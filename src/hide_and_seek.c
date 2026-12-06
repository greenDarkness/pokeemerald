#include "global.h"
#include "hide_and_seek.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "overworld.h"
#include "random.h"
#include "script.h"
#include "sound.h"
#include "string_util.h"
#include "constants/flags.h"
#include "constants/global.h"
#include "constants/hide_and_seek.h"
#include "constants/items.h"
#include "constants/maps.h"
#include "constants/species.h"
#include "constants/vars.h"

// Hide-and-seek with the Littleroot boy's Kecleon (LittlerootTown_EventScript_Boy). While it hides
// (VAR_HIDE_AND_SEEK_STATE), it stands invisible on one of sHideAndSeekSpots, VAR_HIDE_AND_SEEK_SPOT.
// Every map with a spot has an object for it that FLAG_HIDE_HIDE_AND_SEEK_KECLEON hides while it
// is somewhere else. The player has HIDE_AND_SEEK_STEP_LIMIT steps (VAR_HIDE_AND_SEEK_STEPS) to find
// it, and it cries out a few times along the way.

struct HideAndSeekSpot
{
    u16 map;
    u8 x;
    u8 y;
};

#include "data/hide_and_seek.h"

// The player hears the cry itself this close to it; from farther away, only roughly where it came from
#define NEAR_RANGE_X 8
#define NEAR_RANGE_Y 6

// How many maps away from Littleroot Town a cry can still be placed
#define MAX_MAP_DISTANCE 5

extern const u8 HideAndSeek_EventScript_Kecleon[];
extern const u8 HideAndSeek_EventScript_HeardCry[];
extern const u8 HideAndSeek_EventScript_TimeUp[];

// The steps left when it cries
static const u16 sCrySteps[] = {400, 250, 100};

static const u16 sHideAndSeekPrizes[] =
{
    ITEM_TM05, ITEM_TM07, ITEM_TM11, ITEM_TM12, ITEM_TM16,
    ITEM_TM17, ITEM_TM18, ITEM_TM20, ITEM_TM33, ITEM_TM37,
    ITEM_TM41, ITEM_TM44, ITEM_TM45, ITEM_TM48, ITEM_TM49,
};

static const u8 sText_ToTheNorth[] = _("to the north");
static const u8 sText_ToTheSouth[] = _("to the south");
static const u8 sText_ToTheEast[] = _("to the east");
static const u8 sText_ToTheWest[] = _("to the west");
static const u8 sText_FarAway[] = _("far, far away");

static const struct HideAndSeekSpot *GetSpot(void)
{
    return &sHideAndSeekSpots[VarGet(VAR_HIDE_AND_SEEK_SPOT) % ARRAY_COUNT(sHideAndSeekSpots)];
}

static u16 GetCurrentMap(void)
{
    return (gSaveBlock1Ptr->location.mapGroup << 8) | gSaveBlock1Ptr->location.mapNum;
}

static bool32 IsHidingOnCurrentMap(void)
{
    return VarGet(VAR_HIDE_AND_SEEK_STATE) == HIDE_AND_SEEK_HIDING && GetSpot()->map == GetCurrentMap();
}

static struct ObjectEventTemplate *GetKecleonTemplate(void)
{
    struct ObjectEventTemplate *templates = gSaveBlock1Ptr->objectEventTemplates;
    u32 i;

    for (i = 0; i < OBJECT_EVENT_TEMPLATES_COUNT; i++)
    {
        if (templates[i].script == HideAndSeek_EventScript_Kecleon)
            return &templates[i];
    }
    return NULL;
}

// Run as a map is entered, once its objects' templates are loaded and the temporary flags are
// cleared. FLAG_HIDE_HIDE_AND_SEEK_KECLEON is one of those: it is only touched on the maps with
// the Kecleon's object.
void HideAndSeek_OnMapTransition(void)
{
    struct ObjectEventTemplate *template = GetKecleonTemplate();

    if (template == NULL)
        return;

    if (IsHidingOnCurrentMap())
    {
        template->x = GetSpot()->x;
        template->y = GetSpot()->y;
    }
    else
    {
        FlagSet(FLAG_HIDE_HIDE_AND_SEEK_KECLEON);
    }
}

static void RemoveKecleon(void)
{
    struct ObjectEventTemplate *template = GetKecleonTemplate();

    if (template == NULL)
        return;
    FlagSet(FLAG_HIDE_HIDE_AND_SEEK_KECLEON);
    RemoveObjectEventByLocalIdAndMap(template->localId, gSaveBlock1Ptr->location.mapNum, gSaveBlock1Ptr->location.mapGroup);
}

// The player's own bedroom is out: the decorations the player put there could cover a spot.
// The other one, the rival's, has none.
static bool32 IsSpotAvailable(const struct HideAndSeekSpot *spot)
{
    if (gSaveBlock2Ptr->playerGender == MALE)
        return spot->map != MAP_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F;
    else
        return spot->map != MAP_LITTLEROOT_TOWN_MAYS_HOUSE_2F;
}

// While the screen is black after the boy sent it out
void HideAndSeek_Start(void)
{
    struct ObjectEventTemplate *template;
    u8 choices[ARRAY_COUNT(sHideAndSeekSpots)];
    u32 count = 0;
    u32 i;

    for (i = 0; i < ARRAY_COUNT(sHideAndSeekSpots); i++)
    {
        if (IsSpotAvailable(&sHideAndSeekSpots[i]))
            choices[count++] = i;
    }
    VarSet(VAR_HIDE_AND_SEEK_SPOT, choices[Random() % count]);
    VarSet(VAR_HIDE_AND_SEEK_STEPS, 0);
    VarSet(VAR_HIDE_AND_SEEK_STATE, HIDE_AND_SEEK_HIDING);

    // On the boy's own map its object is already loaded, hidden
    template = GetKecleonTemplate();
    if (template != NULL && IsHidingOnCurrentMap())
    {
        template->x = GetSpot()->x;
        template->y = GetSpot()->y;
        FlagClear(FLAG_HIDE_HIDE_AND_SEEK_KECLEON);
        TrySpawnObjectEvent(template->localId, gSaveBlock1Ptr->location.mapNum, gSaveBlock1Ptr->location.mapGroup);
    }
}

void HideAndSeek_FoundKecleon(void)
{
    VarSet(VAR_HIDE_AND_SEEK_STATE, HIDE_AND_SEEK_FOUND);
}

u16 HideAndSeek_GetStepsLeft(void)
{
    u16 steps = VarGet(VAR_HIDE_AND_SEEK_STEPS);

    return steps < HIDE_AND_SEEK_STEP_LIMIT ? HIDE_AND_SEEK_STEP_LIMIT - steps : 0;
}

u16 HideAndSeek_ChoosePrize(void)
{
    return sHideAndSeekPrizes[Random() % ARRAY_COUNT(sHideAndSeekPrizes)];
}

// Moves (x, y) on map into Littleroot Town's coordinates, going through the maps connected to it,
// or out of a building through its first warp (its door, or the stairs down).
static bool32 ToLittlerootCoords(u16 map, s32 *x, s32 *y, u32 distance, u16 cameFrom)
{
    const struct MapHeader *header;
    const struct MapHeader *nextHeader;
    s32 i;

    if (map == MAP_LITTLEROOT_TOWN)
        return TRUE;
    if (distance == 0)
        return FALSE;

    header = Overworld_GetMapHeaderByGroupAndId(MAP_GROUP(map), MAP_NUM(map));
    if (header->connections == NULL || header->connections->count == 0)
    {
        const struct WarpEvent *warp;
        u16 next;

        if (header->events == NULL || header->events->warpCount == 0)
            return FALSE;
        warp = &header->events->warps[0];
        next = (warp->mapGroup << 8) | warp->mapNum;
        if (next == MAP_DYNAMIC)
            return FALSE;
        nextHeader = Overworld_GetMapHeaderByGroupAndId(warp->mapGroup, warp->mapNum);
        if (nextHeader->events == NULL || warp->warpId >= nextHeader->events->warpCount)
            return FALSE;
        *x = nextHeader->events->warps[warp->warpId].x;
        *y = nextHeader->events->warps[warp->warpId].y;
        return ToLittlerootCoords(next, x, y, distance - 1, map);
    }

    for (i = 0; i < header->connections->count; i++)
    {
        const struct MapConnection *connection = &header->connections->connections[i];
        u16 next = (connection->mapGroup << 8) | connection->mapNum;
        s32 nextX = *x, nextY = *y;

        if (next == cameFrom)
            continue;
        nextHeader = Overworld_GetMapHeaderByGroupAndId(connection->mapGroup, connection->mapNum);
        switch (connection->direction)
        {
        case CONNECTION_NORTH:
            nextX -= connection->offset;
            nextY += nextHeader->mapLayout->height;
            break;
        case CONNECTION_SOUTH:
            nextX -= connection->offset;
            nextY -= header->mapLayout->height;
            break;
        case CONNECTION_EAST:
            nextX -= header->mapLayout->width;
            nextY -= connection->offset;
            break;
        case CONNECTION_WEST:
            nextX += nextHeader->mapLayout->width;
            nextY -= connection->offset;
            break;
        case CONNECTION_DIVE:
        case CONNECTION_EMERGE:
            break;
        default:
            continue;
        }
        if (ToLittlerootCoords(next, &nextX, &nextY, distance - 1, map))
        {
            *x = nextX;
            *y = nextY;
            return TRUE;
        }
    }
    return FALSE;
}

static void PlayKecleonCry(s32 dx)
{
    // Turned toward the side it is on
    s32 pan = dx * 8;

    if (pan < -64)
        pan = -64;
    if (pan > 63)
        pan = 63;
    PlayCry_Normal(SPECIES_KECLEON, pan);
}

// The Kecleon cries out: up close the player hears it, from farther away they get told roughly
// where it came from. Returns TRUE if that started a script.
static bool32 KecleonCries(void)
{
    const struct HideAndSeekSpot *spot = GetSpot();
    u16 map = GetCurrentMap();
    s32 kecleonX = spot->x, kecleonY = spot->y;
    s32 playerX = gSaveBlock1Ptr->pos.x, playerY = gSaveBlock1Ptr->pos.y;
    s32 dx, dy;

    if (spot->map == map
     && abs(kecleonX - playerX) <= NEAR_RANGE_X
     && abs(kecleonY - playerY) <= NEAR_RANGE_Y)
    {
        PlayKecleonCry(kecleonX - playerX);
        return FALSE;
    }

    if (!ToLittlerootCoords(spot->map, &kecleonX, &kecleonY, MAX_MAP_DISTANCE, MAP_UNDEFINED)
     || !ToLittlerootCoords(map, &playerX, &playerY, MAX_MAP_DISTANCE, MAP_UNDEFINED))
    {
        StringCopy(gStringVar1, sText_FarAway);
        ScriptContext_SetupScript(HideAndSeek_EventScript_HeardCry);
        return TRUE;
    }

    dx = kecleonX - playerX;
    dy = kecleonY - playerY;
    // Somewhere else in the same building as the player: both come out of the same door
    if (dx == 0 && dy == 0)
    {
        PlayKecleonCry(0);
        return FALSE;
    }

    if (abs(dx) > abs(dy))
        StringCopy(gStringVar1, dx > 0 ? sText_ToTheEast : sText_ToTheWest);
    else
        StringCopy(gStringVar1, dy > 0 ? sText_ToTheSouth : sText_ToTheNorth);
    ScriptContext_SetupScript(HideAndSeek_EventScript_HeardCry);
    return TRUE;
}

// On each step of the player. Returns TRUE if that started a script.
bool32 HideAndSeek_TakeStep(void)
{
    u16 steps;
    u32 i;

    if (VarGet(VAR_HIDE_AND_SEEK_STATE) != HIDE_AND_SEEK_HIDING)
        return FALSE;

    steps = VarGet(VAR_HIDE_AND_SEEK_STEPS) + 1;
    VarSet(VAR_HIDE_AND_SEEK_STEPS, steps);
    if (steps >= HIDE_AND_SEEK_STEP_LIMIT)
    {
        VarSet(VAR_HIDE_AND_SEEK_STATE, HIDE_AND_SEEK_LOST);
        RemoveKecleon();
        ScriptContext_SetupScript(HideAndSeek_EventScript_TimeUp);
        return TRUE;
    }

    for (i = 0; i < ARRAY_COUNT(sCrySteps); i++)
    {
        if (steps == HIDE_AND_SEEK_STEP_LIMIT - sCrySteps[i])
            return KecleonCries();
    }
    return FALSE;
}

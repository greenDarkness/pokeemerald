// Missions of the herb shop owners (Petalburg, Lavaridge). The missions and how to add one are
// in src/data/herb_shop.h; the scripts are in data/scripts/herb_shop.inc (shared by the shops)
// and each shop's own scripts.inc.
#include "global.h"
#include "herb_shop.h"
#include "data.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "field_player_avatar.h"
#include "field_specials.h"
#include "fieldmap.h"
#include "hidden_grotto.h"
#include "item.h"
#include "overworld.h"
#include "pokemon.h"
#include "region_map.h"
#include "script_movement.h"
#include "string_util.h"
#include "constants/event_objects.h"
#include "constants/event_object_movement.h"
#include "constants/herb_shop.h"
#include "constants/items.h"
#include "constants/maps.h"
#include "constants/species.h"

#define INGREDIENTS_PER_RECIPE  3

enum {
    HERB_UNLOCK_START,
    HERB_UNLOCK_GRUNT,
    HERB_UNLOCK_GYM,
};

struct HerbShopEscort
{
    u8 mapGroup;
    u8 mapNum;
    u8 x;
    u8 y;
    const char *path;
    const char *altPath;
    u16 item;
    const u8 *where;
};

struct HerbShopCatch
{
    u16 species;
    u16 flag;
    u16 hideFlag;
    u8 localId;
    const u8 *hint;
};

struct HerbShopIngredient
{
    u16 item;
    u8 ip;
};

struct HerbShopMission
{
    u8 kind;
    u8 unlock;
    const struct HerbShopEscort *escort;
    const struct HerbShopCatch *catch;
    u16 ingredients[INGREDIENTS_PER_RECIPE];
};

struct HerbShop
{
    u8 id;
    u8 mapGroup;
    u8 mapNum;
    u8 ownerLocalId;
    u16 ownerGfx;
    u16 stateVar;
    u16 activeFlag;
    u16 dailyFlag;
    u16 openFlag;
    const struct HerbShopMission *missions;
    u8 missionCount;
};

#include "data/herb_shop.h"

// A shop's .stateVar: bits 0-7 are how many missions of its schedule are done, which makes the
// next one the mission to give, and bits 8-9 how far an escort has come (ESCORT_*).
// That mission is to be done while the shop's .activeFlag is set. .dailyFlag is set for the
// rest of the day the owner gave it.
#define STATE_PROGRESS_MASK  0x00FF
#define STATE_PHASE_SHIFT    8
#define STATE_PHASE_MASK     0x0300

enum {
    ESCORT_WAITING,   // the owner stands on the route
    ESCORT_LEADING,   // from the walk to the grotto until the owner has found the item inside
    ESCORT_RETURNING, // warping back: the shop's on-frame script rewards the player
};

#define ESCORT_MAX_STEPS 60

// Scripted movement is read while the object moves, so it's kept here until the walk is over.
static EWRAM_DATA u8 sOwnerMovement[ESCORT_MAX_STEPS + 4] = {0};
static EWRAM_DATA u8 sPlayerMovement[ESCORT_MAX_STEPS + 4] = {0};
static EWRAM_DATA const char *sEscortPath = NULL;

static const u8 sWalkActions[] =
{
    [DIR_SOUTH] = MOVEMENT_ACTION_WALK_NORMAL_DOWN,
    [DIR_NORTH] = MOVEMENT_ACTION_WALK_NORMAL_UP,
    [DIR_WEST]  = MOVEMENT_ACTION_WALK_NORMAL_LEFT,
    [DIR_EAST]  = MOVEMENT_ACTION_WALK_NORMAL_RIGHT,
};

static const u8 sFaceActions[] =
{
    [DIR_SOUTH] = MOVEMENT_ACTION_FACE_DOWN,
    [DIR_NORTH] = MOVEMENT_ACTION_FACE_UP,
    [DIR_WEST]  = MOVEMENT_ACTION_FACE_LEFT,
    [DIR_EAST]  = MOVEMENT_ACTION_FACE_RIGHT,
};

static const u8 sTurnActions[] =
{
    [DIR_SOUTH] = MOVEMENT_ACTION_WALK_IN_PLACE_FASTER_DOWN,
    [DIR_NORTH] = MOVEMENT_ACTION_WALK_IN_PLACE_FASTER_UP,
    [DIR_WEST]  = MOVEMENT_ACTION_WALK_IN_PLACE_FASTER_LEFT,
    [DIR_EAST]  = MOVEMENT_ACTION_WALK_IN_PLACE_FASTER_RIGHT,
};

static const s8 sDirectionSteps[][2] =
{
    [DIR_SOUTH] = { 0,  1},
    [DIR_NORTH] = { 0, -1},
    [DIR_WEST]  = {-1,  0},
    [DIR_EAST]  = { 1,  0},
};

// ---------------------------------------------------------------- a shop's state

static bool8 IsShopOpen(const struct HerbShop *shop)
{
    return shop->openFlag == 0 || FlagGet(shop->openFlag);
}

static u8 GetEscortPhase(const struct HerbShop *shop)
{
    return (VarGet(shop->stateVar) & STATE_PHASE_MASK) >> STATE_PHASE_SHIFT;
}

static void SetShopState(const struct HerbShop *shop, u8 progress, u8 phase)
{
    VarSet(shop->stateVar, progress | (phase << STATE_PHASE_SHIFT));
}

// How many missions of the schedule are done.
static u8 GetProgress(const struct HerbShop *shop)
{
    u8 progress = VarGet(shop->stateVar) & STATE_PROGRESS_MASK;

    // On saves from before the schedule: a shop that is open has had its first mission done,
    // and a Pokemon its owner already has isn't asked for again.
    if (progress == 0 && shop->openFlag != 0 && FlagGet(shop->openFlag))
        progress = 1;
    while (progress < shop->missionCount
        && shop->missions[progress].kind == HERB_MISSION_CATCH
        && FlagGet(shop->missions[progress].catch->flag))
        progress++;

    if (progress > shop->missionCount)
        progress = shop->missionCount;
    return progress;
}

static u8 GetIngredientIP(u16 item)
{
    u8 i;

    for (i = 0; i < ARRAY_COUNT(sHerbShopIngredients); i++)
    {
        if (sHerbShopIngredients[i].item == item)
            return sHerbShopIngredients[i].ip;
    }
    return 0;
}

static u8 GetMissionIP(const struct HerbShopMission *mission)
{
    u8 ip = 0;
    u8 i;

    switch (mission->kind)
    {
    case HERB_MISSION_ESCORT:
        return HERB_ESCORT_IP;
    case HERB_MISSION_CATCH:
        return HERB_CATCH_IP;
    case HERB_MISSION_FETCH:
        for (i = 0; i < INGREDIENTS_PER_RECIPE; i++)
            ip += GetIngredientIP(mission->ingredients[i]);
        break;
    }
    return ip;
}

// The max IP the shop's missions have been worth so far.
static u8 GetIPGiven(const struct HerbShop *shop)
{
    u8 progress = GetProgress(shop);
    u16 ip = 0;
    u8 i;

    for (i = 0; i < progress; i++)
        ip += GetMissionIP(&shop->missions[i]);
    return min(ip, HERB_SHOP_MAX_IP);
}

// The mission the owner gives next, or NULL once the player has done them all.
static const struct HerbShopMission *GetNextMission(const struct HerbShop *shop)
{
    u8 progress = GetProgress(shop);

    if (progress >= shop->missionCount || GetIPGiven(shop) >= HERB_SHOP_MAX_IP)
        return NULL;
    return &shop->missions[progress];
}

// The mission to be done, or NULL. Missions last for the day they were given, except the one
// that opens the shop and an escort the owner has already set off on with the player.
static const struct HerbShopMission *GetActiveMission(const struct HerbShop *shop)
{
    const struct HerbShopMission *mission = GetNextMission(shop);

    if (!FlagGet(shop->activeFlag))
        return NULL;
    if (mission == NULL
     || (IsShopOpen(shop) && !FlagGet(shop->dailyFlag)
      && !(mission->kind == HERB_MISSION_ESCORT && GetEscortPhase(shop) != ESCORT_WAITING)))
    {
        FlagClear(shop->activeFlag);
        return NULL;
    }
    return mission;
}

// The escort the owner is waiting on a route for, or NULL. Called while loading a map other
// than the grotto room, where an escort can't be under way: one that is never reached the grotto.
static const struct HerbShopEscort *GetWaitingEscort(const struct HerbShop *shop)
{
    const struct HerbShopMission *mission = GetActiveMission(shop);

    if (mission == NULL || mission->kind != HERB_MISSION_ESCORT)
        return NULL;
    if (GetEscortPhase(shop) == ESCORT_LEADING)
    {
        SetShopState(shop, GetProgress(shop), ESCORT_WAITING);
        mission = GetActiveMission(shop);
        if (mission == NULL)
            return NULL;
    }
    if (GetEscortPhase(shop) != ESCORT_WAITING)
        return NULL;
    return mission->escort;
}

static bool8 IsEscortOnThisMap(const struct HerbShopEscort *escort)
{
    return escort->mapGroup == gSaveBlock1Ptr->location.mapGroup && escort->mapNum == gSaveBlock1Ptr->location.mapNum;
}

// The shop a special is about: the one the player is in, or else the one whose owner the player
// is escorting (or talking to on the route).
static const struct HerbShop *GetCurrentShop(void)
{
    u8 i;

    for (i = 0; i < ARRAY_COUNT(sHerbShops); i++)
    {
        if (sHerbShops[i].mapGroup == gSaveBlock1Ptr->location.mapGroup && sHerbShops[i].mapNum == gSaveBlock1Ptr->location.mapNum)
            return &sHerbShops[i];
    }
    for (i = 0; i < ARRAY_COUNT(sHerbShops); i++)
    {
        const struct HerbShopMission *mission = GetActiveMission(&sHerbShops[i]);

        if (mission != NULL && mission->kind == HERB_MISSION_ESCORT
         && (GetEscortPhase(&sHerbShops[i]) != ESCORT_WAITING || IsEscortOnThisMap(mission->escort)))
            return &sHerbShops[i];
    }
    return &sHerbShops[0];
}

// The escort of the current shop's mission, or NULL.
static const struct HerbShopEscort *GetCurrentEscort(void)
{
    const struct HerbShopMission *mission = GetNextMission(GetCurrentShop());

    if (mission == NULL || mission->kind != HERB_MISSION_ESCORT)
        return NULL;
    return mission->escort;
}

// STR_VAR_1 to 3 for the mission's texts. Escort: the route, where on it the owner waits, the
// item they find. Catch: the Pokemon, where to find it. Fetch: the three ingredients.
static void BufferMission(const struct HerbShopMission *mission)
{
    switch (mission->kind)
    {
    case HERB_MISSION_ESCORT:
    {
        const struct HerbShopEscort *escort = mission->escort;

        GetMapName(gStringVar1, Overworld_GetMapHeaderByGroupAndId(escort->mapGroup, escort->mapNum)->regionMapSectionId, 0);
        StringCopy(gStringVar2, escort->where);
        CopyItemName(escort->item, gStringVar3);
        break;
    }
    case HERB_MISSION_CATCH:
        StringCopy(gStringVar1, gSpeciesNames[mission->catch->species]);
        StringCopy(gStringVar2, mission->catch->hint);
        break;
    case HERB_MISSION_FETCH:
        CopyItemName(mission->ingredients[0], gStringVar1);
        CopyItemName(mission->ingredients[1], gStringVar2);
        CopyItemName(mission->ingredients[2], gStringVar3);
        break;
    }
}

static u8 GetUnlockLevel(void)
{
    if (FlagGet(FLAG_DEFEATED_RUSTBORO_GYM))
        return HERB_UNLOCK_GYM;
    if (VarGet(VAR_PETALBURG_WOODS_STATE) != 0)
        return HERB_UNLOCK_GRUNT;
    return HERB_UNLOCK_START;
}

static void StartMission(const struct HerbShop *shop, const struct HerbShopMission *mission)
{
    SetShopState(shop, GetProgress(shop), ESCORT_WAITING);
    FlagSet(shop->activeFlag);
    BufferMission(mission);
}

// ---------------------------------------------------------------- the shop

// On-transition: hides the shop's objects with its temp flags.
void HerbShop_SetupShop(void)
{
    const struct HerbShop *shop = GetCurrentShop();
    const struct HerbShopMission *mission;
    u8 i;

    GetWaitingEscort(shop);
    mission = GetActiveMission(shop);
    if (!IsShopOpen(shop))
        FlagSet(FLAG_HIDE_HERB_SHOP_STAFF);
    if (mission != NULL && mission->kind == HERB_MISSION_ESCORT)
    {
        if (GetEscortPhase(shop) == ESCORT_RETURNING)
        {
            // The player arrives on the owner's left (see the shop's EscortInGrotto script)
            SetObjEventTemplateMovementType(shop->ownerLocalId, MOVEMENT_TYPE_FACE_LEFT);
            VarSet(VAR_HERB_SHOP_ESCORT_RETURNED, 1);
        }
        else
        {
            FlagSet(FLAG_HIDE_HERB_SHOP_OWNER);
        }
    }
    for (i = 0; i < shop->missionCount; i++)
    {
        if (shop->missions[i].kind == HERB_MISSION_CATCH && !FlagGet(shop->missions[i].catch->flag))
            FlagSet(shop->missions[i].catch->hideFlag);
    }
}

// VAR_RESULT = HERB_MISSION_* of the mission to be done, with its texts in STR_VAR_1 to 3.
u16 HerbShop_GetMission(void)
{
    const struct HerbShopMission *mission = GetActiveMission(GetCurrentShop());

    if (mission == NULL)
        return HERB_MISSION_NONE;
    BufferMission(mission);
    return mission->kind;
}

// VAR_RESULT = HERB_WORK_*: whether the owner has a mission to give.
u16 HerbShop_GetWork(void)
{
    const struct HerbShop *shop = GetCurrentShop();
    const struct HerbShopMission *mission = GetNextMission(shop);

    if (mission == NULL)
        return HERB_WORK_DONE;
    if (mission->unlock > GetUnlockLevel())
        return HERB_WORK_NOT_YET;
    if (FlagGet(shop->dailyFlag))
        return HERB_WORK_TOMORROW;
    return HERB_WORK_READY;
}

// Today's mission, returned like HerbShop_GetMission.
u16 HerbShop_GiveMission(void)
{
    const struct HerbShop *shop = GetCurrentShop();
    const struct HerbShopMission *mission = GetNextMission(shop);

    if (mission == NULL)
        return HERB_MISSION_NONE;
    StartMission(shop, mission);
    FlagSet(shop->dailyFlag);
    return mission->kind;
}

// The first mission of a shop that is still closed: it has no deadline.
void HerbShop_StartFirstEscort(void)
{
    const struct HerbShop *shop = GetCurrentShop();
    const struct HerbShopMission *mission = GetNextMission(shop);

    if (mission != NULL)
        StartMission(shop, mission);
}

// VAR_RESULT = whether the player has the Pokemon or all the ingredients the owner asked for.
u16 HerbShop_CanCompleteMission(void)
{
    const struct HerbShopMission *mission = GetActiveMission(GetCurrentShop());
    u8 i;

    if (mission == NULL)
        return FALSE;
    switch (mission->kind)
    {
    case HERB_MISSION_CATCH:
        for (i = 0; i < PARTY_SIZE; i++)
        {
            if (GetMonData(&gPlayerParty[i], MON_DATA_SPECIES_OR_EGG) == mission->catch->species)
                return TRUE;
        }
        return FALSE;
    case HERB_MISSION_FETCH:
        for (i = 0; i < INGREDIENTS_PER_RECIPE; i++)
        {
            if (!CheckBagHasItem(mission->ingredients[i], 1))
                return FALSE;
        }
        return TRUE;
    }
    return FALSE;
}

// Takes the party Pokemon in slot VAR_0x8004 if it's the one the owner asked for and the player
// can still battle without it. VAR_RESULT = HERB_GIVE_MON_*.
u16 HerbShop_GiveChosenMon(void)
{
    const struct HerbShopMission *mission = GetNextMission(GetCurrentShop());
    u8 slot = gSpecialVar_0x8004;
    u8 i;

    if (slot >= PARTY_SIZE || mission == NULL || mission->kind != HERB_MISSION_CATCH
     || GetMonData(&gPlayerParty[slot], MON_DATA_SPECIES_OR_EGG) != mission->catch->species)
        return HERB_GIVE_MON_WRONG;
    for (i = 0; i < PARTY_SIZE; i++)
    {
        u16 species = GetMonData(&gPlayerParty[i], MON_DATA_SPECIES_OR_EGG);

        if (i != slot && species != SPECIES_NONE && species != SPECIES_EGG && GetMonData(&gPlayerParty[i], MON_DATA_HP) != 0)
            break;
    }
    if (i == PARTY_SIZE)
        return HERB_GIVE_MON_LAST;

    gSpecialVar_0x8005 = slot;
    ReleaseMonFromParty();
    return HERB_GIVE_MON_OK;
}

void HerbShop_GiveIngredients(void)
{
    const struct HerbShopMission *mission = GetNextMission(GetCurrentShop());
    u8 i;

    if (mission == NULL || mission->kind != HERB_MISSION_FETCH)
        return;
    for (i = 0; i < INGREDIENTS_PER_RECIPE; i++)
        RemoveBagItem(mission->ingredients[i], 1);
}

// Ends the mission. VAR_RESULT = the IP it is worth, no more than the shop still has to give.
// For a catch mission the Pokemon moves into the shop: VAR_0x8004 = its object to add,
// VAR_0x8005 = its species.
u16 HerbShop_CompleteMission(void)
{
    const struct HerbShop *shop = GetCurrentShop();
    const struct HerbShopMission *mission = GetNextMission(shop);
    u8 progress = GetProgress(shop);
    u8 reward;

    FlagClear(shop->activeFlag);
    if (mission == NULL)
        return 0;

    reward = min(GetMissionIP(mission), HERB_SHOP_MAX_IP - GetIPGiven(shop));
    if (mission->kind == HERB_MISSION_CATCH)
    {
        FlagSet(mission->catch->flag);
        FlagClear(mission->catch->hideFlag);
        gSpecialVar_0x8004 = mission->catch->localId;
        gSpecialVar_0x8005 = mission->catch->species;
    }
    SetShopState(shop, progress + 1, ESCORT_WAITING);
    return reward;
}

// VAR_RESULT = whether the shop's clerk gives the player a discount: all its missions are done.
u16 HerbShop_HasDiscount(void)
{
    return GetNextMission(GetCurrentShop()) == NULL;
}

// ---------------------------------------------------------------- the escort

// Shows the owner on this map if they are waiting here (FLAG_HIDE_HERB_SHOP_ESCORT), from the
// map's on-transition script and again when they are talked to. VAR_RESULT = whether they are.
u16 HerbShop_UpdateEscortNpc(void)
{
    bool8 waiting = FALSE;
    u8 i;

    for (i = 0; i < ARRAY_COUNT(sHerbShops); i++)
    {
        const struct HerbShopEscort *escort = GetWaitingEscort(&sHerbShops[i]);

        if (escort != NULL && IsEscortOnThisMap(escort))
            waiting = TRUE;
    }
    if (waiting)
        FlagClear(FLAG_HIDE_HERB_SHOP_ESCORT);
    else
        FlagSet(FLAG_HIDE_HERB_SHOP_ESCORT);
    return waiting;
}

static u8 StepDirection(char step)
{
    switch (step)
    {
    case 'U': return DIR_NORTH;
    case 'D': return DIR_SOUTH;
    case 'L': return DIR_WEST;
    default:  return DIR_EAST;
    }
}

static u8 GetPathLength(const char *path)
{
    u8 length = 0;

    while (path[length] != '\0' && length < ESCORT_MAX_STEPS)
        length++;
    return length;
}

// The way the owner takes to the grotto: .altPath if the player stands on the first tile of .path.
static const char *ChooseEscortPath(const struct HerbShopEscort *escort)
{
    s16 playerX, playerY;
    u8 dir = StepDirection(escort->path[0]);

    PlayerGetDestCoords(&playerX, &playerY);
    if (playerX - MAP_OFFSET == escort->x + sDirectionSteps[dir][0] && playerY - MAP_OFFSET == escort->y + sDirectionSteps[dir][1])
        return escort->altPath;
    return escort->path;
}

// VAR_RESULT = whether none of the map's objects stands on the owner's way to the grotto, like
// an item the player hasn't picked up. (The paths lead around everyone who is always there.)
u16 HerbShop_IsEscortPathClear(void)
{
    const struct HerbShopEscort *escort = GetCurrentEscort();
    const struct ObjectEventTemplate *templates = gSaveBlock1Ptr->objectEventTemplates;
    const char *path;
    s16 x, y;
    u8 length, dir, i, j;

    if (escort == NULL)
        return TRUE;
    path = ChooseEscortPath(escort);
    length = GetPathLength(path);
    x = escort->x;
    y = escort->y;
    for (i = 0; i + 1 < length; i++)
    {
        dir = StepDirection(path[i]);
        x += sDirectionSteps[dir][0];
        y += sDirectionSteps[dir][1];
        for (j = 0; j < gMapHeader.events->objectEventCount; j++)
        {
            if (templates[j].x == x && templates[j].y == y && (templates[j].flagId == 0 || !FlagGet(templates[j].flagId)))
                return FALSE;
        }
    }
    return TRUE;
}

static void MoveObject(u8 localId, const u8 *movement)
{
    ScriptMovement_StartObjectMovementScript(localId, gSaveBlock1Ptr->location.mapNum, gSaveBlock1Ptr->location.mapGroup, movement);
}

// The owner walks their path up to the grotto. The player steps onto the tile the owner stood
// on and stays one step behind them, like a follower Pokemon, and ends up facing them.
static void StartEscortWalk(const struct HerbShop *shop, const struct HerbShopEscort *escort)
{
    s16 playerX, playerY;
    u8 dir, length, i;
    u8 playerDir = DIR_NONE;
    u8 n = 0;

    PlayerGetDestCoords(&playerX, &playerY);
    playerX -= MAP_OFFSET;
    playerY -= MAP_OFFSET;

    sEscortPath = ChooseEscortPath(escort);
    length = GetPathLength(sEscortPath);
    if (length < 2)
        return;

    for (i = 0; i + 1 < length; i++)
        sOwnerMovement[i] = sWalkActions[StepDirection(sEscortPath[i])];
    sOwnerMovement[i] = MOVEMENT_ACTION_STEP_END;

    for (dir = DIR_SOUTH; dir <= DIR_EAST; dir++)
    {
        if (playerX + sDirectionSteps[dir][0] == escort->x && playerY + sDirectionSteps[dir][1] == escort->y)
            playerDir = dir;
    }
    if (playerDir != DIR_NONE)
        sPlayerMovement[n++] = sWalkActions[playerDir];
    for (i = 0; i + 2 < length; i++)
    {
        playerDir = StepDirection(sEscortPath[i]);
        sPlayerMovement[n++] = sWalkActions[playerDir];
    }
    dir = StepDirection(sEscortPath[length - 2]);
    if (playerDir != dir)
        sPlayerMovement[n++] = sTurnActions[dir];
    sPlayerMovement[n] = MOVEMENT_ACTION_STEP_END;

    MoveObject(gSpecialVar_LastTalked, sOwnerMovement);
    MoveObject(LOCALID_PLAYER, sPlayerMovement);
    SetShopState(shop, GetProgress(shop), ESCORT_LEADING);
}

// VAR_0x8004 = HERB_ESCORT_MOVE_*. Starts the movement of the owner (VAR_LAST_TALKED) or the
// player for the script to wait on: the directions depend on the route and on where the player stood.
void HerbShop_EscortMove(void)
{
    const struct HerbShop *shop = GetCurrentShop();
    const struct HerbShopEscort *escort = GetCurrentEscort();
    u8 length, intoGrotto, lastStep;

    if (escort == NULL)
        return;
    if (gSpecialVar_0x8004 == HERB_ESCORT_MOVE_WALK)
    {
        StartEscortWalk(shop, escort);
        return;
    }

    if (sEscortPath == NULL)
        sEscortPath = escort->path;
    length = GetPathLength(sEscortPath);
    if (length < 2)
        return;
    intoGrotto = StepDirection(sEscortPath[length - 1]);
    lastStep = StepDirection(sEscortPath[length - 2]);

    if (gSpecialVar_0x8004 == HERB_ESCORT_MOVE_OWNER_ENTER)
    {
        sOwnerMovement[0] = sFaceActions[intoGrotto];
        sOwnerMovement[1] = MOVEMENT_ACTION_DELAY_8;
        sOwnerMovement[2] = sWalkActions[intoGrotto];
        sOwnerMovement[3] = MOVEMENT_ACTION_SET_INVISIBLE;
        sOwnerMovement[4] = MOVEMENT_ACTION_STEP_END;
        MoveObject(gSpecialVar_LastTalked, sOwnerMovement);
    }
    else
    {
        u8 n = 0;

        sPlayerMovement[n++] = sWalkActions[lastStep];
        if (lastStep != intoGrotto)
            sPlayerMovement[n++] = sTurnActions[intoGrotto];
        sPlayerMovement[n] = MOVEMENT_ACTION_STEP_END;
        MoveObject(LOCALID_PLAYER, sPlayerMovement);
    }
}

// The grotto room's on-transition, after SetupHiddenGrottoRoom: if an owner led the player here,
// they are in the room with the item they came for, and the room's on-frame script takes over.
void HerbShop_SetupGrottoEscort(void)
{
    u8 i;

    for (i = 0; i < ARRAY_COUNT(sHerbShops); i++)
    {
        const struct HerbShop *shop = &sHerbShops[i];
        const struct HerbShopMission *mission = GetActiveMission(shop);

        if (mission == NULL || mission->kind != HERB_MISSION_ESCORT || GetEscortPhase(shop) != ESCORT_LEADING)
            continue;
        ShowItemInHiddenGrottoRoom(mission->escort->item);
        VarSet(VAR_OBJ_GFX_ID_1, shop->ownerGfx);
        FlagClear(FLAG_HIDE_GROTTO_HERB_SHOP_OWNER);
        VarSet(VAR_GROTTO_HERB_SHOP_ESCORT, shop->id);
        return;
    }
}

// The owner has their item: next is the warp to the shop (HerbShop_SetupShop).
void HerbShop_FinishGrottoEscort(void)
{
    const struct HerbShop *shop = GetCurrentShop();

    SetShopState(shop, GetProgress(shop), ESCORT_RETURNING);
}

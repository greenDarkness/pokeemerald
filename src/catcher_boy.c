#include "global.h"
#include "catcher_boy.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "random.h"
#include "script.h"
#include "constants/event_object_movement.h"
#include "constants/flags.h"
#include "constants/maps.h"
#include "constants/vars.h"

// The Catcher Boy asks for a Pokemon of the route he is on (data/scripts/catcher_boy.inc).
// He lives on one of sCatcherBoyRoutes at a time, VAR_CATCHER_BOY_ROUTE, and each of them has
// an object for him that FLAG_HIDE_CATCHER_BOY hides while he is somewhere else.

#define ROUTE_TOWNS 3

// How close the player has to come for him to notice
#define NOTICE_RANGE_X 2
#define NOTICE_RANGE_Y 3

struct CatcherBoyRoute
{
    u16 map;
    u16 towns[ROUTE_TOWNS];
};

#include "data/catcher_boy.h"

extern const u8 CatcherBoy_EventScript_Talk[];
extern const u8 CatcherBoy_EventScript_NoticePlayer[];

static EWRAM_DATA bool8 sHasNoticedPlayer = FALSE;

// A save from before he wandered has no route yet: he is on the first one.
static const struct CatcherBoyRoute *GetRoute(void)
{
    u16 map = VarGet(VAR_CATCHER_BOY_ROUTE);
    u32 i;

    for (i = 0; i < ARRAY_COUNT(sCatcherBoyRoutes); i++)
    {
        if (sCatcherBoyRoutes[i].map == map)
            return &sCatcherBoyRoutes[i];
    }
    return &sCatcherBoyRoutes[0];
}

static bool32 IsOnCurrentMap(void)
{
    return GetRoute()->map == ((gSaveBlock1Ptr->location.mapGroup << 8) | gSaveBlock1Ptr->location.mapNum);
}

static bool32 HasPlayerBeenOn(const struct CatcherBoyRoute *route)
{
    u32 visited = 0;
    u32 i;

    for (i = 0; i < ROUTE_TOWNS; i++)
    {
        if (route->towns[i] != 0 && FlagGet(route->towns[i]))
            visited++;
    }
    return visited >= 2;
}

// At the start of a week he moves to another route the player has been to, if there is one.
void CatcherBoy_ChangeRoute(void)
{
    const struct CatcherBoyRoute *current = GetRoute();
    u8 choices[ARRAY_COUNT(sCatcherBoyRoutes)];
    u32 count = 0;
    u32 i;

    for (i = 0; i < ARRAY_COUNT(sCatcherBoyRoutes); i++)
    {
        if (&sCatcherBoyRoutes[i] != current && HasPlayerBeenOn(&sCatcherBoyRoutes[i]))
            choices[count++] = i;
    }
    if (count != 0)
        VarSet(VAR_CATCHER_BOY_ROUTE, sCatcherBoyRoutes[choices[Random() % count]].map);
}

static struct ObjectEventTemplate *GetObjectTemplate(void)
{
    struct ObjectEventTemplate *templates = gSaveBlock1Ptr->objectEventTemplates;
    u32 i;

    for (i = 0; i < OBJECT_EVENT_TEMPLATES_COUNT; i++)
    {
        if (templates[i].script == CatcherBoy_EventScript_Talk)
            return &templates[i];
    }
    return NULL;
}

// Run as a map is entered, once its objects' templates are loaded and the temporary flags are
// cleared. FLAG_HIDE_CATCHER_BOY is one of those, and other maps use it for something else:
// it is only touched on his routes.
void CatcherBoy_OnMapTransition(void)
{
    struct ObjectEventTemplate *template = GetObjectTemplate();

    sHasNoticedPlayer = FALSE;
    if (template == NULL)
        return;

    if (IsOnCurrentMap())
    {
        // Until he got his Pokemon of the day he stands on the lookout
        if (!FlagGet(FLAG_DAILY_ROUTE102_CATCHERBOY))
            template->movementType = MOVEMENT_TYPE_LOOK_AROUND;
    }
    else
    {
        FlagSet(FLAG_HIDE_CATCHER_BOY);
    }
}

// On each step of the player: the first time the player comes close while he still wants a
// Pokemon today, he turns to the player with an exclamation mark.
bool32 CatcherBoy_TryNoticePlayer(const struct MapPosition *position)
{
    const struct ObjectEventTemplate *template;
    const struct ObjectEvent *boy;
    u8 objectEventId;
    s32 dx, dy;

    if (sHasNoticedPlayer || FlagGet(FLAG_DAILY_ROUTE102_CATCHERBOY) || !IsOnCurrentMap())
        return FALSE;
    template = GetObjectTemplate();
    if (template == NULL
     || TryGetObjectEventIdByLocalIdAndMap(template->localId, gSaveBlock1Ptr->location.mapNum, gSaveBlock1Ptr->location.mapGroup, &objectEventId))
        return FALSE;

    boy = &gObjectEvents[objectEventId];
    dx = position->x - boy->currentCoords.x;
    dy = position->y - boy->currentCoords.y;
    if (dx < -NOTICE_RANGE_X || dx > NOTICE_RANGE_X || dy < -NOTICE_RANGE_Y || dy > NOTICE_RANGE_Y)
        return FALSE;

    sHasNoticedPlayer = TRUE;
    gSpecialVar_0x8004 = template->localId;
    ScriptContext_SetupScript(CatcherBoy_EventScript_NoticePlayer);
    return TRUE;
}

#include "global.h"
#include "battle.h"
#include "event_data.h"
#include "field_player_avatar.h"
#include "overworld.h"
#include "main.h"
#include "pokeblock.h"
#include "pokemon.h"
#include "roamer.h"
#include "safari_zone.h"
#include "script.h"
#include "string_util.h"
#include "tv.h"
#include "constants/field_specials.h"
#include "constants/game_stat.h"
#include "constants/maps.h"
#include "constants/moves.h"
#include "field_screen_effect.h"

struct PokeblockFeeder
{
    /*0x00*/ s16 x;
    /*0x02*/ s16 y;
    /*0x04*/ s8 mapNum;
    /*0x05*/ u8 stepCounter;
    /*0x08*/ struct Pokeblock pokeblock;
};

#define NUM_POKEBLOCK_FEEDERS 10

extern const u8 SafariZone_EventScript_TimesUp[];
extern const u8 SafariZone_EventScript_RetirePrompt[];
extern const u8 SafariZone_EventScript_OutOfBallsMidBattle[];
extern const u8 SafariZone_EventScript_OutOfBalls[];
extern const u8 SafariZone_EventScript_BirchTripCaughtPokemon[];

// The door of Birch's lab in Littleroot Town
#define BIRCHS_LAB_DOOR_X 7
#define BIRCHS_LAB_DOOR_Y 16

EWRAM_DATA u8 gNumSafariBalls = 0;
EWRAM_DATA static u16 sSafariZoneStepCounter = 0;
EWRAM_DATA static u8 sSafariZoneCaughtMons = 0;
EWRAM_DATA static u8 sSafariZonePkblkUses = 0;
EWRAM_DATA static struct PokeblockFeeder sPokeblockFeeders[NUM_POKEBLOCK_FEEDERS] = {0};

static void ClearAllPokeblockFeeders(void);
static void DecrementFeederStepCounters(void);

bool32 GetSafariZoneFlag(void)
{
    return FlagGet(FLAG_SYS_SAFARI_MODE);
}

void SetSafariZoneFlag(void)
{
    FlagSet(FLAG_SYS_SAFARI_MODE);
}

void ResetSafariZoneFlag(void)
{
    FlagClear(FLAG_SYS_SAFARI_MODE);
}

void EnterSafariMode(void)
{
    IncrementGameStat(GAME_STAT_ENTERED_SAFARI_ZONE);
    SetSafariZoneFlag();
    ClearAllPokeblockFeeders();
    gNumSafariBalls = 30;
    sSafariZoneStepCounter = 500;
    sSafariZoneCaughtMons = 0;
    sSafariZonePkblkUses = 0;
}

void ExitSafariMode(void)
{
    if (!IsBirchSafariTrip())
        TryPutSafariFanClubOnAir(sSafariZoneCaughtMons, sSafariZonePkblkUses);
    ResetSafariZoneFlag();
    ClearAllPokeblockFeeders();
    gNumSafariBalls = 0;
    sSafariZoneStepCounter = 0;
}

// ---------------------------------------------------------------------------
// Prof. Birch's trip (VAR_BIRCH_SAFARI_TRIP_STATE)
// ---------------------------------------------------------------------------
// A player who still has no starter when the first day ends finds that Birch gave all of his
// away. He takes the player to the Safari Zone instead, to catch one with his one Poke Ball.
// That Safari Game has no step limit, the ball never fails, and what it catches becomes a
// level BIRCH_SAFARI_TRIP_MON_LEVEL Pokemon.

// Called as a new day starts: at midnight, or as the player wakes up from a night's sleep
// (TakeNap). The player who is out on Route 101 can still save him there: once that is
// under way (VAR_ROUTE101_STATE 2) the starter comes from his bag.
void TryStartBirchSafariTrip(void)
{
    if (VarGet(VAR_BIRCH_SAFARI_TRIP_STATE) == BIRCH_SAFARI_TRIP_NONE
     && !FlagGet(FLAG_SYS_POKEMON_GET)
     && !FlagGet(FLAG_TRUCKEVENT_KANTO)
     && !FlagGet(FLAG_TRUCKEVENT_JOHTO)
     && VarGet(VAR_ROUTE101_STATE) < 2
     && !(gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(MAP_ROUTE101)
       && gSaveBlock1Ptr->location.mapNum == MAP_NUM(MAP_ROUTE101)))
        VarSet(VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_STARTERS_GONE);
}

// Whether the Safari Game under way is the one of Birch's trip.
bool32 IsBirchSafariTrip(void)
{
    return GetSafariZoneFlag() && VarGet(VAR_BIRCH_SAFARI_TRIP_STATE) == BIRCH_SAFARI_TRIP_CATCHING;
}

void EnterBirchSafariTrip(void)
{
    SetSafariZoneFlag();
    ClearAllPokeblockFeeders();
    gNumSafariBalls = 1;
    sSafariZoneStepCounter = 0;
    sSafariZoneCaughtMons = 0;
    sSafariZonePkblkUses = 0;
}

// What Birch's Poke Ball does to the Pokemon it catches, before it is given to the player:
// it becomes one of level BIRCH_SAFARI_TRIP_MON_LEVEL, with the moves it would know by then.
void SetBirchSafariTripMon(struct Pokemon *mon)
{
    u16 species = GetMonData(mon, MON_DATA_SPECIES, NULL);
    u32 exp = gExperienceTables[gSpeciesInfo[species].growthRate][BIRCH_SAFARI_TRIP_MON_LEVEL];
    u32 status = STATUS1_NONE;
    u16 hp;
    u32 i;

    SetMonData(mon, MON_DATA_EXP, &exp);
    for (i = 0; i < MAX_MON_MOVES; i++)
        SetMonMoveSlot(mon, MOVE_NONE, i);
    GiveMonInitialMoveset(mon);
    CalculateMonStats(mon);
    hp = GetMonData(mon, MON_DATA_MAX_HP, NULL);
    SetMonData(mon, MON_DATA_HP, &hp);
    SetMonData(mon, MON_DATA_STATUS, &status);
}

// Script special, called back in Birch's lab: forgets where the trip went. The player was
// carried there and back before having set out, so it leaves nothing behind that tells where
// they have been. The places to escape or go back to are the ones of a player who walked into
// the lab from the town, and the Safari Zone is as it was before the visit.
// (The caught Pokemon's own met data is its own: see SetCaughtMonMetData.)
void ForgetBirchSafariTrip(void)
{
    // Entering one of the Safari Zone's houses would have set it
    SetEscapeWarp(MAP_GROUP(MAP_LITTLEROOT_TOWN), MAP_NUM(MAP_LITTLEROOT_TOWN), WARP_ID_NONE,
                  BIRCHS_LAB_DOOR_X, BIRCHS_LAB_DOOR_Y + 1);
    gLastUsedWarp = gSaveBlock1Ptr->escapeWarp;
    ClearRoamerLocationHistory();
    ClearAllPokeblockFeeders();
    FlagClear(FLAG_GOOD_LUCK_SAFARI_ZONE);
    VarSet(VAR_SAFARI_ZONE_STATE, 0);
}

bool8 SafariZoneTakeStep(void)
{
    if (GetSafariZoneFlag() == FALSE)
    {
        return FALSE;
    }

    DecrementFeederStepCounters();
    if (IsBirchSafariTrip())
        return FALSE;
    sSafariZoneStepCounter--;
    if (sSafariZoneStepCounter == 0)
    {
        ScriptContext_SetupScript(SafariZone_EventScript_TimesUp);
        return TRUE;
    }
    return FALSE;
}

void SafariZoneRetirePrompt(void)
{
    ScriptContext_SetupScript(SafariZone_EventScript_RetirePrompt);
}

void CB2_EndSafariBattle(void)
{
    sSafariZonePkblkUses += gBattleResults.pokeblockThrows;
    if (gBattleOutcome == B_OUTCOME_CAUGHT)
        sSafariZoneCaughtMons++;
    if (gNumSafariBalls != 0)
    {
        SetMainCallback2(CB2_ReturnToField);
    }
    else if (gBattleOutcome == B_OUTCOME_NO_SAFARI_BALLS)
    {
        RunScriptImmediately(SafariZone_EventScript_OutOfBallsMidBattle);
        WarpIntoMap();
        gFieldCallback = FieldCB_ReturnToFieldNoScriptCheckMusic;
        SetMainCallback2(CB2_LoadMap);
    }
    else if (gBattleOutcome == B_OUTCOME_CAUGHT)
    {
        if (IsBirchSafariTrip())
            ScriptContext_SetupScript(SafariZone_EventScript_BirchTripCaughtPokemon);
        else
            ScriptContext_SetupScript(SafariZone_EventScript_OutOfBalls);
        ScriptContext_Stop();
        SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
    }
}

static void ClearPokeblockFeeder(u8 index)
{
    memset(&sPokeblockFeeders[index], 0, sizeof(struct PokeblockFeeder));
}

static void ClearAllPokeblockFeeders(void)
{
    memset(sPokeblockFeeders, 0, sizeof(sPokeblockFeeders));
}

void GetPokeblockFeederInFront(void)
{
    s16 x, y;
    u16 i;

    GetXYCoordsOneStepInFrontOfPlayer(&x, &y);

    for (i = 0; i < NUM_POKEBLOCK_FEEDERS; i++)
    {
        if (gSaveBlock1Ptr->location.mapNum == sPokeblockFeeders[i].mapNum
         && sPokeblockFeeders[i].x == x
         && sPokeblockFeeders[i].y == y)
        {
            gSpecialVar_Result = i;
            StringCopy(gStringVar1, gPokeblockNames[sPokeblockFeeders[i].pokeblock.color]);
            return;
        }
    }

    gSpecialVar_Result = -1;
}

void GetPokeblockFeederWithinRange(void)
{
    s16 x, y;
    u16 i;

    PlayerGetDestCoords(&x, &y);

    for (i = 0; i < NUM_POKEBLOCK_FEEDERS; i++)
    {
        if (gSaveBlock1Ptr->location.mapNum == sPokeblockFeeders[i].mapNum)
        {
            // Get absolute value of x and y distance from Pokeblock feeder on current map.
            x -= sPokeblockFeeders[i].x;
            y -= sPokeblockFeeders[i].y;
            if (x < 0)
                x *= -1;
            if (y < 0)
                y *= -1;
            if ((x + y) <= 5)
            {
                gSpecialVar_Result = i;
                return;
            }
        }
    }

    gSpecialVar_Result = -1;
}

// unused
struct Pokeblock *SafariZoneGetPokeblockInFront(void)
{
    GetPokeblockFeederInFront();

    if (gSpecialVar_Result == 0xFFFF)
        return NULL;
    else
        return &sPokeblockFeeders[gSpecialVar_Result].pokeblock;
}

struct Pokeblock *SafariZoneGetActivePokeblock(void)
{
    GetPokeblockFeederWithinRange();

    if (gSpecialVar_Result == 0xFFFF)
        return NULL;
    else
        return &sPokeblockFeeders[gSpecialVar_Result].pokeblock;
}

void SafariZoneActivatePokeblockFeeder(u8 pkblId)
{
    s16 x, y;
    u8 i;

    for (i = 0; i < NUM_POKEBLOCK_FEEDERS; i++)
    {
        // Find free entry in sPokeblockFeeders
        if (sPokeblockFeeders[i].mapNum == 0
         && sPokeblockFeeders[i].x == 0
         && sPokeblockFeeders[i].y == 0)
        {
            // Initialize Pokeblock feeder
            GetXYCoordsOneStepInFrontOfPlayer(&x, &y);
            sPokeblockFeeders[i].mapNum = gSaveBlock1Ptr->location.mapNum;
            sPokeblockFeeders[i].pokeblock = gSaveBlock1Ptr->pokeblocks[pkblId];
            sPokeblockFeeders[i].stepCounter = 100;
            sPokeblockFeeders[i].x = x;
            sPokeblockFeeders[i].y = y;
            break;
        }
    }
}

static void DecrementFeederStepCounters(void)
{
    u8 i;

    for (i = 0; i < NUM_POKEBLOCK_FEEDERS; i++)
    {
        if (sPokeblockFeeders[i].stepCounter != 0)
        {
            sPokeblockFeeders[i].stepCounter--;
            if (sPokeblockFeeders[i].stepCounter == 0)
                ClearPokeblockFeeder(i);
        }
    }
}

// unused
bool8 GetInFrontFeederPokeblockAndSteps(void)
{
    GetPokeblockFeederInFront();

    if (gSpecialVar_Result == 0xFFFF)
    {
        return FALSE;
    }

    ConvertIntToDecimalStringN(gStringVar2,
        sPokeblockFeeders[gSpecialVar_Result].stepCounter,
        STR_CONV_MODE_LEADING_ZEROS, 3);

    return TRUE;
}

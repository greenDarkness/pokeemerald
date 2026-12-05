#include "global.h"
#include "battle_setup.h"
#include "battle_pike.h"
#include "battle_pyramid.h"
#include "data.h"
#include "event_data.h"
#include "fieldmap.h"
#include "field_player_avatar.h"
#include "field_weather.h"
#include "item.h"
#include "link.h"
#include "metatile_behavior.h"
#include "overworld.h"
#include "overrides.h"
#include "pokeblock.h"
#include "pokemon.h"
#include "random.h"
#include "roamer.h"
#include "safari_zone.h"
#include "script.h"
#include "time_events.h"
#include "tv.h"
#include "wild_encounter.h"
#include "constants/abilities.h"
#include "constants/daycare.h"
#include "constants/flags.h"
#include "constants/game_stat.h"
#include "constants/items.h"
#include "constants/layouts.h"
#include "constants/maps.h"
#include "constants/map_types.h"
#include "constants/metatile_behaviors.h"
#include "constants/weather.h"

extern const u8 EventScript_RepelWoreOff[];
extern const struct Evolution gEvolutionTable[][EVOS_PER_MON];
extern const u16 gEggMoves[];

#define EGG_MOVES_SPECIES_OFFSET 20000
#define MAX_ENCOUNTER_RATE 2880

#define NUM_FEEBAS_SPOTS 6

#define NUM_ROUTE104_FEEBAS_SPOTS_PER_SIDE 2
#define ROUTE104_POND_Y_MIN 10
#define ROUTE104_POND_Y_MAX 21
#define ROUTE104_BRIDGE_X_LEFT  24
#define ROUTE104_BRIDGE_X_RIGHT 25

// Number of accessible fishing spots in each section of Route 119
// Each section is an area of the route between the y coordinates in sRoute119WaterTileData
#define NUM_FISHING_SPOTS_1 131
#define NUM_FISHING_SPOTS_2 167
#define NUM_FISHING_SPOTS_3 149
#define NUM_FISHING_SPOTS (NUM_FISHING_SPOTS_1 + NUM_FISHING_SPOTS_2 + NUM_FISHING_SPOTS_3)

enum {
    WILD_AREA_LAND,
    WILD_AREA_WATER,
    WILD_AREA_ROCKS,
    WILD_AREA_FISHING,
};

#define WILD_CHECK_REPEL    (1 << 0)
#define WILD_CHECK_KEEN_EYE (1 << 1)

#define HEADER_NONE 0xFFFF

static u16 FeebasRandom(void);
static void FeebasSeedRng(u16 seed);
static bool8 CheckFeebasRoute104(void);
static bool8 IsWildLevelAllowedByRepel(u8 level);
static void ApplyFluteEncounterRateMod(u32 *encRate);
static void ApplyCleanseTagEncounterRateMod(u32 *encRate);
#ifdef BUGFIX
static bool8 TryGetAbilityInfluencedWildMonIndex(const struct WildPokemon *wildMon, u8 type, u8 ability, u8 *monIndex, u32 size);
#else
static bool8 TryGetAbilityInfluencedWildMonIndex(const struct WildPokemon *wildMon, u8 type, u8 ability, u8 *monIndex);
#endif
static bool8 IsAbilityAllowingEncounter(u8 level);
static bool8 IsWildMonAvailableAtTimeOfDay(const struct WildPokemon *wildMon);

// Returns the move a MOVE_LEVEL slot takes: going through the species' learnset from its end,
// the first move the Pokémon is high enough in level to know that isn't in existingMoves.
// Level 0 (evolution) moves are never taken.
u16 GetMoveLevelMove_Wild(u16 species, u8 level, const u16 *existingMoves)
{
    const u16 *learnset = gLevelUpLearnsets[species];
    s32 i, j;

    for (i = 0; learnset[i] != LEVEL_UP_END; i++)
        ;

    while (--i >= 0)
    {
        u16 move = learnset[i] & LEVEL_UP_MOVE_ID;
        u8 moveLevel = (learnset[i] & LEVEL_UP_MOVE_LV) >> 9;

        if (moveLevel == 0 || moveLevel > level)
            continue;

        if (existingMoves != NULL)
        {
            for (j = 0; j < MAX_MON_MOVES && existingMoves[j] != move; j++)
                ;
            if (j < MAX_MON_MOVES)
                continue;
        }

        return move;
    }

    return MOVE_NONE;
}

EWRAM_DATA static u8 sWildEncountersDisabled = 0;
EWRAM_DATA static u32 sFeebasRngValue = 0;

// Feebas spots last 7-14 fake days (3.5-7 real hours at 1 min/sec fakeRTC rate)
#define FEEBAS_MIN_DAYS  7
#define FEEBAS_MAX_DAYS 14
#define FEEBAS_CHANCE_RANGE (FEEBAS_MAX_DAYS - FEEBAS_MIN_DAYS)
EWRAM_DATA u8 gDangerousEncounterType = 0; // 0 = normal, 1 = , 2 = severe
// The battle about to start is with a Pokemon hooked with a rod. The battle takes it over when it
// starts (BattleStartClearSetData), so it never carries over to another battle.
EWRAM_DATA bool8 gFishingEncounterPending = FALSE;
EWRAM_DATA static u16 sRepellentFogSteps = 0;
EWRAM_DATA static bool8 sSweetScentActive = FALSE;
EWRAM_DATA static bool8 sSweetScentBattle = FALSE;

#include "data/wild_encounters.h"

// Shoreline (wading) encounters, see src/data/shorelines.h
struct ShorelineMon
{
    u16 species;
    u8 minLevel;
    u8 maxLevel;
    u8 weight;
    u8 seasons; // SEASON_TAG_* mask, 0 = all seasons
};

struct ShorelineTable
{
    u8 encounterRate;
    u8 count;
    const struct ShorelineMon *mons;
};

struct ShorelineMap
{
    u16 map; // MAP_* constant
    const struct ShorelineTable *table; // NULL = no wading encounters on this map
};

// A patch of walkable shallow water, x/y = its position in the map (0-255 per axis)
struct ShorelineSpot
{
    u16 map;
    u8 x;
    u8 y;
};

// Puddle encounters use tables of the same form, see src/data/puddles.h
#define PuddleMon   ShorelineMon
#define PuddleTable ShorelineTable
#define PuddleMap   ShorelineMap
#define PuddleSpot  ShorelineSpot

#include "data/shorelines.h"
#include "data/shoreline_spots.h"
#include "data/puddles.h"
#include "data/puddle_spots.h"

// What each WADING_* type is made of
struct WadingArea
{
    u8 metatileBehavior;
    u16 spotCount;
    const struct ShorelineTable *defaultTable; // for the outdoor maps that aren't in maps
    const struct ShorelineMap *maps;
    const struct ShorelineSpot *spots;
};

static const struct WadingArea sWadingAreas[WADING_TYPE_COUNT] =
{
    [WADING_SHORELINE] =
    {
        .metatileBehavior = MB_SHALLOW_WATER,
        .spotCount = ARRAY_COUNT(sShorelineSpots) - 1,
        .defaultTable = &sShorelineDefault,
        .maps = sShorelineMaps,
        .spots = sShorelineSpots,
    },
    [WADING_PUDDLE] =
    {
        .metatileBehavior = MB_PUDDLE,
        .spotCount = ARRAY_COUNT(sPuddleSpots) - 1,
        .defaultTable = &sPuddleDefault,
        .maps = sPuddleMaps,
        .spots = sPuddleSpots,
    },
};

static const struct WildPokemon sWildFeebas = {20, 25, SPECIES_FEEBAS};

static const u16 sRoute119WaterTileData[] =
{
//yMin, yMax, numSpots in previous sections
     0,  45,  0,
    46,  91,  NUM_FISHING_SPOTS_1,
    92, 139,  NUM_FISHING_SPOTS_1 + NUM_FISHING_SPOTS_2,
};

void DisableWildEncounters(bool8 disabled)
{
    sWildEncountersDisabled = disabled;
}

// Each fishing spot on Route 119 is given a number between 1 and NUM_FISHING_SPOTS inclusive.
// The number is determined by counting the valid fishing spots left to right top to bottom.
// The map is divided into three sections, with each section having a pre-counted number of
// fishing spots to start from to avoid counting a large number of spots at the bottom of the map.
// Note that a spot is considered valid if it is surfable and not a waterfall. To exclude all
// of the inaccessible water metatiles (so that they can't be selected as a Feebas spot) they
// use a different metatile that isn't actually surfable because it has MB_NORMAL instead.
// This function is given the coordinates and section of a fishing spot and returns which number it is.
static u16 GetFeebasFishingSpotId(s16 targetX, s16 targetY, u8 section)
{
    u16 x, y;
    u16 yMin = sRoute119WaterTileData[section * 3 + 0];
    u16 yMax = sRoute119WaterTileData[section * 3 + 1];
    u16 spotId = sRoute119WaterTileData[section * 3 + 2];

    for (y = yMin; y <= yMax; y++)
    {
        for (x = 0; x < gMapHeader.mapLayout->width; x++)
        {
            u8 behavior = MapGridGetMetatileBehaviorAt(x + MAP_OFFSET, y + MAP_OFFSET);
            if (MetatileBehavior_IsSurfableAndNotWaterfall(behavior) == TRUE)
            {
                spotId++;
                if (targetX == x && targetY == y)
                    return spotId;
            }
        }
    }
    return spotId + 1;
}

static bool8 CheckFeebas(void)
{
    u8 i;
    u16 feebasSpots[NUM_FEEBAS_SPOTS];
    s16 x, y;
    u8 route119Section = 0;
    u16 spotId;

    if (gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(MAP_ROUTE119)
     && gSaveBlock1Ptr->location.mapNum == MAP_NUM(MAP_ROUTE119))
    {
        GetXYCoordsOneStepInFrontOfPlayer(&x, &y);
        x -= MAP_OFFSET;
        y -= MAP_OFFSET;

        // Get which third of the map the player is in
        if (y >= sRoute119WaterTileData[3 * 0 + 0] && y <= sRoute119WaterTileData[3 * 0 + 1])
            route119Section = 0;
        if (y >= sRoute119WaterTileData[3 * 1 + 0] && y <= sRoute119WaterTileData[3 * 1 + 1])
            route119Section = 1;
        if (y >= sRoute119WaterTileData[3 * 2 + 0] && y <= sRoute119WaterTileData[3 * 2 + 1])
            route119Section = 2;

        // 50% chance of encountering Feebas (assuming this is a Feebas spot)
        if (Random() % 100 > 49)
            return FALSE;

        FeebasSeedRng(VarGet(VAR_FEEBAS_SEED));

        // Assign each Feebas spot to a random fishing spot.
        // Randomness is fixed depending on the seed above.
        for (i = 0; i != NUM_FEEBAS_SPOTS;)
        {
            feebasSpots[i] = FeebasRandom() % NUM_FISHING_SPOTS;
            if (feebasSpots[i] == 0)
                feebasSpots[i] = NUM_FISHING_SPOTS;

            // < 1 below is a pointless check, it will never be TRUE.
            // >= 4 to skip fishing spots 1-3, because these are inaccessible
            // spots at the top of the map, at (9,7), (7,13), and (15,16).
            // The first accessible fishing spot is spot 4 at (18,18).
            if (feebasSpots[i] < 1 || feebasSpots[i] >= 4)
                i++;
        }

        // Check which fishing spot the player is at, and see if
        // it matches any of the Feebas spots.
        spotId = GetFeebasFishingSpotId(x, y, route119Section);
        for (i = 0; i < NUM_FEEBAS_SPOTS; i++)
        {
            if (spotId == feebasSpots[i])
                return TRUE;
        }
    }
    return FALSE;
}

// Route 104 pond Feebas: 2 spots on each side of the north-south bridge
static bool8 CheckFeebasRoute104(void)
{
    u8 i;
    s16 x, y;
    u16 westSpotId = 0, eastSpotId = 0;
    u16 totalWest = 0, totalEast = 0;
    u16 playerWestSpot = 0, playerEastSpot = 0;
    bool8 playerOnWest = FALSE, playerOnEast = FALSE;
    u16 tileX, tileY;

    if (gSaveBlock1Ptr->location.mapGroup != MAP_GROUP(MAP_ROUTE104)
     || gSaveBlock1Ptr->location.mapNum != MAP_NUM(MAP_ROUTE104))
        return FALSE;

    GetXYCoordsOneStepInFrontOfPlayer(&x, &y);
    x -= MAP_OFFSET;
    y -= MAP_OFFSET;

    if (y < ROUTE104_POND_Y_MIN || y > ROUTE104_POND_Y_MAX)
        return FALSE;

    // 50% chance of encountering Feebas (same as Route 119)
    if (Random() % 100 > 49)
        return FALSE;

    // Count all surfable tiles on each side, track which spot the player is on
    for (tileY = ROUTE104_POND_Y_MIN; tileY <= ROUTE104_POND_Y_MAX; tileY++)
    {
        for (tileX = 0; tileX < gMapHeader.mapLayout->width; tileX++)
        {
            u8 behavior = MapGridGetMetatileBehaviorAt(tileX + MAP_OFFSET, tileY + MAP_OFFSET);
            if (MetatileBehavior_IsSurfableAndNotWaterfall(behavior) == TRUE)
            {
                if (tileX < ROUTE104_BRIDGE_X_LEFT)
                {
                    totalWest++;
                    if (tileX == x && tileY == y)
                    {
                        playerOnWest = TRUE;
                        playerWestSpot = totalWest;
                    }
                }
                else if (tileX > ROUTE104_BRIDGE_X_RIGHT)
                {
                    totalEast++;
                    if (tileX == x && tileY == y)
                    {
                        playerOnEast = TRUE;
                        playerEastSpot = totalEast;
                    }
                }
            }
        }
    }

    if (!playerOnWest && !playerOnEast)
        return FALSE;

    FeebasSeedRng(VarGet(VAR_FEEBAS_SEED));

    // Generate 2 Feebas spots for west side
    if (playerOnWest && totalWest > 0)
    {
        for (i = 0; i < NUM_ROUTE104_FEEBAS_SPOTS_PER_SIDE; i++)
        {
            westSpotId = (FeebasRandom() % totalWest) + 1;
            if (playerWestSpot == westSpotId)
                return TRUE;
        }
    }
    else
    {
        // Burn the RNG values for west side to keep east side consistent
        for (i = 0; i < NUM_ROUTE104_FEEBAS_SPOTS_PER_SIDE; i++)
            FeebasRandom();
    }

    // Generate 2 Feebas spots for east side
    if (playerOnEast && totalEast > 0)
    {
        for (i = 0; i < NUM_ROUTE104_FEEBAS_SPOTS_PER_SIDE; i++)
        {
            eastSpotId = (FeebasRandom() % totalEast) + 1;
            if (playerEastSpot == eastSpotId)
                return TRUE;
        }
    }

    return FALSE;
}

static u16 FeebasRandom(void)
{
    sFeebasRngValue = ISO_RANDOMIZE2(sFeebasRngValue);
    return sFeebasRngValue >> 16;
}

static void FeebasSeedRng(u16 seed)
{
    sFeebasRngValue = seed;
}

void InitFeebasSeed(void)
{
    VarSet(VAR_FEEBAS_SEED, gSaveBlock1Ptr->dewfordTrends[0].rand);
    VarSet(VAR_FEEBAS_SEED_DAY, 0);
}

void UpdateFeebasSpots(u16 daysSince)
{
    u16 currentDay = VarGet(VAR_DAYS);
    u16 lastChangeDay = VarGet(VAR_FEEBAS_SEED_DAY);
    u16 elapsed = currentDay - lastChangeDay;
    u16 currentTrendRand = gSaveBlock1Ptr->dewfordTrends[0].rand;

    // If the trend hasn't changed yet, nothing to do
    if (VarGet(VAR_FEEBAS_SEED) == currentTrendRand)
        return;

    if (elapsed < FEEBAS_MIN_DAYS)
        return;

    // After min days, increasing daily chance to adopt new trend; guaranteed at max
    if (elapsed >= FEEBAS_MAX_DAYS || Random() % FEEBAS_CHANCE_RANGE < (elapsed - FEEBAS_MIN_DAYS))
    {
        VarSet(VAR_FEEBAS_SEED, currentTrendRand);
        VarSet(VAR_FEEBAS_SEED_DAY, currentDay);
    }
}

// NUM_LAND_MONS_ENCOUNTER_SLOTS
static u8 ChooseWildMonIndex_Land(void)
{
    u8 rand = Random() % ENCOUNTER_CHANCE_LAND_MONS_TOTAL;

    if (rand < ENCOUNTER_CHANCE_LAND_MONS_SLOT_0)
        return 0;
    else if (rand >= ENCOUNTER_CHANCE_LAND_MONS_SLOT_0 && rand < ENCOUNTER_CHANCE_LAND_MONS_SLOT_1)
        return 1;
    else if (rand >= ENCOUNTER_CHANCE_LAND_MONS_SLOT_1 && rand < ENCOUNTER_CHANCE_LAND_MONS_SLOT_2)
        return 2;
    else if (rand >= ENCOUNTER_CHANCE_LAND_MONS_SLOT_2 && rand < ENCOUNTER_CHANCE_LAND_MONS_SLOT_3)
        return 3;
    else if (rand >= ENCOUNTER_CHANCE_LAND_MONS_SLOT_3 && rand < ENCOUNTER_CHANCE_LAND_MONS_SLOT_4)
        return 4;
    else if (rand >= ENCOUNTER_CHANCE_LAND_MONS_SLOT_4 && rand < ENCOUNTER_CHANCE_LAND_MONS_SLOT_5)
        return 5;
    else if (rand >= ENCOUNTER_CHANCE_LAND_MONS_SLOT_5 && rand < ENCOUNTER_CHANCE_LAND_MONS_SLOT_6)
        return 6;
    else if (rand >= ENCOUNTER_CHANCE_LAND_MONS_SLOT_6 && rand < ENCOUNTER_CHANCE_LAND_MONS_SLOT_7)
        return 7;
    else if (rand >= ENCOUNTER_CHANCE_LAND_MONS_SLOT_7 && rand < ENCOUNTER_CHANCE_LAND_MONS_SLOT_8)
        return 8;
    else if (rand >= ENCOUNTER_CHANCE_LAND_MONS_SLOT_8 && rand < ENCOUNTER_CHANCE_LAND_MONS_SLOT_9)
        return 9;
    else if (rand >= ENCOUNTER_CHANCE_LAND_MONS_SLOT_9 && rand < ENCOUNTER_CHANCE_LAND_MONS_SLOT_10)
        return 10;
    else
        return 11;
}

// NUM_ROCK_SMASH_MONS_ENCOUNTER_SLOTS / NUM_WATER_MONS_ENCOUNTER_SLOTS
static u8 ChooseWildMonIndex_WaterRock(void)
{
    u8 rand = Random() % ENCOUNTER_CHANCE_WATER_MONS_TOTAL;

    if (rand < ENCOUNTER_CHANCE_WATER_MONS_SLOT_0)
        return 0;
    else if (rand >= ENCOUNTER_CHANCE_WATER_MONS_SLOT_0 && rand < ENCOUNTER_CHANCE_WATER_MONS_SLOT_1)
        return 1;
    else if (rand >= ENCOUNTER_CHANCE_WATER_MONS_SLOT_1 && rand < ENCOUNTER_CHANCE_WATER_MONS_SLOT_2)
        return 2;
    else if (rand >= ENCOUNTER_CHANCE_WATER_MONS_SLOT_2 && rand < ENCOUNTER_CHANCE_WATER_MONS_SLOT_3)
        return 3;
    else
        return 4;
}

// NUM_FISHING_MONS_ENCOUNTER_SLOTS
static u8 ChooseWildMonIndex_Fishing(u8 rod)
{
    u8 wildMonIndex = 0;
    u8 rand = Random() % max(max(ENCOUNTER_CHANCE_FISHING_MONS_OLD_ROD_TOTAL, ENCOUNTER_CHANCE_FISHING_MONS_GOOD_ROD_TOTAL),
                             ENCOUNTER_CHANCE_FISHING_MONS_SUPER_ROD_TOTAL);

    switch (rod)
    {
    case OLD_ROD:
        if (rand < ENCOUNTER_CHANCE_FISHING_MONS_OLD_ROD_SLOT_0)
            wildMonIndex = 0;
        else
            wildMonIndex = 1;
        break;
    case GOOD_ROD:
        if (rand < ENCOUNTER_CHANCE_FISHING_MONS_GOOD_ROD_SLOT_2)
            wildMonIndex = 2;
        if (rand >= ENCOUNTER_CHANCE_FISHING_MONS_GOOD_ROD_SLOT_2 && rand < ENCOUNTER_CHANCE_FISHING_MONS_GOOD_ROD_SLOT_3)
            wildMonIndex = 3;
        if (rand >= ENCOUNTER_CHANCE_FISHING_MONS_GOOD_ROD_SLOT_3 && rand < ENCOUNTER_CHANCE_FISHING_MONS_GOOD_ROD_SLOT_4)
            wildMonIndex = 4;
        break;
    case SUPER_ROD:
        if (rand < ENCOUNTER_CHANCE_FISHING_MONS_SUPER_ROD_SLOT_5)
            wildMonIndex = 5;
        if (rand >= ENCOUNTER_CHANCE_FISHING_MONS_SUPER_ROD_SLOT_5 && rand < ENCOUNTER_CHANCE_FISHING_MONS_SUPER_ROD_SLOT_6)
            wildMonIndex = 6;
        if (rand >= ENCOUNTER_CHANCE_FISHING_MONS_SUPER_ROD_SLOT_6 && rand < ENCOUNTER_CHANCE_FISHING_MONS_SUPER_ROD_SLOT_7)
            wildMonIndex = 7;
        if (rand >= ENCOUNTER_CHANCE_FISHING_MONS_SUPER_ROD_SLOT_7 && rand < ENCOUNTER_CHANCE_FISHING_MONS_SUPER_ROD_SLOT_8)
            wildMonIndex = 8;
        if (rand >= ENCOUNTER_CHANCE_FISHING_MONS_SUPER_ROD_SLOT_8 && rand < ENCOUNTER_CHANCE_FISHING_MONS_SUPER_ROD_SLOT_9)
            wildMonIndex = 9;
        break;
    }
    return wildMonIndex;
}

// The weather makes Pokémon of some types more common and of others less common, for every
// kind of wild encounter (grass, surfing, wading, Rock Smash, fishing). A Pokémon's chance is
// its usual chance times its weight: with the weights below, next to a Pokémon the weather
// doesn't affect, one it favors shows up twice as often and one it drives away half as often.
// A Pokémon with a type from each list is unaffected.
#define WEATHER_ENCOUNTER_WEIGHT_LESS   1
#define WEATHER_ENCOUNTER_WEIGHT_NORMAL 2
#define WEATHER_ENCOUNTER_WEIGHT_MORE   4

struct WeatherEncounterTypes
{
    u32 moreCommon; // one bit per TYPE_*
    u32 lessCommon;
};

#define T(type) (1 << TYPE_##type)
#define RAIN_LESS_COMMON (T(FIRE) | T(ROCK) | T(GROUND))
#define SNOW_LESS_COMMON (T(GRASS) | T(BUG) | T(DRAGON))
#define WIND_LESS_COMMON (T(FLYING) | T(BUG))

// Weather that isn't listed changes nothing. WEATHER_ABNORMAL counts as the downpour or the
// drought it's showing.
static const struct WeatherEncounterTypes sWeatherEncounterTypes[] =
{
    [WEATHER_RAIN]              = {.moreCommon = T(WATER),                       .lessCommon = RAIN_LESS_COMMON},
    [WEATHER_DOWNPOUR]          = {.moreCommon = T(WATER),                       .lessCommon = RAIN_LESS_COMMON},
    [WEATHER_RAIN_THUNDERSTORM] = {.moreCommon = T(WATER) | T(ELECTRIC),         .lessCommon = RAIN_LESS_COMMON},
    [WEATHER_DROUGHT]           = {.moreCommon = T(FIRE),                        .lessCommon = T(WATER) | T(ICE)},
    [WEATHER_SNOW]              = {.moreCommon = T(ICE),                         .lessCommon = SNOW_LESS_COMMON},
    [WEATHER_FLURRIES]          = {.moreCommon = T(ICE),                         .lessCommon = SNOW_LESS_COMMON},
    [WEATHER_DIAMOND_DUST]      = {.moreCommon = T(ICE),                         .lessCommon = SNOW_LESS_COMMON},
    [WEATHER_BLIZZARD]          = {.moreCommon = T(ICE),                         .lessCommon = SNOW_LESS_COMMON | WIND_LESS_COMMON},
    [WEATHER_WINDY]             = {.moreCommon = 0,                              .lessCommon = WIND_LESS_COMMON},
    [WEATHER_FOG_HORIZONTAL]    = {.moreCommon = T(GHOST),                       .lessCommon = 0},
    [WEATHER_FOG_DIAGONAL]      = {.moreCommon = T(GHOST),                       .lessCommon = 0},
    [WEATHER_SANDSTORM]         = {.moreCommon = T(GROUND) | T(ROCK) | T(STEEL), .lessCommon = WIND_LESS_COMMON},
    [WEATHER_VOLCANIC_ASH]      = {.moreCommon = T(FIRE),                        .lessCommon = 0},
};

#undef T
#undef RAIN_LESS_COMMON
#undef SNOW_LESS_COMMON
#undef WIND_LESS_COMMON

// The weather the player sees, which is also the one the battle starts in
static const struct WeatherEncounterTypes *GetWeatherEncounterTypes(void)
{
    u8 weather = GetCurrentWeather();

    if (weather >= ARRAY_COUNT(sWeatherEncounterTypes))
        return NULL;
    if (sWeatherEncounterTypes[weather].moreCommon == 0 && sWeatherEncounterTypes[weather].lessCommon == 0)
        return NULL;
    return &sWeatherEncounterTypes[weather];
}

static u8 GetWeatherEncounterWeight(u16 species)
{
    const struct WeatherEncounterTypes *weatherTypes = GetWeatherEncounterTypes();
    const u8 *types;
    bool32 isMoreCommon, isLessCommon;

    if (weatherTypes == NULL)
        return WEATHER_ENCOUNTER_WEIGHT_NORMAL;

    // Each type is tested on its own: agbcc miscompiles (1 << types[0]) | (1 << types[1]),
    // loading the second type over the pointer it then reads the first type through.
    types = gSpeciesInfo[species].types;
    isMoreCommon = ((weatherTypes->moreCommon >> types[0]) & 1) || ((weatherTypes->moreCommon >> types[1]) & 1);
    isLessCommon = ((weatherTypes->lessCommon >> types[0]) & 1) || ((weatherTypes->lessCommon >> types[1]) & 1);
    if (isMoreCommon == isLessCommon)
        return WEATHER_ENCOUNTER_WEIGHT_NORMAL;
    return isMoreCommon ? WEATHER_ENCOUNTER_WEIGHT_MORE : WEATHER_ENCOUNTER_WEIGHT_LESS;
}

// Stops the rolling on a table the weather drives nearly everything away from. Reaching it is
// rare enough (about 1 in 7000 at worst) not to show in the odds.
#define WEATHER_ENCOUNTER_MAX_ROLLS 32

// An encounter slot of the area's table; rod only matters for WILD_AREA_FISHING. When the
// weather affects encounters, a slot is kept with a chance equal to its Pokémon's weight out
// of the highest weight and rolled again otherwise, which scales every slot's chance by its
// weight without needing the chances themselves.
static u8 ChooseWildMonIndex(const struct WildPokemon *wildMon, u8 area, u8 rod)
{
    bool8 checkWeather = (GetWeatherEncounterTypes() != NULL);
    u8 wildMonIndex;
    u8 rolls = 0;

    do
    {
        switch (area)
        {
        case WILD_AREA_LAND:
            wildMonIndex = ChooseWildMonIndex_Land();
            break;
        case WILD_AREA_FISHING:
            wildMonIndex = ChooseWildMonIndex_Fishing(rod);
            break;
        default:
            wildMonIndex = ChooseWildMonIndex_WaterRock();
            break;
        }
    } while (checkWeather
          && ++rolls < WEATHER_ENCOUNTER_MAX_ROLLS
          && Random() % WEATHER_ENCOUNTER_WEIGHT_MORE >= GetWeatherEncounterWeight(wildMon[wildMonIndex].species));

    return wildMonIndex;
}

static u8 ChooseWildMonLevel(const struct WildPokemon *wildPokemon)
{
    u8 min;
    u8 max;
    u8 range;
    u8 rand;

    // Make sure minimum level is less than maximum level
    if (wildPokemon->maxLevel >= wildPokemon->minLevel)
    {
        min = wildPokemon->minLevel;
        max = wildPokemon->maxLevel;
    }
    else
    {
        min = wildPokemon->maxLevel;
        max = wildPokemon->minLevel;
    }
    range = max - min + 1;
    rand = Random() % range;

    // check ability for max level mon
    if (!GetMonData(&gPlayerParty[0], MON_DATA_SANITY_IS_EGG))
    {
        u8 ability = GetMonAbility(&gPlayerParty[0]);
        if (ability == ABILITY_HUSTLE || ability == ABILITY_VITAL_SPIRIT || ability == ABILITY_PRESSURE)
        {
            if (Random() % 2 == 0)
                return max;

            if (rand != 0)
                rand--;
        }
    }
    return min + rand;
}

// This runs on every step, and finding out that a map has no header (as in towns) takes going
// through all of them, so the last map's result is kept.
EWRAM_DATA static bool8 sIsWildMonHeaderIdCached = FALSE;
EWRAM_DATA static u8 sCachedWildMonHeaderMapGroup = 0;
EWRAM_DATA static u8 sCachedWildMonHeaderMapNum = 0;
EWRAM_DATA static u16 sCachedWildMonHeaderId = 0;

static u16 FindCurrentMapWildMonHeaderId(void)
{
    u16 i;

    for (i = 0; ; i++)
    {
        const struct WildPokemonHeader *wildHeader = &gWildMonHeaders[i];
        if (wildHeader->mapGroup == MAP_GROUP(MAP_UNDEFINED))
            break;

        if (gWildMonHeaders[i].mapGroup == gSaveBlock1Ptr->location.mapGroup &&
            gWildMonHeaders[i].mapNum == gSaveBlock1Ptr->location.mapNum)
            return i;
    }

    return HEADER_NONE;
}

static u16 GetCurrentMapWildMonHeaderId(void)
{
    u16 i;

    if (!sIsWildMonHeaderIdCached
     || sCachedWildMonHeaderMapGroup != gSaveBlock1Ptr->location.mapGroup
     || sCachedWildMonHeaderMapNum != gSaveBlock1Ptr->location.mapNum)
    {
        sCachedWildMonHeaderId = FindCurrentMapWildMonHeaderId();
        sCachedWildMonHeaderMapGroup = gSaveBlock1Ptr->location.mapGroup;
        sCachedWildMonHeaderMapNum = gSaveBlock1Ptr->location.mapNum;
        sIsWildMonHeaderIdCached = TRUE;
    }

    i = sCachedWildMonHeaderId;
    if (i != HEADER_NONE
     && gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(MAP_ALTERING_CAVE)
     && gSaveBlock1Ptr->location.mapNum == MAP_NUM(MAP_ALTERING_CAVE))
    {
        u16 alteringCaveId = VarGet(VAR_ALTERING_CAVE_WILD_SET);
        if (alteringCaveId >= NUM_ALTERING_CAVE_TABLES)
            alteringCaveId = 0;

        i += alteringCaveId;
    }

    return i;
}

// Pokédex local mode: the wild encounter tables the game uses on the current map, or NULL
const struct WildPokemonHeader *GetCurrentMapWildMonHeader(void)
{
    u16 headerId = GetCurrentMapWildMonHeaderId();

    if (headerId == HEADER_NONE)
        return NULL;
    return &gWildMonHeaders[headerId];
}

// Pokédex local mode: same rule as IsWildMonAvailableAtTimeOfDay, for any time of day
bool8 IsWildSpeciesAvailableAtTime(u16 species, u8 timeOfDay)
{
    return IsWildSpeciesAvailableAtTimeOnMap(species, timeOfDay, gMapHeader.mapType);
}

// Pokédex: the same rule for any map, given its map type
bool8 IsWildSpeciesAvailableAtTimeOnMap(u16 species, u8 timeOfDay, u8 mapType)
{
    u8 timeMask = gSpeciesInfo[species].timeOfDay;

    if (timeMask == TIME_OF_DAY_ENCOUNTER_ANY || mapType == MAP_TYPE_UNDERGROUND)
        return TRUE;
    return (timeMask & (1 << timeOfDay)) != 0;
}

bool8 DoesCurrentMapIgnoreTimeOfDay(void)
{
    return gMapHeader.mapType == MAP_TYPE_UNDERGROUND;
}

// Pokédex local mode: Feebas from the special fishing spots on this map, or NULL
const struct WildPokemon *GetCurrentMapFeebas(void)
{
    if ((gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(MAP_ROUTE119) && gSaveBlock1Ptr->location.mapNum == MAP_NUM(MAP_ROUTE119))
     || (gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(MAP_ROUTE104) && gSaveBlock1Ptr->location.mapNum == MAP_NUM(MAP_ROUTE104)))
        return &sWildFeebas;
    return NULL;
}

static u8 PickWildMonNature(void)
{
    u8 i;
    u8 j;
    struct Pokeblock *safariPokeblock;
    u8 natures[NUM_NATURES];

    if (GetSafariZoneFlag() == TRUE && Random() % 100 < 80)
    {
        safariPokeblock = SafariZoneGetActivePokeblock();
        if (safariPokeblock != NULL)
        {
            for (i = 0; i < NUM_NATURES; i++)
                natures[i] = i;
            for (i = 0; i < NUM_NATURES - 1; i++)
            {
                for (j = i + 1; j < NUM_NATURES; j++)
                {
                    if (Random() & 1)
                    {
                        u8 temp;
                        SWAP(natures[i], natures[j], temp);
                    }
                }
            }
            for (i = 0; i < NUM_NATURES; i++)
            {
                if (PokeblockGetGain(natures[i], safariPokeblock) > 0)
                    return natures[i];
            }
        }
    }
    // check synchronize for a Pokémon with the same ability
    if (!GetMonData(&gPlayerParty[0], MON_DATA_SANITY_IS_EGG)
        && GetMonAbility(&gPlayerParty[0]) == ABILITY_SYNCHRONIZE)
    {
        return GetMonData(&gPlayerParty[0], MON_DATA_PERSONALITY) % NUM_NATURES;
    }

    // random nature
    return Random() % NUM_NATURES;
}

// Returns a random evolution target for a species, or SPECIES_NONE if none exists
static u16 GetRandomEvolution(u16 species)
{
    int i;
    u8 evolutionCount = 0;
    u16 evolutions[EVOS_PER_MON];
    
    // Collect all valid evolutions
    for (i = 0; i < EVOS_PER_MON; i++)
    {
        if (gEvolutionTable[species][i].method != 0)
        {
            evolutions[evolutionCount] = gEvolutionTable[species][i].targetSpecies;
            evolutionCount++;
        }
    }
    
    // No evolutions found
    if (evolutionCount == 0)
        return SPECIES_NONE;
    
    // Return a random evolution from available options
    return evolutions[Random() % evolutionCount];
}

// Returns an evolution target if the species can evolve at or below the given level
static u16 GetEvolutionAtLevel(u16 species, u8 level)
{
    int i;
    u8 evolutionCount = 0;
    u16 evolutions[EVOS_PER_MON];
    
    // Collect all evolutions that can occur at or below this level
    for (i = 0; i < EVOS_PER_MON; i++)
    {
        u16 method = gEvolutionTable[species][i].method;
        u16 param = gEvolutionTable[species][i].param;
        
        // Check for level-based evolution methods where we meet the level requirement
        if ((method == EVO_LEVEL || method == EVO_LEVEL_ATK_GT_DEF || 
             method == EVO_LEVEL_ATK_EQ_DEF || method == EVO_LEVEL_ATK_LT_DEF ||
             method == EVO_LEVEL_SILCOON || method == EVO_LEVEL_CASCOON ||
             method == EVO_LEVEL_NINJASK) && level >= param)
        {
            evolutions[evolutionCount] = gEvolutionTable[species][i].targetSpecies;
            evolutionCount++;
        }
    }
    
    // No level-appropriate evolutions found
    if (evolutionCount == 0)
        return SPECIES_NONE;
    
    // Return a random evolution from available options
    return evolutions[Random() % evolutionCount];
}

static u8 GetBadgeCount(void)
{
    u8 count = 0;
    u16 i;
    
    for (i = FLAG_BADGE01_GET; i <= FLAG_BADGE08_GET; i++)
    {
        if (FlagGet(i))
            count++;
    }
    return count;
}

static void TryChainShinyReroll(struct Pokemon *mon)
{
    u8 rerolls = 0;
    u8 chainRerolls;
    u32 otId, personality, shinyValue;
    u16 chainSpecies, monSpecies;
    u8 i;
    bool8 isChainedSwarmMon = FALSE;

    monSpecies = GetMonData(mon, MON_DATA_SPECIES, NULL);

    // Universal bonuses apply to all species
    if (CheckBagHasItem(ITEM_SHINY_CHARM, 1))
        rerolls += 4; // Shiny Charm
    if (FlagGet(FLAG_SYS_GAME_CLEAR))
        rerolls += 2; // Hoenn Champion
    if (FlagGet(FLAG_DEFEATED_CHAMP))
        rerolls += 2; // Kanto Champion
    if (GetSafariZoneFlag())
        rerolls += 2; // Safari Zone

    // Chain-specific rerolls apply to the chained species OR swarm Pokemon if chain matches swarm
    if (IsChainEnabled())
    {
        chainSpecies = ReadChainSpecies();
        if (chainSpecies != SPECIES_NONE)
        {
            // Check if this is a swarm Pokemon matching the chain
            if (gSaveBlock1Ptr->outbreakPokemonSpecies != SPECIES_NONE
             && IsCurrentMapInMassOutbreak()
             && monSpecies == gSaveBlock1Ptr->outbreakPokemonSpecies
             && chainSpecies == gSaveBlock1Ptr->outbreakPokemonSpecies)
            {
                isChainedSwarmMon = TRUE;
            }

            if (monSpecies == chainSpecies || isChainedSwarmMon)
            {
                chainRerolls = ChainToRerolls(ReadChainData());
                rerolls += chainRerolls;
            }
        }
    }

    if (rerolls == 0)
        return;

    otId = GetMonData(mon, MON_DATA_OT_ID, NULL);
    personality = GetMonData(mon, MON_DATA_PERSONALITY, NULL);
    shinyValue = GET_SHINY_VALUE(otId, personality);

    // Already shiny, no need to reroll
    if (shinyValue < SHINY_ODDS)
        return;

    for (i = 0; i < rerolls; i++)
    {
        personality = Random32();
        shinyValue = GET_SHINY_VALUE(otId, personality);
        if (shinyValue < SHINY_ODDS)
        {
            ChangeMonPersonality(mon, personality);
            return;
        }
    }
}

static void TryAddChainEggMove(struct Pokemon *mon, u16 species, u8 replaceSlot)
{
    u16 chain;
    u16 eggMoveIdx = 0;
    u8 numEggMoves = 0;
    u16 eggMoves[EGG_MOVES_ARRAY_COUNT];
    u16 move;
    u16 i;
    bool8 isChainedSwarmMon = FALSE;
    u16 chainSpecies;

    if (!IsChainEnabled())
        return;

    chain = ReadChainData();

    if (chain < 5)
        return;

    chainSpecies = ReadChainSpecies();

    // Check if this is a swarm Pokemon matching the chain
    if (gSaveBlock1Ptr->outbreakPokemonSpecies != SPECIES_NONE
     && IsCurrentMapInMassOutbreak()
     && species == gSaveBlock1Ptr->outbreakPokemonSpecies
     && chainSpecies == gSaveBlock1Ptr->outbreakPokemonSpecies)
    {
        isChainedSwarmMon = TRUE;
    }

    // Only add egg moves if this species matches the chained species OR is a swarm Pokemon matching chain
    if (species != chainSpecies && !isChainedSwarmMon)
        return;

    // Find egg moves for this species
    for (i = 0; gEggMoves[i] != 0xFFFF; i++)
    {
        if (gEggMoves[i] == species + EGG_MOVES_SPECIES_OFFSET)
        {
            eggMoveIdx = i + 1;
            break;
        }
    }

    if (eggMoveIdx == 0)
        return;

    for (i = 0; i < EGG_MOVES_ARRAY_COUNT; i++)
    {
        if (gEggMoves[eggMoveIdx + i] > EGG_MOVES_SPECIES_OFFSET)
            break;
        eggMoves[i] = gEggMoves[eggMoveIdx + i];
        numEggMoves++;
    }

    if (numEggMoves == 0)
        return;

    // Pick a random egg move
    move = eggMoves[Random() % numEggMoves];

    // Check if the mon already knows this move
    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        if (GetMonData(mon, MON_DATA_MOVE1 + i, NULL) == move)
            return;
    }

    // If there's an empty slot, add it there
    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        if (GetMonData(mon, MON_DATA_MOVE1 + i, NULL) == MOVE_NONE)
        {
            SetMonMoveSlot(mon, move, i);
            StoreEggMoveIndices(mon);
            return;
        }
    }

    // Otherwise overwrite the given move slot
    if (replaceSlot >= MAX_MON_MOVES)
        return;
    SetMonMoveSlot(mon, move, replaceSlot);
    StoreEggMoveIndices(mon);
}

// The shiny rerolls and the chain's egg move of a wild encounter, for Pokemon created elsewhere
// (stationary Pokemon). Call it once the moves are set: with all four taken the egg move replaces
// the one in eggMoveSlot (0 is the oldest of a level-up moveset; MAX_MON_MOVES replaces none).
void ApplyChainBonuses(struct Pokemon *mon, u8 eggMoveSlot)
{
    TryChainShinyReroll(mon);
    TryAddChainEggMove(mon, GetMonData(mon, MON_DATA_SPECIES, NULL), eggMoveSlot);
}

static void CreateWildMon(u16 species, u8 level)
{
    bool32 checkCuteCharm;
    u16 evolvedSpecies;
    u16 secondEvolvedSpecies;
    u8 badgeCount = GetBadgeCount();
    u8 severeEncounterChance = 2 + badgeCount;        // 2% base + 1% per badge (2-10%)
    u8 dangerousEncounterChance = 4 + (badgeCount * 2);  // 4% base + 2% per badge (4-20%)
    u8 bonusLevels;

    // Sweet Scent halves the chance of severe and dangerous encounters
    if (sSweetScentActive)
    {
        severeEncounterChance /= 2;
        dangerousEncounterChance /= 2;
    }

    // There are none for the player catching a first Pokemon on Prof. Birch's trip
    if (IsBirchSafariTrip())
    {
        severeEncounterChance = 0;
        dangerousEncounterChance = 0;
    }

    // Reset encounter type
    gDangerousEncounterType = 0;

    // Severe encounter: 2-10% chance for fully evolved form (+random bonus levels), scales with badges
    // Even if Pokemon can't evolve, still grants bonus levels
    if (Random() % 100 < severeEncounterChance)
    {
        gDangerousEncounterType = 2; // Severe
        evolvedSpecies = GetRandomEvolution(species);
        if (evolvedSpecies != SPECIES_NONE)
        {
            secondEvolvedSpecies = GetRandomEvolution(evolvedSpecies);
            if (secondEvolvedSpecies != SPECIES_NONE)
            {
                species = secondEvolvedSpecies;
            }
            else
            {
                // Only one evolution exists, use it
                species = evolvedSpecies;
            }
        }
        // Always add random bonus levels for severe, even if no evolution occurred
        bonusLevels = (Random() % 81) + 20; // 20-100
        level += bonusLevels;
    }
    // Dangerous encounter: 4-40% chance for first evolution (+20 levels), only if not already severe
    // Even if Pokemon can't evolve, still grants bonus levels
    else if (Random() % 100 < dangerousEncounterChance)
    {
        gDangerousEncounterType = 1; // Dangerous
        evolvedSpecies = GetRandomEvolution(species);
        if (evolvedSpecies != SPECIES_NONE)
        {
            species = evolvedSpecies;
            
            // Check if the evolved form can evolve again at this new level
            bonusLevels = 20;
            secondEvolvedSpecies = GetEvolutionAtLevel(species, level + bonusLevels);
            if (secondEvolvedSpecies != SPECIES_NONE)
            {
                species = secondEvolvedSpecies;
            }
        }
        else
        {
            bonusLevels = 20;
        }
        // Always add bonus levels for dangerous, even if no evolution occurred
        level += bonusLevels;
    }

    // Cap level at 99
    if (level > 99)
        level = 99;

    ZeroEnemyPartyMons();
    checkCuteCharm = TRUE;

    switch (gSpeciesInfo[species].genderRatio)
    {
    case MON_MALE:
    case MON_FEMALE:
    case MON_GENDERLESS:
        checkCuteCharm = FALSE;
        break;
    }

    if (checkCuteCharm
        && !GetMonData(&gPlayerParty[0], MON_DATA_SANITY_IS_EGG)
        && GetMonAbility(&gPlayerParty[0]) == ABILITY_CUTE_CHARM
        && Random() % 3 != 0)
    {
        u16 leadingMonSpecies = GetMonData(&gPlayerParty[0], MON_DATA_SPECIES);
        u32 leadingMonPersonality = GetMonData(&gPlayerParty[0], MON_DATA_PERSONALITY);
        u8 gender = GetGenderFromSpeciesAndPersonality(leadingMonSpecies, leadingMonPersonality);

        // misses mon is genderless check, although no genderless mon can have cute charm as ability
        if (gender == MON_FEMALE)
            gender = MON_MALE;
        else
            gender = MON_FEMALE;

        CreateMonWithGenderNatureLetter(&gEnemyParty[0], species, level, 31, gender, PickWildMonNature(), 0);
        
        // Apply custom IVs if available for this species
        TryApplyCustomWildMonIVs(species, &gEnemyParty[0]);
        
        // For dangerous/severe encounters, recalculate moveset for new species/level
        if (gDangerousEncounterType > 0)
            RecalculateMonMoveset(&gEnemyParty[0]);

        TryChainShinyReroll(&gEnemyParty[0]);
        TryAddChainEggMove(&gEnemyParty[0], species, 0);
        return;
    }

    CreateMonWithNature(&gEnemyParty[0], species, level, 31, PickWildMonNature());
    
    // Apply custom IVs if available for this species
    TryApplyCustomWildMonIVs(species, &gEnemyParty[0]);
    
    // For dangerous/severe encounters, recalculate moveset for new species/level
    if (gDangerousEncounterType > 0)
        RecalculateMonMoveset(&gEnemyParty[0]);

    TryChainShinyReroll(&gEnemyParty[0]);
    TryAddChainEggMove(&gEnemyParty[0], species, 0);
}
#ifdef BUGFIX
#define TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildPokemon, type, ability, ptr, count) TryGetAbilityInfluencedWildMonIndex(wildPokemon, type, ability, ptr, count)
#else
#define TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildPokemon, type, ability, ptr, count) TryGetAbilityInfluencedWildMonIndex(wildPokemon, type, ability, ptr)
#endif

static bool8 TryGenerateWildMon(const struct WildPokemonInfo *wildMonInfo, u8 area, u8 flags)
{
    u8 wildMonIndex = 0;
    u8 level;
    u8 rerolls;
    u16 chainSpecies;
    u16 encounterRerolls;
    u16 i;

    switch (area)
    {
    case WILD_AREA_LAND:
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_STEEL, ABILITY_MAGNET_PULL, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_ELECTRIC, ABILITY_STATIC, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_ELECTRIC, ABILITY_LIGHTNING_ROD, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_GROUND, ABILITY_SAND_STREAM, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_WATER, ABILITY_DAMP, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_GRASS, ABILITY_CHLOROPHYLL, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_BUG, ABILITY_SWARM, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_FLYING, ABILITY_CLOUD_NINE, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_PSYCHIC, ABILITY_TRACE, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_ICE, ABILITY_THICK_FAT, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_DRAGON, ABILITY_MARVEL_SCALE, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_DARK, ABILITY_INSOMNIA, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_GHOST, ABILITY_SHADOW_TAG, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_NORMAL, ABILITY_OBLIVIOUS, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_ROCK, ABILITY_STURDY, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_FIGHTING, ABILITY_GUTS, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_POISON, ABILITY_LIQUID_OOZE, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_FIRE, ABILITY_FLASH_FIRE, &wildMonIndex, NUM_LAND_MONS_ENCOUNTER_SLOTS))
            break;

        wildMonIndex = ChooseWildMonIndex(wildMonInfo->wildPokemon, area, 0);
        break;
    case WILD_AREA_WATER:
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_STEEL, ABILITY_MAGNET_PULL, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_ELECTRIC, ABILITY_STATIC, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_ELECTRIC, ABILITY_LIGHTNING_ROD, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_GROUND, ABILITY_SAND_STREAM, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_WATER, ABILITY_DAMP, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_GRASS, ABILITY_CHLOROPHYLL, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_BUG, ABILITY_SWARM, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_FLYING, ABILITY_CLOUD_NINE, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_PSYCHIC, ABILITY_TRACE, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_ICE, ABILITY_THICK_FAT, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_DRAGON, ABILITY_MARVEL_SCALE, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_DARK, ABILITY_INSOMNIA, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_GHOST, ABILITY_SHADOW_TAG, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_NORMAL, ABILITY_OBLIVIOUS, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_ROCK, ABILITY_STURDY, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_FIGHTING, ABILITY_GUTS, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_POISON, ABILITY_LIQUID_OOZE, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;
        if (TRY_GET_ABILITY_INFLUENCED_WILD_MON_INDEX(wildMonInfo->wildPokemon, TYPE_FIRE, ABILITY_FLASH_FIRE, &wildMonIndex, NUM_WATER_MONS_ENCOUNTER_SLOTS))
            break;

        wildMonIndex = ChooseWildMonIndex(wildMonInfo->wildPokemon, area, 0);
        break;
    case WILD_AREA_ROCKS:
        wildMonIndex = ChooseWildMonIndex(wildMonInfo->wildPokemon, area, 0);
        break;
    }

    if (!IsWildMonAvailableAtTimeOfDay(&wildMonInfo->wildPokemon[wildMonIndex]))
    {
        // Reroll up to Pokemon count times to find a time-valid slot
        u8 maxSlots;
        u8 attempt;
        bool8 found = FALSE;

        switch (area)
        {
        case WILD_AREA_LAND:
            maxSlots = NUM_LAND_MONS_ENCOUNTER_SLOTS;
            break;
        case WILD_AREA_WATER:
        case WILD_AREA_ROCKS:
            maxSlots = NUM_WATER_MONS_ENCOUNTER_SLOTS;
            break;
        default:
            maxSlots = NUM_LAND_MONS_ENCOUNTER_SLOTS;
            break;
        }

        for (attempt = 0; attempt < maxSlots * 2; attempt++)
        {
            wildMonIndex = ChooseWildMonIndex(wildMonInfo->wildPokemon, area, 0);
            if (IsWildMonAvailableAtTimeOfDay(&wildMonInfo->wildPokemon[wildMonIndex]))
            {
                found = TRUE;
                break;
            }
        }
        if (!found)
            return FALSE;
    }

    // Chain encounter rerolling: reroll species selection to increase chance of chained species
    rerolls = GetChainRerolls();
    if (rerolls > 0 || (sSweetScentActive && IsChainEnabled() && ReadChainData() >= 1))
    {
        chainSpecies = ReadChainSpecies();
        if (chainSpecies != SPECIES_NONE && wildMonInfo->wildPokemon[wildMonIndex].species != chainSpecies)
        {
            encounterRerolls = sSweetScentActive ? 80 + rerolls * 8 : rerolls * 8;
            for (i = 0; i < encounterRerolls; i++)
            {
                u8 rerolledIndex = ChooseWildMonIndex(wildMonInfo->wildPokemon, area, 0);

                if (!IsWildMonAvailableAtTimeOfDay(&wildMonInfo->wildPokemon[rerolledIndex]))
                    continue;
                wildMonIndex = rerolledIndex;
                if (wildMonInfo->wildPokemon[wildMonIndex].species == chainSpecies)
                    break;
            }
        }
    }

    level = ChooseWildMonLevel(&wildMonInfo->wildPokemon[wildMonIndex]);
    if (flags & WILD_CHECK_REPEL && !IsWildLevelAllowedByRepel(level))
        return FALSE;
    if (gMapHeader.mapLayoutId != LAYOUT_BATTLE_FRONTIER_BATTLE_PIKE_ROOM_WILD_MONS && flags & WILD_CHECK_KEEN_EYE && !IsAbilityAllowingEncounter(level))
        return FALSE;

    CreateWildMon(wildMonInfo->wildPokemon[wildMonIndex].species, level);
    return TRUE;
}

static u16 GenerateFishingWildMon(const struct WildPokemonInfo *wildMonInfo, u8 rod)
{
    u8 wildMonIndex = ChooseWildMonIndex(wildMonInfo->wildPokemon, WILD_AREA_FISHING, rod);
    u8 level;
    u8 rerolls;
    u16 chainSpecies;
    u16 encounterRerolls;
    u16 i;

    // Chain encounter rerolling for fishing (capped at 112)
    rerolls = GetChainRerolls();
    if (rerolls > 0)
    {
        chainSpecies = ReadChainSpecies();
        if (chainSpecies != SPECIES_NONE && wildMonInfo->wildPokemon[wildMonIndex].species != chainSpecies)
        {
            encounterRerolls = rerolls * 16;
            if (encounterRerolls > 112)
                encounterRerolls = 112;
            for (i = 0; i < encounterRerolls; i++)
            {
                u8 rerolledIndex = ChooseWildMonIndex(wildMonInfo->wildPokemon, WILD_AREA_FISHING, rod);
                if (!IsWildMonAvailableAtTimeOfDay(&wildMonInfo->wildPokemon[rerolledIndex]))
                    continue;
                wildMonIndex = rerolledIndex;
                if (wildMonInfo->wildPokemon[wildMonIndex].species == chainSpecies)
                    break;
            }
        }
    }

    level = ChooseWildMonLevel(&wildMonInfo->wildPokemon[wildMonIndex]);
    CreateWildMon(wildMonInfo->wildPokemon[wildMonIndex].species, level);
    return wildMonInfo->wildPokemon[wildMonIndex].species;
}

void GetLevelRange(u16 level, u8 *minLevel, u8 *maxLevel)
{
    *minLevel = level & 0xFF;
    *maxLevel = level >> 8;
    if (*minLevel == 0)
        *minLevel = 1;
    if (*maxLevel < *minLevel)
        *maxLevel = *minLevel;
}

u8 ChooseLevelInRange(u8 minLevel, u8 maxLevel)
{
    if (maxLevel <= minLevel)
        return minLevel;
    return minLevel + Random() % (maxLevel - minLevel + 1);
}

static bool8 SetUpMassOutbreakEncounter(u8 flags)
{
    u16 i;
    u16 resolvedMoves[MAX_MON_MOVES];
    u8 level, minLevel, maxLevel;

    GetMassOutbreakLevelRange(&minLevel, &maxLevel);
    level = ChooseLevelInRange(minLevel, maxLevel);

    if (flags & WILD_CHECK_REPEL && !IsWildLevelAllowedByRepel(level))
        return FALSE;

    CreateWildMon(gSaveBlock1Ptr->outbreakPokemonSpecies, level);

    for (i = 0; i < MAX_MON_MOVES; i++)
        resolvedMoves[i] = gSaveBlock1Ptr->outbreakPokemonMoves[i];

    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        u16 move = resolvedMoves[i];
        if (move == MOVE_LEVEL)
            move = GetMoveLevelMove_Wild(gSaveBlock1Ptr->outbreakPokemonSpecies, level, resolvedMoves);

        SetMonMoveSlot(&gEnemyParty[0], move, i);
        resolvedMoves[i] = move;
    }

    return TRUE;
}

static bool8 DoMassOutbreakEncounterTest(u8 encounterType)
{
    if (gSaveBlock1Ptr->outbreakPokemonSpecies != SPECIES_NONE
     && (OUTBREAK_ENCOUNTER_MASK(gSaveBlock1Ptr->outbreakEncounterType) & encounterType)
     && IsCurrentMapInMassOutbreak())
    {
        if (Random() % 100 < gSaveBlock1Ptr->outbreakPokemonProbability)
            return TRUE;
    }
    return FALSE;
}

static bool8 EncounterOddsCheck(u16 encounterRate)
{
    if (Random() % MAX_ENCOUNTER_RATE < encounterRate)
        return TRUE;
    else
        return FALSE;
}

// Returns true if it will try to create a wild encounter.
static bool8 WildEncounterCheck(u32 encounterRate, bool8 ignoreAbility)
{
    encounterRate *= 16;
    if (TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_MACH_BIKE | PLAYER_AVATAR_FLAG_ACRO_BIKE))
        encounterRate = encounterRate * 80 / 100;
    // Slow movement reduces encounter rate by 50%:
    // - Walking on land (not running)
    // - Slow surfing/diving (holding B while on water)
    else if ((!TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_DASH) && !TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_SURFING | PLAYER_AVATAR_FLAG_UNDERWATER))
          || (TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_SURFING | PLAYER_AVATAR_FLAG_UNDERWATER) && (gMain.heldKeys & B_BUTTON)))
        encounterRate /= 2;
    ApplyFluteEncounterRateMod(&encounterRate);
    ApplyCleanseTagEncounterRateMod(&encounterRate);
    if (!ignoreAbility && !GetMonData(&gPlayerParty[0], MON_DATA_SANITY_IS_EGG))
    {
        u32 ability = GetMonAbility(&gPlayerParty[0]);

        if (ability == ABILITY_STENCH && gMapHeader.mapLayoutId == LAYOUT_BATTLE_FRONTIER_BATTLE_PYRAMID_FLOOR)
            encounterRate = encounterRate * 3 / 4;
        else if (ability == ABILITY_STENCH)
            encounterRate /= 2;
        else if (ability == ABILITY_ILLUMINATE)
            encounterRate *= 2;
        else if (ability == ABILITY_WHITE_SMOKE)
            encounterRate /= 2;
        else if (ability == ABILITY_ARENA_TRAP)
            encounterRate *= 2;
        else if (ability == ABILITY_SAND_VEIL && gSaveBlock1Ptr->weather == WEATHER_SANDSTORM)
            encounterRate /= 2;
    }
    if (encounterRate > MAX_ENCOUNTER_RATE)
        encounterRate = MAX_ENCOUNTER_RATE;
    return EncounterOddsCheck(encounterRate);
}

// When you first step on a different type of metatile, there's a 40% chance it
// skips the wild encounter check entirely.
static bool8 AllowWildCheckOnNewMetatile(void)
{
    if (Random() % 100 >= 60)
        return FALSE;
    else
        return TRUE;
}

static bool8 AreLegendariesInSootopolisPreventingEncounters(void)
{
    if (gSaveBlock1Ptr->location.mapGroup != MAP_GROUP(MAP_SOOTOPOLIS_CITY)
     || gSaveBlock1Ptr->location.mapNum != MAP_NUM(MAP_SOOTOPOLIS_CITY))
    {
        return FALSE;
    }

    return FlagGet(FLAG_LEGENDARIES_IN_SOOTOPOLIS);
}

static const struct ShorelineTable *GetWadingTableForMap(u8 wadingType, u8 mapGroup, u8 mapNum, u8 mapType)
{
    const struct WadingArea *area = &sWadingAreas[wadingType];
    u32 i;

    for (i = 0; area->maps[i].map != MAP_UNDEFINED; i++)
    {
        if (mapGroup == MAP_GROUP(area->maps[i].map) && mapNum == MAP_NUM(area->maps[i].map))
            return area->maps[i].table;
    }
    if (IsMapTypeOutdoors(mapType))
        return area->defaultTable;
    return NULL;
}

static const struct ShorelineTable *GetCurrentMapWadingTable(u8 wadingType)
{
    return GetWadingTableForMap(wadingType, gSaveBlock1Ptr->location.mapGroup, gSaveBlock1Ptr->location.mapNum, gMapHeader.mapType);
}

static bool8 IsShorelineMonAvailableAt(const struct ShorelineMon *mon, u8 timeOfDay, u8 mapType)
{
    return mon->weight != 0
        && IsInSeason(mon->seasons)
        && IsWildSpeciesAvailableAtTimeOnMap(mon->species, timeOfDay, mapType);
}

static bool8 IsShorelineMonAvailable(const struct ShorelineMon *mon)
{
    return IsShorelineMonAvailableAt(mon, gTimeOfDay, gMapHeader.mapType);
}

// Pokédex area screen: the index-th patch of this type of wading water on any map. FALSE past the last one.
bool8 GetWadingSpot(u8 wadingType, u16 index, u8 *mapGroup, u8 *mapNum, u8 *x, u8 *y)
{
    const struct ShorelineSpot *spot;

    if (index >= sWadingAreas[wadingType].spotCount)
        return FALSE;
    spot = &sWadingAreas[wadingType].spots[index];
    *mapGroup = MAP_GROUP(spot->map);
    *mapNum = MAP_NUM(spot->map);
    *x = spot->x;
    *y = spot->y;
    return TRUE;
}

// Pokédex area screen: whether the species wades on this map at timeOfDay this season
bool8 DoesMapHaveWadingSpecies(u8 wadingType, u8 mapGroup, u8 mapNum, u16 species, u8 timeOfDay)
{
    u8 mapType = Overworld_GetMapHeaderByGroupAndId(mapGroup, mapNum)->mapType;
    const struct ShorelineTable *table = GetWadingTableForMap(wadingType, mapGroup, mapNum, mapType);
    u32 i;

    if (table == NULL)
        return FALSE;
    for (i = 0; i < table->count; i++)
    {
        if (table->mons[i].species == species && IsShorelineMonAvailableAt(&table->mons[i], timeOfDay, mapType))
            return TRUE;
    }
    return FALSE;
}

// Pokédex local mode: whether the current map has this type of wading water and encounters in it
bool8 DoesCurrentMapHaveWading(u8 wadingType)
{
    const struct ShorelineTable *table = GetCurrentMapWadingTable(wadingType);
    const struct ShorelineSpot *spots = sWadingAreas[wadingType].spots;
    u32 i;

    if (table == NULL || table->count == 0)
        return FALSE;
    for (i = 0; spots[i].map != MAP_UNDEFINED; i++)
    {
        if (gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(spots[i].map)
         && gSaveBlock1Ptr->location.mapNum == MAP_NUM(spots[i].map))
            return TRUE;
    }
    return FALSE;
}

// Pokédex local mode: the index-th wading entry of the current map. FALSE past the last one;
// species is SPECIES_NONE if that entry can't appear at timeOfDay this season.
bool8 GetCurrentMapWadingMon(u8 wadingType, u16 index, u8 timeOfDay, u16 *species, u8 *minLevel, u8 *maxLevel, u8 *weight)
{
    const struct ShorelineTable *table = GetCurrentMapWadingTable(wadingType);
    const struct ShorelineMon *mon;

    if (table == NULL || index >= table->count)
        return FALSE;
    mon = &table->mons[index];
    *species = IsShorelineMonAvailableAt(mon, timeOfDay, gMapHeader.mapType) ? mon->species : SPECIES_NONE;
    *minLevel = mon->minLevel;
    *maxLevel = mon->maxLevel;
    *weight = mon->weight;
    return TRUE;
}

// An entry's weight in the roll, with the weather's effect on its types
static u32 GetShorelineMonWeight(const struct ShorelineMon *mon)
{
    return mon->weight * GetWeatherEncounterWeight(mon->species);
}

static const struct ShorelineMon *ChooseShorelineMon(const struct ShorelineTable *table)
{
    u32 i, total = 0, roll;

    for (i = 0; i < table->count; i++)
    {
        if (IsShorelineMonAvailable(&table->mons[i]))
            total += GetShorelineMonWeight(&table->mons[i]);
    }
    if (total == 0)
        return NULL;

    roll = Random() % total;
    for (i = 0; i < table->count; i++)
    {
        u32 weight;

        if (!IsShorelineMonAvailable(&table->mons[i]))
            continue;
        weight = GetShorelineMonWeight(&table->mons[i]);
        if (roll < weight)
            return &table->mons[i];
        roll -= weight;
    }
    return NULL;
}

static bool8 TryGenerateShorelineMon(const struct ShorelineTable *table, u8 flags)
{
    const struct ShorelineMon *mon = ChooseShorelineMon(table);
    struct WildPokemon levelRange;
    u16 chainSpecies;
    u16 encounterRerolls;
    u8 rerolls;
    u16 i;
    u8 level;

    if (mon == NULL)
        return FALSE;

    // Chain encounter rerolling, same as grass
    rerolls = GetChainRerolls();
    if (rerolls > 0 || (sSweetScentActive && IsChainEnabled() && ReadChainData() >= 1))
    {
        chainSpecies = ReadChainSpecies();
        if (chainSpecies != SPECIES_NONE && mon->species != chainSpecies)
        {
            encounterRerolls = sSweetScentActive ? 80 + rerolls * 8 : rerolls * 8;
            for (i = 0; i < encounterRerolls; i++)
            {
                mon = ChooseShorelineMon(table);
                if (mon->species == chainSpecies)
                    break;
            }
        }
    }

    levelRange.minLevel = mon->minLevel;
    levelRange.maxLevel = mon->maxLevel;
    levelRange.species = mon->species;
    level = ChooseWildMonLevel(&levelRange);
    if (flags & WILD_CHECK_REPEL && !IsWildLevelAllowedByRepel(level))
        return FALSE;
    if (flags & WILD_CHECK_KEEN_EYE && !IsAbilityAllowingEncounter(level))
        return FALSE;

    CreateWildMon(mon->species, level);
    return TRUE;
}

// The WADING_* type of the water the player is walking through, or WADING_TYPE_COUNT
static u8 GetPlayerWadingType(u16 metatileBehavior)
{
    u8 i;

    if (TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_SURFING | PLAYER_AVATAR_FLAG_UNDERWATER))
        return WADING_TYPE_COUNT;
    for (i = 0; i < WADING_TYPE_COUNT; i++)
    {
        if (metatileBehavior == sWadingAreas[i].metatileBehavior)
            break;
    }
    return i;
}

static bool8 WadingWildEncounter(u8 wadingType, u16 curMetatileBehavior, u16 prevMetatileBehavior)
{
    const struct ShorelineTable *table = GetCurrentMapWadingTable(wadingType);

    // (Littleroot has puddles, and the player starts there with no Pokémon to battle with)
    if (table == NULL || table->count == 0 || gPlayerPartyCount == 0)
        return FALSE;
    if (prevMetatileBehavior != curMetatileBehavior && !AllowWildCheckOnNewMetatile())
        return FALSE;
    if (WildEncounterCheck(table->encounterRate, FALSE) != TRUE)
        return FALSE;
    if (TryGenerateShorelineMon(table, WILD_CHECK_REPEL | WILD_CHECK_KEEN_EYE) != TRUE)
        return FALSE;

    BattleSetup_StartWildBattle();
    return TRUE;
}

bool8 StandardWildEncounter(u16 curMetatileBehavior, u16 prevMetatileBehavior)
{
    u16 headerId;
    u8 wadingType;

    if (sWildEncountersDisabled == TRUE)
        return FALSE;

    wadingType = GetPlayerWadingType(curMetatileBehavior);
    if (wadingType != WADING_TYPE_COUNT)
        return WadingWildEncounter(wadingType, curMetatileBehavior, prevMetatileBehavior);

    headerId = GetCurrentMapWildMonHeaderId();
    if (headerId == HEADER_NONE)
    {
        if (gMapHeader.mapLayoutId == LAYOUT_BATTLE_FRONTIER_BATTLE_PIKE_ROOM_WILD_MONS)
        {
            headerId = GetBattlePikeWildMonHeaderId();
            if (prevMetatileBehavior != curMetatileBehavior && !AllowWildCheckOnNewMetatile())
                return FALSE;
            else if (WildEncounterCheck(gBattlePikeWildMonHeaders[headerId].landMonsInfo->encounterRate, FALSE) != TRUE)
                return FALSE;
            else if (TryGenerateWildMon(gBattlePikeWildMonHeaders[headerId].landMonsInfo, WILD_AREA_LAND, WILD_CHECK_KEEN_EYE) != TRUE)
                return FALSE;
            else if (!TryGenerateBattlePikeWildMon(TRUE))
                return FALSE;

            BattleSetup_StartBattlePikeWildBattle();
            return TRUE;
        }
        if (gMapHeader.mapLayoutId == LAYOUT_BATTLE_FRONTIER_BATTLE_PYRAMID_FLOOR)
        {
            headerId = gSaveBlock2Ptr->frontier.curChallengeBattleNum;
            if (prevMetatileBehavior != curMetatileBehavior && !AllowWildCheckOnNewMetatile())
                return FALSE;
            else if (WildEncounterCheck(gBattlePyramidWildMonHeaders[headerId].landMonsInfo->encounterRate, FALSE) != TRUE)
                return FALSE;
            else if (TryGenerateWildMon(gBattlePyramidWildMonHeaders[headerId].landMonsInfo, WILD_AREA_LAND, WILD_CHECK_KEEN_EYE) != TRUE)
                return FALSE;

            GenerateBattlePyramidWildMon();
            BattleSetup_StartWildBattle();
            return TRUE;
        }
    }
    else
    {
        if (MetatileBehavior_IsLandWildEncounter(curMetatileBehavior) == TRUE)
        {
            if (gWildMonHeaders[headerId].landMonsInfo == NULL)
                return FALSE;
            else if (prevMetatileBehavior != curMetatileBehavior && !AllowWildCheckOnNewMetatile())
                return FALSE;
            else if (WildEncounterCheck(gWildMonHeaders[headerId].landMonsInfo->encounterRate, FALSE) != TRUE)
                return FALSE;

            if (TryStartRoamerEncounter() == TRUE)
            {
                if (!IsWildLevelAllowedByRepel(GetCurrentRoamerLevel()))
                    return FALSE;

                BattleSetup_StartRoamerBattle();
                return TRUE;
            }
            else
            {
                if (DoMassOutbreakEncounterTest(OUTBREAK_LAND) == TRUE && SetUpMassOutbreakEncounter(WILD_CHECK_REPEL | WILD_CHECK_KEEN_EYE) == TRUE)
                {
                    BattleSetup_StartWildBattle();
                    return TRUE;
                }

                // try a regular wild land encounter
                if (TryGenerateWildMon(gWildMonHeaders[headerId].landMonsInfo, WILD_AREA_LAND, WILD_CHECK_REPEL | WILD_CHECK_KEEN_EYE) == TRUE)
                {
                    BattleSetup_StartWildBattle();
                    return TRUE;
                }

                return FALSE;
            }
        }
        else if (MetatileBehavior_IsWaterWildEncounter(curMetatileBehavior) == TRUE
                 || (TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_SURFING) && MetatileBehavior_IsBridgeOverWater(curMetatileBehavior) == TRUE))
        {
            if (AreLegendariesInSootopolisPreventingEncounters() == TRUE)
                return FALSE;
            else if (gWildMonHeaders[headerId].waterMonsInfo == NULL)
                return FALSE;
            else if (prevMetatileBehavior != curMetatileBehavior && !AllowWildCheckOnNewMetatile())
                return FALSE;
            else if (WildEncounterCheck(gWildMonHeaders[headerId].waterMonsInfo->encounterRate, FALSE) != TRUE)
                return FALSE;

            if (TryStartRoamerEncounter() == TRUE)
            {
                if (!IsWildLevelAllowedByRepel(GetCurrentRoamerLevel()))
                    return FALSE;

                BattleSetup_StartRoamerBattle();
                return TRUE;
            }
            else
            {
                if (DoMassOutbreakEncounterTest(OUTBREAK_SURF) == TRUE && SetUpMassOutbreakEncounter(WILD_CHECK_REPEL | WILD_CHECK_KEEN_EYE) == TRUE)
                {
                    BattleSetup_StartWildBattle();
                    return TRUE;
                }

                // try a regular surfing encounter
                if (TryGenerateWildMon(gWildMonHeaders[headerId].waterMonsInfo, WILD_AREA_WATER, WILD_CHECK_REPEL | WILD_CHECK_KEEN_EYE) == TRUE)
                {
                    BattleSetup_StartWildBattle();
                    return TRUE;
                }

                return FALSE;
            }
        }
    }

    return FALSE;
}

void RockSmashWildEncounter(void)
{
    u16 headerId = GetCurrentMapWildMonHeaderId();

    if (headerId != HEADER_NONE)
    {
        const struct WildPokemonInfo *wildPokemonInfo = gWildMonHeaders[headerId].rockSmashMonsInfo;

        if (wildPokemonInfo == NULL)
        {
            gSpecialVar_Result = FALSE;
        }
        else if (WildEncounterCheck(wildPokemonInfo->encounterRate, TRUE) == TRUE
         && TryGenerateWildMon(wildPokemonInfo, WILD_AREA_ROCKS, WILD_CHECK_REPEL | WILD_CHECK_KEEN_EYE) == TRUE)
        {
            BattleSetup_StartWildBattle();
            gSpecialVar_Result = TRUE;
        }
        else
        {
            gSpecialVar_Result = FALSE;
        }
    }
    else
    {
        gSpecialVar_Result = FALSE;
    }
}

bool8 SweetScentWildEncounter(void)
{
    s16 x, y;
    u16 headerId;
    u8 wadingType;

    PlayerGetDestCoords(&x, &y);
    wadingType = GetPlayerWadingType(MapGridGetMetatileBehaviorAt(x, y));
    if (wadingType != WADING_TYPE_COUNT)
    {
        const struct ShorelineTable *table = GetCurrentMapWadingTable(wadingType);

        if (table == NULL || table->count == 0)
            return FALSE;

        sSweetScentActive = TRUE;
        if (TryGenerateShorelineMon(table, 0) != TRUE)
        {
            sSweetScentActive = FALSE;
            return FALSE;
        }
        sSweetScentActive = FALSE;
        sSweetScentBattle = TRUE;
        BattleSetup_StartWildBattle();
        return TRUE;
    }

    headerId = GetCurrentMapWildMonHeaderId();
    if (headerId == HEADER_NONE)
    {
        if (gMapHeader.mapLayoutId == LAYOUT_BATTLE_FRONTIER_BATTLE_PIKE_ROOM_WILD_MONS)
        {
            headerId = GetBattlePikeWildMonHeaderId();
            if (TryGenerateWildMon(gBattlePikeWildMonHeaders[headerId].landMonsInfo, WILD_AREA_LAND, 0) != TRUE)
                return FALSE;

            TryGenerateBattlePikeWildMon(FALSE);
            BattleSetup_StartBattlePikeWildBattle();
            return TRUE;
        }
        if (gMapHeader.mapLayoutId == LAYOUT_BATTLE_FRONTIER_BATTLE_PYRAMID_FLOOR)
        {
            headerId = gSaveBlock2Ptr->frontier.curChallengeBattleNum;
            if (TryGenerateWildMon(gBattlePyramidWildMonHeaders[headerId].landMonsInfo, WILD_AREA_LAND, 0) != TRUE)
                return FALSE;

            GenerateBattlePyramidWildMon();
            BattleSetup_StartWildBattle();
            return TRUE;
        }
    }
    else
    {
        if (MetatileBehavior_IsLandWildEncounter(MapGridGetMetatileBehaviorAt(x, y)) == TRUE)
        {
            if (gWildMonHeaders[headerId].landMonsInfo == NULL)
                return FALSE;

            if (TryStartRoamerEncounter() == TRUE)
            {
                BattleSetup_StartRoamerBattle();
                return TRUE;
            }

            sSweetScentActive = TRUE;
            if (DoMassOutbreakEncounterTest(OUTBREAK_LAND) == TRUE)
                SetUpMassOutbreakEncounter(0);
            else if (TryGenerateWildMon(gWildMonHeaders[headerId].landMonsInfo, WILD_AREA_LAND, 0) != TRUE)
            {
                sSweetScentActive = FALSE;
                return FALSE;
            }
            sSweetScentActive = FALSE;

            sSweetScentBattle = TRUE;
            BattleSetup_StartWildBattle();
            return TRUE;
        }
        else if (MetatileBehavior_IsWaterWildEncounter(MapGridGetMetatileBehaviorAt(x, y)) == TRUE)
        {
            if (AreLegendariesInSootopolisPreventingEncounters() == TRUE)
                return FALSE;
            if (gWildMonHeaders[headerId].waterMonsInfo == NULL)
                return FALSE;

            if (TryStartRoamerEncounter() == TRUE)
            {
                BattleSetup_StartRoamerBattle();
                return TRUE;
            }

            sSweetScentActive = TRUE;
            if (DoMassOutbreakEncounterTest(OUTBREAK_SURF) == TRUE)
                SetUpMassOutbreakEncounter(0);
            else if (TryGenerateWildMon(gWildMonHeaders[headerId].waterMonsInfo, WILD_AREA_WATER, 0) != TRUE)
            {
                sSweetScentActive = FALSE;
                return FALSE;
            }
            sSweetScentActive = FALSE;
            sSweetScentBattle = TRUE;
            BattleSetup_StartWildBattle();
            return TRUE;
        }
    }

    return FALSE;
}

bool8 DoesCurrentMapHaveFishingMons(void)
{
    u16 headerId = GetCurrentMapWildMonHeaderId();

    if (headerId != HEADER_NONE && gWildMonHeaders[headerId].fishingMonsInfo != NULL)
        return TRUE;
    else
        return FALSE;
}

void FishingWildEncounter(u8 rod)
{
    u16 species;

    if (CheckFeebas() == TRUE || CheckFeebasRoute104() == TRUE)
    {
        u8 level = ChooseWildMonLevel(&sWildFeebas);

        species = sWildFeebas.species;
        CreateWildMon(species, level);
    }
    else if (DoMassOutbreakEncounterTest(OUTBREAK_FISHING) == TRUE)
    {
        species = gSaveBlock1Ptr->outbreakPokemonSpecies;
        SetUpMassOutbreakEncounter(0);
    }
    else
    {
        species = GenerateFishingWildMon(gWildMonHeaders[GetCurrentMapWildMonHeaderId()].fishingMonsInfo, rod);
    }
    IncrementGameStat(GAME_STAT_FISHING_ENCOUNTERS);
    SetPokemonAnglerSpecies(species);
    gFishingEncounterPending = TRUE;
    BattleSetup_StartWildBattle();
}

u16 GetLocalWildMon(bool8 *isWaterMon)
{
    u16 headerId;
    const struct WildPokemonInfo *landMonsInfo;
    const struct WildPokemonInfo *waterMonsInfo;

    *isWaterMon = FALSE;
    headerId = GetCurrentMapWildMonHeaderId();
    if (headerId == HEADER_NONE)
        return SPECIES_NONE;
    landMonsInfo = gWildMonHeaders[headerId].landMonsInfo;
    waterMonsInfo = gWildMonHeaders[headerId].waterMonsInfo;
    // Neither
    if (landMonsInfo == NULL && waterMonsInfo == NULL)
        return SPECIES_NONE;
    // Land Pokémon
    else if (landMonsInfo != NULL && waterMonsInfo == NULL)
        return landMonsInfo->wildPokemon[ChooseWildMonIndex_Land()].species;
    // Water Pokémon
    else if (landMonsInfo == NULL && waterMonsInfo != NULL)
    {
        *isWaterMon = TRUE;
        return waterMonsInfo->wildPokemon[ChooseWildMonIndex_WaterRock()].species;
    }
    // Either land or water Pokémon
    if ((Random() % 100) < 80)
    {
        return landMonsInfo->wildPokemon[ChooseWildMonIndex_Land()].species;
    }
    else
    {
        *isWaterMon = TRUE;
        return waterMonsInfo->wildPokemon[ChooseWildMonIndex_WaterRock()].species;
    }
}

u16 GetLocalWaterMon(void)
{
    u16 headerId = GetCurrentMapWildMonHeaderId();

    if (headerId != HEADER_NONE)
    {
        const struct WildPokemonInfo *waterMonsInfo = gWildMonHeaders[headerId].waterMonsInfo;

        if (waterMonsInfo)
            return waterMonsInfo->wildPokemon[ChooseWildMonIndex_WaterRock()].species;
    }
    return SPECIES_NONE;
}

bool8 UpdateRepelCounter(void)
{
    u16 steps;

    if (InBattlePike() || CurrentBattlePyramidLocation() != PYRAMID_LOCATION_NONE)
        return FALSE;
    if (InUnionRoom() == TRUE)
        return FALSE;

    steps = VarGet(VAR_REPEL_STEP_COUNT);

    if (steps != 0)
    {
        steps--;
        VarSet(VAR_REPEL_STEP_COUNT, steps);
        
        // Repellent Fog logic: add 10 steps every 20 steps if repel is still active
        if (FlagGet(FLAG_SYS_REPELLENT_FOG_ENABLED) && steps > 0)
        {
            sRepellentFogSteps++;
            if (sRepellentFogSteps >= 20)
            {
                steps += 10;
                VarSet(VAR_REPEL_STEP_COUNT, steps);
                sRepellentFogSteps = 0;
            }
        }
        
        if (steps == 0)
        {
            sRepellentFogSteps = 0;  // Reset counter when repel runs out
            ScriptContext_SetupScript(EventScript_RepelWoreOff);
            return TRUE;
        }
    }
    else
    {
        // Reset counter when no repel is active
        sRepellentFogSteps = 0;
    }
    return FALSE;
}

static bool8 IsWildLevelAllowedByRepel(u8 wildLevel)
{
    u8 i;

    if (!VarGet(VAR_REPEL_STEP_COUNT))
        return TRUE;

    for (i = 0; i < PARTY_SIZE; i++)
    {
        if (GetMonData(&gPlayerParty[i], MON_DATA_HP) && !GetMonData(&gPlayerParty[i], MON_DATA_IS_EGG))
        {
            u8 ourLevel = GetMonData(&gPlayerParty[i], MON_DATA_LEVEL);

            if (wildLevel < ourLevel)
                return FALSE;
            else
                return TRUE;
        }
    }

    return FALSE;
}

static bool8 IsAbilityAllowingEncounter(u8 level)
{
    u8 ability;

    if (GetMonData(&gPlayerParty[0], MON_DATA_SANITY_IS_EGG))
        return TRUE;

    ability = GetMonAbility(&gPlayerParty[0]);
    if (ability == ABILITY_KEEN_EYE || ability == ABILITY_INTIMIDATE)
    {
        u8 playerMonLevel = GetMonData(&gPlayerParty[0], MON_DATA_LEVEL);
        if (playerMonLevel > 5 && level <= playerMonLevel - 5 && !(Random() % 2))
            return FALSE;
    }

    return TRUE;
}

static bool8 IsWildMonAvailableAtTimeOfDay(const struct WildPokemon *wildMon)
{
    u8 timeOfDay = gSpeciesInfo[wildMon->species].timeOfDay;

    if (timeOfDay == TIME_OF_DAY_ENCOUNTER_ANY)
        return TRUE;
    if (gMapHeader.mapType == MAP_TYPE_UNDERGROUND)
        return TRUE;
    return (timeOfDay & (1 << gTimeOfDay)) != 0;
}

static bool8 TryGetRandomWildMonIndexByType(const struct WildPokemon *wildMon, u8 type, u8 numMon, u8 *monIndex)
{
    u8 validIndexes[numMon]; // variable length array, an interesting feature
    u8 i, validMonCount;

    for (i = 0; i < numMon; i++)
        validIndexes[i] = 0;

    for (validMonCount = 0, i = 0; i < numMon; i++)
    {
        if (gSpeciesInfo[wildMon[i].species].types[0] == type || gSpeciesInfo[wildMon[i].species].types[1] == type)
            validIndexes[validMonCount++] = i;
    }

    if (validMonCount == 0 || validMonCount == numMon)
        return FALSE;

    *monIndex = validIndexes[Random() % validMonCount];
    return TRUE;
}
#ifdef BUGFIX
static bool8 TryGetAbilityInfluencedWildMonIndex(const struct WildPokemon *wildMon, u8 type, u8 ability, u8 *monIndex, u32 size)
#else
static bool8 TryGetAbilityInfluencedWildMonIndex(const struct WildPokemon *wildMon, u8 type, u8 ability, u8 *monIndex)
#endif
{
    if (GetMonData(&gPlayerParty[0], MON_DATA_SANITY_IS_EGG))
        return FALSE;
    else if (GetMonAbility(&gPlayerParty[0]) != ability)
        return FALSE;
    else if (Random() % 2 != 0)
        return FALSE;

#ifdef BUGFIX
    return TryGetRandomWildMonIndexByType(wildMon, type, size, monIndex);
#else
    return TryGetRandomWildMonIndexByType(wildMon, type, NUM_LAND_MONS_ENCOUNTER_SLOTS, monIndex);
#endif
}

static void ApplyFluteEncounterRateMod(u32 *encRate)
{
    if (FlagGet(FLAG_SYS_ENC_UP_ITEM) == TRUE)
        *encRate += *encRate / 2;
    else if (FlagGet(FLAG_SYS_ENC_DOWN_ITEM) == TRUE)
        *encRate = *encRate / 2;
}

static void ApplyCleanseTagEncounterRateMod(u32 *encRate)
{
    // Repellent Fog takes priority over Cleanse Tag
    if (FlagGet(FLAG_SYS_REPELLENT_FOG_ENABLED))
    {
        *encRate = *encRate * 2 / 3;
    }
    else if (GetMonData(&gPlayerParty[0], MON_DATA_HELD_ITEM) == ITEM_CLEANSE_TAG)
    {
        *encRate = *encRate * 2 / 3;
    }
}

bool8 WasSweetScentBattle(void)
{
    return sSweetScentBattle;
}

void ClearSweetScentBattle(void)
{
    sSweetScentBattle = FALSE;
}

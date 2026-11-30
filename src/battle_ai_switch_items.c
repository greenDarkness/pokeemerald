#include "global.h"
#include "battle.h"
#include "battle_ai_script_commands.h"
#include "battle_ai_util.h"
#include "battle_anim.h"
#include "battle_controllers.h"
#include "battle_main.h"
#include "data.h"
#include "item.h"
#include "pokemon.h"
#include "random.h"
#include "util.h"
#include "constants/abilities.h"
#include "constants/battle_ai.h"
#include "constants/battle_move_effects.h"
#include "constants/hold_effects.h"
#include "constants/item_effects.h"
#include "constants/items.h"
#include "constants/moves.h"

// this file's functions
static bool8 ShouldUseItem(void);

// Chances out of 100 for the AI to go through with a switch it has a reason for. The lower they
// are the harder it is to tell what it's going to do.
#define SWITCH_CHANCE_ABSORBS_MOVE          66
#define SWITCH_CHANCE_FOE_CHARGING          50
#define SWITCH_CHANCE_BAD_ODDS              50
#define SWITCH_CHANCE_ENCORED_INTO_ATTACK   50
#define SWITCH_CHANCE_ATTACK_SHARPLY_DOWN   50
#define SWITCH_CHANCE_BADLY_POISONED        50
#define SWITCH_CHANCE_CURSED                50
#define SWITCH_CHANCE_NIGHTMARE             33
#define SWITCH_CHANCE_SEEDED                25
#define SWITCH_CHANCE_INFATUATED            66
#define SWITCH_CHANCE_NATURAL_CURE          25 // 66 if asleep, frozen or badly poisoned
// A mon that has raised its stats is less willing to give them up
#define SWITCH_CHANCE_STATS_RAISED_DIVISOR  3

// Why a mon is being picked from the party
enum
{
    SWITCH_OPTIONAL,  // the mon that is out could stay
    SWITCH_FORCED,    // it has to leave, and its replacement comes in on the foe's attack
    SWITCH_AFTER_KO,  // it fainted: its replacement gets to act before it's hit
};

// What a mon in the party has going for it as a replacement, best last
enum
{
    SWITCHIN_ANY,
    SWITCHIN_DAMAGES,                // can at least hurt the foe
    SWITCHIN_BATON_PASS,             // lasts long enough to pass something on
    SWITCHIN_WINS,                   // every one from here on is expected to beat the foe
    SWITCHIN_DEFENSIVE,              // takes more than three hits
    SWITCHIN_TYPE_MATCHUP,           // resists the foe's types
    SWITCHIN_TYPE_MATCHUP_EFFECTIVE, // and hits it super effectively
    SWITCHIN_SLOW_THREATEN,          // faints it in two hits
    SWITCHIN_FAST_THREATEN,          // and outspeeds it
    SWITCHIN_SLOW_REVENGE_KILLER,    // faints it in one hit
    SWITCHIN_REVENGE_KILLER,         // before it can move
    SWITCHIN_TRAPPER,                // keeps it from getting away
};

// How a fight between a mon and the foe is expected to go
struct Matchup
{
    s32 bestDamage;    // the most the mon does to the foe with one attack
    s32 foeDamage;     // the most the foe does to it
    u16 turnsToKOFoe;  // 0 if it can't
    u16 hitsToKOMon;   // 0 if the foe can't
    u16 typeMatchup;   // see AI_GetTypeMatchup
    bool8 isFaster;
    bool8 hasSuperEffectiveMove;
    bool8 hasBatonPass;
};

struct SwitchContext
{
    struct Pokemon *party;
    u8 firstId;
    u8 lastId; // + 1
    u8 battlerIn1;
    u8 battlerIn2;
    u8 foe;
    bool8 justSwitchedIn;
    bool8 hasCurrentMatchup;
    bool8 hasBestMon;
    u8 bestMonId;
    u8 bestMonCategory;
    struct Matchup currentMatchup;
    struct Matchup candidateMatchup;
    struct BattlePokemon foeMon;    // the foe as far as the AI knows it
    struct BattlePokemon candidate;
};

// (kept off the stack, which the AI is reached with little to spare of)
static EWRAM_DATA struct SwitchContext sSwitch = {0};

static bool32 RandomPercent(u32 percent)
{
    return Random() % 100 < percent;
}

// Sets up what the rest of this file works with for gActiveBattler
static void InitSwitchContext(void)
{
    u8 position = GetBattlerPosition(gActiveBattler);

    memset(&sSwitch, 0, sizeof(sSwitch));
    sSwitch.battlerIn1 = gActiveBattler;
    sSwitch.battlerIn2 = gActiveBattler;
    sSwitch.foe = GetBattlerAtPosition(BATTLE_OPPOSITE(position));
    if (gBattleTypeFlags & BATTLE_TYPE_DOUBLE)
    {
        u8 partner = GetBattlerAtPosition(BATTLE_PARTNER(position));

        if (!(gAbsentBattlerFlags & gBitTable[partner]))
            sSwitch.battlerIn2 = partner;
        if ((gAbsentBattlerFlags & gBitTable[sSwitch.foe]) || gBattleMons[sSwitch.foe].hp == 0)
            sSwitch.foe = BATTLE_PARTNER(sSwitch.foe);
    }

    if (gBattleTypeFlags & (BATTLE_TYPE_TWO_OPPONENTS | BATTLE_TYPE_TOWER_LINK_MULTI))
    {
        if ((gActiveBattler & BIT_FLANK) == B_FLANK_LEFT)
            sSwitch.firstId = 0, sSwitch.lastId = PARTY_SIZE / 2;
        else
            sSwitch.firstId = PARTY_SIZE / 2, sSwitch.lastId = PARTY_SIZE;
    }
    else
    {
        sSwitch.firstId = 0, sSwitch.lastId = PARTY_SIZE;
    }

    if (GetBattlerSide(gActiveBattler) == B_SIDE_PLAYER)
        sSwitch.party = gPlayerParty;
    else
        sSwitch.party = gEnemyParty;

    AI_GetMonAsSeenByFoe(sSwitch.foe, &sSwitch.foeMon);
}

static bool32 CanSwitchToMon(s32 monId)
{
    struct Pokemon *mon = &sSwitch.party[monId];
    u16 species;

    if (GetMonData(mon, MON_DATA_HP) == 0)
        return FALSE;
    species = GetMonData(mon, MON_DATA_SPECIES_OR_EGG);
    if (species == SPECIES_NONE || species == SPECIES_EGG)
        return FALSE;
    if (monId == gBattlerPartyIndexes[sSwitch.battlerIn1] || monId == gBattlerPartyIndexes[sSwitch.battlerIn2])
        return FALSE;
    if (monId == *(gBattleStruct->monToSwitchIntoId + sSwitch.battlerIn1)
     || monId == *(gBattleStruct->monToSwitchIntoId + sSwitch.battlerIn2))
        return FALSE;
    return TRUE;
}

static bool8 SwitchTo(u8 monId)
{
    *(gBattleStruct->AI_monToSwitchIntoId + gActiveBattler) = monId;
    BtlController_EmitTwoReturnValues(B_COMM_TO_ENGINE, B_ACTION_SWITCH, 0);
    return TRUE;
}

static bool32 HasMoveWithEffect(u8 battler, u8 effect)
{
    s32 i;

    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        if (gBattleMons[battler].moves[i] != MOVE_NONE && gBattleMons[battler].pp[i] != 0
         && gBattleMoves[gBattleMons[battler].moves[i]].effect == effect)
            return TRUE;
    }
    return FALSE;
}

// What entering the battle would cost a mon of the AI's side
static u32 GetSpikesDamage(const struct BattlePokemon *mon)
{
    u8 side = GetBattlerSide(gActiveBattler);
    u32 damage;

    if (!(gSideStatuses[side] & SIDE_STATUS_SPIKES)
     || mon->types[0] == TYPE_FLYING || mon->types[1] == TYPE_FLYING
     || mon->ability == ABILITY_LEVITATE)
        return 0;

    damage = mon->maxHP / ((5 - gSideTimers[side].spikesAmount) * 2);
    return max(damage, 1);
}

// Works out how mon, as battler (the one that is out or one that would replace it), does against
// the foe. Only what the AI has seen of the foe counts, see AI_CalcBestDamageFromFoe.
static void GetMatchup(struct BattlePokemon *mon, u8 battler, struct Matchup *matchup)
{
    struct BattlePokemon *foeMon = &sSwitch.foeMon;
    u8 foe = sSwitch.foe;
    u32 foeHp = gBattleMons[foe].hp;
    u16 bestMove = MOVE_NONE, foeMove;
    u8 unusableMoves = 0;
    s32 i, damage;

    memset(matchup, 0, sizeof(*matchup));
    if (mon == &gBattleMons[battler])
    {
        unusableMoves = CheckMoveLimitations(battler, 0, MOVE_LIMITATIONS_ALL);
        if (gDisableStructs[battler].encoredMove != MOVE_NONE)
        {
            for (i = 0; i < MAX_MON_MOVES; i++)
            {
                if (mon->moves[i] != gDisableStructs[battler].encoredMove)
                    unusableMoves |= gBitTable[i];
            }
        }
    }

    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        u16 move = mon->moves[i];
        u32 turns;

        if (move == MOVE_NONE || mon->pp[i] == 0 || (unusableMoves & gBitTable[i]))
            continue;
        if (gBattleMoves[move].effect == EFFECT_BATON_PASS)
            matchup->hasBatonPass = TRUE;
        // (a fight isn't won by blowing up, or with a punch that needs the foe to hold off)
        if (gBattleMoves[move].effect == EFFECT_EXPLOSION || gBattleMoves[move].effect == EFFECT_FOCUS_PUNCH)
            continue;

        damage = AI_CalcDamage(mon, foeMon, move, battler, foe);
        if (damage == 0)
            continue;
        damage = max(1, damage * AI_DAMAGE_ROLL / 100);
        if (AI_GetMoveEffectiveness(mon, foeMon, move) >= AI_EFFECTIVENESS_x2)
            matchup->hasSuperEffectiveMove = TRUE;
        if (damage > matchup->bestDamage)
            matchup->bestDamage = damage;

        turns = AI_GetTurnsToKO(move, damage, foeHp);
        if (turns != 0
         && (matchup->turnsToKOFoe == 0 || turns < matchup->turnsToKOFoe
          || (turns == matchup->turnsToKOFoe && gBattleMoves[move].priority > gBattleMoves[bestMove].priority)))
        {
            matchup->turnsToKOFoe = turns;
            bestMove = move;
        }
    }

    matchup->foeDamage = AI_CalcBestDamageFromFoe(foeMon, foe, mon, battler, &foeMove) * AI_DAMAGE_ROLL / 100;
    matchup->hitsToKOMon = min(AI_GetHitsToKO(matchup->foeDamage, mon->hp), 0xFFFF);
    matchup->isFaster = AI_IsFaster(mon, battler, bestMove, &gBattleMons[foe], foe, foeMove);
    matchup->typeMatchup = AI_GetTypeMatchup(foeMon, mon);
}

// Whether the mon comes out of the fight on top if the foe gets a number of hits in before it starts
static bool32 WinsMatchup(const struct Matchup *matchup, u32 hitsTakenFirst)
{
    if (matchup->turnsToKOFoe == 0)
        return FALSE;
    if (matchup->hitsToKOMon == 0)
        return TRUE;
    // (the last turn's hit never comes if the mon is the one that moves first)
    return matchup->hitsToKOMon > hitsTakenFirst + matchup->turnsToKOFoe - (matchup->isFaster ? 1 : 0);
}

static struct Matchup *GetCurrentMatchup(void)
{
    if (!sSwitch.hasCurrentMatchup)
    {
        GetMatchup(&gBattleMons[gActiveBattler], gActiveBattler, &sSwitch.currentMatchup);
        sSwitch.hasCurrentMatchup = TRUE;
    }
    return &sSwitch.currentMatchup;
}

static bool32 DoesCurrentMonWin(void)
{
    if (gBattleMons[gActiveBattler].status1 & (STATUS1_SLEEP | STATUS1_FREEZE))
        return FALSE;
    return WinsMatchup(GetCurrentMatchup(), 0);
}

// Faints the foe this turn, before it can do anything
static bool32 IsCurrentMonAboutToWin(void)
{
    struct Matchup *matchup = GetCurrentMatchup();

    if (gBattleMons[gActiveBattler].status1 & (STATUS1_SLEEP | STATUS1_FREEZE))
        return FALSE;
    return matchup->turnsToKOFoe == 1 && matchup->isFaster;
}

static bool32 CanTrapFoe(const struct BattlePokemon *mon)
{
    const struct BattlePokemon *foeMon = &sSwitch.foeMon;
    struct Pokemon *foeParty;
    s32 i;

    switch (mon->ability)
    {
    case ABILITY_SHADOW_TAG:
        break;
    case ABILITY_ARENA_TRAP:
        if (foeMon->types[0] == TYPE_FLYING || foeMon->types[1] == TYPE_FLYING || foeMon->ability == ABILITY_LEVITATE)
            return FALSE;
        break;
    case ABILITY_MAGNET_PULL:
        if (foeMon->types[0] != TYPE_STEEL && foeMon->types[1] != TYPE_STEEL)
            return FALSE;
        break;
    default:
        return FALSE;
    }

    // It only matters if the foe has somewhere to go
    foeParty = (GetBattlerSide(sSwitch.foe) == B_SIDE_PLAYER) ? gPlayerParty : gEnemyParty;
    for (i = 0; i < PARTY_SIZE; i++)
    {
        u16 species = GetMonData(&foeParty[i], MON_DATA_SPECIES_OR_EGG);

        if (species != SPECIES_NONE && species != SPECIES_EGG && GetMonData(&foeParty[i], MON_DATA_HP) != 0
         && i != gBattlerPartyIndexes[sSwitch.foe]
         && (!(gBattleTypeFlags & BATTLE_TYPE_DOUBLE) || i != gBattlerPartyIndexes[BATTLE_PARTNER(sSwitch.foe)]))
            return TRUE;
    }
    return FALSE;
}

// Goes through the mons that could come in and finds the one with the most going for it against
// the foe, into sSwitch.bestMonId (PARTY_SIZE if there is none at all) and sSwitch.bestMonCategory.
static void EvaluateParty(u32 switchType)
{
    bool32 isFreeSwitch = (switchType == SWITCH_AFTER_KO);
    u32 bestScore = 0;
    s32 i;

    sSwitch.bestMonId = PARTY_SIZE;
    sSwitch.bestMonCategory = SWITCHIN_ANY;

    for (i = sSwitch.firstId; i < sSwitch.lastId; i++)
    {
        struct BattlePokemon *mon = &sSwitch.candidate;
        struct Matchup *matchup = &sSwitch.candidateMatchup;
        u32 category, tiebreak, score, hits, spikesDamage;

        if (!CanSwitchToMon(i))
            continue;

        AI_GetPartyMonAsSwitchin(&sSwitch.party[i], mon);
        // (an item that was knocked off stays off)
        if (gWishFutureKnock.knockedOffMons[GetBattlerSide(gActiveBattler)] & gBitTable[i])
            mon->item = ITEM_NONE;
        spikesDamage = GetSpikesDamage(mon);
        if (spikesDamage >= mon->hp)
        {
            // It wouldn't make it in: only if there is nothing else
            if (sSwitch.bestMonId == PARTY_SIZE)
                sSwitch.bestMonId = i;
            continue;
        }
        mon->hp -= spikesDamage;

        GetMatchup(mon, gActiveBattler, matchup);
        hits = (matchup->hitsToKOMon == 0) ? 0xFF : min(matchup->hitsToKOMon, 0xFF);

        category = (matchup->bestDamage != 0) ? SWITCHIN_DAMAGES : SWITCHIN_ANY;
        if (matchup->hasBatonPass && (hits > 2 || (matchup->isFaster && hits > 1)))
            category = SWITCHIN_BATON_PASS;
        if (!(mon->status1 & (STATUS1_SLEEP | STATUS1_FREEZE)) && WinsMatchup(matchup, isFreeSwitch ? 0 : 1))
        {
            category = SWITCHIN_WINS;
            if (!isFreeSwitch && hits > 3)
                category = SWITCHIN_DEFENSIVE;
            if (matchup->typeMatchup < AI_TYPE_MATCHUP_NEUTRAL)
                category = matchup->hasSuperEffectiveMove ? SWITCHIN_TYPE_MATCHUP_EFFECTIVE : SWITCHIN_TYPE_MATCHUP;
            if (isFreeSwitch && matchup->turnsToKOFoe == 2)
                category = matchup->isFaster ? SWITCHIN_FAST_THREATEN : SWITCHIN_SLOW_THREATEN;
            if (isFreeSwitch && matchup->turnsToKOFoe == 1)
                category = matchup->isFaster ? SWITCHIN_REVENGE_KILLER : SWITCHIN_SLOW_REVENGE_KILLER;
            if (CanTrapFoe(mon))
                category = SWITCHIN_TRAPPER;
        }

        // Between two mons with the same thing going for them
        switch (category)
        {
        case SWITCHIN_ANY:
        case SWITCHIN_DAMAGES:
            // The one that does the most, as long as it isn't brought down right away
            tiebreak = min(matchup->bestDamage, 0x7FFF);
            if (hits > (isFreeSwitch ? 1 : 2))
                tiebreak |= 0x8000;
            break;
        case SWITCHIN_TYPE_MATCHUP:
        case SWITCHIN_TYPE_MATCHUP_EFFECTIVE:
            tiebreak = 0x1000 - matchup->typeMatchup;
            break;
        default:
            // The one that lasts the longest, then the one that is done the soonest
            tiebreak = hits * 16 + 15 - min(matchup->turnsToKOFoe, 15);
            break;
        }

        score = (category << 16) + tiebreak + 1;
        if (score > bestScore)
        {
            bestScore = score;
            sSwitch.bestMonId = i;
            sSwitch.bestMonCategory = category;
        }
    }
}

// The mon to bring in for one that could just as well stay: PARTY_SIZE unless there is one that
// is expected to beat the foe after taking a hit on the way in.
static u8 GetGoodMonToSwitchTo(void)
{
    if (!sSwitch.hasBestMon)
    {
        EvaluateParty(SWITCH_OPTIONAL);
        sSwitch.hasBestMon = TRUE;
    }
    if (sSwitch.bestMonCategory < SWITCHIN_WINS)
        return PARTY_SIZE;
    return sSwitch.bestMonId;
}

static bool8 SwitchToGoodMon(void)
{
    u8 monId = GetGoodMonToSwitchTo();

    if (monId == PARTY_SIZE)
        return FALSE;
    return SwitchTo(monId);
}

static bool8 ShouldSwitchIfPerishSong(void)
{
    if (gStatuses3[gActiveBattler] & STATUS3_PERISH_SONG
        && gDisableStructs[gActiveBattler].perishSongTimer == 0)
        return SwitchTo(PARTY_SIZE);

    return FALSE;
}

static bool8 ShouldSwitchIfWonderGuard(void)
{
    u8 opposingBattler = sSwitch.foe;
    u8 moveFlags;
    s32 i, j;
    u16 move;

    if (gBattleTypeFlags & BATTLE_TYPE_DOUBLE)
        return FALSE;
    if (AI_GetKnownAbility(opposingBattler) != ABILITY_WONDER_GUARD)
        return FALSE;

    // Check if Pokémon has a super effective move.
    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        move = gBattleMons[gActiveBattler].moves[i];
        if (move == MOVE_NONE)
            continue;

        moveFlags = AI_TypeCalc(move, gBattleMons[opposingBattler].species, ABILITY_WONDER_GUARD);
        if (moveFlags & MOVE_RESULT_SUPER_EFFECTIVE)
            return FALSE;
    }

    // Find a Pokémon in the party that has a super effective move.
    for (i = sSwitch.firstId; i < sSwitch.lastId; i++)
    {
        if (!CanSwitchToMon(i))
            continue;

        for (j = 0; j < MAX_MON_MOVES; j++)
        {
            move = GetMonData(&sSwitch.party[i], MON_DATA_MOVE1 + j);
            if (move == MOVE_NONE)
                continue;

            moveFlags = AI_TypeCalc(move, gBattleMons[opposingBattler].species, ABILITY_WONDER_GUARD);
            if (moveFlags & MOVE_RESULT_SUPER_EFFECTIVE && Random() % 3 < 2)
                return SwitchTo(i); // We found a mon.
        }
    }

    return FALSE; // There is not a single Pokémon in the party that has a super effective move against a mon with Wonder Guard.
}

static bool8 HasSuperEffectiveMoveAgainstOpponents(void)
{
    u8 opposingBattler = GetBattlerAtPosition(BATTLE_OPPOSITE(GetBattlerPosition(gActiveBattler)));
    s32 i, j;

    for (i = 0; i < 2; i++, opposingBattler = BATTLE_PARTNER(opposingBattler))
    {
        if (i == 1 && !(gBattleTypeFlags & BATTLE_TYPE_DOUBLE))
            break;
        if (gAbsentBattlerFlags & gBitTable[opposingBattler])
            continue;

        for (j = 0; j < MAX_MON_MOVES; j++)
        {
            u16 move = gBattleMons[gActiveBattler].moves[j];

            if (move != MOVE_NONE
             && (AI_TypeCalc(move, gBattleMons[opposingBattler].species, AI_GetKnownAbility(opposingBattler)) & MOVE_RESULT_SUPER_EFFECTIVE))
                return TRUE;
        }
    }
    return FALSE;
}

static bool32 AreStatsRaised(void)
{
    u8 buffedStatsValue = 0;
    s32 i;

    for (i = 0; i < NUM_BATTLE_STATS; i++)
    {
        if (gBattleMons[gActiveBattler].statStages[i] > DEFAULT_STAT_STAGE)
            buffedStatsValue += gBattleMons[gActiveBattler].statStages[i] - DEFAULT_STAT_STAGE;
    }

    return (buffedStatsValue >= 2);
}

static u32 GetSwitchChance(u32 percent)
{
    if (AreStatsRaised())
        percent /= SWITCH_CHANCE_STATS_RAISED_DIVISOR;
    return percent;
}

// After being hit by a move that an ability of a mon in the party would take for it
static bool8 FindMonThatAbsorbsOpponentsMove(void)
{
    u16 move = gLastLandedMoves[gActiveBattler];
    u8 absorbingTypeAbility;
    s32 i;

    if (move == MOVE_NONE || move == MOVE_UNAVAILABLE || gBattleMoves[move].power == 0)
        return FALSE;

    switch (gLastHitByType[gActiveBattler])
    {
    case TYPE_FIRE:
        absorbingTypeAbility = ABILITY_FLASH_FIRE;
        break;
    case TYPE_WATER:
        absorbingTypeAbility = ABILITY_WATER_ABSORB;
        break;
    case TYPE_ELECTRIC:
        absorbingTypeAbility = ABILITY_VOLT_ABSORB;
        break;
    case TYPE_GROUND:
        absorbingTypeAbility = ABILITY_LEVITATE;
        break;
    default:
        return FALSE;
    }

    if (gBattleMons[gActiveBattler].ability == absorbingTypeAbility)
        return FALSE;
    if (AreStatsRaised())
        return FALSE;
    if (HasSuperEffectiveMoveAgainstOpponents() && Random() % 3 != 0)
        return FALSE;
    if (DoesCurrentMonWin())
        return FALSE;

    for (i = sSwitch.firstId; i < sSwitch.lastId; i++)
    {
        u16 species;

        if (!CanSwitchToMon(i))
            continue;

        species = GetMonData(&sSwitch.party[i], MON_DATA_SPECIES);
        if (gSpeciesInfo[species].abilities[GetMonData(&sSwitch.party[i], MON_DATA_ABILITY_NUM)] == absorbingTypeAbility
         && RandomPercent(SWITCH_CHANCE_ABSORBS_MOVE))
            return SwitchTo(i); // we found a mon.
    }

    return FALSE;
}

// Nothing the mon has does anything to the foe
static bool8 ShouldSwitchIfAllMovesBad(void)
{
    // (running the moves through AI_CheckBadMove only when it has no attack that plainly works)
    if (GetCurrentMatchup()->bestDamage != 0 || !BattleAI_AreAllMovesBad())
        return FALSE;

    // Anything that can hurt the foe is better
    GetGoodMonToSwitchTo();
    if (sSwitch.bestMonCategory == SWITCHIN_ANY)
        return FALSE;
    return SwitchTo(sSwitch.bestMonId);
}

// Something is wearing the mon down that leaving the battle gets rid of
static bool8 ShouldSwitchIfBadlyStatused(void)
{
    struct BattlePokemon *mon = &gBattleMons[gActiveBattler];
    u8 holdEffect = GetItemHoldEffect(mon->item);
    u32 chance = 0;

    // About to be put to sleep by Yawn, with nothing it can do about that
    if ((gStatuses3[gActiveBattler] & STATUS3_YAWN)
     && !(mon->status1 & STATUS1_ANY)
     && mon->hp > mon->maxHP / 3
     && mon->ability != ABILITY_INSOMNIA && mon->ability != ABILITY_VITAL_SPIRIT
     && mon->ability != ABILITY_NATURAL_CURE && mon->ability != ABILITY_SHED_SKIN && mon->ability != ABILITY_EARLY_BIRD
     && holdEffect != HOLD_EFFECT_CURE_SLP && holdEffect != HOLD_EFFECT_CURE_STATUS
     && !HasMoveWithEffect(gActiveBattler, EFFECT_SLEEP_TALK) && !HasMoveWithEffect(gActiveBattler, EFFECT_SNORE)
     && !IsCurrentMonAboutToWin()
     && SwitchToGoodMon())
        return TRUE;

    if ((mon->status1 & STATUS1_TOXIC_COUNTER) >= STATUS1_TOXIC_TURN(2) && mon->hp >= mon->maxHP / 3)
        chance = SWITCH_CHANCE_BADLY_POISONED;
    else if (mon->status2 & STATUS2_CURSED)
        chance = SWITCH_CHANCE_CURSED;
    else if (mon->status2 & STATUS2_INFATUATION)
        chance = SWITCH_CHANCE_INFATUATED;
    else if (mon->status2 & STATUS2_NIGHTMARE)
        chance = SWITCH_CHANCE_NIGHTMARE;
    else if (gStatuses3[gActiveBattler] & STATUS3_LEECHSEED)
        chance = SWITCH_CHANCE_SEEDED;

    if (chance == 0 || !RandomPercent(GetSwitchChance(chance)) || IsCurrentMonAboutToWin())
        return FALSE;
    return SwitchToGoodMon();
}

static bool8 ShouldSwitchIfNaturalCure(void)
{
    struct BattlePokemon *mon = &gBattleMons[gActiveBattler];
    u32 chance;

    if (mon->ability != ABILITY_NATURAL_CURE || !(mon->status1 & STATUS1_ANY))
        return FALSE;

    if (mon->status1 & (STATUS1_SLEEP | STATUS1_FREEZE | STATUS1_TOXIC_POISON))
        chance = 66;
    else if (mon->hp >= mon->maxHP / 2)
        chance = SWITCH_CHANCE_NATURAL_CURE;
    else
        return FALSE;

    if (!RandomPercent(GetSwitchChance(chance)) || IsCurrentMonAboutToWin())
        return FALSE;
    if (SwitchToGoodMon())
        return TRUE;
    // A mon that can't move has nothing to lose by it
    if (mon->status1 & (STATUS1_SLEEP | STATUS1_FREEZE))
        return SwitchTo(PARTY_SIZE);
    return FALSE;
}

static bool8 ShouldSwitchIfEncored(void)
{
    u16 move = gDisableStructs[gActiveBattler].encoredMove;

    if (move == MOVE_NONE)
        return FALSE;

    // Stuck doing no damage
    if (gBattleMoves[move].power == 0)
        return SwitchTo(PARTY_SIZE);

    if (AI_GetMoveEffectiveness(&gBattleMons[gActiveBattler], &sSwitch.foeMon, move) >= AI_EFFECTIVENESS_x2)
        return FALSE;
    if (!RandomPercent(SWITCH_CHANCE_ENCORED_INTO_ATTACK))
        return FALSE;
    return SwitchToGoodMon();
}

// Locked by a Choice Band into a move that does no damage (one that does but can't hurt the foe
// is caught by ShouldSwitchIfAllMovesBad)
static bool8 ShouldSwitchIfChoiceLocked(void)
{
    u16 move = gBattleStruct->choicedMove[gActiveBattler];

    if (move == MOVE_NONE || move == MOVE_UNAVAILABLE
     || GetItemHoldEffect(gBattleMons[gActiveBattler].item) != HOLD_EFFECT_CHOICE_BAND)
        return FALSE;
    if (gBattleMoves[move].power != 0)
        return FALSE;
    return SwitchTo(PARTY_SIZE);
}

// The stats it attacks with have been brought down far enough to make it harmless
static bool8 ShouldSwitchIfAttackingStatsLowered(void)
{
    struct BattlePokemon *mon = &gBattleMons[gActiveBattler];
    s32 stage = MIN_STAT_STAGE - 1;
    s32 i;

    // The better off of the stats its attacks go by (ones that do set damage go by neither)
    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        u16 move = mon->moves[i];

        if (move != MOVE_NONE && gBattleMoves[move].power > 1)
        {
            s32 moveStage = mon->statStages[IS_TYPE_PHYSICAL(AI_GetMoveType(mon, move)) ? STAT_ATK : STAT_SPATK];

            if (moveStage > stage)
                stage = moveStage;
        }
    }

    if (stage < MIN_STAT_STAGE || stage > DEFAULT_STAT_STAGE - 2)
        return FALSE;
    if (stage < DEFAULT_STAT_STAGE - 2)
        return SwitchTo(PARTY_SIZE);
    if (!RandomPercent(SWITCH_CHANCE_ATTACK_SHARPLY_DOWN))
        return FALSE;
    return SwitchToGoodMon();
}

// The checks below are about the mon being in a losing fight. They are left out of double
// battles, where that isn't a fight between two mons, and for a mon that has only just come in:
// it was picked for this, and going back and forth gets the AI nowhere.
static bool32 CanSwitchOnOdds(void)
{
    if (gBattleTypeFlags & BATTLE_TYPE_DOUBLE)
        return FALSE;
    if (sSwitch.justSwitchedIn)
        return FALSE;
    return TRUE;
}

// The foe is spending this turn charging a move or out of reach: nothing is lost by switching
static bool8 ShouldSwitchIfFoeIsCharging(void)
{
    u8 foe = sSwitch.foe;

    if (!CanSwitchOnOdds())
        return FALSE;
    if (!(gStatuses3[foe] & STATUS3_SEMI_INVULNERABLE)
     && !((gBattleMons[foe].status2 & STATUS2_MULTIPLETURNS) && AI_IsChargingMove(gLockedMoves[foe])))
        return FALSE;
    if (DoesCurrentMonWin() || !RandomPercent(SWITCH_CHANCE_FOE_CHARGING))
        return FALSE;
    return SwitchToGoodMon();
}

static bool8 ShouldSwitchIfTrapperInParty(void)
{
    u8 foe = sSwitch.foe;

    if (!CanSwitchOnOdds())
        return FALSE;
    // Already held in place
    if ((gBattleMons[foe].status2 & (STATUS2_WRAPPED | STATUS2_ESCAPE_PREVENTION)) || (gStatuses3[foe] & STATUS3_ROOTED))
        return FALSE;
    if (DoesCurrentMonWin())
        return FALSE;
    if (GetGoodMonToSwitchTo() == PARTY_SIZE || sSwitch.bestMonCategory != SWITCHIN_TRAPPER)
        return FALSE;
    return SwitchTo(sSwitch.bestMonId);
}

// Moves worth staying in a bad matchup to get off
static bool32 HasImportantStatusMove(void)
{
    bool32 canStatusFoe = !(gBattleMons[sSwitch.foe].status1 & STATUS1_ANY);
    s32 i;

    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        u16 move = gBattleMons[gActiveBattler].moves[i];

        if (move == MOVE_NONE || gBattleMons[gActiveBattler].pp[i] == 0)
            continue;

        switch (gBattleMoves[move].effect)
        {
        case EFFECT_SLEEP:
        case EFFECT_TOXIC:
        case EFFECT_PARALYZE:
        case EFFECT_WILL_O_WISP:
        case EFFECT_YAWN:
            if (canStatusFoe)
                return TRUE;
            break;
        case EFFECT_REFLECT:
        case EFFECT_LIGHT_SCREEN:
        case EFFECT_SPIKES:
        case EFFECT_LEECH_SEED:
        case EFFECT_EXPLOSION:
        case EFFECT_TRICK:
            return TRUE;
        case EFFECT_FAKE_OUT:
            if (gDisableStructs[gActiveBattler].isFirstTurn)
                return TRUE;
            break;
        }
    }
    return FALSE;
}

// The mon is losing to the foe and still has enough HP to be worth keeping for later
static bool8 ShouldSwitchIfHasBadOdds(void)
{
    struct BattlePokemon *mon = &gBattleMons[gActiveBattler];
    struct Matchup *matchup;

    if (!CanSwitchOnOdds())
        return FALSE;
    if (mon->hp < mon->maxHP / 2)
        return FALSE;
    if (DoesCurrentMonWin())
        return FALSE;

    matchup = GetCurrentMatchup();
    // Either it's knocked out in one hit, or its types are against it and it has nothing to answer with
    if (matchup->hitsToKOMon != 1
     && (matchup->typeMatchup <= AI_TYPE_MATCHUP_NEUTRAL || matchup->hasSuperEffectiveMove || HasImportantStatusMove()))
        return FALSE;

    if (!RandomPercent(SWITCH_CHANCE_BAD_ODDS))
        return FALSE;
    return SwitchToGoodMon();
}

static bool8 ShouldSwitch(void)
{
    s32 i;

    if (gBattleMons[gActiveBattler].status2 & (STATUS2_WRAPPED | STATUS2_ESCAPE_PREVENTION))
        return FALSE;
    if (gStatuses3[gActiveBattler] & STATUS3_ROOTED)
        return FALSE;
    if (ABILITY_ON_OPPOSING_FIELD(gActiveBattler, ABILITY_SHADOW_TAG))
        return FALSE;
    if (ABILITY_ON_OPPOSING_FIELD(gActiveBattler, ABILITY_ARENA_TRAP)
     && !IS_BATTLER_OF_TYPE(gActiveBattler, TYPE_FLYING)
     && gBattleMons[gActiveBattler].ability != ABILITY_LEVITATE)
        return FALSE;
    if (ABILITY_ON_FIELD2(ABILITY_MAGNET_PULL))
    {
        if (IS_BATTLER_OF_TYPE(gActiveBattler, TYPE_STEEL))
            return FALSE;
    }
    if (gBattleTypeFlags & BATTLE_TYPE_ARENA)
        return FALSE;

    for (i = sSwitch.firstId; i < sSwitch.lastId; i++)
    {
        if (CanSwitchToMon(i))
            break;
    }
    if (i == sSwitch.lastId)
        return FALSE;

    if (ShouldSwitchIfPerishSong())
        return TRUE;
    if (ShouldSwitchIfWonderGuard())
        return TRUE;
    // Not if the Spikes would finish it off when it comes back
    if (GetSpikesDamage(&gBattleMons[gActiveBattler]) >= gBattleMons[gActiveBattler].hp)
        return FALSE;
    if (FindMonThatAbsorbsOpponentsMove())
        return TRUE;
    if (ShouldSwitchIfAllMovesBad())
        return TRUE;
    if (ShouldSwitchIfBadlyStatused())
        return TRUE;
    if (ShouldSwitchIfNaturalCure())
        return TRUE;
    if (ShouldSwitchIfEncored())
        return TRUE;
    if (ShouldSwitchIfChoiceLocked())
        return TRUE;
    if (ShouldSwitchIfAttackingStatsLowered())
        return TRUE;
    if (ShouldSwitchIfFoeIsCharging())
        return TRUE;
    if (ShouldSwitchIfTrapperInParty())
        return TRUE;
    if (ShouldSwitchIfHasBadOdds())
        return TRUE;

    return FALSE;
}

void AI_TrySwitchOrUseItem(void)
{
    // (looking abilities up changes this, and it isn't the AI's to change)
    u8 savedLastUsedAbility = gLastUsedAbility;

    InitSwitchContext();
    sSwitch.justSwitchedIn = (gBattleResources->battleHistory->justSwitchedIn & gBitTable[gActiveBattler]) != 0;
    gBattleResources->battleHistory->justSwitchedIn &= ~gBitTable[gActiveBattler];

    if (gBattleTypeFlags & BATTLE_TYPE_TRAINER)
    {
        if (ShouldSwitch())
        {
            if (*(gBattleStruct->AI_monToSwitchIntoId + gActiveBattler) == PARTY_SIZE)
            {
                s32 monToSwitchId = GetMostSuitableMonToSwitchInto();
                if (monToSwitchId == PARTY_SIZE)
                {
                    for (monToSwitchId = sSwitch.firstId; monToSwitchId < sSwitch.lastId; monToSwitchId++)
                    {
                        if (CanSwitchToMon(monToSwitchId))
                            break;
                    }
                }

                *(gBattleStruct->AI_monToSwitchIntoId + gActiveBattler) = monToSwitchId;
            }

            *(gBattleStruct->monToSwitchIntoId + gActiveBattler) = *(gBattleStruct->AI_monToSwitchIntoId + gActiveBattler);
            gLastUsedAbility = savedLastUsedAbility;
            return;
        }
        else if (ShouldUseItem())
        {
            gLastUsedAbility = savedLastUsedAbility;
            return;
        }
    }

    gLastUsedAbility = savedLastUsedAbility;
    BtlController_EmitTwoReturnValues(B_COMM_TO_ENGINE, B_ACTION_USE_MOVE, BATTLE_OPPOSITE(gActiveBattler) << 8);
}

// Picks the mon to send out for gActiveBattler when it has to be replaced: after it faints, for
// Baton Pass and for the AI's own switches that don't name one. PARTY_SIZE if there is none.
u8 GetMostSuitableMonToSwitchInto(void)
{
    u8 savedLastUsedAbility = gLastUsedAbility;

    if (*(gBattleStruct->monToSwitchIntoId + gActiveBattler) != PARTY_SIZE)
        return *(gBattleStruct->monToSwitchIntoId + gActiveBattler);
    if (gBattleTypeFlags & BATTLE_TYPE_ARENA)
        return gBattlerPartyIndexes[gActiveBattler] + 1;

    InitSwitchContext();
    EvaluateParty(gBattleMons[gActiveBattler].hp == 0 ? SWITCH_AFTER_KO : SWITCH_FORCED);
    gLastUsedAbility = savedLastUsedAbility;
    return sSwitch.bestMonId;
}

u8 GetAI_ItemType(u16 itemId, const u8 *itemEffect)
{
    if (itemId == ITEM_FULL_RESTORE)
        return AI_ITEM_FULL_RESTORE;
    else if (itemEffect[4] & ITEM4_HEAL_HP)
        return AI_ITEM_HEAL_HP;
    else if (itemEffect[3] & ITEM3_STATUS_ALL)
        return AI_ITEM_CURE_CONDITION;
    else if (itemEffect[0] & (ITEM0_DIRE_HIT | ITEM0_X_ATTACK) || itemEffect[1] != 0 || itemEffect[2] != 0)
        return AI_ITEM_X_STAT;
    else if (itemEffect[3] & ITEM3_GUARD_SPEC)
        return AI_ITEM_GUARD_SPEC;
    else
        return AI_ITEM_NOT_RECOGNIZABLE;
}

void SetupAIItemFlags(u8 battler, u16 item, const u8 *itemEffects)
{
    u8 itemType = GetAI_ItemType(item, itemEffects);
    *(gBattleStruct->AI_itemType + battler / 2) = itemType;

    switch (itemType)
    {
    case AI_ITEM_CURE_CONDITION:
        *(gBattleStruct->AI_itemFlags + battler / 2) = 0;
        if (itemEffects[3] & ITEM3_SLEEP && gBattleMons[battler].status1 & STATUS1_SLEEP)
            *(gBattleStruct->AI_itemFlags + battler / 2) |= (1 << AI_HEAL_SLEEP);
        if (itemEffects[3] & ITEM3_POISON && (gBattleMons[battler].status1 & (STATUS1_POISON | STATUS1_TOXIC_POISON)))
            *(gBattleStruct->AI_itemFlags + battler / 2) |= (1 << AI_HEAL_POISON);
        if (itemEffects[3] & ITEM3_BURN && gBattleMons[battler].status1 & STATUS1_BURN)
            *(gBattleStruct->AI_itemFlags + battler / 2) |= (1 << AI_HEAL_BURN);
        if (itemEffects[3] & ITEM3_FREEZE && gBattleMons[battler].status1 & STATUS1_FREEZE)
            *(gBattleStruct->AI_itemFlags + battler / 2) |= (1 << AI_HEAL_FREEZE);
        if (itemEffects[3] & ITEM3_PARALYSIS && gBattleMons[battler].status1 & STATUS1_PARALYSIS)
            *(gBattleStruct->AI_itemFlags + battler / 2) |= (1 << AI_HEAL_PARALYSIS);
        if (itemEffects[3] & ITEM3_CONFUSION && gBattleMons[battler].status2 & STATUS2_CONFUSION)
            *(gBattleStruct->AI_itemFlags + battler / 2) |= (1 << AI_HEAL_CONFUSION);
        break;
    case AI_ITEM_X_STAT:
        *(gBattleStruct->AI_itemFlags + battler / 2) = 0;
        if (itemEffects[0] & ITEM0_X_ATTACK)
            *(gBattleStruct->AI_itemFlags + battler / 2) |= (1 << AI_X_ATTACK);
        if (itemEffects[1] & ITEM1_X_DEFEND)
            *(gBattleStruct->AI_itemFlags + battler / 2) |= (1 << AI_X_DEFEND);
        if (itemEffects[1] & ITEM1_X_SPEED)
            *(gBattleStruct->AI_itemFlags + battler / 2) |= (1 << AI_X_SPEED);
        if (itemEffects[2] & ITEM2_X_SPATK)
            *(gBattleStruct->AI_itemFlags + battler / 2) |= (1 << AI_X_SPATK);
        if (itemEffects[2] & ITEM2_X_ACCURACY)
            *(gBattleStruct->AI_itemFlags + battler / 2) |= (1 << AI_X_ACCURACY);
        if (itemEffects[0] & ITEM0_DIRE_HIT)
            *(gBattleStruct->AI_itemFlags + battler / 2) |= (1 << AI_DIRE_HIT);
        break;
    default:
        break;
    }
}

// Whether the foe is expected to bring the mon down with its next hit even if it has this much HP
static bool32 WouldFaintWithHp(u32 hp)
{
    return GetCurrentMatchup()->foeDamage >= hp;
}

static bool8 ShouldUseItem(void)
{
    struct Pokemon *party;
    s32 i;
    u8 validMons = 0;
    bool8 shouldUse = FALSE;

    if (gBattleTypeFlags & BATTLE_TYPE_INGAME_PARTNER && GetBattlerPosition(gActiveBattler) == B_POSITION_PLAYER_RIGHT)
        return FALSE;

    if (GetBattlerSide(gActiveBattler) == B_SIDE_PLAYER)
        party = gPlayerParty;
    else
        party = gEnemyParty;

    for (i = 0; i < PARTY_SIZE; i++)
    {
        if (GetMonData(&party[i], MON_DATA_HP) != 0
            && GetMonData(&party[i], MON_DATA_SPECIES_OR_EGG) != SPECIES_NONE
            && GetMonData(&party[i], MON_DATA_SPECIES_OR_EGG) != SPECIES_EGG)
        {
            validMons++;
        }
    }

    for (i = 0; i < MAX_TRAINER_ITEMS; i++)
    {
        u16 item;
        const u8 *itemEffects;
        u8 paramOffset;
        u8 battlerSide;

        if (i != 0 && validMons > (gBattleResources->battleHistory->itemsNo - i) + 1)
            continue;
        item = gBattleResources->battleHistory->trainerItems[i];
        if (item == ITEM_NONE)
            continue;
        if (gItemEffectTable[item - ITEM_POTION] == NULL)
            continue;

        if (item == ITEM_ENIGMA_BERRY)
            itemEffects = gSaveBlock1Ptr->enigmaBerry.itemEffect;
        else
            itemEffects = gItemEffectTable[item - ITEM_POTION];

        *(gBattleStruct->AI_itemType + gActiveBattler / 2) = GetAI_ItemType(item, itemEffects);

        switch (*(gBattleStruct->AI_itemType + gActiveBattler / 2))
        {
        case AI_ITEM_FULL_RESTORE:
            if (gBattleMons[gActiveBattler].hp >= gBattleMons[gActiveBattler].maxHP / 4)
                break;
            if (gBattleMons[gActiveBattler].hp == 0)
                break;
            // Healing only to faint all the same is a turn better spent attacking
            if (WouldFaintWithHp(gBattleMons[gActiveBattler].maxHP))
                break;
            shouldUse = TRUE;
            break;
        case AI_ITEM_HEAL_HP:
            paramOffset = GetItemEffectParamOffset(item, 4, ITEM4_HEAL_HP);
            if (paramOffset == 0)
                break;
            if (gBattleMons[gActiveBattler].hp == 0)
                break;
            if (gBattleMons[gActiveBattler].hp < gBattleMons[gActiveBattler].maxHP / 4 || gBattleMons[gActiveBattler].maxHP - gBattleMons[gActiveBattler].hp > itemEffects[paramOffset])
            {
                u32 hp = gBattleMons[gActiveBattler].hp;

                switch (itemEffects[paramOffset])
                {
                case ITEM6_HEAL_HP_FULL:
                    hp = gBattleMons[gActiveBattler].maxHP;
                    break;
                case ITEM6_HEAL_HP_HALF:
                    hp += gBattleMons[gActiveBattler].maxHP / 2;
                    break;
                default:
                    hp += itemEffects[paramOffset];
                    break;
                }
                if (!WouldFaintWithHp(min(hp, gBattleMons[gActiveBattler].maxHP)))
                    shouldUse = TRUE;
            }
            break;
        case AI_ITEM_CURE_CONDITION:
            SetupAIItemFlags(gActiveBattler, item, itemEffects);
            if (*(gBattleStruct->AI_itemFlags + gActiveBattler / 2) != 0)
                shouldUse = TRUE;
            break;
        case AI_ITEM_X_STAT:
            if (gDisableStructs[gActiveBattler].isFirstTurn == 0)
                break;
            // No use to a mon that won't be around for it
            if (GetCurrentMatchup()->hitsToKOMon == 1)
                break;
            SetupAIItemFlags(gActiveBattler, item, itemEffects);
            shouldUse = TRUE;
            break;
        case AI_ITEM_GUARD_SPEC:
            battlerSide = GetBattlerSide(gActiveBattler);
            if (gDisableStructs[gActiveBattler].isFirstTurn != 0 && gSideTimers[battlerSide].mistTimer == 0)
                shouldUse = TRUE;
            break;
        case AI_ITEM_NOT_RECOGNIZABLE:
            return FALSE;
        }

        // Not instead of finishing the foe off before it can move
        if (shouldUse && IsCurrentMonAboutToWin())
            return FALSE;

        if (shouldUse)
        {
            BtlController_EmitTwoReturnValues(B_COMM_TO_ENGINE, B_ACTION_USE_ITEM, 0);
            *(gBattleStruct->chosenItem + (gActiveBattler / 2) * 2) = item;
            gBattleResources->battleHistory->trainerItems[i] = ITEM_NONE;
            return shouldUse;
        }
    }

    return FALSE;
}

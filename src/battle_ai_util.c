#include "global.h"
#include "battle.h"
#include "battle_anim.h"
#include "battle_ai_util.h"
#include "battle_interface.h"
#include "battle_main.h"
#include "battle_util.h"
#include "event_data.h"
#include "item.h"
#include "pokedex.h"
#include "pokemon.h"
#include "constants/abilities.h"
#include "constants/battle_ai.h"
#include "constants/battle_move_effects.h"
#include "constants/hold_effects.h"
#include "constants/items.h"
#include "constants/moves.h"

#define BATTLE_HISTORY ((struct BattleHistory *)(gBattleResources->battleHistory))

// Stands in for an attack that hasn't been seen yet, see AI_CalcBestDamageFromFoe
#define ASSUMED_MOVE MOVE_POUND

u8 AI_GetKnownAbility(u8 battler)
{
    u16 species = gBattleMons[battler].species;
    u8 ability = BATTLE_HISTORY->abilities[battler];

    // A recorded ability that is no longer the mon's own was traded or copied away in plain sight
    if (ability != ABILITY_NONE && ability == gBattleMons[battler].ability)
        return ability;

    // The AI can tell it's being held in place, like in the original
    ability = gBattleMons[battler].ability;
    if (ability == ABILITY_SHADOW_TAG || ability == ABILITY_MAGNET_PULL || ability == ABILITY_ARENA_TRAP)
        return ability;

    if (gBattleMons[battler].status2 & STATUS2_TRANSFORMED)
        return ABILITY_NONE;
    if (gSpeciesInfo[species].abilities[1] == ABILITY_NONE
     || gSpeciesInfo[species].abilities[1] == gSpeciesInfo[species].abilities[0])
        return gSpeciesInfo[species].abilities[0];

    return ABILITY_NONE;
}

u8 AI_GetKnownHoldEffect(u8 battler)
{
    u8 holdEffect = BATTLE_HISTORY->itemEffects[battler];
    u8 actualHoldEffect;

    if (gBattleMons[battler].item == ITEM_ENIGMA_BERRY)
        actualHoldEffect = gEnigmaBerries[battler].holdEffect;
    else
        actualHoldEffect = GetItemHoldEffect(gBattleMons[battler].item);

    // The item was since used up, knocked off or swapped, which the AI saw as well
    if (holdEffect != actualHoldEffect)
        return HOLD_EFFECT_NONE;
    return holdEffect;
}

// Whether mon is the one battling as battler (or a copy of it) rather than one from the party
// being tried out in its place, which AI_GetPartyMonAsSwitchin leaves without a personality.
static bool32 IsMonOut(const struct BattlePokemon *mon, u8 battler)
{
    return mon->species == gBattleMons[battler].species && mon->personality == gBattleMons[battler].personality;
}

// The battler with what its opponents can't have seen taken out: an ability it hasn't shown and
// its item. Its stats are left as they are, like the original AI does.
void AI_GetMonAsSeenByFoe(u8 battler, struct BattlePokemon *dst)
{
    *dst = gBattleMons[battler];
    dst->ability = AI_GetKnownAbility(battler);
    dst->item = ITEM_NONE;
}

void AI_GetPartyMonAsSwitchin(struct Pokemon *mon, struct BattlePokemon *dst)
{
    s32 i;
    bool32 needsIVs = FALSE, needsFriendship = FALSE;

    memset(dst, 0, sizeof(*dst));
    dst->species = GetMonData(mon, MON_DATA_SPECIES);
    dst->item = GetMonData(mon, MON_DATA_HELD_ITEM);
    dst->level = GetMonData(mon, MON_DATA_LEVEL);
    dst->hp = GetMonData(mon, MON_DATA_HP);
    dst->maxHP = GetMonData(mon, MON_DATA_MAX_HP);
    dst->attack = GetMonData(mon, MON_DATA_ATK);
    dst->defense = GetMonData(mon, MON_DATA_DEF);
    dst->speed = GetMonData(mon, MON_DATA_SPEED);
    dst->spAttack = GetMonData(mon, MON_DATA_SPATK);
    dst->spDefense = GetMonData(mon, MON_DATA_SPDEF);
    dst->status1 = GetMonData(mon, MON_DATA_STATUS);
    dst->abilityNum = GetMonData(mon, MON_DATA_ABILITY_NUM);
    dst->ability = gSpeciesInfo[dst->species].abilities[dst->abilityNum];
    dst->types[0] = gSpeciesInfo[dst->species].types[0];
    dst->types[1] = gSpeciesInfo[dst->species].types[1];

    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        dst->moves[i] = GetMonData(mon, MON_DATA_MOVE1 + i);
        dst->pp[i] = GetMonData(mon, MON_DATA_PP1 + i);
        switch (gBattleMoves[dst->moves[i]].effect)
        {
        case EFFECT_HIDDEN_POWER:
            needsIVs = TRUE;
            break;
        case EFFECT_RETURN:
        case EFFECT_FRUSTRATION:
            needsFriendship = TRUE;
            break;
        }
    }
    for (i = 0; i < NUM_BATTLE_STATS; i++)
        dst->statStages[i] = DEFAULT_STAT_STAGE;

    // (each of these has to decrypt the mon, so they're only read for the moves that use them)
    if (needsIVs)
    {
        dst->hpIV = GetMonData(mon, MON_DATA_HP_IV);
        dst->attackIV = GetMonData(mon, MON_DATA_ATK_IV);
        dst->defenseIV = GetMonData(mon, MON_DATA_DEF_IV);
        dst->speedIV = GetMonData(mon, MON_DATA_SPEED_IV);
        dst->spAttackIV = GetMonData(mon, MON_DATA_SPATK_IV);
        dst->spDefenseIV = GetMonData(mon, MON_DATA_SPDEF_IV);
    }
    if (needsFriendship)
        dst->friendship = GetMonData(mon, MON_DATA_FRIENDSHIP);
}

u8 AI_GetMoveType(const struct BattlePokemon *atk, u16 move)
{
    u8 type, typeBits;

    switch (gBattleMoves[move].effect)
    {
    case EFFECT_HIDDEN_POWER:
        typeBits = ((atk->hpIV & 1) << 0)
                 | ((atk->attackIV & 1) << 1)
                 | ((atk->defenseIV & 1) << 2)
                 | ((atk->speedIV & 1) << 3)
                 | ((atk->spAttackIV & 1) << 4)
                 | ((atk->spDefenseIV & 1) << 5);
        type = ((NUMBER_OF_MON_TYPES - 3) * typeBits) / 63 + 1;
        if (type >= TYPE_MYSTERY)
            type++;
        return type;
    case EFFECT_WEATHER_BALL:
        if (WEATHER_HAS_EFFECT)
        {
            if (gBattleWeather & B_WEATHER_RAIN)
                return TYPE_WATER;
            if (gBattleWeather & B_WEATHER_SANDSTORM)
                return TYPE_ROCK;
            if (gBattleWeather & B_WEATHER_SUN)
                return TYPE_FIRE;
            if (gBattleWeather & B_WEATHER_HAIL)
                return TYPE_ICE;
        }
        break;
    }
    return gBattleMoves[move].type;
}

// How every type does against a mon of two given types, as AI_EFFECTIVENESS_*. Going through
// gTypeEffectiveness for each move the AI looks at adds up, so it's done once for a pair of
// types and kept for the pairs asked about last (the mons in a matchup, mostly).
struct TypeChart
{
    u8 types[2];
    bool8 foresight;
    bool8 isSet;
    u8 effectiveness[NUMBER_OF_MON_TYPES];
};

#define NUM_TYPE_CHARTS 8

static EWRAM_DATA struct TypeChart sTypeCharts[NUM_TYPE_CHARTS] = {0};
static EWRAM_DATA u8 sNextTypeChart = 0;

static const u8 *GetTypeChart(u8 type1, u8 type2, bool32 foresight)
{
    struct TypeChart *chart;
    s32 i;

    for (i = 0; i < NUM_TYPE_CHARTS; i++)
    {
        chart = &sTypeCharts[i];
        if (chart->isSet && chart->types[0] == type1 && chart->types[1] == type2 && chart->foresight == foresight)
            return chart->effectiveness;
    }

    chart = &sTypeCharts[sNextTypeChart];
    sNextTypeChart = (sNextTypeChart + 1) % NUM_TYPE_CHARTS;
    chart->types[0] = type1;
    chart->types[1] = type2;
    chart->foresight = foresight;
    chart->isSet = TRUE;
    for (i = 0; i < NUMBER_OF_MON_TYPES; i++)
        chart->effectiveness[i] = AI_EFFECTIVENESS_x1;

    for (i = 0; TYPE_EFFECT_ATK_TYPE(i) != TYPE_ENDTABLE; i += 3)
    {
        u8 atkType = TYPE_EFFECT_ATK_TYPE(i);

        if (atkType == TYPE_FORESIGHT)
        {
            // (the entries after this are the immunities Foresight does away with)
            if (foresight)
                break;
        }
        else if (atkType < NUMBER_OF_MON_TYPES)
        {
            if (TYPE_EFFECT_DEF_TYPE(i) == type1)
                chart->effectiveness[atkType] = chart->effectiveness[atkType] * TYPE_EFFECT_MULTIPLIER(i) / TYPE_MUL_NORMAL;
            if (TYPE_EFFECT_DEF_TYPE(i) == type2 && type1 != type2)
                chart->effectiveness[atkType] = chart->effectiveness[atkType] * TYPE_EFFECT_MULTIPLIER(i) / TYPE_MUL_NORMAL;
        }
    }
    return chart->effectiveness;
}

// How well a type does against a mon, as one of AI_EFFECTIVENESS_*. An ability the defender is
// known to have that stops the move counts as x0.
static u8 GetEffectivenessOnMon(u8 moveType, u16 move, const struct BattlePokemon *def)
{
    u32 effectiveness = AI_EFFECTIVENESS_x1;

    if (moveType < NUMBER_OF_MON_TYPES)
        effectiveness = GetTypeChart(def->types[0], def->types[1], (def->status2 & STATUS2_FORESIGHT) != 0)[moveType];

    switch (def->ability)
    {
    case ABILITY_LEVITATE:
        if (moveType == TYPE_GROUND && gBattleMoves[move].power != 0)
            return AI_EFFECTIVENESS_x0;
        break;
    case ABILITY_VOLT_ABSORB:
        if (moveType == TYPE_ELECTRIC && gBattleMoves[move].power != 0)
            return AI_EFFECTIVENESS_x0;
        break;
    case ABILITY_WATER_ABSORB:
        if (moveType == TYPE_WATER && gBattleMoves[move].power != 0)
            return AI_EFFECTIVENESS_x0;
        break;
    case ABILITY_FLASH_FIRE:
        if (moveType == TYPE_FIRE && !(def->status1 & STATUS1_FREEZE))
            return AI_EFFECTIVENESS_x0;
        break;
    case ABILITY_WONDER_GUARD:
        if (effectiveness < AI_EFFECTIVENESS_x2 && gBattleMoves[move].power != 0)
            return AI_EFFECTIVENESS_x0;
        break;
    case ABILITY_SOUNDPROOF:
        if (move == MOVE_HYPER_VOICE || move == MOVE_SNORE || move == MOVE_UPROAR)
            return AI_EFFECTIVENESS_x0;
        break;
    case ABILITY_DAMP:
        if (gBattleMoves[move].effect == EFFECT_EXPLOSION)
            return AI_EFFECTIVENESS_x0;
        break;
    }
    return effectiveness;
}

u8 AI_GetMoveEffectiveness(const struct BattlePokemon *atk, const struct BattlePokemon *def, u16 move)
{
    if (move == MOVE_STRUGGLE)
        return AI_EFFECTIVENESS_x1;
    return GetEffectivenessOnMon(AI_GetMoveType(atk, move), move, def);
}

// How attacks of atk's own types do against def: both types' effectiveness added up, so that
// AI_TYPE_MATCHUP_NEUTRAL is even and less is better for def. An immunity counts as x0.1.
u32 AI_GetTypeMatchup(const struct BattlePokemon *atk, const struct BattlePokemon *def)
{
    u32 matchup[2];
    s32 i;

    for (i = 0; i < 2; i++)
    {
        if (i == 1 && atk->types[1] == atk->types[0])
        {
            matchup[1] = matchup[0];
            break;
        }
        matchup[i] = GetEffectivenessOnMon(atk->types[i], ASSUMED_MOVE, def);
        if (matchup[i] == AI_EFFECTIVENESS_x0)
            matchup[i] = AI_EFFECTIVENESS_x1 / 10;
    }
    return matchup[0] + matchup[1];
}

// The damage calculation sits under the deepest calls the AI makes, and the stack it's reached
// with is small (see ld_script.ld): what it has to keep across CalculateBaseDamage is kept here.
// Nothing in it calls back into the AI.
struct DamageCalc
{
    u32 savedFlags;
    u16 savedCurrentMove;
    u16 savedMovePower;
    u8 savedCritMultiplier;
    u8 savedTarget;
    u8 savedLastUsedAbility;
    u8 effectiveness;
    bool8 isOut;
    // What AI_CalcDamage works out about a move
    u8 type;
    u8 multiplier;
    u16 power; // 0 leaves the move's own
    s32 fixedDamage;
};

static EWRAM_DATA struct DamageCalc sCalc = {0};

// CalculateBaseDamage with everything it reads on the side set up for it and put back afterwards
// (the AI also picks its switch-ins in the middle of a turn, when those are in use), plus STAB
// and type effectiveness.
static s32 CalcDamageOfType(struct BattlePokemon *atk, struct BattlePokemon *def, u16 move, u16 power, u8 type, u8 battlerAtk, u8 battlerDef)
{
    s32 damage;

    sCalc.effectiveness = GetEffectivenessOnMon(type, move, def);
    if (sCalc.effectiveness == AI_EFFECTIVENESS_x0)
        return 0;

    sCalc.isOut = IsMonOut(atk, battlerAtk);
    sCalc.savedCurrentMove = gCurrentMove;
    sCalc.savedMovePower = gBattleMovePower;
    sCalc.savedCritMultiplier = gCritMultiplier;
    sCalc.savedTarget = gBattlerTarget;
    sCalc.savedLastUsedAbility = gLastUsedAbility;
    sCalc.savedFlags = gBattleResources->flags->flags[battlerAtk];

    gCurrentMove = move;
    gCritMultiplier = 1;
    gBattlerTarget = battlerDef;
    // Flash Fire's boost belongs to the mon that is out now
    if (!sCalc.isOut)
        gBattleResources->flags->flags[battlerAtk] &= ~RESOURCE_FLAG_FLASH_FIRE;

    damage = CalculateBaseDamage(atk, def, move, gSideStatuses[GET_BATTLER_SIDE(battlerDef)], power,
                                 type | F_DYNAMIC_TYPE_SET, battlerAtk, battlerDef);

    gCurrentMove = sCalc.savedCurrentMove;
    gBattleMovePower = sCalc.savedMovePower;
    gCritMultiplier = sCalc.savedCritMultiplier;
    gBattlerTarget = sCalc.savedTarget;
    gLastUsedAbility = sCalc.savedLastUsedAbility;
    gBattleResources->flags->flags[battlerAtk] = sCalc.savedFlags;

    if (sCalc.isOut && (gStatuses3[battlerAtk] & STATUS3_CHARGED_UP) && type == TYPE_ELECTRIC)
        damage *= 2;
    if (atk->types[0] == type || atk->types[1] == type)
        damage = damage * 15 / 10;

    damage = damage * sCalc.effectiveness / AI_EFFECTIVENESS_x1;
    if (damage == 0)
        damage = 1;
    return damage;
}

// Works out what AI_CalcDamage needs to know about a move into sCalc: its type, a power or a set
// amount of damage if those aren't the move's own, and what to multiply the result by.
// FALSE if the move can't do damage as things stand.
static bool32 GetMoveDamageParams(const struct BattlePokemon *atk, const struct BattlePokemon *def, u16 move, u8 battlerAtk)
{
    bool32 isOut = IsMonOut(atk, battlerAtk);
    s32 i;

    sCalc.type = AI_GetMoveType(atk, move);
    sCalc.power = 0;
    sCalc.fixedDamage = -1;
    sCalc.multiplier = 1;

    switch (gBattleMoves[move].effect)
    {
    case EFFECT_OHKO:
    case EFFECT_COUNTER:
    case EFFECT_MIRROR_COAT:
    case EFFECT_BIDE:
        return FALSE;
    case EFFECT_DREAM_EATER:
        if (!(def->status1 & STATUS1_SLEEP))
            return FALSE;
        break;
    case EFFECT_SNORE:
        if (!(atk->status1 & STATUS1_SLEEP))
            return FALSE;
        break;
    case EFFECT_FAKE_OUT:
        if (isOut && !gDisableStructs[battlerAtk].isFirstTurn)
            return FALSE;
        break;
    case EFFECT_SPIT_UP:
        if (!isOut || gDisableStructs[battlerAtk].stockpileCounter == 0)
            return FALSE;
        sCalc.power = 100 * gDisableStructs[battlerAtk].stockpileCounter;
        break;
    case EFFECT_DRAGON_RAGE:
        sCalc.fixedDamage = 40;
        break;
    case EFFECT_SONICBOOM:
        sCalc.fixedDamage = 20;
        break;
    case EFFECT_LEVEL_DAMAGE:
    case EFFECT_PSYWAVE:
        sCalc.fixedDamage = atk->level;
        break;
    case EFFECT_SUPER_FANG:
        sCalc.fixedDamage = max(1, def->hp / 2);
        break;
    case EFFECT_ENDEAVOR:
        sCalc.fixedDamage = (def->hp > atk->hp) ? def->hp - atk->hp : 0;
        break;
    case EFFECT_HIDDEN_POWER:
        sCalc.power = ((atk->hpIV & 2) >> 1)
              | ((atk->attackIV & 2) << 0)
              | ((atk->defenseIV & 2) << 1)
              | ((atk->speedIV & 2) << 2)
              | ((atk->spAttackIV & 2) << 3)
              | ((atk->spDefenseIV & 2) << 4);
        sCalc.power = (40 * sCalc.power) / 63 + 30;
        break;
    case EFFECT_RETURN:
        sCalc.power = 10 * atk->friendship / 25;
        break;
    case EFFECT_FRUSTRATION:
        sCalc.power = 10 * (MAX_FRIENDSHIP - atk->friendship) / 25;
        break;
    case EFFECT_FLAIL:
        // Same steps as sFlailHpScaleToPowerTable
        i = GetScaledHPFraction(atk->hp, atk->maxHP, 48);
        if (i <= 1)
            sCalc.power = 200;
        else if (i <= 4)
            sCalc.power = 150;
        else if (i <= 9)
            sCalc.power = 100;
        else if (i <= 16)
            sCalc.power = 80;
        else if (i <= 32)
            sCalc.power = 40;
        else
            sCalc.power = 20;
        break;
    case EFFECT_ERUPTION:
        sCalc.power = max(1, atk->hp * gBattleMoves[move].power / atk->maxHP);
        break;
    case EFFECT_LOW_KICK:
        // Same steps as sWeightToDamageTable
        i = GetPokedexHeightWeight(SpeciesToNationalPokedexNum(def->species), 1);
        if (i < 100)
            sCalc.power = 20;
        else if (i < 250)
            sCalc.power = 40;
        else if (i < 500)
            sCalc.power = 60;
        else if (i < 1000)
            sCalc.power = 80;
        else if (i < 2000)
            sCalc.power = 100;
        else
            sCalc.power = 120;
        break;
    case EFFECT_MAGNITUDE:
        sCalc.power = 70; // what it comes to on average
        break;
    case EFFECT_PRESENT:
        sCalc.power = 50;
        break;
    case EFFECT_WEATHER_BALL:
        if (sCalc.type != TYPE_NORMAL)
            sCalc.multiplier = 2;
        break;
    case EFFECT_FACADE:
        if (atk->status1 & (STATUS1_POISON | STATUS1_BURN | STATUS1_PARALYSIS | STATUS1_TOXIC_POISON))
            sCalc.multiplier = 2;
        break;
    case EFFECT_SMELLINGSALT:
        if ((def->status1 & STATUS1_PARALYSIS) && !(def->status2 & STATUS2_SUBSTITUTE))
            sCalc.multiplier = 2;
        break;
    case EFFECT_DOUBLE_HIT:
    case EFFECT_TWINEEDLE:
        sCalc.multiplier = 2;
        break;
    case EFFECT_MULTI_HIT:
        sCalc.multiplier = 3;
        break;
    case EFFECT_TRIPLE_KICK:
        sCalc.multiplier = 6; // 10 + 20 + 30
        break;
    }

    return TRUE;
}

// The damage a move would do before the random roll, 0 if it can't do any or it can't be told
// (Counter, one-hit KO moves...). atk and def can be copies of mons that aren't out, battlerAtk
// and battlerDef are then the battlers they would replace.
s32 AI_CalcDamage(struct BattlePokemon *atk, struct BattlePokemon *def, u16 move, u8 battlerAtk, u8 battlerDef)
{
    if (move == MOVE_NONE || gBattleMoves[move].power == 0)
        return 0;
    if (!GetMoveDamageParams(atk, def, move, battlerAtk))
        return 0;

    if (sCalc.fixedDamage >= 0)
    {
        if (GetEffectivenessOnMon(sCalc.type, move, def) == AI_EFFECTIVENESS_x0)
            return 0;
        return sCalc.fixedDamage;
    }

    return CalcDamageOfType(atk, def, move, sCalc.power, sCalc.type, battlerAtk, battlerDef) * sCalc.multiplier;
}

// The most damage the AI can expect a foe to do to def with one attack, going by the moves it has
// seen from it. Until it has seen all four it also counts on an attack of each of the foe's own
// types, since nearly every mon carries those; how strong depends on the level.
// foeMon is the foe from AI_GetMonAsSeenByFoe. bestMove is MOVE_NONE if it's one of the guesses.
s32 AI_CalcBestDamageFromFoe(struct BattlePokemon *foeMon, u8 foe, struct BattlePokemon *def, u8 battlerDef, u16 *bestMove)
{
    u16 *knownMoves = BATTLE_HISTORY->usedMoves[foe].moves;
    s32 i, damage, bestDamage = 0;
    u32 numKnown = 0;

    *bestMove = MOVE_NONE;
    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        if (knownMoves[i] == MOVE_NONE)
            continue;
        numKnown++;
        // Focus Punch is no threat to something that is attacking it
        if (gBattleMoves[knownMoves[i]].effect == EFFECT_FOCUS_PUNCH)
            continue;

        damage = AI_CalcDamage(foeMon, def, knownMoves[i], foe, battlerDef);
        if (damage > bestDamage)
        {
            bestDamage = damage;
            *bestMove = knownMoves[i];
        }
    }

    if (numKnown < MAX_MON_MOVES)
    {
        u16 power = min(90, 40 + foeMon->level);

        for (i = 0; i < 2; i++)
        {
            if (i == 1 && foeMon->types[1] == foeMon->types[0])
                break;
            damage = CalcDamageOfType(foeMon, def, ASSUMED_MOVE, power, foeMon->types[i], foe, battlerDef);
            if (damage > bestDamage)
            {
                bestDamage = damage;
                *bestMove = MOVE_NONE;
            }
        }
    }
    return bestDamage;
}

// 0 if it can't be done
u32 AI_GetHitsToKO(s32 damage, u32 hp)
{
    if (damage <= 0)
        return 0;
    return (hp + damage - 1) / damage;
}

// How many turns it takes to faint something with an attack that does this much, counting the
// ones spent charging up or recharging. 0 if it can't be done.
u32 AI_GetTurnsToKO(u16 move, s32 damage, u32 hp)
{
    u32 hits = AI_GetHitsToKO(damage, hp);

    if (gBattleMoves[move].effect == EFFECT_RECHARGE)
        return hits * 2 - (hits != 0);
    if (gBattleMoves[move].effect == EFFECT_SEMI_INVULNERABLE || AI_IsChargingMove(move))
        return hits * 2;
    return hits;
}

// Same as GetWhoStrikesFirst, less the Quick Claw
static u32 GetSpeed(const struct BattlePokemon *mon, u8 battler)
{
    u32 speed = mon->speed;

    if (WEATHER_HAS_EFFECT
     && ((mon->ability == ABILITY_SWIFT_SWIM && gBattleWeather & B_WEATHER_RAIN)
      || (mon->ability == ABILITY_CHLOROPHYLL && gBattleWeather & B_WEATHER_SUN)))
        speed *= 2;

    speed = speed * gStatStageRatios[mon->statStages[STAT_SPEED]][0] / gStatStageRatios[mon->statStages[STAT_SPEED]][1];

    if (GetBattlerSide(battler) == B_SIDE_PLAYER)
    {
        if (!(gBattleTypeFlags & (BATTLE_TYPE_LINK | BATTLE_TYPE_RECORDED_LINK | BATTLE_TYPE_FRONTIER))
         && FlagGet(FLAG_BADGE03_GET))
            speed = (speed * 110) / 100;
        if (FlagGet(FLAG_SYS_MACHO_GEAR_ENABLED))
            speed /= 2;
    }
    if (GetBattlerSide(battler) != B_SIDE_PLAYER || !FlagGet(FLAG_SYS_MACHO_GEAR_ENABLED))
    {
        if (GetItemHoldEffect(mon->item) == HOLD_EFFECT_MACHO_BRACE)
            speed /= 2;
    }

    if (mon->status1 & STATUS1_PARALYSIS)
        speed /= 4;
    return speed;
}

// Whether mon1 using move1 would go before mon2 using move2 (MOVE_NONE for no move in particular)
bool32 AI_IsFaster(const struct BattlePokemon *mon1, u8 battler1, u16 move1, const struct BattlePokemon *mon2, u8 battler2, u16 move2)
{
    s8 priority1 = gBattleMoves[move1].priority;
    s8 priority2 = gBattleMoves[move2].priority;

    if (priority1 != priority2)
        return priority1 > priority2;
    return GetSpeed(mon1, battler1) > GetSpeed(mon2, battler2);
}

// Moves that spend a turn out in the open first
bool32 AI_IsChargingMove(u16 move)
{
    switch (gBattleMoves[move].effect)
    {
    case EFFECT_RAZOR_WIND:
    case EFFECT_SKY_ATTACK:
    case EFFECT_SKULL_BASH:
        return TRUE;
    case EFFECT_SOLAR_BEAM:
        return !(WEATHER_HAS_EFFECT && gBattleWeather & B_WEATHER_SUN);
    }
    return FALSE;
}

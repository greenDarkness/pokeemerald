#include "global.h"
#include "battle.h"
#include "battle_anim.h"
#include "battle_ai_script_commands.h"
#include "battle_ai_util.h"
#include "battle_factory.h"
#include "battle_setup.h"
#include "data.h"
#include "item.h"
#include "pokemon.h"
#include "random.h"
#include "recorded_battle.h"
#include "util.h"
#include "constants/abilities.h"
#include "constants/battle_ai.h"
#include "constants/battle_move_effects.h"
#include "constants/hold_effects.h"
#include "constants/items.h"
#include "constants/moves.h"

#define AI_ACTION_DONE          (1 << 0)
#define AI_ACTION_FLEE          (1 << 1)
#define AI_ACTION_WATCH         (1 << 2)
#define AI_ACTION_DO_NOT_ATTACK (1 << 3)

#define AI_THINKING_STRUCT ((struct AI_ThinkingStruct *)(gBattleResources->ai))
#define BATTLE_HISTORY ((struct BattleHistory *)(gBattleResources->battleHistory))

// A move scored this low or lower isn't worth using: everything in AI_CheckBadMove that says a
// move will fail takes at least this much off
#define AI_BAD_MOVE_SCORE 95

// AI states
enum
{
    AIState_SettingUp,
    AIState_Processing,
    AIState_FinishedProcessing,
    AIState_DoNotProcess
};

/*
gAIScriptPtr is a pointer to the next battle AI cmd command to read.
when a command finishes processing, gAIScriptPtr is incremented by
the number of bytes that the current command had reserved for arguments
in order to read the next command correctly. refer to battle_ai_scripts.s for the
AI scripts.
*/

extern const u8 *const gBattleAI_ScriptsTable[];

static u8 ChooseMoveOrAction_Singles(void);
static u8 ChooseMoveOrAction_Doubles(void);
static void RecordLastUsedMoveByTarget(void);
static void BattleAI_DoAIProcessing(void);
static void AIStackPushVar(const u8 *);
static bool8 AIStackPop(void);
static u8 BattleAI_GetWantedBattler(u8 wantedBattler);

static void Cmd_if_random_less_than(void);
static void Cmd_if_random_greater_than(void);
static void Cmd_if_random_equal(void);
static void Cmd_if_random_not_equal(void);
static void Cmd_score(void);
static void Cmd_if_hp_less_than(void);
static void Cmd_if_hp_more_than(void);
static void Cmd_if_hp_equal(void);
static void Cmd_if_hp_not_equal(void);
static void Cmd_if_status(void);
static void Cmd_if_not_status(void);
static void Cmd_if_status2(void);
static void Cmd_if_not_status2(void);
static void Cmd_if_status3(void);
static void Cmd_if_not_status3(void);
static void Cmd_if_side_affecting(void);
static void Cmd_if_not_side_affecting(void);
static void Cmd_if_less_than(void);
static void Cmd_if_more_than(void);
static void Cmd_if_equal(void);
static void Cmd_if_not_equal(void);
static void Cmd_if_less_than_ptr(void);
static void Cmd_if_more_than_ptr(void);
static void Cmd_if_equal_ptr(void);
static void Cmd_if_not_equal_ptr(void);
static void Cmd_if_move(void);
static void Cmd_if_not_move(void);
static void Cmd_if_in_bytes(void);
static void Cmd_if_not_in_bytes(void);
static void Cmd_if_in_hwords(void);
static void Cmd_if_not_in_hwords(void);
static void Cmd_if_user_has_attacking_move(void);
static void Cmd_if_user_has_no_attacking_moves(void);
static void Cmd_get_turn_count(void);
static void Cmd_get_type(void);
static void Cmd_get_considered_move_power(void);
static void Cmd_get_how_powerful_move_is(void);
static void Cmd_get_last_used_battler_move(void);
static void Cmd_if_equal_(void);
static void Cmd_if_not_equal_(void);
static void Cmd_if_user_goes(void);
static void Cmd_if_user_doesnt_go(void);
static void Cmd_get_hits_for_target_to_faint_user(void);
static void Cmd_if_target_out_of_reach(void);
static void Cmd_count_usable_party_mons(void);
static void Cmd_get_considered_move(void);
static void Cmd_get_considered_move_effect(void);
static void Cmd_get_ability(void);
static void Cmd_get_highest_type_effectiveness(void);
static void Cmd_if_type_effectiveness(void);
static void Cmd_if_target_damage_at_least(void);
static void Cmd_nop_33(void);
static void Cmd_if_status_in_party(void);
static void Cmd_if_status_not_in_party(void);
static void Cmd_get_weather(void);
static void Cmd_if_effect(void);
static void Cmd_if_not_effect(void);
static void Cmd_if_stat_level_less_than(void);
static void Cmd_if_stat_level_more_than(void);
static void Cmd_if_stat_level_equal(void);
static void Cmd_if_stat_level_not_equal(void);
static void Cmd_if_can_faint(void);
static void Cmd_if_cant_faint(void);
static void Cmd_if_has_move(void);
static void Cmd_if_doesnt_have_move(void);
static void Cmd_if_has_move_with_effect(void);
static void Cmd_if_doesnt_have_move_with_effect(void);
static void Cmd_if_any_move_disabled_or_encored(void);
static void Cmd_if_curr_move_disabled_or_encored(void);
static void Cmd_flee(void);
static void Cmd_if_random_safari_flee(void);
static void Cmd_watch(void);
static void Cmd_get_hold_effect(void);
static void Cmd_get_gender(void);
static void Cmd_is_first_turn_for(void);
static void Cmd_get_stockpile_count(void);
static void Cmd_is_double_battle(void);
static void Cmd_get_used_held_item(void);
static void Cmd_get_move_type_from_result(void);
static void Cmd_get_move_power_from_result(void);
static void Cmd_get_move_effect_from_result(void);
static void Cmd_get_protect_count(void);
static void Cmd_nop_52(void);
static void Cmd_nop_53(void);
static void Cmd_nop_54(void);
static void Cmd_nop_55(void);
static void Cmd_nop_56(void);
static void Cmd_nop_57(void);
static void Cmd_call(void);
static void Cmd_goto(void);
static void Cmd_end(void);
static void Cmd_if_level_cond(void);
static void Cmd_if_target_taunted(void);
static void Cmd_if_target_not_taunted(void);
static void Cmd_check_ability(void);
static void Cmd_is_of_type(void);
static void Cmd_if_target_is_ally(void);
static void Cmd_if_flash_fired(void);
static void Cmd_if_holds_item(void);

// ewram
EWRAM_DATA const u8 *gAIScriptPtr = NULL;
EWRAM_DATA static u8 sBattler_AI = 0;

// const rom data
typedef void (*BattleAICmdFunc)(void);

static const BattleAICmdFunc sBattleAICmdTable[] =
{
    Cmd_if_random_less_than,                        // 0x0
    Cmd_if_random_greater_than,                     // 0x1
    Cmd_if_random_equal,                            // 0x2
    Cmd_if_random_not_equal,                        // 0x3
    Cmd_score,                                      // 0x4
    Cmd_if_hp_less_than,                            // 0x5
    Cmd_if_hp_more_than,                            // 0x6
    Cmd_if_hp_equal,                                // 0x7
    Cmd_if_hp_not_equal,                            // 0x8
    Cmd_if_status,                                  // 0x9
    Cmd_if_not_status,                              // 0xA
    Cmd_if_status2,                                 // 0xB
    Cmd_if_not_status2,                             // 0xC
    Cmd_if_status3,                                 // 0xD
    Cmd_if_not_status3,                             // 0xE
    Cmd_if_side_affecting,                          // 0xF
    Cmd_if_not_side_affecting,                      // 0x10
    Cmd_if_less_than,                               // 0x11
    Cmd_if_more_than,                               // 0x12
    Cmd_if_equal,                                   // 0x13
    Cmd_if_not_equal,                               // 0x14
    Cmd_if_less_than_ptr,                           // 0x15
    Cmd_if_more_than_ptr,                           // 0x16
    Cmd_if_equal_ptr,                               // 0x17
    Cmd_if_not_equal_ptr,                           // 0x18
    Cmd_if_move,                                    // 0x19
    Cmd_if_not_move,                                // 0x1A
    Cmd_if_in_bytes,                                // 0x1B
    Cmd_if_not_in_bytes,                            // 0x1C
    Cmd_if_in_hwords,                               // 0x1D
    Cmd_if_not_in_hwords,                           // 0x1E
    Cmd_if_user_has_attacking_move,                 // 0x1F
    Cmd_if_user_has_no_attacking_moves,             // 0x20
    Cmd_get_turn_count,                             // 0x21
    Cmd_get_type,                                   // 0x22
    Cmd_get_considered_move_power,                  // 0x23
    Cmd_get_how_powerful_move_is,                   // 0x24
    Cmd_get_last_used_battler_move,                 // 0x25
    Cmd_if_equal_,                                  // 0x26
    Cmd_if_not_equal_,                              // 0x27
    Cmd_if_user_goes,                               // 0x28
    Cmd_if_user_doesnt_go,                          // 0x29
    Cmd_get_hits_for_target_to_faint_user,          // 0x2A
    Cmd_if_target_out_of_reach,                     // 0x2B
    Cmd_count_usable_party_mons,                    // 0x2C
    Cmd_get_considered_move,                        // 0x2D
    Cmd_get_considered_move_effect,                 // 0x2E
    Cmd_get_ability,                                // 0x2F
    Cmd_get_highest_type_effectiveness,             // 0x30
    Cmd_if_type_effectiveness,                      // 0x31
    Cmd_if_target_damage_at_least,                  // 0x32
    Cmd_nop_33,                                     // 0x33
    Cmd_if_status_in_party,                         // 0x34
    Cmd_if_status_not_in_party,                     // 0x35
    Cmd_get_weather,                                // 0x36
    Cmd_if_effect,                                  // 0x37
    Cmd_if_not_effect,                              // 0x38
    Cmd_if_stat_level_less_than,                    // 0x39
    Cmd_if_stat_level_more_than,                    // 0x3A
    Cmd_if_stat_level_equal,                        // 0x3B
    Cmd_if_stat_level_not_equal,                    // 0x3C
    Cmd_if_can_faint,                               // 0x3D
    Cmd_if_cant_faint,                              // 0x3E
    Cmd_if_has_move,                                // 0x3F
    Cmd_if_doesnt_have_move,                        // 0x40
    Cmd_if_has_move_with_effect,                    // 0x41
    Cmd_if_doesnt_have_move_with_effect,            // 0x42
    Cmd_if_any_move_disabled_or_encored,            // 0x43
    Cmd_if_curr_move_disabled_or_encored,           // 0x44
    Cmd_flee,                                       // 0x45
    Cmd_if_random_safari_flee,                      // 0x46
    Cmd_watch,                                      // 0x47
    Cmd_get_hold_effect,                            // 0x48
    Cmd_get_gender,                                 // 0x49
    Cmd_is_first_turn_for,                          // 0x4A
    Cmd_get_stockpile_count,                        // 0x4B
    Cmd_is_double_battle,                           // 0x4C
    Cmd_get_used_held_item,                         // 0x4D
    Cmd_get_move_type_from_result,                  // 0x4E
    Cmd_get_move_power_from_result,                 // 0x4F
    Cmd_get_move_effect_from_result,                // 0x50
    Cmd_get_protect_count,                          // 0x51
    Cmd_nop_52,                                     // 0x52
    Cmd_nop_53,                                     // 0x53
    Cmd_nop_54,                                     // 0x54
    Cmd_nop_55,                                     // 0x55
    Cmd_nop_56,                                     // 0x56
    Cmd_nop_57,                                     // 0x57
    Cmd_call,                                       // 0x58
    Cmd_goto,                                       // 0x59
    Cmd_end,                                        // 0x5A
    Cmd_if_level_cond,                              // 0x5B
    Cmd_if_target_taunted,                          // 0x5C
    Cmd_if_target_not_taunted,                      // 0x5D
    Cmd_if_target_is_ally,                          // 0x5E
    Cmd_is_of_type,                                 // 0x5F
    Cmd_check_ability,                              // 0x60
    Cmd_if_flash_fired,                             // 0x61
    Cmd_if_holds_item,                              // 0x62
};

// Moves that do damage but aren't lined up against the mon's other attacks by
// get_how_powerful_move_is: what they do can't be worked out ahead, or using them is a decision
// AI_CheckViability makes on other grounds.
static bool32 IsMoveCompared(u16 move)
{
    if (gBattleMoves[move].power == 0)
        return FALSE;

    switch (gBattleMoves[move].effect)
    {
    case EFFECT_OHKO:
    case EFFECT_COUNTER:
    case EFFECT_MIRROR_COAT:
    case EFFECT_BIDE:
    case EFFECT_EXPLOSION:
    case EFFECT_FOCUS_PUNCH:
        return FALSE;
    }
    return TRUE;
}

void BattleAI_HandleItemUseBeforeAISetup(u8 defaultScoreMoves)
{
    s32 i;
    u8 *data = (u8 *)BATTLE_HISTORY;

    for (i = 0; i < sizeof(struct BattleHistory); i++)
        data[i] = 0;

    // Items are allowed to use in ONLY trainer battles.
    if ((gBattleTypeFlags & BATTLE_TYPE_TRAINER)
        && !(gBattleTypeFlags & (BATTLE_TYPE_LINK | BATTLE_TYPE_SAFARI | BATTLE_TYPE_BATTLE_TOWER
                               | BATTLE_TYPE_EREADER_TRAINER | BATTLE_TYPE_SECRET_BASE | BATTLE_TYPE_FRONTIER
                               | BATTLE_TYPE_INGAME_PARTNER | BATTLE_TYPE_RECORDED_LINK)
            )
       )
    {
        for (i = 0; i < MAX_TRAINER_ITEMS; i++)
        {
            if (gTrainers[gTrainerBattleOpponent_A].items[i] != ITEM_NONE)
            {
                BATTLE_HISTORY->trainerItems[BATTLE_HISTORY->itemsNo] = gTrainers[gTrainerBattleOpponent_A].items[i];
                BATTLE_HISTORY->itemsNo++;
            }
        }
    }

    BattleAI_SetupAIData(defaultScoreMoves);
}

void BattleAI_SetupAIData(u8 defaultScoreMoves)
{
    s32 i;
    u8 *data = (u8 *)AI_THINKING_STRUCT;
    u8 moveLimitations;
    u8 excludedMoves = ~defaultScoreMoves & ALL_MOVES_MASK;

    // Clear AI data.
    for (i = 0; i < sizeof(struct AI_ThinkingStruct); i++)
        data[i] = 0;

    // Conditional score reset, unlike Ruby.
    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        if (defaultScoreMoves & 1)
            AI_THINKING_STRUCT->score[i] = 100;
        else
            AI_THINKING_STRUCT->score[i] = 0;

        defaultScoreMoves >>= 1;
    }

    moveLimitations = CheckMoveLimitations(gActiveBattler, 0, MOVE_LIMITATIONS_ALL);
    AI_THINKING_STRUCT->unusableMoves = moveLimitations | excludedMoves;

    // Ignore moves that aren't possible to use.
    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        if (gBitTable[i] & moveLimitations)
            AI_THINKING_STRUCT->score[i] = 0;

        AI_THINKING_STRUCT->simulatedRNG[i] = 100 - (Random() % 16);
    }

    gBattleResources->AI_ScriptsStack->size = 0;
    sBattler_AI = gActiveBattler;

    // Decide a random target battler in doubles.
    if (gBattleTypeFlags & BATTLE_TYPE_DOUBLE)
    {
        gBattlerTarget = (Random() & BIT_FLANK) + BATTLE_OPPOSITE(GetBattlerSide(gActiveBattler));
        if (gAbsentBattlerFlags & gBitTable[gBattlerTarget])
            gBattlerTarget ^= BIT_FLANK;
    }
    // There's only one choice in single battles.
    else
    {
        gBattlerTarget = BATTLE_OPPOSITE(sBattler_AI);
    }

    // Choose proper trainer ai scripts.
    if (gBattleTypeFlags & BATTLE_TYPE_RECORDED)
        AI_THINKING_STRUCT->aiFlags = GetAiScriptsInRecordedBattle();
    else if (gBattleTypeFlags & BATTLE_TYPE_SAFARI)
        AI_THINKING_STRUCT->aiFlags = AI_SCRIPT_SAFARI;
    else if (gBattleTypeFlags & BATTLE_TYPE_ROAMER)
        AI_THINKING_STRUCT->aiFlags = AI_SCRIPT_ROAMING;
    else if (gBattleTypeFlags & BATTLE_TYPE_FIRST_BATTLE)
        AI_THINKING_STRUCT->aiFlags = AI_SCRIPT_FIRST_BATTLE;
    else if (gBattleTypeFlags & BATTLE_TYPE_FACTORY)
        AI_THINKING_STRUCT->aiFlags = GetAiScriptsInBattleFactory();
    else if (gBattleTypeFlags & (BATTLE_TYPE_FRONTIER | BATTLE_TYPE_EREADER_TRAINER | BATTLE_TYPE_SECRET_BASE))
        AI_THINKING_STRUCT->aiFlags = AI_SCRIPT_CHECK_BAD_MOVE | AI_SCRIPT_CHECK_VIABILITY | AI_SCRIPT_TRY_TO_FAINT;
    else if (gBattleTypeFlags & BATTLE_TYPE_TWO_OPPONENTS)
        AI_THINKING_STRUCT->aiFlags = gTrainers[gTrainerBattleOpponent_A].aiFlags | gTrainers[gTrainerBattleOpponent_B].aiFlags;
    else
        AI_THINKING_STRUCT->aiFlags = gTrainers[gTrainerBattleOpponent_A].aiFlags;

    // Force all trainer battles to use the Frontier Brain's full AI scripts
    // This makes every trainer act as intelligent as Noland.
    if (gBattleTypeFlags & BATTLE_TYPE_TRAINER)
        AI_THINKING_STRUCT->aiFlags |= AI_SCRIPT_CHECK_BAD_MOVE | AI_SCRIPT_TRY_TO_FAINT | AI_SCRIPT_CHECK_VIABILITY;

    if (gBattleTypeFlags & BATTLE_TYPE_DOUBLE)
        AI_THINKING_STRUCT->aiFlags |= AI_SCRIPT_DOUBLE_BATTLE; // act smart in doubles and don't attack your partner
}

u8 BattleAI_ChooseMoveOrAction(void)
{
    u16 savedCurrentMove = gCurrentMove;
    u8 savedLastUsedAbility = gLastUsedAbility;
    u8 ret;

    if (!(gBattleTypeFlags & BATTLE_TYPE_DOUBLE))
        ret = ChooseMoveOrAction_Singles();
    else
        ret = ChooseMoveOrAction_Doubles();

    gCurrentMove = savedCurrentMove;
    gLastUsedAbility = savedLastUsedAbility;
    return ret;
}

static u8 ChooseMoveOrAction_Singles(void)
{
    u8 currentMoveArray[MAX_MON_MOVES];
    u8 consideredMoveArray[MAX_MON_MOVES];
    u8 numOfBestMoves;
    s32 i;

    RecordLastUsedMoveByTarget();

    while (AI_THINKING_STRUCT->aiFlags != 0)
    {
        if (AI_THINKING_STRUCT->aiFlags & 1)
        {
            AI_THINKING_STRUCT->aiState = AIState_SettingUp;
            BattleAI_DoAIProcessing();
        }
        AI_THINKING_STRUCT->aiFlags >>= 1;
        AI_THINKING_STRUCT->aiLogicId++;
        AI_THINKING_STRUCT->movesetIndex = 0;
    }

    // Check special AI actions.
    if (AI_THINKING_STRUCT->aiAction & AI_ACTION_FLEE)
        return AI_CHOICE_FLEE;
    if (AI_THINKING_STRUCT->aiAction & AI_ACTION_WATCH)
        return AI_CHOICE_WATCH;

    numOfBestMoves = 1;
    currentMoveArray[0] = AI_THINKING_STRUCT->score[0];
    consideredMoveArray[0] = 0;

    for (i = 1; i < MAX_MON_MOVES; i++)
    {
        if (gBattleMons[sBattler_AI].moves[i] != MOVE_NONE)
        {
            // In ruby, the order of these if statements is reversed.
            if (currentMoveArray[0] == AI_THINKING_STRUCT->score[i])
            {
                currentMoveArray[numOfBestMoves] = AI_THINKING_STRUCT->score[i];
                consideredMoveArray[numOfBestMoves++] = i;
            }
            if (currentMoveArray[0] < AI_THINKING_STRUCT->score[i])
            {
                numOfBestMoves = 1;
                currentMoveArray[0] = AI_THINKING_STRUCT->score[i];
                consideredMoveArray[0] = i;
            }
        }
    }
    return consideredMoveArray[Random() % numOfBestMoves];
}

static u8 ChooseMoveOrAction_Doubles(void)
{
    s32 i;
    s32 j;
#ifndef BUGFIX
    s32 scriptsToRun;
#else
    // the value assigned to this is a u32 (aiFlags)
    // this becomes relevant because aiFlags can have bit 31 set
    // and scriptsToRun is shifted
    // this never happens in the vanilla game because bit 31 is
    // only set when it's the first battle
    u32 scriptsToRun;
#endif
    s16 bestMovePointsForTarget[MAX_BATTLERS_COUNT];
    s8 mostViableTargetsArray[MAX_BATTLERS_COUNT];
    u8 actionOrMoveIndex[MAX_BATTLERS_COUNT];
    u8 mostViableMovesScores[MAX_MON_MOVES];
    u8 mostViableMovesIndices[MAX_MON_MOVES];
    s32 mostViableTargetsNo;
    s32 mostViableMovesNo;
    s16 mostMovePoints;

    for (i = 0; i < MAX_BATTLERS_COUNT; i++)
    {
        if (i == sBattler_AI || gBattleMons[i].hp == 0)
        {
            actionOrMoveIndex[i] = 0xFF;
            bestMovePointsForTarget[i] = -1;
        }
        else
        {
            if (gBattleTypeFlags & BATTLE_TYPE_PALACE)
                BattleAI_SetupAIData(gBattleStruct->palaceFlags >> MAX_BATTLERS_COUNT);
            else
                BattleAI_SetupAIData(ALL_MOVES_MASK);

            gBattlerTarget = i;

            if ((i & BIT_SIDE) != (sBattler_AI & BIT_SIDE))
                RecordLastUsedMoveByTarget();

            AI_THINKING_STRUCT->aiLogicId = 0;
            AI_THINKING_STRUCT->movesetIndex = 0;
            scriptsToRun = AI_THINKING_STRUCT->aiFlags;
            while (scriptsToRun != 0)
            {
                if (scriptsToRun & 1)
                {
                    AI_THINKING_STRUCT->aiState = AIState_SettingUp;
                    BattleAI_DoAIProcessing();
                }
                scriptsToRun >>= 1;
                AI_THINKING_STRUCT->aiLogicId++;
                AI_THINKING_STRUCT->movesetIndex = 0;
            }

            if (AI_THINKING_STRUCT->aiAction & AI_ACTION_FLEE)
            {
                actionOrMoveIndex[i] = AI_CHOICE_FLEE;
            }
            else if (AI_THINKING_STRUCT->aiAction & AI_ACTION_WATCH)
            {
                actionOrMoveIndex[i] = AI_CHOICE_WATCH;
            }
            else
            {
                mostViableMovesScores[0] = AI_THINKING_STRUCT->score[0];
                mostViableMovesIndices[0] = 0;
                mostViableMovesNo = 1;
                for (j = 1; j < MAX_MON_MOVES; j++)
                {
                    if (gBattleMons[sBattler_AI].moves[j] != 0)
                    {
                        if (mostViableMovesScores[0] == AI_THINKING_STRUCT->score[j])
                        {
                            mostViableMovesScores[mostViableMovesNo] = AI_THINKING_STRUCT->score[j];
                            mostViableMovesIndices[mostViableMovesNo] = j;
                            mostViableMovesNo++;
                        }
                        if (mostViableMovesScores[0] < AI_THINKING_STRUCT->score[j])
                        {
                            mostViableMovesScores[0] = AI_THINKING_STRUCT->score[j];
                            mostViableMovesIndices[0] = j;
                            mostViableMovesNo = 1;
                        }
                    }
                }
                actionOrMoveIndex[i] = mostViableMovesIndices[Random() % mostViableMovesNo];
                bestMovePointsForTarget[i] = mostViableMovesScores[0];

                // Don't use a move against ally if it has less than 100 points.
                if (i == BATTLE_PARTNER(sBattler_AI) && bestMovePointsForTarget[i] < 100)
                {
                    bestMovePointsForTarget[i] = -1;
                    mostViableMovesScores[0] = mostViableMovesScores[0]; // Needed to match.
                }
            }
        }
    }

    mostMovePoints = bestMovePointsForTarget[0];
    mostViableTargetsArray[0] = 0;
    mostViableTargetsNo = 1;

    for (i = 1; i < MAX_BATTLERS_COUNT; i++)
    {
        if (mostMovePoints == bestMovePointsForTarget[i])
        {
            mostViableTargetsArray[mostViableTargetsNo] = i;
            mostViableTargetsNo++;
        }
        if (mostMovePoints < bestMovePointsForTarget[i])
        {
            mostMovePoints = bestMovePointsForTarget[i];
            mostViableTargetsArray[0] = i;
            mostViableTargetsNo = 1;
        }
    }

    gBattlerTarget = mostViableTargetsArray[Random() % mostViableTargetsNo];
    return actionOrMoveIndex[gBattlerTarget];
}

static void BattleAI_DoAIProcessing(void)
{
    while (AI_THINKING_STRUCT->aiState != AIState_FinishedProcessing)
    {
        switch (AI_THINKING_STRUCT->aiState)
        {
            case AIState_DoNotProcess: // Needed to match.
                break;
            case AIState_SettingUp:
                gAIScriptPtr = gBattleAI_ScriptsTable[AI_THINKING_STRUCT->aiLogicId]; // set AI ptr to logic ID.
                if (gBattleMons[sBattler_AI].pp[AI_THINKING_STRUCT->movesetIndex] == 0)
                {
                    AI_THINKING_STRUCT->moveConsidered = 0;
                }
                else
                {
                    AI_THINKING_STRUCT->moveConsidered = gBattleMons[sBattler_AI].moves[AI_THINKING_STRUCT->movesetIndex];
                }
                AI_THINKING_STRUCT->aiState++;
                break;
            case AIState_Processing:
                if (AI_THINKING_STRUCT->moveConsidered != 0)
                {
                    sBattleAICmdTable[*gAIScriptPtr](); // Run AI command.
                }
                else
                {
                    AI_THINKING_STRUCT->score[AI_THINKING_STRUCT->movesetIndex] = 0;
                    AI_THINKING_STRUCT->aiAction |= AI_ACTION_DONE;
                }
                if (AI_THINKING_STRUCT->aiAction & AI_ACTION_DONE)
                {
                   AI_THINKING_STRUCT->movesetIndex++;

                    if (AI_THINKING_STRUCT->movesetIndex < MAX_MON_MOVES && !(AI_THINKING_STRUCT->aiAction & AI_ACTION_DO_NOT_ATTACK))
                        AI_THINKING_STRUCT->aiState = AIState_SettingUp;
                    else
                        AI_THINKING_STRUCT->aiState++;

                    AI_THINKING_STRUCT->aiAction &= ~(AI_ACTION_DONE);
                }
                break;
        }
    }
}

static struct AiPartyMon *GetAiPartyMon(u8 battler)
{
    return &BATTLE_HISTORY->partyMons[GetBattlerSide(battler)][gBattlerPartyIndexes[battler]];
}

static void AddKnownMove(u16 *moves, u16 move)
{
    s32 i;

    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        if (moves[i] == move)
            break;

        if (moves[i] == MOVE_NONE)
        {
            moves[i] = move;
            break;
        }
    }
}

// Notes that a battler has shown one of its moves, for as long as the battle lasts.
void RecordKnownMove(u8 battler, u16 move)
{
    s32 i;

    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        if (gBattleMons[battler].moves[i] == move)
            break;
    }
    // Not a move of its own: one called by Metronome, Mirror Move and the like
    if (move == MOVE_NONE || i == MAX_MON_MOVES)
        return;

    AddKnownMove(BATTLE_HISTORY->usedMoves[battler].moves, move);
    // A move it only has until it leaves (Mimic, Transform) isn't kept past that
    if (!(gBattleMons[battler].status2 & STATUS2_TRANSFORMED)
     && !(gDisableStructs[battler].mimickedMoves & gBitTable[i]))
        AddKnownMove(GetAiPartyMon(battler)->moves, move);
}

static void RecordLastUsedMoveByTarget(void)
{
    RecordKnownMove(gBattlerTarget, gLastMoves[gBattlerTarget]);
}

void ClearBattlerMoveHistory(u8 battler)
{
    s32 i;

    for (i = 0; i < MAX_MON_MOVES; i++)
        BATTLE_HISTORY->usedMoves[battler].moves[i] = MOVE_NONE;
}

void RecordAbilityBattle(u8 battler, u8 abilityId)
{
    u16 species = gBattleMons[battler].species;

    BATTLE_HISTORY->abilities[battler] = abilityId;
    // An ability it got from Trace, Skill Swap or Role Play is gone when it comes back
    if (!(gBattleMons[battler].status2 & STATUS2_TRANSFORMED)
     && (abilityId == gSpeciesInfo[species].abilities[0] || abilityId == gSpeciesInfo[species].abilities[1]))
        GetAiPartyMon(battler)->ability = abilityId;
}

void ClearBattlerAbilityHistory(u8 battler)
{
    BATTLE_HISTORY->abilities[battler] = ABILITY_NONE;
}

void RecordItemEffectBattle(u8 battler, u8 itemEffect)
{
    BATTLE_HISTORY->itemEffects[battler] = itemEffect;
    GetAiPartyMon(battler)->itemEffect = itemEffect;
}

void ClearBattlerItemEffectHistory(u8 battler)
{
    BATTLE_HISTORY->itemEffects[battler] = 0;
}

// Brings back what was seen of the mon a battler has just become, the last time it was out.
void RestoreBattlerHistory(u8 battler)
{
    struct AiPartyMon *mon = GetAiPartyMon(battler);
    s32 i;

    for (i = 0; i < MAX_MON_MOVES; i++)
        BATTLE_HISTORY->usedMoves[battler].moves[i] = mon->moves[i];
    BATTLE_HISTORY->abilities[battler] = mon->ability;
    BATTLE_HISTORY->itemEffects[battler] = mon->itemEffect;
    BATTLE_HISTORY->justSwitchedIn |= gBitTable[battler];
}

// Runs the trainer's scripts on the AI mon's moves against the current target, without choosing.
static void ScoreMovesAgainstTarget(void)
{
    u32 scriptsToRun = AI_THINKING_STRUCT->aiFlags;

    AI_THINKING_STRUCT->aiLogicId = 0;
    AI_THINKING_STRUCT->movesetIndex = 0;
    while (scriptsToRun != 0)
    {
        if (scriptsToRun & 1)
        {
            AI_THINKING_STRUCT->aiState = AIState_SettingUp;
            BattleAI_DoAIProcessing();
        }
        scriptsToRun >>= 1;
        AI_THINKING_STRUCT->aiLogicId++;
        AI_THINKING_STRUCT->movesetIndex = 0;
    }
}

// Whether the mon about to act (gActiveBattler) has no move that does anything: going by
// AI_CheckBadMove they all fail or have no effect on either foe, or they can't be picked. Asked
// before a move is chosen, to see if it would do better to switch.
bool32 BattleAI_AreAllMovesBad(void)
{
    u16 savedCurrentMove = gCurrentMove;
    u8 savedTarget = gBattlerTarget;
    bool32 anyTarget = FALSE, allBad = TRUE;
    s32 i, j;

    for (i = 0; i < gBattlersCount && allBad; i++)
    {
        if (GetBattlerSide(i) == GetBattlerSide(gActiveBattler) || gBattleMons[i].hp == 0
         || (gAbsentBattlerFlags & gBitTable[i]))
            continue;

        // Missing something that has flown up or dug in costs a turn, it doesn't make the moves bad
        if (gStatuses3[i] & STATUS3_SEMI_INVULNERABLE)
            break;

        anyTarget = TRUE;
        BattleAI_SetupAIData(ALL_MOVES_MASK);
        AI_THINKING_STRUCT->aiFlags = AI_SCRIPT_CHECK_BAD_MOVE;
        gBattlerTarget = i;
        ScoreMovesAgainstTarget();
        for (j = 0; j < MAX_MON_MOVES; j++)
        {
            if (gBattleMons[sBattler_AI].moves[j] != MOVE_NONE && AI_THINKING_STRUCT->score[j] > AI_BAD_MOVE_SCORE)
                allBad = FALSE;
        }
    }

    gCurrentMove = savedCurrentMove;
    gBattlerTarget = savedTarget;
    return anyTarget && allBad && i == gBattlersCount;
}

static bool32 IsTargetAlly(void)
{
    return (sBattler_AI & BIT_SIDE) == (gBattlerTarget & BIT_SIDE);
}

static u32 GetMoveAccuracy(u16 move)
{
    u32 accuracy = gBattleMoves[move].accuracy;

    if (accuracy == 0 || gBattleMoves[move].effect == EFFECT_ALWAYS_HIT || gBattleMoves[move].effect == EFFECT_VITAL_THROW)
        return 100;

    if (gBattleMoves[move].effect == EFFECT_THUNDER && WEATHER_HAS_EFFECT)
    {
        if (gBattleWeather & B_WEATHER_RAIN)
            return 100;
        if (gBattleWeather & B_WEATHER_SUN)
            accuracy = 50;
    }
    if (gBattleMons[sBattler_AI].ability == ABILITY_COMPOUND_EYES)
        accuracy = accuracy * 130 / 100;
    return min(accuracy, 100);
}

// Ranks an attack among others that would take as long to bring the target down, the higher the
// better: first one that gets the KO in before the target moves, then one that doesn't take two
// turns, one that doesn't cost the user its life, a sure KO, accuracy and last what else it does.
static u32 GetMoveRank(u32 moveIndex, u32 turnsToKO, u32 targetHp)
{
    struct BattlePokemon *user = &gBattleMons[sBattler_AI];
    u16 move = user->moves[moveIndex];
    s32 damage = AI_THINKING_STRUCT->moveDamages[moveIndex];
    bool32 faintsUser = FALSE;
    u32 extras = 8;
    u32 rank = 0;

    switch (gBattleMoves[move].effect)
    {
    case EFFECT_DOUBLE_EDGE:
    case EFFECT_RECOIL:
        if (user->ability != ABILITY_ROCK_HEAD)
        {
            u32 divisor = (gBattleMoves[move].effect == EFFECT_DOUBLE_EDGE) ? 3 : 4;

            extras -= 2;
            if (min(damage, targetHp) / divisor >= user->hp)
                faintsUser = TRUE;
        }
        break;
    case EFFECT_RECOIL_IF_MISS:
    case EFFECT_RAMPAGE:
    case EFFECT_UPROAR:
    case EFFECT_ROLLOUT:
        extras -= 1;
        break;
    case EFFECT_SUPERPOWER:
    case EFFECT_OVERHEAT:
        if (turnsToKO > 1)
            extras -= 3;
        break;
    case EFFECT_ABSORB:
        if (AI_THINKING_STRUCT->target.ability == ABILITY_LIQUID_OOZE)
            extras -= 3;
        else
            extras += 2;
        break;
    case EFFECT_HIGH_CRITICAL:
    case EFFECT_BLAZE_KICK:
    case EFFECT_POISON_TAIL:
    case EFFECT_KNOCK_OFF:
        extras += 1;
        break;
    }
    if (gBattleMoves[move].secondaryEffectChance != 0 && AI_THINKING_STRUCT->target.ability != ABILITY_SHIELD_DUST)
        extras += (gBattleMoves[move].secondaryEffectChance >= 30) ? 2 : 1;

    if (turnsToKO == 1)
    {
        if (AI_IsFaster(user, sBattler_AI, move, &gBattleMons[gBattlerTarget], gBattlerTarget, MOVE_NONE))
            rank |= 1 << 22;
        if (damage * 85 / 100 >= targetHp)
            rank |= 1 << 19;
    }
    if (gBattleMoves[move].effect != EFFECT_RECHARGE && gBattleMoves[move].effect != EFFECT_SEMI_INVULNERABLE
     && !AI_IsChargingMove(move))
        rank |= 1 << 21;
    if (!faintsUser)
        rank |= 1 << 20;

    return rank | (GetMoveAccuracy(move) << 8) | extras;
}

// Works out what each of the AI mon's attacks does to the target and which of them is the one to
// use for damage. That is the attack that brings the target down in the fewest turns, counting
// the turns spent charging or recharging; attacks level on that are told apart by GetMoveRank.
static void CalcMoveDamages(void)
{
    struct AI_ThinkingStruct *ai = AI_THINKING_STRUCT;
    u16 turnsToKO[MAX_MON_MOVES];
    u32 targetHp = gBattleMons[gBattlerTarget].hp;
    u32 fewestTurns = 0xFFFF, bestRank = 0;
    s32 i;

    if (ai->damagesReady && ai->damagesTarget == gBattlerTarget)
        return;

    ai->damagesReady = TRUE;
    ai->damagesTarget = gBattlerTarget;
    ai->targetDamageReady = FALSE;
    ai->bestMoves = 0;
    if (IsTargetAlly())
        ai->target = gBattleMons[gBattlerTarget];
    else
        AI_GetMonAsSeenByFoe(gBattlerTarget, &ai->target);

    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        u16 move = gBattleMons[sBattler_AI].moves[i];

        turnsToKO[i] = 0;
        ai->moveDamages[i] = AI_CalcDamage(&gBattleMons[sBattler_AI], &ai->target, move, sBattler_AI, gBattlerTarget);
        if (ai->moveDamages[i] == 0 || !IsMoveCompared(move) || (ai->unusableMoves & gBitTable[i]))
            continue;

        turnsToKO[i] = min(AI_GetTurnsToKO(move, max(1, ai->moveDamages[i] * ai->simulatedRNG[i] / 100), targetHp), 0xFFFE);
        if (turnsToKO[i] < fewestTurns)
            fewestTurns = turnsToKO[i];
    }

    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        u32 rank;

        if (turnsToKO[i] != fewestTurns)
            continue;

        rank = GetMoveRank(i, fewestTurns, targetHp);
        if (rank > bestRank)
        {
            bestRank = rank;
            ai->bestMoves = 0;
        }
        if (rank == bestRank)
            ai->bestMoves |= gBitTable[i];
    }
}

// The damage the AI expects of the move being considered, 0 if it isn't an attack or can't hurt
static s32 GetConsideredMoveDamage(void)
{
    u32 moveIndex = AI_THINKING_STRUCT->movesetIndex;
    s32 damage;

    CalcMoveDamages();
    damage = AI_THINKING_STRUCT->moveDamages[moveIndex];
    if (damage != 0)
        damage = max(1, damage * AI_THINKING_STRUCT->simulatedRNG[moveIndex] / 100);
    return damage;
}

// The most the AI expects the target to do to the AI mon with one attack, going by what it has
// seen of it (see AI_CalcBestDamageFromFoe)
static s32 GetDamageFromTarget(void)
{
    struct AI_ThinkingStruct *ai = AI_THINKING_STRUCT;

    CalcMoveDamages();
    if (!ai->targetDamageReady)
    {
        u16 bestMove;

        ai->targetDamageReady = TRUE;
        ai->targetDamage = 0;
        if (!IsTargetAlly())
            ai->targetDamage = AI_CalcBestDamageFromFoe(&ai->target, gBattlerTarget, &gBattleMons[sBattler_AI], sBattler_AI, &bestMove)
                             * AI_DAMAGE_ROLL / 100;
    }
    return ai->targetDamage;
}

// The moves the AI knows a battler to have: everything for its own side, what it has seen for the other
static bool32 DoesBattlerHaveMove(u8 wantedBattler, u16 wantedMove, s32 wantedEffect)
{
    u8 battler = BattleAI_GetWantedBattler(wantedBattler);
    const u16 *moves;
    s32 i;

    if ((wantedBattler == AI_USER_PARTNER || wantedBattler == AI_TARGET_PARTNER)
     && (!(gBattleTypeFlags & BATTLE_TYPE_DOUBLE) || gBattleMons[battler].hp == 0 || (gAbsentBattlerFlags & gBitTable[battler])))
        return FALSE;

    if ((battler & BIT_SIDE) == (sBattler_AI & BIT_SIDE))
        moves = gBattleMons[battler].moves;
    else
        moves = BATTLE_HISTORY->usedMoves[battler].moves;

    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        if (moves[i] == MOVE_NONE)
            continue;
        if (wantedEffect < 0 ? (moves[i] == wantedMove) : (gBattleMoves[moves[i]].effect == wantedEffect))
            return TRUE;
    }
    return FALSE;
}

static void Cmd_if_random_less_than(void)
{
    u16 random = Random();

    if (random % 256 < gAIScriptPtr[1])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void Cmd_if_random_greater_than(void)
{
    u16 random = Random();

    if (random % 256 > gAIScriptPtr[1])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void Cmd_if_random_equal(void)
{
    u16 random = Random();

    if (random % 256 == gAIScriptPtr[1])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void Cmd_if_random_not_equal(void)
{
    u16 random = Random();

    if (random % 256 != gAIScriptPtr[1])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void Cmd_score(void)
{
    AI_THINKING_STRUCT->score[AI_THINKING_STRUCT->movesetIndex] += gAIScriptPtr[1]; // Add the result to the array of the move consider's score.

    if (AI_THINKING_STRUCT->score[AI_THINKING_STRUCT->movesetIndex] < 0) // If the score is negative, flatten it to 0.
        AI_THINKING_STRUCT->score[AI_THINKING_STRUCT->movesetIndex] = 0;

    gAIScriptPtr += 2; // AI return.
}

static void Cmd_if_hp_less_than(void)
{
    u16 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    if ((u32)(100 * gBattleMons[battler].hp / gBattleMons[battler].maxHP) < gAIScriptPtr[2])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 3);
    else
        gAIScriptPtr += 7;
}

static void Cmd_if_hp_more_than(void)
{
    u16 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    if ((u32)(100 * gBattleMons[battler].hp / gBattleMons[battler].maxHP) > gAIScriptPtr[2])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 3);
    else
        gAIScriptPtr += 7;
}

static void Cmd_if_hp_equal(void)
{
    u16 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    if ((u32)(100 * gBattleMons[battler].hp / gBattleMons[battler].maxHP) == gAIScriptPtr[2])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 3);
    else
        gAIScriptPtr += 7;
}

static void Cmd_if_hp_not_equal(void)
{
    u16 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    if ((u32)(100 * gBattleMons[battler].hp / gBattleMons[battler].maxHP) != gAIScriptPtr[2])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 3);
    else
        gAIScriptPtr += 7;
}

static void Cmd_if_status(void)
{
    u16 battler;
    u32 status;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    status = T1_READ_32(gAIScriptPtr + 2);

    if (gBattleMons[battler].status1 & status)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 6);
    else
        gAIScriptPtr += 10;
}

static void Cmd_if_not_status(void)
{
    u16 battler;
    u32 status;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    status = T1_READ_32(gAIScriptPtr + 2);

    if (!(gBattleMons[battler].status1 & status))
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 6);
    else
        gAIScriptPtr += 10;
}

static void Cmd_if_status2(void)
{
    u16 battler;
    u32 status;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    status = T1_READ_32(gAIScriptPtr + 2);

    if ((gBattleMons[battler].status2 & status))
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 6);
    else
        gAIScriptPtr += 10;
}

static void Cmd_if_not_status2(void)
{
    u16 battler;
    u32 status;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    status = T1_READ_32(gAIScriptPtr + 2);

    if (!(gBattleMons[battler].status2 & status))
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 6);
    else
        gAIScriptPtr += 10;
}

static void Cmd_if_status3(void)
{
    u16 battler;
    u32 status;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    status = T1_READ_32(gAIScriptPtr + 2);

    if (gStatuses3[battler] & status)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 6);
    else
        gAIScriptPtr += 10;
}

static void Cmd_if_not_status3(void)
{
    u16 battler;
    u32 status;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    status = T1_READ_32(gAIScriptPtr + 2);

    if (!(gStatuses3[battler] & status))
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 6);
    else
        gAIScriptPtr += 10;
}

static void Cmd_if_side_affecting(void)
{
    u16 battler;
    u32 side, status;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    side = GET_BATTLER_SIDE(battler);
    status = T1_READ_32(gAIScriptPtr + 2);

    if (gSideStatuses[side] & status)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 6);
    else
        gAIScriptPtr += 10;
}

static void Cmd_if_not_side_affecting(void)
{
    u16 battler;
    u32 side, status;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    side = GET_BATTLER_SIDE(battler);
    status = T1_READ_32(gAIScriptPtr + 2);

    if (!(gSideStatuses[side] & status))
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 6);
    else
        gAIScriptPtr += 10;
}

static void Cmd_if_less_than(void)
{
    if (AI_THINKING_STRUCT->funcResult < gAIScriptPtr[1])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void Cmd_if_more_than(void)
{
    if (AI_THINKING_STRUCT->funcResult > gAIScriptPtr[1])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void Cmd_if_equal(void)
{
    if (AI_THINKING_STRUCT->funcResult == gAIScriptPtr[1])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void Cmd_if_not_equal(void)
{
    if (AI_THINKING_STRUCT->funcResult != gAIScriptPtr[1])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void Cmd_if_less_than_ptr(void)
{
    const u8 *value = T1_READ_PTR(gAIScriptPtr + 1);

    if (AI_THINKING_STRUCT->funcResult < *value)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 5);
    else
        gAIScriptPtr += 9;
}

static void Cmd_if_more_than_ptr(void)
{
    const u8 *value = T1_READ_PTR(gAIScriptPtr + 1);

    if (AI_THINKING_STRUCT->funcResult > *value)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 5);
    else
        gAIScriptPtr += 9;
}

static void Cmd_if_equal_ptr(void)
{
    const u8 *value = T1_READ_PTR(gAIScriptPtr + 1);

    if (AI_THINKING_STRUCT->funcResult == *value)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 5);
    else
        gAIScriptPtr += 9;
}

static void Cmd_if_not_equal_ptr(void)
{
    const u8 *value = T1_READ_PTR(gAIScriptPtr + 1);

    if (AI_THINKING_STRUCT->funcResult != *value)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 5);
    else
        gAIScriptPtr += 9;
}

static void Cmd_if_move(void)
{
    u16 move = T1_READ_16(gAIScriptPtr + 1);

    if (AI_THINKING_STRUCT->moveConsidered == move)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 3);
    else
        gAIScriptPtr += 7;
}

static void Cmd_if_not_move(void)
{
    u16 move = T1_READ_16(gAIScriptPtr + 1);

    if (AI_THINKING_STRUCT->moveConsidered != move)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 3);
    else
        gAIScriptPtr += 7;
}

static void Cmd_if_in_bytes(void)
{
    const u8 *ptr = T1_READ_PTR(gAIScriptPtr + 1);

    while (*ptr != 0xFF)
    {
        if (AI_THINKING_STRUCT->funcResult == *ptr)
        {
            gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 5);
            return;
        }
        ptr++;
    }
    gAIScriptPtr += 9;
}

static void Cmd_if_not_in_bytes(void)
{
    const u8 *ptr = T1_READ_PTR(gAIScriptPtr + 1);

    while (*ptr != 0xFF)
    {
        if (AI_THINKING_STRUCT->funcResult == *ptr)
        {
            gAIScriptPtr += 9;
            return;
        }
        ptr++;
    }
    gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 5);
}

static void Cmd_if_in_hwords(void)
{
    const u16 *ptr = (const u16 *)T1_READ_PTR(gAIScriptPtr + 1);

    while (*ptr != 0xFFFF)
    {
        if (AI_THINKING_STRUCT->funcResult == *ptr)
        {
            gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 5);
            return;
        }
        ptr++;
    }
    gAIScriptPtr += 9;
}

static void Cmd_if_not_in_hwords(void)
{
    const u16 *ptr = (const u16 *)T1_READ_PTR(gAIScriptPtr + 1);

    while (*ptr != 0xFFFF)
    {
        if (AI_THINKING_STRUCT->funcResult == *ptr)
        {
            gAIScriptPtr += 9;
            return;
        }
        ptr++;
    }
    gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 5);
}

static void Cmd_if_user_has_attacking_move(void)
{
    s32 i;

    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        if (gBattleMons[sBattler_AI].moves[i] != 0
            && gBattleMoves[gBattleMons[sBattler_AI].moves[i]].power != 0)
            break;
    }

    if (i == MAX_MON_MOVES)
        gAIScriptPtr += 5;
    else
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 1);
}

static void Cmd_if_user_has_no_attacking_moves(void)
{
    s32 i;

    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        if (gBattleMons[sBattler_AI].moves[i] != 0
         && gBattleMoves[gBattleMons[sBattler_AI].moves[i]].power != 0)
            break;
    }

    if (i != MAX_MON_MOVES)
        gAIScriptPtr += 5;
    else
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 1);
}

static void Cmd_get_turn_count(void)
{
    AI_THINKING_STRUCT->funcResult = gBattleResults.battleTurnCounter;
    gAIScriptPtr += 1;
}

static void Cmd_get_type(void)
{
    u8 typeVar = gAIScriptPtr[1];

    switch (typeVar)
    {
    case AI_TYPE1_USER: // AI user primary type
        AI_THINKING_STRUCT->funcResult = gBattleMons[sBattler_AI].types[0];
        break;
    case AI_TYPE1_TARGET: // target primary type
        AI_THINKING_STRUCT->funcResult = gBattleMons[gBattlerTarget].types[0];
        break;
    case AI_TYPE2_USER: // AI user secondary type
        AI_THINKING_STRUCT->funcResult = gBattleMons[sBattler_AI].types[1];
        break;
    case AI_TYPE2_TARGET: // target secondary type
        AI_THINKING_STRUCT->funcResult = gBattleMons[gBattlerTarget].types[1];
        break;
    case AI_TYPE_MOVE: // type of move being pointed to
        AI_THINKING_STRUCT->funcResult = AI_GetMoveType(&gBattleMons[sBattler_AI], AI_THINKING_STRUCT->moveConsidered);
        break;
    }
    gAIScriptPtr += 2;
}

static u8 BattleAI_GetWantedBattler(u8 wantedBattler)
{
    switch (wantedBattler)
    {
    case AI_USER:
        return sBattler_AI;
    case AI_TARGET:
    default:
        return gBattlerTarget;
    case AI_USER_PARTNER:
        return BATTLE_PARTNER(sBattler_AI);
    case AI_TARGET_PARTNER:
        return BATTLE_PARTNER(gBattlerTarget);
    }
}

static void Cmd_is_of_type(void)
{
    u8 battler = BattleAI_GetWantedBattler(gAIScriptPtr[1]);

    if (IS_BATTLER_OF_TYPE(battler, gAIScriptPtr[2]))
        AI_THINKING_STRUCT->funcResult = TRUE;
    else
        AI_THINKING_STRUCT->funcResult = FALSE;

    gAIScriptPtr += 3;
}

static void Cmd_get_considered_move_power(void)
{
    AI_THINKING_STRUCT->funcResult = gBattleMoves[AI_THINKING_STRUCT->moveConsidered].power;
    gAIScriptPtr += 1;
}

static void Cmd_get_how_powerful_move_is(void)
{
    if (!IsMoveCompared(AI_THINKING_STRUCT->moveConsidered))
    {
        AI_THINKING_STRUCT->funcResult = MOVE_POWER_OTHER;
    }
    else
    {
        CalcMoveDamages();
        if (AI_THINKING_STRUCT->bestMoves & gBitTable[AI_THINKING_STRUCT->movesetIndex])
            AI_THINKING_STRUCT->funcResult = MOVE_MOST_POWERFUL;
        else
            AI_THINKING_STRUCT->funcResult = MOVE_NOT_MOST_POWERFUL;
    }

    gAIScriptPtr++;
}

static void Cmd_get_last_used_battler_move(void)
{
    if (gAIScriptPtr[1] == AI_USER)
        AI_THINKING_STRUCT->funcResult = gLastMoves[sBattler_AI];
    else
        AI_THINKING_STRUCT->funcResult = gLastMoves[gBattlerTarget];

    gAIScriptPtr += 2;
}

static void Cmd_if_equal_(void) // Same as if_equal.
{
    if (gAIScriptPtr[1] == AI_THINKING_STRUCT->funcResult)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void Cmd_if_not_equal_(void) // Same as if_not_equal.
{
    if (gAIScriptPtr[1] != AI_THINKING_STRUCT->funcResult)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void Cmd_if_user_goes(void)
{
    if (GetWhoStrikesFirst(sBattler_AI, gBattlerTarget, TRUE) == gAIScriptPtr[1])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void Cmd_if_user_doesnt_go(void)
{
    if (GetWhoStrikesFirst(sBattler_AI, gBattlerTarget, TRUE) != gAIScriptPtr[1])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void Cmd_get_hits_for_target_to_faint_user(void)
{
    AI_THINKING_STRUCT->funcResult = AI_GetHitsToKO(GetDamageFromTarget(), gBattleMons[sBattler_AI].hp);
    gAIScriptPtr += 1;
}

// Jumps if the move would miss because the target has flown up, dug in or dived and the AI mon
// would move before it comes back.
static void Cmd_if_target_out_of_reach(void)
{
    u16 move = AI_THINKING_STRUCT->moveConsidered;
    u32 status = gStatuses3[gBattlerTarget] & STATUS3_SEMI_INVULNERABLE;
    bool32 outOfReach = FALSE;

    if (status != 0
     && !(gBattleMoves[move].target & (MOVE_TARGET_USER | MOVE_TARGET_USER_OR_SELECTED | MOVE_TARGET_OPPONENTS_FIELD))
     && !((gStatuses3[gBattlerTarget] & STATUS3_ALWAYS_HITS) && gDisableStructs[gBattlerTarget].battlerWithSureHit == sBattler_AI)
     && AI_IsFaster(&gBattleMons[sBattler_AI], sBattler_AI, move, &gBattleMons[gBattlerTarget], gBattlerTarget, MOVE_NONE))
    {
        outOfReach = TRUE;
        switch (gBattleMoves[move].effect)
        {
        case EFFECT_EARTHQUAKE:
        case EFFECT_MAGNITUDE:
            if (status & STATUS3_UNDERGROUND)
                outOfReach = FALSE;
            break;
        case EFFECT_GUST:
        case EFFECT_TWISTER:
        case EFFECT_THUNDER:
        case EFFECT_SKY_UPPERCUT:
            if (status & STATUS3_ON_AIR)
                outOfReach = FALSE;
            break;
        default:
            if ((status & STATUS3_UNDERWATER) && (move == MOVE_SURF || move == MOVE_WHIRLPOOL))
                outOfReach = FALSE;
            break;
        }
    }

    if (outOfReach)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 1);
    else
        gAIScriptPtr += 5;
}

static void Cmd_count_usable_party_mons(void)
{
    u8 battler;
    u8 battlerOnField1, battlerOnField2;
    struct Pokemon *party;
    s32 i;

    AI_THINKING_STRUCT->funcResult = 0;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    if (GetBattlerSide(battler) == B_SIDE_PLAYER)
        party = gPlayerParty;
    else
        party = gEnemyParty;

    if (gBattleTypeFlags & BATTLE_TYPE_DOUBLE)
    {
        u32 position;
        battlerOnField1 = gBattlerPartyIndexes[battler];
        position = BATTLE_PARTNER(GetBattlerPosition(battler));
        battlerOnField2 = gBattlerPartyIndexes[GetBattlerAtPosition(position)];
    }
    else // In singles there's only one battler by side.
    {
        battlerOnField1 = gBattlerPartyIndexes[battler];
        battlerOnField2 = gBattlerPartyIndexes[battler];
    }

    for (i = 0; i < PARTY_SIZE; i++)
    {
        if (i != battlerOnField1 && i != battlerOnField2
         && GetMonData(&party[i], MON_DATA_HP) != 0
         && GetMonData(&party[i], MON_DATA_SPECIES_OR_EGG) != SPECIES_NONE
         && GetMonData(&party[i], MON_DATA_SPECIES_OR_EGG) != SPECIES_EGG)
        {
            AI_THINKING_STRUCT->funcResult++;
        }
    }

    gAIScriptPtr += 2;
}

static void Cmd_get_considered_move(void)
{
    AI_THINKING_STRUCT->funcResult = AI_THINKING_STRUCT->moveConsidered;
    gAIScriptPtr += 1;
}

static void Cmd_get_considered_move_effect(void)
{
    AI_THINKING_STRUCT->funcResult = gBattleMoves[AI_THINKING_STRUCT->moveConsidered].effect;
    gAIScriptPtr += 1;
}

static void Cmd_get_ability(void)
{
    u8 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    if ((battler & BIT_SIDE) != (sBattler_AI & BIT_SIDE))
    {
        AI_THINKING_STRUCT->funcResult = AI_GetKnownAbility(battler);
        if (AI_THINKING_STRUCT->funcResult == ABILITY_NONE)
        {
            // AI has no knowledge of opponent, so it guesses which ability.
            AI_THINKING_STRUCT->funcResult = gSpeciesInfo[gBattleMons[battler].species].abilities[Random() & 1];
            if (AI_THINKING_STRUCT->funcResult == ABILITY_NONE)
                AI_THINKING_STRUCT->funcResult = gSpeciesInfo[gBattleMons[battler].species].abilities[0];
        }
    }
    else
    {
        // The AI knows its own side's abilities.
        AI_THINKING_STRUCT->funcResult = gBattleMons[battler].ability;
    }

    gAIScriptPtr += 2;
}

static void Cmd_check_ability(void)
{
    u32 battler = BattleAI_GetWantedBattler(gAIScriptPtr[1]);
    u32 ability;

    if ((battler & BIT_SIDE) != (sBattler_AI & BIT_SIDE))
    {
        ability = AI_GetKnownAbility(battler);
        // It could still be either of two: unable to answer unless neither is the one asked about
        if (ability == ABILITY_NONE
         && gSpeciesInfo[gBattleMons[battler].species].abilities[0] != gAIScriptPtr[2]
         && gSpeciesInfo[gBattleMons[battler].species].abilities[1] != gAIScriptPtr[2])
            ability = gSpeciesInfo[gBattleMons[battler].species].abilities[0];
    }
    else
    {
        // The AI knows its own or partner's ability.
        ability = gBattleMons[battler].ability;
    }

    if (ability == 0)
        AI_THINKING_STRUCT->funcResult = 2; // Unable to answer.
    else if (ability == gAIScriptPtr[2])
        AI_THINKING_STRUCT->funcResult = 1; // Pokémon has the ability we wanted to check.
    else
        AI_THINKING_STRUCT->funcResult = 0; // Pokémon doesn't have the ability we wanted to check.

    gAIScriptPtr += 3;
}

static void Cmd_get_highest_type_effectiveness(void)
{
    s32 i;

    CalcMoveDamages();
    AI_THINKING_STRUCT->funcResult = 0;

    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        u16 move = gBattleMons[sBattler_AI].moves[i];

        if (move != MOVE_NONE)
        {
            u32 effectiveness = AI_GetMoveEffectiveness(&gBattleMons[sBattler_AI], &AI_THINKING_STRUCT->target, move);

            if (AI_THINKING_STRUCT->funcResult < effectiveness)
                AI_THINKING_STRUCT->funcResult = effectiveness;
        }
    }

    gAIScriptPtr += 1;
}

static void Cmd_if_type_effectiveness(void)
{
    CalcMoveDamages();
    if (AI_GetMoveEffectiveness(&gBattleMons[sBattler_AI], &AI_THINKING_STRUCT->target, AI_THINKING_STRUCT->moveConsidered) == gAIScriptPtr[1])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

// Jumps if the target is expected to take off at least this share of the AI mon's HP in one hit
static void Cmd_if_target_damage_at_least(void)
{
    if (GetDamageFromTarget() * 100 >= gBattleMons[sBattler_AI].maxHP * gAIScriptPtr[1])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void Cmd_nop_33(void)
{
}

static void Cmd_if_status_in_party(void)
{
    struct Pokemon *party;
    s32 i;
    u32 statusToCompareTo;
    u8 battler;

    switch (gAIScriptPtr[1])
    {
    case AI_USER:
        battler = sBattler_AI;
        break;
    default:
        battler = gBattlerTarget;
        break;
    }

    party = (GetBattlerSide(battler) == B_SIDE_PLAYER) ? gPlayerParty : gEnemyParty;

    statusToCompareTo = T1_READ_32(gAIScriptPtr + 2);

    for (i = 0; i < PARTY_SIZE; i++)
    {
        u16 species = GetMonData(&party[i], MON_DATA_SPECIES);
        u16 hp = GetMonData(&party[i], MON_DATA_HP);
        u32 status = GetMonData(&party[i], MON_DATA_STATUS);

        if (species != SPECIES_NONE && species != SPECIES_EGG && hp != 0 && status == statusToCompareTo)
        {
            gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 6);
            return;
        }
    }

    gAIScriptPtr += 10;
}

static void Cmd_if_status_not_in_party(void)
{
    struct Pokemon *party;
    s32 i;
    u32 statusToCompareTo;
    u8 battler;

    switch(gAIScriptPtr[1])
    {
    case 1:
        battler = sBattler_AI;
        break;
    default:
        battler = gBattlerTarget;
        break;
    }

    party = (GetBattlerSide(battler) == B_SIDE_PLAYER) ? gPlayerParty : gEnemyParty;

    statusToCompareTo = T1_READ_32(gAIScriptPtr + 2);

    for (i = 0; i < PARTY_SIZE; i++)
    {
        u16 species = GetMonData(&party[i], MON_DATA_SPECIES);
        u16 hp = GetMonData(&party[i], MON_DATA_HP);
        u32 status = GetMonData(&party[i], MON_DATA_STATUS);

        if (species != SPECIES_NONE && species != SPECIES_EGG && hp != 0 && status == statusToCompareTo)
        {
            gAIScriptPtr += 10;
            #ifdef UBFIX
            return;
            #endif
        }
    }

    gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 6);
}

static void Cmd_get_weather(void)
{
    if (gBattleWeather & B_WEATHER_RAIN)
        AI_THINKING_STRUCT->funcResult = AI_WEATHER_RAIN;
    if (gBattleWeather & B_WEATHER_SANDSTORM)
        AI_THINKING_STRUCT->funcResult = AI_WEATHER_SANDSTORM;
    if (gBattleWeather & B_WEATHER_SUN)
        AI_THINKING_STRUCT->funcResult = AI_WEATHER_SUN;
    if (gBattleWeather & B_WEATHER_HAIL)
        AI_THINKING_STRUCT->funcResult = AI_WEATHER_HAIL;

    gAIScriptPtr += 1;
}

// The scripts tell a move's effect apart with runs of a hundred of these and more, for every
// move and every script: a run is gone through here, without going back to
// BattleAI_DoAIProcessing for each one.
static void Cmd_if_effect(void)
{
    u8 effect = gBattleMoves[AI_THINKING_STRUCT->moveConsidered].effect;

    do
    {
        if (effect == gAIScriptPtr[1])
        {
            gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
            return;
        }
        gAIScriptPtr += 6;
    } while (sBattleAICmdTable[*gAIScriptPtr] == Cmd_if_effect);
}

static void Cmd_if_not_effect(void)
{
    if (gBattleMoves[AI_THINKING_STRUCT->moveConsidered].effect != gAIScriptPtr[1])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void Cmd_if_stat_level_less_than(void)
{
    u32 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    if (gBattleMons[battler].statStages[gAIScriptPtr[2]] < gAIScriptPtr[3])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 4);
    else
        gAIScriptPtr += 8;
}

static void Cmd_if_stat_level_more_than(void)
{
    u32 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    if (gBattleMons[battler].statStages[gAIScriptPtr[2]] > gAIScriptPtr[3])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 4);
    else
        gAIScriptPtr += 8;
}

static void Cmd_if_stat_level_equal(void)
{
    u32 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    if (gBattleMons[battler].statStages[gAIScriptPtr[2]] == gAIScriptPtr[3])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 4);
    else
        gAIScriptPtr += 8;
}

static void Cmd_if_stat_level_not_equal(void)
{
    u32 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    if (gBattleMons[battler].statStages[gAIScriptPtr[2]] != gAIScriptPtr[3])
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 4);
    else
        gAIScriptPtr += 8;
}

static void Cmd_if_can_faint(void)
{
    s32 damage = GetConsideredMoveDamage();

    if (damage != 0 && gBattleMons[gBattlerTarget].hp <= damage)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 1);
    else
        gAIScriptPtr += 5;
}

static void Cmd_if_cant_faint(void)
{
    s32 damage = GetConsideredMoveDamage();

    if (damage != 0 && gBattleMons[gBattlerTarget].hp > damage)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 1);
    else
        gAIScriptPtr += 5;
}

static void Cmd_if_has_move(void)
{
    if (DoesBattlerHaveMove(gAIScriptPtr[1], T1_READ_16(gAIScriptPtr + 2), -1))
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 4);
    else
        gAIScriptPtr += 8;
}

static void Cmd_if_doesnt_have_move(void)
{
    if (!DoesBattlerHaveMove(gAIScriptPtr[1], T1_READ_16(gAIScriptPtr + 2), -1))
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 4);
    else
        gAIScriptPtr += 8;
}

static void Cmd_if_has_move_with_effect(void)
{
    if (DoesBattlerHaveMove(gAIScriptPtr[1], MOVE_NONE, gAIScriptPtr[2]))
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 3);
    else
        gAIScriptPtr += 7;
}

static void Cmd_if_doesnt_have_move_with_effect(void)
{
    if (!DoesBattlerHaveMove(gAIScriptPtr[1], MOVE_NONE, gAIScriptPtr[2]))
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 3);
    else
        gAIScriptPtr += 7;
}

static void Cmd_if_any_move_disabled_or_encored(void)
{
    u8 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    if (gAIScriptPtr[2] == 0)
    {
        if (gDisableStructs[battler].disabledMove == MOVE_NONE)
            gAIScriptPtr += 7;
        else
            gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 3);
    }
    else if (gAIScriptPtr[2] != 1)
    {
        gAIScriptPtr += 7;
    }
    else
    {
        if (gDisableStructs[battler].encoredMove != MOVE_NONE)
            gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 3);
        else
            gAIScriptPtr += 7;
    }
}

static void Cmd_if_curr_move_disabled_or_encored(void)
{
    switch (gAIScriptPtr[1])
    {
    case 0:
        if (gDisableStructs[gActiveBattler].disabledMove == AI_THINKING_STRUCT->moveConsidered)
            gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
        else
            gAIScriptPtr += 6;
        break;
    case 1:
        if (gDisableStructs[gActiveBattler].encoredMove == AI_THINKING_STRUCT->moveConsidered)
            gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
        else
            gAIScriptPtr += 6;
        break;
    default:
        gAIScriptPtr += 6;
        break;
    }
}

static void Cmd_flee(void)
{
    AI_THINKING_STRUCT->aiAction |= (AI_ACTION_DONE | AI_ACTION_FLEE | AI_ACTION_DO_NOT_ATTACK);
}

static void Cmd_if_random_safari_flee(void)
{
    u8 safariFleeRate = gBattleStruct->safariEscapeFactor * 5; // Safari flee rate, from 0-20.

    if ((u8)(Random() % 100) < safariFleeRate)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 1);
    else
        gAIScriptPtr += 5;
}

static void Cmd_watch(void)
{
    AI_THINKING_STRUCT->aiAction |= (AI_ACTION_DONE | AI_ACTION_WATCH | AI_ACTION_DO_NOT_ATTACK);
}

static void Cmd_get_hold_effect(void)
{
    u8 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    if ((battler & BIT_SIDE) != (sBattler_AI & BIT_SIDE))
        AI_THINKING_STRUCT->funcResult = AI_GetKnownHoldEffect(battler);
    else
        AI_THINKING_STRUCT->funcResult = GetItemHoldEffect(gBattleMons[battler].item);

    gAIScriptPtr += 2;
}

static void Cmd_if_holds_item(void)
{
    u8 battler = BattleAI_GetWantedBattler(gAIScriptPtr[1]);
    u16 item = T1_READ_16(gAIScriptPtr + 2);
    bool32 holdsItem;

    // Of the other side's items only what they do has been seen
    if ((battler & BIT_SIDE) == (sBattler_AI & BIT_SIDE))
        holdsItem = (gBattleMons[battler].item == item);
    else
        holdsItem = (AI_GetKnownHoldEffect(battler) != HOLD_EFFECT_NONE && gBattleMons[battler].item == item);

    if (holdsItem)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 4);
    else
        gAIScriptPtr += 8;
}

static void Cmd_get_gender(void)
{
    u8 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    AI_THINKING_STRUCT->funcResult = GetGenderFromSpeciesAndPersonality(gBattleMons[battler].species, gBattleMons[battler].personality);

    gAIScriptPtr += 2;
}

static void Cmd_is_first_turn_for(void)
{
    u8 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    AI_THINKING_STRUCT->funcResult = gDisableStructs[battler].isFirstTurn;

    gAIScriptPtr += 2;
}

static void Cmd_get_stockpile_count(void)
{
    u8 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    AI_THINKING_STRUCT->funcResult = gDisableStructs[battler].stockpileCounter;

    gAIScriptPtr += 2;
}

static void Cmd_is_double_battle(void)
{
    AI_THINKING_STRUCT->funcResult = gBattleTypeFlags & BATTLE_TYPE_DOUBLE;

    gAIScriptPtr += 1;
}

static void Cmd_get_used_held_item(void)
{
    u8 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    AI_THINKING_STRUCT->funcResult = *(u8 *)&gBattleStruct->usedHeldItems[battler];

    gAIScriptPtr += 2;
}

static void Cmd_get_move_type_from_result(void)
{
    AI_THINKING_STRUCT->funcResult = gBattleMoves[AI_THINKING_STRUCT->funcResult].type;

    gAIScriptPtr += 1;
}

static void Cmd_get_move_power_from_result(void)
{
    AI_THINKING_STRUCT->funcResult = gBattleMoves[AI_THINKING_STRUCT->funcResult].power;

    gAIScriptPtr += 1;
}

static void Cmd_get_move_effect_from_result(void)
{
    AI_THINKING_STRUCT->funcResult = gBattleMoves[AI_THINKING_STRUCT->funcResult].effect;

    gAIScriptPtr += 1;
}

static void Cmd_get_protect_count(void)
{
    u8 battler;

    if (gAIScriptPtr[1] == AI_USER)
        battler = sBattler_AI;
    else
        battler = gBattlerTarget;

    AI_THINKING_STRUCT->funcResult = gDisableStructs[battler].protectUses;

    gAIScriptPtr += 2;
}

static void Cmd_nop_52(void)
{
}

static void Cmd_nop_53(void)
{
}

static void Cmd_nop_54(void)
{
}

static void Cmd_nop_55(void)
{
}

static void Cmd_nop_56(void)
{
}

static void Cmd_nop_57(void)
{
}

static void Cmd_call(void)
{
    AIStackPushVar(gAIScriptPtr + 5);
    gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 1);
}

static void Cmd_goto(void)
{
    gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 1);
}

static void Cmd_end(void)
{
    if (AIStackPop() == 0)
        AI_THINKING_STRUCT->aiAction |= AI_ACTION_DONE;
}

static void Cmd_if_level_cond(void)
{
    switch (gAIScriptPtr[1])
    {
    case 0: // greater than
        if (gBattleMons[sBattler_AI].level > gBattleMons[gBattlerTarget].level)
            gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
        else
            gAIScriptPtr += 6;
        break;
    case 1: // less than
        if (gBattleMons[sBattler_AI].level < gBattleMons[gBattlerTarget].level)
            gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
        else
            gAIScriptPtr += 6;
        break;
    case 2: // equal
        if (gBattleMons[sBattler_AI].level == gBattleMons[gBattlerTarget].level)
            gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
        else
            gAIScriptPtr += 6;
        break;
    }
}

static void Cmd_if_target_taunted(void)
{
    if (gDisableStructs[gBattlerTarget].tauntTimer != 0)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 1);
    else
        gAIScriptPtr += 5;
}

static void Cmd_if_target_not_taunted(void)
{
    if (gDisableStructs[gBattlerTarget].tauntTimer == 0)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 1);
    else
        gAIScriptPtr += 5;
}

static void Cmd_if_target_is_ally(void)
{
    if ((sBattler_AI & BIT_SIDE) == (gBattlerTarget & BIT_SIDE))
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 1);
    else
        gAIScriptPtr += 5;
}

static void Cmd_if_flash_fired(void)
{
    u8 battler = BattleAI_GetWantedBattler(gAIScriptPtr[1]);

    if (gBattleResources->flags->flags[battler] & RESOURCE_FLAG_FLASH_FIRE)
        gAIScriptPtr = T1_READ_PTR(gAIScriptPtr + 2);
    else
        gAIScriptPtr += 6;
}

static void AIStackPushVar(const u8 *var)
{
    gBattleResources->AI_ScriptsStack->ptr[gBattleResources->AI_ScriptsStack->size++] = var;
}

static void UNUSED AIStackPushVar_cursor(void)
{
    gBattleResources->AI_ScriptsStack->ptr[gBattleResources->AI_ScriptsStack->size++] = gAIScriptPtr;
}

static bool8 AIStackPop(void)
{
    if (gBattleResources->AI_ScriptsStack->size != 0)
    {
        --gBattleResources->AI_ScriptsStack->size;
        gAIScriptPtr = gBattleResources->AI_ScriptsStack->ptr[gBattleResources->AI_ScriptsStack->size];
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

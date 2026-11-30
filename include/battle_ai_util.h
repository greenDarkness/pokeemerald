#ifndef GUARD_BATTLE_AI_UTIL_H
#define GUARD_BATTLE_AI_UTIL_H

// Helpers shared by the move scoring (battle_ai_script_commands.c) and the switching logic
// (battle_ai_switch_items.c). They work on struct BattlePokemon copies rather than battler ids so
// that a mon still in the party can be measured up as if it had just been sent out.

// The share of the damage roll (85-100) the AI plans around when it isn't picking a move
#define AI_DAMAGE_ROLL 92

// AI_GetTypeMatchup for two mons whose types do nothing special to each other
#define AI_TYPE_MATCHUP_NEUTRAL (AI_EFFECTIVENESS_x1 * 2)

// What the other side has seen of a battler (ABILITY_NONE / HOLD_EFFECT_NONE if nothing yet)
u8 AI_GetKnownAbility(u8 battler);
u8 AI_GetKnownHoldEffect(u8 battler);

void AI_GetMonAsSeenByFoe(u8 battler, struct BattlePokemon *dst);
void AI_GetPartyMonAsSwitchin(struct Pokemon *mon, struct BattlePokemon *dst);

u8 AI_GetMoveType(const struct BattlePokemon *atk, u16 move);
u8 AI_GetMoveEffectiveness(const struct BattlePokemon *atk, const struct BattlePokemon *def, u16 move);
u32 AI_GetTypeMatchup(const struct BattlePokemon *atk, const struct BattlePokemon *def);
s32 AI_CalcDamage(struct BattlePokemon *atk, struct BattlePokemon *def, u16 move, u8 battlerAtk, u8 battlerDef);
s32 AI_CalcBestDamageFromFoe(struct BattlePokemon *foeMon, u8 foe, struct BattlePokemon *def, u8 battlerDef, u16 *bestMove);
u32 AI_GetHitsToKO(s32 damage, u32 hp);
u32 AI_GetTurnsToKO(u16 move, s32 damage, u32 hp);
bool32 AI_IsFaster(const struct BattlePokemon *mon1, u8 battler1, u16 move1, const struct BattlePokemon *mon2, u8 battler2, u16 move2);
bool32 AI_IsChargingMove(u16 move);

#endif // GUARD_BATTLE_AI_UTIL_H

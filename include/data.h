#ifndef GUARD_DATA_H
#define GUARD_DATA_H

#include "constants/moves.h"

#define SPECIES_SHINY_TAG 500
#define N_FOLLOWER_HAPPY_MESSAGES 31
#define N_FOLLOWER_NEUTRAL_MESSAGES 14
#define N_FOLLOWER_SAD_MESSAGES 3
#define N_FOLLOWER_UPSET_MESSAGES 3
#define N_FOLLOWER_ANGRY_MESSAGES 5
#define N_FOLLOWER_PENSIVE_MESSAGES 20
#define N_FOLLOWER_LOVE_MESSAGES 10
#define N_FOLLOWER_SURPRISE_MESSAGES 20
#define N_FOLLOWER_CURIOUS_MESSAGES 7
#define N_FOLLOWER_MUSIC_MESSAGES 14
#define N_FOLLOWER_POISONED_MESSAGES 1

#define MAX_TRAINER_ITEMS 4

#define TRAINER_PIC_WIDTH 64
#define TRAINER_PIC_HEIGHT 64
#define TRAINER_PIC_SIZE (TRAINER_PIC_WIDTH * TRAINER_PIC_HEIGHT / 2)

// Red and Leaf's back pics have 5 frames, but this is presumably irrelevant in the places this is used.
#define MAX_TRAINER_PIC_FRAMES 4

enum {
    BATTLER_AFFINE_NORMAL,
    BATTLER_AFFINE_EMERGE,
    BATTLER_AFFINE_RETURN,
};

struct MonCoords
{
    // This would use a bitfield, but some function
    // uses it as a u8 and casting won't match.
    u8 size; // u8 width:4, height:4;
    u8 y_offset;
};

#define MON_COORDS_SIZE(width, height) (DIV_ROUND_UP(width, 8) << 4 | DIV_ROUND_UP(height, 8))
#define GET_MON_COORDS_WIDTH(size) ((size >> 4) * 8)
#define GET_MON_COORDS_HEIGHT(size) ((size & 0xF) * 8)

// Trainer party entries now optionally include a per-mon nature. If the
// `nature` field is left as 0 (the default when unspecified) the party
// generation code will choose a random nature. To explicitly set a nature
// assign a `NATURE_*` value directly (e.g. `.nature = NATURE_TIMID`).

struct TrainerMonNoItemDefaultMoves
{
    u16 iv;
    u8 lvl;
    u8 nature; // 0 = unspecified/random, otherwise the `NATURE_*` value
    u8 evs[NUM_STATS]; // EVs: HP, ATK, DEF, SP_ATK, SP_DEF, SPEED (default 0)
    u8 ivs[NUM_STATS]; // Per-stat IVs: HP, ATK, DEF, SP_ATK, SP_DEF, SPEED. If any is nonzero, these replace iv and species IV overrides
    u16 species;
    u8 ability; // 0 = automatic (determined by personality), 1 = ability1, 2 = ability2, 3+ = hidden ability
    u8 ball; // ITEM_*_BALL it is sent out of; 0 = its trainer's (see src/data/trainer_parties.h)
};

struct TrainerMonItemDefaultMoves
{
    u16 iv;
    u8 lvl;
    u8 nature; // 0 = unspecified/random, otherwise the `NATURE_*` value
    u8 evs[NUM_STATS]; // EVs: HP, ATK, DEF, SP_ATK, SP_DEF, SPEED (default 0)
    u8 ivs[NUM_STATS]; // Per-stat IVs: HP, ATK, DEF, SP_ATK, SP_DEF, SPEED. If any is nonzero, these replace iv and species IV overrides
    u16 species;
    u16 heldItem;
    u8 ability; // 0 = automatic (determined by personality), 1 = ability1, 2 = ability2, 3+ = hidden ability
    u8 ball; // ITEM_*_BALL it is sent out of; 0 = its trainer's (see src/data/trainer_parties.h)
};

struct TrainerMonNoItemCustomMoves
{
    u16 iv;
    u8 lvl;
    u8 nature; // 0 = unspecified/random, otherwise the `NATURE_*` value
    u8 evs[NUM_STATS]; // EVs: HP, ATK, DEF, SP_ATK, SP_DEF, SPEED (default 0)
    u8 ivs[NUM_STATS]; // Per-stat IVs: HP, ATK, DEF, SP_ATK, SP_DEF, SPEED. If any is nonzero, these replace iv and species IV overrides
    u16 species;
    u16 moves[MAX_MON_MOVES];
    u8 ability; // 0 = automatic (determined by personality), 1 = ability1, 2 = ability2, 3+ = hidden ability
    u8 ball; // ITEM_*_BALL it is sent out of; 0 = its trainer's (see src/data/trainer_parties.h)
};

struct TrainerMonItemCustomMoves
{
    u16 iv;
    u8 lvl;
    u8 nature; // 0 = unspecified/random, otherwise the `NATURE_*` value
    u8 evs[NUM_STATS]; // EVs: HP, ATK, DEF, SP_ATK, SP_DEF, SPEED (default 0)
    u8 ivs[NUM_STATS]; // Per-stat IVs: HP, ATK, DEF, SP_ATK, SP_DEF, SPEED. If any is nonzero, these replace iv and species IV overrides
    u16 species;
    u16 heldItem;
    u16 moves[MAX_MON_MOVES];
    u8 ability; // 0 = automatic (determined by personality), 1 = ability1, 2 = ability2, 3+ = hidden ability
    u8 hiddenPowerType; // TYPE_NORMAL (0) = not set; otherwise TYPE_* of the desired Hidden Power.
                        // When set, the engine forces every per-stat IV to 30 or 31 to produce
                        // that Hidden Power type, ignoring `iv` and `ivs`.
    u8 ball; // ITEM_*_BALL it is sent out of; 0 = its trainer's (see src/data/trainer_parties.h)
};

// Helper for specifying a nature in static party arrays. Example:
//   { .iv = 31, .lvl = 50, .species = SPECIES_RAYQUAZA, .nature = NATURE_ADAMANT }
// EV example (order: HP, ATK, DEF, SP_ATK, SP_DEF, SPEED):
//   { .iv = 31, .lvl = 50, .species = SPECIES_RAYQUAZA, .evs = {252, 252, 0, 4, 0, 0} }
// Ball example (any ball; a whole team's ball is set on its trainer, see src/data/trainer_parties.h):
//   { .iv = 31, .lvl = 50, .species = SPECIES_RAYQUAZA, .ball = ITEM_ULTRA_BALL }
// Keep `TRAINER_NATURE` for backwards compatibility; it now expands to the raw nature.
#define TRAINER_NATURE(n) (n)


#define NO_ITEM_DEFAULT_MOVES(party) { .NoItemDefaultMoves = party }, .partySize = ARRAY_COUNT(party), .partyFlags = 0
#define NO_ITEM_CUSTOM_MOVES(party) { .NoItemCustomMoves = party }, .partySize = ARRAY_COUNT(party), .partyFlags = F_TRAINER_PARTY_CUSTOM_MOVESET
#define ITEM_DEFAULT_MOVES(party) { .ItemDefaultMoves = party }, .partySize = ARRAY_COUNT(party), .partyFlags = F_TRAINER_PARTY_HELD_ITEM
#define ITEM_CUSTOM_MOVES(party) { .ItemCustomMoves = party }, .partySize = ARRAY_COUNT(party), .partyFlags = F_TRAINER_PARTY_CUSTOM_MOVESET | F_TRAINER_PARTY_HELD_ITEM

union TrainerMonPtr
{
    const struct TrainerMonNoItemDefaultMoves *NoItemDefaultMoves;
    const struct TrainerMonNoItemCustomMoves *NoItemCustomMoves;
    const struct TrainerMonItemDefaultMoves *ItemDefaultMoves;
    const struct TrainerMonItemCustomMoves *ItemCustomMoves;
};

struct Trainer
{
    /*0x00*/ u8 partyFlags;
    /*0x01*/ u8 trainerClass;
    /*0x02*/ u8 encounterMusic_gender; // last bit is gender
    /*0x03*/ u8 trainerPic;
    /*0x04*/ u8 trainerName[TRAINER_NAME_LENGTH + 1];
    /*0x10*/ u16 items[MAX_TRAINER_ITEMS];
    u16 items0[MAX_TRAINER_ITEMS];       // Turn zero items: used only if the trainer spotted the player
    u16 items0_force[MAX_TRAINER_ITEMS]; // Turn zero items: used regardless of how the battle was initiated
    /*0x18*/ bool8 doubleBattle;
    u8 ball; // ITEM_*_BALL the whole team is sent out of; 0 = its trainer class's (see src/data/trainer_parties.h)
    // With more TP than this (GetPlayerTP) the player isn't walked up to: the trainer exclaims, and
    // battles when talked to. 0 = always walks up. Filled in by trainer class with tech/trainer_tp.py
    u8 tpLimit:7;
    u8 noTpRematch:1; // never asks for a rematch on a new day (TryRematchTrainersPerDay): scripts check whether they are beaten
    /*0x1C*/ u32 aiFlags;
    /*0x20*/ u8 partySize;
    /*0x24*/ union TrainerMonPtr party;
};

#define TRAINER_ENCOUNTER_MUSIC(trainer) ((gTrainers[trainer].encounterMusic_gender & 0x7F))

// The ball of a trainer class's Pokemon (gTrainerClassBalls in src/data/trainer_parties.h)
struct TrainerClassBall
{
    u8 trainerClass;
    u8 ball; // ITEM_*_BALL
};

#define TRAINER_CLASS_BALLS_END 0xFF // in .trainerClass: the end of gTrainerClassBalls

struct FollowerMsgInfo {
    const u8 *text;
    const u8 *script;
};

struct FollowerMessagePool
{
    const struct FollowerMsgInfo * messages;
    const u8 * script;
    u16 length;
};


extern const u16 gMinigameDigits_Pal[];
extern const u32 gMinigameDigits_Gfx[];

extern const struct SpriteFrameImage gBattlerPicTable_PlayerLeft[];
extern const struct SpriteFrameImage gBattlerPicTable_OpponentLeft[];
extern const struct SpriteFrameImage gBattlerPicTable_PlayerRight[];
extern const struct SpriteFrameImage gBattlerPicTable_OpponentRight[];
extern const struct SpriteFrameImage gTrainerBackPicTable_Brendan[];
extern const struct SpriteFrameImage gTrainerBackPicTable_May[];
extern const struct SpriteFrameImage gTrainerBackPicTable_Red[];
extern const struct SpriteFrameImage gTrainerBackPicTable_Leaf[];
extern const struct SpriteFrameImage gTrainerBackPicTable_RubySapphireBrendan[];
extern const struct SpriteFrameImage gTrainerBackPicTable_RubySapphireMay[];
extern const struct SpriteFrameImage gTrainerBackPicTable_Wally[];
extern const struct SpriteFrameImage gTrainerBackPicTable_Steven[];
extern const struct SpriteFrameImage gTrainerBackPicTable_OldMan[];

extern const union AffineAnimCmd *const gAffineAnims_BattleSpritePlayerSide[];
extern const union AffineAnimCmd *const gAffineAnims_BattleSpriteOpponentSide[];
extern const union AffineAnimCmd *const gAffineAnims_BattleSpriteContest[];

extern const union AnimCmd *const gAnims_MonPic[];
extern const struct MonCoords gMonFrontPicCoords[];
extern const struct CompressedSpriteSheet gMonStillFrontPicTable[];
extern const struct MonCoords gMonBackPicCoords[];
extern const struct CompressedSpriteSheet gMonBackPicTable[];
extern const struct CompressedSpritePalette gMonPaletteTable[];
extern const struct CompressedSpritePalette gMonShinyPaletteTable[];
extern const union AnimCmd *const *const gTrainerFrontAnimsPtrTable[];
extern const struct MonCoords gTrainerFrontPicCoords[];
extern const struct CompressedSpriteSheet gTrainerFrontPicTable[];
extern const struct CompressedSpritePalette gTrainerFrontPicPaletteTable[];
extern const union AnimCmd *const *const gTrainerBackAnimsPtrTable[];
extern const struct MonCoords gTrainerBackPicCoords[];
extern const struct CompressedSpriteSheet gTrainerBackPicTable[]; // functionally unused
extern const struct CompressedSpritePalette gTrainerBackPicPaletteTable[];

extern const u8 gEnemyMonElevation[NUM_SPECIES];

extern const union AnimCmd *const *const gMonFrontAnimsPtrTable[];
extern const struct CompressedSpriteSheet gMonFrontPicTable[];

extern const struct Trainer gTrainers[];
extern const struct TrainerClassBall gTrainerClassBalls[];
extern const u8 gTrainerClassNames[][13];
extern const u8 gSpeciesNames[][POKEMON_NAME_LENGTH + 1];
extern const u8 gMoveNames[MOVES_COUNT][MOVE_NAME_LENGTH + 1];

// Follower text messages
extern const struct FollowerMsgInfo gFollowerHappyMessages[];
extern const struct FollowerMsgInfo gFollowerNeutralMessages[];
extern const struct FollowerMsgInfo gFollowerSadMessages[];
extern const struct FollowerMsgInfo gFollowerUpsetMessages[];
extern const struct FollowerMsgInfo gFollowerAngryMessages[];
extern const struct FollowerMsgInfo gFollowerPensiveMessages[];
extern const struct FollowerMsgInfo gFollowerLoveMessages[];
extern const struct FollowerMsgInfo gFollowerSurpriseMessages[];
extern const struct FollowerMsgInfo gFollowerCuriousMessages[];
extern const struct FollowerMsgInfo gFollowerMusicMessages[];
extern const struct FollowerMsgInfo gFollowerPoisonedMessages[];

#endif // GUARD_DATA_H

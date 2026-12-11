#include "global.h"
#include "battle.h"
#include "pokemon.h"
#include "battle_controllers.h"
#include "battle_interface.h"
#include "battle_main.h"
#include "graphics.h"
#include "sprite.h"
#include "window.h"
#include "string_util.h"
#include "text.h"
#include "sound.h"
#include "decompress.h"
#include "task.h"
#include "util.h"
#include "gpu_regs.h"
#include "battle_message.h"
#include "pokedex.h"
#include "palette.h"
#include "international_string_util.h"
#include "safari_zone.h"
#include "battle_anim.h"
#include "data.h"
#include "pokemon_summary_screen.h"
#include "strings.h"
#include "item.h"
#include "pokeball.h"
#include "constants/battle_anim.h"
#include "constants/rgb.h"
#include "constants/songs.h"
#include "constants/items.h"
#include "constants/pokemon.h"

struct TestingBar
{
    s32 maxValue;
    s32 oldValue;
    s32 receivedValue;
    u32 unkC_0:5;
    u32 unk10;
};

enum
{   // Corresponds to gHealthboxElementsGfxTable (and the tables after it) in graphics.c
    // These are indexes into the tables, which are filled with 8x8 square pixel data.
    HEALTHBOX_GFX_0, //hp bar [black section]
    HEALTHBOX_GFX_1, //hp bar "H"
    HEALTHBOX_GFX_2, //hp bar "P"
    HEALTHBOX_GFX_HP_BAR_GREEN, //hp bar [0 pixels]
    HEALTHBOX_GFX_4,  //hp bar [1 pixels]
    HEALTHBOX_GFX_5,  //hp bar [2 pixels]
    HEALTHBOX_GFX_6,  //hp bar [3 pixels]
    HEALTHBOX_GFX_7,  //hp bar [4 pixels]
    HEALTHBOX_GFX_8,  //hp bar [5 pixels]
    HEALTHBOX_GFX_9,  //hp bar [6 pixels]
    HEALTHBOX_GFX_10, //hp bar [7 pixels]
    HEALTHBOX_GFX_11, //hp bar [8 pixels]
    HEALTHBOX_GFX_12, //exp bar [0 pixels]
    HEALTHBOX_GFX_13, //exp bar [1 pixels]
    HEALTHBOX_GFX_14, //exp bar [2 pixels]
    HEALTHBOX_GFX_15, //exp bar [3 pixels]
    HEALTHBOX_GFX_16, //exp bar [4 pixels]
    HEALTHBOX_GFX_17, //exp bar [5 pixels]
    HEALTHBOX_GFX_18, //exp bar [6 pixels]
    HEALTHBOX_GFX_19, //exp bar [7 pixels]
    HEALTHBOX_GFX_20, //exp bar [8 pixels]
    HEALTHBOX_GFX_STATUS_PSN_BATTLER0,  //status psn "(P"
    HEALTHBOX_GFX_22,                   //status psn "SN"
    HEALTHBOX_GFX_23,                   //status psn "|)"
    HEALTHBOX_GFX_STATUS_PRZ_BATTLER0,  //status prz
    HEALTHBOX_GFX_25,
    HEALTHBOX_GFX_26,
    HEALTHBOX_GFX_STATUS_SLP_BATTLER0,  //status slp
    HEALTHBOX_GFX_28,
    HEALTHBOX_GFX_29,
    HEALTHBOX_GFX_STATUS_FRZ_BATTLER0,  //status frz
    HEALTHBOX_GFX_31,
    HEALTHBOX_GFX_32,
    HEALTHBOX_GFX_STATUS_BRN_BATTLER0,  //status brn
    HEALTHBOX_GFX_34,
    HEALTHBOX_GFX_35,
    HEALTHBOX_GFX_36, //misc [Black section]
    HEALTHBOX_GFX_37, //misc [Black section]
    HEALTHBOX_GFX_38, //misc [Black section]
    HEALTHBOX_GFX_39, //misc [Blank Health Window?]
    HEALTHBOX_GFX_40, //misc [Blank Health Window?]
    HEALTHBOX_GFX_41, //misc [Blank Health Window?]
    HEALTHBOX_GFX_42, //misc [Blank Health Window?]
    HEALTHBOX_GFX_43, //misc [Top of Health Window?]
    HEALTHBOX_GFX_44, //misc [Top of Health Window?]
    HEALTHBOX_GFX_45, //misc [Top of Health Window?]
    HEALTHBOX_GFX_46, //misc [Blank Health Window?]
    HEALTHBOX_GFX_HP_BAR_YELLOW, //hp bar yellow [0 pixels]
    HEALTHBOX_GFX_48, //hp bar yellow [1 pixels]
    HEALTHBOX_GFX_49, //hp bar yellow [2 pixels]
    HEALTHBOX_GFX_50, //hp bar yellow [3 pixels]
    HEALTHBOX_GFX_51, //hp bar yellow [4 pixels]
    HEALTHBOX_GFX_52, //hp bar yellow [5 pixels]
    HEALTHBOX_GFX_53, //hp bar yellow [6 pixels]
    HEALTHBOX_GFX_54, //hp bar yellow [7 pixels]
    HEALTHBOX_GFX_55, //hp bar yellow [8 pixels]
    HEALTHBOX_GFX_HP_BAR_RED,  //hp bar red [0 pixels]
    HEALTHBOX_GFX_57, //hp bar red [1 pixels]
    HEALTHBOX_GFX_58, //hp bar red [2 pixels]
    HEALTHBOX_GFX_59, //hp bar red [3 pixels]
    HEALTHBOX_GFX_60, //hp bar red [4 pixels]
    HEALTHBOX_GFX_61, //hp bar red [5 pixels]
    HEALTHBOX_GFX_62, //hp bar red [6 pixels]
    HEALTHBOX_GFX_63, //hp bar red [7 pixels]
    HEALTHBOX_GFX_64, //hp bar red [8 pixels]
    HEALTHBOX_GFX_65, //hp bar frame end
    HEALTHBOX_GFX_STATUS_BALL, // Full
    HEALTHBOX_GFX_STATUS_BALL_EMPTY,
    HEALTHBOX_GFX_STATUS_BALL_FAINTED,
    HEALTHBOX_GFX_STATUS_BALL_STATUSED,
    HEALTHBOX_GFX_STATUS_BALL_CAUGHT,
    HEALTHBOX_GFX_STATUS_PSN_BATTLER1, //status2 "PSN"
    HEALTHBOX_GFX_72,
    HEALTHBOX_GFX_73,
    HEALTHBOX_GFX_STATUS_PRZ_BATTLER1, //status2 "PRZ"
    HEALTHBOX_GFX_75,
    HEALTHBOX_GFX_76,
    HEALTHBOX_GFX_STATUS_SLP_BATTLER1, //status2 "SLP"
    HEALTHBOX_GFX_78,
    HEALTHBOX_GFX_79,
    HEALTHBOX_GFX_STATUS_FRZ_BATTLER1, //status2 "FRZ"
    HEALTHBOX_GFX_81,
    HEALTHBOX_GFX_82,
    HEALTHBOX_GFX_STATUS_BRN_BATTLER1, //status2 "BRN"
    HEALTHBOX_GFX_84,
    HEALTHBOX_GFX_85,
    HEALTHBOX_GFX_STATUS_PSN_BATTLER2, //status3 "PSN"
    HEALTHBOX_GFX_87,
    HEALTHBOX_GFX_88,
    HEALTHBOX_GFX_STATUS_PRZ_BATTLER2, //status3 "PRZ"
    HEALTHBOX_GFX_90,
    HEALTHBOX_GFX_91,
    HEALTHBOX_GFX_STATUS_SLP_BATTLER2, //status3 "SLP"
    HEALTHBOX_GFX_93,
    HEALTHBOX_GFX_94,
    HEALTHBOX_GFX_STATUS_FRZ_BATTLER2, //status3 "FRZ"
    HEALTHBOX_GFX_96,
    HEALTHBOX_GFX_97,
    HEALTHBOX_GFX_STATUS_BRN_BATTLER2, //status3 "BRN"
    HEALTHBOX_GFX_99,
    HEALTHBOX_GFX_100,
    HEALTHBOX_GFX_STATUS_PSN_BATTLER3, //status4 "PSN"
    HEALTHBOX_GFX_102,
    HEALTHBOX_GFX_103,
    HEALTHBOX_GFX_STATUS_PRZ_BATTLER3, //status4 "PRZ"
    HEALTHBOX_GFX_105,
    HEALTHBOX_GFX_106,
    HEALTHBOX_GFX_STATUS_SLP_BATTLER3, //status4 "SLP"
    HEALTHBOX_GFX_108,
    HEALTHBOX_GFX_109,
    HEALTHBOX_GFX_STATUS_FRZ_BATTLER3, //status4 "FRZ"
    HEALTHBOX_GFX_111,
    HEALTHBOX_GFX_112,
    HEALTHBOX_GFX_STATUS_BRN_BATTLER3, //status4 "BRN"
    HEALTHBOX_GFX_114,
    HEALTHBOX_GFX_115,
    HEALTHBOX_GFX_FRAME_END,
    HEALTHBOX_GFX_FRAME_END_BAR,
    HEALTHBOX_GFX_STATUS_TOX_BATTLER0, //status_toxic "TOX", 3 tiles for each battler
    HEALTHBOX_GFX_STATUS_TOX_BATTLER1 = HEALTHBOX_GFX_STATUS_TOX_BATTLER0 + 3,
    HEALTHBOX_GFX_STATUS_TOX_BATTLER2 = HEALTHBOX_GFX_STATUS_TOX_BATTLER1 + 3,
    HEALTHBOX_GFX_STATUS_TOX_BATTLER3 = HEALTHBOX_GFX_STATUS_TOX_BATTLER2 + 3,
};

static const u8 *GetHealthboxElementGfxPtr(u8);
static u8 *AddTextPrinterAndCreateWindowOnHealthbox(const u8 *, u32, u32, u32, u32 *);

static void RemoveWindowOnHealthbox(u32 windowId);
static void UpdateHpTextInHealthboxInDoubles(u8, s16, u8);
static void UpdateStatusIconInHealthbox(u8);

static void TextIntoHealthboxObject(void *, u8 *, s32);
static void SafariTextIntoHealthboxObject(void *, u8 *, u32);
static void HpTextIntoHealthboxObject(void *, u8 *, u32);
static void FillHealthboxObject(void *, u32, u32);

static void Task_HidePartyStatusSummary_BattleStart_1(u8);
static void Task_HidePartyStatusSummary_BattleStart_2(u8);
static void Task_HidePartyStatusSummary_DuringBattle(u8);

static void SpriteCB_HealthBoxOther(struct Sprite *);
static void SpriteCB_HealthBar(struct Sprite *);
static void SpriteCB_StatusSummaryBar_Enter(struct Sprite *);
static void SpriteCB_StatusSummaryBar_Exit(struct Sprite *);
static void SpriteCB_StatusSummaryBalls_Enter(struct Sprite *);
static void SpriteCB_StatusSummaryBalls_Exit(struct Sprite *);
static void SpriteCB_StatusSummaryBalls_OnSwitchout(struct Sprite *);

static u8 GetStatusIconForBattlerId(u8, u8);
static s32 CalcNewBarValue(s32, s32, s32, s32 *, u8, u16, u8);
static u8 GetScaledExpFraction(s32, s32, s32, u8);
static void MoveBattleBarGraphically(u8, u8);
static u8 CalcBarFilledPixels(s32, s32, s32, s32 *, u8 *, u8);
static void Debug_TestHealthBar_Helper(struct TestingBar *, s32 *, u16 *);

static const struct OamData sOamData_64x32 =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(64x32),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(64x32),
    .tileNum = 0,
    .priority = 1,
    .paletteNum = 0,
    .affineParam = 0,
};

static const struct SpriteTemplate sHealthboxPlayerSpriteTemplates[2] =
{
    {
        .tileTag = TAG_HEALTHBOX_PLAYER1_TILE,
        .paletteTag = TAG_HEALTHBOX_PAL,
        .oam = &sOamData_64x32,
        .anims = gDummySpriteAnimTable,
        .images = NULL,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCallbackDummy
    },
    {
        .tileTag = TAG_HEALTHBOX_PLAYER2_TILE,
        .paletteTag = TAG_HEALTHBOX_PAL,
        .oam = &sOamData_64x32,
        .anims = gDummySpriteAnimTable,
        .images = NULL,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCallbackDummy
    }
};

static const struct SpriteTemplate sHealthboxOpponentSpriteTemplates[2] =
{
    {
        .tileTag = TAG_HEALTHBOX_OPPONENT1_TILE,
        .paletteTag = TAG_HEALTHBOX_PAL,
        .oam = &sOamData_64x32,
        .anims = gDummySpriteAnimTable,
        .images = NULL,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCallbackDummy
    },
    {
        .tileTag = TAG_HEALTHBOX_OPPONENT2_TILE,
        .paletteTag = TAG_HEALTHBOX_PAL,
        .oam = &sOamData_64x32,
        .anims = gDummySpriteAnimTable,
        .images = NULL,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCallbackDummy
    }
};

static const struct SpriteTemplate sHealthboxSafariSpriteTemplate =
{
    .tileTag = TAG_HEALTHBOX_SAFARI_TILE,
    .paletteTag = TAG_HEALTHBOX_PAL,
    .oam = &sOamData_64x32,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy
};

static const struct OamData sOamData_Healthbar =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(32x8),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(32x8),
    .tileNum = 0,
    .priority = 1,
    .paletteNum = 0,
    .affineParam = 0,
};

static const struct SpriteTemplate sHealthbarSpriteTemplates[MAX_BATTLERS_COUNT] =
{
    {
        .tileTag = TAG_HEALTHBAR_PLAYER1_TILE,
        .paletteTag = TAG_HEALTHBAR_PAL,
        .oam = &sOamData_Healthbar,
        .anims = gDummySpriteAnimTable,
        .images = NULL,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCB_HealthBar
    },
    {
        .tileTag = TAG_HEALTHBAR_OPPONENT1_TILE,
        .paletteTag = TAG_HEALTHBAR_PAL,
        .oam = &sOamData_Healthbar,
        .anims = gDummySpriteAnimTable,
        .images = NULL,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCB_HealthBar
    },
    {
        .tileTag = TAG_HEALTHBAR_PLAYER2_TILE,
        .paletteTag = TAG_HEALTHBAR_PAL,
        .oam = &sOamData_Healthbar,
        .anims = gDummySpriteAnimTable,
        .images = NULL,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCB_HealthBar
    },
    {
        .tileTag = TAG_HEALTHBAR_OPPONENT2_TILE,
        .paletteTag = TAG_HEALTHBAR_PAL,
        .oam = &sOamData_Healthbar,
        .anims = gDummySpriteAnimTable,
        .images = NULL,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCB_HealthBar
    }
};

/*   v-- Origin
[0   +         ][1     ]
[              ][      ]
[              ][      ]
[______________][______]   96x40
[2     ][3     ][4     ]
*/
static const struct Subsprite sUnused_Subsprites_0[] =
{
    {
        .x = -16,
        .y = 0,
        .shape = SPRITE_SHAPE(64x32),
        .size = SPRITE_SIZE(64x32),
        .tileOffset = 0,
        .priority = 1
    },
    {
        .x = 48,
        .y = 0,
        .shape = SPRITE_SHAPE(32x32),
        .size = SPRITE_SIZE(32x32),
        .tileOffset = 32,
        .priority = 1
    },
    {
        .x = -16,
        .y = 32,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 48,
        .priority = 1
    },
    {
        .x = 16,
        .y = 32,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 52,
        .priority = 1
    },
    {
        .x = 48,
        .y = 32,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 56,
        .priority = 1
    }
};

// This subsprite table has the same layout as above, but offset by 64 base tiles.
static const struct Subsprite sUnused_Subsprites_2[] =
{
    {
        .x = -16,
        .y = 0,
        .shape = SPRITE_SHAPE(64x32),
        .size = SPRITE_SIZE(64x32),
        .tileOffset = 64,
        .priority = 1
    },
    {
        .x = 48,
        .y = 0,
        .shape = SPRITE_SHAPE(32x32),
        .size = SPRITE_SIZE(32x32),
        .tileOffset = 96,
        .priority = 1
    },
    {
        .x = -16,
        .y = 32,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 112,
        .priority = 1
    },
    {
        .x = 16,
        .y = 32,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 116,
        .priority = 1
    },
    {
        .x = 48,
        .y = 32,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 120,
        .priority = 1
    }
};

/*   v-- Origin
[0   +         ][1     ]
[              ][      ]
[              ][      ]
[              ][      ]   96x32
*/
static const struct Subsprite sUnused_Subsprites_1[] =
{
    {
        .x = -16,
        .y = 0,
        .shape = SPRITE_SHAPE(64x32),
        .size = SPRITE_SIZE(64x32),
        .tileOffset = 0,
        .priority = 1
    },
    {
        .x = 48,
        .y = 0,
        .shape = SPRITE_SHAPE(32x32),
        .size = SPRITE_SIZE(32x32),
        .tileOffset = 32,
        .priority = 1
    }
};

// Same as above
static const struct Subsprite sUnused_Subsprites_3[] =
{
    {
        .x = -16,
        .y = 0,
        .shape = SPRITE_SHAPE(64x32),
        .size = SPRITE_SIZE(64x32),
        .tileOffset = 0,
        .priority = 1
    },
    {
        .x = 48,
        .y = 0,
        .shape = SPRITE_SHAPE(32x32),
        .size = SPRITE_SIZE(32x32),
        .tileOffset = 32,
        .priority = 1
    }
};

/*  v-- Origin
[0  +  ][1     ]   64x8
*/
static const struct Subsprite sHealthBar_Subsprites_Player[] =
{
    {
        .x = -16,
        .y = 0,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 0,
        .priority = 1
    },
    {
        .x = 16,
        .y = 0,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 4,
        .priority = 1
    }
};

/*       v-- Origin
[]  [0  +  ][1     ]   8x8 + 64x8
2^ ^--- Note 8px space
*/
static const struct Subsprite sHealthBar_Subsprites_Opponent[] =
{
    {
        .x = -16,
        .y = 0,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 0,
        .priority = 1
    },
    {
        .x = 16,
        .y = 0,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 4,
        .priority = 1
    },
    {
        .x = -32,
        .y = 0,
        .shape = SPRITE_SHAPE(8x8),
        .size = SPRITE_SIZE(8x8),
        .tileOffset = 8,
        .priority = 1
    }
};

static const struct SubspriteTable sUnused_SubspriteTable[] =
{
    {ARRAY_COUNT(sUnused_Subsprites_0), sUnused_Subsprites_0},
    {ARRAY_COUNT(sUnused_Subsprites_1), sUnused_Subsprites_1},
    {ARRAY_COUNT(sUnused_Subsprites_2), sUnused_Subsprites_2},
    {ARRAY_COUNT(sUnused_Subsprites_3), sUnused_Subsprites_3}
};

static const struct SubspriteTable sHealthBar_SubspriteTables[] =
{
    [B_SIDE_PLAYER]   = {ARRAY_COUNT(sHealthBar_Subsprites_Player), sHealthBar_Subsprites_Player},
    [B_SIDE_OPPONENT] = {ARRAY_COUNT(sHealthBar_Subsprites_Opponent), sHealthBar_Subsprites_Opponent}
};
/*                      v-- Origin
[0     ][1     ][2     ][3     ]   128x8
*/
static const struct Subsprite sStatusSummaryBar_Subsprites_Enter[] =
{
    {
        .x = 32 * -3,
        .y = 0,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 0,
        .priority = 1
    },
    {
        .x = 32 * -2,
        .y = 0,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 4,
        .priority = 1
    },
    {
        .x = 32 * -1,
        .y = 0,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 8,
        .priority = 1
    },
    {
        .x = 0,
        .y = 0,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 12,
        .priority = 1
    }
};

/*                      v-- Origin
[0     ][1     ][2     ][3     ][4     ][5     ]   192x8
                 ^-- uses same tiles --^
*/
static const struct Subsprite sStatusSummaryBar_Subsprites_Exit[] =
{
    {
        .x = 32 * -3,
        .y = 0,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 0,
        .priority = 1
    },
    {
        .x = 32 * -2,
        .y = 0,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 4,
        .priority = 1
    },
    {
        .x = 32 * -1,
        .y = 0,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 8,
        .priority = 1
    },
    {
        .x = 32 * 0,
        .y = 0,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 8,
        .priority = 1
    },
    {
        .x = 32 * 1,
        .y = 0,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 8,
        .priority = 1
    },
    {
        .x = 32 * 2,
        .y = 0,
        .shape = SPRITE_SHAPE(32x8),
        .size = SPRITE_SIZE(32x8),
        .tileOffset = 12,
        .priority = 1
    }
};

static const struct SubspriteTable sStatusSummaryBar_SubspriteTable_Enter[] =
{
    {ARRAY_COUNT(sStatusSummaryBar_Subsprites_Enter), sStatusSummaryBar_Subsprites_Enter}
};

static const struct SubspriteTable sStatusSummaryBar_SubspriteTable_Exit[] =
{
    {ARRAY_COUNT(sStatusSummaryBar_Subsprites_Exit), sStatusSummaryBar_Subsprites_Exit}
};

// unused unknown image
static const u8 sUnusedStatusSummary[] = INCGFX_U8("graphics/battle_interface/unused_status_summary.png", ".4bpp");

static const struct CompressedSpriteSheet sStatusSummaryBarSpriteSheet =
{
    gBattleInterface_BallStatusBarGfx, 0x200, TAG_STATUS_SUMMARY_BAR_TILE
};

static const struct SpritePalette sStatusSummaryBarSpritePal =
{
    gBattleInterface_BallStatusBarPal, TAG_STATUS_SUMMARY_BAR_PAL
};

static const struct SpritePalette sStatusSummaryBallsSpritePal =
{
    gBattleInterface_BallDisplayPal, TAG_STATUS_SUMMARY_BALLS_PAL
};

static const struct SpriteSheet sStatusSummaryBallsSpriteSheet =
{
    &gHealthboxElementsGfxTable[HEALTHBOX_GFX_STATUS_BALL], 0x80, TAG_STATUS_SUMMARY_BALLS_TILE
};

// unused oam data
static const struct OamData sOamData_Unused64x32 =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(64x32),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(64x32),
    .tileNum = 0,
    .priority = 1,
    .paletteNum = 0,
    .affineParam = 0,
};

static const struct OamData sOamData_StatusSummaryBalls =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(8x8),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(8x8),
    .tileNum = 0,
    .priority = 1,
    .paletteNum = 0,
    .affineParam = 0,
};

static const struct SpriteTemplate sStatusSummaryBarSpriteTemplates[2] =
{
    { // Player
        .tileTag = TAG_STATUS_SUMMARY_BAR_TILE,
        .paletteTag = TAG_STATUS_SUMMARY_BAR_PAL,
        .oam = &sOamData_64x32,
        .anims = gDummySpriteAnimTable,
        .images = NULL,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCB_StatusSummaryBar_Enter
    },
    { // Opponent
        .tileTag = TAG_STATUS_SUMMARY_BAR_TILE,
        .paletteTag = TAG_STATUS_SUMMARY_BAR_PAL,
        .oam = &sOamData_64x32,
        .anims = gDummySpriteAnimTable,
        .images = NULL,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCB_StatusSummaryBar_Enter
    }
};

static const struct SpriteTemplate sStatusSummaryBallsSpriteTemplates[2] =
{
    {
        .tileTag = TAG_STATUS_SUMMARY_BALLS_TILE,
        .paletteTag = TAG_STATUS_SUMMARY_BALLS_PAL,
        .oam = &sOamData_StatusSummaryBalls,
        .anims = gDummySpriteAnimTable,
        .images = NULL,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCB_StatusSummaryBalls_Enter
    },
    {
        .tileTag = TAG_STATUS_SUMMARY_BALLS_TILE,
        .paletteTag = TAG_STATUS_SUMMARY_BALLS_PAL,
        .oam = &sOamData_StatusSummaryBalls,
        .anims = gDummySpriteAnimTable,
        .images = NULL,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCB_StatusSummaryBalls_Enter
    }
};

static const u8 sEmptyWhiteText_GrayHighlight[] = __("{COLOR WHITE}{HIGHLIGHT DARK_GRAY}              ");
static const u8 sEmptyWhiteText_TransparentHighlight[] = __("{COLOR WHITE}{HIGHLIGHT TRANSPARENT}              ");

enum
{
    PAL_STATUS_PSN,
    PAL_STATUS_PAR,
    PAL_STATUS_SLP,
    PAL_STATUS_FRZ,
    PAL_STATUS_BRN,
    PAL_STATUS_TOX
};

static const u16 sStatusIconColors[] =
{
    [PAL_STATUS_PSN] = RGB(24, 12, 24),
    [PAL_STATUS_PAR] = RGB(23, 23, 3),
    [PAL_STATUS_SLP] = RGB(20, 20, 17),
    [PAL_STATUS_FRZ] = RGB(17, 22, 28),
    [PAL_STATUS_BRN] = RGB(28, 14, 10),
    [PAL_STATUS_TOX] = RGB(19, 8, 20),
};

static const struct WindowTemplate sHealthboxWindowTemplate = {
    .bg = 0,
    .tilemapLeft = 0,
    .tilemapTop = 0,
    .width = 8,
    .height = 2,
    .paletteNum = 0,
    .baseBlock = 0
};

static s32 DummiedOutFunction(s16 unused1, s16 unused2, s32 unused3)
{
    return 9;
}

static void Debug_DrawNumber(s16 number, u16 *dest, bool8 unk)
{
    s8 i, j;
    u8 buff[4];

    for (i = 0; i < 4; i++)
        buff[i] = 0;

    for (i = 3; ; i--)
    {
        if (number > 0)
        {
            buff[i] = number % 10;
            number /= 10;
        }
        else
        {
            for (; i > -1; i--)
                buff[i] = 0xFF;

            if (buff[3] == 0xFF)
                buff[3] = 0;
            break;
        }
    }

    if (!unk)
    {
        for (i = 0, j = 0; i < 4; i++)
        {
            if (buff[j] == 0xFF)
            {
                dest[j + 0x00] &= 0xFC00;
                dest[j + 0x00] |= 0x1E;
                dest[i + 0x20] &= 0xFC00;
                dest[i + 0x20] |= 0x1E;
            }
            else
            {
                dest[j + 0x00] &= 0xFC00;
                dest[j + 0x00] |= 0x14 + buff[j];
                dest[i + 0x20] &= 0xFC00;
                dest[i + 0x20] |= 0x34 + buff[i];
            }
            j++;
        }
    }
    else
    {
        for (i = 0; i < 4; i++)
        {
            if (buff[i] == 0xFF)
            {
                dest[i + 0x00] &= 0xFC00;
                dest[i + 0x00] |= 0x1E;
                dest[i + 0x20] &= 0xFC00;
                dest[i + 0x20] |= 0x1E;
            }
            else
            {
                dest[i + 0x00] &= 0xFC00;
                dest[i + 0x00] |= 0x14 + buff[i];
                dest[i + 0x20] &= 0xFC00;
                dest[i + 0x20] |= 0x34 + buff[i];
            }
        }
    }
}

static void UNUSED Debug_DrawNumberPair(s16 number1, s16 number2, u16 *dest)
{
    dest[4] = 0x1E;
    Debug_DrawNumber(number2, dest, FALSE);
    Debug_DrawNumber(number1, dest + 5, TRUE);
}

// Because the healthbox is too large to fit into one sprite, it is divided into two sprites.
// healthboxLeft  or healthboxMain  is the left part that is used as the 'main' sprite.
// healthboxRight or healthboxOther is the right part of the healthbox.
// There's also the third sprite under name of healthbarSprite that refers to the healthbar visible on the healtbox.

// data fields for healthboxMain
// oam.affineParam holds healthboxRight spriteId
#define hMain_HealthBarSpriteId     data[5]
#define hMain_Battler               data[6]
#define hMain_Data7                 data[7]

// data fields for healthboxRight
#define hOther_HealthBoxSpriteId    data[5]

// data fields for healthbar
#define hBar_HealthBoxSpriteId      data[5]
#define hBar_Data6                  data[6]

u8 CreateBattlerHealthboxSprites(u8 battler)
{
    s16 data6 = 0;
    u8 healthboxLeftSpriteId, healthboxRightSpriteId;
    u8 healthbarSpriteId;
    struct Sprite *healthBarSpritePtr;

    if (!IsDoubleBattle())
    {
        if (GetBattlerSide(battler) == B_SIDE_PLAYER)
        {
            healthboxLeftSpriteId = CreateSprite(&sHealthboxPlayerSpriteTemplates[0], DISPLAY_WIDTH, DISPLAY_HEIGHT, 1);
            healthboxRightSpriteId = CreateSpriteAtEnd(&sHealthboxPlayerSpriteTemplates[0], DISPLAY_WIDTH, DISPLAY_HEIGHT, 1);

            gSprites[healthboxLeftSpriteId].oam.shape = ST_OAM_SQUARE;

            gSprites[healthboxRightSpriteId].oam.shape = ST_OAM_SQUARE;
            gSprites[healthboxRightSpriteId].oam.tileNum += 64;
        }
        else
        {
            healthboxLeftSpriteId = CreateSprite(&sHealthboxOpponentSpriteTemplates[0], DISPLAY_WIDTH, DISPLAY_HEIGHT, 1);
            healthboxRightSpriteId = CreateSpriteAtEnd(&sHealthboxOpponentSpriteTemplates[0], DISPLAY_WIDTH, DISPLAY_HEIGHT, 1);

            gSprites[healthboxRightSpriteId].oam.tileNum += 32;

            data6 = 2;
        }
        gSprites[healthboxLeftSpriteId].oam.affineParam = healthboxRightSpriteId;

        gSprites[healthboxRightSpriteId].hOther_HealthBoxSpriteId = healthboxLeftSpriteId;
        gSprites[healthboxRightSpriteId].callback = SpriteCB_HealthBoxOther;
    }
    else
    {
        if (GetBattlerSide(battler) == B_SIDE_PLAYER)
        {
            healthboxLeftSpriteId = CreateSprite(&sHealthboxPlayerSpriteTemplates[GetBattlerPosition(battler) / 2], DISPLAY_WIDTH, DISPLAY_HEIGHT, 1);
            healthboxRightSpriteId = CreateSpriteAtEnd(&sHealthboxPlayerSpriteTemplates[GetBattlerPosition(battler) / 2], DISPLAY_WIDTH, DISPLAY_HEIGHT, 1);

            gSprites[healthboxLeftSpriteId].oam.affineParam = healthboxRightSpriteId;

            gSprites[healthboxRightSpriteId].hOther_HealthBoxSpriteId = healthboxLeftSpriteId;
            gSprites[healthboxRightSpriteId].oam.tileNum += 32;
            gSprites[healthboxRightSpriteId].callback = SpriteCB_HealthBoxOther;

            data6 = 1;
        }
        else
        {
            healthboxLeftSpriteId = CreateSprite(&sHealthboxOpponentSpriteTemplates[GetBattlerPosition(battler) / 2], DISPLAY_WIDTH, DISPLAY_HEIGHT, 1);
            healthboxRightSpriteId = CreateSpriteAtEnd(&sHealthboxOpponentSpriteTemplates[GetBattlerPosition(battler) / 2], DISPLAY_WIDTH, DISPLAY_HEIGHT, 1);

            gSprites[healthboxLeftSpriteId].oam.affineParam = healthboxRightSpriteId;

            gSprites[healthboxRightSpriteId].hOther_HealthBoxSpriteId = healthboxLeftSpriteId;
            gSprites[healthboxRightSpriteId].oam.tileNum += 32;
            gSprites[healthboxRightSpriteId].callback = SpriteCB_HealthBoxOther;

            data6 = 2;
        }
    }

    healthbarSpriteId = CreateSpriteAtEnd(&sHealthbarSpriteTemplates[gBattlerPositions[battler]], 140, 60, 0);
    healthBarSpritePtr = &gSprites[healthbarSpriteId];
    SetSubspriteTables(healthBarSpritePtr, &sHealthBar_SubspriteTables[GetBattlerSide(battler)]);
    healthBarSpritePtr->subspriteMode = SUBSPRITES_IGNORE_PRIORITY;
    healthBarSpritePtr->oam.priority = 1;

    CpuCopy32(GetHealthboxElementGfxPtr(HEALTHBOX_GFX_1), (void *)(OBJ_VRAM0 + healthBarSpritePtr->oam.tileNum * TILE_SIZE_4BPP), 64);

    gSprites[healthboxLeftSpriteId].hMain_HealthBarSpriteId = healthbarSpriteId;
    gSprites[healthboxLeftSpriteId].hMain_Battler = battler;
    gSprites[healthboxLeftSpriteId].invisible = TRUE;

    gSprites[healthboxRightSpriteId].invisible = TRUE;

    healthBarSpritePtr->hBar_HealthBoxSpriteId = healthboxLeftSpriteId;
    healthBarSpritePtr->hBar_Data6 = data6;
    healthBarSpritePtr->invisible = TRUE;

    return healthboxLeftSpriteId;
}

u8 CreateSafariPlayerHealthboxSprites(void)
{
    u8 healthboxLeftSpriteId, healthboxRightSpriteId;

    healthboxLeftSpriteId = CreateSprite(&sHealthboxSafariSpriteTemplate, DISPLAY_WIDTH, DISPLAY_HEIGHT, 1);
    healthboxRightSpriteId = CreateSpriteAtEnd(&sHealthboxSafariSpriteTemplate, DISPLAY_WIDTH, DISPLAY_HEIGHT, 1);

    gSprites[healthboxLeftSpriteId].oam.shape = ST_OAM_SQUARE;
    gSprites[healthboxRightSpriteId].oam.shape = ST_OAM_SQUARE;

    gSprites[healthboxRightSpriteId].oam.tileNum += 64;

    gSprites[healthboxLeftSpriteId].oam.affineParam = healthboxRightSpriteId;
    gSprites[healthboxRightSpriteId].hOther_HealthBoxSpriteId = healthboxLeftSpriteId;

    gSprites[healthboxRightSpriteId].callback = SpriteCB_HealthBoxOther;

    return healthboxLeftSpriteId;
}

static const u8 *GetHealthboxElementGfxPtr(u8 elementId)
{
    return gHealthboxElementsGfxTable[elementId];
}

// Syncs the position of healthbar accordingly with the healthbox.
static void SpriteCB_HealthBar(struct Sprite *sprite)
{
    u8 healthboxSpriteId = sprite->hBar_HealthBoxSpriteId;

    switch (sprite->hBar_Data6)
    {
    case 0:
        sprite->x = gSprites[healthboxSpriteId].x + 16;
        sprite->y = gSprites[healthboxSpriteId].y;
        break;
    case 1:
        sprite->x = gSprites[healthboxSpriteId].x + 16;
        sprite->y = gSprites[healthboxSpriteId].y;
        break;
    case 2:
    default:
        sprite->x = gSprites[healthboxSpriteId].x + 8;
        sprite->y = gSprites[healthboxSpriteId].y;
        break;
    }

    sprite->x2 = gSprites[healthboxSpriteId].x2;
    sprite->y2 = gSprites[healthboxSpriteId].y2;
}

static void SpriteCB_HealthBoxOther(struct Sprite *sprite)
{
    u8 healthboxMainSpriteId = sprite->hOther_HealthBoxSpriteId;

    sprite->x = gSprites[healthboxMainSpriteId].x + 64;
    sprite->y = gSprites[healthboxMainSpriteId].y;

    sprite->x2 = gSprites[healthboxMainSpriteId].x2;
    sprite->y2 = gSprites[healthboxMainSpriteId].y2;
}

void SetBattleBarStruct(u8 battler, u8 healthboxSpriteId, s32 maxVal, s32 oldVal, s32 receivedValue)
{
    gBattleSpritesDataPtr->battleBars[battler].healthboxSpriteId = healthboxSpriteId;
    gBattleSpritesDataPtr->battleBars[battler].maxValue = maxVal;
    gBattleSpritesDataPtr->battleBars[battler].oldValue = oldVal;
    gBattleSpritesDataPtr->battleBars[battler].receivedValue = receivedValue;
    gBattleSpritesDataPtr->battleBars[battler].currValue = -32768;
}

void SetHealthboxSpriteInvisible(u8 healthboxSpriteId)
{
    gSprites[healthboxSpriteId].invisible = TRUE;
    gSprites[gSprites[healthboxSpriteId].hMain_HealthBarSpriteId].invisible = TRUE;
    gSprites[gSprites[healthboxSpriteId].oam.affineParam].invisible = TRUE;
}

void SetHealthboxSpriteVisible(u8 healthboxSpriteId)
{
    gSprites[healthboxSpriteId].invisible = FALSE;
    gSprites[gSprites[healthboxSpriteId].hMain_HealthBarSpriteId].invisible = FALSE;
    gSprites[gSprites[healthboxSpriteId].oam.affineParam].invisible = FALSE;
}

static void UpdateSpritePos(u8 spriteId, s16 x, s16 y)
{
    gSprites[spriteId].x = x;
    gSprites[spriteId].y = y;
}

void DestoryHealthboxSprite(u8 healthboxSpriteId)
{
    DestroyConditionDisplay(gSprites[healthboxSpriteId].hMain_Battler);
    DestroySprite(&gSprites[gSprites[healthboxSpriteId].oam.affineParam]);
    DestroySprite(&gSprites[gSprites[healthboxSpriteId].hMain_HealthBarSpriteId]);
    DestroySprite(&gSprites[healthboxSpriteId]);
}

void DummyBattleInterfaceFunc(u8 healthboxSpriteId, bool8 isDoubleBattleBattlerOnly)
{

}

void UpdateOamPriorityInAllHealthboxes(u8 priority)
{
    s32 i;

    for (i = 0; i < gBattlersCount; i++)
    {
        u8 healthboxLeftSpriteId = gHealthboxSpriteIds[i];
        u8 healthboxRightSpriteId = gSprites[gHealthboxSpriteIds[i]].oam.affineParam;
        u8 healthbarSpriteId = gSprites[gHealthboxSpriteIds[i]].hMain_HealthBarSpriteId;

        gSprites[healthboxLeftSpriteId].oam.priority = priority;
        gSprites[healthboxRightSpriteId].oam.priority = priority;
        gSprites[healthbarSpriteId].oam.priority = priority;
    }
}

void InitBattlerHealthboxCoords(u8 battler)
{
    s16 x = 0, y = 0;

    if (!IsDoubleBattle())
    {
        if (GetBattlerSide(battler) != B_SIDE_PLAYER)
            x = 44, y = 30;
        else
            x = 158, y = 88;
    }
    else
    {
        switch (GetBattlerPosition(battler))
        {
        case B_POSITION_PLAYER_LEFT:
            x = 159, y = 76;
            break;
        case B_POSITION_PLAYER_RIGHT:
            x = 171, y = 101;
            break;
        case B_POSITION_OPPONENT_LEFT:
            x = 44, y = 19;
            break;
        case B_POSITION_OPPONENT_RIGHT:
            x = 32, y = 44;
            break;
        }
    }

    UpdateSpritePos(gHealthboxSpriteIds[battler], x, y);
}

static void UpdateLvlInHealthbox(u8 healthboxSpriteId, u8 lvl)
{
    u32 windowId, spriteTileNum;
    u8 *windowTileData;
    u8 text[16];
    u32 xPos;
    u8 *objVram;

    text[0] = CHAR_EXTRA_SYMBOL;
    text[1] = CHAR_LV_2;

    objVram = ConvertIntToDecimalStringN(text + 2, lvl, STR_CONV_MODE_LEFT_ALIGN, 3);
    xPos = 5 * (3 - (objVram - (text + 2)));

    windowTileData = AddTextPrinterAndCreateWindowOnHealthbox(text, xPos, 3, 2, &windowId);
    spriteTileNum = gSprites[healthboxSpriteId].oam.tileNum * TILE_SIZE_4BPP;

    if (GetBattlerSide(gSprites[healthboxSpriteId].hMain_Battler) == B_SIDE_PLAYER)
    {
        objVram = (void *)(OBJ_VRAM0);
        if (!IsDoubleBattle())
            objVram += spriteTileNum + 0x820;
        else
            objVram += spriteTileNum + 0x420;
    }
    else
    {
        objVram = (void *)(OBJ_VRAM0);
        objVram += spriteTileNum + 0x400;
    }
    TextIntoHealthboxObject(objVram, windowTileData, 3);
    RemoveWindowOnHealthbox(windowId);
}

void UpdateHpTextInHealthbox(u8 healthboxSpriteId, s16 value, u8 maxOrCurrent)
{
    u32 windowId, spriteTileNum;
    u8 *windowTileData;
    u8 text[32];
    void *objVram;

    if (GetBattlerSide(gSprites[healthboxSpriteId].hMain_Battler) == B_SIDE_PLAYER && !IsDoubleBattle())
    {
        spriteTileNum = gSprites[healthboxSpriteId].oam.tileNum * TILE_SIZE_4BPP;
        if (maxOrCurrent != HP_CURRENT) // singles, max
        {
            ConvertIntToDecimalStringN(text, value, STR_CONV_MODE_RIGHT_ALIGN, 3);
            windowTileData = AddTextPrinterAndCreateWindowOnHealthbox(text, 0, 5, 2, &windowId);
            objVram = (void *)(OBJ_VRAM0);
            objVram += spriteTileNum + 0xB40;
            HpTextIntoHealthboxObject(objVram, windowTileData, 2);
            RemoveWindowOnHealthbox(windowId);
        }
        else // singles, current
        {
            ConvertIntToDecimalStringN(text, value, STR_CONV_MODE_RIGHT_ALIGN, 3);
            text[3] = CHAR_SLASH;
            text[4] = EOS;
            windowTileData = AddTextPrinterAndCreateWindowOnHealthbox(text, 4, 5, 2, &windowId);
            objVram = (void *)(OBJ_VRAM0);
            objVram += spriteTileNum + 0x3E0;
            HpTextIntoHealthboxObject(objVram, windowTileData, 1);
            objVram = (void *)(OBJ_VRAM0);
            objVram += spriteTileNum + 0xB00;
            HpTextIntoHealthboxObject(objVram, windowTileData + 0x20, 2);
            RemoveWindowOnHealthbox(windowId);
        }
    }
    else
    {
        u8 battler;

        memcpy(text, sEmptyWhiteText_GrayHighlight, sizeof(sEmptyWhiteText_GrayHighlight));
        battler = gSprites[healthboxSpriteId].hMain_Battler;
        if (IsDoubleBattle() == TRUE || GetBattlerSide(battler) == B_SIDE_OPPONENT)
        {
            UpdateHpTextInHealthboxInDoubles(healthboxSpriteId, value, maxOrCurrent);
        }
        else
        {
            u32 var;
            u8 i;

            if (GetBattlerSide(gSprites[healthboxSpriteId].data[6]) == B_SIDE_PLAYER)
            {
                if (maxOrCurrent == HP_CURRENT)
                    var = 29;
                else
                    var = 89;
            }
            else
            {
                if (maxOrCurrent == HP_CURRENT)
                    var = 20;
                else
                    var = 48;
            }

            ConvertIntToDecimalStringN(text + 6, value, STR_CONV_MODE_RIGHT_ALIGN, 3);
            RenderTextHandleBold(gMonSpritesGfxPtr->barFontGfx, FONT_BOLD, text);

            for (i = 0; i < 3; i++)
            {
                CpuCopy32(&gMonSpritesGfxPtr->barFontGfx[i * 64 + 32],
                          (void *)((OBJ_VRAM0) + TILE_SIZE_4BPP * (gSprites[healthboxSpriteId].oam.tileNum + var + i)),
                          0x20);
            }
        }
    }
}

static void UpdateHpTextInHealthboxInDoubles(u8 healthboxSpriteId, s16 value, u8 maxOrCurrent)
{
    u32 windowId, spriteTileNum;
    u8 *windowTileData;
    u8 text[32];
    void *objVram;

    if (GetBattlerSide(gSprites[healthboxSpriteId].hMain_Battler) == B_SIDE_PLAYER)
    {
        if (gBattleSpritesDataPtr->battlerData[gSprites[healthboxSpriteId].data[6]].hpNumbersNoBars) // don't print text if only bars are visible
        {
            spriteTileNum = gSprites[gSprites[healthboxSpriteId].data[5]].oam.tileNum * TILE_SIZE_4BPP;
            objVram = (void *)(OBJ_VRAM0) + spriteTileNum;

            if (maxOrCurrent != HP_CURRENT) // doubles, max hp
            {
                ConvertIntToDecimalStringN(text, value, STR_CONV_MODE_RIGHT_ALIGN, 3);
                windowTileData = AddTextPrinterAndCreateWindowOnHealthbox(text, 0, 5, 0, &windowId);
                HpTextIntoHealthboxObject((void *)(OBJ_VRAM0) + spriteTileNum + 0xC0, windowTileData, 2);
                RemoveWindowOnHealthbox(windowId);
                CpuCopy32(GetHealthboxElementGfxPtr(HEALTHBOX_GFX_FRAME_END),
                          (void *)(OBJ_VRAM0 + 0x680) + (gSprites[healthboxSpriteId].oam.tileNum * TILE_SIZE_4BPP),
                           0x20);
            }
            else
            {
                ConvertIntToDecimalStringN(text, value, STR_CONV_MODE_RIGHT_ALIGN, 3);
                text[3] = CHAR_SLASH;
                text[4] = EOS;
                windowTileData = AddTextPrinterAndCreateWindowOnHealthbox(text, 4, 5, 0, &windowId);
                FillHealthboxObject(objVram, 0, 3); // Erases HP bar leftover.
                HpTextIntoHealthboxObject((void *)(OBJ_VRAM0 + 0x60) + spriteTileNum, windowTileData, 3);
                RemoveWindowOnHealthbox(windowId);
            }
        }
    }
    else
    {
        u8 battler;

        memcpy(text, sEmptyWhiteText_TransparentHighlight, sizeof(sEmptyWhiteText_TransparentHighlight));
        battler = gSprites[healthboxSpriteId].hMain_Battler;

        if (gBattleSpritesDataPtr->battlerData[battler].hpNumbersNoBars) // don't print text if only bars are visible
        {
            u8 var = 4;
            u8 r7;
            u8 *txtPtr;
            u8 i;

            if (maxOrCurrent == HP_CURRENT)
                var = 0;

            r7 = gSprites[healthboxSpriteId].data[5];
            txtPtr = ConvertIntToDecimalStringN(text + 6, value, STR_CONV_MODE_RIGHT_ALIGN, 3);
            if (!maxOrCurrent)
                StringCopy(txtPtr, gText_Slash);
            RenderTextHandleBold(gMonSpritesGfxPtr->barFontGfx, FONT_BOLD, text);

            for (i = var; i < var + 3; i++)
            {
                if (i < 3)
                {
                    CpuCopy32(&gMonSpritesGfxPtr->barFontGfx[((i - var) * 64) + 32],
                          (void *)((OBJ_VRAM0) + 32 * (1 + gSprites[r7].oam.tileNum + i)),
                          0x20);
                }
                else
                {
                    CpuCopy32(&gMonSpritesGfxPtr->barFontGfx[((i - var) * 64) + 32],
                          (void *)((OBJ_VRAM0 + 0x20) + 32 * (i + gSprites[r7].oam.tileNum)),
                          0x20);
                }
            }

            if (maxOrCurrent == HP_CURRENT)
            {
                CpuCopy32(&gMonSpritesGfxPtr->barFontGfx[224],
                          (void *)((OBJ_VRAM0) + ((gSprites[r7].oam.tileNum + 4) * TILE_SIZE_4BPP)),
                          0x20);
                CpuFill32(0, (void *)((OBJ_VRAM0) + (gSprites[r7].oam.tileNum * TILE_SIZE_4BPP)), 0x20);
            }
            else
            {
                if (GetBattlerSide(battler) == B_SIDE_PLAYER) // Impossible to reach part, because the battler is from the opponent's side.
                {
                    CpuCopy32(GetHealthboxElementGfxPtr(HEALTHBOX_GFX_FRAME_END),
                          (void *)(OBJ_VRAM0) + ((gSprites[healthboxSpriteId].oam.tileNum + 52) * TILE_SIZE_4BPP),
                           0x20);
                }
            }
        }
    }
}

// Prints mon's nature, catch and flee rate. Probably used to test pokeblock-related features.
static void PrintSafariMonInfo(u8 healthboxSpriteId, struct Pokemon *mon)
{
    u8 text[20];
    s32 j, spriteTileNum;
    u8 *barFontGfx;
    u8 i, var, nature, healthBarSpriteId;

    memcpy(text, sEmptyWhiteText_GrayHighlight, sizeof(sEmptyWhiteText_GrayHighlight));
    barFontGfx = &gMonSpritesGfxPtr->barFontGfx[0x520 + (GetBattlerPosition(gSprites[healthboxSpriteId].hMain_Battler) * 384)];
    var = 5;
    nature = GetNature(mon);
    StringCopy(&text[6], gNatureNamePointers[nature]);
    RenderTextHandleBold(barFontGfx, FONT_BOLD, text);

    for (j = 6, i = 0; i < var; i++, j++)
    {
        u8 elementId;

        if ((text[j] >= 55 && text[j] <= 74) || (text[j] >= 135 && text[j] <= 154))
            elementId = 44;
        else if ((text[j] >= 75 && text[j] <= 79) || (text[j] >= 155 && text[j] <= 159))
            elementId = 45;
        else
            elementId = 43;

        CpuCopy32(GetHealthboxElementGfxPtr(elementId), barFontGfx + (i * 64), 0x20);
    }

    for (j = 1; j < var + 1; j++)
    {
        spriteTileNum = (gSprites[healthboxSpriteId].oam.tileNum + (j % 8) + (j / 8 * 64)) * TILE_SIZE_4BPP;
        CpuCopy32(barFontGfx, (void *)(OBJ_VRAM0) + (spriteTileNum), 0x20);
        barFontGfx += 0x20;

        spriteTileNum = (8 + gSprites[healthboxSpriteId].oam.tileNum + (j % 8) + (j / 8 * 64)) * TILE_SIZE_4BPP;
        CpuCopy32(barFontGfx, (void *)(OBJ_VRAM0) + (spriteTileNum), 0x20);
        barFontGfx += 0x20;
    }

    healthBarSpriteId = gSprites[healthboxSpriteId].hMain_HealthBarSpriteId;
    ConvertIntToDecimalStringN(&text[6], gBattleStruct->safariCatchFactor, STR_CONV_MODE_RIGHT_ALIGN, 2);
    ConvertIntToDecimalStringN(&text[9], gBattleStruct->safariEscapeFactor, STR_CONV_MODE_RIGHT_ALIGN, 2);
    text[5] = CHAR_SPACE;
    text[8] = CHAR_SLASH;
    RenderTextHandleBold(gMonSpritesGfxPtr->barFontGfx, FONT_BOLD, text);

    j = healthBarSpriteId; // Needed to match for some reason.
    for (j = 0; j < 5; j++)
    {
        if (j <= 1)
        {
            CpuCopy32(&gMonSpritesGfxPtr->barFontGfx[0x40 * j + 0x20],
                      (void *)(OBJ_VRAM0) + (gSprites[healthBarSpriteId].oam.tileNum + 2 + j) * TILE_SIZE_4BPP,
                      32);
        }
        else
        {
            CpuCopy32(&gMonSpritesGfxPtr->barFontGfx[0x40 * j + 0x20],
                      (void *)(OBJ_VRAM0 + 0xC0) + (j + gSprites[healthBarSpriteId].oam.tileNum) * TILE_SIZE_4BPP,
                      32);
        }
    }
}

void SwapHpBarsWithHpText(void)
{
    s32 i;
    u8 healthBarSpriteId;

    for (i = 0; i < gBattlersCount; i++)
    {
        if (gSprites[gHealthboxSpriteIds[i]].callback == SpriteCallbackDummy
         && GetBattlerSide(i) != B_SIDE_OPPONENT
         && (IsDoubleBattle() || GetBattlerSide(i) != B_SIDE_PLAYER))
        {
            bool8 noBars;

            gBattleSpritesDataPtr->battlerData[i].hpNumbersNoBars ^= 1;
            noBars = gBattleSpritesDataPtr->battlerData[i].hpNumbersNoBars;
            if (GetBattlerSide(i) == B_SIDE_PLAYER)
            {
                if (!IsDoubleBattle())
                    continue;
                if (gBattleTypeFlags & BATTLE_TYPE_SAFARI)
                    continue;

                if (noBars == TRUE) // bars to text
                {
                    healthBarSpriteId = gSprites[gHealthboxSpriteIds[i]].hMain_HealthBarSpriteId;

                    CpuFill32(0, (void *)(OBJ_VRAM0 + gSprites[healthBarSpriteId].oam.tileNum * TILE_SIZE_4BPP), 0x100);
                    UpdateHpTextInHealthboxInDoubles(gHealthboxSpriteIds[i], GetMonData(&gPlayerParty[gBattlerPartyIndexes[i]], MON_DATA_HP), HP_CURRENT);
                    UpdateHpTextInHealthboxInDoubles(gHealthboxSpriteIds[i], GetMonData(&gPlayerParty[gBattlerPartyIndexes[i]], MON_DATA_MAX_HP), HP_MAX);
                }
                else // text to bars
                {
                    UpdateStatusIconInHealthbox(gHealthboxSpriteIds[i]);
                    UpdateHealthboxAttribute(gHealthboxSpriteIds[i], &gPlayerParty[gBattlerPartyIndexes[i]], HEALTHBOX_HEALTH_BAR);
                    CpuCopy32(GetHealthboxElementGfxPtr(HEALTHBOX_GFX_FRAME_END_BAR), (void *)(OBJ_VRAM0 + 0x680 + gSprites[gHealthboxSpriteIds[i]].oam.tileNum * TILE_SIZE_4BPP), 32);
                }
            }
            else
            {
                if (noBars == TRUE) // bars to text
                {
                    if (gBattleTypeFlags & BATTLE_TYPE_SAFARI)
                    {
                        // Most likely a debug function.
                        PrintSafariMonInfo(gHealthboxSpriteIds[i], &gEnemyParty[gBattlerPartyIndexes[i]]);
                    }
                    else
                    {
                        healthBarSpriteId = gSprites[gHealthboxSpriteIds[i]].hMain_HealthBarSpriteId;

                        CpuFill32(0, (void *)(OBJ_VRAM0 + gSprites[healthBarSpriteId].oam.tileNum * 32), 0x100);
                        UpdateHpTextInHealthboxInDoubles(gHealthboxSpriteIds[i], GetMonData(&gEnemyParty[gBattlerPartyIndexes[i]], MON_DATA_HP), HP_CURRENT);
                        UpdateHpTextInHealthboxInDoubles(gHealthboxSpriteIds[i], GetMonData(&gEnemyParty[gBattlerPartyIndexes[i]], MON_DATA_MAX_HP), HP_MAX);
                    }
                }
                else // text to bars
                {
                    UpdateStatusIconInHealthbox(gHealthboxSpriteIds[i]);
                    UpdateHealthboxAttribute(gHealthboxSpriteIds[i], &gEnemyParty[gBattlerPartyIndexes[i]], HEALTHBOX_HEALTH_BAR);
                    if (gBattleTypeFlags & BATTLE_TYPE_SAFARI)
                        UpdateHealthboxAttribute(gHealthboxSpriteIds[i], &gEnemyParty[gBattlerPartyIndexes[i]], HEALTHBOX_NICK);
                }
            }
            gSprites[gHealthboxSpriteIds[i]].hMain_Data7 ^= 1;
        }
    }
}

#define tBattler                data[0]
#define tSummaryBarSpriteId     data[1]
#define tBallIconSpriteId(n)    data[3 + n]
#define tIsBattleStart          data[10]
#define tBlend                  data[15]

u8 CreatePartyStatusSummarySprites(u8 battler, struct HpAndStatus *partyInfo, bool8 skipPlayer, bool8 isBattleStart)
{
    bool8 isOpponent;
    s16 bar_X, bar_Y, bar_pos2_X, bar_data0;
    s32 i, j, var;
    u8 summaryBarSpriteId;
    u8 ballIconSpritesIds[PARTY_SIZE];
    u8 taskId;

    if (!skipPlayer || GetBattlerPosition(battler) != B_POSITION_OPPONENT_RIGHT)
    {
        if (GetBattlerSide(battler) == B_SIDE_PLAYER)
        {
            isOpponent = FALSE;
            bar_X = 136, bar_Y = 96;
            bar_pos2_X = 100;
            bar_data0 = -5;
        }
        else
        {
            isOpponent = TRUE;

            if (!skipPlayer || !IsDoubleBattle())
                bar_X = 104, bar_Y = 40;
            else
                bar_X = 104, bar_Y = 16;

            bar_pos2_X = -100;
            bar_data0 = 5;
        }
    }
    else
    {
        isOpponent = TRUE;
        bar_X = 104, bar_Y = 40;
        bar_pos2_X = -100;
        bar_data0 = 5;
    }

    LoadCompressedSpriteSheetUsingHeap(&sStatusSummaryBarSpriteSheet);
    LoadSpriteSheet(&sStatusSummaryBallsSpriteSheet);
    LoadSpritePalette(&sStatusSummaryBarSpritePal);
    LoadSpritePalette(&sStatusSummaryBallsSpritePal);

    summaryBarSpriteId = CreateSprite(&sStatusSummaryBarSpriteTemplates[isOpponent], bar_X, bar_Y, 10);
    SetSubspriteTables(&gSprites[summaryBarSpriteId], sStatusSummaryBar_SubspriteTable_Enter);
    gSprites[summaryBarSpriteId].x2 = bar_pos2_X;
    gSprites[summaryBarSpriteId].data[0] = bar_data0;

    if (isOpponent)
    {
        gSprites[summaryBarSpriteId].x -= 96;
        gSprites[summaryBarSpriteId].oam.matrixNum = ST_OAM_HFLIP;
    }
    else
    {
        gSprites[summaryBarSpriteId].x += 96;
    }

    for (i = 0; i < PARTY_SIZE; i++)
    {
        ballIconSpritesIds[i] = CreateSpriteAtEnd(&sStatusSummaryBallsSpriteTemplates[isOpponent], bar_X, bar_Y - 4, 9);

        if (!isBattleStart)
            gSprites[ballIconSpritesIds[i]].callback = SpriteCB_StatusSummaryBalls_OnSwitchout;

        if (!isOpponent)
        {
            gSprites[ballIconSpritesIds[i]].x2 = 0;
            gSprites[ballIconSpritesIds[i]].y2 = 0;
        }

        gSprites[ballIconSpritesIds[i]].data[0] = summaryBarSpriteId;

        if (!isOpponent)
        {
            gSprites[ballIconSpritesIds[i]].x += 10 * i + 24;
            gSprites[ballIconSpritesIds[i]].data[1] = i * 7 + 10;
            gSprites[ballIconSpritesIds[i]].x2 = 120;
        }
        else
        {
            gSprites[ballIconSpritesIds[i]].x -= 10 * (5 - i) + 24;
            gSprites[ballIconSpritesIds[i]].data[1] = (6 - i) * 7 + 10;
            gSprites[ballIconSpritesIds[i]].x2 = -120;
        }

        gSprites[ballIconSpritesIds[i]].data[2] = isOpponent;
    }

    if (GetBattlerSide(battler) == B_SIDE_PLAYER)
    {
        if (gBattleTypeFlags & BATTLE_TYPE_MULTI)
        {
            for (i = 0; i < PARTY_SIZE; i++)
            {
                if (partyInfo[i].hp == HP_EMPTY_SLOT)
                {
                    // empty slot or an egg
                    gSprites[ballIconSpritesIds[i]].oam.tileNum += 1;
                    gSprites[ballIconSpritesIds[i]].data[7] = 1;
                }
                else if (partyInfo[i].hp == 0)
                {
                    // fainted mon
                    gSprites[ballIconSpritesIds[i]].oam.tileNum += 3;
                }
                else if (partyInfo[i].status != 0)
                {
                    // mon with major status
                    gSprites[ballIconSpritesIds[i]].oam.tileNum += 2;
                }
            }
        }
        else
        {
            for (i = 0, var = PARTY_SIZE - 1, j = 0; j < PARTY_SIZE; j++)
            {
                if (partyInfo[j].hp == HP_EMPTY_SLOT)
                {
                     // empty slot or an egg
                    gSprites[ballIconSpritesIds[var]].oam.tileNum += 1;
                    gSprites[ballIconSpritesIds[var]].data[7] = 1;
                    var--;
                    continue;
                }
                else if (partyInfo[j].hp == 0)
                {
                    // fainted mon
                    gSprites[ballIconSpritesIds[i]].oam.tileNum += 3;
                }
                else if (gBattleTypeFlags & BATTLE_TYPE_ARENA && gBattleStruct->arenaLostPlayerMons & gBitTable[j])
                {
                    // fainted arena mon
                    gSprites[ballIconSpritesIds[i]].oam.tileNum += 3;
                }
                else if (partyInfo[j].status != 0)
                {
                    // mon with primary status
                    gSprites[ballIconSpritesIds[i]].oam.tileNum += 2;
                }
                i++;
            }
        }
    }
    else
    {
        if (gBattleTypeFlags & (BATTLE_TYPE_MULTI | BATTLE_TYPE_TWO_OPPONENTS))
        {
            for (var = PARTY_SIZE - 1, i = 0; i < PARTY_SIZE; i++)
            {
                if (partyInfo[i].hp == HP_EMPTY_SLOT)
                {
                    // empty slot or an egg
                    gSprites[ballIconSpritesIds[var]].oam.tileNum += 1;
                    gSprites[ballIconSpritesIds[var]].data[7] = 1;
                }
                else if (partyInfo[i].hp == 0)
                {
                    // fainted mon
                    gSprites[ballIconSpritesIds[var]].oam.tileNum += 3;
                }
                else if (partyInfo[i].status != 0)
                {
                    // mon with primary status
                    gSprites[ballIconSpritesIds[var]].oam.tileNum += 2;
                }
                var--;
            }
        }
        else
        {
            for (var = 0, i = 0, j = 0; j < PARTY_SIZE; j++)
            {
                if (partyInfo[j].hp == HP_EMPTY_SLOT)
                {
                    // empty slot or an egg
                    gSprites[ballIconSpritesIds[i]].oam.tileNum += 1;
                    gSprites[ballIconSpritesIds[i]].data[7] = 1;
                    i++;
                    continue;
                }
                else if (partyInfo[j].hp == 0)
                {
                     // fainted mon
                    gSprites[ballIconSpritesIds[PARTY_SIZE - 1 - var]].oam.tileNum += 3;
                }
                else if (gBattleTypeFlags & BATTLE_TYPE_ARENA && gBattleStruct->arenaLostOpponentMons & gBitTable[j])
                {
                     // fainted arena mon
                    gSprites[ballIconSpritesIds[PARTY_SIZE - 1 - var]].oam.tileNum += 3;
                }
                else if (partyInfo[j].status != 0)
                {
                     // mon with primary status
                    gSprites[ballIconSpritesIds[PARTY_SIZE - 1 - var]].oam.tileNum += 2;
                }
                var++;
            }
        }
    }

    taskId = CreateTask(TaskDummy, 5);
    gTasks[taskId].tBattler = battler;
    gTasks[taskId].tSummaryBarSpriteId = summaryBarSpriteId;

    for (i = 0; i < PARTY_SIZE; i++)
        gTasks[taskId].tBallIconSpriteId(i) = ballIconSpritesIds[i];

    gTasks[taskId].tIsBattleStart = isBattleStart;

    if (isBattleStart)
    {
        gBattleSpritesDataPtr->animationData->field_9_x1C++;
    }

    PlaySE12WithPanning(SE_BALL_TRAY_ENTER, 0);
    return taskId;
}

// Slide the party summary tray back offscreen
void Task_HidePartyStatusSummary(u8 taskId)
{
    u8 ballIconSpriteIds[PARTY_SIZE];
    bool8 isBattleStart;
    u8 summaryBarSpriteId;
    u8 battler;
    s32 i;

    isBattleStart = gTasks[taskId].tIsBattleStart;
    summaryBarSpriteId = gTasks[taskId].tSummaryBarSpriteId;
    battler = gTasks[taskId].tBattler;

    for (i = 0; i < PARTY_SIZE; i++)
        ballIconSpriteIds[i] = gTasks[taskId].tBallIconSpriteId(i);

    SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_TGT2_ALL | BLDCNT_EFFECT_BLEND);
    SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(16, 0));

    gTasks[taskId].tBlend = 16;

    for (i = 0; i < PARTY_SIZE; i++)
        gSprites[ballIconSpriteIds[i]].oam.objMode = ST_OAM_OBJ_BLEND;

    gSprites[summaryBarSpriteId].oam.objMode = ST_OAM_OBJ_BLEND;

    if (isBattleStart)
    {
        for (i = 0; i < PARTY_SIZE; i++)
        {
            if (GetBattlerSide(battler) != B_SIDE_PLAYER)
            {
                gSprites[ballIconSpriteIds[PARTY_SIZE - 1 - i]].data[1] = 7 * i;
                gSprites[ballIconSpriteIds[PARTY_SIZE - 1 - i]].data[3] = 0;
                gSprites[ballIconSpriteIds[PARTY_SIZE - 1 - i]].data[4] = 0;
                gSprites[ballIconSpriteIds[PARTY_SIZE - 1 - i]].callback = SpriteCB_StatusSummaryBalls_Exit;
            }
            else
            {
                gSprites[ballIconSpriteIds[i]].data[1] = 7 * i;
                gSprites[ballIconSpriteIds[i]].data[3] = 0;
                gSprites[ballIconSpriteIds[i]].data[4] = 0;
                gSprites[ballIconSpriteIds[i]].callback = SpriteCB_StatusSummaryBalls_Exit;
            }
        }
        gSprites[summaryBarSpriteId].data[0] /= 2;
        gSprites[summaryBarSpriteId].data[1] = 0;
        gSprites[summaryBarSpriteId].callback = SpriteCB_StatusSummaryBar_Exit;
        SetSubspriteTables(&gSprites[summaryBarSpriteId], sStatusSummaryBar_SubspriteTable_Exit);
        gTasks[taskId].func = Task_HidePartyStatusSummary_BattleStart_1;
    }
    else
    {
        gTasks[taskId].func = Task_HidePartyStatusSummary_DuringBattle;
    }
}

static void Task_HidePartyStatusSummary_BattleStart_1(u8 taskId)
{
    if ((gTasks[taskId].data[11]++ % 2) == 0)
    {
        if (--gTasks[taskId].tBlend < 0)
            return;

        SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(gTasks[taskId].tBlend, 16 - gTasks[taskId].tBlend));
    }
    if (gTasks[taskId].tBlend == 0)
        gTasks[taskId].func = Task_HidePartyStatusSummary_BattleStart_2;
}

static void Task_HidePartyStatusSummary_BattleStart_2(u8 taskId)
{
    u8 ballIconSpriteIds[PARTY_SIZE];
    s32 i;

    u8 battler = gTasks[taskId].tBattler;
    if (--gTasks[taskId].tBlend == -1)
    {
        u8 summaryBarSpriteId = gTasks[taskId].tSummaryBarSpriteId;

        for (i = 0; i < PARTY_SIZE; i++)
            ballIconSpriteIds[i] = gTasks[taskId].tBallIconSpriteId(i);

        gBattleSpritesDataPtr->animationData->field_9_x1C--;
        if (gBattleSpritesDataPtr->animationData->field_9_x1C == 0)
        {
            DestroySpriteAndFreeResources(&gSprites[summaryBarSpriteId]);
            DestroySpriteAndFreeResources(&gSprites[ballIconSpriteIds[0]]);
        }
        else
        {
            FreeSpriteOamMatrix(&gSprites[summaryBarSpriteId]);
            DestroySprite(&gSprites[summaryBarSpriteId]);
            FreeSpriteOamMatrix(&gSprites[ballIconSpriteIds[0]]);
            DestroySprite(&gSprites[ballIconSpriteIds[0]]);
        }

        for (i = 1; i < PARTY_SIZE; i++)
            DestroySprite(&gSprites[ballIconSpriteIds[i]]);
    }
    else if (gTasks[taskId].tBlend == -3)
    {
        gBattleSpritesDataPtr->healthBoxesData[battler].partyStatusSummaryShown = 0;
        SetGpuReg(REG_OFFSET_BLDCNT, 0);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        DestroyTask(taskId);
    }
}

static void Task_HidePartyStatusSummary_DuringBattle(u8 taskId)
{
    u8 ballIconSpriteIds[PARTY_SIZE];
    s32 i;
    u8 battler = gTasks[taskId].tBattler;

    if (--gTasks[taskId].tBlend >= 0)
    {
        SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(gTasks[taskId].tBlend, 16 - gTasks[taskId].tBlend));
    }
    else if (gTasks[taskId].tBlend == -1)
    {
        u8 summaryBarSpriteId = gTasks[taskId].tSummaryBarSpriteId;

        for (i = 0; i < PARTY_SIZE; i++)
            ballIconSpriteIds[i] = gTasks[taskId].tBallIconSpriteId(i);

        DestroySpriteAndFreeResources(&gSprites[summaryBarSpriteId]);
        DestroySpriteAndFreeResources(&gSprites[ballIconSpriteIds[0]]);

        for (i = 1; i < PARTY_SIZE; i++)
            DestroySprite(&gSprites[ballIconSpriteIds[i]]);
    }
    else if (gTasks[taskId].tBlend == -3)
    {
        gBattleSpritesDataPtr->healthBoxesData[battler].partyStatusSummaryShown = 0;
        SetGpuReg(REG_OFFSET_BLDCNT, 0);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        DestroyTask(taskId);
    }
}

#undef tBattler
#undef tSummaryBarSpriteId
#undef tBallIconSpriteId
#undef tIsBattleStart
#undef tBlend

static void SpriteCB_StatusSummaryBar_Enter(struct Sprite *sprite)
{
    if (sprite->x2 != 0)
        sprite->x2 += sprite->data[0];
}

static void SpriteCB_StatusSummaryBar_Exit(struct Sprite *sprite)
{
    sprite->data[1] += 32;
    if (sprite->data[0] > 0)
        sprite->x2 += sprite->data[1] >> 4;
    else
        sprite->x2 -= sprite->data[1] >> 4;
    sprite->data[1] &= 0xF;
}

static void SpriteCB_StatusSummaryBalls_Enter(struct Sprite *sprite)
{
    u8 var1;
    u16 var2;
    s8 pan;

    if (sprite->data[1] > 0)
    {
        sprite->data[1]--;
        return;
    }

    var1 = sprite->data[2];
    var2 = sprite->data[3];
    var2 += 56;
    sprite->data[3] = var2 & 0xFFF0;

    if (var1 != 0)
    {
        sprite->x2 += var2 >> 4;
        if (sprite->x2 > 0)
            sprite->x2 = 0;
    }
    else
    {
        sprite->x2 -= var2 >> 4;
        if (sprite->x2 < 0)
            sprite->x2 = 0;
    }

    if (sprite->x2 == 0)
    {
        pan = SOUND_PAN_TARGET;
        if (var1 != 0)
            pan = SOUND_PAN_ATTACKER;

        if (sprite->data[7] != 0)
            PlaySE2WithPanning(SE_BALL_TRAY_EXIT, pan);
        else
            PlaySE1WithPanning(SE_BALL_TRAY_BALL, pan);

        sprite->callback = SpriteCallbackDummy;
    }
}

static void SpriteCB_StatusSummaryBalls_Exit(struct Sprite *sprite)
{
    u8 var1;
    u16 var2;

    if (sprite->data[1] > 0)
    {
        sprite->data[1]--;
        return;
    }
    var1 = sprite->data[2];
    var2 = sprite->data[3];
    var2 += 56;
    sprite->data[3] = var2 & 0xFFF0;
    if (var1 != 0)
        sprite->x2 += var2 >> 4;
    else
        sprite->x2 -= var2 >> 4;
    if (sprite->x2 + sprite->x > 248
     || sprite->x2 + sprite->x < -8)
    {
        sprite->invisible = TRUE;
        sprite->callback = SpriteCallbackDummy;
    }
}

static void SpriteCB_StatusSummaryBalls_OnSwitchout(struct Sprite *sprite)
{
    u8 barSpriteId = sprite->data[0];

    sprite->x2 = gSprites[barSpriteId].x2;
    sprite->y2 = gSprites[barSpriteId].y2;
}

static void UpdateNickInHealthbox(u8 healthboxSpriteId, struct Pokemon *mon)
{
    u8 nickname[POKEMON_NAME_LENGTH + 1];
    void *ptr;
    u32 windowId, spriteTileNum;
    u8 *windowTileData;
    u16 species;
    u8 gender;

    StringCopy(gDisplayedStringBattle, gText_HealthboxNickname);
    GetMonData(mon, MON_DATA_NICKNAME, nickname);
    StringGet_Nickname(nickname);
    ptr = StringAppend(gDisplayedStringBattle, nickname);

    gender = GetMonGender(mon);
    species = GetMonData(mon, MON_DATA_SPECIES);

    if ((species == SPECIES_NIDORAN_F || species == SPECIES_NIDORAN_M) && StringCompare(nickname, gSpeciesNames[species]) == 0)
        gender = 100;

    // AddTextPrinterAndCreateWindowOnHealthbox's arguments are the same in all 3 cases.
    // It's possible they may have been different in early development phases.
    switch (gender)
    {
    default:
        StringCopy(ptr, gText_HealthboxGender_None);
        windowTileData = AddTextPrinterAndCreateWindowOnHealthbox(gDisplayedStringBattle, 0, 3, 2, &windowId);
        break;
    case MON_MALE:
        StringCopy(ptr, gText_HealthboxGender_Male);
        windowTileData = AddTextPrinterAndCreateWindowOnHealthbox(gDisplayedStringBattle, 0, 3, 2, &windowId);
        break;
    case MON_FEMALE:
        StringCopy(ptr, gText_HealthboxGender_Female);
        windowTileData = AddTextPrinterAndCreateWindowOnHealthbox(gDisplayedStringBattle, 0, 3, 2, &windowId);
        break;
    }

    spriteTileNum = gSprites[healthboxSpriteId].oam.tileNum * TILE_SIZE_4BPP;

    if (GetBattlerSide(gSprites[healthboxSpriteId].data[6]) == B_SIDE_PLAYER)
    {
        TextIntoHealthboxObject((void *)(OBJ_VRAM0 + 0x40 + spriteTileNum), windowTileData, 6);
        ptr = (void *)(OBJ_VRAM0);
        if (!IsDoubleBattle())
            ptr += spriteTileNum + 0x800;
        else
            ptr += spriteTileNum + 0x400;
        TextIntoHealthboxObject(ptr, windowTileData + 0xC0, 1);
    }
    else
    {
        TextIntoHealthboxObject((void *)(OBJ_VRAM0 + 0x20 + spriteTileNum), windowTileData, 7);
    }

    RemoveWindowOnHealthbox(windowId);
}

static void TryAddPokeballIconToHealthbox(u8 healthboxSpriteId, bool8 noStatus)
{
    u8 battler, healthBarSpriteId;

    if (gBattleTypeFlags & BATTLE_TYPE_WALLY_TUTORIAL)
        return;
    if (gBattleTypeFlags & BATTLE_TYPE_TRAINER)
        return;

    battler = gSprites[healthboxSpriteId].hMain_Battler;
    if (GetBattlerSide(battler) == B_SIDE_PLAYER)
        return;
    if (!GetSetPokedexFlag(SpeciesToNationalPokedexNum(GetMonData(&gEnemyParty[gBattlerPartyIndexes[battler]], MON_DATA_SPECIES)), FLAG_GET_CAUGHT))
        return;

    healthBarSpriteId = gSprites[healthboxSpriteId].hMain_HealthBarSpriteId;

    if (noStatus)
        CpuCopy32(GetHealthboxElementGfxPtr(HEALTHBOX_GFX_STATUS_BALL_CAUGHT), (void *)(OBJ_VRAM0 + (gSprites[healthBarSpriteId].oam.tileNum + 8) * TILE_SIZE_4BPP), 32);
    else
        CpuFill32(0, (void *)(OBJ_VRAM0 + (gSprites[healthBarSpriteId].oam.tileNum + 8) * TILE_SIZE_4BPP), 32);
}

static void UpdateStatusIconInHealthbox(u8 healthboxSpriteId)
{
    s32 i;
    u8 battler, healthBarSpriteId;
    u32 status, pltAdder;
    const u8 *statusGfxPtr;
    s16 tileNumAdder;
    u8 statusPalId;

    battler = gSprites[healthboxSpriteId].hMain_Battler;
    healthBarSpriteId = gSprites[healthboxSpriteId].hMain_HealthBarSpriteId;
    if (GetBattlerSide(battler) == B_SIDE_PLAYER)
    {
        status = GetMonData(&gPlayerParty[gBattlerPartyIndexes[battler]], MON_DATA_STATUS);
        if (!IsDoubleBattle())
            tileNumAdder = 0x1A;
        else
            tileNumAdder = 0x12;
    }
    else
    {
        status = GetMonData(&gEnemyParty[gBattlerPartyIndexes[battler]], MON_DATA_STATUS);
        tileNumAdder = 0x11;
    }

    if (status & STATUS1_SLEEP)
    {
        statusGfxPtr = GetHealthboxElementGfxPtr(GetStatusIconForBattlerId(HEALTHBOX_GFX_STATUS_SLP_BATTLER0, battler));
        statusPalId = PAL_STATUS_SLP;
    }
    else if (status & STATUS1_TOXIC_POISON)
    {
        statusGfxPtr = GetHealthboxElementGfxPtr(GetStatusIconForBattlerId(HEALTHBOX_GFX_STATUS_TOX_BATTLER0, battler));
        statusPalId = PAL_STATUS_TOX;
    }
    else if (status & STATUS1_POISON)
    {
        statusGfxPtr = GetHealthboxElementGfxPtr(GetStatusIconForBattlerId(HEALTHBOX_GFX_STATUS_PSN_BATTLER0, battler));
        statusPalId = PAL_STATUS_PSN;
    }
    else if (status & STATUS1_BURN)
    {
        statusGfxPtr = GetHealthboxElementGfxPtr(GetStatusIconForBattlerId(HEALTHBOX_GFX_STATUS_BRN_BATTLER0, battler));
        statusPalId = PAL_STATUS_BRN;
    }
    else if (status & STATUS1_FREEZE)
    {
        statusGfxPtr = GetHealthboxElementGfxPtr(GetStatusIconForBattlerId(HEALTHBOX_GFX_STATUS_FRZ_BATTLER0, battler));
        statusPalId = PAL_STATUS_FRZ;
    }
    else if (status & STATUS1_PARALYSIS)
    {
        statusGfxPtr = GetHealthboxElementGfxPtr(GetStatusIconForBattlerId(HEALTHBOX_GFX_STATUS_PRZ_BATTLER0, battler));
        statusPalId = PAL_STATUS_PAR;
    }
    else
    {
        statusGfxPtr = GetHealthboxElementGfxPtr(HEALTHBOX_GFX_39);

        for (i = 0; i < 3; i++)
            CpuCopy32(statusGfxPtr, (void *)(OBJ_VRAM0 + (gSprites[healthboxSpriteId].oam.tileNum + tileNumAdder + i) * TILE_SIZE_4BPP), 32);

        if (!gBattleSpritesDataPtr->battlerData[battler].hpNumbersNoBars)
            CpuCopy32(GetHealthboxElementGfxPtr(HEALTHBOX_GFX_1), (void *)(OBJ_VRAM0 + gSprites[healthBarSpriteId].oam.tileNum * TILE_SIZE_4BPP), 64);

        TryAddPokeballIconToHealthbox(healthboxSpriteId, TRUE);
        return;
    }

    pltAdder = PLTT_ID(gSprites[healthboxSpriteId].oam.paletteNum);
    pltAdder += battler + 12;

    FillPalette(sStatusIconColors[statusPalId], OBJ_PLTT_OFFSET + pltAdder, PLTT_SIZEOF(1));
    CpuCopy16(&gPlttBufferUnfaded[OBJ_PLTT_OFFSET + pltAdder], (u16 *)OBJ_PLTT + pltAdder, PLTT_SIZEOF(1));
    CpuCopy32(statusGfxPtr, (void *)(OBJ_VRAM0 + (gSprites[healthboxSpriteId].oam.tileNum + tileNumAdder) * TILE_SIZE_4BPP), 96);
    if (IsDoubleBattle() == TRUE || GetBattlerSide(battler) == B_SIDE_OPPONENT)
    {
        if (!gBattleSpritesDataPtr->battlerData[battler].hpNumbersNoBars)
        {
            CpuCopy32(GetHealthboxElementGfxPtr(HEALTHBOX_GFX_0), (void *)(OBJ_VRAM0 + gSprites[healthBarSpriteId].oam.tileNum * TILE_SIZE_4BPP), 32);
            CpuCopy32(GetHealthboxElementGfxPtr(HEALTHBOX_GFX_65), (void *)(OBJ_VRAM0 + (gSprites[healthBarSpriteId].oam.tileNum + 1) * TILE_SIZE_4BPP), 32);
        }
    }
    TryAddPokeballIconToHealthbox(healthboxSpriteId, FALSE);
}

static u8 GetStatusIconForBattlerId(u8 statusElementId, u8 battler)
{
    u8 ret = statusElementId;

    switch (statusElementId)
    {
    case HEALTHBOX_GFX_STATUS_PSN_BATTLER0:
        if (battler == 0)
            ret = HEALTHBOX_GFX_STATUS_PSN_BATTLER0;
        else if (battler == 1)
            ret = HEALTHBOX_GFX_STATUS_PSN_BATTLER1;
        else if (battler == 2)
            ret = HEALTHBOX_GFX_STATUS_PSN_BATTLER2;
        else
            ret = HEALTHBOX_GFX_STATUS_PSN_BATTLER3;
        break;
    case HEALTHBOX_GFX_STATUS_PRZ_BATTLER0:
        if (battler == 0)
            ret = HEALTHBOX_GFX_STATUS_PRZ_BATTLER0;
        else if (battler == 1)
            ret = HEALTHBOX_GFX_STATUS_PRZ_BATTLER1;
        else if (battler == 2)
            ret = HEALTHBOX_GFX_STATUS_PRZ_BATTLER2;
        else
            ret = HEALTHBOX_GFX_STATUS_PRZ_BATTLER3;
        break;
    case HEALTHBOX_GFX_STATUS_SLP_BATTLER0:
        if (battler == 0)
            ret = HEALTHBOX_GFX_STATUS_SLP_BATTLER0;
        else if (battler == 1)
            ret = HEALTHBOX_GFX_STATUS_SLP_BATTLER1;
        else if (battler == 2)
            ret = HEALTHBOX_GFX_STATUS_SLP_BATTLER2;
        else
            ret = HEALTHBOX_GFX_STATUS_SLP_BATTLER3;
        break;
    case HEALTHBOX_GFX_STATUS_FRZ_BATTLER0:
        if (battler == 0)
            ret = HEALTHBOX_GFX_STATUS_FRZ_BATTLER0;
        else if (battler == 1)
            ret = HEALTHBOX_GFX_STATUS_FRZ_BATTLER1;
        else if (battler == 2)
            ret = HEALTHBOX_GFX_STATUS_FRZ_BATTLER2;
        else
            ret = HEALTHBOX_GFX_STATUS_FRZ_BATTLER3;
        break;
    case HEALTHBOX_GFX_STATUS_BRN_BATTLER0:
        if (battler == 0)
            ret = HEALTHBOX_GFX_STATUS_BRN_BATTLER0;
        else if (battler == 1)
            ret = HEALTHBOX_GFX_STATUS_BRN_BATTLER1;
        else if (battler == 2)
            ret = HEALTHBOX_GFX_STATUS_BRN_BATTLER2;
        else
            ret = HEALTHBOX_GFX_STATUS_BRN_BATTLER3;
        break;
    case HEALTHBOX_GFX_STATUS_TOX_BATTLER0:
        if (battler == 0)
            ret = HEALTHBOX_GFX_STATUS_TOX_BATTLER0;
        else if (battler == 1)
            ret = HEALTHBOX_GFX_STATUS_TOX_BATTLER1;
        else if (battler == 2)
            ret = HEALTHBOX_GFX_STATUS_TOX_BATTLER2;
        else
            ret = HEALTHBOX_GFX_STATUS_TOX_BATTLER3;
        break;
    }
    return ret;
}

static void UpdateSafariBallsTextOnHealthbox(u8 healthboxSpriteId)
{
    u32 windowId, spriteTileNum;
    u8 *windowTileData;

    windowTileData = AddTextPrinterAndCreateWindowOnHealthbox(IsBirchSafariTrip() ? gText_BirchSafariTripBall : gText_SafariBalls, 0, 3, 2, &windowId);
    spriteTileNum = gSprites[healthboxSpriteId].oam.tileNum * TILE_SIZE_4BPP;
    TextIntoHealthboxObject((void *)(OBJ_VRAM0 + 0x40) + spriteTileNum, windowTileData, 6);
    TextIntoHealthboxObject((void *)(OBJ_VRAM0 + 0x800) + spriteTileNum, windowTileData + 0xC0, 2);
    RemoveWindowOnHealthbox(windowId);
}

static void UpdateLeftNoOfBallsTextOnHealthbox(u8 healthboxSpriteId)
{
    u8 text[16];
    u8 *txtPtr;
    u32 windowId, spriteTileNum;
    u8 *windowTileData;

    txtPtr = StringCopy(text, gText_SafariBallLeft);
    ConvertIntToDecimalStringN(txtPtr, gNumSafariBalls, STR_CONV_MODE_LEFT_ALIGN, 2);

    windowTileData = AddTextPrinterAndCreateWindowOnHealthbox(text, GetStringRightAlignXOffset(FONT_SMALL, text, 0x2F), 3, 2, &windowId);
    spriteTileNum = gSprites[healthboxSpriteId].oam.tileNum * TILE_SIZE_4BPP;
    SafariTextIntoHealthboxObject((void *)(OBJ_VRAM0 + 0x2C0) + spriteTileNum, windowTileData, 2);
    SafariTextIntoHealthboxObject((void *)(OBJ_VRAM0 + 0xA00) + spriteTileNum, windowTileData + 0x40, 4);
    RemoveWindowOnHealthbox(windowId);
}

void UpdateHealthboxAttribute(u8 healthboxSpriteId, struct Pokemon *mon, u8 elementId)
{
    s32 maxHp, currHp;
    u8 battler = gSprites[healthboxSpriteId].hMain_Battler;

    if (elementId == HEALTHBOX_ALL && !IsDoubleBattle())
        GetBattlerSide(battler); // Pointless function call.

    if (GetBattlerSide(gSprites[healthboxSpriteId].hMain_Battler) == B_SIDE_PLAYER)
    {
        u8 isDoubles;

        if (elementId == HEALTHBOX_LEVEL || elementId == HEALTHBOX_ALL)
            UpdateLvlInHealthbox(healthboxSpriteId, GetMonData(mon, MON_DATA_LEVEL));
        if (elementId == HEALTHBOX_CURRENT_HP || elementId == HEALTHBOX_ALL)
            UpdateHpTextInHealthbox(healthboxSpriteId, GetMonData(mon, MON_DATA_HP), HP_CURRENT);
        if (elementId == HEALTHBOX_MAX_HP || elementId == HEALTHBOX_ALL)
            UpdateHpTextInHealthbox(healthboxSpriteId, GetMonData(mon, MON_DATA_MAX_HP), HP_MAX);
        if (elementId == HEALTHBOX_HEALTH_BAR || elementId == HEALTHBOX_ALL)
        {
            LoadBattleBarGfx(0);
            maxHp = GetMonData(mon, MON_DATA_MAX_HP);
            currHp = GetMonData(mon, MON_DATA_HP);
            SetBattleBarStruct(battler, healthboxSpriteId, maxHp, currHp, 0);
            MoveBattleBar(battler, healthboxSpriteId, HEALTH_BAR, 0);
        }
        isDoubles = IsDoubleBattle();
        if (!isDoubles && (elementId == HEALTHBOX_EXP_BAR || elementId == HEALTHBOX_ALL))
        {
            u16 species;
            u32 exp, currLevelExp;
            s32 currExpBarValue, maxExpBarValue;
            u8 level;

            LoadBattleBarGfx(3);
            species = GetMonData(mon, MON_DATA_SPECIES);
            level = GetMonData(mon, MON_DATA_LEVEL);
            exp = GetMonData(mon, MON_DATA_EXP);
            currLevelExp = gExperienceTables[gSpeciesInfo[species].growthRate][level];
            currExpBarValue = exp - currLevelExp;
            maxExpBarValue = gExperienceTables[gSpeciesInfo[species].growthRate][level + 1] - currLevelExp;
            SetBattleBarStruct(battler, healthboxSpriteId, maxExpBarValue, currExpBarValue, isDoubles);
            MoveBattleBar(battler, healthboxSpriteId, EXP_BAR, 0);
        }
        if (elementId == HEALTHBOX_NICK || elementId == HEALTHBOX_ALL)
            UpdateNickInHealthbox(healthboxSpriteId, mon);
        if (elementId == HEALTHBOX_STATUS_ICON || elementId == HEALTHBOX_ALL)
            UpdateStatusIconInHealthbox(healthboxSpriteId);
        if (elementId == HEALTHBOX_SAFARI_ALL_TEXT)
            UpdateSafariBallsTextOnHealthbox(healthboxSpriteId);
        if (elementId == HEALTHBOX_SAFARI_ALL_TEXT || elementId == HEALTHBOX_SAFARI_BALLS_TEXT)
            UpdateLeftNoOfBallsTextOnHealthbox(healthboxSpriteId);
    }
    else
    {
        if (elementId == HEALTHBOX_LEVEL || elementId == HEALTHBOX_ALL)
            UpdateLvlInHealthbox(healthboxSpriteId, GetMonData(mon, MON_DATA_LEVEL));
        if (elementId == HEALTHBOX_HEALTH_BAR || elementId == HEALTHBOX_ALL)
        {
            LoadBattleBarGfx(0);
            maxHp = GetMonData(mon, MON_DATA_MAX_HP);
            currHp = GetMonData(mon, MON_DATA_HP);
            SetBattleBarStruct(battler, healthboxSpriteId, maxHp, currHp, 0);
            MoveBattleBar(battler, healthboxSpriteId, HEALTH_BAR, 0);
        }
        if (elementId == HEALTHBOX_NICK || elementId == HEALTHBOX_ALL)
            UpdateNickInHealthbox(healthboxSpriteId, mon);
        if (elementId == HEALTHBOX_STATUS_ICON || elementId == HEALTHBOX_ALL)
            UpdateStatusIconInHealthbox(healthboxSpriteId);
    }
}

#define B_EXPBAR_PIXELS 64
#define B_HEALTHBAR_PIXELS 48
// With Battle Scene: FAST a full health bar goes in this many frames at most, however much HP it stands for
#define B_FAST_HEALTHBAR_FRAMES (B_HEALTHBAR_PIXELS / 2)

s32 MoveBattleBar(u8 battler, u8 healthboxSpriteId, u8 whichBar, u8 unused)
{
    s32 currentBarValue;

    if (whichBar == HEALTH_BAR) // health bar
    {
        u16 hpPerFrame = 1;
        u8 pixelsPerFrame = 1; // for a bar with fewer HP than pixels, which is moved by the pixel

        if (IsBattleSceneFast())
        {
            hpPerFrame = max(1, gBattleSpritesDataPtr->battleBars[battler].maxValue / B_FAST_HEALTHBAR_FRAMES);
            pixelsPerFrame = B_HEALTHBAR_PIXELS / B_FAST_HEALTHBAR_FRAMES;
        }

        currentBarValue = CalcNewBarValue(gBattleSpritesDataPtr->battleBars[battler].maxValue,
                    gBattleSpritesDataPtr->battleBars[battler].oldValue,
                    gBattleSpritesDataPtr->battleBars[battler].receivedValue,
                    &gBattleSpritesDataPtr->battleBars[battler].currValue,
                    B_HEALTHBAR_PIXELS / 8, hpPerFrame, pixelsPerFrame);
    }
    else // exp bar
    {
        u16 expFraction = GetScaledExpFraction(gBattleSpritesDataPtr->battleBars[battler].oldValue,
                    gBattleSpritesDataPtr->battleBars[battler].receivedValue,
                    gBattleSpritesDataPtr->battleBars[battler].maxValue, 8);
        if (expFraction == 0)
            expFraction = 1;
        expFraction = abs(gBattleSpritesDataPtr->battleBars[battler].receivedValue / expFraction);

        currentBarValue = CalcNewBarValue(gBattleSpritesDataPtr->battleBars[battler].maxValue,
                    gBattleSpritesDataPtr->battleBars[battler].oldValue,
                    gBattleSpritesDataPtr->battleBars[battler].receivedValue,
                    &gBattleSpritesDataPtr->battleBars[battler].currValue,
                    B_EXPBAR_PIXELS / 8, expFraction, 1);
    }

    if (whichBar == EXP_BAR || (whichBar == HEALTH_BAR && !gBattleSpritesDataPtr->battlerData[battler].hpNumbersNoBars))
        MoveBattleBarGraphically(battler, whichBar);

    if (currentBarValue == -1)
        gBattleSpritesDataPtr->battleBars[battler].currValue = 0;

    return currentBarValue;
}

static void MoveBattleBarGraphically(u8 battler, u8 whichBar)
{
    u8 array[8];
    u8 filledPixelsCount, level;
    u8 barElementId;
    u8 i;

    switch (whichBar)
    {
    case HEALTH_BAR:
        filledPixelsCount = CalcBarFilledPixels(gBattleSpritesDataPtr->battleBars[battler].maxValue,
                            gBattleSpritesDataPtr->battleBars[battler].oldValue,
                            gBattleSpritesDataPtr->battleBars[battler].receivedValue,
                            &gBattleSpritesDataPtr->battleBars[battler].currValue,
                            array, B_HEALTHBAR_PIXELS / 8);

        if (filledPixelsCount > (B_HEALTHBAR_PIXELS * 50 / 100)) // more than 50 % hp
            barElementId = HEALTHBOX_GFX_HP_BAR_GREEN;
        else if (filledPixelsCount > (B_HEALTHBAR_PIXELS * 20 / 100)) // more than 20% hp
            barElementId = HEALTHBOX_GFX_HP_BAR_YELLOW;
        else
            barElementId = HEALTHBOX_GFX_HP_BAR_RED; // 20 % or less

        for (i = 0; i < 6; i++)
        {
            u8 healthbarSpriteId = gSprites[gBattleSpritesDataPtr->battleBars[battler].healthboxSpriteId].hMain_HealthBarSpriteId;
            if (i < 2)
                CpuCopy32(GetHealthboxElementGfxPtr(barElementId) + array[i] * 32,
                          (void *)(OBJ_VRAM0 + (gSprites[healthbarSpriteId].oam.tileNum + 2 + i) * TILE_SIZE_4BPP), 32);
            else
                CpuCopy32(GetHealthboxElementGfxPtr(barElementId) + array[i] * 32,
                          (void *)(OBJ_VRAM0 + 64 + (i + gSprites[healthbarSpriteId].oam.tileNum) * TILE_SIZE_4BPP), 32);
        }
        break;
    case EXP_BAR:
        CalcBarFilledPixels(gBattleSpritesDataPtr->battleBars[battler].maxValue,
                    gBattleSpritesDataPtr->battleBars[battler].oldValue,
                    gBattleSpritesDataPtr->battleBars[battler].receivedValue,
                    &gBattleSpritesDataPtr->battleBars[battler].currValue,
                    array, B_EXPBAR_PIXELS / 8);
        level = GetMonData(&gPlayerParty[gBattlerPartyIndexes[battler]], MON_DATA_LEVEL);
        if (level == MAX_LEVEL)
        {
            for (i = 0; i < 8; i++)
                array[i] = 0;
        }
        for (i = 0; i < 8; i++)
        {
            if (i < 4)
                CpuCopy32(GetHealthboxElementGfxPtr(HEALTHBOX_GFX_12) + array[i] * 32,
                          (void *)(OBJ_VRAM0 + (gSprites[gBattleSpritesDataPtr->battleBars[battler].healthboxSpriteId].oam.tileNum + 0x24 + i) * TILE_SIZE_4BPP), 32);
            else
                CpuCopy32(GetHealthboxElementGfxPtr(HEALTHBOX_GFX_12) + array[i] * 32,
                          (void *)(OBJ_VRAM0 + 0xB80 + (i + gSprites[gBattleSpritesDataPtr->battleBars[battler].healthboxSpriteId].oam.tileNum) * TILE_SIZE_4BPP), 32);
        }
        break;
    }
}

static s32 CalcNewBarValue(s32 maxValue, s32 oldValue, s32 receivedValue, s32 *currValue, u8 scale, u16 toAdd, u8 pixelsPerFrame)
{
    s32 ret, newValue;
    scale *= 8;

    if (*currValue == -32768) // first function call
    {
        if (maxValue < scale)
            *currValue = Q_24_8(oldValue);
        else
            *currValue = oldValue;
    }

    newValue = oldValue - receivedValue;
    if (newValue < 0)
        newValue = 0;
    else if (newValue > maxValue)
        newValue = maxValue;

    if (maxValue < scale)
    {
        if (newValue == Q_24_8_TO_INT(*currValue) && (*currValue & 0xFF) == 0)
            return -1;
    }
    else
    {
        if (newValue == *currValue) // we're done, the bar's value has been updated
            return -1;
    }

    if (maxValue < scale) // handle cases of max var having less pixels than the whole bar
    {
        s32 toAdd = Q_24_8(maxValue) / scale * pixelsPerFrame;

        if (receivedValue < 0) // fill bar right
        {
            *currValue += toAdd;
            ret = Q_24_8_TO_INT(*currValue);
            if (ret >= newValue)
            {
                *currValue = Q_24_8(newValue);
                ret = newValue;
            }
        }
        else // move bar left
        {
            *currValue -= toAdd;
            ret = Q_24_8_TO_INT(*currValue);
            // try round up
            if ((*currValue & 0xFF) > 0)
                ret++;
            if (ret <= newValue)
            {
                *currValue = Q_24_8(newValue);
                ret = newValue;
            }
        }
    }
    else
    {
        if (receivedValue < 0) // fill bar right
        {
            *currValue += toAdd;
            if (*currValue > newValue)
                *currValue = newValue;
            ret = *currValue;
        }
        else // move bar left
        {
            *currValue -= toAdd;
            if (*currValue < newValue)
                *currValue = newValue;
            ret = *currValue;
        }
    }

    return ret;
}

static u8 CalcBarFilledPixels(s32 maxValue, s32 oldValue, s32 receivedValue, s32 *currValue, u8 *pixelsArray, u8 scale)
{
    u8 pixels, filledPixels, totalPixels;
    u8 i;

    s32 newValue = oldValue - receivedValue;
    if (newValue < 0)
        newValue = 0;
    else if (newValue > maxValue)
        newValue = maxValue;

    totalPixels = scale * 8;

    for (i = 0; i < scale; i++)
        pixelsArray[i] = 0;

    if (maxValue < totalPixels)
        pixels = (*currValue * totalPixels / maxValue) >> 8;
    else
        pixels = *currValue * totalPixels / maxValue;

    filledPixels = pixels;

    if (filledPixels == 0 && newValue > 0)
    {
        pixelsArray[0] = 1;
        filledPixels = 1;
    }
    else
    {
        for (i = 0; i < scale; i++)
        {
            if (pixels >= 8)
            {
                pixelsArray[i] = 8;
            }
            else
            {
                pixelsArray[i] = pixels;
                break;
            }
            pixels -= 8;
        }
    }

    return filledPixels;
}

// These two functions seem as if they were made for testing the health bar.
static s16 UNUSED Debug_TestHealthBar(struct TestingBar *barInfo, s32 *currValue, u16 *dest, s32 unused)
{
    s16 ret, var;

    ret = CalcNewBarValue(barInfo->maxValue,
                    barInfo->oldValue,
                    barInfo->receivedValue,
                    currValue, B_HEALTHBAR_PIXELS / 8, 1, 1);
    Debug_TestHealthBar_Helper(barInfo, currValue, dest);

    if (barInfo->maxValue < B_HEALTHBAR_PIXELS)
        var = *currValue >> 8;
    else
        var = *currValue;

    DummiedOutFunction(barInfo->maxValue, var, unused);

    return ret;
}

static void Debug_TestHealthBar_Helper(struct TestingBar *barInfo, s32 *currValue, u16 *dest)
{
    u8 pixels[6];
    u16 src[6];
    u8 i;

    CalcBarFilledPixels(barInfo->maxValue, barInfo->oldValue,
                barInfo->receivedValue, currValue, pixels, B_HEALTHBAR_PIXELS / 8);

    for (i = 0; i < 6; i++)
        src[i] = (barInfo->unkC_0 << 12) | (barInfo->unk10 + pixels[i]);

    CpuCopy16(src, dest, sizeof(src));
}

static u8 GetScaledExpFraction(s32 oldValue, s32 receivedValue, s32 maxValue, u8 scale)
{
    s32 newVal, result;
    s8 oldToMax, newToMax;

    scale *= 8;
    newVal = oldValue - receivedValue;

    if (newVal < 0)
        newVal = 0;
    else if (newVal > maxValue)
        newVal = maxValue;

    oldToMax = oldValue * scale / maxValue;
    newToMax = newVal * scale / maxValue;
    result = oldToMax - newToMax;

    return abs(result);
}

u8 GetScaledHPFraction(s16 hp, s16 maxhp, u8 scale)
{
    u8 result = hp * scale / maxhp;

    if (result == 0 && hp > 0)
        return 1;

    return result;
}

u8 GetHPBarLevel(s16 hp, s16 maxhp)
{
    u8 result;

    if (hp == maxhp)
    {
        result = HP_BAR_FULL;
    }
    else
    {
        u8 fraction = GetScaledHPFraction(hp, maxhp, B_HEALTHBAR_PIXELS);
        if (fraction > (B_HEALTHBAR_PIXELS * 50 / 100)) // more than 50 % hp
            result = HP_BAR_GREEN;
        else if (fraction > (B_HEALTHBAR_PIXELS * 20 / 100)) // more than 20% hp
            result = HP_BAR_YELLOW;
        else if (fraction > 0)
            result = HP_BAR_RED;
        else
            result = HP_BAR_EMPTY;
    }

    return result;
}

static u8 *AddTextPrinterAndCreateWindowOnHealthbox(const u8 *str, u32 x, u32 y, u32 bgColor, u32 *windowId)
{
    u16 winId;
    u8 color[3];
    struct WindowTemplate winTemplate = sHealthboxWindowTemplate;

    winId = AddWindow(&winTemplate);
    FillWindowPixelBuffer(winId, PIXEL_FILL(bgColor));

    color[0] = bgColor;
    color[1] = 1;
    color[2] = 3;

    AddTextPrinterParameterized4(winId, FONT_SMALL, x, y, 0, 0, color, TEXT_SKIP_DRAW, str);

    *windowId = winId;
    return (u8 *)(GetWindowAttribute(winId, WINDOW_TILE_DATA));
}

static void RemoveWindowOnHealthbox(u32 windowId)
{
    RemoveWindow(windowId);
}

static void FillHealthboxObject(void *dest, u32 valMult, u32 numTiles)
{
    CpuFill32(0x11111111 * valMult, dest, numTiles * TILE_SIZE_4BPP);
}

static void HpTextIntoHealthboxObject(void *dest, u8 *windowTileData, u32 windowWidth)
{
    CpuCopy32(windowTileData + 256, dest, windowWidth * TILE_SIZE_4BPP);
}

static void TextIntoHealthboxObject(void *dest, u8 *windowTileData, s32 windowWidth)
{
    int i;
    CpuCopy32(windowTileData + 256, dest + 256, windowWidth * TILE_SIZE_4BPP);
    // + 256 as that prevents the top 4 blank rows of sHealthboxWindowTemplate from being copied
    for (i = 0; i < windowWidth; i++)
    {
        CpuCopy32(windowTileData + 20, dest + 20, 12);
        dest += 32;
        windowTileData += 32;
    }
}

static void SafariTextIntoHealthboxObject(void *dest, u8 *windowTileData, u32 windowWidth)
{
    CpuCopy32(windowTileData, dest, windowWidth * TILE_SIZE_4BPP);
    CpuCopy32(windowTileData + 256, dest + 256, windowWidth * TILE_SIZE_4BPP);
}

// ============================================
// Condition Display (Single Battles Only)
// ============================================
// Shows each battler's stat stages and conditions as small badges, like Pokemon Showdown does
// by its HP bars: "Atk+2", "Confused", "Reflect 4". START on the action menu shows or hides them.
// The opponent's badges go above its healthbox. The player's go below that healthbox, over
// the player's own Pokemon. The weather's badge goes at the top right of the screen.
//
// An effect that lasts a set number of turns has in its badge how many it has left, the turn
// under way included. One that lasts a number of turns picked at random, like Encore, doesn't.
//
// A battler's badges are drawn with the font in graphics/battle_interface/condition_font.png
// onto one canvas of sprites. Every frame the canvas compares what the battler has with what
// is drawn, so nothing has to be called when a stat stage or a status changes.

#define CONDITION_CANVAS_SPRITES      2 // 64x32 each, side by side
#define CONDITION_CANVAS_WIDTH        (CONDITION_CANVAS_SPRITES * 64)
#define CONDITION_CANVAS_ROWS         4 // A row of tiles for each row of badges
#define CONDITION_SPRITE_TILES_WIDE   8
#define CONDITION_SPRITE_SIZE         (CONDITION_SPRITE_TILES_WIDE * CONDITION_CANVAS_ROWS * TILE_SIZE_4BPP)

#define CONDITION_BADGE_HEIGHT        7 // A pixel is left between the rows
#define CONDITION_FONT_HEIGHT         5
#define CONDITION_TEXT_LENGTH         16
#define CONDITIONS_NOT_DRAWN          0xFF

// In wild battles the last used ball's window is where the player's badges would start
#define CONDITION_LAST_BALL_INDENT    20

#define WEATHER_BADGE_RIGHT           239
#define WEATHER_BADGE_Y               1

// Palette indexes of the badges' fill colors. Each is followed by its outline color.
enum
{
    CONDITION_COLOR_TEXT   = 1, // As in the font
    CONDITION_COLOR_GREEN  = 2,
    CONDITION_COLOR_RED    = 4,
    CONDITION_COLOR_BLUE   = 6,
    CONDITION_COLOR_GOLD   = 8,
    CONDITION_COLOR_GRAY   = 10,
    CONDITION_COLOR_ORANGE = 12,
    CONDITION_COLOR_CYAN   = 14,
};

// Where a condition is a flag
enum
{
    CONDITION_SOURCE_OTHER, // See GetOtherConditionValue
    CONDITION_SOURCE_STATUS2,
    CONDITION_SOURCE_STATUS3,
    CONDITION_SOURCE_COUNT
};

// In the order they're shown
enum
{
    CONDITION_ATK,
    CONDITION_DEF,
    CONDITION_SPATK,
    CONDITION_SPDEF,
    CONDITION_SPEED,
    CONDITION_ACC,
    CONDITION_EVASION,
    NUM_STAT_CONDITIONS,
    CONDITION_CONFUSED = NUM_STAT_CONDITIONS,
    CONDITION_ATTRACT,
    CONDITION_SEEDED,
    CONDITION_CURSED,
    CONDITION_NIGHTMARE,
    CONDITION_PERISH_SONG,
    CONDITION_DROWSY,
    CONDITION_TRAPPED,
    CONDITION_BOUND,
    CONDITION_TAUNT,
    CONDITION_TORMENT,
    CONDITION_ENCORE,
    CONDITION_DISABLE,
    CONDITION_FORESIGHT,
    CONDITION_LOCK_ON,
    CONDITION_RECHARGE,
    CONDITION_FUTURE_SIGHT,
    CONDITION_DOOM_DESIRE,
    CONDITION_SUBSTITUTE,
    CONDITION_FOCUS_ENERGY,
    CONDITION_INGRAIN,
    CONDITION_CHARGE,
    CONDITION_STOCKPILE,
    CONDITION_FLASH_FIRE,
    CONDITION_PROTECT,
    CONDITION_ENDURE,
    CONDITION_WISH,
    CONDITION_BIDE,
    CONDITION_UPROAR,
    CONDITION_DESTINY_BOND,
    CONDITION_GRUDGE,
    CONDITION_IMPRISON,
    CONDITION_TRANSFORM,
    CONDITION_MUD_SPORT,
    CONDITION_WATER_SPORT,
    // The battler's side
    CONDITION_REFLECT,
    CONDITION_LIGHT_SCREEN,
    CONDITION_SAFEGUARD,
    CONDITION_MIST,
    CONDITION_SPIKES,
    CONDITION_COUNT
};

struct ConditionInfo
{
    const char *name;
    u8 color; // Stat stages are green when raised and red when lowered instead
    u8 source;
    bool8 hasNumber; // The condition's value is shown after its name
    u32 flags; // Any of these in the source gives the condition
};

#define STATUS2 CONDITION_SOURCE_STATUS2
#define STATUS3 CONDITION_SOURCE_STATUS3
#define OTHER   CONDITION_SOURCE_OTHER

static const struct ConditionInfo sConditionInfo[CONDITION_COUNT] =
{
    [CONDITION_ATK]          = {"Atk"},
    [CONDITION_DEF]          = {"Def"},
    [CONDITION_SPATK]        = {"SpA"},
    [CONDITION_SPDEF]        = {"SpD"},
    [CONDITION_SPEED]        = {"Spe"},
    [CONDITION_ACC]          = {"Acc"},
    [CONDITION_EVASION]      = {"Eva"},
    [CONDITION_CONFUSED]     = {"Confused",     CONDITION_COLOR_RED,    STATUS2, FALSE, STATUS2_CONFUSION},
    [CONDITION_ATTRACT]      = {"Attract",      CONDITION_COLOR_RED,    STATUS2, FALSE, STATUS2_INFATUATION},
    [CONDITION_SEEDED]       = {"Seeded",       CONDITION_COLOR_RED,    STATUS3, FALSE, STATUS3_LEECHSEED},
    [CONDITION_CURSED]       = {"Cursed",       CONDITION_COLOR_RED,    STATUS2, FALSE, STATUS2_CURSED},
    [CONDITION_NIGHTMARE]    = {"Nightmare",    CONDITION_COLOR_RED,    STATUS2, FALSE, STATUS2_NIGHTMARE},
    [CONDITION_PERISH_SONG]  = {"Perish",       CONDITION_COLOR_RED,    OTHER,   TRUE},
    [CONDITION_DROWSY]       = {"Drowsy",       CONDITION_COLOR_RED,    OTHER,   TRUE},
    [CONDITION_TRAPPED]      = {"Trapped",      CONDITION_COLOR_RED,    STATUS2, FALSE, STATUS2_ESCAPE_PREVENTION},
    [CONDITION_BOUND]        = {"Bound",        CONDITION_COLOR_RED,    STATUS2, FALSE, STATUS2_WRAPPED},
    [CONDITION_TAUNT]        = {"Taunt",        CONDITION_COLOR_RED,    OTHER,   TRUE},
    [CONDITION_TORMENT]      = {"Torment",      CONDITION_COLOR_RED,    STATUS2, FALSE, STATUS2_TORMENT},
    [CONDITION_ENCORE]       = {"Encore",       CONDITION_COLOR_RED},
    [CONDITION_DISABLE]      = {"Disable",      CONDITION_COLOR_RED},
    [CONDITION_FORESIGHT]    = {"Foresight",    CONDITION_COLOR_RED,    STATUS2, FALSE, STATUS2_FORESIGHT},
    [CONDITION_LOCK_ON]      = {"Lock-On",      CONDITION_COLOR_RED,    OTHER,   TRUE},
    [CONDITION_RECHARGE]     = {"Recharge",     CONDITION_COLOR_RED,    STATUS2, FALSE, STATUS2_RECHARGE},
    [CONDITION_FUTURE_SIGHT] = {"Future Sight", CONDITION_COLOR_RED,    OTHER,   TRUE},
    [CONDITION_DOOM_DESIRE]  = {"Doom Desire",  CONDITION_COLOR_RED,    OTHER,   TRUE},
    [CONDITION_SUBSTITUTE]   = {"Sub",          CONDITION_COLOR_GREEN,  STATUS2, FALSE, STATUS2_SUBSTITUTE},
    [CONDITION_FOCUS_ENERGY] = {"Focus",        CONDITION_COLOR_GREEN,  STATUS2, FALSE, STATUS2_FOCUS_ENERGY},
    [CONDITION_INGRAIN]      = {"Ingrain",      CONDITION_COLOR_GREEN,  STATUS3, FALSE, STATUS3_ROOTED},
    [CONDITION_CHARGE]       = {"Charge",       CONDITION_COLOR_GREEN,  OTHER,   TRUE},
    [CONDITION_STOCKPILE]    = {"Stock",        CONDITION_COLOR_GREEN,  OTHER,   TRUE},
    [CONDITION_FLASH_FIRE]   = {"Flash Fire",   CONDITION_COLOR_GREEN},
    [CONDITION_PROTECT]      = {"Protect",      CONDITION_COLOR_GREEN},
    [CONDITION_ENDURE]       = {"Endure",       CONDITION_COLOR_GREEN},
    [CONDITION_WISH]         = {"Wish",         CONDITION_COLOR_GREEN,  OTHER,   TRUE},
    [CONDITION_BIDE]         = {"Bide",         CONDITION_COLOR_GRAY,   OTHER,   TRUE},
    [CONDITION_UPROAR]       = {"Uproar",       CONDITION_COLOR_GRAY,   STATUS2, FALSE, STATUS2_UPROAR},
    [CONDITION_DESTINY_BOND] = {"Destiny",      CONDITION_COLOR_GRAY,   STATUS2, FALSE, STATUS2_DESTINY_BOND},
    [CONDITION_GRUDGE]       = {"Grudge",       CONDITION_COLOR_GRAY,   STATUS3, FALSE, STATUS3_GRUDGE},
    [CONDITION_IMPRISON]     = {"Imprison",     CONDITION_COLOR_GRAY,   STATUS3, FALSE, STATUS3_IMPRISONED_OTHERS},
    [CONDITION_TRANSFORM]    = {"Transform",    CONDITION_COLOR_GRAY,   STATUS2, FALSE, STATUS2_TRANSFORMED},
    [CONDITION_MUD_SPORT]    = {"Mud Sport",    CONDITION_COLOR_GRAY,   STATUS3, FALSE, STATUS3_MUDSPORT},
    [CONDITION_WATER_SPORT]  = {"Water Sport",  CONDITION_COLOR_GRAY,   STATUS3, FALSE, STATUS3_WATERSPORT},
    [CONDITION_REFLECT]      = {"Reflect",      CONDITION_COLOR_BLUE,   OTHER,   TRUE},
    [CONDITION_LIGHT_SCREEN] = {"Light Screen", CONDITION_COLOR_BLUE,   OTHER,   TRUE},
    [CONDITION_SAFEGUARD]    = {"Safeguard",    CONDITION_COLOR_BLUE,   OTHER,   TRUE},
    [CONDITION_MIST]         = {"Mist",         CONDITION_COLOR_BLUE,   OTHER,   TRUE},
    [CONDITION_SPIKES]       = {"Spikes",       CONDITION_COLOR_GOLD,   OTHER,   TRUE},
};

#undef STATUS2
#undef STATUS3
#undef OTHER

static const u8 sConditionStats[NUM_STAT_CONDITIONS] =
{
    [CONDITION_ATK]     = STAT_ATK,
    [CONDITION_DEF]     = STAT_DEF,
    [CONDITION_SPATK]   = STAT_SPATK,
    [CONDITION_SPDEF]   = STAT_SPDEF,
    [CONDITION_SPEED]   = STAT_SPEED,
    [CONDITION_ACC]     = STAT_ACC,
    [CONDITION_EVASION] = STAT_EVASION,
};

struct ConditionLayout
{
    s16 x; // Of the canvas' top left corner
    s16 y;
    u8 numRows;
    u8 firstRow; // The canvas' row of tiles with the first row of badges
    s8 rowStep;
};

static const struct ConditionLayout sConditionLayouts[NUM_BATTLE_SIDES] =
{
    // Below the opponent's healthbox, going down
    [B_SIDE_PLAYER]   = {.x = 14, .y = 46, .numRows = 4, .firstRow = 0, .rowStep = 1},
    // From the opponent's healthbox up to the top of the screen
    [B_SIDE_OPPONENT] = {.x = 14, .y = 0, .numRows = 2, .firstRow = 1, .rowStep = -1},
};

struct ConditionDisplay
{
    u8 spriteIds[CONDITION_CANVAS_SPRITES];
    u8 count; // Of the conditions drawn, or CONDITIONS_NOT_DRAWN
    u8 width; // Of the canvas, as far as there are badges
    u16 conditions[CONDITION_COUNT]; // Those drawn: the condition, and its value from bit 8
};

static EWRAM_DATA struct ConditionDisplay sConditionDisplays[NUM_BATTLE_SIDES] = {0};

static void SpriteCB_ConditionDisplay(struct Sprite *sprite);

static const struct SpritePalette sSpritePalette_ConditionBadges =
{
    gBattleConditionBadgesPal, TAG_CONDITION_BADGES_PAL
};

// Only sets how many tiles a sprite gets
static const struct SpriteFrameImage sConditionCanvasImage =
{
    .data = NULL,
    .size = CONDITION_SPRITE_SIZE,
};

static const struct OamData sOamData_ConditionCanvas =
{
    .shape = SPRITE_SHAPE(64x32),
    .size = SPRITE_SIZE(64x32),
    .priority = 1,
};

static const struct SpriteTemplate sSpriteTemplate_ConditionCanvas =
{
    .tileTag = TAG_NONE,
    .paletteTag = TAG_CONDITION_BADGES_PAL,
    .oam = &sOamData_ConditionCanvas,
    .anims = gDummySpriteAnimTable,
    .images = &sConditionCanvasImage,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy
};

#define sBattler      data[0]
#define sDrawnWeather data[0] // As from GetWeatherForBadge

// For the conditions that aren't a flag: 0 if the battler doesn't have it, and otherwise the
// number to show with it, if it's shown with one. For an effect that lasts a set number of
// turns that's how many it has left: its timer, which the end of every turn takes one from.
static u32 GetOtherConditionValue(u32 battler, u32 condition)
{
    u32 side = GetBattlerSide(battler);

    switch (condition)
    {
    case CONDITION_PERISH_SONG:
        // The count as it was last said. The timer is one behind it, other than on the turn of the song.
        if (!(gStatuses3[battler] & STATUS3_PERISH_SONG))
            return 0;
        return min(gDisableStructs[battler].perishSongTimer + 1, gDisableStructs[battler].perishSongTimerStartValue);
    case CONDITION_DROWSY:
        return (gStatuses3[battler] & STATUS3_YAWN) / STATUS3_YAWN_TURN(1);
    case CONDITION_TAUNT:
        return gDisableStructs[battler].tauntTimer;
    case CONDITION_ENCORE:
        return gDisableStructs[battler].encoredMove != MOVE_NONE;
    case CONDITION_DISABLE:
        return gDisableStructs[battler].disabledMove != MOVE_NONE;
    case CONDITION_LOCK_ON:
        return (gStatuses3[battler] & STATUS3_ALWAYS_HITS) / STATUS3_ALWAYS_HITS_TURN(1);
    case CONDITION_FUTURE_SIGHT:
        return (gWishFutureKnock.futureSightMove[battler] != MOVE_DOOM_DESIRE) ? gWishFutureKnock.futureSightCounter[battler] : 0;
    case CONDITION_DOOM_DESIRE:
        return (gWishFutureKnock.futureSightMove[battler] == MOVE_DOOM_DESIRE) ? gWishFutureKnock.futureSightCounter[battler] : 0;
    case CONDITION_CHARGE:
        return (gStatuses3[battler] & STATUS3_CHARGED_UP) ? gDisableStructs[battler].chargeTimer : 0;
    case CONDITION_STOCKPILE:
        return gDisableStructs[battler].stockpileCounter;
    case CONDITION_FLASH_FIRE:
        return (gBattleResources->flags->flags[battler] & RESOURCE_FLAG_FLASH_FIRE) != 0;
    case CONDITION_PROTECT:
        return gProtectStructs[battler].protected;
    case CONDITION_ENDURE:
        return gProtectStructs[battler].endured;
    case CONDITION_WISH:
        return gWishFutureKnock.wishCounter[battler];
    case CONDITION_BIDE:
        return (gBattleMons[battler].status2 & STATUS2_BIDE) / STATUS2_BIDE_TURN(1);
    case CONDITION_REFLECT:
        return (gSideStatuses[side] & SIDE_STATUS_REFLECT) ? gSideTimers[side].reflectTimer : 0;
    case CONDITION_LIGHT_SCREEN:
        return (gSideStatuses[side] & SIDE_STATUS_LIGHTSCREEN) ? gSideTimers[side].lightscreenTimer : 0;
    case CONDITION_SAFEGUARD:
        return (gSideStatuses[side] & SIDE_STATUS_SAFEGUARD) ? gSideTimers[side].safeguardTimer : 0;
    case CONDITION_MIST:
        return (gSideStatuses[side] & SIDE_STATUS_MIST) ? gSideTimers[side].mistTimer : 0;
    case CONDITION_SPIKES:
        return (gSideStatuses[side] & SIDE_STATUS_SPIKES) ? gSideTimers[side].spikesAmount : 0;
    }
    return 0;
}

// Lists the conditions the battler has, each with its value from bit 8: for a stat, how many
// stages it's changed by, as an s8. Returns how many there are.
static u32 GetBattlerConditions(u32 battler, u16 *conditions)
{
    u32 i, value;
    u32 count = 0;
    u32 sources[CONDITION_SOURCE_COUNT];

    sources[CONDITION_SOURCE_OTHER] = 0;
    sources[CONDITION_SOURCE_STATUS2] = gBattleMons[battler].status2;
    sources[CONDITION_SOURCE_STATUS3] = gStatuses3[battler];

    for (i = 0; i < CONDITION_COUNT; i++)
    {
        const struct ConditionInfo *info = &sConditionInfo[i];

        if (i < NUM_STAT_CONDITIONS)
            value = (u8)(gBattleMons[battler].statStages[sConditionStats[i]] - DEFAULT_STAT_STAGE);
        else if (info->source != CONDITION_SOURCE_OTHER)
            value = (sources[info->source] & info->flags) != 0;
        else
            value = GetOtherConditionValue(battler, i);

        if (value != 0)
            conditions[count++] = i | (value << 8);
    }
    return count;
}

// A character's rows of pixels from the top, each as in a tile: 4 bits a pixel, the leftmost lowest
static const u32 *GetConditionGlyph(u32 character)
{
    return &gBattleConditionFont[(character - ' ') * 8];
}

static u32 GetConditionGlyphWidth(const u32 *glyph)
{
    u32 i;
    u32 pixels = 0;
    u32 width = 1; // What a space gets

    for (i = 0; i < CONDITION_FONT_HEIGHT; i++)
        pixels |= glyph[i];
    while (width < 8 && pixels >> (width * 4))
        width++;
    return width;
}

struct ConditionBadge
{
    char text[CONDITION_TEXT_LENGTH];
    u8 glyphWidths[CONDITION_TEXT_LENGTH];
    u8 width;
    u8 color;
};

// Makes a badge of a name. Unless the suffix is '\0', the suffix and the number follow it.
static void SetConditionBadgeText(struct ConditionBadge *badge, const char *name, char suffix, u32 number, u32 color)
{
    char *text = badge->text;
    u32 i;

    while (*name != '\0')
        *text++ = *name++;
    if (suffix != '\0')
    {
        *text++ = suffix;
        *text++ = '0' + min(number, 9);
    }
    *text = '\0';
    badge->color = color;

    // The outline and a pixel of padding on both sides, less the gap after the last character
    badge->width = 3;
    for (i = 0; badge->text[i] != '\0'; i++)
    {
        badge->glyphWidths[i] = GetConditionGlyphWidth(GetConditionGlyph(badge->text[i]));
        badge->width += badge->glyphWidths[i] + 1;
    }
}

static void SetConditionBadge(struct ConditionBadge *badge, u32 condition, u32 value)
{
    const struct ConditionInfo *info = &sConditionInfo[condition];

    if (condition < NUM_STAT_CONDITIONS)
    {
        s32 stages = (s8)value;

        if (stages > 0)
            SetConditionBadgeText(badge, info->name, '+', stages, CONDITION_COLOR_GREEN);
        else
            SetConditionBadgeText(badge, info->name, '-', -stages, CONDITION_COLOR_RED);
    }
    else
    {
        SetConditionBadgeText(badge, info->name, info->hasNumber ? ' ' : '\0', value, info->color);
    }
}

// The canvas is drawn 8 pixels at a time, straight into its sprites' tiles. This gets those
// in the given column of tiles on the given line. The tile's lines below it follow.
static u32 *GetConditionCanvasPixels(u8 *const *tiles, u32 tileX, u32 y)
{
    u32 tile = (y / 8) * CONDITION_SPRITE_TILES_WIDE + tileX % CONDITION_SPRITE_TILES_WIDE;

    return (u32 *)(tiles[tileX / CONDITION_SPRITE_TILES_WIDE] + tile * TILE_SIZE_4BPP + (y % 8) * 4);
}

// The pixels of a tile from x up to end, or up to the tile's end if that comes first, all set
static u32 GetConditionCanvasMask(u32 x, u32 end)
{
    u32 tileEnd = (x | 7) + 1;

    if (end > tileEnd)
        end = tileEnd;
    return (0xFFFFFFFF << ((x % 8) * 4)) & (0xFFFFFFFF >> ((tileEnd - end) * 4));
}

// At the top of a row of tiles, with nothing drawn there yet
static void DrawConditionBadge(u8 *const *tiles, u32 x, u32 y, const struct ConditionBadge *badge)
{
    u32 i, j, tileX;
    u32 end = x + badge->width;
    u32 fill = badge->color * 0x11111111;
    u32 outline = (badge->color + 1) * 0x11111111;

    for (tileX = x & ~7; tileX < end; tileX += 8)
    {
        u32 *pixels = GetConditionCanvasPixels(tiles, tileX / 8, y);
        u32 badgeMask = GetConditionCanvasMask(max(tileX, x), end);
        // (without the outline's sides, and so without the top and bottom lines' corners)
        u32 fillMask = (tileX + 8 > x + 1 && tileX < end - 1) ? GetConditionCanvasMask(max(tileX, x + 1), end - 1) : 0;
        u32 middle = (fill & fillMask) | (outline & badgeMask & ~fillMask);

        pixels[0] |= outline & fillMask;
        for (j = 1; j < CONDITION_BADGE_HEIGHT - 1; j++)
            pixels[j] |= middle;
        pixels[CONDITION_BADGE_HEIGHT - 1] |= outline & fillMask;
    }

    x += 2;
    y++;
    for (i = 0; badge->text[i] != '\0'; i++)
    {
        const u32 *glyph = GetConditionGlyph(badge->text[i]);
        u32 shift = (x % 8) * 4;
        u32 *pixels = GetConditionCanvasPixels(tiles, x / 8, y);
        u32 glyphPixels;

        for (j = 0; j < CONDITION_FONT_HEIGHT; j++)
        {
            glyphPixels = glyph[j] << shift;
            pixels[j] = (pixels[j] & ~(glyphPixels * 0xF)) | (glyphPixels * CONDITION_COLOR_TEXT);
        }

        // The rest of the character is in the next tile
        if (x % 8 + badge->glyphWidths[i] > 8)
        {
            pixels = GetConditionCanvasPixels(tiles, x / 8 + 1, y);
            shift = 32 - shift;
            for (j = 0; j < CONDITION_FONT_HEIGHT; j++)
            {
                glyphPixels = glyph[j] >> shift;
                pixels[j] = (pixels[j] & ~(glyphPixels * 0xF)) | (glyphPixels * CONDITION_COLOR_TEXT);
            }
        }
        x += badge->glyphWidths[i] + 1;
    }
}

// Shown in place of the badges there is no room left for
static void SetConditionBadgeForMore(struct ConditionBadge *badge)
{
    u32 i;

    for (i = 0; i < 3; i++)
    {
        badge->text[i] = '.';
        badge->glyphWidths[i] = 1;
    }
    badge->text[i] = '\0';
    badge->width = 3 + 3 * 2;
    badge->color = CONDITION_COLOR_GRAY;
}

// How far in from the canvas' left its badges start
static u32 GetConditionIndent(u32 side)
{
    if (side == B_SIDE_PLAYER && !(gBattleTypeFlags & BATTLE_TYPE_TRAINER))
        return CONDITION_LAST_BALL_INDENT;
    return 0;
}

static void DrawConditions(u32 battler, const u16 *conditions, u32 count)
{
    u32 side = GetBattlerSide(battler);
    struct ConditionDisplay *display = &sConditionDisplays[side];
    const struct ConditionLayout *layout = &sConditionLayouts[side];
    u32 indent = GetConditionIndent(side);
    struct ConditionBadge badge, more;
    u8 *tiles[CONDITION_CANVAS_SPRITES];
    u32 i;
    u32 x = indent;
    u32 row = 0;
    u32 width = 0;

    for (i = 0; i < CONDITION_CANVAS_SPRITES; i++)
    {
        tiles[i] = (u8 *)OBJ_VRAM0 + gSprites[display->spriteIds[i]].oam.tileNum * TILE_SIZE_4BPP;
        CpuFill32(0, tiles[i], CONDITION_SPRITE_SIZE);
    }

    SetConditionBadgeForMore(&more);
    for (i = 0; i < count; i++)
    {
        SetConditionBadge(&badge, conditions[i] & 0xFF, conditions[i] >> 8);
        if (x + badge.width > CONDITION_CANVAS_WIDTH && row < layout->numRows - 1)
        {
            x = indent;
            row++;
        }

        // On the last row, a badge not followed by all the rest gives its place to "..." (which
        // is narrower than any of them)
        if (x + badge.width > CONDITION_CANVAS_WIDTH
         || (row == layout->numRows - 1 && i != count - 1 && x + badge.width + 1 + more.width > CONDITION_CANVAS_WIDTH))
        {
            badge = more;
            i = count;
        }

        DrawConditionBadge(tiles, x, (layout->firstRow + row * layout->rowStep) * 8, &badge);
        x += badge.width;
        if (width < x)
            width = x;
        x++;
    }

    display->count = count;
    display->width = width;
    for (i = 0; i < count; i++)
        display->conditions[i] = conditions[i];
}

// The badges follow the battler's healthbox: they wait for it to be on the screen and in place
static bool32 AreConditionsShown(u32 battler)
{
    struct Sprite *healthbox = &gSprites[gHealthboxSpriteIds[battler]];

    return gBattleStruct != NULL
        && !gBattleStruct->conditionDisplaysHidden
        && !healthbox->invisible
        && healthbox->x2 == 0;
}

static bool32 AreConditionsDrawn(const struct ConditionDisplay *display, const u16 *conditions, u32 count)
{
    u32 i;

    if (count != display->count)
        return FALSE;
    for (i = 0; i < count; i++)
    {
        if (conditions[i] != display->conditions[i])
            return FALSE;
    }
    return TRUE;
}

// Runs for the canvas' first sprite
static void SpriteCB_ConditionDisplay(struct Sprite *sprite)
{
    u32 battler = sprite->sBattler;
    struct ConditionDisplay *display = &sConditionDisplays[GetBattlerSide(battler)];
    bool32 shown = AreConditionsShown(battler);
    u16 conditions[CONDITION_COUNT];
    u32 i, count;

    if (shown)
    {
        count = GetBattlerConditions(battler, conditions);
        if (!AreConditionsDrawn(display, conditions, count))
            DrawConditions(battler, conditions, count);
    }

    for (i = 0; i < CONDITION_CANVAS_SPRITES; i++)
    {
        struct Sprite *canvasSprite = &gSprites[display->spriteIds[i]];

        // (a sprite the badges don't reach stays hidden)
        canvasSprite->invisible = !shown || display->width <= i * 64;
        canvasSprite->oam.priority = gSprites[gHealthboxSpriteIds[battler]].oam.priority;
    }
}

struct WeatherBadgeInfo
{
    const char *name;
    u16 weather;
    u16 permanent; // With this the weather doesn't end
    u8 color;
};

static const struct WeatherBadgeInfo sWeatherBadgeInfo[] =
{
    {"Rain",      B_WEATHER_RAIN,      B_WEATHER_RAIN_PERMANENT,      CONDITION_COLOR_BLUE},
    {"Sun",       B_WEATHER_SUN,       B_WEATHER_SUN_PERMANENT,       CONDITION_COLOR_ORANGE},
    {"Sandstorm", B_WEATHER_SANDSTORM, B_WEATHER_SANDSTORM_PERMANENT, CONDITION_COLOR_GOLD},
    {"Hail",      B_WEATHER_HAIL,      B_WEATHER_HAIL_PERMANENT,      CONDITION_COLOR_CYAN},
};

static EWRAM_DATA u8 sWeatherBadgeSpriteId = 0;

// What the weather's badge is to say: 0 for nothing, or else which of sWeatherBadgeInfo it's
// for, counted from 1. If the weather is to end, the turns it has left are from bit 8.
static u32 GetWeatherForBadge(void)
{
    u32 i;

    for (i = 0; i < ARRAY_COUNT(sWeatherBadgeInfo); i++)
    {
        if (gBattleWeather & sWeatherBadgeInfo[i].weather)
        {
            if (gBattleWeather & sWeatherBadgeInfo[i].permanent)
                return i + 1;
            return (i + 1) | (gWishFutureKnock.weatherDuration << 8);
        }
    }
    return 0;
}

static void DrawWeatherBadge(struct Sprite *sprite, u32 weather)
{
    const struct WeatherBadgeInfo *info = &sWeatherBadgeInfo[(weather & 0xFF) - 1];
    u32 turns = weather >> 8;
    u8 *tiles = (u8 *)OBJ_VRAM0 + sprite->oam.tileNum * TILE_SIZE_4BPP;
    struct ConditionBadge badge;

    CpuFill32(0, tiles, CONDITION_SPRITE_SIZE);
    SetConditionBadgeText(&badge, info->name, (turns != 0) ? ' ' : '\0', turns, info->color);
    // Up against the sprite's right side
    DrawConditionBadge(&tiles, 64 - badge.width, 0, &badge);
    sprite->sDrawnWeather = weather;
}

// The weather's badge is shown with the battlers', once a healthbox is out
static void SpriteCB_WeatherBadge(struct Sprite *sprite)
{
    u32 i;
    u32 weather = GetWeatherForBadge();
    bool32 shown = FALSE;

    if (weather != 0 && gBattleStruct != NULL && !gBattleStruct->conditionDisplaysHidden)
    {
        for (i = 0; i < gBattlersCount; i++)
        {
            if (!gSprites[gHealthboxSpriteIds[i]].invisible)
                shown = TRUE;
        }
    }

    if (shown && weather != (u16)sprite->sDrawnWeather)
        DrawWeatherBadge(sprite, weather);
    sprite->invisible = !shown;
    sprite->oam.priority = gSprites[gHealthboxSpriteIds[0]].oam.priority;
}

static void CreateWeatherBadge(void)
{
    sWeatherBadgeSpriteId = CreateSprite(&sSpriteTemplate_ConditionCanvas, WEATHER_BADGE_RIGHT - 32, WEATHER_BADGE_Y + 16, 0);
    if (sWeatherBadgeSpriteId != MAX_SPRITES)
    {
        gSprites[sWeatherBadgeSpriteId].invisible = TRUE;
        gSprites[sWeatherBadgeSpriteId].callback = SpriteCB_WeatherBadge;
    }
}

void CreateConditionDisplay(u8 battler)
{
    u32 i, side;
    u8 spriteId;
    struct ConditionDisplay *display;
    const struct ConditionLayout *layout;

    if (IsDoubleBattle())
        return;

    // The weather's badge is made along with the first battler's
    LoadSpritePalette(&sSpritePalette_ConditionBadges);
    if (sWeatherBadgeSpriteId == MAX_SPRITES)
        CreateWeatherBadge();

    // In the Safari Zone the player has no Pokemon out
    side = GetBattlerSide(battler);
    if ((gBattleTypeFlags & BATTLE_TYPE_SAFARI) && side == B_SIDE_PLAYER)
        return;

    display = &sConditionDisplays[side];
    layout = &sConditionLayouts[side];
    for (i = 0; i < CONDITION_CANVAS_SPRITES; i++)
    {
        spriteId = CreateSprite(&sSpriteTemplate_ConditionCanvas, layout->x + 32 + i * 64, layout->y + 16, 0);
        if (spriteId == MAX_SPRITES)
        {
            DestroyConditionDisplay(battler);
            return;
        }
        gSprites[spriteId].invisible = TRUE;
        display->spriteIds[i] = spriteId;
    }

    display->count = CONDITIONS_NOT_DRAWN;
    gSprites[display->spriteIds[0]].sBattler = battler;
    gSprites[display->spriteIds[0]].callback = SpriteCB_ConditionDisplay;
}

void DestroyConditionDisplay(u8 battler)
{
    u32 i;
    struct ConditionDisplay *display = &sConditionDisplays[GetBattlerSide(battler)];

    for (i = 0; i < CONDITION_CANVAS_SPRITES; i++)
    {
        if (display->spriteIds[i] != MAX_SPRITES)
        {
            DestroySprite(&gSprites[display->spriteIds[i]]);
            display->spriteIds[i] = MAX_SPRITES;
        }
    }
}

// For when the sprites are all gone, as after ResetSpriteData
void ResetConditionDisplays(void)
{
    u32 i, j;

    for (i = 0; i < NUM_BATTLE_SIDES; i++)
    {
        for (j = 0; j < CONDITION_CANVAS_SPRITES; j++)
            sConditionDisplays[i].spriteIds[j] = MAX_SPRITES;
    }
    sWeatherBadgeSpriteId = MAX_SPRITES;
}

void ToggleConditionDisplays(void)
{
    gBattleStruct->conditionDisplaysHidden ^= TRUE;
}

#undef sBattler
#undef sDrawnWeather

// ============================================
// Last Used Ball Quick Throw Feature
// ============================================

#include "item_icon.h"
#include "decompress.h"

// Position constants
#define LAST_USED_BALL_X_F    15
#define LAST_USED_BALL_X_0    (-16)
#define LAST_BALL_WIN_Y       ((gBattleTypeFlags & BATTLE_TYPE_DOUBLE) ? 76 : 66)
#define LAST_USED_BALL_Y      (LAST_BALL_WIN_Y + 4)  // Ball in lower portion of window
#define LAST_BALL_WIN_X_F     (LAST_USED_BALL_X_F)
#define LAST_BALL_WIN_X_0     (LAST_USED_BALL_X_0)
#define LAST_BALL_RBTN_Y      (LAST_BALL_WIN_Y - 10) // R button sits above, intersecting top of window

#define TAG_LAST_USED_BALL     0xD750
#define TAG_LAST_BALL_WINDOW   0xD751
#define TAG_LAST_BALL_RBUTTON  0xD752

// R button graphic from union_room_chat (16x16, compressed)
static const u32 sRButtonGfx[] = INCGFX_U32("graphics/union_room_chat/r_button.png", ".4bpp.lz");
static const u16 sRButtonPal[] = INCGFX_U16("graphics/union_room_chat/interface.pal", ".gbapal");

static const struct CompressedSpriteSheet sSpriteSheet_RButton = {
    sRButtonGfx, 0x0080, TAG_LAST_BALL_RBUTTON
};

static const struct SpritePalette sSpritePalette_RButton = {
    sRButtonPal, TAG_LAST_BALL_RBUTTON
};

// 32x32 window graphic (4bpp, 512 bytes = 16 tiles)
// Simple dark underlay with rounded corners - no text
static const u8 ALIGNED(4) sLastUsedBallWindowGfx[] = {
    // === Row 1 (tiles 0-3): Top edge ===
    // Tile 0: top-left corner
    0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x11,
    0x00, 0x00, 0x11, 0x22,
    0x00, 0x11, 0x22, 0x22,
    0x00, 0x11, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    // Tile 1: top middle-left
    0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
    0x11, 0x11, 0x11, 0x11,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    // Tile 2: top middle-right
    0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
    0x11, 0x11, 0x11, 0x11,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    // Tile 3: top-right corner
    0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
    0x11, 0x00, 0x00, 0x00,
    0x22, 0x11, 0x00, 0x00,
    0x22, 0x22, 0x11, 0x00,
    0x22, 0x22, 0x11, 0x00,
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    // === Row 2 (tiles 4-7): Upper-middle ===
    // Tile 4: left edge
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    // Tile 5: center-left
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    // Tile 6: center-right
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    // Tile 7: right edge
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    // === Row 3 (tiles 8-11): Lower-middle ===
    // Tile 8: left edge
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    // Tile 9: center-left
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    // Tile 10: center-right
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    // Tile 11: right edge
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    // === Row 4 (tiles 12-15): Bottom edge ===
    // Tile 12: bottom-left corner
    0x11, 0x22, 0x22, 0x22,
    0x11, 0x22, 0x22, 0x22,
    0x00, 0x11, 0x22, 0x22,
    0x00, 0x11, 0x22, 0x22,
    0x00, 0x00, 0x11, 0x22,
    0x00, 0x00, 0x00, 0x11,
    0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
    // Tile 13: bottom middle-left
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x11, 0x11, 0x11, 0x11,
    0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
    // Tile 14: bottom middle-right
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x22, 0x22, 0x22, 0x22,
    0x11, 0x11, 0x11, 0x11,
    0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
    // Tile 15: bottom-right corner
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x22, 0x11,
    0x22, 0x22, 0x11, 0x00,
    0x22, 0x22, 0x11, 0x00,
    0x22, 0x11, 0x00, 0x00,
    0x11, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
};

// Palette for window underlay
static const u16 ALIGNED(4) sLastUsedBallWindowPal[] = {
    RGB(0, 0, 0),      // 0: transparent
    RGB(4, 4, 6),      // 1: dark outline
    RGB(10, 10, 14),   // 2: semi-dark fill
    RGB(31, 31, 31),   // 3: unused
    RGB(0, 0, 0), RGB(0, 0, 0), RGB(0, 0, 0), RGB(0, 0, 0),
    RGB(0, 0, 0), RGB(0, 0, 0), RGB(0, 0, 0), RGB(0, 0, 0),
    RGB(0, 0, 0), RGB(0, 0, 0), RGB(0, 0, 0), RGB(0, 0, 0),
};

static const struct SpriteSheet sSpriteSheet_LastUsedBallWindow = {
    sLastUsedBallWindowGfx, sizeof(sLastUsedBallWindowGfx), TAG_LAST_BALL_WINDOW
};

static const struct SpritePalette sSpritePalette_LastUsedBallWindow = {
    sLastUsedBallWindowPal, TAG_LAST_BALL_WINDOW
};

static const struct OamData sOamData_LastUsedBallWindow = {
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(32x32),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(32x32),
    .tileNum = 0,
    .priority = 1,
    .paletteNum = 0,
    .affineParam = 0,
};

static void SpriteCB_LastUsedBallWin(struct Sprite *sprite);
static void SpriteCB_LastUsedBallRButton(struct Sprite *sprite);

static const struct SpriteTemplate sSpriteTemplate_LastUsedBallWindow = {
    .tileTag = TAG_LAST_BALL_WINDOW,
    .paletteTag = TAG_LAST_BALL_WINDOW,
    .oam = &sOamData_LastUsedBallWindow,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCB_LastUsedBallWin
};

// R button sprite - uses existing graphics from union_room_chat
static const u32 sLastUsedBallRButtonGfx[] = INCGFX_U32("graphics/union_room_chat/r_button.png", ".4bpp.lz");
static const u16 sLastUsedBallRButtonPal[] = INCGFX_U16("graphics/union_room_chat/interface.pal", ".gbapal");

static const struct CompressedSpriteSheet sSpriteSheet_LastUsedBallRButton = {
    .data = sLastUsedBallRButtonGfx, .size = 0x0080, .tag = TAG_LAST_BALL_RBUTTON
};

static const struct SpritePalette sSpritePalette_LastUsedBallRButton = {
    .data = sLastUsedBallRButtonPal, .tag = TAG_LAST_BALL_RBUTTON
};

static const struct OamData sOamData_LastUsedBallRButton = {
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(16x16),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(16x16),
    .tileNum = 0,
    .priority = 0,
    .paletteNum = 0,
    .affineParam = 0,
};

static const struct SpriteTemplate sSpriteTemplate_LastUsedBallRButton = {
    .tileTag = TAG_LAST_BALL_RBUTTON,
    .paletteTag = TAG_LAST_BALL_RBUTTON,
    .oam = &sOamData_LastUsedBallRButton,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCB_LastUsedBallRButton
};

// Get the previous ball type in the player's bag
static u16 GetPrevBall(u16 currentBall)
{
    s32 i;
    s32 current = ITEM_TO_BALL_NUMBER(currentBall);

    for (i = current - 1; i >= FIRST_BALL; i--)
    {
        if (CheckBagHasItem(BALL_NUMBER_TO_ITEM(i), 1))
            return BALL_NUMBER_TO_ITEM(i);
    }
    // Wrap around
    for (i = LAST_BALL_NUMBER; i > current; i--)
    {
        if (CheckBagHasItem(BALL_NUMBER_TO_ITEM(i), 1))
            return BALL_NUMBER_TO_ITEM(i);
    }
    return currentBall;
}

// Get the next ball type in the player's bag
static u16 GetNextBall(u16 currentBall)
{
    s32 i;
    s32 current = ITEM_TO_BALL_NUMBER(currentBall);

    for (i = current + 1; i <= LAST_BALL_NUMBER; i++)
    {
        if (CheckBagHasItem(BALL_NUMBER_TO_ITEM(i), 1))
            return BALL_NUMBER_TO_ITEM(i);
    }
    // Wrap around
    for (i = FIRST_BALL; i < current; i++)
    {
        if (CheckBagHasItem(BALL_NUMBER_TO_ITEM(i), 1))
            return BALL_NUMBER_TO_ITEM(i);
    }
    return currentBall;
}

// The last ball the player threw, ITEM_NONE if none. The save holds it, so that R still offers
// it once the game is loaded again.
static u16 GetLastUsedBall(void)
{
    u32 number = gSaveBlock1Ptr->lastUsedBall;

    if (number == 0 || number > LAST_BALL_NUMBER)
        return ITEM_NONE;
    return BALL_NUMBER_TO_ITEM(number);
}

// For every ball the player throws, from the bag or with R: it is the one R offers from then on
void SetLastUsedBall(u16 ball)
{
    gSaveBlock1Ptr->lastUsedBall = ITEM_TO_BALL_NUMBER(ball);
    gBallToDisplay = ball;
}

// (a ball that ran out leaves its slot empty until the bag is opened)
static u16 GetFirstBallInBag(void)
{
    struct BagPocket *ballsPocket = &gBagPockets[BALLS_POCKET];
    u32 i;

    for (i = 0; i < ballsPocket->capacity; i++)
    {
        if (ballsPocket->itemSlots[i].itemId != ITEM_NONE)
            return ballsPocket->itemSlots[i].itemId;
    }
    return ITEM_NONE;
}

// Check if we can throw the last used ball
bool8 CanThrowLastUsedBall(void)
{
    // Can't throw balls in trainer battles
    if (gBattleTypeFlags & BATTLE_TYPE_TRAINER)
        return FALSE;
    
    // Can't throw balls in certain battle types
    if (gBattleTypeFlags & (BATTLE_TYPE_LINK | BATTLE_TYPE_DOME | BATTLE_TYPE_PALACE | 
                           BATTLE_TYPE_ARENA | BATTLE_TYPE_FACTORY | BATTLE_TYPE_PIKE |
                           BATTLE_TYPE_PYRAMID | BATTLE_TYPE_EREADER_TRAINER))
        return FALSE;
    
    // Must have the ball to display in bag
    if (gBallToDisplay == ITEM_NONE || !CheckBagHasItem(gBallToDisplay, 1))
        return FALSE;
    
    return TRUE;
}

// Sprite callback for ball icon - handles slide animation
static void SpriteCB_LastUsedBall(struct Sprite *sprite)
{
    if (sprite->data[0]) // data[0] = hide flag
    {
        if (sprite->x > LAST_USED_BALL_X_0)
            sprite->x -= 2;
    }
    else
    {
        if (sprite->x < LAST_USED_BALL_X_F)
            sprite->x += 2;
    }
}

// Sprite callback for window underlay - handles slide-in animation
static void SpriteCB_LastUsedBallWin(struct Sprite *sprite)
{
    // Slide in from left
    if (sprite->x < LAST_BALL_WIN_X_F)
        sprite->x += 2;
}

// Sprite callback for R button sprite - handles slide-in animation
static void SpriteCB_LastUsedBallRButton(struct Sprite *sprite)
{
    // Slide in from left, positioned to intersect top of window
    if (sprite->x < LAST_BALL_WIN_X_F)
        sprite->x += 2;
}

// Create sprites for the last used ball UI
void TryAddLastUsedBallItemSprites(void)
{
    s16 yPos;
    u8 spriteId;
    
    // Don't show in trainer battles or frontier
    if (gBattleTypeFlags & (BATTLE_TYPE_TRAINER | BATTLE_TYPE_DOME | BATTLE_TYPE_PALACE | 
                           BATTLE_TYPE_ARENA | BATTLE_TYPE_FACTORY | BATTLE_TYPE_PIKE |
                           BATTLE_TYPE_PYRAMID))
        return;
    
    // Initialize ball to display if not set, or reinitialize if current ball is no longer in bag
    if (gBallToDisplay == ITEM_NONE || !CheckBagHasItem(gBallToDisplay, 1))
    {
        u16 lastUsedBall = GetLastUsedBall();

        if (lastUsedBall != ITEM_NONE && CheckBagHasItem(lastUsedBall, 1))
            gBallToDisplay = lastUsedBall;
        else
            gBallToDisplay = GetFirstBallInBag(); // ITEM_NONE if no balls are available
    }
    
    // If no balls are available at all, hide the menu
    if (gBallToDisplay == ITEM_NONE)
    {
        TryHideLastUsedBallSprites();
        return;
    }
    
    if (!CanThrowLastUsedBall())
        return;
    
    yPos = LAST_USED_BALL_Y;
    
    // Create window sprite first (it goes behind)
    if (gBattleStruct->ballSpriteIds[1] == 0xFF)
    {
        LoadSpriteSheet(&sSpriteSheet_LastUsedBallWindow);
        LoadSpritePalette(&sSpritePalette_LastUsedBallWindow);
        spriteId = CreateSprite(&sSpriteTemplate_LastUsedBallWindow, LAST_BALL_WIN_X_0, LAST_BALL_WIN_Y, 5);
        if (spriteId != MAX_SPRITES)
        {
            gSprites[spriteId].data[0] = 0; // Not hiding
            gBattleStruct->ballSpriteIds[1] = spriteId;
        }
    }
    
    // Create ball sprite
    if (gBattleStruct->ballSpriteIds[0] == 0xFF)
    {
        gBattleStruct->ballSpriteIds[0] = AddItemIconSprite(TAG_LAST_USED_BALL, TAG_LAST_USED_BALL, gBallToDisplay);
        if (gBattleStruct->ballSpriteIds[0] != MAX_SPRITES)
        {
            gSprites[gBattleStruct->ballSpriteIds[0]].x = LAST_USED_BALL_X_0;
            gSprites[gBattleStruct->ballSpriteIds[0]].y = yPos;
            gSprites[gBattleStruct->ballSpriteIds[0]].oam.priority = 0;
            gSprites[gBattleStruct->ballSpriteIds[0]].callback = SpriteCB_LastUsedBall;
            gSprites[gBattleStruct->ballSpriteIds[0]].data[0] = 0; // Not hiding
        }
    }
    
    // Create R button sprite (positioned to intersect top of window)
    if (gBattleStruct->ballSpriteIds[2] == 0xFF)
    {
        LoadCompressedSpriteSheet(&sSpriteSheet_LastUsedBallRButton);
        LoadSpritePalette(&sSpritePalette_LastUsedBallRButton);
        spriteId = CreateSprite(&sSpriteTemplate_LastUsedBallRButton, LAST_BALL_WIN_X_0 - 1, LAST_BALL_WIN_Y - 14, 4);
        if (spriteId != MAX_SPRITES)
        {
            gBattleStruct->ballSpriteIds[2] = spriteId;
        }
    }
    
    gLastUsedBallMenuPresent = TRUE;
}

// Hide the last used ball sprites (immediate destruction for now)
void TryHideLastUsedBallSprites(void)
{
    if (!gLastUsedBallMenuPresent)
        return;
    
    // Destroy ball sprite
    if (gBattleStruct->ballSpriteIds[0] != 0xFF && gBattleStruct->ballSpriteIds[0] < MAX_SPRITES)
    {
        FreeSpriteTilesByTag(TAG_LAST_USED_BALL);
        FreeSpritePaletteByTag(TAG_LAST_USED_BALL);
        DestroySprite(&gSprites[gBattleStruct->ballSpriteIds[0]]);
        gBattleStruct->ballSpriteIds[0] = 0xFF;
    }
    
    // Destroy window sprite
    if (gBattleStruct->ballSpriteIds[1] != 0xFF && gBattleStruct->ballSpriteIds[1] < MAX_SPRITES)
    {
        FreeSpriteTilesByTag(TAG_LAST_BALL_WINDOW);
        FreeSpritePaletteByTag(TAG_LAST_BALL_WINDOW);
        DestroySprite(&gSprites[gBattleStruct->ballSpriteIds[1]]);
        gBattleStruct->ballSpriteIds[1] = 0xFF;
    }
    
    // Destroy R button sprite
    if (gBattleStruct->ballSpriteIds[2] != 0xFF && gBattleStruct->ballSpriteIds[2] < MAX_SPRITES)
    {
        FreeSpriteTilesByTag(TAG_LAST_BALL_RBUTTON);
        FreeSpritePaletteByTag(TAG_LAST_BALL_RBUTTON);
        DestroySprite(&gSprites[gBattleStruct->ballSpriteIds[2]]);
        gBattleStruct->ballSpriteIds[2] = 0xFF;
    }
    
    gLastUsedBallMenuPresent = FALSE;
}

// Swap to a different ball type (cycle through available balls)
void SwapBallToDisplay(bool8 toPrevBall)
{
    u16 newBall;
    s16 currentX, currentY;
    
    if (!gLastUsedBallMenuPresent)
        return;
    
    if (toPrevBall)
        newBall = GetPrevBall(gBallToDisplay);
    else
        newBall = GetNextBall(gBallToDisplay);
    
    if (newBall == gBallToDisplay)
        return; // No other balls available
    
    // Save current position before destroying
    if (gBattleStruct->ballSpriteIds[0] != 0xFF && gBattleStruct->ballSpriteIds[0] < MAX_SPRITES)
    {
        currentX = gSprites[gBattleStruct->ballSpriteIds[0]].x;
        currentY = gSprites[gBattleStruct->ballSpriteIds[0]].y;
        FreeSpriteTilesByTag(TAG_LAST_USED_BALL);
        FreeSpritePaletteByTag(TAG_LAST_USED_BALL);
        DestroySprite(&gSprites[gBattleStruct->ballSpriteIds[0]]);
        gBattleStruct->ballSpriteIds[0] = 0xFF;
    }
    else
    {
        currentX = LAST_USED_BALL_X_F;
        currentY = LAST_USED_BALL_Y;
    }
    
    gBallToDisplay = newBall;
    gBattleStruct->ballSwapped = TRUE;
    
    // Create new sprite with new ball graphics at same position
    gBattleStruct->ballSpriteIds[0] = AddItemIconSprite(TAG_LAST_USED_BALL, TAG_LAST_USED_BALL, gBallToDisplay);
    if (gBattleStruct->ballSpriteIds[0] != MAX_SPRITES)
    {
        gSprites[gBattleStruct->ballSpriteIds[0]].x = currentX;
        gSprites[gBattleStruct->ballSpriteIds[0]].y = currentY;
        gSprites[gBattleStruct->ballSpriteIds[0]].oam.priority = 0;
        gSprites[gBattleStruct->ballSpriteIds[0]].callback = SpriteCB_LastUsedBall;
        gSprites[gBattleStruct->ballSpriteIds[0]].data[0] = 0; // Not hiding
    }
    
    // Play sound effect
    PlaySE(SE_SELECT);
}

// Show/hide arrows when R button is held for ball cycling
void ArrowsChangeColorLastBallCycle(bool8 showArrows)
{
    // In this simplified version, we don't draw arrows
    // The ball sprite itself indicates the feature is active
    (void)showArrows;
}

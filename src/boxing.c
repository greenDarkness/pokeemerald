#include "global.h"
#include "boxing.h"
#include "bg.h"
#include "data.h"
#include "decompress.h"
#include "gpu_regs.h"
#include "graphics.h"
#include "main.h"
#include "malloc.h"
#include "menu.h"
#include "overworld.h"
#include "palette.h"
#include "pokemon.h"
#include "random.h"
#include "scanline_effect.h"
#include "script.h"
#include "sound.h"
#include "sprite.h"
#include "string_util.h"
#include "task.h"
#include "text.h"
#include "trainer_pokemon_sprites.h"
#include "trig.h"
#include "util.h"
#include "window.h"
#include "constants/rgb.h"
#include "constants/songs.h"
#include "constants/species.h"
#include "constants/trainers.h"

// MACHAMP's PUNCH-OUT!!, the game in the GameCube of the player's bedroom: a boxing game in the
// manner of the NES Punch-Out!!, played as a Hitmonchan seen whole from behind (his back sprite,
// which ends at his waist, with his legs drawn under it by tech/boxing_gfx.py) against the 17 other
// Fighting-type Pokemon, one after the other, up to the champion Machamp. His moves are Little
// Mac's, frame for frame: each of Little Mac's frames has its Hitmonchan, made of the pixels of
// his back and front sprites by tech/boxing_hitmonchan.py (see UpdatePlayerSprite). A loss sends the
// player back to the first of them, and nothing is saved. Bruno is Hitmonchan's trainer: he
// explains the controls before the first fight and gives a tip in the corner between rounds.
// Winning a circuit's title puts the two of them on the front page of the newspaper.
//
// A fight is three rounds of three minutes on the round clock. Each side has a health bar; one
// that empties is a knockdown, and three in a round (or one too many in the fight) end it.
// Otherwise the points decide it after the third round.
//
//   Left, Right      dodge; let go, then Up (or the other way) pressed and held, a quick dodge:
//                    he comes straight back instead of taking his time
//   Down             block for as long as it is held; pressed twice quickly, duck
//   A, B             right and left punch to the body; with Up held, to the head
//   Start (or R)     star uppercut, which takes one star
//
// Hearts are Hitmonchan's stamina: a punch that is blocked or evaded costs one, blocking one
// too, being hit three. With none left he is too tired to punch until he dodges a punch (or
// catches his breath after a few seconds). Stars are earned by punching an opponent at the right
// moment, usually while he shows off.
//
// His dodge and his duck are Little Mac's, frame for frame (see DODGE_FRAMES): nothing else can
// be started until they are over, which is what the quick dodge is for. It gets him back on his
// feet up to 13 frames sooner, in time for one more punch at an opponent his dodge has stunned,
// or to dodge the next punch of a series. It is no safer: started too early, it brings him back
// into the punch.
//
// Blocking stops straight punches and hooks: Hitmonchan holds his gloves up and takes a quarter
// of the punch. It is the safe way and the poor one: it costs a heart and it doesn't stun the
// opponent, as a dodge does. Uppercuts, blows from above, kicks and charges go through a block.
//
// An opponent stands idle, guarding as his idleOpen/idleEvade say, then throws the next attack of
// his pattern (src/data/boxing_opponents.h). An attack that is dodged or ducked leaves him
// stunned and open for a few punches: that is how most of the damage is done. Each of them goes
// down in his own way: his knockdown is a script too.
//
// The music is the NES game's, played by this project's instruments (the MUS_BOXING songs, made
// by tech/boxing_music.py): its march on the title (the intro's when the game is turned on, the
// short one each time the title comes back, then the attract mode's, over and over), the
// training's with Bruno, a tune before each fight (the opponent's own if he has one), the
// fight's, which starts over after a knockdown, the jingles of a win, a loss and a title, and
// the newspaper's.

#define FIGHT_COUNT          ARRAY_COUNT(sOpponents)
#define ROUND_COUNT          3
#define TIP_COUNT            (ROUND_COUNT - 1)  // Bruno's tips: one for each interval of a fight
#define CLOCK_FRAMES_PER_SEC 30   // of the round clock: a three minute round takes a minute and a half
#define ROUND_SECONDS        180
#define COUNT_FRAMES         42   // between two numbers of a count

#define PLAYER_MAX_HP        96
#define MAX_STARS            3
#define KNOCKDOWNS_PER_ROUND 3    // this many in one round is a T.K.O.
#define PLAYER_KNOCKDOWNS    4    // the knockdown of a fight Hitmonchan doesn't get up from
#define KNOCKDOWN_POINTS     25

// Hitmonchan's moves, in frames. The dodge and the duck are the NES game's: Little Mac's dodge
// takes 35 frames, of which he is out of the way from the 7th to the 28th. From the 16th to the
// 22nd he waits at the far end of it, and there a new press of Up or of the other direction
// sends him back in 7 frames (the first 3 of them still out of the way) instead of 13. Without
// hearts he is a frame slower to start. His duck takes 25 frames, all but the last out of the way.
#define DODGE_FRAMES         35
#define DODGE_SAFE_START     6
#define DODGE_SAFE_END       28
#define DODGE_HOLD_START     15   // where a quick dodge can start back
#define DODGE_HOLD_END       22
#define DODGE_REACH          23   // how far to the side Little Mac goes, in pixels of his game
#define QUICK_BACK_FRAMES    7
#define QUICK_BACK_SAFE      3
#define DUCK_FRAMES          25
#define DUCK_SAFE_END        24
#define DUCK_MOVE_FRAMES     3    // he takes this long to get down, and to get up at the end
#define DUCK_TAP_FRAMES      14   // a second Down this soon after the first ducks
#define BLOCK_MIN_FRAMES     10
#define TIMER_MAX            0xFF // a state's timer stops there
#define GUARD_RECOIL_FRAMES  6
#define PUNCH_HIT_FRAME      7
#define PUNCH_FRAMES         20
#define PUNCH_CHAIN_FRAME    12   // after a punch that landed, the next one can start here
#define PUNCH_FAILED_FRAMES  30
#define STAR_LEAP_FRAME      15
#define STAR_HIT_FRAME       22
#define STAR_FRAMES          44
#define STAR_LEAP_HEIGHT     36   // how high the star uppercut takes him off the mat
#define HIT_STUN_FRAMES      12
#define INPUT_BUFFER_FRAMES  12   // a press is kept this long after its button is let go
#define TIRED_FRAMES         300  // without hearts, until he gets his breath back by himself

#define DAMAGE_HIGH          4
#define DAMAGE_LOW           3
#define DAMAGE_STAR          14
#define HEARTS_LOST_HIT      3

// The opponent's reactions, in frames
#define REEL_FRAMES          22   // after a punch landed: the time to land the next of a combo
#define OPP_BLOCK_FRAMES     14
#define OPP_RECOVER_FRAMES   14
#define TELL_FRAMES          6
#define MIN_TEMPO            12   // no round makes an opponent quicker than this

// The four punches, and the zones of an opponent's guard that stop them
enum
{
    PUNCH_R_LOW,
    PUNCH_L_LOW,
    PUNCH_R_HIGH,
    PUNCH_L_HIGH,
    PUNCH_STAR,
};
#define ZONE_LOW   ((1 << PUNCH_R_LOW) | (1 << PUNCH_L_LOW))
#define ZONE_HIGH  ((1 << PUNCH_R_HIGH) | (1 << PUNCH_L_HIGH))
#define ZONE_ALL   (ZONE_LOW | ZONE_HIGH)

enum
{
    ACT_NONE,
    ACT_PUNCH,                          // + PUNCH_*
    ACT_DODGE_L = ACT_PUNCH + PUNCH_STAR + 1,
    ACT_DODGE_R,
    ACT_GUARD,
    ACT_DUCK,
};

enum
{
    PL_IDLE,
    PL_DODGE_L,
    PL_DODGE_R,
    PL_DUCK,
    PL_BLOCK,
    PL_PUNCH,
    PL_STAR,
    PL_HIT,
    PL_DOWN,
};

enum
{
    OPP_WAIT,     // standing by: between rounds, during a count
    OPP_IDLE,
    OPP_ATTACK,   // running a script
    OPP_REEL,     // just hit
    OPP_STUNNED,  // missed: open until the stun ends
    OPP_BLOCK,    // just blocked or evaded a punch
    OPP_RECOVER,
    OPP_DOWN,
};

enum
{
    RESULT_LANDED,
    RESULT_BLOCKED,
    RESULT_EVADED,
};

// What a punch of the opponent's can be avoided with
#define AVOID_DODGE_L (1 << 0)
#define AVOID_DODGE_R (1 << 1)
#define AVOID_DUCK    (1 << 2)
#define AVOID_BLOCK   (1 << 3)
#define AVOID_DODGE   (AVOID_DODGE_L | AVOID_DODGE_R)

enum
{
    PK_JAB_L,
    PK_JAB_R,
    PK_BODY,
    PK_SWING_L,
    PK_SWING_R,
    PK_HOOK_L,
    PK_HOOK_R,
    PK_UPPER,
    PK_OVERHEAD,
    PK_SWEEP_L,
    PK_SWEEP_R,
    PK_RUSH,
};

// Frames of gBattleAnimSpriteGfx_HandsAndFeet
enum
{
    GLOVE_FIST,
    GLOVE_PAW,
    GLOVE_FOOT,
    GLOVE_PALM,
};

enum
{
    CIRCUIT_MINOR,
    CIRCUIT_MAJOR,
    CIRCUIT_WORLD,
    CIRCUIT_COUNT,
};

enum
{
    BOXCMD_END,
    BOXCMD_WAIT,
    BOXCMD_MOVE,
    BOXCMD_POSE,
    BOXCMD_ZOOM,
    BOXCMD_TILT,
    BOXCMD_TELL,
    BOXCMD_SE,
    BOXCMD_COUNTER,
    BOXCMD_PUNCH,
    BOXCMD_REPEAT,
    BOXCMD_HEAL,
    BOXCMD_SQUASH,
    BOXCMD_WIDTH,
    BOXCMD_SHAKE,
    BOXCMD_DROP,
};

// How a tween gets to its end: at one speed, speeding up (a fall) or slowing down (a leap)
enum
{
    EASE_LINEAR,
    EASE_IN,
    EASE_OUT,
};

// What a knocked down opponent lands on
enum
{
    DROP_ON_SIDE,
    DROP_ON_HEAD,
};

struct BoxCmd
{
    u8 op;
    s8 a;
    s8 b;
    u8 n;
    u16 w;
};

struct PunchKind
{
    s8 fromX;   // where the glove starts, from the opponent's middle
    s8 fromY;
    s8 toX;     // where it ends, from Hitmonchan's
    u8 avoid;
};

struct BoxingOpponent
{
    u16 species;
    u16 music;         // his own tune before the fight (0: the bout's, see VersusMusic)
    u8 circuit;
    u8 maxHp;
    u8 power;          // damage of his punches, in 16ths
    u8 tempo;          // length of his attacks, in 16ths
    u8 hearts;         // Hitmonchan's hearts against him
    u8 idleMin;        // frames between two attacks
    u8 idleMax;
    u8 idleOpen;       // zones a punch lands in while he is idle
    u8 idleEvade;      // zones he evades rather than blocks
    u8 idleCombo;      // punches that land in a row while he is idle
    u8 glove;
    u8 knockdowns;     // the knockdown he doesn't get up from
    u8 getUpCount[KNOCKDOWNS_PER_ROUND];  // the count he gets up on, after each knockdown
    u8 getUpHp[KNOCKDOWNS_PER_ROUND];     // percent of his health he gets up with
    u8 picTop;
    u8 picBottom;
    u8 picWidth;
    const struct BoxCmd *knockdown;
    const struct BoxCmd *const *pattern;
    const struct BoxCmd *const *latePattern;  // from round 2, or below half his health
    const u8 *intro;
    const u8 *tips[TIP_COUNT];
};

// tech/boxing_rom_test.py reads the three structs below from this file to find their fields:
// keep them to plain u8/s8/u16/s16/bool8/pointer fields and arrays of those.
struct Tween
{
    s16 from;
    s16 to;
    s16 value;
    u8 frame;
    u8 frames;
    u8 ease;
};

struct BoxingPlayer
{
    u8 state;
    u8 timer;
    s16 hp;
    s16 shownHp;
    u8 hearts;
    u8 stars;
    u8 punch;
    u8 punchResult;
    u8 buffered;
    u8 bufferTimer;
    u16 bufferKeys;   // the buttons that were pressed for the buffered action
    u8 kdRound;
    u8 kdFight;
    u16 tiredTimer;
    u8 hitFlash;
    s8 knockDir;
    u8 mash;
    bool8 pepTalkUsed;
    u8 downTimer;     // frames since Down was last pressed
    u16 dpad;         // the directions held
    bool8 dpadLetGo;  // none has been pressed since the D-pad was let go
    bool8 dpadPress;  // one was pressed after it was let go, is held since, and wasn't used yet
    u8 quick;         // frames since a quick dodge started back, 0 if it hasn't
    bool8 lag;        // a tired Hitmonchan's dodge starts a frame late
    u8 guardRecoil;   // his gloves give way for this long after a punch they blocked
    u8 frame;         // which of his frames shows (HITMONCHAN_*)
    s16 x;            // how far to the right of his place he is
    s16 lift;         // and how far off the mat
    s16 fall;
};

struct BoxingOpp
{
    u8 state;
    u8 pose;
    u16 timer;
    s16 hp;
    s16 shownHp;
    const struct BoxCmd *script;
    const struct BoxCmd *const *pattern;
    u8 patternPos;
    u8 pc;
    u8 wait;
    u8 repeat;
    bool8 punchActive;
    u8 punchKind;
    u8 punchDamage;
    u8 punchTimer;
    u8 punchFrames;
    u8 punchStun;
    u8 punchHits;
    u8 open;
    u8 counterTimer;
    u8 counterHits;
    bool8 counterStar;
    u8 comboLeft;
    u8 kdRound;
    u8 kdFight;
    u8 tellTimer;
    u8 hitFlash;
    bool8 told;       // since the flash of the punch he is about to throw
    bool8 mirror;     // his knockdown is played the other way round
    bool8 guarding;   // his glove is up where a punch he blocked came in
    struct Tween x;
    struct Tween y;
    struct Tween zoom;    // 64 is his standing size
    struct Tween tilt;    // 256 is a full turn; a positive one leans his head to the left
    struct Tween squash;  // his height: 256 is all of it
    struct Tween width;   // 256 is all of it
    struct Tween lie;     // 0: y is where his feet are from their place on the mat. 256: he is
                          // off his feet, and y is where the middle of his pic is from the mat
};

enum
{
    MODE_FADE_OUT,
    MODE_FADE_IN,
    MODE_TITLE,
    MODE_BRIEFING,
    MODE_VERSUS,
    MODE_FIGHT,
    MODE_INTERVAL,
    MODE_RESULT,
    MODE_NEWSPAPER,
    MODE_CHAMPION,
    MODE_EXIT,
};

enum
{
    PHASE_INTRO,
    PHASE_FIGHT,
    PHASE_OPP_DOWN,
    PHASE_OPP_GETS_UP,
    PHASE_PLAYER_DOWN,
    PHASE_PLAYER_GETS_UP,
    PHASE_ROUND_END,
    PHASE_FINISH,
    PHASE_PAUSE,
};

enum
{
    WIN_BY_KO,
    WIN_BY_TKO,
    WIN_BY_DECISION,
};

struct Boxing
{
    u8 mode;
    u8 nextMode;
    u8 phase;
    u8 fight;        // which of sOpponents
    u8 round;
    u8 count;
    bool8 playerWon;
    u8 winType;
    u16 phaseTimer;
    u16 clock;       // frames of this round
    u16 frame;
    u16 playerPoints;
    u16 oppPoints;
    u8 knockouts;    // fights of this run won before the last bell
    bool8 brunoTinted;
    bool8 titleSeen; // since the game was turned on
    struct BoxingPlayer pl;
    struct BoxingOpp opp;
    u8 oppSpriteId;
    u8 playerSpriteId;
    u8 playerTopSpriteId;    // what is above his head: a raised glove, his leap
    u8 playerFrame;          // the frame whose tiles are loaded
    u8 oppGloveSpriteId;
    u8 impactSpriteId;
    u8 brunoSpriteId;
    u8 stunSpriteIds[2];
    u8 oppGloveLinger;
    u8 impactTimer;
    u8 shake;
    u8 oppTint;
    u8 playerTint;
    u8 shownPose;
    u8 hudStars;
    u8 hudHearts;
    u16 hudSeconds;
    u16 queuedMusic; // the song to play once the jingle that is playing is over
    bool8 hudDirty;
    u16 ringTilemap[0x400];
};

enum
{
    WIN_HUD_PLAYER,
    WIN_HUD_OPP,
    WIN_MSG,
    WIN_PANEL,
    WIN_PROMPT,
};

// Indexes into graphics/boxing/hud.pal
enum
{
    HUD_COLOR_NONE,
    HUD_COLOR_WHITE,
    HUD_COLOR_BLACK,
    HUD_COLOR_RED,
    HUD_COLOR_DARK_RED,
    HUD_COLOR_YELLOW,
    HUD_COLOR_ORANGE,
    HUD_COLOR_GREEN,
    HUD_COLOR_DARK_GREEN,
    HUD_COLOR_GRAY,
    HUD_COLOR_DARK_GRAY,
    HUD_COLOR_NAVY,
    HUD_COLOR_LIGHT_BLUE,
    HUD_COLOR_BLUE,
    HUD_COLOR_PINK,
    HUD_COLOR_LIGHT_GRAY,
};

enum
{
    TINT_NONE,
    TINT_TELL,
    TINT_HIT,
    TINT_TIRED,
    TINT_UNSET = 0xFF,
};

#define TAG_GLOVE        0x7B00
#define TAG_GLOVE_OPP    0x7B02
#define TAG_IMPACT       0x7B03
#define TAG_STAR         0x7B04
#define TAG_PLAYER       0x7B05

// The three pics have their palettes loaded straight into the first slots
#define OBJ_PAL_OPP      0
#define OBJ_PAL_PLAYER   1
#define OBJ_PAL_BRUNO    2
#define OBJ_PAL_RESERVED 3

#define BG_PAL_RING      0
#define BG_PAL_LOGO      1
#define BG_PAL_PAPER     2
#define BG_PAL_TEXT      15
// The layer of the logo and of the newspaper shares the ring's tiles: theirs follow them
// (tech/boxing_gfx.py). Its tilemap is the one of whichever of the two is shown
#define LOGO_BASE_TILE   256
#define PAPER_BASE_TILE  400
#define LOGO_MAP_BASE    28
#define PAPER_COLUMN_X   121   // the newspaper's story, right of the photo
#define TITLE_CHAMPION_Y 118   // the middle of Machamp's pic on the title screen
#define PROMPT_BLINK     32
#define CHAMPION_FLEX    48

#define OPP_X            120
#define OPP_FEET_Y       122   // where his feet stand on the mat
#define OPP_ZOOM         0x200 // the front pics are shown at twice their size
#define ZOOM_UNIT        64
#define PLAYER_X         120
#define PLAYER_FEET_Y    156   // where Hitmonchan's feet stand on the mat
// A frame of his (graphics/boxing/hitmonchan.png) is two sprites, 64x32 over 64x64. As he stands
// he is in the lower one. From its middle: his feet are that many rows down
// and the middle of his head that many up, a little to the left
#define PLAYER_FEET_ROWS 32
#define PLAYER_HEAD_ROWS 20
#define PLAYER_HEAD_X    (-1)
#define PLAYER_Y         (PLAYER_FEET_Y - PLAYER_FEET_ROWS)  // the middle of the lower sprite
#define PLAYER_TOP_Y     (-48)  // the middle of the upper sprite, from there
#define PLAYER_TOP_TILES 32     // the upper sprite's tiles come first
#define PLAYER_FRAME_SIZE (HITMONCHAN_FRAME_TILES * TILE_SIZE_4BPP)
#define PLAYER_FALL      60    // pl->fall of a Hitmonchan who is down on the mat
#define PLAYER_FALL_REEL 15    // below it he still reels, from there he is on his knees
#define PLAYER_FALL_KNEEL 40   // up to there
#define HP_BAR_WIDTH     96
// Hitmonchan's gloves while he blocks, above his head: from the middle of the lower sprite
#define GUARD_SPREAD     8
#define GUARD_HIGH_Y     (-28)
#define OPP_GUARD_ZOOM   0xE0
// How far off the mat his punches take him, as Little Mac's do: as he draws his fist back, as he
// throws it at the body and at the head. A hop of his dodge
#define LIFT_PUNCH_BACK  3
#define LIFT_PUNCH_LOW   6
#define LIFT_PUNCH_HIGH  20
#define LIFT_HOP         4
// Among the sprites: the opponent's punch flies over both boxers
#define SUBPRIORITY_OPP_GLOVE  5
#define SUBPRIORITY_PLAYER     20
#define SUBPRIORITY_OPP        30
#define MIN_SCALE        16    // of the opponent's sprite, where 256 is its own size

// A personality that isn't shiny with an OT id of 0
#define PIC_PERSONALITY  0x8000

#include "data/boxing_opponents.h"
#include "data/boxing_hitmonchan.h"

static const struct PunchKind sPunchKinds[] =
{
    [PK_JAB_L]    = {-26,   0,  -6, AVOID_DODGE | AVOID_DUCK | AVOID_BLOCK},
    [PK_JAB_R]    = { 26,   0,   6, AVOID_DODGE | AVOID_DUCK | AVOID_BLOCK},
    [PK_BODY]     = {  0,  24,   0, AVOID_DODGE | AVOID_BLOCK},
    [PK_SWING_L]  = {-56,   4, -10, AVOID_DODGE | AVOID_DUCK},
    [PK_SWING_R]  = { 56,   4,  10, AVOID_DODGE | AVOID_DUCK},
    [PK_HOOK_L]   = {-76,  12, -12, AVOID_DODGE_R | AVOID_DUCK | AVOID_BLOCK},
    [PK_HOOK_R]   = { 76,  12,  12, AVOID_DODGE_L | AVOID_DUCK | AVOID_BLOCK},
    [PK_UPPER]    = {  0,  40,   0, AVOID_DODGE},
    [PK_OVERHEAD] = {  0, -48,   0, AVOID_DODGE},
    [PK_SWEEP_L]  = {-96,  34, -14, AVOID_DUCK},
    [PK_SWEEP_R]  = { 96,  34,  14, AVOID_DUCK},
    [PK_RUSH]     = {  0,   8,   0, AVOID_DODGE},
};

// Health Hitmonchan gets up with after each knockdown, and the presses of A and B it takes
static const u8 sPlayerGetUpHp[PLAYER_KNOCKDOWNS - 1] = {58, 43, 29};
static const u8 sGetUpPresses[PLAYER_KNOCKDOWNS] = {12, 24, 38, 38};

static const u16 sRingPalettes[CIRCUIT_COUNT][16] =
{
    [CIRCUIT_MINOR] = INCGFX_U16("graphics/boxing/ring_minor.pal", ".gbapal"),
    [CIRCUIT_MAJOR] = INCGFX_U16("graphics/boxing/ring_major.pal", ".gbapal"),
    [CIRCUIT_WORLD] = INCGFX_U16("graphics/boxing/ring_world.pal", ".gbapal"),
};
static const u32 sRingTiles[] = INCGFX_U32("graphics/boxing/ring.png", ".4bpp.lz");
static const u32 sRingTilemap[] = INCGFX_U32("graphics/boxing/ring.bin", ".lz");
static const u32 sLogoTiles[] = INCGFX_U32("graphics/boxing/logo.png", ".4bpp.lz");
static const u32 sLogoTilemap[] = INCGFX_U32("graphics/boxing/logo.bin", ".lz");
static const u16 sLogoPalette[] = INCGFX_U16("graphics/boxing/logo.pal", ".gbapal");
static const u32 sPaperTiles[] = INCGFX_U32("graphics/boxing/paper.png", ".4bpp.lz");
static const u32 sPaperTilemap[] = INCGFX_U32("graphics/boxing/paper.bin", ".lz");
static const u16 sPaperPalette[] = INCGFX_U16("graphics/boxing/paper.pal", ".gbapal");
// Hitmonchan's frames, one after the other. Only the one that shows is in VRAM
static const u8 sPlayerFrames[] = INCGFX_U8("graphics/boxing/hitmonchan.png", ".4bpp");
static const u16 sPlayerPalette[] = INCGFX_U16("graphics/boxing/hitmonchan.png", ".gbapal");
static const u16 sHudPalette[] = INCGFX_U16("graphics/boxing/hud.pal", ".gbapal");
// A filled star, an empty one and a heart
static const u8 sHudIcons[] = INCGFX_U8("graphics/boxing/hud.png", ".4bpp");

// The opponents' fists, feet and palms are pale
static const u16 sGlovePalette_Opp[16] = {[2] = RGB(12, 12, 15), [4] = RGB(29, 29, 31)};

static const u8 sText_PressStart[] = _("PRESS START");
static const u8 sText_TitleQuit[] = _("B: Quit");
static const u8 sText_Bruno[] = _("BRUNO");
static const u8 sText_BrunoSays[] = _("BRUNO:");
static const u8 sText_Briefing[] = _("Hoo hah! Listen, HITMONCHAN!\nBeat 17 fighters to be champion!");
static const u8 sText_BriefingPrompt[] = _("A: Fight!     B: Back");
static const u8 sText_Controls[] = _("{LEFT_ARROW}{RIGHT_ARROW}   Dodge   then {UP_ARROW} Quick dodge\n{DOWN_ARROW}    Block     {DOWN_ARROW}{DOWN_ARROW}  Duck\nA    Right punch     B  Left punch\n{UP_ARROW}+A/B  Punch the head\nSTART  Star uppercut\nSELECT  Pause");
static const u8 sText_Hitmonchan[] = _("HITMONCHAN");
static const u8 sText_MinorCircuit[] = _("MINOR CIRCUIT");
static const u8 sText_MajorCircuit[] = _("MAJOR CIRCUIT");
static const u8 sText_WorldCircuit[] = _("WORLD CIRCUIT");
static const u8 sText_TitleBout[] = _("TITLE BOUT");
static const u8 sText_Fight[] = _("FIGHT ");
static const u8 sText_Of[] = _(" OF ");
static const u8 sText_Vs[] = _("VS.");
static const u8 sText_VersusPrompt[] = _("A: Fight!");
static const u8 sText_Round[] = _("ROUND ");
static const u8 sText_FightBell[] = _("FIGHT!");
static const u8 sText_Down[] = _("DOWN!");
static const u8 sText_Count[] = _("");
static const u8 sText_GetUp[] = _("Get up! Mash A and B!  ");
static const u8 sText_Ko[] = _("K.O.!!");
static const u8 sText_Tko[] = _("T.K.O.!!");
static const u8 sText_Time[] = _("TIME!");
static const u8 sText_Decision[] = _("DECISION");
static const u8 sText_Paused[] = _("PAUSE   A: Go on   B: Give up");
static const u8 sText_EndOfRound[] = _("END OF ROUND ");
static const u8 sText_Hp[] = _("HP ");
static const u8 sText_PepTalk[] = _("SELECT: BRUNO's pep talk");
static const u8 sText_PepTalkUsed[] = _("BRUNO gave his pep talk.");
static const u8 sText_IntervalPrompt[] = _("A: Next round");
static const u8 sText_BrunoWin[] = _("BRUNO: Hoo hah! That's my HITMONCHAN!");
static const u8 sText_BrunoLoss[] = _("BRUNO: We train harder. Then, again!");
static const u8 sText_BrunoChampion[] = _("BRUNO: Hoo hah! Even my own\nMACHAMP fell to you. Through\ntraining, we grow without limit!");
static const u8 sText_Winner[] = _("WINNER!");
static const u8 sText_Defeat[] = _("DEFEAT…");
static const u8 sText_Beats[] = _(" beats ");
static const u8 sText_ByKo[] = _("by K.O. in round ");
static const u8 sText_ByTko[] = _("by T.K.O. in round ");
static const u8 sText_ByDecision[] = _("on points: ");
static const u8 sText_To[] = _(" to ");
static const u8 sText_MinorChampion[] = _("MINOR CIRCUIT CHAMPION!");
static const u8 sText_MajorChampion[] = _("MAJOR CIRCUIT CHAMPION!");
static const u8 sText_WorldCircuitChampion[] = _("WORLD CIRCUIT CHAMPION!");
static const u8 sText_PaperWins[] = _("HITMONCHAN wins the");
static const u8 sText_PaperTitle[] = _(" title!");
static const u8 sText_PaperWorld1[] = _("HITMONCHAN is the new");
static const u8 sText_PaperWorld2[] = _("WORLD CHAMPION!");
static const u8 sText_PaperRecord[] = _("Record: ");
static const u8 sText_PaperNoLosses[] = _("-0, ");
static const u8 sText_PaperKnockouts[] = _(" K.O.");
static const u8 sText_PaperQuote[] = _("“Hoo hah!” says\ntrainer BRUNO.");
static const u8 sText_Next[] = _("Next: ");
static const u8 sText_Continue[] = _("A: Continue");
static const u8 sText_FightsWon[] = _("Fights won: ");
static const u8 sText_BackToTitle[] = _("A: Back to the title");
static const u8 sText_WorldChampion[] = _("WORLD CHAMPION!!");
static const u8 sText_BeatThemAll[] = _("HITMONCHAN beat all 17 challengers!");

static const u8 *const sCircuitChampion[CIRCUIT_COUNT] =
{
    [CIRCUIT_MINOR] = sText_MinorChampion,
    [CIRCUIT_MAJOR] = sText_MajorChampion,
    [CIRCUIT_WORLD] = sText_WorldCircuitChampion,
};

static const u8 *const sCircuitNames[CIRCUIT_COUNT] =
{
    [CIRCUIT_MINOR] = sText_MinorCircuit,
    [CIRCUIT_MAJOR] = sText_MajorCircuit,
    [CIRCUIT_WORLD] = sText_WorldCircuit,
};

static const struct BgTemplate sBgTemplates[] =
{
    {.bg = 0, .charBaseIndex = 0, .mapBaseIndex = 31, .priority = 0},
    {.bg = 1, .charBaseIndex = 0, .mapBaseIndex = 30, .priority = 1},
    {.bg = 2, .charBaseIndex = 2, .mapBaseIndex = LOGO_MAP_BASE, .priority = 1},
    {.bg = 3, .charBaseIndex = 2, .mapBaseIndex = 29, .priority = 3},
};

static const struct WindowTemplate sWindowTemplates[] =
{
    [WIN_HUD_PLAYER] = {.bg = 0, .tilemapLeft = 0, .tilemapTop = 0, .width = 13, .height = 3, .paletteNum = 15, .baseBlock = 1},
    [WIN_HUD_OPP] = {.bg = 0, .tilemapLeft = 17, .tilemapTop = 0, .width = 13, .height = 3, .paletteNum = 15, .baseBlock = 40},
    [WIN_MSG] = {.bg = 0, .tilemapLeft = 3, .tilemapTop = 4, .width = 24, .height = 3, .paletteNum = 15, .baseBlock = 79},
    [WIN_PANEL] = {.bg = 1, .tilemapLeft = 0, .tilemapTop = 0, .width = 30, .height = 20, .paletteNum = 15, .baseBlock = 151},
    [WIN_PROMPT] = {.bg = 0, .tilemapLeft = 7, .tilemapTop = 15, .width = 16, .height = 4, .paletteNum = 15, .baseBlock = 751},
    DUMMY_WIN_TEMPLATE,
};

static const struct OamData sOam_Glove =
{
    .affineMode = ST_OAM_AFFINE_NORMAL,
    .shape = SPRITE_SHAPE(32x32),
    .size = SPRITE_SIZE(32x32),
    .priority = 2,
};

static const struct OamData sOam_Impact =
{
    .shape = SPRITE_SHAPE(32x32),
    .size = SPRITE_SIZE(32x32),
    .priority = 2,
};

static const struct OamData sOam_Player =
{
    .shape = SPRITE_SHAPE(64x64),
    .size = SPRITE_SIZE(64x64),
    .priority = 2,
};

static const struct OamData sOam_PlayerTop =
{
    .shape = SPRITE_SHAPE(64x32),
    .size = SPRITE_SIZE(64x32),
    .priority = 2,
};

static const struct OamData sOam_Star =
{
    .shape = SPRITE_SHAPE(16x16),
    .size = SPRITE_SIZE(16x16),
    .priority = 2,
};

static const union AnimCmd sAnim_GloveFist[] = {ANIMCMD_FRAME(0, 1), ANIMCMD_END};
static const union AnimCmd sAnim_GlovePaw[] = {ANIMCMD_FRAME(16, 1), ANIMCMD_END};
static const union AnimCmd sAnim_GloveFoot[] = {ANIMCMD_FRAME(32, 1), ANIMCMD_END};
static const union AnimCmd sAnim_GlovePalm[] = {ANIMCMD_FRAME(48, 1), ANIMCMD_END};

static const union AnimCmd *const sAnims_Glove[] =
{
    [GLOVE_FIST] = sAnim_GloveFist,
    [GLOVE_PAW] = sAnim_GlovePaw,
    [GLOVE_FOOT] = sAnim_GloveFoot,
    [GLOVE_PALM] = sAnim_GlovePalm,
};

static const struct SpriteTemplate sSpriteTemplate_OppGlove =
{
    .tileTag = TAG_GLOVE,
    .paletteTag = TAG_GLOVE_OPP,
    .oam = &sOam_Glove,
    .anims = sAnims_Glove,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

// The lower of Hitmonchan's two sprites, whose tiles follow the upper one's
static const union AnimCmd sAnim_PlayerBottom[] = {ANIMCMD_FRAME(PLAYER_TOP_TILES, 1), ANIMCMD_END};
static const union AnimCmd *const sAnims_PlayerBottom[] = {sAnim_PlayerBottom};

static const struct SpriteTemplate sSpriteTemplate_Player =
{
    .tileTag = TAG_PLAYER,
    .paletteTag = TAG_NONE,
    .oam = &sOam_Player,
    .anims = sAnims_PlayerBottom,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

static const struct SpriteTemplate sSpriteTemplate_PlayerTop =
{
    .tileTag = TAG_PLAYER,
    .paletteTag = TAG_NONE,
    .oam = &sOam_PlayerTop,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

static const struct SpriteTemplate sSpriteTemplate_Impact =
{
    .tileTag = TAG_IMPACT,
    .paletteTag = TAG_IMPACT,
    .oam = &sOam_Impact,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

static const struct SpriteTemplate sSpriteTemplate_Star =
{
    .tileTag = TAG_STAR,
    .paletteTag = TAG_STAR,
    .oam = &sOam_Star,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

static EWRAM_DATA struct Boxing *sBox = NULL;

static void CB2_InitBoxing(void);
static void Task_Boxing(u8 taskId);
static void EnterMode(u8 mode);
static void UpdateFight(void);
static void UpdateSprites(void);
static void KnockDownOpp(void);
static void KnockDownPlayer(void);
static void FinishFight(bool8 playerWon, u8 winType, const u8 *message);

void StartBoxingGame(void)
{
    gMain.savedCallback = CB2_ReturnToFieldContinueScriptPlayMapMusic;
    SetMainCallback2(CB2_InitBoxing);
    LockPlayerFieldControls();
}

static const struct BoxingOpponent *Opponent(void)
{
    return &sOpponents[sBox->fight];
}

// Whether this fight is for a title: the last of its circuit
static bool8 IsTitleBout(void)
{
    return sBox->fight == FIGHT_COUNT - 1 || sOpponents[sBox->fight + 1].circuit != Opponent()->circuit;
}

// ---------------------------------------------------------------------------------------------
// Music
// ---------------------------------------------------------------------------------------------

static void PlayMusic(u16 song)
{
    sBox->queuedMusic = 0;
    PlayNewMapMusic(song);
}

static void StopMusic(void)
{
    sBox->queuedMusic = 0;
    StopMapMusic();
}

// Plays a song once the jingle that is playing is over, and not in its place
static void QueueMusic(u16 song)
{
    sBox->queuedMusic = song;
}

static void UpdateMusic(void)
{
    if (sBox->queuedMusic != 0 && IsBGMStopped())
        PlayMusic(sBox->queuedMusic);
}

static u16 VersusMusic(void)
{
    if (Opponent()->music != 0)
        return Opponent()->music;
    if (sBox->fight == FIGHT_COUNT - 1)
        return MUS_BOXING_DREAM_FIGHT;
    if (IsTitleBout())
        return MUS_BOXING_TITLE_BOUT;
    return MUS_BOXING_PRE_FIGHT;
}

// ---------------------------------------------------------------------------------------------
// Tweens
// ---------------------------------------------------------------------------------------------

static void TweenSet(struct Tween *tween, s16 value)
{
    tween->from = tween->to = tween->value = value;
    tween->frame = tween->frames = 0;
}

static void TweenEase(struct Tween *tween, s16 to, u8 frames, u8 ease)
{
    if (frames == 0)
    {
        TweenSet(tween, to);
    }
    else
    {
        tween->from = tween->value;
        tween->to = to;
        tween->frame = 0;
        tween->frames = frames;
        tween->ease = ease;
    }
}

static void TweenTo(struct Tween *tween, s16 to, u8 frames)
{
    TweenEase(tween, to, frames, EASE_LINEAR);
}

static void TweenStep(struct Tween *tween)
{
    s32 done, all;

    if (tween->frame >= tween->frames)
        return;
    tween->frame++;
    done = tween->frame;
    all = tween->frames;
    switch (tween->ease)
    {
    case EASE_IN:
        done *= done;
        all *= all;
        break;
    case EASE_OUT:
        done = all * all - (all - done) * (all - done);
        all *= all;
        break;
    }
    tween->value = tween->from + (tween->to - tween->from) * done / all;
}

// ---------------------------------------------------------------------------------------------
// Text and windows
// ---------------------------------------------------------------------------------------------

static void Print(u8 windowId, u8 font, s16 x, s16 y, u8 color, const u8 *str)
{
    u8 colors[3];

    colors[0] = HUD_COLOR_NONE;
    colors[1] = color;
    colors[2] = HUD_COLOR_BLACK;
    AddTextPrinterParameterized3(windowId, font, x, y, colors, TEXT_SKIP_DRAW, str);
}

static void PrintCentered(u8 windowId, u8 font, s16 y, u8 color, const u8 *str)
{
    s16 width = sWindowTemplates[windowId].width * 8;

    Print(windowId, font, (width - GetStringWidth(font, str, 0)) / 2, y, color, str);
}

static const u8 *OpponentName(void)
{
    return gSpeciesNames[Opponent()->species];
}

// A plate over the far ropes, clear of an opponent on the mat: ROUND 1, FIGHT!, the counts
static void ShowMessage(const u8 *str)
{
    s16 width = GetStringWidth(FONT_NORMAL, str, 0);
    s16 windowWidth = sWindowTemplates[WIN_MSG].width * 8;

    FillWindowPixelBuffer(WIN_MSG, PIXEL_FILL(HUD_COLOR_NONE));
    FillWindowPixelRect(WIN_MSG, PIXEL_FILL(HUD_COLOR_BLACK), (windowWidth - width) / 2 - 8, 1, width + 16, 22);
    FillWindowPixelRect(WIN_MSG, PIXEL_FILL(HUD_COLOR_NAVY), (windowWidth - width) / 2 - 7, 2, width + 14, 20);
    PrintCentered(WIN_MSG, FONT_NORMAL, 4, HUD_COLOR_WHITE, str);
    PutWindowTilemap(WIN_MSG);
    CopyWindowToVram(WIN_MSG, COPYWIN_FULL);
}

static void ShowMessageWithNumber(const u8 *str, u8 number)
{
    u8 *end = StringCopy(gStringVar4, str);

    ConvertIntToDecimalStringN(end, number, STR_CONV_MODE_LEFT_ALIGN, 2);
    ShowMessage(gStringVar4);
}

static void HideMessage(void)
{
    ClearWindowTilemap(WIN_MSG);
    CopyWindowToVram(WIN_MSG, COPYWIN_MAP);
}

static void ShowHud(bool8 show)
{
    if (show)
    {
        PutWindowTilemap(WIN_HUD_PLAYER);
        PutWindowTilemap(WIN_HUD_OPP);
        sBox->hudDirty = TRUE;
    }
    else
    {
        ClearWindowTilemap(WIN_HUD_PLAYER);
        ClearWindowTilemap(WIN_HUD_OPP);
        ClearWindowTilemap(WIN_MSG);
        ClearWindowTilemap(WIN_PROMPT);
    }
    CopyBgTilemapBufferToVram(0);
}

static void DrawHealthBar(u8 windowId, s16 hp, s16 maxHp, bool8 fromRight)
{
    s16 filled = hp * HP_BAR_WIDTH / maxHp;
    u8 color = HUD_COLOR_GREEN;

    if (hp > 0 && filled == 0)
        filled = 1;
    if (filled * 4 <= HP_BAR_WIDTH)
        color = HUD_COLOR_RED;
    else if (filled * 2 <= HP_BAR_WIDTH)
        color = HUD_COLOR_YELLOW;
    FillWindowPixelRect(windowId, PIXEL_FILL(HUD_COLOR_BLACK), 3, 14, HP_BAR_WIDTH + 2, 8);
    FillWindowPixelRect(windowId, PIXEL_FILL(HUD_COLOR_DARK_GRAY), 4, 15, HP_BAR_WIDTH, 6);
    if (filled != 0)
        FillWindowPixelRect(windowId, PIXEL_FILL(color), fromRight ? 4 + HP_BAR_WIDTH - filled : 4, 15, filled, 6);
}

static void DrawPlayerHud(void)
{
    struct BoxingPlayer *pl = &sBox->pl;
    u8 text[4];
    u8 i;

    FillWindowPixelBuffer(WIN_HUD_PLAYER, PIXEL_FILL(HUD_COLOR_NONE));
    for (i = 0; i < MAX_STARS; i++)
        BlitBitmapRectToWindow(WIN_HUD_PLAYER, sHudIcons, i < pl->stars ? 0 : 8, 0, 24, 8, 4 + i * 9, 3, 8, 8);
    BlitBitmapRectToWindow(WIN_HUD_PLAYER, sHudIcons, 16, 0, 24, 8, 40, 3, 8, 8);
    ConvertIntToDecimalStringN(text, pl->hearts, STR_CONV_MODE_LEFT_ALIGN, 2);
    Print(WIN_HUD_PLAYER, FONT_SMALL, 50, 0, pl->hearts == 0 ? HUD_COLOR_PINK : HUD_COLOR_WHITE, text);
    DrawHealthBar(WIN_HUD_PLAYER, pl->shownHp, PLAYER_MAX_HP, FALSE);
    CopyWindowToVram(WIN_HUD_PLAYER, COPYWIN_GFX);
    sBox->hudStars = pl->stars;
    sBox->hudHearts = pl->hearts;
}

static void DrawOppHud(void)
{
    u8 text[8];
    u8 *end;
    u16 seconds = sBox->clock / CLOCK_FRAMES_PER_SEC;

    FillWindowPixelBuffer(WIN_HUD_OPP, PIXEL_FILL(HUD_COLOR_NONE));
    text[0] = CHAR_R;
    ConvertIntToDecimalStringN(&text[1], sBox->round, STR_CONV_MODE_LEFT_ALIGN, 1);
    Print(WIN_HUD_OPP, FONT_SMALL, 4, 0, HUD_COLOR_YELLOW, text);
    end = ConvertIntToDecimalStringN(text, seconds / 60, STR_CONV_MODE_LEFT_ALIGN, 1);
    *end++ = CHAR_COLON;
    ConvertIntToDecimalStringN(end, seconds % 60, STR_CONV_MODE_LEADING_ZEROS, 2);
    Print(WIN_HUD_OPP, FONT_SMALL, 100 - GetStringWidth(FONT_SMALL, text, 0), 0, HUD_COLOR_WHITE, text);
    DrawHealthBar(WIN_HUD_OPP, sBox->opp.shownHp, Opponent()->maxHp, TRUE);
    CopyWindowToVram(WIN_HUD_OPP, COPYWIN_GFX);
    sBox->hudSeconds = seconds;
}

// The bars run down a little at a time
static bool8 StepShownHp(s16 *shown, s16 hp)
{
    if (*shown == hp)
        return FALSE;
    if (*shown < hp)
        *shown = min(hp, *shown + 2);
    else
        *shown = max(hp, *shown - 1);
    return TRUE;
}

static void UpdateHud(void)
{
    bool8 player = sBox->hudDirty;
    bool8 opp = sBox->hudDirty;

    if (StepShownHp(&sBox->pl.shownHp, sBox->pl.hp) || sBox->hudStars != sBox->pl.stars || sBox->hudHearts != sBox->pl.hearts)
        player = TRUE;
    if (StepShownHp(&sBox->opp.shownHp, sBox->opp.hp) || sBox->hudSeconds != sBox->clock / CLOCK_FRAMES_PER_SEC)
        opp = TRUE;
    if (player)
        DrawPlayerHud();
    if (opp)
        DrawOppHud();
    sBox->hudDirty = FALSE;
}

// ---------------------------------------------------------------------------------------------
// Sprites
// ---------------------------------------------------------------------------------------------

static void DestroyOppSprite(void)
{
    if (sBox->oppSpriteId != MAX_SPRITES)
    {
        FreeSpriteOamMatrix(&gSprites[sBox->oppSpriteId]);
        FreeAndDestroyMonPicSprite(sBox->oppSpriteId);
        sBox->oppSpriteId = MAX_SPRITES;
    }
}

// The opponent's sprite: his front pic, which also shows Machamp's on the title screen
static void CreateOppSprite(u16 species)
{
    struct Sprite *sprite;
    u16 spriteId;

    DestroyOppSprite();
    spriteId = CreateMonPicSprite_Unvaried(species, 0, PIC_PERSONALITY, TRUE, OPP_X, 64, OBJ_PAL_OPP, TAG_NONE);
    if (spriteId == 0xFFFF)
        return;
    sBox->oppSpriteId = spriteId;
    sprite = &gSprites[spriteId];
    sprite->oam.affineMode = ST_OAM_AFFINE_DOUBLE;
    InitSpriteAffineAnim(sprite);
    sprite->subpriority = SUBPRIORITY_OPP;
    sBox->shownPose = 0;
    sBox->oppTint = TINT_UNSET;
}

static void CreateFightSprites(void)
{
    static const struct CompressedSpriteSheet gloveSheet = {gBattleAnimSpriteGfx_HandsAndFeet, 0x800, TAG_GLOVE};
    static const struct CompressedSpriteSheet impactSheet = {gBattleAnimSpriteGfx_Impact, 0x200, TAG_IMPACT};
    static const struct CompressedSpriteSheet starSheet = {gBattleAnimSpriteGfx_GoldStars, 0xC0, TAG_STAR};
    static const struct SpriteSheet playerSheet = {sPlayerFrames, PLAYER_FRAME_SIZE, TAG_PLAYER};
    static const struct CompressedSpritePalette impactPalette = {gBattleAnimSpritePal_Impact, TAG_IMPACT};
    static const struct CompressedSpritePalette starPalette = {gBattleAnimSpritePal_GoldStars, TAG_STAR};
    static const struct SpritePalette glovePalettes[] =
    {
        {sGlovePalette_Opp, TAG_GLOVE_OPP},
        {NULL}
    };
    u16 spriteId;
    u8 i;

    LoadCompressedSpriteSheet(&gloveSheet);
    LoadCompressedSpriteSheet(&impactSheet);
    LoadCompressedSpriteSheet(&starSheet);
    LoadSpriteSheet(&playerSheet);
    LoadCompressedSpritePalette(&impactPalette);
    LoadCompressedSpritePalette(&starPalette);
    LoadSpritePalettes(glovePalettes);

    LoadPalette(sPlayerPalette, OBJ_PLTT_ID(OBJ_PAL_PLAYER), PLTT_SIZE_4BPP);
    sBox->playerSpriteId = CreateSprite(&sSpriteTemplate_Player, PLAYER_X, PLAYER_Y, SUBPRIORITY_PLAYER);
    gSprites[sBox->playerSpriteId].oam.paletteNum = OBJ_PAL_PLAYER;
    sBox->playerTopSpriteId = CreateSprite(&sSpriteTemplate_PlayerTop, PLAYER_X, PLAYER_Y + PLAYER_TOP_Y, SUBPRIORITY_PLAYER);
    gSprites[sBox->playerTopSpriteId].oam.paletteNum = OBJ_PAL_PLAYER;
    sBox->playerFrame = sBox->pl.frame = HITMONCHAN_STAND;

    spriteId = CreateTrainerPicSprite(TRAINER_PIC_ELITE_FOUR_BRUNO, TRUE, 0, 0, OBJ_PAL_BRUNO, TAG_NONE);
    sBox->brunoSpriteId = spriteId == 0xFFFF ? MAX_SPRITES : spriteId;
    gSprites[sBox->brunoSpriteId].invisible = TRUE;
    // (he stands behind Hitmonchan in the newspaper's photo)
    gSprites[sBox->brunoSpriteId].subpriority = 40;

    sBox->oppGloveSpriteId = CreateSprite(&sSpriteTemplate_OppGlove, 0, 0, SUBPRIORITY_OPP_GLOVE);
    sBox->impactSpriteId = CreateSprite(&sSpriteTemplate_Impact, 0, 0, 2);
    for (i = 0; i < ARRAY_COUNT(sBox->stunSpriteIds); i++)
        sBox->stunSpriteIds[i] = CreateSprite(&sSpriteTemplate_Star, 0, 0, 3);
}

static void SetFightSpritesVisible(bool8 visible)
{
    u8 i;

    gSprites[sBox->playerSpriteId].invisible = !visible;
    gSprites[sBox->playerTopSpriteId].invisible = !visible;
    gSprites[sBox->oppGloveSpriteId].invisible = TRUE;
    gSprites[sBox->impactSpriteId].invisible = TRUE;
    for (i = 0; i < ARRAY_COUNT(sBox->stunSpriteIds); i++)
        gSprites[sBox->stunSpriteIds[i]].invisible = TRUE;
    if (sBox->oppSpriteId != MAX_SPRITES)
        gSprites[sBox->oppSpriteId].invisible = !visible;
}

// Bruno, in front of the panel
static void ShowBruno(s16 x, s16 y)
{
    struct Sprite *sprite = &gSprites[sBox->brunoSpriteId];

    sprite->x = x;
    sprite->y = y;
    sprite->invisible = FALSE;
}

// The newspaper's photo is printed in sepia
static void TintObjPaletteSepia(u8 paletteNum)
{
    TintPalette_SepiaTone(&gPlttBufferUnfaded[OBJ_PLTT_ID(paletteNum)], 16);
    CpuCopy16(&gPlttBufferUnfaded[OBJ_PLTT_ID(paletteNum)], &gPlttBufferFaded[OBJ_PLTT_ID(paletteNum)], PLTT_SIZE_4BPP);
}

// Machamp on the title screen: in the ring, as big as in his fight, looming over the bottom
static void ShowChampionOnTitle(void)
{
    struct Sprite *sprite;

    if (sBox->oppSpriteId == MAX_SPRITES)
        return;
    sprite = &gSprites[sBox->oppSpriteId];
    sprite->invisible = FALSE;
    sprite->oam.priority = 2;
    sprite->x = OPP_X;
    sprite->y = TITLE_CHAMPION_Y;
    sprite->x2 = sprite->y2 = 0;
    SetOamMatrixRotationScaling(sprite->oam.matrixNum, OPP_ZOOM, OPP_ZOOM, 0);
}

// The opponent's pic on a panel: at its own size, in front of it
static void ShowPicOnPanel(s16 x, s16 y)
{
    struct Sprite *sprite;

    if (sBox->oppSpriteId == MAX_SPRITES)
        return;
    sprite = &gSprites[sBox->oppSpriteId];
    sprite->invisible = FALSE;
    sprite->oam.priority = 0;
    sprite->x = x;
    sprite->y = y;
    sprite->x2 = sprite->y2 = 0;
    SetOamMatrixRotationScaling(sprite->oam.matrixNum, 0x100, 0x100, 0);
}

// Rows of the front pic below (or above) its middle, as pixels on the screen
static s16 OppPicRows(s16 rows, s16 zoom)
{
    return (rows * zoom) >> 8;
}

static s16 OppZoom(void)
{
    return OPP_ZOOM * sBox->opp.zoom.value / ZOOM_UNIT;
}

// Where the middle of his sprite is: while he stands his feet stay on the mat whatever his size
static s16 OppCenterY(void)
{
    struct BoxingOpp *opp = &sBox->opp;
    s16 feet = OppPicRows(Opponent()->picBottom + 1 - 32, OppZoom() * opp->squash.value / 256);

    return OPP_FEET_Y + opp->y.value - feet * (256 - opp->lie.value) / 256;
}

static s16 OppCenterX(void)
{
    return OPP_X + sBox->opp.x.value;
}

// A height on him, in eighths of the way from the top of his head to his feet
static s16 OppPartY(u8 eighths)
{
    const struct BoxingOpponent *def = Opponent();
    s16 row = def->picTop + (def->picBottom - def->picTop) * eighths / 8;

    return OppCenterY() + OppPicRows(row - 32, OppZoom());
}

static void ShowImpact(s16 x, s16 y)
{
    struct Sprite *sprite = &gSprites[sBox->impactSpriteId];

    sprite->x = x;
    sprite->y = y;
    sprite->invisible = FALSE;
    sBox->impactTimer = 8;
}

static void SetTint(u8 *shown, u8 tint, u8 paletteNum)
{
    if (*shown == tint)
        return;
    *shown = tint;
    switch (tint)
    {
    case TINT_NONE:
        BlendPalette(OBJ_PLTT_ID(paletteNum), 16, 0, RGB_BLACK);
        break;
    case TINT_TELL:
        BlendPalette(OBJ_PLTT_ID(paletteNum), 16, 11, RGB(31, 31, 12));
        break;
    case TINT_HIT:
        BlendPalette(OBJ_PLTT_ID(paletteNum), 16, 9, RGB(31, 6, 6));
        break;
    case TINT_TIRED:
        BlendPalette(OBJ_PLTT_ID(paletteNum), 16, 8, RGB(14, 8, 26));
        break;
    }
}

static void UpdateOppSprite(void)
{
    struct BoxingOpp *opp = &sBox->opp;
    struct Sprite *sprite;
    s16 zoom = OppZoom();
    s16 sway = 0, bob = 0;
    u8 tint = TINT_NONE;

    if (sBox->oppSpriteId == MAX_SPRITES)
        return;
    sprite = &gSprites[sBox->oppSpriteId];

    switch (opp->state)
    {
    case OPP_IDLE:
    case OPP_WAIT:
        sway = Sin((sBox->frame * 3) & 0xFF, 5);
        bob = Sin((sBox->frame * 6) & 0xFF, 2);
        break;
    case OPP_STUNNED:
        sway = Sin((sBox->frame * 10) & 0xFF, 6);
        break;
    }

    if (opp->pose != sBox->shownPose)
    {
        StartSpriteAnim(sprite, opp->pose);
        sBox->shownPose = opp->pose;
    }
    sprite->oam.priority = 2;
    sprite->x = OppCenterX() + sway;
    sprite->y = OppCenterY() + bob;
    SetOamMatrixRotationScaling(sprite->oam.matrixNum, max(MIN_SCALE, zoom * opp->width.value / 256),
                                max(MIN_SCALE, zoom * opp->squash.value / 256), opp->tilt.value << 8);

    if (opp->hitFlash != 0)
    {
        opp->hitFlash--;
        tint = TINT_HIT;
    }
    else if (opp->tellTimer != 0)
    {
        opp->tellTimer--;
        tint = TINT_TELL;
    }
    SetTint(&sBox->oppTint, tint, OBJ_PAL_OPP);
}

// How far to the side Little Mac is on each frame of his dodge, and of a quick dodge's way back
static const u8 sDodgeReach[DODGE_FRAMES] =
{
    0, 0, 1, 1, 3, 3, 4, 5, 7, 14, 14, 19, 19, 23, 23,
    23, 23, 23, 23, 23, 23, 23,
    16, 16, 16, 14, 14, 13, 13, 12, 10, 8, 5, 0, 0
};
static const u8 sQuickBackReach[QUICK_BACK_FRAMES] = {16, 13, 10, 8, 5, 0, 0};

static s16 DodgeOffset(s16 amount)
{
    struct BoxingPlayer *pl = &sBox->pl;
    u8 reach;

    if (pl->quick != 0)
        reach = sQuickBackReach[min(pl->quick, QUICK_BACK_FRAMES) - 1];
    else
        reach = sDodgeReach[min(pl->timer, DODGE_FRAMES - 1)];
    return amount * reach / DODGE_REACH;
}

// What Little Mac shows on each frame of his dodge (tech/boxing_mac.py): he stands, hops, steps
// to the side, slips the punch facing the viewer, and comes back the same way
enum
{
    DODGE_POSE_STAND,
    DODGE_POSE_HOP,
    DODGE_POSE_STEP,
    DODGE_POSE_SLIP,
};

static u8 DodgePose(void)
{
    struct BoxingPlayer *pl = &sBox->pl;

    if (pl->quick != 0)
        return pl->quick <= 2 ? DODGE_POSE_STEP : pl->quick <= 5 ? DODGE_POSE_HOP : DODGE_POSE_STAND;
    if (pl->timer < 4)
        return DODGE_POSE_STAND;
    if (pl->timer < 9)
        return DODGE_POSE_HOP;
    if (pl->timer < 11)
        return DODGE_POSE_STEP;
    if (pl->timer < DODGE_HOLD_END)
        return DODGE_POSE_SLIP;
    if (pl->timer < 25)
        return DODGE_POSE_STEP;
    if (pl->timer < 33)
        return DODGE_POSE_HOP;
    return DODGE_POSE_STAND;
}

// Has the tiles of one of Hitmonchan's frames copied over those of the one that shows
static void LoadPlayerFrame(u8 frame)
{
    if (frame == sBox->playerFrame)
        return;
    sBox->playerFrame = frame;
    RequestSpriteCopy(&sPlayerFrames[frame * PLAYER_FRAME_SIZE],
                      (u8 *)OBJ_VRAM0 + gSprites[sBox->playerSpriteId].sheetTileStart * TILE_SIZE_4BPP, PLAYER_FRAME_SIZE);
}

// Hitmonchan's moves are Little Mac's: each is a few frames, shown where the move takes him
static void UpdatePlayerSprite(void)
{
    struct BoxingPlayer *pl = &sBox->pl;
    struct Sprite *sprite = &gSprites[sBox->playerSpriteId];
    struct Sprite *top = &gSprites[sBox->playerTopSpriteId];
    s16 x = 0;         // to the right of his place
    s16 lift = 0;      // off the mat
    u8 frame = HITMONCHAN_STAND;
    u8 tint = TINT_NONE;
    bool8 left;
    s16 step;

    switch (pl->state)
    {
    case PL_IDLE:
        if (pl->hearts == 0)
        {
            // Out of breath
            frame = (sBox->frame % 24 < 8) ? HITMONCHAN_TIRED_1 : HITMONCHAN_TIRED_2;
        }
        else
        {
            // He bobs from one foot to the other
            step = sBox->frame % 48;
            if (step >= 16 && step < 24)
            {
                frame = HITMONCHAN_BOB;
                x = 2;
            }
            else if (step >= 40)
            {
                frame = HITMONCHAN_BOB;
                x = -2;
            }
        }
        break;
    case PL_DODGE_L:
    case PL_DODGE_R:
        left = (pl->state == PL_DODGE_L);
        x = left ? -DodgeOffset(30) : DodgeOffset(30);
        switch (DodgePose())
        {
        case DODGE_POSE_HOP:
            frame = HITMONCHAN_HOP;
            lift = LIFT_HOP;
            break;
        case DODGE_POSE_STEP:
            frame = left ? HITMONCHAN_STEP_L : HITMONCHAN_STEP_R;
            break;
        case DODGE_POSE_SLIP:
            frame = left ? HITMONCHAN_SLIP_L : HITMONCHAN_SLIP_R;
            break;
        }
        break;
    case PL_DUCK:
        // Down at once, and up at the very end
        if (pl->timer < DUCK_MOVE_FRAMES || pl->timer >= DUCK_FRAMES - DUCK_MOVE_FRAMES)
            frame = HITMONCHAN_DUCK_1;
        else
            frame = HITMONCHAN_DUCK_2;
        break;
    case PL_BLOCK:
        // Behind his gloves, which give way to what they stop
        frame = pl->guardRecoil != 0 ? HITMONCHAN_GUARD_HIT : HITMONCHAN_GUARD;
        break;
    case PL_PUNCH:
        // He draws his fist back, throws it as he comes off the mat, and brings it back
        left = pl->punch & 1;
        if (pl->timer < 4 || (pl->timer > PUNCH_HIT_FRAME + 6 && pl->timer <= PUNCH_HIT_FRAME + 10))
        {
            frame = left ? HITMONCHAN_LEFT_BACK : HITMONCHAN_RIGHT_BACK;
            lift = LIFT_PUNCH_BACK;
        }
        else if (pl->timer <= PUNCH_HIT_FRAME + 6)
        {
            if (pl->punch == PUNCH_R_HIGH || pl->punch == PUNCH_L_HIGH)
            {
                frame = left ? HITMONCHAN_LEFT_HIGH : HITMONCHAN_RIGHT_HIGH;
                lift = LIFT_PUNCH_HIGH;
            }
            else
            {
                frame = left ? HITMONCHAN_LEFT_LOW : HITMONCHAN_RIGHT_LOW;
                lift = LIFT_PUNCH_LOW;
            }
        }
        break;
    case PL_STAR:
        if (pl->timer < STAR_LEAP_FRAME)
        {
            // He crouches facing the viewer, his fist low
            frame = (pl->timer >= 5 && pl->timer < 11) ? HITMONCHAN_STAR_2 : HITMONCHAN_STAR_1;
        }
        else if (pl->timer <= STAR_HIT_FRAME)
        {
            // and leaps, his fist first
            step = pl->timer - STAR_LEAP_FRAME;
            lift = step * STAR_LEAP_HEIGHT / (STAR_HIT_FRAME - STAR_LEAP_FRAME);
            frame = step < 3 ? HITMONCHAN_RIGHT_BACK : HITMONCHAN_RIGHT_LOW;
        }
        else
        {
            // He has turned around at the top of it, comes down, and his knees give as he lands
            step = pl->timer - STAR_HIT_FRAME;
            lift = max(0, STAR_LEAP_HEIGHT - step * 3);
            if (lift != 0)
                frame = HITMONCHAN_STAR_TOP;
            else if (step < STAR_LEAP_HEIGHT / 3 + 6)
                frame = HITMONCHAN_DUCK_1;
        }
        break;
    case PL_HIT:
        // Thrown back, then reeling
        step = (s16)(HIT_STUN_FRAMES - pl->timer);
        x = pl->knockDir * step * 16 / HIT_STUN_FRAMES;
        if (pl->timer < HIT_STUN_FRAMES / 2)
            frame = pl->knockDir > 0 ? HITMONCHAN_HIT_R : HITMONCHAN_HIT_L;
        else
            frame = pl->knockDir > 0 ? HITMONCHAN_REEL_R : HITMONCHAN_REEL_L;
        break;
    }

    if (pl->state == PL_DOWN || pl->fall != 0)
    {
        // Knocked down, he reels, sinks to his knees and down on the mat. He gets up the same
        // way as the fall is taken back
        if (pl->fall < PLAYER_FALL_REEL)
            frame = pl->knockDir > 0 ? HITMONCHAN_REEL_R : HITMONCHAN_REEL_L;
        else if (pl->fall < PLAYER_FALL_KNEEL)
            frame = pl->knockDir > 0 ? HITMONCHAN_KNEEL_R : HITMONCHAN_KNEEL_L;
        else
            frame = pl->knockDir > 0 ? HITMONCHAN_DOWN_R : HITMONCHAN_DOWN_L;
        x = pl->knockDir * 14 * pl->fall / PLAYER_FALL;
        lift = 0;
    }
    else if (sBox->phase == PHASE_FINISH && sBox->playerWon)
    {
        // His win: he turns to the viewer and throws his gloves up, again and again
        x = 0;
        lift = 0;
        if (sBox->phaseTimer < 15)
        {
            frame = HITMONCHAN_WIN_1;
        }
        else if (((sBox->phaseTimer - 15) / 8) & 1)
        {
            frame = HITMONCHAN_WIN_3;
            lift = LIFT_HOP;
        }
        else
        {
            frame = HITMONCHAN_WIN_2;
        }
    }

    pl->frame = frame;
    pl->x = x;
    pl->lift = lift;
    LoadPlayerFrame(frame);
    sprite->x = top->x = PLAYER_X + x + sHitmonchanFrameX[frame];
    sprite->y = PLAYER_Y - lift;
    top->y = sprite->y + PLAYER_TOP_Y;

    if (pl->hitFlash != 0)
    {
        pl->hitFlash--;
        tint = TINT_HIT;
    }
    else if (pl->hearts == 0)
    {
        tint = TINT_TIRED;
    }
    SetTint(&sBox->playerTint, tint, OBJ_PAL_PLAYER);
}

static void PlaceGlove(u8 spriteId, s16 fromX, s16 fromY, s16 toX, s16 toY, s16 fromZoom, s16 toZoom, s16 step, s16 steps)
{
    struct Sprite *sprite = &gSprites[spriteId];
    s16 zoom = fromZoom + (toZoom - fromZoom) * step / steps;

    sprite->invisible = FALSE;
    sprite->x = fromX + (toX - fromX) * step / steps;
    sprite->y = fromY + (toY - fromY) * step / steps;
    SetOamMatrixRotationScaling(sprite->oam.matrixNum, zoom, zoom, 0);
}

// A glove that is held up. A negative zoom shows it the other way round, for a left hand
static void HoldGlove(u8 spriteId, s16 x, s16 y, s16 zoom)
{
    struct Sprite *sprite = &gSprites[spriteId];

    sprite->invisible = FALSE;
    sprite->x = x;
    sprite->y = y;
    SetOamMatrixRotationScaling(sprite->oam.matrixNum, zoom, zoom < 0 ? -zoom : zoom, 0);
}

// Where Hitmonchan's punch is aimed
static void PlayerPunchTarget(s16 *x, s16 *y)
{
    u8 punch = sBox->pl.punch;

    *x = OppCenterX() + ((punch == PUNCH_STAR) ? 0 : (punch & 1) ? -7 : 7);
    *y = OppPartY((punch == PUNCH_R_LOW || punch == PUNCH_L_LOW) ? 5 : 2);
}

// The opponent's fist. Hitmonchan's gloves are in his frames
static void UpdateGloves(void)
{
    struct BoxingPlayer *pl = &sBox->pl;
    struct BoxingOpp *opp = &sBox->opp;
    struct Sprite *sprite;
    s16 x, y;

    if (pl->guardRecoil != 0)
        pl->guardRecoil--;

    sprite = &gSprites[sBox->oppGloveSpriteId];
    if (opp->punchActive)
    {
        const struct PunchKind *kind = &sPunchKinds[opp->punchKind];

        PlaceGlove(sBox->oppGloveSpriteId, OppCenterX() + kind->fromX, OppPartY(3) + kind->fromY,
                   PLAYER_X + kind->toX + PLAYER_HEAD_X, PLAYER_Y - PLAYER_HEAD_ROWS, 0x90, 0x100, opp->punchFrames - opp->punchTimer, opp->punchFrames);
    }
    else if (sBox->oppGloveLinger != 0)
    {
        sBox->oppGloveLinger--;
    }
    else if (opp->state == OPP_BLOCK && opp->guarding)
    {
        // His guard, where the punch he blocked came in
        PlayerPunchTarget(&x, &y);
        HoldGlove(sBox->oppGloveSpriteId, x, y, (pl->punch & 1) ? -OPP_GUARD_ZOOM : OPP_GUARD_ZOOM);
    }
    else
    {
        sprite->invisible = TRUE;
    }
}

static void UpdateEffects(void)
{
    u8 i;

    if (sBox->impactTimer != 0 && --sBox->impactTimer == 0)
        gSprites[sBox->impactSpriteId].invisible = TRUE;

    for (i = 0; i < ARRAY_COUNT(sBox->stunSpriteIds); i++)
    {
        struct Sprite *sprite = &gSprites[sBox->stunSpriteIds[i]];
        u8 angle = sBox->frame * 6 + i * 128;

        sprite->invisible = sBox->opp.state != OPP_STUNNED;
        sprite->x = OppCenterX() + Sin(angle, 22);
        sprite->y = OppPartY(0) + Cos(angle, 5);
    }

    if (sBox->shake != 0)
    {
        sBox->shake--;
        SetGpuReg(REG_OFFSET_BG3HOFS, (sBox->shake & 2) ? 2 : -2);
        SetGpuReg(REG_OFFSET_BG3VOFS, (sBox->shake & 1) ? 1 : -1);
    }
    else
    {
        SetGpuReg(REG_OFFSET_BG3HOFS, 0);
        SetGpuReg(REG_OFFSET_BG3VOFS, 0);
    }
}

static void UpdateSprites(void)
{
    struct BoxingOpp *opp = &sBox->opp;

    TweenStep(&opp->x);
    TweenStep(&opp->y);
    TweenStep(&opp->zoom);
    TweenStep(&opp->tilt);
    TweenStep(&opp->squash);
    TweenStep(&opp->width);
    TweenStep(&opp->lie);
    UpdateOppSprite();
    UpdatePlayerSprite();
    UpdateGloves();
    UpdateEffects();
}

// ---------------------------------------------------------------------------------------------
// The opponent
// ---------------------------------------------------------------------------------------------

static void OppStandStraight(u8 frames)
{
    struct BoxingOpp *opp = &sBox->opp;

    TweenTo(&opp->x, 0, frames);
    TweenTo(&opp->y, 0, frames);
    TweenTo(&opp->zoom, ZOOM_UNIT, frames);
    // (whatever turns he made on his way down, he gets up the short way)
    opp->tilt.value = ((opp->tilt.value + 128) & 0xFF) - 128;
    TweenTo(&opp->tilt, 0, frames);
    TweenTo(&opp->squash, 256, frames);
    TweenTo(&opp->width, 256, frames);
    TweenTo(&opp->lie, 0, frames);
    opp->pose = 0;
}

static void StopOppAttack(void)
{
    struct BoxingOpp *opp = &sBox->opp;

    opp->punchActive = FALSE;
    opp->script = NULL;
    opp->open = 0;
    opp->counterTimer = 0;
    opp->counterHits = 0;
    opp->counterStar = FALSE;
    opp->tellTimer = 0;
    opp->told = FALSE;
    opp->mirror = FALSE;
    opp->guarding = FALSE;
    sBox->oppGloveLinger = 0;
}

static void SetOppIdle(bool8 soon)
{
    const struct BoxingOpponent *def = Opponent();
    struct BoxingOpp *opp = &sBox->opp;

    StopOppAttack();
    opp->state = OPP_IDLE;
    opp->timer = def->idleMin + Random() % (def->idleMax - def->idleMin + 1);
    if (soon)
        opp->timer = def->idleMin / 2;
    opp->comboLeft = 0;
}

static void SetOppWaiting(void)
{
    StopOppAttack();
    sBox->opp.state = OPP_WAIT;
    sBox->opp.comboLeft = 0;
    OppStandStraight(12);
}

static u8 ScaleFrames(u8 frames)
{
    u16 tempo = Opponent()->tempo;
    u16 scaled;

    // A knockdown takes the time its script says
    if (sBox->opp.state == OPP_DOWN)
        return frames;
    // He gets a little quicker every round
    tempo = max(MIN_TEMPO, tempo - (sBox->round - 1));
    // From the flash to the punch a slow opponent takes no longer than the script says, so that
    // a dodge on the flash is never too early
    if (sBox->opp.told && tempo > 16)
        tempo = 16;
    scaled = (frames * tempo + 8) / 16;
    if (scaled == 0)
        return frames != 0;
    return min(scaled, 255);
}

static void StartOppAttack(void)
{
    const struct BoxingOpponent *def = Opponent();
    struct BoxingOpp *opp = &sBox->opp;
    const struct BoxCmd *const *pattern = def->pattern;

    if (def->latePattern != NULL && (sBox->round > 1 || opp->hp * 2 < def->maxHp))
        pattern = def->latePattern;
    if (pattern != opp->pattern || pattern[opp->patternPos] == NULL)
    {
        opp->pattern = pattern;
        opp->patternPos = 0;
    }
    StopOppAttack();
    opp->script = pattern[opp->patternPos++];
    opp->pc = 0;
    opp->wait = 0;
    opp->repeat = 0;
    opp->state = OPP_ATTACK;
}

static void StunOpp(u8 frames, u8 hits)
{
    struct BoxingOpp *opp = &sBox->opp;

    StopOppAttack();
    opp->state = OPP_STUNNED;
    opp->timer = frames;
    opp->comboLeft = hits;
    opp->pose = 0;
    TweenTo(&opp->x, 0, 8);
    TweenTo(&opp->y, 6, 8);
    TweenTo(&opp->zoom, ZOOM_UNIT, 8);
    TweenTo(&opp->tilt, 0, 8);
    PlaySE(SE_M_DIZZY_PUNCH);
}

static void RecoverHearts(void)
{
    struct BoxingPlayer *pl = &sBox->pl;

    if (pl->hearts == 0)
    {
        pl->hearts = (Opponent()->hearts + 1) / 2;
        pl->tiredTimer = 0;
        PlaySE(SE_M_STAT_INCREASE);
    }
}

static void LoseHearts(u8 count)
{
    struct BoxingPlayer *pl = &sBox->pl;

    if (pl->hearts == 0)
        return;
    if (pl->hearts > count)
    {
        pl->hearts -= count;
    }
    else
    {
        pl->hearts = 0;
        pl->tiredTimer = 0;
        PlaySE(SE_M_STAT_DECREASE);
    }
}

static void SetPlayerState(u8 state)
{
    sBox->pl.state = state;
    sBox->pl.timer = 0;
    sBox->pl.quick = 0;
    sBox->pl.lag = FALSE;
}

static bool8 IsDodgeSafe(void)
{
    struct BoxingPlayer *pl = &sBox->pl;

    if (pl->quick != 0)
        return pl->quick <= QUICK_BACK_SAFE;
    return pl->timer >= DODGE_SAFE_START && pl->timer < DODGE_SAFE_END;
}

// The opponent's punch arrives. Returns FALSE if Hitmonchan kept out of its way.
static bool8 ResolveOppPunch(void)
{
    struct BoxingPlayer *pl = &sBox->pl;
    struct BoxingOpp *opp = &sBox->opp;
    const struct PunchKind *kind = &sPunchKinds[opp->punchKind];
    s16 damage = opp->punchDamage * Opponent()->power / 16;
    bool8 avoided = FALSE;

    switch (pl->state)
    {
    case PL_DODGE_L:
        avoided = (kind->avoid & AVOID_DODGE_L) && IsDodgeSafe();
        break;
    case PL_DODGE_R:
        avoided = (kind->avoid & AVOID_DODGE_R) && IsDodgeSafe();
        break;
    case PL_DUCK:
        avoided = (kind->avoid & AVOID_DUCK) && pl->timer < DUCK_SAFE_END;
        break;
    case PL_BLOCK:
        if (kind->avoid & AVOID_BLOCK)
        {
            // A blocked punch still stings, but it never knocks him down
            pl->hp = max(1, pl->hp - damage / 4);
            LoseHearts(1);
            pl->guardRecoil = GUARD_RECOIL_FRAMES;
            sBox->shake = 3;
            ShowImpact(PLAYER_X + PLAYER_HEAD_X + (kind->toX < 0 ? -GUARD_SPREAD : GUARD_SPREAD), PLAYER_Y + GUARD_HIGH_Y);
            PlaySE(SE_NOT_EFFECTIVE);
            return TRUE;
        }
        break;
    case PL_DOWN:
        return FALSE;
    }

    if (avoided)
    {
        RecoverHearts();
        PlaySE(SE_M_DOUBLE_TEAM);
        return FALSE;
    }

    pl->hp -= damage;
    sBox->oppPoints += damage;
    LoseHearts(HEARTS_LOST_HIT);
    if (pl->stars != 0)
        pl->stars--;
    pl->hitFlash = 8;
    pl->knockDir = kind->fromX < 0 ? 1 : -1;
    pl->buffered = ACT_NONE;
    SetPlayerState(PL_HIT);
    sBox->shake = 10;
    ShowImpact(PLAYER_X + kind->toX + PLAYER_HEAD_X, PLAYER_Y - PLAYER_HEAD_ROWS);
    PlaySE(damage >= 20 ? SE_SUPER_EFFECTIVE : SE_EFFECTIVE);
    if (pl->hp <= 0)
        KnockDownPlayer();
    return TRUE;
}

static void RunOppScript(void)
{
    struct BoxingOpp *opp = &sBox->opp;
    const struct BoxCmd *cmd;
    u8 frames;

    if (opp->counterTimer != 0 && --opp->counterTimer == 0)
    {
        opp->open = 0;
        opp->counterHits = 0;
        opp->counterStar = FALSE;
    }

    if (opp->punchActive)
    {
        if (--opp->punchTimer != 0)
            return;
        opp->punchActive = FALSE;
        opp->told = FALSE;
        sBox->oppGloveLinger = 3;
        if (!ResolveOppPunch() && opp->punchStun != 0)
        {
            StunOpp(opp->punchStun, opp->punchHits);
            return;
        }
        if (sBox->phase != PHASE_FIGHT)
            return;  // that punch knocked Hitmonchan down
    }
    else if (opp->wait != 0 && --opp->wait != 0)
    {
        return;
    }

    for (;;)
    {
        cmd = &opp->script[opp->pc++];
        switch (cmd->op)
        {
        case BOXCMD_END:
        default:
            if (opp->state == OPP_DOWN)
                opp->script = NULL;  // he stays where his knockdown left him
            else
                SetOppIdle(FALSE);
            return;
        case BOXCMD_WAIT:
            opp->wait = ScaleFrames(cmd->n);
            return;
        case BOXCMD_MOVE:
            frames = ScaleFrames(cmd->n);
            TweenTo(&opp->x, opp->mirror ? -cmd->a : cmd->a, frames);
            TweenEase(&opp->y, cmd->b, frames, cmd->w);
            opp->wait = frames;
            return;
        case BOXCMD_DROP:
            // Onto the mat: on his side his pic's width lies on it, upside down its top does
            frames = ScaleFrames(cmd->n);
            TweenTo(&opp->x, opp->mirror ? -cmd->a : cmd->a, frames);
            if (cmd->b == DROP_ON_HEAD)
                TweenEase(&opp->y, (Opponent()->picTop - 32) * opp->zoom.to / (ZOOM_UNIT / 2), frames, EASE_IN);
            else
                TweenEase(&opp->y, -(Opponent()->picWidth * opp->zoom.to / ZOOM_UNIT), frames, EASE_IN);
            TweenTo(&opp->lie, 256, frames);
            opp->wait = frames;
            return;
        case BOXCMD_SQUASH:
            TweenTo(&opp->squash, cmd->a * 16, ScaleFrames(cmd->n));
            break;
        case BOXCMD_WIDTH:
            TweenTo(&opp->width, cmd->a * 16, ScaleFrames(cmd->n));
            break;
        case BOXCMD_SHAKE:
            sBox->shake = cmd->n;
            break;
        case BOXCMD_POSE:
            opp->pose = cmd->a;
            break;
        case BOXCMD_ZOOM:
            TweenTo(&opp->zoom, cmd->a * (ZOOM_UNIT / 16), ScaleFrames(cmd->n));
            break;
        case BOXCMD_TILT:
            TweenTo(&opp->tilt, opp->mirror ? -(s16)cmd->w : (s16)cmd->w, ScaleFrames(cmd->n));
            break;
        case BOXCMD_TELL:
            opp->tellTimer = TELL_FRAMES;
            opp->told = TRUE;
            PlaySE(SE_PIN);
            break;
        case BOXCMD_SE:
            PlaySE(cmd->w);
            break;
        case BOXCMD_COUNTER:
            opp->counterTimer = ScaleFrames(cmd->n);
            opp->counterHits = cmd->a;
            opp->counterStar = cmd->b;
            opp->open = ZONE_ALL;
            break;
        case BOXCMD_PUNCH:
            frames = ScaleFrames(cmd->n);
            opp->punchActive = TRUE;
            opp->punchKind = cmd->a;
            opp->punchDamage = cmd->b;
            opp->punchTimer = opp->punchFrames = frames;
            opp->punchStun = cmd->w & 0xFF;
            opp->punchHits = cmd->w >> 8;
            // He leans into it
            TweenTo(&opp->y, opp->y.value + 9, frames);
            TweenTo(&opp->zoom, ZOOM_UNIT + ZOOM_UNIT / 8, frames);
            StartSpriteAnim(&gSprites[sBox->oppGloveSpriteId], Opponent()->glove);
            PlaySE(SE_M_TAIL_WHIP);
            return;
        case BOXCMD_REPEAT:
            if (opp->repeat == 0)
                opp->repeat = cmd->a;
            if (--opp->repeat != 0)
                opp->pc -= cmd->b + 1;
            break;
        case BOXCMD_HEAL:
            opp->hp = min(Opponent()->maxHp, opp->hp + cmd->a);
            break;
        }
    }
}

static void UpdateOpp(void)
{
    struct BoxingOpp *opp = &sBox->opp;

    switch (opp->state)
    {
    case OPP_IDLE:
        if (opp->timer != 0)
            opp->timer--;
        // (he doesn't start anything on a Hitmonchan who is still reeling)
        else if (sBox->pl.state != PL_HIT)
            StartOppAttack();
        break;
    case OPP_ATTACK:
        RunOppScript();
        break;
    case OPP_REEL:
        // (a star uppercut on its way is waited for)
        if (opp->comboLeft != 0 && sBox->pl.state == PL_STAR && sBox->pl.timer < STAR_HIT_FRAME)
            break;
        if (++opp->timer >= REEL_FRAMES || (opp->comboLeft == 0 && opp->timer >= REEL_FRAMES / 2))
        {
            opp->state = OPP_RECOVER;
            opp->timer = 0;
            OppStandStraight(OPP_RECOVER_FRAMES);
        }
        break;
    case OPP_STUNNED:
        if (--opp->timer == 0)
        {
            opp->state = OPP_RECOVER;
            opp->timer = 0;
            OppStandStraight(OPP_RECOVER_FRAMES);
        }
        break;
    case OPP_BLOCK:
        if (++opp->timer >= OPP_BLOCK_FRAMES)
        {
            OppStandStraight(6);
            SetOppIdle(TRUE);
        }
        break;
    case OPP_RECOVER:
        if (++opp->timer >= OPP_RECOVER_FRAMES)
            SetOppIdle(TRUE);
        break;
    }
}

// ---------------------------------------------------------------------------------------------
// Hitmonchan
// ---------------------------------------------------------------------------------------------

static void AwardStar(void)
{
    if (sBox->pl.stars < MAX_STARS)
    {
        sBox->pl.stars++;
        PlaySE(SE_SHINY);
    }
}

// Hitmonchan's punch arrives
static u8 ResolvePlayerPunch(void)
{
    const struct BoxingOpponent *def = Opponent();
    struct BoxingPlayer *pl = &sBox->pl;
    struct BoxingOpp *opp = &sBox->opp;
    bool8 isStar = pl->punch == PUNCH_STAR;
    u8 zone = isStar ? ZONE_ALL : 1 << pl->punch;
    u8 open = 0, evade = 0;
    s16 damage, x, y;

    switch (opp->state)
    {
    case OPP_IDLE:
        open = def->idleOpen;
        evade = def->idleEvade;
        break;
    case OPP_ATTACK:
        open = opp->open;
        break;
    case OPP_REEL:
    case OPP_STUNNED:
        if (opp->comboLeft != 0)
            open = ZONE_ALL;
        break;
    case OPP_WAIT:
    case OPP_DOWN:
        return RESULT_EVADED;
    }

    PlayerPunchTarget(&x, &y);
    if (!(open & zone))
    {
        LoseHearts(1);
        if (opp->state == OPP_IDLE)
        {
            opp->state = OPP_BLOCK;
            opp->timer = 0;
            if (evade & zone)
            {
                TweenTo(&opp->x, (pl->punch & 1) ? 26 : -26, 5);
            }
            else
            {
                // His guard comes up: a hand of his, or a paw (who kicks blocks with his fists)
                TweenTo(&opp->y, -4, 4);
                opp->guarding = TRUE;
                StartSpriteAnim(&gSprites[sBox->oppGloveSpriteId], def->glove == GLOVE_FOOT ? GLOVE_FIST : def->glove);
            }
        }
        if (evade & zone)
        {
            PlaySE(SE_M_DOUBLE_TEAM);
            return RESULT_EVADED;
        }
        PlaySE(SE_NOT_EFFECTIVE);
        return RESULT_BLOCKED;
    }

    // It lands. What it starts depends on what he was doing
    switch (opp->state)
    {
    case OPP_IDLE:
        opp->comboLeft = def->idleCombo;
        break;
    case OPP_ATTACK:
        opp->comboLeft = max(1, opp->counterHits);
        if (opp->counterStar)
            AwardStar();
        StopOppAttack();
        break;
    }
    if (opp->comboLeft != 0)
        opp->comboLeft--;
    if (isStar)
    {
        damage = DAMAGE_STAR;
        opp->comboLeft = 0;
        sBox->shake = 6;
    }
    else
    {
        damage = (zone & ZONE_HIGH) ? DAMAGE_HIGH : DAMAGE_LOW;
    }
    opp->hp -= damage;
    sBox->playerPoints += damage;
    opp->state = OPP_REEL;
    opp->timer = 0;
    opp->pose = 0;
    opp->hitFlash = isStar ? 10 : 5;
    TweenTo(&opp->x, isStar ? 0 : (pl->punch & 1) ? 9 : -9, 4);
    TweenTo(&opp->y, isStar ? -16 : -5, 4);
    TweenTo(&opp->zoom, ZOOM_UNIT - (isStar ? 8 : 3), 4);
    TweenTo(&opp->tilt, isStar ? 0 : (pl->punch & 1) ? 5 : -5, 4);
    ShowImpact(x, y);
    PlaySE(isStar ? SE_SUPER_EFFECTIVE : SE_M_COMET_PUNCH);
    if (opp->hp <= 0)
        KnockDownOpp();
    return RESULT_LANDED;
}

// A press that can't be acted on yet is kept for as long as its button is held (as the NES game
// keeps it), and a little longer
static void BufferAction(u8 action)
{
    sBox->pl.buffered = action;
    sBox->pl.bufferTimer = INPUT_BUFFER_FRAMES;
    sBox->pl.bufferKeys = gMain.newKeys & (A_BUTTON | B_BUTTON | START_BUTTON | R_BUTTON | DPAD_ANY);
}

static void ReadPlayerInput(void)
{
    struct BoxingPlayer *pl = &sBox->pl;
    u16 dpad = gMain.heldKeys & DPAD_ANY;

    if (pl->downTimer != TIMER_MAX)
        pl->downTimer++;
    // The D-pad as the NES game reads it, for the quick dodge: a press counts once, only after
    // the D-pad was let go, and for as long as it is held without another direction
    if (dpad != pl->dpad)
    {
        pl->dpad = dpad;
        pl->dpadPress = (dpad != 0 && pl->dpadLetGo);
        pl->dpadLetGo = (dpad == 0);
    }
    if (JOY_NEW(A_BUTTON))
        BufferAction(ACT_PUNCH + (JOY_HELD(DPAD_UP) ? PUNCH_R_HIGH : PUNCH_R_LOW));
    else if (JOY_NEW(B_BUTTON))
        BufferAction(ACT_PUNCH + (JOY_HELD(DPAD_UP) ? PUNCH_L_HIGH : PUNCH_L_LOW));
    else if (JOY_NEW(START_BUTTON | R_BUTTON))
        BufferAction(ACT_PUNCH + PUNCH_STAR);
    else if (JOY_NEW(DPAD_LEFT))
        BufferAction(ACT_DODGE_L);
    else if (JOY_NEW(DPAD_RIGHT))
        BufferAction(ACT_DODGE_R);
    else if (JOY_NEW(DPAD_DOWN))
    {
        // Down blocks; again right after, it ducks (and a third time starts over)
        if (pl->downTimer <= DUCK_TAP_FRAMES)
        {
            BufferAction(ACT_DUCK);
            pl->downTimer = TIMER_MAX;
        }
        else
        {
            BufferAction(ACT_GUARD);
            pl->downTimer = 0;
        }
    }
    else if (pl->bufferTimer != 0 && !(gMain.heldKeys & pl->bufferKeys) && --pl->bufferTimer == 0)
    {
        pl->buffered = ACT_NONE;
    }
}

// Starts the buffered action
static bool8 TryPlayerAction(void)
{
    struct BoxingPlayer *pl = &sBox->pl;
    u8 action = pl->buffered;

    if (action == ACT_NONE)
        return FALSE;
    if (action >= ACT_DODGE_L)
    {
        pl->buffered = ACT_NONE;
        if (action == ACT_GUARD)
        {
            if (pl->state != PL_BLOCK)
                SetPlayerState(PL_BLOCK);
        }
        else if (action == ACT_DUCK)
        {
            SetPlayerState(PL_DUCK);
            PlaySE(SE_M_TAIL_WHIP);
        }
        else
        {
            SetPlayerState(action == ACT_DODGE_L ? PL_DODGE_L : PL_DODGE_R);
            pl->lag = (pl->hearts == 0);
            pl->dpadPress = FALSE;  // (the press that started it)
            PlaySE(SE_M_TAIL_WHIP);
        }
        return TRUE;
    }

    pl->buffered = ACT_NONE;
    pl->punch = action - ACT_PUNCH;
    // Too tired to punch, or no star for the uppercut
    if (pl->hearts == 0 || (pl->punch == PUNCH_STAR && pl->stars == 0))
        return FALSE;
    if (pl->punch == PUNCH_STAR)
    {
        pl->stars--;
        SetPlayerState(PL_STAR);
        PlaySE(SE_M_SKY_UPPERCUT);
    }
    else
    {
        SetPlayerState(PL_PUNCH);
    }
    return TRUE;
}

static void UpdatePlayer(void)
{
    struct BoxingPlayer *pl = &sBox->pl;

    ReadPlayerInput();
    if (pl->hearts == 0 && ++pl->tiredTimer >= TIRED_FRAMES)
        RecoverHearts();

    if (pl->lag)
        pl->lag = FALSE;
    else if (pl->state != PL_IDLE && pl->timer != TIMER_MAX)
        pl->timer++;
    switch (pl->state)
    {
    case PL_IDLE:
        // Down blocks for as long as it is held, whenever it was pressed: before the bell, while
        // he was hit, during another move
        if (!TryPlayerAction() && JOY_HELD(DPAD_DOWN))
            SetPlayerState(PL_BLOCK);
        break;
    case PL_DODGE_L:
    case PL_DODGE_R:
        if (pl->quick != 0)
        {
            if (++pl->quick > QUICK_BACK_FRAMES)
                SetPlayerState(PL_IDLE);
        }
        else if (pl->dpadPress && (pl->dpad & (DPAD_UP | (pl->state == PL_DODGE_L ? DPAD_RIGHT : DPAD_LEFT)))
              && pl->timer >= DODGE_HOLD_START && pl->timer < DODGE_HOLD_END)
        {
            // A quick dodge. The press is used up: the other way doesn't go on to dodge that way
            pl->quick = 1;
            pl->dpadPress = FALSE;
            if (pl->buffered == ACT_DODGE_L || pl->buffered == ACT_DODGE_R)
                pl->buffered = ACT_NONE;
        }
        else if (pl->timer >= DODGE_FRAMES)
        {
            SetPlayerState(PL_IDLE);
        }
        break;
    case PL_DUCK:
        if (pl->timer >= DUCK_FRAMES)
            SetPlayerState(PL_IDLE);
        break;
    case PL_BLOCK:
        if (!TryPlayerAction() && !JOY_HELD(DPAD_DOWN) && pl->timer >= BLOCK_MIN_FRAMES)
            SetPlayerState(PL_IDLE);
        break;
    case PL_PUNCH:
        if (pl->timer == PUNCH_HIT_FRAME)
        {
            pl->punchResult = ResolvePlayerPunch();
            if (sBox->phase != PHASE_FIGHT)
                break;
        }
        if (pl->timer > PUNCH_HIT_FRAME)
        {
            if (pl->punchResult == RESULT_LANDED)
            {
                if (pl->timer >= PUNCH_FRAMES)
                    SetPlayerState(PL_IDLE);
                else if (pl->timer >= PUNCH_CHAIN_FRAME)
                    TryPlayerAction();
            }
            else if (pl->timer >= PUNCH_FAILED_FRAMES)
            {
                SetPlayerState(PL_IDLE);
            }
        }
        break;
    case PL_STAR:
        if (pl->timer == STAR_HIT_FRAME)
            ResolvePlayerPunch();
        else if (pl->timer >= STAR_FRAMES)
            SetPlayerState(PL_IDLE);
        break;
    case PL_HIT:
        if (pl->timer >= HIT_STUN_FRAMES)
            SetPlayerState(PL_IDLE);
        break;
    }
}

// ---------------------------------------------------------------------------------------------
// A fight
// ---------------------------------------------------------------------------------------------

static void SetPhase(u8 phase)
{
    sBox->phase = phase;
    sBox->phaseTimer = 0;
}

static void StartRound(void)
{
    struct BoxingPlayer *pl = &sBox->pl;
    struct BoxingOpp *opp = &sBox->opp;

    sBox->clock = 0;
    sBox->count = 0;
    pl->kdRound = 0;
    pl->hearts = Opponent()->hearts;
    pl->tiredTimer = 0;
    pl->buffered = ACT_NONE;
    pl->downTimer = TIMER_MAX;
    pl->quick = 0;
    pl->lag = FALSE;
    pl->dpad = 0;
    pl->dpadLetGo = TRUE;
    pl->dpadPress = FALSE;
    pl->guardRecoil = 0;
    pl->fall = 0;
    pl->hitFlash = 0;
    SetPlayerState(PL_IDLE);
    opp->kdRound = 0;
    opp->pattern = NULL;
    opp->patternPos = 0;
    opp->hitFlash = 0;
    opp->pose = 0;
    StopOppAttack();
    opp->state = OPP_WAIT;
    TweenSet(&opp->x, 0);
    TweenSet(&opp->y, 0);
    TweenSet(&opp->zoom, ZOOM_UNIT);
    TweenSet(&opp->tilt, 0);
    TweenSet(&opp->squash, 256);
    TweenSet(&opp->width, 256);
    TweenSet(&opp->lie, 0);
    sBox->shake = 0;
    sBox->impactTimer = 0;
    sBox->oppGloveLinger = 0;
    SetPhase(PHASE_INTRO);
}

static void StartFight(void)
{
    struct BoxingPlayer *pl = &sBox->pl;
    struct BoxingOpp *opp = &sBox->opp;

    memset(pl, 0, sizeof(*pl));
    memset(opp, 0, sizeof(*opp));
    pl->hp = pl->shownHp = PLAYER_MAX_HP;
    opp->hp = opp->shownHp = Opponent()->maxHp;
    sBox->round = 1;
    sBox->playerPoints = 0;
    sBox->oppPoints = 0;
    StartRound();
}

static void KnockDownOpp(void)
{
    struct BoxingOpp *opp = &sBox->opp;

    opp->hp = 0;
    opp->kdRound++;
    opp->kdFight++;
    sBox->playerPoints += KNOCKDOWN_POINTS;
    StopOppAttack();
    opp->state = OPP_DOWN;
    opp->comboLeft = 0;
    // He goes down his own way, away from the punch: the scripts are written for a left one
    opp->script = Opponent()->knockdown;
    opp->pc = 0;
    opp->wait = 0;
    opp->repeat = 0;
    opp->mirror = !(sBox->pl.punch & 1);
    sBox->count = 0;
    SetPhase(PHASE_OPP_DOWN);
    PlayMusic(MUS_BOXING_OPP_DOWN);
    PlayCry_Normal(Opponent()->species, 0);
}

static void KnockDownPlayer(void)
{
    struct BoxingPlayer *pl = &sBox->pl;

    pl->hp = 0;
    pl->kdRound++;
    pl->kdFight++;
    pl->stars = 0;
    pl->mash = 0;
    pl->buffered = ACT_NONE;
    SetPlayerState(PL_DOWN);
    sBox->oppPoints += KNOCKDOWN_POINTS;
    SetOppWaiting();
    sBox->count = 0;
    SetPhase(PHASE_PLAYER_DOWN);
    PlayMusic(MUS_BOXING_PLAYER_DOWN);
    PlaySE(SE_FAINT);
}

static void FinishFight(bool8 playerWon, u8 winType, const u8 *message)
{
    sBox->playerWon = playerWon;
    sBox->winType = winType;
    if (playerWon && winType != WIN_BY_DECISION)
        sBox->knockouts++;
    ShowMessage(message);
    SetPhase(PHASE_FINISH);
    PlayMusic(playerWon ? MUS_BOXING_FIGHT_WIN : MUS_BOXING_FIGHT_LOSS);
}

// The fight's music starts over each time the fight does: at the bell and after a knockdown
static void ResumeFight(void)
{
    HideMessage();
    SetPhase(PHASE_FIGHT);
    SetOppIdle(FALSE);
    PlayMusic(MUS_BOXING_FIGHT);
}

static void GoToMode(u8 mode)
{
    sBox->queuedMusic = 0;
    sBox->nextMode = mode;
    sBox->mode = MODE_FADE_OUT;
    BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
}

static void UpdateFight(void)
{
    const struct BoxingOpponent *def = Opponent();
    struct BoxingPlayer *pl = &sBox->pl;
    struct BoxingOpp *opp = &sBox->opp;
    u16 timer = sBox->phaseTimer++;
    u8 need;

    sBox->frame++;
    switch (sBox->phase)
    {
    case PHASE_INTRO:
        if (timer == 0)
        {
            ShowMessageWithNumber(sText_Round, sBox->round);
        }
        else if (timer == 60)
        {
            ShowMessage(sText_FightBell);
            PlaySE(SE_DING_DONG);
        }
        else if (timer == 95)
        {
            ResumeFight();
        }
        break;
    case PHASE_FIGHT:
        if (JOY_NEW(SELECT_BUTTON))
        {
            ShowMessage(sText_Paused);
            SetPhase(PHASE_PAUSE);
            break;
        }
        UpdatePlayer();
        if (sBox->phase == PHASE_FIGHT)
            UpdateOpp();
        if (sBox->phase == PHASE_FIGHT && ++sBox->clock >= ROUND_SECONDS * CLOCK_FRAMES_PER_SEC)
        {
            SetOppWaiting();
            pl->buffered = ACT_NONE;
            ShowMessage(sText_Time);
            PlaySE(SE_DING_DONG);
            StopMusic();
            SetPhase(PHASE_ROUND_END);
        }
        break;
    case PHASE_PAUSE:
        if (JOY_NEW(A_BUTTON | SELECT_BUTTON))
        {
            HideMessage();
            SetPhase(PHASE_FIGHT);
        }
        else if (JOY_NEW(B_BUTTON))
        {
            GoToMode(MODE_TITLE);
        }
        return;
    case PHASE_OPP_DOWN:
        // Hitmonchan finishes his move while the count goes on
        if (pl->state != PL_IDLE && ++pl->timer >= (pl->state == PL_STAR ? STAR_FRAMES : PUNCH_FRAMES))
            SetPlayerState(PL_IDLE);
        if (timer == 30)
            ShowMessage(sText_Down);
        if (timer < 70 || (timer - 70) % COUNT_FRAMES != 0)
            break;
        if (opp->kdRound >= KNOCKDOWNS_PER_ROUND)
        {
            FinishFight(TRUE, WIN_BY_TKO, sText_Tko);
            break;
        }
        sBox->count++;
        if (opp->kdFight < def->knockdowns && sBox->count == def->getUpCount[opp->kdFight - 1])
        {
            opp->hp = max(1, def->maxHp * def->getUpHp[opp->kdFight - 1] / 100);
            StopOppAttack();
            OppStandStraight(30);
            SetPhase(PHASE_OPP_GETS_UP);
        }
        else if (sBox->count > 10)
        {
            FinishFight(TRUE, WIN_BY_KO, sText_Ko);
        }
        else
        {
            ShowMessageWithNumber(sText_Count, sBox->count);
            PlaySE(SE_BALL_BOUNCE_1);
        }
        break;
    case PHASE_OPP_GETS_UP:
        if (timer == 30)
        {
            opp->state = OPP_WAIT;
            ShowMessage(sText_FightBell);
            PlaySE(SE_DING_DONG);
        }
        else if (timer == 60)
        {
            ResumeFight();
        }
        break;
    case PHASE_PLAYER_DOWN:
        // He goes down on the mat, and props himself up as the buttons are mashed
        need = sGetUpPresses[pl->kdFight - 1];
        if (JOY_NEW(A_BUTTON | B_BUTTON) && pl->mash < need)
            pl->mash++;
        pl->fall = min(PLAYER_FALL, timer * 3) - (pl->mash * (PLAYER_FALL / 2) / need);
        if (timer < 50 || (timer - 50) % COUNT_FRAMES != 0)
            break;
        if (pl->kdRound >= KNOCKDOWNS_PER_ROUND)
        {
            FinishFight(FALSE, WIN_BY_TKO, sText_Tko);
            break;
        }
        if (pl->kdFight < PLAYER_KNOCKDOWNS && pl->mash >= need && sBox->count >= 1)
        {
            pl->hp = sPlayerGetUpHp[pl->kdFight - 1];
            pl->hearts = (def->hearts + 1) / 2;
            pl->tiredTimer = 0;
            SetPhase(PHASE_PLAYER_GETS_UP);
            break;
        }
        sBox->count++;
        if (sBox->count > 10)
        {
            FinishFight(FALSE, WIN_BY_KO, sText_Ko);
        }
        else
        {
            ShowMessageWithNumber(sText_GetUp, sBox->count);
            PlaySE(SE_BALL_BOUNCE_1);
        }
        break;
    case PHASE_PLAYER_GETS_UP:
        if (pl->fall > 0)
            pl->fall = max(0, pl->fall - 3);
        if (timer == 20)
        {
            SetPlayerState(PL_IDLE);
            ShowMessage(sText_FightBell);
            PlaySE(SE_DING_DONG);
        }
        else if (timer == 50)
        {
            ResumeFight();
        }
        break;
    case PHASE_ROUND_END:
        if (timer != 80)
            break;
        if (sBox->round < ROUND_COUNT)
            GoToMode(MODE_INTERVAL);
        else
            FinishFight(sBox->playerPoints > sBox->oppPoints, WIN_BY_DECISION, sText_Decision);
        break;
    case PHASE_FINISH:
        if (timer == 170)
            GoToMode(MODE_RESULT);
        break;
    }
    if (opp->state == OPP_DOWN && opp->script != NULL)
        RunOppScript();
    UpdateSprites();
    UpdateHud();
}

// ---------------------------------------------------------------------------------------------
// The screens around the fights
// ---------------------------------------------------------------------------------------------

static void ClearPanel(void)
{
    FillWindowPixelBuffer(WIN_PANEL, PIXEL_FILL(HUD_COLOR_NAVY));
    FillWindowPixelRect(WIN_PANEL, PIXEL_FILL(HUD_COLOR_BLUE), 0, 0, 240, 4);
    FillWindowPixelRect(WIN_PANEL, PIXEL_FILL(HUD_COLOR_BLUE), 0, 156, 240, 4);
}

static void ShowPanel(void)
{
    PutWindowTilemap(WIN_PANEL);
    CopyWindowToVram(WIN_PANEL, COPYWIN_FULL);
}

static void HidePanel(void)
{
    ClearWindowTilemap(WIN_PANEL);
    CopyWindowToVram(WIN_PANEL, COPYWIN_MAP);
}

// The plate at the bottom of the title screen, whose PRESS START blinks
static void DrawTitlePrompt(bool8 pressStart)
{
    s16 width = sWindowTemplates[WIN_PROMPT].width * 8;
    s16 height = sWindowTemplates[WIN_PROMPT].height * 8;

    FillWindowPixelBuffer(WIN_PROMPT, PIXEL_FILL(HUD_COLOR_BLACK));
    FillWindowPixelRect(WIN_PROMPT, PIXEL_FILL(HUD_COLOR_NAVY), 1, 1, width - 2, height - 2);
    if (pressStart)
        PrintCentered(WIN_PROMPT, FONT_NORMAL, 2, HUD_COLOR_YELLOW, sText_PressStart);
    PrintCentered(WIN_PROMPT, FONT_SMALL, 18, HUD_COLOR_LIGHT_GRAY, sText_TitleQuit);
    CopyWindowToVram(WIN_PROMPT, COPYWIN_GFX);
}

static void UpdateTitle(void)
{
    sBox->frame++;
    if (sBox->frame % PROMPT_BLINK == 0)
        DrawTitlePrompt((sBox->frame / PROMPT_BLINK) % 2 == 0);
    // Machamp flexes
    if (sBox->frame % CHAMPION_FLEX == 0 && sBox->oppSpriteId != MAX_SPRITES)
        StartSpriteAnim(&gSprites[sBox->oppSpriteId], (sBox->frame / CHAMPION_FLEX) % 2);
}

// Bruno explains the controls
static void DrawBriefing(void)
{
    ClearPanel();
    Print(WIN_PANEL, FONT_NORMAL, 84, 6, HUD_COLOR_YELLOW, sText_Bruno);
    Print(WIN_PANEL, FONT_SMALL, 84, 22, HUD_COLOR_WHITE, sText_Briefing);
    Print(WIN_PANEL, FONT_SMALL, 84, 54, HUD_COLOR_LIGHT_BLUE, sText_Controls);
    PrintCentered(WIN_PANEL, FONT_NORMAL, 136, HUD_COLOR_YELLOW, sText_BriefingPrompt);
}

static const u8 *BoutName(void)
{
    if (sBox->fight == FIGHT_COUNT - 1)
        return sText_TitleBout;
    return sCircuitNames[Opponent()->circuit];
}

static void DrawVersus(void)
{
    u8 *str;

    ClearPanel();
    PrintCentered(WIN_PANEL, FONT_NORMAL, 8, HUD_COLOR_LIGHT_BLUE, BoutName());
    str = StringCopy(gStringVar4, sText_Fight);
    str = ConvertIntToDecimalStringN(str, sBox->fight + 1, STR_CONV_MODE_LEFT_ALIGN, 2);
    str = StringCopy(str, sText_Of);
    ConvertIntToDecimalStringN(str, FIGHT_COUNT, STR_CONV_MODE_LEFT_ALIGN, 2);
    PrintCentered(WIN_PANEL, FONT_SMALL, 24, HUD_COLOR_LIGHT_GRAY, gStringVar4);
    Print(WIN_PANEL, FONT_NORMAL, 104, 50, HUD_COLOR_RED, sText_Vs);
    Print(WIN_PANEL, FONT_NORMAL, 104, 66, HUD_COLOR_YELLOW, OpponentName());
    Print(WIN_PANEL, FONT_SMALL, 104, 88, HUD_COLOR_WHITE, Opponent()->intro);
    PrintCentered(WIN_PANEL, FONT_NORMAL, 136, HUD_COLOR_YELLOW, sText_VersusPrompt);
}

static void PrintHp(s16 y, const u8 *name, s16 hp, s16 maxHp)
{
    u8 *str = StringCopy(gStringVar4, sText_Hp);

    str = ConvertIntToDecimalStringN(str, max(hp, 0), STR_CONV_MODE_LEFT_ALIGN, 3);
    *str++ = CHAR_SLASH;
    ConvertIntToDecimalStringN(str, maxHp, STR_CONV_MODE_LEFT_ALIGN, 3);
    Print(WIN_PANEL, FONT_SMALL, 86, y, HUD_COLOR_WHITE, name);
    Print(WIN_PANEL, FONT_SMALL, 86, y + 12, HUD_COLOR_LIGHT_GRAY, gStringVar4);
}

// The corner between two rounds: Bruno on the left with his tip for this opponent, who is on
// the right
static void DrawInterval(void)
{
    const u8 *prompt = sBox->pl.pepTalkUsed ? sText_PepTalkUsed : sText_PepTalk;
    u8 *str;

    ClearPanel();
    str = StringCopy(gStringVar4, sText_EndOfRound);
    ConvertIntToDecimalStringN(str, sBox->round, STR_CONV_MODE_LEFT_ALIGN, 1);
    PrintCentered(WIN_PANEL, FONT_NORMAL, 6, HUD_COLOR_YELLOW, gStringVar4);
    PrintHp(30, sText_Hitmonchan, sBox->pl.hp, PLAYER_MAX_HP);
    PrintHp(58, OpponentName(), sBox->opp.hp, Opponent()->maxHp);
    FillWindowPixelRect(WIN_PANEL, PIXEL_FILL(HUD_COLOR_BLUE), 6, 90, 228, 52);
    Print(WIN_PANEL, FONT_SMALL, 12, 91, HUD_COLOR_YELLOW, sText_BrunoSays);
    Print(WIN_PANEL, FONT_SMALL, 12, 103, HUD_COLOR_WHITE, Opponent()->tips[min(sBox->round, TIP_COUNT) - 1]);
    Print(WIN_PANEL, FONT_SMALL, 8, 143, sBox->pl.pepTalkUsed ? HUD_COLOR_GRAY : HUD_COLOR_PINK, prompt);
    Print(WIN_PANEL, FONT_SMALL, 232 - GetStringWidth(FONT_SMALL, sText_IntervalPrompt, 0), 143, HUD_COLOR_YELLOW, sText_IntervalPrompt);
}

// Print on the newspaper, over its layer
static void PrintInk(u8 font, s16 x, s16 y, u8 color, const u8 *str)
{
    u8 colors[3];

    colors[0] = HUD_COLOR_NONE;
    colors[1] = color;
    colors[2] = HUD_COLOR_NONE;
    AddTextPrinterParameterized3(WIN_PANEL, font, x, y, colors, TEXT_SKIP_DRAW, str);
}

// The story next to the photo on the front page: the title he won and his record, which has no
// loss in it since a loss ends the run
static void DrawNewspaper(void)
{
    u8 *str;

    FillWindowPixelBuffer(WIN_PANEL, PIXEL_FILL(HUD_COLOR_NONE));
    if (sBox->fight == FIGHT_COUNT - 1)
    {
        PrintInk(FONT_SMALL, PAPER_COLUMN_X, 72, HUD_COLOR_BLACK, sText_PaperWorld1);
        PrintInk(FONT_SMALL, PAPER_COLUMN_X, 84, HUD_COLOR_BLACK, sText_PaperWorld2);
    }
    else
    {
        PrintInk(FONT_SMALL, PAPER_COLUMN_X, 72, HUD_COLOR_BLACK, sText_PaperWins);
        str = StringCopy(gStringVar4, sCircuitNames[Opponent()->circuit]);
        StringCopy(str, sText_PaperTitle);
        PrintInk(FONT_SMALL, PAPER_COLUMN_X, 84, HUD_COLOR_BLACK, gStringVar4);
    }
    str = StringCopy(gStringVar4, sText_PaperRecord);
    str = ConvertIntToDecimalStringN(str, sBox->fight + 1, STR_CONV_MODE_LEFT_ALIGN, 2);
    str = StringCopy(str, sText_PaperNoLosses);
    str = ConvertIntToDecimalStringN(str, sBox->knockouts, STR_CONV_MODE_LEFT_ALIGN, 2);
    StringCopy(str, sText_PaperKnockouts);
    PrintInk(FONT_SMALL, PAPER_COLUMN_X, 100, HUD_COLOR_BLACK, gStringVar4);
    PrintInk(FONT_SMALL, PAPER_COLUMN_X, 114, HUD_COLOR_DARK_GRAY, sText_PaperQuote);
    PrintInk(FONT_SMALL, 226 - GetStringWidth(FONT_SMALL, sText_Continue, 0), 140, HUD_COLOR_DARK_RED, sText_Continue);
}

static void DrawResult(void)
{
    static const u8 *const winTypes[] =
    {
        [WIN_BY_KO] = sText_ByKo,
        [WIN_BY_TKO] = sText_ByTko,
        [WIN_BY_DECISION] = sText_ByDecision,
    };
    u8 *str;

    ClearPanel();
    PrintCentered(WIN_PANEL, FONT_NORMAL, 12, sBox->playerWon ? HUD_COLOR_YELLOW : HUD_COLOR_PINK,
                  sBox->playerWon ? sText_Winner : sText_Defeat);

    str = StringCopy(gStringVar4, sBox->playerWon ? sText_Hitmonchan : OpponentName());
    str = StringCopy(str, sText_Beats);
    StringCopy(str, sBox->playerWon ? OpponentName() : sText_Hitmonchan);
    PrintCentered(WIN_PANEL, FONT_NORMAL, 36, HUD_COLOR_WHITE, gStringVar4);

    str = StringCopy(gStringVar4, winTypes[sBox->winType]);
    if (sBox->winType == WIN_BY_DECISION)
    {
        str = ConvertIntToDecimalStringN(str, max(sBox->playerPoints, sBox->oppPoints), STR_CONV_MODE_LEFT_ALIGN, 4);
        str = StringCopy(str, sText_To);
        ConvertIntToDecimalStringN(str, min(sBox->playerPoints, sBox->oppPoints), STR_CONV_MODE_LEFT_ALIGN, 4);
    }
    else
    {
        ConvertIntToDecimalStringN(str, sBox->round, STR_CONV_MODE_LEFT_ALIGN, 1);
    }
    PrintCentered(WIN_PANEL, FONT_NORMAL, 52, HUD_COLOR_WHITE, gStringVar4);

    if (!sBox->playerWon)
    {
        str = StringCopy(gStringVar4, sText_FightsWon);
        ConvertIntToDecimalStringN(str, sBox->fight, STR_CONV_MODE_LEFT_ALIGN, 2);
        PrintCentered(WIN_PANEL, FONT_NORMAL, 84, HUD_COLOR_LIGHT_BLUE, gStringVar4);
        PrintCentered(WIN_PANEL, FONT_SMALL, 120, HUD_COLOR_WHITE, sText_BrunoLoss);
        PrintCentered(WIN_PANEL, FONT_NORMAL, 136, HUD_COLOR_YELLOW, sText_BackToTitle);
        return;
    }
    if (IsTitleBout())
        PrintCentered(WIN_PANEL, FONT_NORMAL, 80, HUD_COLOR_YELLOW, sCircuitChampion[Opponent()->circuit]);
    if (sBox->fight < FIGHT_COUNT - 1)
    {
        str = StringCopy(gStringVar4, sText_Next);
        StringCopy(str, gSpeciesNames[sOpponents[sBox->fight + 1].species]);
        PrintCentered(WIN_PANEL, FONT_NORMAL, 100, HUD_COLOR_LIGHT_BLUE, gStringVar4);
    }
    PrintCentered(WIN_PANEL, FONT_SMALL, 120, HUD_COLOR_WHITE, sText_BrunoWin);
    PrintCentered(WIN_PANEL, FONT_NORMAL, 136, HUD_COLOR_YELLOW, sText_Continue);
}

static void DrawChampion(void)
{
    ClearPanel();
    PrintCentered(WIN_PANEL, FONT_NORMAL, 14, HUD_COLOR_YELLOW, sText_WorldChampion);
    PrintCentered(WIN_PANEL, FONT_NORMAL, 34, HUD_COLOR_WHITE, sText_BeatThemAll);
    Print(WIN_PANEL, FONT_SMALL, 84, 74, HUD_COLOR_LIGHT_BLUE, sText_BrunoChampion);
    PrintCentered(WIN_PANEL, FONT_NORMAL, 136, HUD_COLOR_YELLOW, sText_BackToTitle);
}

static void FreeBoxing(void)
{
    DestroyOppSprite();
    if (sBox->brunoSpriteId != MAX_SPRITES)
        FreeAndDestroyTrainerPicSprite(sBox->brunoSpriteId);
    ResetSpriteData();
    FreeAllSpritePalettes();
    UnsetBgTilemapBuffer(3);
    FreeAllWindowBuffers();
    FREE_AND_SET_NULL(sBox);
}

// Takes everything a screen may show off it
static void ClearScreen(void)
{
    SetFightSpritesVisible(FALSE);
    gSprites[sBox->brunoSpriteId].invisible = TRUE;
    if (sBox->brunoTinted)
    {
        LoadCompressedPalette(gTrainerFrontPicPaletteTable[TRAINER_PIC_ELITE_FOUR_BRUNO].data, OBJ_PLTT_ID(OBJ_PAL_BRUNO), PLTT_SIZE_4BPP);
        sBox->brunoTinted = FALSE;
    }
    HideBg(2);
    ShowHud(FALSE);
    HidePanel();
}

// Sets up a screen, while the display is black
static void EnterMode(u8 mode)
{
    ClearScreen();
    switch (mode)
    {
    case MODE_TITLE:
        CreateOppSprite(SPECIES_MACHAMP);
        ShowChampionOnTitle();
        LoadPalette(sRingPalettes[CIRCUIT_WORLD], BG_PLTT_ID(BG_PAL_RING), PLTT_SIZE_4BPP);
        LZDecompressVram(sLogoTilemap, (void *)BG_SCREEN_ADDR(LOGO_MAP_BASE));
        ShowBg(2);
        sBox->frame = 0;
        DrawTitlePrompt(TRUE);
        PutWindowTilemap(WIN_PROMPT);
        CopyWindowToVram(WIN_PROMPT, COPYWIN_FULL);
        // The march's long intro the first time, its short one after that, and then the march
        PlayMusic(sBox->titleSeen ? MUS_BOXING_SHORT_INTRO : MUS_BOXING_INTRO);
        QueueMusic(MUS_BOXING_ATTRACT);
        sBox->titleSeen = TRUE;
        break;
    case MODE_BRIEFING:
        ShowBruno(44, 70);
        DrawBriefing();
        ShowPanel();
        PlayMusic(MUS_BOXING_TRAINING);
        break;
    case MODE_VERSUS:
        CreateOppSprite(Opponent()->species);
        ShowPicOnPanel(60, 84);
        LoadPalette(sRingPalettes[Opponent()->circuit], BG_PLTT_ID(BG_PAL_RING), PLTT_SIZE_4BPP);
        DrawVersus();
        ShowPanel();
        PlayMusic(VersusMusic());
        break;
    case MODE_FIGHT:
        SetFightSpritesVisible(TRUE);
        sBox->oppTint = sBox->playerTint = TINT_UNSET;
        ShowHud(TRUE);
        UpdateSprites();
        UpdateHud();
        break;
    case MODE_INTERVAL:
        ShowBruno(44, 58);
        ShowPicOnPanel(196, 58);
        DrawInterval();
        ShowPanel();
        break;
    case MODE_RESULT:
        DrawResult();
        // (after the jingle of the win or of the loss, which FinishFight started)
        if (!sBox->playerWon)
            QueueMusic(MUS_BOXING_GAME_OVER);
        else if (IsTitleBout())
            QueueMusic(MUS_BOXING_CIRCUIT_CHAMP);
        ShowPanel();
        break;
    case MODE_NEWSPAPER:
        // Hitmonchan and Bruno stand in the photo's frame, over the page on the logo's layer
        LZDecompressVram(sPaperTilemap, (void *)BG_SCREEN_ADDR(LOGO_MAP_BASE));
        ShowBg(2);
        CreateOppSprite(SPECIES_HITMONCHAN);
        ShowPicOnPanel(80, 114);
        if (sBox->oppSpriteId != MAX_SPRITES)
            StartSpriteAnim(&gSprites[sBox->oppSpriteId], 1);
        ShowBruno(46, 108);
        TintObjPaletteSepia(OBJ_PAL_OPP);
        TintObjPaletteSepia(OBJ_PAL_BRUNO);
        sBox->brunoTinted = TRUE;
        DrawNewspaper();
        ShowPanel();
        PlayMusic(MUS_BOXING_NEWSPAPER);
        break;
    case MODE_CHAMPION:
        ShowBruno(44, 92);
        DrawChampion();
        ShowPanel();
        PlayMusic(MUS_BOXING_END);
        break;
    }
    sBox->nextMode = mode;
}

static void Task_Boxing(u8 taskId)
{
    UpdateMusic();
    switch (sBox->mode)
    {
    case MODE_FADE_OUT:
        if (gPaletteFade.active)
            break;
        if (sBox->nextMode == MODE_EXIT)
        {
            FreeBoxing();
            DestroyTask(taskId);
            SetMainCallback2(gMain.savedCallback);
            break;
        }
        // The next screen's colors stay off the display until the fade brings them in
        gPaletteFade.bufferTransferDisabled = TRUE;
        EnterMode(sBox->nextMode);
        BlendPalettes(PALETTES_ALL, 16, RGB_BLACK);
        gPaletteFade.bufferTransferDisabled = FALSE;
        sBox->mode = MODE_FADE_IN;
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
        break;
    case MODE_FADE_IN:
        if (!gPaletteFade.active)
            sBox->mode = sBox->nextMode;
        break;
    case MODE_TITLE:
        UpdateTitle();
        if (JOY_NEW(A_BUTTON | START_BUTTON))
        {
            PlaySE(SE_SELECT);
            GoToMode(MODE_BRIEFING);
        }
        else if (JOY_NEW(B_BUTTON))
        {
            PlaySE(SE_SELECT);
            GoToMode(MODE_EXIT);
        }
        break;
    case MODE_BRIEFING:
        if (JOY_NEW(A_BUTTON | START_BUTTON))
        {
            PlaySE(SE_SELECT);
            sBox->fight = 0;
            sBox->knockouts = 0;
            GoToMode(MODE_VERSUS);
        }
        else if (JOY_NEW(B_BUTTON))
        {
            PlaySE(SE_SELECT);
            GoToMode(MODE_TITLE);
        }
        break;
    case MODE_VERSUS:
        if (JOY_NEW(A_BUTTON | START_BUTTON))
        {
            PlayCry_Normal(Opponent()->species, 0);
            StartFight();
            GoToMode(MODE_FIGHT);
        }
        break;
    case MODE_FIGHT:
        UpdateFight();
        break;
    case MODE_INTERVAL:
        if (JOY_NEW(SELECT_BUTTON) && !sBox->pl.pepTalkUsed)
        {
            sBox->pl.pepTalkUsed = TRUE;
            sBox->pl.hp = min(PLAYER_MAX_HP, sBox->pl.hp + PLAYER_MAX_HP / 2);
            PlaySE(SE_M_STAT_INCREASE);
            DrawInterval();
            CopyWindowToVram(WIN_PANEL, COPYWIN_GFX);
        }
        else if (JOY_NEW(A_BUTTON | START_BUTTON))
        {
            // Both get a little of their health back in their corners
            sBox->pl.hp = min(PLAYER_MAX_HP, sBox->pl.hp + PLAYER_MAX_HP / 5);
            sBox->opp.hp = min(Opponent()->maxHp, sBox->opp.hp + Opponent()->maxHp / 5);
            sBox->pl.shownHp = sBox->pl.hp;
            sBox->opp.shownHp = sBox->opp.hp;
            sBox->round++;
            StartRound();
            GoToMode(MODE_FIGHT);
        }
        break;
    case MODE_RESULT:
        if (JOY_NEW(A_BUTTON | START_BUTTON))
        {
            PlaySE(SE_SELECT);
            if (!sBox->playerWon)
            {
                GoToMode(MODE_TITLE);
            }
            else if (IsTitleBout())
            {
                GoToMode(MODE_NEWSPAPER);
            }
            else
            {
                sBox->fight++;
                GoToMode(MODE_VERSUS);
            }
        }
        break;
    case MODE_NEWSPAPER:
        if (JOY_NEW(A_BUTTON | START_BUTTON))
        {
            PlaySE(SE_SELECT);
            if (sBox->fight == FIGHT_COUNT - 1)
            {
                GoToMode(MODE_CHAMPION);
            }
            else
            {
                sBox->fight++;
                GoToMode(MODE_VERSUS);
            }
        }
        break;
    case MODE_CHAMPION:
        if (JOY_NEW(A_BUTTON | START_BUTTON))
        {
            PlaySE(SE_SELECT);
            GoToMode(MODE_TITLE);
        }
        break;
    }
}

static void VBlankCB_Boxing(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

static void CB2_Boxing(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

static void CB2_InitBoxing(void)
{
    SetVBlankCallback(NULL);
    SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_MODE_0);
    DmaFill16(3, 0, VRAM, VRAM_SIZE);
    DmaFill32(3, 0, OAM, OAM_SIZE);
    DmaFill16(3, 0, PLTT, PLTT_SIZE);
    ScanlineEffect_Stop();
    ResetTasks();
    ResetSpriteData();
    ResetPaletteFade();
    FreeAllSpritePalettes();
    ResetAllPicSprites();

    sBox = AllocZeroed(sizeof(*sBox));
    if (sBox == NULL)
    {
        SetMainCallback2(gMain.savedCallback);
        return;
    }
    sBox->oppSpriteId = MAX_SPRITES;
    gReservedSpritePaletteCount = OBJ_PAL_RESERVED;

    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, sBgTemplates, ARRAY_COUNT(sBgTemplates));
    // (the overworld leaves its layers scrolled)
    ResetBgPositions();
    SetBgTilemapBuffer(3, sBox->ringTilemap);
    InitWindows(sWindowTemplates);
    DeactivateAllTextPrinters();
    ResetTempTileDataBuffers();
    DecompressAndCopyTileDataToVram(3, sRingTiles, 0, 0, 0);
    DecompressAndCopyTileDataToVram(2, sLogoTiles, 0, LOGO_BASE_TILE, 0);
    DecompressAndCopyTileDataToVram(2, sPaperTiles, 0, PAPER_BASE_TILE, 0);
    while (FreeTempTileDataBuffersIfPossible())
        ;
    LZDecompressWram(sRingTilemap, sBox->ringTilemap);
    CopyBgTilemapBufferToVram(3);
    LoadPalette(sRingPalettes[CIRCUIT_WORLD], BG_PLTT_ID(BG_PAL_RING), PLTT_SIZE_4BPP);
    LoadPalette(sLogoPalette, BG_PLTT_ID(BG_PAL_LOGO), PLTT_SIZE_4BPP);
    LoadPalette(sPaperPalette, BG_PLTT_ID(BG_PAL_PAPER), PLTT_SIZE_4BPP);
    LoadPalette(sHudPalette, BG_PLTT_ID(BG_PAL_TEXT), PLTT_SIZE_4BPP);

    SetGpuReg(REG_OFFSET_BLDCNT, 0);
    SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_MODE_0 | DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
    ShowBg(0);
    ShowBg(1);
    ShowBg(3);
    CreateFightSprites();
    EnterMode(MODE_TITLE);
    sBox->mode = MODE_FADE_IN;
    BlendPalettes(PALETTES_ALL, 16, RGB_BLACK);
    BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
    EnableInterrupts(INTR_FLAG_VBLANK);
    SetVBlankCallback(VBlankCB_Boxing);
    SetMainCallback2(CB2_Boxing);
    CreateTask(Task_Boxing, 0);
}

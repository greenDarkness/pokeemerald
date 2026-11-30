#include "global.h"
#include "bg.h"
#include "decompress.h"
#include "dma3.h"
#include "main.h"
#include "menu.h"
#include "palette.h"
#include "pokenav.h"
#include "radio.h"
#include "random.h"
#include "sound.h"
#include "sprite.h"
#include "string_util.h"
#include "task.h"
#include "text.h"
#include "window.h"
#include "constants/songs.h"

// The radio's screen (see src/radio.c for what it plays).
//
// It tunes in as it opens and keeps playing after it's closed. A turns it off and on.
//
// Left and Right move the needle along the dial, a selection at a time. Once it has come to rest
// it's tuned to the station there, if there's one: on the next song of its list each time the
// needle comes back to it. Up and Down set the dial's switch to AM or PM, for the day or the night
// versions of the songs.
//
// Its two badges show a button each until that button is pressed, and then the mode it has set:
//   SELECT -> FORCED  The radio's music lasts like the Bike's (until the next location's music),
//                     or in the FORCED mode plays on wherever the player goes.
//   START  -> BIKE    The Bike's song is locked to the one playing as START is pressed, and the
//                     Bike plays that in place of its own until START is pressed again.
//
// The screen has two looks, picked by the region the player is in: the PokeNav's (Hoenn) and the
// PokeGear's (Johto and Kanto). Each is a full screen picture on BG2 with the windows below on BG1,
// all drawn by tech/radio_gfx.py, where the windows' positions have to match these.

enum
{
    RADIO_FUNC_NONE,
    RADIO_FUNC_EXIT,
};

enum
{
    RADIO_LOOK_POKENAV,
    RADIO_LOOK_POKEGEAR,
    RADIO_LOOK_COUNT
};

enum
{
    WIN_METER,
    WIN_MODE,
    WIN_BIKE,
    WIN_STATION,
    WIN_TEXT,
    WIN_BAND,
    WIN_COUNT
};

// Indexes into a look's *_windows.pal
enum
{
    WINCOLOR_TEXT_BG = 1,
    WINCOLOR_TEXT_FG,
    WINCOLOR_TEXT_SHADOW,
    WINCOLOR_LCD_BG,
    WINCOLOR_LCD_FG,
    WINCOLOR_LCD_SHADOW,
    WINCOLOR_SELECT_BG,
    WINCOLOR_SELECT_FG,
    WINCOLOR_SELECT_SHADOW,
    WINCOLOR_FORCED_BG,
    WINCOLOR_FORCED_FG,
    WINCOLOR_FORCED_SHADOW,
    WINCOLOR_BIKE_BG,
    WINCOLOR_METER_PEAK,
    WINCOLOR_METER_UNLIT,
};

enum
{
    TEXT_IDLE,
    TEXT_NEXT_LINE,
    TEXT_SCROLL,
    TEXT_PRINTING,
    TEXT_END,
};

#define GFXTAG_NEEDLE 11
#define PALTAG_NEEDLE 27

// The dial: where the needle points for the selections 0 and RADIO_SELECTION_MAX
#define DIAL_X0   24
#define DIAL_X1   216
#define NEEDLE_Y  60
#define NEEDLE_X(selection) (DIAL_X0 + ((selection) * (DIAL_X1 - DIAL_X0) + RADIO_SELECTION_MAX / 2) / RADIO_SELECTION_MAX)

// How long the needle has to rest on a selection for the radio to tune to it, so that it
// can be slid past the stations on the way
#define TUNE_FRAMES 14

// A broadcast is shown at the same pace whatever the text speed option is
#define TEXT_X            4
#define TEXT_LINE_HEIGHT  16
#define TEXT_PRINT_SPEED  2   // Frames per letter
#define TEXT_LINE_FRAMES  100 // From a line starting to the next one
#define TEXT_END_FRAMES   90  // From a broadcast's last line to the next broadcast
#define TEXT_SCROLL_SPEED 4

#define METER_BARS       5
#define METER_BAR_WIDTH  4
#define METER_BAR_PITCH  5
#define METER_LEVELS     7
#define METER_PEAK_LEVEL 5 // Levels above this one are lit in the peak color
#define METER_FRAMES     5

struct Pokenav_Radio
{
    u32 (*callback)(struct Pokenav_Radio *);
    u32 loopedTaskId;
    u8 look;
    u8 station; // The one shown as playing: RADIO_STATION_NONE when off, out of reach or being tuned
    u8 selection; // Where the needle is on the dial
    u8 tuneTimer; // Frames left until the radio tunes to the selection
    u8 updateTaskId;
    u8 windowIds[WIN_COUNT];
    struct Sprite *needle;
    u8 textState;
    u8 textTimer;
    u8 linesShown;
    u8 scrollLeft;
    u8 broadcastId;
    const u8 *nextLine;
    u8 meterTimer;
    bool8 meterIdle;
    u8 meterLevels[METER_BARS];
    u32 meterSeed;
    u8 lineBuffer[64];
    u16 tilemapBuffer[BG_SCREEN_SIZE / 2];
};

struct RadioLook
{
    const u32 *tiles;
    const u32 *tilemap;
    const u16 *palette;
    const u16 *windowsPalette;
};

static u32 HandleRadioInput(struct Pokenav_Radio *);
static u32 GetExitRadioMenuId(struct Pokenav_Radio *);
static u32 LoopedTask_OpenRadio(s32);
static u32 LoopedTask_ExitRadio(s32);
static void Task_UpdateRadio(u8);
static void AddRadioWindows(struct Pokenav_Radio *);
static void CreateNeedleSprite(struct Pokenav_Radio *);
static void OpenDial(struct Pokenav_Radio *);
static void MoveNeedle(struct Pokenav_Radio *, s32);
static void FinishTuning(struct Pokenav_Radio *);
static void SetBand(struct Pokenav_Radio *, bool32);
static void DrawBand(struct Pokenav_Radio *);
static void SetShownStation(struct Pokenav_Radio *, u32);
static void DrawModeBadge(struct Pokenav_Radio *);
static void DrawBikeBadge(struct Pokenav_Radio *);
static void DrawMeter(struct Pokenav_Radio *);

static const u16 sRadioPokenav_Pal[] = INCGFX_U16("graphics/pokenav/radio/pokenav.png", ".gbapal");
static const u32 sRadioPokenav_Gfx[] = INCGFX_U32("graphics/pokenav/radio/pokenav.png", ".4bpp.lz");
static const u32 sRadioPokenav_Tilemap[] = INCGFX_U32("graphics/pokenav/radio/pokenav.bin", ".lz");
static const u16 sRadioPokenavWindows_Pal[] = INCGFX_U16("graphics/pokenav/radio/pokenav_windows.pal", ".gbapal");
static const u16 sRadioPokegear_Pal[] = INCGFX_U16("graphics/pokenav/radio/pokegear.png", ".gbapal");
static const u32 sRadioPokegear_Gfx[] = INCGFX_U32("graphics/pokenav/radio/pokegear.png", ".4bpp.lz");
static const u32 sRadioPokegear_Tilemap[] = INCGFX_U32("graphics/pokenav/radio/pokegear.bin", ".lz");
static const u16 sRadioPokegearWindows_Pal[] = INCGFX_U16("graphics/pokenav/radio/pokegear_windows.pal", ".gbapal");
static const u16 sRadioNeedle_Pal[] = INCGFX_U16("graphics/pokenav/radio/needle.png", ".gbapal");
static const u32 sRadioNeedle_Gfx[] = INCGFX_U32("graphics/pokenav/radio/needle.png", ".4bpp.lz");

static const struct RadioLook sRadioLooks[RADIO_LOOK_COUNT] =
{
    [RADIO_LOOK_POKENAV]  = {sRadioPokenav_Gfx, sRadioPokenav_Tilemap, sRadioPokenav_Pal, sRadioPokenavWindows_Pal},
    [RADIO_LOOK_POKEGEAR] = {sRadioPokegear_Gfx, sRadioPokegear_Tilemap, sRadioPokegear_Pal, sRadioPokegearWindows_Pal},
};

static const struct BgTemplate sRadioBgTemplates[] =
{
    {
        .bg = 1,
        .charBaseIndex = 1,
        .mapBaseIndex = 0x06,
        .screenSize = 0,
        .paletteMode = 0,
        .priority = 1,
        .baseTile = 0
    }, {
        .bg = 2,
        .charBaseIndex = 2,
        .mapBaseIndex = 0x07,
        .screenSize = 0,
        .paletteMode = 0,
        .priority = 2,
        .baseTile = 0
    }
};

static const struct WindowTemplate sRadioWindowTemplates[WIN_COUNT] =
{
    [WIN_METER] =
    {
        .bg = 1,
        .tilemapLeft = 12,
        .tilemapTop = 1,
        .width = 3,
        .height = 2,
        .paletteNum = 1,
        .baseBlock = 1
    },
    [WIN_MODE] =
    {
        .bg = 1,
        .tilemapLeft = 16,
        .tilemapTop = 1,
        .width = 6,
        .height = 2,
        .paletteNum = 1,
        .baseBlock = 1 + 3 * 2
    },
    [WIN_BIKE] =
    {
        .bg = 1,
        .tilemapLeft = 23,
        .tilemapTop = 1,
        .width = 6,
        .height = 2,
        .paletteNum = 1,
        .baseBlock = 1 + 3 * 2 + 6 * 2
    },
    [WIN_STATION] =
    {
        .bg = 1,
        .tilemapLeft = 7,
        .tilemapTop = 10,
        .width = 16,
        .height = 2,
        .paletteNum = 1,
        .baseBlock = 1 + 3 * 2 + 6 * 2 * 2
    },
    [WIN_TEXT] =
    {
        .bg = 1,
        .tilemapLeft = 1,
        .tilemapTop = 13,
        .width = 28,
        .height = 4,
        .paletteNum = 1,
        .baseBlock = 1 + 3 * 2 + 6 * 2 * 2 + 16 * 2
    },
    [WIN_BAND] =
    {
        .bg = 1,
        .tilemapLeft = 2,
        .tilemapTop = 10,
        .width = 3,
        .height = 2,
        .paletteNum = 1,
        .baseBlock = 1 + 3 * 2 + 6 * 2 * 2 + 16 * 2 + 28 * 4
    },
};

static const LoopedTask sRadioLoopTaskFuncs[] =
{
    [RADIO_FUNC_NONE] = NULL,
    [RADIO_FUNC_EXIT] = LoopedTask_ExitRadio,
};

// {bg, fg, shadow}
static const u8 sBroadcastTextColors[] = {WINCOLOR_TEXT_BG, WINCOLOR_TEXT_FG, WINCOLOR_TEXT_SHADOW};
static const u8 sStationTextColors[] = {WINCOLOR_LCD_BG, WINCOLOR_LCD_FG, WINCOLOR_LCD_SHADOW};
static const u8 sSelectModeTextColors[] = {WINCOLOR_SELECT_BG, WINCOLOR_SELECT_FG, WINCOLOR_SELECT_SHADOW};
static const u8 sForcedModeTextColors[] = {WINCOLOR_FORCED_BG, WINCOLOR_FORCED_FG, WINCOLOR_FORCED_SHADOW};
static const u8 sBikeModeTextColors[] = {WINCOLOR_BIKE_BG, WINCOLOR_FORCED_FG, WINCOLOR_TEXT_FG};

static const u8 sText_Select[] = _("SELECT");
static const u8 sText_Forced[] = _("FORCED");
static const u8 sText_Start[] = _("START");
static const u8 sText_Bike[] = _("BIKE");
static const u8 sText_Off[] = _("OFF");
static const u8 sText_NoSignal[] = _("NO SIGNAL");
static const u8 sText_NoStation[] = _("·  ·  ·");
static const u8 sText_AM[] = _("AM");
static const u8 sText_PM[] = _("PM");

static const struct CompressedSpriteSheet sNeedleSpriteSheet = {sRadioNeedle_Gfx, 0x40, GFXTAG_NEEDLE};

static const struct SpritePalette sNeedleSpritePalettes[] =
{
    {sRadioNeedle_Pal, PALTAG_NEEDLE},
    {}
};

static const struct OamData sNeedleOamData =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(8x16),
    .x = 0,
    .size = SPRITE_SIZE(8x16),
    .tileNum = 0,
    .priority = 1,
    .paletteNum = 0,
};

static const struct SpriteTemplate sNeedleSpriteTemplate =
{
    .tileTag = GFXTAG_NEEDLE,
    .paletteTag = PALTAG_NEEDLE,
    .oam = &sNeedleOamData,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

bool32 PokenavCallback_Init_Radio(void)
{
    struct Pokenav_Radio *radio = AllocSubstruct(POKENAV_SUBSTRUCT_RADIO, sizeof(struct Pokenav_Radio));
    if (radio == NULL)
        return FALSE;

    radio->look = (Radio_GetRegion() == RADIO_REGION_HOENN) ? RADIO_LOOK_POKENAV : RADIO_LOOK_POKEGEAR;
    radio->station = RADIO_STATION_NONE;
    radio->selection = 0;
    radio->tuneTimer = 0;
    radio->updateTaskId = TASK_NONE;
    radio->needle = NULL;
    radio->textState = TEXT_IDLE;
    radio->broadcastId = 0xFF;
    radio->meterTimer = 0;
    radio->meterIdle = FALSE;
    radio->meterSeed = gMain.vblankCounter1;
    memset(radio->meterLevels, 0, sizeof(radio->meterLevels));
    radio->callback = HandleRadioInput;
    return TRUE;
}

u32 GetRadioCallback(void)
{
    struct Pokenav_Radio *radio = GetSubstructPtr(POKENAV_SUBSTRUCT_RADIO);
    return radio->callback(radio);
}

void FreeRadioSubstruct1(void)
{
    FreePokenavSubstruct(POKENAV_SUBSTRUCT_RADIO);
}

bool32 OpenPokenavRadio(void)
{
    struct Pokenav_Radio *radio = GetSubstructPtr(POKENAV_SUBSTRUCT_RADIO);
    radio->loopedTaskId = CreateLoopedTask(LoopedTask_OpenRadio, 1);
    return TRUE;
}

void CreateRadioLoopedTask(s32 index)
{
    struct Pokenav_Radio *radio = GetSubstructPtr(POKENAV_SUBSTRUCT_RADIO);
    radio->loopedTaskId = CreateLoopedTask(sRadioLoopTaskFuncs[index], 1);
}

bool32 IsRadioLoopedTaskActive(void)
{
    struct Pokenav_Radio *radio = GetSubstructPtr(POKENAV_SUBSTRUCT_RADIO);
    return IsLoopedTaskActive(radio->loopedTaskId);
}

void FreeRadioSubstruct2(void)
{
    s32 i;
    struct Pokenav_Radio *radio = GetSubstructPtr(POKENAV_SUBSTRUCT_RADIO);

    if (radio->updateTaskId != TASK_NONE)
        DestroyTask(radio->updateTaskId);
    DeactivateAllTextPrinters();
    for (i = 0; i < WIN_COUNT; i++)
        RemoveWindow(radio->windowIds[i]);
    if (radio->needle != NULL)
        DestroySprite(radio->needle);
    FreeSpriteTilesByTag(GFXTAG_NEEDLE);
    FreeSpritePaletteByTag(PALTAG_NEEDLE);
}

static u32 HandleRadioInput(struct Pokenav_Radio *radio)
{
    if (JOY_REPEAT(DPAD_LEFT))
    {
        MoveNeedle(radio, -1);
        return RADIO_FUNC_NONE;
    }
    if (JOY_REPEAT(DPAD_RIGHT))
    {
        MoveNeedle(radio, 1);
        return RADIO_FUNC_NONE;
    }
    if (JOY_NEW(DPAD_UP))
    {
        SetBand(radio, FALSE);
        return RADIO_FUNC_NONE;
    }
    if (JOY_NEW(DPAD_DOWN))
    {
        SetBand(radio, TRUE);
        return RADIO_FUNC_NONE;
    }
    if (JOY_NEW(SELECT_BUTTON))
    {
        PlaySE(SE_CLICK);
        Radio_SetForcedMode(!Radio_GetForcedMode());
        DrawModeBadge(radio);
        return RADIO_FUNC_NONE;
    }
    if (JOY_NEW(START_BUTTON))
    {
        if (Radio_ToggleBikeSongLock())
        {
            PlaySE(SE_CLICK);
            DrawBikeBadge(radio);
        }
        else
        {
            PlaySE(SE_FAILURE);
        }
        return RADIO_FUNC_NONE;
    }
    if (JOY_NEW(A_BUTTON))
    {
        u32 station = Radio_GetStationAt(radio->selection);

        if (radio->tuneTimer != 0)
        {
            // (it's about to turn on or off by itself)
        }
        else if (Radio_GetPlayingStation() != RADIO_STATION_NONE)
        {
            PlaySE(SE_SELECT);
            Radio_TurnOff();
            SetShownStation(radio, RADIO_STATION_NONE);
        }
        else if (station != RADIO_STATION_NONE)
        {
            PlaySE(SE_SELECT);
            Radio_TuneIn(station, FALSE);
            SetShownStation(radio, station);
        }
        else
        {
            PlaySE(SE_FAILURE);
        }
        return RADIO_FUNC_NONE;
    }
    if (JOY_NEW(B_BUTTON))
    {
        if (radio->tuneTimer != 0)
            FinishTuning(radio);
        radio->callback = GetExitRadioMenuId;
        return RADIO_FUNC_EXIT;
    }
    return RADIO_FUNC_NONE;
}

static u32 GetExitRadioMenuId(struct Pokenav_Radio *radio)
{
    return POKENAV_MAIN_MENU_CURSOR_ON_RADIO;
}

static u32 LoopedTask_OpenRadio(s32 state)
{
    struct Pokenav_Radio *radio = GetSubstructPtr(POKENAV_SUBSTRUCT_RADIO);
    const struct RadioLook *look = &sRadioLooks[radio->look];

    switch (state)
    {
    case 0:
        HideBg(1);
        HideBg(2);
        HideBg(3);
        InitBgTemplates(sRadioBgTemplates, ARRAY_COUNT(sRadioBgTemplates));
        ChangeBgX(1, 0, BG_COORD_SET);
        ChangeBgY(1, 0, BG_COORD_SET);
        ChangeBgX(2, 0, BG_COORD_SET);
        ChangeBgY(2, 0, BG_COORD_SET);
        // BG1 is only windows: everywhere else shows its first tile. With the windows' palette,
        // which fades with the screen: the main menu loads its own tiles there while it's dark.
        RequestDma3Fill(0, (void *)BG_CHAR_ADDR(1), TILE_SIZE_4BPP, 1);
        CpuFill16(1 << 12, radio->tilemapBuffer, sizeof(radio->tilemapBuffer));
        SetBgTilemapBuffer(1, radio->tilemapBuffer);
        DecompressAndCopyTileDataToVram(2, look->tiles, 0, 0, 0);
        DecompressAndCopyTileDataToVram(2, look->tilemap, 0, 0, 1);
        CopyPaletteIntoBufferUnfaded(look->windowsPalette, BG_PLTT_ID(1), PLTT_SIZE_4BPP);
        CopyPaletteIntoBufferUnfaded(look->palette, BG_PLTT_ID(2), PLTT_SIZE_4BPP);
        return LT_INC_AND_PAUSE;
    case 1:
        if (FreeTempTileDataBuffersIfPossible())
            return LT_PAUSE;
        gTextFlags.autoScroll = FALSE;
        gTextFlags.canABSpeedUpPrint = FALSE;
        AddRadioWindows(radio);
        CreateNeedleSprite(radio);
        OpenDial(radio);
        radio->updateTaskId = CreateTask(Task_UpdateRadio, 2);
        return LT_INC_AND_PAUSE;
    case 2:
        if (IsDma3ManagerBusyWithBgCopy())
            return LT_PAUSE;
        ShowBg(1);
        ShowBg(2);
        PokenavFadeScreen(POKENAV_FADE_FROM_BLACK);
        LoadLeftHeaderGfxForIndex(POKENAV_GFX_RADIO_MENU);
        ShowLeftHeaderGfx(POKENAV_GFX_RADIO_MENU, TRUE, FALSE);
        return LT_INC_AND_PAUSE;
    case 3:
        if (IsPaletteFadeActive())
            return LT_PAUSE;
        if (AreLeftHeaderSpritesMoving())
            return LT_PAUSE;
        break;
    }
    return LT_FINISH;
}

static u32 LoopedTask_ExitRadio(s32 state)
{
    switch (state)
    {
    case 0:
        PlaySE(SE_SELECT);
        PokenavFadeScreen(POKENAV_FADE_TO_BLACK);
        SlideMenuHeaderDown();
        return LT_INC_AND_PAUSE;
    case 1:
        if (IsPaletteFadeActive())
            return LT_PAUSE;
        if (MainMenuLoopedTaskIsBusy())
            return LT_PAUSE;
        SetLeftHeaderSpritesInvisibility();
        break;
    }
    return LT_FINISH;
}

static void AddRadioWindows(struct Pokenav_Radio *radio)
{
    s32 i;
    static const u8 sFillColors[WIN_COUNT] =
    {
        [WIN_METER]   = WINCOLOR_LCD_BG,
        [WIN_MODE]    = WINCOLOR_SELECT_BG,
        [WIN_BIKE]    = WINCOLOR_SELECT_BG,
        [WIN_STATION] = WINCOLOR_LCD_BG,
        [WIN_TEXT]    = WINCOLOR_TEXT_BG,
        [WIN_BAND]    = WINCOLOR_LCD_BG,
    };

    for (i = 0; i < WIN_COUNT; i++)
    {
        radio->windowIds[i] = AddWindow(&sRadioWindowTemplates[i]);
        FillWindowPixelBuffer(radio->windowIds[i], PIXEL_FILL(sFillColors[i]));
        PutWindowTilemap(radio->windowIds[i]);
    }
    DrawModeBadge(radio);
    DrawBikeBadge(radio);
    DrawBand(radio);
    DrawMeter(radio);
    for (i = 0; i < WIN_COUNT; i++)
        CopyWindowToVram(radio->windowIds[i], COPYWIN_FULL);
}

static void CreateNeedleSprite(struct Pokenav_Radio *radio)
{
    u8 spriteId;

    LoadCompressedSpriteSheet(&sNeedleSpriteSheet);
    Pokenav_AllocAndLoadPalettes(sNeedleSpritePalettes);
    spriteId = CreateSprite(&sNeedleSpriteTemplate, NEEDLE_X(0), NEEDLE_Y, 0);
    if (spriteId != MAX_SPRITES)
        radio->needle = &gSprites[spriteId];
}

static void PrintCentered(u8 windowId, const u8 *colors, const u8 *str)
{
    s32 x = (gWindows[windowId].window.width * 8 - GetStringWidth(FONT_NORMAL, str, 0)) / 2;

    FillWindowPixelBuffer(windowId, PIXEL_FILL(colors[0]));
    AddTextPrinterParameterized3(windowId, FONT_NORMAL, x, 1, colors, TEXT_SKIP_DRAW, str);
    CopyWindowToVram(windowId, COPYWIN_GFX);
}

static void DrawModeBadge(struct Pokenav_Radio *radio)
{
    if (Radio_GetForcedMode())
        PrintCentered(radio->windowIds[WIN_MODE], sForcedModeTextColors, sText_Forced);
    else
        PrintCentered(radio->windowIds[WIN_MODE], sSelectModeTextColors, sText_Select);
}

static void DrawBikeBadge(struct Pokenav_Radio *radio)
{
    if (Radio_IsBikeSongLocked())
        PrintCentered(radio->windowIds[WIN_BIKE], sBikeModeTextColors, sText_Bike);
    else
        PrintCentered(radio->windowIds[WIN_BIKE], sSelectModeTextColors, sText_Start);
}

static void DrawBand(struct Pokenav_Radio *radio)
{
    PrintCentered(radio->windowIds[WIN_BAND], sStationTextColors, Radio_IsNightBand() ? sText_PM : sText_AM);
}

// AM or PM. A song that's playing carries on as its other version (the game does that as night
// falls, see UpdateMapMusicForTimeOfDay).
static void SetBand(struct Pokenav_Radio *radio, bool32 night)
{
    if (Radio_IsNightBand() == night)
        return;

    PlaySE(SE_CLICK);
    Radio_SetNightBand(night);
    DrawBand(radio);
}

static void ClearBroadcast(struct Pokenav_Radio *radio)
{
    DeactivateAllTextPrinters();
    radio->textState = TEXT_IDLE;
    FillWindowPixelBuffer(radio->windowIds[WIN_TEXT], PIXEL_FILL(WINCOLOR_TEXT_BG));
}

static void StartBroadcast(struct Pokenav_Radio *radio)
{
    u32 id = 0;
    u32 count = Radio_GetNumBroadcasts(radio->station);

    // Any of the station's broadcasts but the one that just ended
    if (count > 1)
    {
        do
        {
            id = Random() % count;
        } while (id == radio->broadcastId);
    }

    ClearBroadcast(radio);
    CopyWindowToVram(radio->windowIds[WIN_TEXT], COPYWIN_GFX);
    radio->broadcastId = id;
    radio->nextLine = Radio_BufferBroadcast(radio->station, id);
    radio->linesShown = 0;
    radio->textState = TEXT_NEXT_LINE;
}

// Shows a station as the one playing, or with RADIO_STATION_NONE that nothing is
static void SetShownStation(struct Pokenav_Radio *radio, u32 station)
{
    u32 stationHere = Radio_GetStationAt(radio->selection);
    const u8 *name;

    radio->station = station;
    radio->broadcastId = 0xFF;
    if (station != RADIO_STATION_NONE)
    {
        PrintCentered(radio->windowIds[WIN_STATION], sStationTextColors, Radio_GetStationName(station));
        StartBroadcast(radio);
        return;
    }

    ClearBroadcast(radio);
    if (stationHere != RADIO_STATION_NONE)
    {
        // The station the needle is on: about to play, or turned off
        name = (radio->tuneTimer != 0) ? Radio_GetStationName(stationHere) : sText_Off;
    }
    else if (Radio_HasSignal())
    {
        name = sText_NoStation;
    }
    else
    {
        name = sText_NoSignal;
        AddTextPrinterParameterized3(radio->windowIds[WIN_TEXT], FONT_NORMAL, TEXT_X, 1, sBroadcastTextColors, TEXT_SKIP_DRAW, gText_RadioNoSignal);
    }
    PrintCentered(radio->windowIds[WIN_STATION], sStationTextColors, name);
    CopyWindowToVram(radio->windowIds[WIN_TEXT], COPYWIN_GFX);
}

// Puts the needle where the radio is playing. If it's off, where the dial was left (or on the
// region's first station, if there's nothing there) and turns it on.
static void OpenDial(struct Pokenav_Radio *radio)
{
    u32 station = Radio_GetPlayingStation();

    if (station != RADIO_STATION_NONE)
    {
        // (it may be a station from elsewhere, still playing in the FORCED mode)
        radio->selection = Radio_GetStationSelection(station);
    }
    else
    {
        radio->selection = Radio_GetSelection();
        station = Radio_GetStationAt(radio->selection);
        if (station == RADIO_STATION_NONE)
        {
            u32 home = Radio_GetHomeSelection();

            if (Radio_GetStationAt(home) != RADIO_STATION_NONE)
            {
                radio->selection = home;
                station = Radio_GetStationAt(home);
            }
        }
        if (station != RADIO_STATION_NONE)
            Radio_TuneIn(station, FALSE);
    }
    Radio_SetSelection(radio->selection);
    if (radio->needle != NULL)
        radio->needle->x = NEEDLE_X(radio->selection);
    SetShownStation(radio, station);
}

// Left and Right. Nothing changes but the needle until it has stayed put for a moment.
static void MoveNeedle(struct Pokenav_Radio *radio, s32 delta)
{
    s32 selection = radio->selection + delta;

    if (selection < 0 || selection > RADIO_SELECTION_MAX)
        return;

    PlaySE(SE_DEX_SCROLL);
    radio->selection = selection;
    radio->tuneTimer = TUNE_FRAMES;
    SetShownStation(radio, RADIO_STATION_NONE);
}

// Tunes to the station the needle has come to rest on: on its next song, the needle having
// been moved there. With no station there the radio is off.
static void FinishTuning(struct Pokenav_Radio *radio)
{
    u32 station = Radio_GetStationAt(radio->selection);

    radio->tuneTimer = 0;
    Radio_SetSelection(radio->selection);
    if (station != RADIO_STATION_NONE)
        Radio_TuneIn(station, TRUE);
    else
        Radio_TurnOff();
    SetShownStation(radio, station);
}

// Buffers the broadcast's next line. FALSE when there are no more.
static bool32 BufferNextLine(struct Pokenav_Radio *radio)
{
    const u8 *src = radio->nextLine;
    u32 length = 0;

    if (*src == EOS)
        return FALSE;

    while (*src != EOS && *src != CHAR_NEWLINE && *src != CHAR_PROMPT_SCROLL && *src != CHAR_PROMPT_CLEAR)
    {
        if (length < sizeof(radio->lineBuffer) - 1)
            radio->lineBuffer[length++] = *src;
        src++;
    }
    radio->lineBuffer[length] = EOS;
    if (*src != EOS)
        src++;
    radio->nextLine = src;
    return TRUE;
}

static void PrintBufferedLine(struct Pokenav_Radio *radio, u32 row)
{
    AddTextPrinterParameterized3(radio->windowIds[WIN_TEXT], FONT_NORMAL, TEXT_X, row * TEXT_LINE_HEIGHT + 1,
                                 sBroadcastTextColors, TEXT_PRINT_SPEED, radio->lineBuffer);
    radio->textTimer = 0;
    radio->textState = TEXT_PRINTING;
}

static void UpdateBroadcast(struct Pokenav_Radio *radio)
{
    u8 windowId = radio->windowIds[WIN_TEXT];

    switch (radio->textState)
    {
    case TEXT_NEXT_LINE:
        if (!BufferNextLine(radio))
        {
            radio->textTimer = 0;
            radio->textState = TEXT_END;
        }
        else if (radio->linesShown < 2)
        {
            PrintBufferedLine(radio, radio->linesShown++);
        }
        else
        {
            radio->scrollLeft = TEXT_LINE_HEIGHT;
            radio->textState = TEXT_SCROLL;
        }
        break;
    case TEXT_SCROLL:
        ScrollWindow(windowId, 0, TEXT_SCROLL_SPEED, PIXEL_FILL(WINCOLOR_TEXT_BG));
        CopyWindowToVram(windowId, COPYWIN_GFX);
        radio->scrollLeft -= TEXT_SCROLL_SPEED;
        if (radio->scrollLeft == 0)
            PrintBufferedLine(radio, 1);
        break;
    case TEXT_PRINTING:
        RunTextPrinters();
        if (radio->textTimer < TEXT_LINE_FRAMES)
            radio->textTimer++;
        else if (!IsTextPrinterActive(windowId))
            radio->textState = TEXT_NEXT_LINE;
        break;
    case TEXT_END:
        if (++radio->textTimer >= TEXT_END_FRAMES)
            StartBroadcast(radio);
        break;
    }
}

// The level meter: bars of lights, each a row of the window with a blank row above it
static void DrawMeter(struct Pokenav_Radio *radio)
{
    s32 i, x, y, lit;
    u8 windowId = radio->windowIds[WIN_METER];

    for (i = 0; i < METER_BARS; i++)
    {
        x = i * METER_BAR_PITCH;
        FillWindowPixelRect(windowId, PIXEL_FILL(WINCOLOR_METER_UNLIT), x, 1, METER_BAR_WIDTH, METER_LEVELS * 2 - 1);
        lit = min(radio->meterLevels[i], METER_PEAK_LEVEL);
        if (lit != 0)
        {
            y = (METER_LEVELS - lit) * 2 + 1;
            FillWindowPixelRect(windowId, PIXEL_FILL(WINCOLOR_LCD_FG), x, y, METER_BAR_WIDTH, METER_LEVELS * 2 - y);
        }
        if (radio->meterLevels[i] > METER_PEAK_LEVEL)
        {
            y = (METER_LEVELS - radio->meterLevels[i]) * 2 + 1;
            FillWindowPixelRect(windowId, PIXEL_FILL(WINCOLOR_METER_PEAK), x, y, METER_BAR_WIDTH, (METER_LEVELS - METER_PEAK_LEVEL) * 2 - y);
        }
    }
    for (y = 2; y < METER_LEVELS * 2; y += 2)
        FillWindowPixelRect(windowId, PIXEL_FILL(WINCOLOR_LCD_BG), 0, y, METER_BARS * METER_BAR_PITCH, 1);
}

// The lights jump about while a station is on, and fall back to nothing when none is
static void UpdateMeter(struct Pokenav_Radio *radio)
{
    s32 i;
    bool32 anyLit = FALSE;

    if (++radio->meterTimer < METER_FRAMES)
        return;
    radio->meterTimer = 0;

    for (i = 0; i < METER_BARS; i++)
    {
        u32 level = 0;

        if (radio->station != RADIO_STATION_NONE)
        {
            radio->meterSeed = ISO_RANDOMIZE1(radio->meterSeed);
            level = (radio->meterSeed >> 16) & 0xFF;
            // Mostly low, now and then up to the top
            if (level < 0xC0)
                level = 1 + level % 4;
            else
                level = 4 + level % (METER_LEVELS - 3);
        }
        if (level > radio->meterLevels[i])
            radio->meterLevels[i] = level;
        else if (radio->meterLevels[i] != 0)
            radio->meterLevels[i]--;
        if (radio->meterLevels[i] != 0)
            anyLit = TRUE;
    }

    if (anyLit || !radio->meterIdle)
    {
        DrawMeter(radio);
        CopyWindowToVram(radio->windowIds[WIN_METER], COPYWIN_GFX);
    }
    radio->meterIdle = !anyLit;
}

// The needle slides to its selection
static void UpdateNeedle(struct Pokenav_Radio *radio)
{
    s32 distance;

    if (radio->needle == NULL)
        return;

    distance = NEEDLE_X(radio->selection) - radio->needle->x;
    if (distance > 2 || distance < -2)
        radio->needle->x += distance / 2;
    else if (distance > 0)
        radio->needle->x++;
    else if (distance < 0)
        radio->needle->x--;
}

static void Task_UpdateRadio(u8 taskId)
{
    struct Pokenav_Radio *radio = GetSubstructPtr(POKENAV_SUBSTRUCT_RADIO);

    if (radio->tuneTimer != 0 && --radio->tuneTimer == 0)
        FinishTuning(radio);
    UpdateBroadcast(radio);
    UpdateMeter(radio);
    UpdateNeedle(radio);
    // (the song follows the AM/PM switch; the overworld does this for the time of day)
    UpdateMapMusicForTimeOfDay();
}

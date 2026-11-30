#include "global.h"
#include "event_data.h"
#include "field_player_avatar.h"
#include "overworld.h"
#include "radio.h"
#include "sound.h"
#include "string_util.h"
#include "tv.h"
#include "constants/map_types.h"
#include "constants/region_map_sections.h"
#include "constants/songs.h"

// The radio of the PokeNav (src/pokenav_radio.c shows it).
//
// Its dial has the selections 0 to RADIO_SELECTION_MAX. The stations on it depend on where the
// player is: Hoenn has its own, and Johto and Kanto keep the ones of Heart-n-Soul's Radio item.
// The swarm report is on in every region, and tells of that region's swarm.
//
// A station plays a song, or one of a list: tuning away from it and back gets the next one. The
// songs of Hoenn's lists have night versions, which the dial's AM/PM switch picks instead of the
// time of day (GetTimeOfDayMusic). Where the dial was left and how the switch is set are kept in
// VAR_RADIO_DIAL.
//
// While the radio is on (FLAG_RADIO_ON) its song is the saved music, like the Bike's, so it too
// gives way to the next location's. In the FORCED mode (FLAG_RADIO_FORCED) it plays on instead,
// wherever the player goes and whatever they ride: see the callers of Radio_IsForced and
// Radio_KeepSavedMusic.
//
// Its BIKE mode has to do with the Bike rather than the radio: it locks the Bike's song to the one
// playing when it's set (VAR_RADIO_BIKE_SONG), which the Bike then plays in place of its own.

#include "data/text/radio.h"

// VAR_RADIO_DIAL. (The var had another use once: without the mark it's taken as not set.)
#define DIAL_SELECTION_MASK 0x001F
#define DIAL_NIGHT_BAND     0x0080
#define DIAL_MARK           0x5200
#define DIAL_MARK_MASK      0xFF00

#define TITLE_LENGTH 20

struct RadioSong
{
    u16 song;
    u8 title[TITLE_LENGTH];
};

struct RadioStation
{
    u8 selection;
    u8 numSongs;
    u8 numBroadcasts;
    const u8 *name;
    const struct RadioSong *songs;
    const u8 *const *broadcasts;
    const u8 *const *altBroadcasts; // The swarm report's, for when there's no swarm
};

const u8 gText_RadioNoSignal[] = _("There's no signal here.\nTry somewhere else.");

static const u8 sText_SwarmReport[] = _("SWARM REPORT");
static const u8 sText_DevonRadio[] = _("DEVON RADIO");
static const u8 sText_GabbyAndTy[] = _("GABBY & TY");
static const u8 sText_BattleFrontier[] = _("BATTLE FRONTIER");
static const u8 sText_HoennSound[] = _("HOENN SOUND");
static const u8 sText_OaksTalk[] = _("OAK's POKéMON TALK");
static const u8 sText_TeamRocket[] = _("TEAM ROCKET");
static const u8 sText_Unown[] = _("?????");
static const u8 sText_PokeFlute[] = _("POKé FLUTE");

// A song can only be on one station's list: it's how the station playing is told

static const struct RadioSong sSongs_Swarm[] = {{MUS_HG_RADIO_MARCH, _("")}};
static const struct RadioSong sSongs_HoennSound[] = {{MUS_HG_RADIO_ROUTE101, _("")}};
static const struct RadioSong sSongs_OaksTalk[] = {{MUS_HG_RADIO_OAK, _("")}};
static const struct RadioSong sSongs_Rocket[] = {{MUS_HG_RADIO_ROCKET, _("")}};
static const struct RadioSong sSongs_Unown[] = {{MUS_HG_RADIO_UNOWN, _("")}};
static const struct RadioSong sSongs_PokeFlute[] = {{MUS_HG_RADIO_POKE_FLUTE, _("")}};

static const struct RadioSong sSongs_Devon[] =
{
    {MUS_LITTLEROOT,  _("LITTLEROOT TOWN")},
    {MUS_OLDALE,      _("OLDALE TOWN")},
    {MUS_PETALBURG,   _("PETALBURG CITY")},
    {MUS_RUSTBORO,    _("RUSTBORO CITY")},
    {MUS_DEWFORD,     _("DEWFORD TOWN")},
    {MUS_SLATEPORT,   _("SLATEPORT CITY")},
    {MUS_VERDANTURF,  _("VERDANTURF TOWN")},
    {MUS_FALLARBOR,   _("FALLARBOR TOWN")},
    {MUS_FORTREE,     _("FORTREE CITY")},
    {MUS_LILYCOVE,    _("LILYCOVE CITY")},
    {MUS_SOOTOPOLIS,  _("SOOTOPOLIS CITY")},
    {MUS_EVER_GRANDE, _("EVER GRANDE CITY")},
};

static const struct RadioSong sSongs_GabbyAndTy[] =
{
    {MUS_ROUTE101,           _("ROUTE 101")},
    {MUS_PETALBURG_WOODS,    _("PETALBURG WOODS")},
    {MUS_ROUTE104,           _("ROUTE 104")},
    {MUS_ROUTE110,           _("ROUTE 110")},
    {MUS_CYCLING,            _("CYCLING ROAD")},
    {MUS_TRICK_HOUSE,        _("TRICK HOUSE")},
    {MUS_MT_CHIMNEY,         _("MT. CHIMNEY")},
    {MUS_CABLE_CAR,          _("CABLE CAR")},
    {MUS_ROUTE113,           _("ROUTE 113")},
    {MUS_DESERT,             _("THE DESERT")},
    {MUS_ROUTE119,           _("ROUTE 119")},
    {MUS_CAVE_OF_ORIGIN,     _("METEOR FALLS")},
    {MUS_ROUTE120,           _("ROUTE 120")},
    {MUS_SAFARI_ZONE,        _("SAFARI ZONE")},
    {MUS_MT_PYRE,            _("MT. PYRE")},
    {MUS_MT_PYRE_EXTERIOR,   _("MT. PYRE SUMMIT")},
    {MUS_ROUTE122,           _("ROUTE 122")},
    {MUS_SURF,               _("THE OPEN SEA")},
    {MUS_SAILING,            _("S.S. TIDAL")},
    {MUS_AQUA_MAGMA_HIDEOUT, _("A SECRET HIDEOUT")},
    {MUS_UNDERWATER,         _("THE SEAFLOOR")},
    {MUS_ABANDONED_SHIP,     _("ABANDONED SHIP")},
    {MUS_SEALED_CHAMBER,     _("SEALED CHAMBER")},
    {MUS_VICTORY_ROAD,       _("VICTORY ROAD")},
};

static const struct RadioSong sSongs_Frontier[] =
{
    {MUS_B_FRONTIER,        _("BATTLE FRONTIER")},
    {MUS_B_TOWER,           _("BATTLE TOWER")},
    {MUS_B_DOME_LOBBY,      _("BATTLE DOME LOBBY")},
    {MUS_B_DOME,            _("BATTLE DOME")},
    {MUS_B_PALACE,          _("BATTLE PALACE")},
    {MUS_B_ARENA,           _("BATTLE ARENA")},
    {MUS_B_FACTORY,         _("BATTLE FACTORY")},
    {MUS_B_PIKE,            _("BATTLE PIKE")},
    {MUS_B_PYRAMID,         _("BATTLE PYRAMID")},
    {MUS_B_PYRAMID_TOP,     _("PYRAMID SUMMIT")},
    {MUS_B_TOWER_RS,        _("BATTLE TENT")},
    {MUS_VS_FRONTIER_BRAIN, _("FRONTIER BRAIN")},
};

#define STATION(_selection, _name, _songs, _broadcasts) \
    .selection = _selection,                            \
    .numSongs = ARRAY_COUNT(_songs),                    \
    .numBroadcasts = ARRAY_COUNT(_broadcasts),          \
    .name = _name,                                      \
    .songs = _songs,                                    \
    .broadcasts = _broadcasts

static const struct RadioStation sStations[RADIO_STATION_COUNT] =
{
    [RADIO_STATION_SWARM]        = {STATION(5,  sText_SwarmReport,    sSongs_Swarm,      sBroadcasts_Swarm), .altBroadcasts = sBroadcasts_NoSwarm},
    [RADIO_STATION_DEVON]        = {STATION(10, sText_DevonRadio,     sSongs_Devon,      sBroadcasts_Devon)},
    [RADIO_STATION_GABBY_AND_TY] = {STATION(12, sText_GabbyAndTy,     sSongs_GabbyAndTy, sBroadcasts_GabbyTy)},
    [RADIO_STATION_FRONTIER]     = {STATION(15, sText_BattleFrontier, sSongs_Frontier,   sBroadcasts_Frontier)},
    [RADIO_STATION_HOENN_SOUND]  = {STATION(20, sText_HoennSound,     sSongs_HoennSound, sBroadcasts_HoennSound)},
    [RADIO_STATION_OAKS_TALK]    = {STATION(4,  sText_OaksTalk,       sSongs_OaksTalk,   sBroadcasts_OaksTalk)},
    [RADIO_STATION_ROCKET]       = {STATION(4,  sText_TeamRocket,     sSongs_Rocket,     sBroadcasts_Rocket)},
    [RADIO_STATION_UNOWN]        = {STATION(13, sText_Unown,          sSongs_Unown,      sBroadcasts_Unown)},
    [RADIO_STATION_POKE_FLUTE]   = {STATION(20, sText_PokeFlute,      sSongs_PokeFlute,  sBroadcasts_PokeFlute)},
};

// The stations of each region, the first being the one the dial starts on there
static const u8 sLineup_Hoenn[] = {RADIO_STATION_HOENN_SOUND, RADIO_STATION_SWARM, RADIO_STATION_DEVON, RADIO_STATION_GABBY_AND_TY, RADIO_STATION_FRONTIER};
static const u8 sLineup_Johto[] = {RADIO_STATION_OAKS_TALK, RADIO_STATION_SWARM};
static const u8 sLineup_Kanto[] = {RADIO_STATION_POKE_FLUTE, RADIO_STATION_SWARM};

// The song each station is at in its list, for as long as the game is on
static EWRAM_DATA u8 sSongIds[RADIO_STATION_COUNT] = {0};
static EWRAM_DATA u16 sStationsHeard = 0;

u32 Radio_GetRegion(void)
{
    mapsec_u16_t mapSec = gMapHeader.regionMapSectionId;

    if (mapSec >= KANTO_MAPSEC_START && mapSec <= KANTO_MAPSEC_END)
        return RADIO_REGION_KANTO;
    // The Kanto side of the routes to the Indigo Plateau
    if (mapSec == MAPSEC_ROUTE_26 || mapSec == MAPSEC_ROUTE_27)
        return RADIO_REGION_KANTO;
    if (mapSec >= MAPSEC_MT_SILVER && mapSec <= MAPSEC_TOHJO_FALLS)
        return RADIO_REGION_JOHTO;
    return RADIO_REGION_HOENN;
}

// Team Rocket broadcasts from the Radio Tower for as long as they hold it
static bool32 IsRadioTowerTakenOver(void)
{
    return VarGet(VAR_GOLDENROD_CITY_STATE) >= 6 && !FlagGet(FLAG_HIDE_GOLDENROD_ROCKETS);
}

// Stations get through outdoors, where the location's own music can be replaced
bool32 Radio_HasSignal(void)
{
    u16 music;

    if (!Overworld_MapTypeAllowsTeleportAndFly(gMapHeader.mapType))
        return FALSE;

    music = GetLocationMusic(&gSaveBlock1Ptr->location);
    return music != MUS_ABNORMAL_WEATHER && music != MUS_NONE;
}

static const u8 *GetLineup(u32 *count)
{
    switch (Radio_GetRegion())
    {
    case RADIO_REGION_KANTO:
        *count = ARRAY_COUNT(sLineup_Kanto);
        return sLineup_Kanto;
    case RADIO_REGION_JOHTO:
        *count = ARRAY_COUNT(sLineup_Johto);
        return sLineup_Johto;
    default:
        *count = ARRAY_COUNT(sLineup_Hoenn);
        return sLineup_Hoenn;
    }
}

// The station that can be picked up at a selection of the dial where the player is, if any
u32 Radio_GetStationAt(u32 selection)
{
    u32 i, count, station;
    const u8 *lineup;

    // The Unown's signal fills the ruins, inside and out
    if (gMapHeader.regionMapSectionId == MAPSEC_RUINS_OF_ALPH && selection == sStations[RADIO_STATION_UNOWN].selection)
        return RADIO_STATION_UNOWN;

    if (!Radio_HasSignal())
        return RADIO_STATION_NONE;

    lineup = GetLineup(&count);
    for (i = 0; i < count; i++)
    {
        station = lineup[i];
        if (station == RADIO_STATION_OAKS_TALK && IsRadioTowerTakenOver())
            station = RADIO_STATION_ROCKET;
        if (sStations[station].selection == selection)
            return station;
    }
    return RADIO_STATION_NONE;
}

// Where the dial goes when it hasn't been set, or is on nothing as the radio is brought out
u32 Radio_GetHomeSelection(void)
{
    u32 count;

    if (gMapHeader.regionMapSectionId == MAPSEC_RUINS_OF_ALPH && !Radio_HasSignal())
        return sStations[RADIO_STATION_UNOWN].selection;
    return sStations[GetLineup(&count)[0]].selection;
}

static bool32 IsDialSet(u16 dial)
{
    return (dial & DIAL_MARK_MASK) == DIAL_MARK && (dial & DIAL_SELECTION_MASK) <= RADIO_SELECTION_MAX;
}

u32 Radio_GetSelection(void)
{
    u16 dial = VarGet(VAR_RADIO_DIAL);

    if (!IsDialSet(dial))
        return Radio_GetHomeSelection();
    return dial & DIAL_SELECTION_MASK;
}

static void SetDial(u32 selection, bool32 night)
{
    VarSet(VAR_RADIO_DIAL, DIAL_MARK | (night ? DIAL_NIGHT_BAND : 0) | selection);
}

void Radio_SetSelection(u32 selection)
{
    if (selection <= RADIO_SELECTION_MAX)
        SetDial(selection, Radio_IsNightBand());
}

// The dial's AM/PM switch: PM plays the night versions of the songs that have one
bool32 Radio_IsNightBand(void)
{
    u16 dial = VarGet(VAR_RADIO_DIAL);

    return IsDialSet(dial) && (dial & DIAL_NIGHT_BAND);
}

void Radio_SetNightBand(bool32 night)
{
    SetDial(Radio_GetSelection(), night);
}

// The place of a song in a station's list, or its number of songs if it's not on it
static u32 FindSong(u32 station, u16 song)
{
    u32 i;

    for (i = 0; i < sStations[station].numSongs; i++)
    {
        if (sStations[station].songs[i].song == song)
            break;
    }
    return i;
}

// The station that's on, if any. (The saved music alone doesn't tell: the Bike may be playing a
// station's song it has been locked to.)
u32 Radio_GetPlayingStation(void)
{
    u32 i;
    u16 song = gSaveBlock1Ptr->savedMusic;

    if (song != MUS_DUMMY && FlagGet(FLAG_RADIO_ON))
    {
        for (i = RADIO_STATION_NONE + 1; i < RADIO_STATION_COUNT; i++)
        {
            if (FindSong(i, song) != sStations[i].numSongs)
                return i;
        }
    }
    return RADIO_STATION_NONE;
}

// Whether a song is playing because the radio is: such a song goes by the AM/PM switch
bool32 Radio_IsPlayingSong(u16 song)
{
    return song != MUS_DUMMY && song == gSaveBlock1Ptr->savedMusic && FlagGet(FLAG_RADIO_ON);
}

// The song of its list a station is at: the one it's playing, or was when it was last heard
static u32 GetSongId(u32 station)
{
    if (Radio_GetPlayingStation() == station)
        return FindSong(station, gSaveBlock1Ptr->savedMusic);
    if (sSongIds[station] < sStations[station].numSongs)
        return sSongIds[station];
    return 0;
}

// Before the radio goes off or to another station: where the one playing was in its list
static void RememberPlayingSong(void)
{
    u32 station = Radio_GetPlayingStation();

    if (station != RADIO_STATION_NONE)
    {
        sSongIds[station] = FindSong(station, gSaveBlock1Ptr->savedMusic);
        sStationsHeard |= 1 << station;
    }
}

// Starts a station, on the song it was at. With nextSong, on the one after it in its list instead
// if the station has been heard since the game was turned on.
void Radio_TuneIn(u32 station, bool32 nextSong)
{
    const struct RadioStation *info = &sStations[station];
    u32 id;
    u16 song;

    if (station == RADIO_STATION_NONE || station >= RADIO_STATION_COUNT)
        return;

    RememberPlayingSong();
    id = GetSongId(station);
    if (nextSong && (sStationsHeard & (1 << station)))
        id++;
    if (id >= info->numSongs)
        id = 0;
    sSongIds[station] = id;
    sStationsHeard |= 1 << station;

    song = info->songs[id].song;
    FlagSet(FLAG_RADIO_ON);
    gSaveBlock1Ptr->savedMusic = song;
    // (if it's what the location was playing already, it only changes to the AM/PM switch's version)
    if (GetCurrentMapMusic() != song)
        FadeOutAndPlayNewMapMusic(song, 2);
}

void Radio_TurnOff(void)
{
    if (Radio_GetPlayingStation() == RADIO_STATION_NONE)
        return;

    RememberPlayingSong();
    FlagClear(FLAG_RADIO_ON);
    // Back to what was playing before: the Bike's song if the player is on it
    if (TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_BIKE))
        gSaveBlock1Ptr->savedMusic = Radio_GetBikeSong();
    else
        gSaveBlock1Ptr->savedMusic = MUS_DUMMY;
    Overworld_PlaySpecialMapMusic();
}

// For whatever else is about to set or clear the saved music. TRUE if the radio keeps it (it's
// playing in its FORCED mode); otherwise the radio is off from here on.
bool32 Radio_KeepSavedMusic(void)
{
    if (Radio_IsForced())
        return TRUE;

    RememberPlayingSong();
    FlagClear(FLAG_RADIO_ON);
    return FALSE;
}

// The mode the radio is set to, whether or not it's on
bool32 Radio_GetForcedMode(void)
{
    return FlagGet(FLAG_RADIO_FORCED);
}

void Radio_SetForcedMode(bool32 forced)
{
    if (forced)
        FlagSet(FLAG_RADIO_FORCED);
    else
        FlagClear(FLAG_RADIO_FORCED);
}

// Whether the radio is playing in its FORCED mode: nothing but turning it off changes the music then
bool32 Radio_IsForced(void)
{
    return FlagGet(FLAG_RADIO_FORCED) && Radio_GetPlayingStation() != RADIO_STATION_NONE;
}

// The song the Bike plays: its own, or the one the BIKE mode locked it to
u16 Radio_GetBikeSong(void)
{
    u16 song = VarGet(VAR_RADIO_BIKE_SONG);

    if (song == MUS_DUMMY)
        return MUS_CYCLING;
    return song;
}

bool32 Radio_IsBikeSongLocked(void)
{
    return VarGet(VAR_RADIO_BIKE_SONG) != MUS_DUMMY;
}

// Locks the Bike's song to whatever is playing now (a station's song, or the location's music with
// the radio off), or gives the Bike its own song back. FALSE if there's nothing playing to lock it to.
bool32 Radio_ToggleBikeSongLock(void)
{
    u16 oldBikeSong = Radio_GetBikeSong();
    u16 song = MUS_DUMMY;

    if (!Radio_IsBikeSongLocked())
    {
        // (the radio's song may still be fading in)
        if (Radio_GetPlayingStation() != RADIO_STATION_NONE)
            song = gSaveBlock1Ptr->savedMusic;
        else
            song = GetCurrentMapMusic();
        if (song == MUS_DUMMY || song == MUS_NONE)
            return FALSE;
    }
    VarSet(VAR_RADIO_BIKE_SONG, song);

    // The Bike changes its tune right away if the player is riding to it
    if (TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_BIKE)
     && Radio_GetPlayingStation() == RADIO_STATION_NONE
     && gSaveBlock1Ptr->savedMusic == oldBikeSong)
    {
        gSaveBlock1Ptr->savedMusic = Radio_GetBikeSong();
        Overworld_PlaySpecialMapMusic();
    }
    return TRUE;
}

const u8 *Radio_GetStationName(u32 station)
{
    return sStations[station].name;
}

u32 Radio_GetStationSelection(u32 station)
{
    return sStations[station].selection;
}

u32 Radio_GetNumSongs(u32 station)
{
    return sStations[station].numSongs;
}

u16 Radio_GetSong(u32 station, u32 id)
{
    return sStations[station].songs[id].song;
}

const u8 *Radio_GetSongTitle(u32 station, u32 id)
{
    return sStations[station].songs[id].title;
}

u32 Radio_GetNumBroadcasts(u32 station)
{
    return sStations[station].numBroadcasts;
}

// A broadcast as it's written. alternate: the one for when a station has nothing to report.
const u8 *Radio_GetBroadcastText(u32 station, u32 id, bool32 alternate)
{
    if (alternate && sStations[station].altBroadcasts != NULL)
        return sStations[station].altBroadcasts[id];
    return sStations[station].broadcasts[id];
}

// A broadcast as it's to be shown now (in gStringVar4): with the title of the station's song, or
// the swarm of the player's region (which this starts, if it was only announced so far)
const u8 *Radio_BufferBroadcast(u32 station, u32 id)
{
    bool32 alternate = FALSE;

    if (station == RADIO_STATION_SWARM)
        alternate = !ReportOutbreakInPlayersRegion();
    else
        StringCopy(gStringVar1, sStations[station].songs[GetSongId(station)].title);

    StringExpandPlaceholders(gStringVar4, Radio_GetBroadcastText(station, id, alternate));
    return gStringVar4;
}

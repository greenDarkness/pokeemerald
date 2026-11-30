#ifndef GUARD_RADIO_H
#define GUARD_RADIO_H

// The stations. Which of them are on the dial depends on where the player is (Radio_GetStationAt).
enum
{
    RADIO_STATION_NONE, // Off, or nothing at that selection
    RADIO_STATION_SWARM,
    RADIO_STATION_DEVON,
    RADIO_STATION_GABBY_AND_TY,
    RADIO_STATION_FRONTIER,
    RADIO_STATION_HOENN_SOUND,
    RADIO_STATION_OAKS_TALK,
    RADIO_STATION_ROCKET,
    RADIO_STATION_UNOWN,
    RADIO_STATION_POKE_FLUTE,
    RADIO_STATION_COUNT
};

// Where the player is decides the stations in reach and the look of the radio's screen
enum
{
    RADIO_REGION_HOENN, // The PokeNav
    RADIO_REGION_JOHTO, // The PokeGear
    RADIO_REGION_KANTO, // The PokeGear (the Sevii Islands too)
};

#define RADIO_SELECTION_MAX 20 // The dial's selections go from 0 to this

// What's in reach
u32 Radio_GetRegion(void);
bool32 Radio_HasSignal(void);
u32 Radio_GetStationAt(u32 selection);
u32 Radio_GetHomeSelection(void);

// The dial
u32 Radio_GetSelection(void);
void Radio_SetSelection(u32 selection);
bool32 Radio_IsNightBand(void);
void Radio_SetNightBand(bool32 night);

// Playing
u32 Radio_GetPlayingStation(void);
bool32 Radio_IsPlayingSong(u16 song);
void Radio_TuneIn(u32 station, bool32 nextSong);
void Radio_TurnOff(void);
bool32 Radio_GetForcedMode(void);
void Radio_SetForcedMode(bool32 forced);
bool32 Radio_IsForced(void);
bool32 Radio_KeepSavedMusic(void);

// The Bike's song
u16 Radio_GetBikeSong(void);
bool32 Radio_IsBikeSongLocked(void);
bool32 Radio_ToggleBikeSongLock(void);

// A station
const u8 *Radio_GetStationName(u32 station);
u32 Radio_GetStationSelection(u32 station);
u32 Radio_GetNumSongs(u32 station);
u16 Radio_GetSong(u32 station, u32 id);
const u8 *Radio_GetSongTitle(u32 station, u32 id);
u32 Radio_GetNumBroadcasts(u32 station);
const u8 *Radio_GetBroadcastText(u32 station, u32 id, bool32 alternate);
const u8 *Radio_BufferBroadcast(u32 station, u32 id);

extern const u8 gText_RadioNoSignal[];

#endif // GUARD_RADIO_H

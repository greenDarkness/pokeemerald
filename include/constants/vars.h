#ifndef GUARD_CONSTANTS_VARS_H
#define GUARD_CONSTANTS_VARS_H

#define VARS_START 0x4000

// temporary vars
// The first 0x10 vars are temporary--they are cleared every time a map is loaded.
#define TEMP_VARS_START            0x4000
#define VAR_TEMP_0                 (TEMP_VARS_START + 0x0)
#define VAR_TEMP_1                 (TEMP_VARS_START + 0x1)
#define VAR_TEMP_2                 (TEMP_VARS_START + 0x2)
#define VAR_TEMP_3                 (TEMP_VARS_START + 0x3) // Note: Used when the player checks a TV
#define VAR_TEMP_4                 (TEMP_VARS_START + 0x4)
#define VAR_TEMP_5                 (TEMP_VARS_START + 0x5)
#define VAR_TEMP_6                 (TEMP_VARS_START + 0x6)
#define VAR_TEMP_7                 (TEMP_VARS_START + 0x7)
#define VAR_TEMP_8                 (TEMP_VARS_START + 0x8)
#define VAR_TEMP_9                 (TEMP_VARS_START + 0x9)
#define VAR_TEMP_A                 (TEMP_VARS_START + 0xA)
#define VAR_TEMP_B                 (TEMP_VARS_START + 0xB)
#define VAR_TEMP_C                 (TEMP_VARS_START + 0xC)
#define VAR_TEMP_D                 (TEMP_VARS_START + 0xD)
#define VAR_TEMP_E                 (TEMP_VARS_START + 0xE)
#define VAR_TEMP_F                 (TEMP_VARS_START + 0xF)
#define TEMP_VARS_END              VAR_TEMP_F
#define NUM_TEMP_VARS              (TEMP_VARS_END - TEMP_VARS_START + 1)

// object gfx id vars
// These 0x10 vars are used to dynamically control a map object's sprite.
// For example, the rival's sprite id is dynamically set based on the player's gender.
// See VarGetObjectEventGraphicsId().
#define VAR_OBJ_GFX_ID_0           0x4010
#define VAR_OBJ_GFX_ID_1           0x4011
#define VAR_OBJ_GFX_ID_2           0x4012
#define VAR_OBJ_GFX_ID_3           0x4013
#define VAR_OBJ_GFX_ID_4           0x4014
#define VAR_OBJ_GFX_ID_5           0x4015
#define VAR_OBJ_GFX_ID_6           0x4016
#define VAR_OBJ_GFX_ID_7           0x4017
#define VAR_OBJ_GFX_ID_8           0x4018
#define VAR_OBJ_GFX_ID_9           0x4019
#define VAR_OBJ_GFX_ID_A           0x401A
#define VAR_OBJ_GFX_ID_B           0x401B
#define VAR_OBJ_GFX_ID_C           0x401C
#define VAR_OBJ_GFX_ID_D           0x401D
#define VAR_OBJ_GFX_ID_E           0x401E
#define VAR_OBJ_GFX_ID_F           0x401F

// general purpose vars
#define VAR_RECYCLE_GOODS                                0x4020
#define VAR_REPEL_STEP_COUNT                             0x4021
#define VAR_ICE_STEP_COUNT                               0x4022
#define VAR_STARTER_MON                                  0x4023 // 0=Treecko, 1=Torchic, 2=Mudkip
#define VAR_MIRAGE_RND_H                                 0x4024
#define VAR_MIRAGE_RND_L                                 0x4025
#define VAR_SECRET_BASE_MAP                              0x4026
#define VAR_CYCLING_ROAD_RECORD_COLLISIONS               0x4027
#define VAR_CYCLING_ROAD_RECORD_TIME_L                   0x4028
#define VAR_CYCLING_ROAD_RECORD_TIME_H                   0x4029
#define VAR_FRIENDSHIP_STEP_COUNTER                      0x402A
#define VAR_POISON_STEP_COUNTER                          0x402B
#define VAR_RESET_RTC_ENABLE                             0x402C
#define VAR_ENIGMA_BERRY_AVAILABLE                       0x402D
#define VAR_WONDER_NEWS_STEP_COUNTER                     0x402E
#define VAR_PP_STEP_COUNTER                              0x402F
#define VAR_FRONTIER_MANIAC_FACILITY                     0x4030
#define VAR_FRONTIER_GAMBLER_CHALLENGE                   0x4031
#define VAR_FRONTIER_GAMBLER_SET_CHALLENGE               0x4032
#define VAR_FRONTIER_GAMBLER_AMOUNT_BET                  0x4033
#define VAR_FRONTIER_GAMBLER_STATE                       0x4034

#define VAR_DEOXYS_ROCK_STEP_COUNT                       0x4035
#define VAR_DEOXYS_ROCK_LEVEL                            0x4036
#define VAR_PC_BOX_TO_SEND_MON                           0x4036
#define VAR_ABNORMAL_WEATHER_LOCATION                    0x4037
#define VAR_ABNORMAL_WEATHER_STEP_COUNTER                0x4038
#define VAR_SHOULD_END_ABNORMAL_WEATHER                  0x4039
#define VAR_FARAWAY_ISLAND_STEP_COUNTER                  0x403A
#define VAR_REGICE_STEPS_1                               0x403B
#define VAR_REGICE_STEPS_2                               0x403C
#define VAR_REGICE_STEPS_3                               0x403D
#define VAR_ALTERING_CAVE_WILD_SET                       0x403E
#define VAR_DISTRIBUTE_EON_TICKET                        0x403F // This var is read and written, but is always zero. The only way to obtain the Eon Ticket in Emerald is via Record Mixing
#define VAR_DAYS                                         0x4040
#define VAR_FANCLUB_FAN_COUNTER                          0x4041
#define VAR_FANCLUB_LOSE_FAN_TIMER                       0x4042
#define VAR_DEPT_STORE_FLOOR                             0x4043
#define VAR_TRICK_HOUSE_LEVEL                            0x4044
#define VAR_POKELOT_PRIZE_ITEM                           0x4045
#define VAR_NATIONAL_DEX                                 0x4046
#define VAR_SEEDOT_SIZE_RECORD                           0x4047
#define VAR_ASH_GATHER_COUNT                             0x4048
#define VAR_BIRCH_STATE                                  0x4049
#define VAR_CRUISE_STEP_COUNT                            0x404A
#define VAR_POKELOT_RND1                                 0x404B
#define VAR_POKELOT_RND2                                 0x404C
#define VAR_POKELOT_PRIZE_PLACE                          0x404D
#define VAR_DAYCARE_GIRL_EGG_STEP_COUNTER                0x404E // Step counter for egg generation
#define VAR_LOTAD_SIZE_RECORD                            0x404F
#define VAR_LITTLEROOT_TOWN_STATE                        0x4050
#define VAR_OLDALE_TOWN_STATE                            0x4051
#define VAR_PICKUP_STEP_COUNTER                          0x4052 // Steps since party Pokemon last rolled for a held item (see held_item_production.c)
#define VAR_LAVARIDGE_TOWN_STATE                         0x4053
#define VAR_CURRENT_SECRET_BASE                          0x4054 // was probably allocated for VAR_FALLARBOR_TOWN_STATE at one point
#define VAR_RADIO_DIAL                                   0x4055 // The radio's dial: the selection it was left on and its AM/PM switch, see src/radio.c. Was VAR_POKERUS_DAY_COUNTER; old saves may hold another value
#define VAR_SEASON                                       0x4056 // Calendar: current season (SEASON_SPRING..SEASON_WINTER). Was VAR_PACIFIDLOG_TOWN_STATE (Unused Var).
#define VAR_PETALBURG_CITY_STATE                         0x4057
#define VAR_SLATEPORT_CITY_STATE                         0x4058
#define VAR_SEASON_PREV_DAY                              0x4059 // Calendar: previous day of the week cached so UpdateCalendar can detect a week wrap. Was VAR_MAUVILLE_CITY_STATE (Unused Var).
#define VAR_RUSTBORO_CITY_STATE                          0x405A
#define VAR_YEAR                                         0x405B // Calendar: current year, starting at 1 (0 on old saves is read as 1). Was VAR_FORTREE_CITY_STATE (Unused Var).
#define VAR_UNUSED_0x405C                                0x405C // Unused Var. Held the Petalburg Herb Shop's mission before its missions got a schedule, so it isn't 0 on older saves. Was VAR_LILYCOVE_CITY_STATE.
#define VAR_MOSSDEEP_CITY_STATE                          0x405D
#define VAR_SOOTOPOLIS_CITY_STATE                        0x405E
#define VAR_RADIO_BIKE_SONG                              0x405F // The radio's BIKE mode: the song the Bike plays in place of its own, 0 if none (src/radio.c). Was VAR_EVER_GRANDE_CITY_STATE (Unused Var).
#define VAR_ROUTE101_STATE                               0x4060
#define VAR_NEWBARK_TOWN_STATE                           0x4061
#define VAR_NEWBARKTOWN_LABSTATE                         0x4062
#define VAR_ROUTE104_STATE                               0x4063
#define VAR_CHERRYGROVE_CITY_STATE                       0x4064
#define VAR_VIOLET_CITY_STATE                            0x4065
#define VAR_AZALEA_TOWN_STATE                            0x4066
#define VAR_GOLDENROD_CITY_STATE                         0x4067
#define VAR_ECRUTEAK_CITY_STATE                          0x4068
#define VAR_ROUTE110_STATE                               0x4069
#define VAR_MAHOGANY_TOWN_STATE                          0x406A
#define VAR_OLIVINE_CITY_STATE                           0x406B
#define VAR_CIANWOOD_CITY_STATE                          0x406C
#define VAR_BLACKTHORN_CITY_STATE                        0x406D
#define VAR_ROUTE27_STATE                                0x406E
#define VAR_ROUTE116_STATE                               0x406F
#define VAR_COMPLETED_LUGIA                              0x4070
#define VAR_ROUTE118_STATE                               0x4071
#define VAR_ROUTE119_STATE                               0x4072
#define VAR_COMPLETED_HO_OH                              0x4073
#define VAR_ROUTE121_STATE                               0x4074
#define VAR_SAFARI_ZONE_GATE_STATE                       0x4075
#define VAR_SPROUT_TOWER                                 0x4076
#define VAR_VIOLET_CITY_KIMONO_GIRL                      0x4077
#define VAR_SLOWPOKE_TAIL                                0x4078
#define VAR_ILEX_FOREST_FARFETCHD                        0x4079
#define VAR_ELEVATOR                                     0x407A
#define VAR_ROUTE128_STATE                               0x407B
#define VAR_TRAIN                                        0x407C
#define VAR_LUGIA_OR_HOOH                                0x407D
#define VAR_KENYA                                        0x407E
#define VAR_BUG_CONTEST_STATE                            0x407F
#define VAR_ECRUTEAK_CITY_THEATER                        0x4080
#define VAR_ROUTE39_BARN                                 0x4081
#define VAR_LITTLEROOT_HOUSES_STATE_MAY                  0x4082
#define VAR_MR_STONE_CALL_STEP_COUNTER                   0x4083 // Step counter for Mr. Stone evolution stone calls
#define VAR_BIRCH_LAB_STATE                              0x4084
#define VAR_PETALBURG_GYM_STATE                          0x4085 // 0-1: Wally tutorial, 2-6: 0-4 badges, 7: Defeated Norman, 8: Rematch Norman
#define VAR_CONTEST_HALL_STATE                           0x4086
#define VAR_CABLE_CLUB_STATE                             0x4087
#define VAR_CONTEST_TYPE                                 0x4088
#define VAR_SECRET_BASE_INITIALIZED                      0x4089
#define VAR_CONTEST_PRIZE_PICKUP                         0x408A
#define VAR_MR_STONE_PENDING_STONE                       0x408B // Stores pending evolution stone item ID
#define VAR_LITTLEROOT_HOUSES_STATE_BRENDAN              0x408C
#define VAR_LITTLEROOT_RIVAL_STATE                       0x408D
#define VAR_BOARD_BRINEY_BOAT_STATE                      0x408E
#define VAR_DEVON_CORP_3F_STATE                          0x408F
#define VAR_BRINEY_HOUSE_STATE                           0x4090
#define VAR_POTIONBOY_STEP_COUNTER                       0x4091
#define VAR_LITTLEROOT_INTRO_STATE                       0x4092
#define VAR_MAUVILLE_GYM_STATE                           0x4093
#define VAR_LILYCOVE_MUSEUM_2F_STATE                     0x4094
#define VAR_LILYCOVE_FAN_CLUB_STATE                      0x4095
#define VAR_BRINEY_LOCATION                              0x4096
#define VAR_INIT_SECRET_BASE                             0x4097
#define VAR_PETALBURG_WOODS_STATE                        0x4098
#define VAR_LILYCOVE_CONTEST_LOBBY_STATE                 0x4099
#define VAR_RUSTURF_TUNNEL_STATE                         0x409A
#define VAR_PALLET_DAYCARE_DAUGHTER_EGG_STEP_COUNTER     0x409B
#define VAR_ELITE_4_STATE                                0x409C
#define VAR_UNUSED_0x409D                                0x409D // ViridianCity tm boy
#define VAR_MOSSDEEP_SPACE_CENTER_STAIR_GUARD_STATE      0x409E
#define VAR_MOSSDEEP_SPACE_CENTER_STATE                  0x409F
#define VAR_SLATEPORT_HARBOR_STATE                       0x40A0
#define VAR_MR_STONE_LAST_REMINDER_DAY                   0x40A1 // Day of last Mr. Stone reminder call (once per day cap)
#define VAR_SEAFLOOR_CAVERN_STATE                        0x40A2
#define VAR_CABLE_CAR_STATION_STATE                      0x40A3
#define VAR_SAFARI_ZONE_STATE                            0x40A4  // 0: In or out of SZ, 1: Player exiting SZ, 2: Player entering SZ
#define VAR_TRICK_HOUSE_BEING_WATCHED_STATE              0x40A5
#define VAR_TRICK_HOUSE_FOUND_TRICK_MASTER               0x40A6
#define VAR_TRICK_HOUSE_ENTRANCE_STATE                   0x40A7
#define VAR_SHUCKIE                                      0x40A8
#define VAR_CYCLING_CHALLENGE_STATE                      0x40A9
#define VAR_SLATEPORT_MUSEUM_1F_STATE                    0x40AA
#define VAR_TRICK_HOUSE_PUZZLE_1_STATE                   0x40AB
#define VAR_TRICK_HOUSE_PUZZLE_2_STATE                   0x40AC
#define VAR_TRICK_HOUSE_PUZZLE_3_STATE                   0x40AD
#define VAR_TRICK_HOUSE_PUZZLE_4_STATE                   0x40AE
#define VAR_TRICK_HOUSE_PUZZLE_5_STATE                   0x40AF
#define VAR_TRICK_HOUSE_PUZZLE_6_STATE                   0x40B0
#define VAR_TRICK_HOUSE_PUZZLE_7_STATE                   0x40B1
#define VAR_TRICK_HOUSE_PUZZLE_8_STATE                   0x40B2
#define VAR_WEATHER_INSTITUTE_STATE                      0x40B3
#define VAR_SS_TIDAL_STATE                               0x40B4
#define VAR_TRICK_HOUSE_ENTER_FROM_CORRIDOR              0x40B5
#define VAR_TRICK_HOUSE_PUZZLE_7_STATE_2                 0x40B6 // Leftover from RS, never set
#define VAR_SLATEPORT_FAN_CLUB_STATE                     0x40B7
#define VAR_GETFLY                                       0x40B8
#define VAR_MT_PYRE_STATE                                0x40B9
#define VAR_NEW_MAUVILLE_STATE                           0x40BA
#define VAR_LAKE_OF_RAGE_FISHERMAN                       0x40BB
#define VAR_BRAVO_TRAINER_BATTLE_TOWER_ON                0x40BC
#define VAR_JAGGED_PASS_ASH_WEATHER                      0x40BD
#define VAR_GLASS_WORKSHOP_STATE                         0x40BE
#define VAR_METEOR_FALLS_STATE                           0x40BF
#define VAR_SOOTOPOLIS_MYSTERY_EVENTS_STATE              0x40C0
#define VAR_TRICK_HOUSE_PRIZE_PICKUP                     0x40C1
#define VAR_PACIFIDLOG_TM_RECEIVED_DAY                   0x40C2
#define VAR_VICTORY_ROAD_1F_STATE                        0x40C3
#define VAR_FOSSIL_RESURRECTION_STATE                    0x40C4
#define VAR_WHICH_FOSSIL_REVIVED                         0x40C5
#define VAR_STEVENS_HOUSE_STATE                          0x40C6
#define VAR_OLDALE_RIVAL_STATE                           0x40C7
#define VAR_JAGGED_PASS_STATE                            0x40C8
#define VAR_SCOTT_PETALBURG_ENCOUNTER                    0x40C9
#define VAR_SKY_PILLAR_STATE                             0x40CA
#define VAR_MIRAGE_TOWER_STATE                           0x40CB
#define VAR_FOSSIL_MANIAC_STATE                          0x40CC
#define VAR_CABLE_CLUB_TUTORIAL_STATE                    0x40CD
#define VAR_FRONTIER_BATTLE_MODE                         0x40CE
#define VAR_FRONTIER_FACILITY                            0x40CF
#define VAR_HAS_ENTERED_BATTLE_FRONTIER                  0x40D0 // Var is used like a flag.
#define VAR_SCOTT_STATE                                  0x40D1
#define VAR_SLATEPORT_OUTSIDE_MUSEUM_STATE               0x40D2
#define VAR_DEX_UPGRADE_JOHTO_STARTER_STATE              0x40D3
#define VAR_SS_TIDAL_SCOTT_STATE                         0x40D4 // Always equal to FLAG_MET_SCOTT_ON_SS_TIDAL
#define VAR_ROAMER_POKEMON                               0x40D5 // 0 = Latias, 1 = Latios
#define VAR_EARLY_SWARMS                                 0x40D6 // Early game swarm progress: low byte Hoenn, high byte Kanto (see tv.c). Was VAR_TRAINER_HILL_IS_ACTIVE
#define VAR_SKY_PILLAR_RAYQUAZA_CRY_DONE                 0x40D7
#define VAR_SOOTOPOLIS_WALLACE_STATE                     0x40D8
#define VAR_HAS_TALKED_TO_SEAFLOOR_CAVERN_ENTRANCE_GRUNT 0x40D9
#define VAR_REGISTER_BIRCH_STATE                         0x40DA
#define VAR_LEAGUE_STATE                                 0x40DB
#define VAR_ICE_PATH_STATE                               0x40DC
#define VAR_GIFT_PICHU_SLOT                              0x40DD
#define VAR_HIDE_AND_SEEK_STATE                          0x40DE // Hide-and-seek with the Littleroot boy's Kecleon (HIDE_AND_SEEK_*, see src/hide_and_seek.c). Was VAR_GIFT_UNUSED_1
#define VAR_HIDE_AND_SEEK_SPOT                           0x40DF // Hide-and-seek: the entry of sHideAndSeekSpots the Kecleon hides on. Was VAR_GIFT_UNUSED_2
#define VAR_HIDE_AND_SEEK_STEPS                          0x40E0 // Hide-and-seek: the steps the player took looking for it. Was VAR_GIFT_UNUSED_3
#define VAR_LAVARIDGE_HERB_SHOP_STATE                    0x40E1 // Lavaridge Herb Shop: how many of the owner's missions are done, and how far an escort has come (src/herb_shop.c). Was VAR_GIFT_UNUSED_4
#define VAR_PETALBURG_HERB_SHOP_STATE                    0x40E2 // Petalburg Herb Shop: the same. Was VAR_GIFT_UNUSED_5
#define VAR_BIRCH_SAFARI_TRIP_STATE                      0x40E3 // Birch's trip to the Safari Zone for a starter (BIRCH_SAFARI_TRIP_*, see src/safari_zone.c). Was VAR_GIFT_UNUSED_6
#define VAR_CATCHER_BOY_ROUTE                            0x40E4 // The route the Catcher Boy is on this week (a MAP_ constant, see src/catcher_boy.c); 0 is his first one. Was VAR_GIFT_UNUSED_7
#define VAR_SSAQUA_STATE                                 0x40E5
#define VAR_DAILY_SLOTS                                  0x40E6
#define VAR_DAILY_WILDS                                  0x40E7
#define VAR_DAILY_BLENDER                                0x40E8
#define VAR_DAILY_PLANTED_BERRIES                        0x40E9
#define VAR_DAILY_PICKED_BERRIES                         0x40EA
#define VAR_DAILY_ROULETTE                               0x40EB
#define VAR_SECRET_BASE_STEP_COUNTER                     0x40EC // Used by Secret Base TV programs
#define VAR_SECRET_BASE_LAST_ITEM_USED                   0x40ED // Used by Secret Base TV programs
#define VAR_SECRET_BASE_LOW_TV_FLAGS                     0x40EE // Used by Secret Base TV programs
#define VAR_SECRET_BASE_HIGH_TV_FLAGS                    0x40EF // Used by Secret Base TV programs
#define VAR_SECRET_BASE_IS_NOT_LOCAL                     0x40F0 // Set to TRUE while in another player's secret base.
#define VAR_DAILY_BP                                     0x40F1
#define VAR_WALLY_CALL_STEP_COUNTER                      0x40F2
#define VAR_SCOTT_FORTREE_CALL_STEP_COUNTER              0x40F3
#define VAR_ROXANNE_CALL_STEP_COUNTER                    0x40F4
#define VAR_SCOTT_BF_CALL_STEP_COUNTER                   0x40F5
#define VAR_RIVAL_RAYQUAZA_CALL_STEP_COUNTER             0x40F6
#define VAR_SUDOWOODO_STEP_COUNTER                       0x40F7 // Step counter for Sudowoodo spawn chance
#define VAR_FEEBAS_SEED                                  0x40F8 // Current seed for Feebas fishing spot generation
#define VAR_FEEBAS_SEED_DAY                              0x40F9 // Day when the Feebas seed was last changed
#define VAR_BIRCH_RESCUE_SPECIES                         0x40FA
#define VAR_ROCKET_HIDEOUT_STATUE_1                      0x40FB
#define VAR_ROCKET_HIDEOUT_STATUE_2                      0x40FC
#define VAR_ROCKET_HIDEOUT_STATUE_3                      0x40FD
#define VAR_ROCKET_HIDEOUT_STATUE_4                      0x40FE
#define VAR_ROCKET_HIDEOUT_STATUE_5                      0x40FF



// ===== MOD VARS: stored in SaveBlock1->modFlagsAndVars alongside MOD_FLAGS =====
// MOD_FLAGS use bytes 0-162 of modFlagsAndVars (1300 flags = 163 bytes; +1 pad). MOD_VARS start at byte 164.
// Each MOD_VAR is a u16 (2 bytes). Maximum: 72 vars (320 - 176) / 2.
// MOD_VARS are handled specially by GetVarPointer in event_data.c.
#define MOD_VARS_START                  0x5000
#define MOD_VARS_BYTE_OFFSET            176  // First byte in modFlagsAndVars for vars

#define VAR_ELEVATOR_FLOOR                                                (MOD_VARS_START + 0)
#define VAR_MAP_SCENE_CERULEAN_CITY_RIVAL                                 (MOD_VARS_START + 1)
#define VAR_MAP_SCENE_CERULEAN_CITY_ROCKET                                (MOD_VARS_START + 2)
#define VAR_MAP_SCENE_CINNABAR_ISLAND                                     (MOD_VARS_START + 3)
#define VAR_MAP_SCENE_CINNABAR_ISLAND_2                                   (MOD_VARS_START + 4)
#define VAR_MAP_SCENE_CINNABAR_ISLAND_POKEMON_LAB_EXPERIMENT_ROOM_REVIVE_STATE (MOD_VARS_START + 5)
#define VAR_MAP_SCENE_CINNABAR_ISLAND_POKEMON_LAB_EXPERIMENT_ROOM_WHICH_FOSSIL (MOD_VARS_START + 6)
#define VAR_MAP_SCENE_FIVE_ISLAND_LOST_CAVE_ROOM10                        (MOD_VARS_START + 7)
#define VAR_MAP_SCENE_FIVE_ISLAND_RESORT_GORGEOUS                         (MOD_VARS_START + 8)
#define VAR_MAP_SCENE_FOUR_ISLAND                                         (MOD_VARS_START + 9)
#define VAR_MAP_SCENE_FUCHSIA_CITY_SAFARI_ZONE_ENTRANCE                   (MOD_VARS_START + 10)
#define VAR_MAP_SCENE_ICEFALL_CAVE_BACK                                   (MOD_VARS_START + 11)
#define VAR_MAP_SCENE_INDIGO_PLATEAU_EXTERIOR                             (MOD_VARS_START + 12)
#define VAR_MAP_SCENE_MT_EMBER_EXTERIOR                                   (MOD_VARS_START + 13)
#define VAR_MAP_SCENE_MT_MOON_B2F                                         (MOD_VARS_START + 14)
#define VAR_MAP_SCENE_ONE_ISLAND_HARBOR                                   (MOD_VARS_START + 15)
#define VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F                        (MOD_VARS_START + 16)
#define VAR_MAP_SCENE_PALLET_TOWN_OAK                                     (MOD_VARS_START + 17)
#define VAR_MAP_SCENE_PALLET_TOWN_MOVING_IN                               (MOD_VARS_START + 18)
#define VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB                      (MOD_VARS_START + 19)
#define VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE                            (MOD_VARS_START + 20)
#define VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY                               (MOD_VARS_START + 21)
#define VAR_MAP_SCENE_PEWTER_CITY                                         (MOD_VARS_START + 22)
#define VAR_MAP_SCENE_PEWTER_CITY_MUSEUM_1F                               (MOD_VARS_START + 23)
#define VAR_MAP_SCENE_POKEMON_CENTER_TEALA                                (MOD_VARS_START + 24)
#define VAR_MAP_SCENE_POKEMON_LEAGUE                                      (MOD_VARS_START + 25)
#define VAR_MAP_SCENE_POKEMON_TOWER_2F                                    (MOD_VARS_START + 26)
#define VAR_MAP_SCENE_POKEMON_TOWER_6F                                    (MOD_VARS_START + 27)
#define VAR_MAP_SCENE_ROCKET_WAREHOUSE                                    (MOD_VARS_START + 28)
#define VAR_MAP_SCENE_ROUTE16                                             (MOD_VARS_START + 29)
#define VAR_MAP_SCENE_ROUTE22                                             (MOD_VARS_START + 30)
#define VAR_MAP_SCENE_ROUTE24                                             (MOD_VARS_START + 31)
#define VAR_MAP_SCENE_ROUTE5_ROUTE6_ROUTE7_ROUTE8_GATES                   (MOD_VARS_START + 32)
#define VAR_MAP_SCENE_SAFFRON_CITY_DOJO                                   (MOD_VARS_START + 33)
#define VAR_MAP_SCENE_SAFFRON_CITY_POKEMON_TRAINER_FAN_CLUB               (MOD_VARS_START + 34)
#define VAR_MAP_SCENE_SEAFOAM_ISLANDS_B4F                                 (MOD_VARS_START + 35)
#define VAR_MAP_SCENE_SEVEN_ISLAND_HOUSE_ROOM1                            (MOD_VARS_START + 36)
#define VAR_MAP_SCENE_SILPH_CO_11F                                        (MOD_VARS_START + 37)
#define VAR_MAP_SCENE_SILPH_CO_7F                                         (MOD_VARS_START + 38)
#define VAR_MAP_SCENE_SIX_ISLAND_POKEMON_CENTER_1F                        (MOD_VARS_START + 39)
#define VAR_MAP_SCENE_S_S_ANNE_2F_CORRIDOR                                (MOD_VARS_START + 40)
#define VAR_MAP_SCENE_THREE_ISLAND                                        (MOD_VARS_START + 41)
#define VAR_MAP_SCENE_TRAINER_TOWER                                       (MOD_VARS_START + 42)
#define VAR_MAP_SCENE_TWO_ISLAND                                          (MOD_VARS_START + 43)
#define VAR_MAP_SCENE_TWO_ISLAND_JOYFUL_GAME_CORNER                       (MOD_VARS_START + 44)
#define VAR_MAP_SCENE_VERMILION_CITY                                      (MOD_VARS_START + 45)
#define VAR_MAP_SCENE_VICTORY_ROAD_1F                                     (MOD_VARS_START + 46)
#define VAR_MAP_SCENE_VICTORY_ROAD_2F_BOULDER1                            (MOD_VARS_START + 47)
#define VAR_MAP_SCENE_VICTORY_ROAD_2F_BOULDER2                            (MOD_VARS_START + 48)
#define VAR_MAP_SCENE_VICTORY_ROAD_3F                                     (MOD_VARS_START + 49)
#define VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR                              (MOD_VARS_START + 50)
#define VAR_MAP_SCENE_VIRIDIAN_CITY_MART                                  (MOD_VARS_START + 51)
#define VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN                               (MOD_VARS_START + 52)
#define VAR_MASSAGE_COOLDOWN_STEP_COUNTER                                 (MOD_VARS_START + 53)
#define VAR_RESORT_GORGEOUS_REQUESTED_MON                                 (MOD_VARS_START + 54)
#define VAR_RESORT_GORGEOUS_REWARD                                        (MOD_VARS_START + 55)
#define VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER                           (MOD_VARS_START + 56)
#define VAR_MAP_SCENE_ROUTE23                                             (MOD_VARS_START + 57)
#define VAR_ROCKET_PASSWORD                                               (MOD_VARS_START + 58)
#define VAR_ELECTRODES_FAINTED                                            (MOD_VARS_START + 59)
#define VAR_CLEFAIRY_DOLL_STATE                                           (MOD_VARS_START + 60)
#define VAR_FAN_CLUB_CLEFAIRY                                             (MOD_VARS_START + 61)
// 0 = go to Cianwood, 1 = meet Suicune in Cianwood, 2 = find it on Route 42, 3 = go to Vermilion,
// 4 = go to Route 14, 5 = beat the Cerulean Gym, 6 = go to Route 25, 7 = talk to Suicune,
// 8 = battled it (it is back on Route 25 until caught), 9 = caught it
#define VAR_SUICUNE_ENCOUNTERS                                            (MOD_VARS_START + 62)
#define VAR_BILLS_GRANDPA                                                 (MOD_VARS_START + 63)
#define VAR_NUM_BADGES                                                    (MOD_VARS_START + 64)
#define VAR_MT_SILVER_STATE                                               (MOD_VARS_START + 65)
#define VAR_EMBEDDED_TOWER                                                (MOD_VARS_START + 66)
#define VAR_TOHJO_FALLS_GIOVANNI_STATE                                    (MOD_VARS_START + 67)
#define VAR_SUICUNE_EVENT                                                 (MOD_VARS_START + 68)
#define VAR_ENTEI_EVENT                                                   (MOD_VARS_START + 69)
#define VAR_RAIKOU_EVENT                                                  (MOD_VARS_START + 70)
#define VAR_RUINSOFALPH_STATE                                             (MOD_VARS_START + 71)

#define MOD_VARS_END                    (MOD_VARS_START + 71)
#define MOD_VARS_COUNT                  (MOD_VARS_END - MOD_VARS_START + 1)
#define VARS_END                                         0x40FF
#define VARS_COUNT                                       (VARS_END - VARS_START + 1)

#define SPECIAL_VARS_START            0x8000
// special vars
// They are commonly used as parameters to commands, or return values from commands.
#define VAR_0x8000                    0x8000
#define VAR_0x8001                    0x8001
#define VAR_0x8002                    0x8002
#define VAR_0x8003                    0x8003
#define VAR_0x8004                    0x8004
#define VAR_0x8005                    0x8005
#define VAR_0x8006                    0x8006
#define VAR_0x8007                    0x8007
#define VAR_0x8008                    0x8008
#define VAR_0x8009                    0x8009
#define VAR_0x800A                    0x800A
#define VAR_0x800B                    0x800B
#define VAR_FACING                    0x800C
#define VAR_RESULT                    0x800D
#define VAR_ITEM_ID                   0x800E
#define VAR_LAST_TALKED               0x800F
#define VAR_CONTEST_RANK              0x8010
#define VAR_CONTEST_CATEGORY          0x8011
#define VAR_MON_BOX_ID                0x8012
#define VAR_MON_BOX_POS               0x8013
#define VAR_UNUSED_0x8014             0x8014
#define VAR_TRAINER_BATTLE_OPPONENT_A 0x8015 // Alias of gTrainerBattleOpponent_A

#define SPECIAL_VARS_END              0x8015

// If an overworld trigger uses this pseudo-variable as the trigger check,
// then the script will be run using RunScriptImmediately instead of in the
// global script context. This means it will run faster, but cannot do any
// cutscenes nor call a wait command. Used for weather effects in vanilla.
#define TRIGGER_RUN_IMMEDIATELY   0

// Temp var aliases
#define VAR_TEMP_CHALLENGE_STATUS  VAR_TEMP_0

#define VAR_TEMP_MIXED_RECORDS         VAR_TEMP_0
#define VAR_TEMP_RECORD_MIX_GIFT_ITEM  VAR_TEMP_1

#define VAR_TEMP_PLAYING_PYRAMID_MUSIC  VAR_TEMP_E

#define VAR_TEMP_FRONTIER_TUTOR_SELECTION  VAR_TEMP_D
#define VAR_TEMP_FRONTIER_TUTOR_ID         VAR_TEMP_E

#define VAR_TEMP_TRANSFERRED_SPECIES  VAR_TEMP_1

#define VAR_BIRCH_STATE_RANDOM  0x40B6

#endif // GUARD_CONSTANTS_VARS_H

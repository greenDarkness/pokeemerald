#ifndef GUARD_CONSTANTS_FLAGS_H
#define GUARD_CONSTANTS_FLAGS_H

#include "constants/opponents.h"
#include "constants/rematches.h"

// Temporary Flags
// These temporary flags are cleared every time a map is loaded. They are used
// for things like shortening an NPCs introduction text if the player already spoke
// to them once.
#define TEMP_FLAGS_START 0x0
#define FLAG_TEMP_1      (TEMP_FLAGS_START + 0x1)
#define FLAG_TEMP_2      (TEMP_FLAGS_START + 0x2)
#define FLAG_TEMP_3      (TEMP_FLAGS_START + 0x3)
#define FLAG_TEMP_4      (TEMP_FLAGS_START + 0x4)
#define FLAG_TEMP_5      (TEMP_FLAGS_START + 0x5)  // Unused Flag
#define FLAG_TEMP_6      (TEMP_FLAGS_START + 0x6)  // Unused Flag
#define FLAG_TEMP_7      (TEMP_FLAGS_START + 0x7)  // FLAG_HIDE_HIDE_AND_SEEK_KECLEON on Littleroot Town and its buildings
#define FLAG_TEMP_8      (TEMP_FLAGS_START + 0x8)  // FLAG_HIDE_CATCHER_BOY on the Catcher Boy's routes
#define FLAG_TEMP_9      (TEMP_FLAGS_START + 0x9)  // FLAG_HIDE_HERB_SHOP_ESCORT on the routes with a Hidden Grotto
#define FLAG_TEMP_A      (TEMP_FLAGS_START + 0xA)  // TIMED NPC FLAG
#define FLAG_TEMP_B      (TEMP_FLAGS_START + 0xB)  // TIMED NPC FLAG
#define FLAG_TEMP_C      (TEMP_FLAGS_START + 0xC)  // TIMED NPC FLAG
#define FLAG_TEMP_D      (TEMP_FLAGS_START + 0xD)  // TIMED NPC FLAG
#define FLAG_TEMP_E      (TEMP_FLAGS_START + 0xE)  // TIMED NPC FLAG
#define FLAG_TEMP_F      (TEMP_FLAGS_START + 0xF)  // TIMED NPC FLAG
#define FLAG_TEMP_HIDE_FOLLOWER     (TEMP_FLAGS_START + 0x10) // When set, follower pokemon won't be spawned
#define FLAG_TEMP_11     (TEMP_FLAGS_START + 0x11)
#define FLAG_TEMP_12     (TEMP_FLAGS_START + 0x12)
#define FLAG_TEMP_13     (TEMP_FLAGS_START + 0x13)
#define FLAG_TEMP_14     (TEMP_FLAGS_START + 0x14)
#define FLAG_TEMP_15     (TEMP_FLAGS_START + 0x15)
#define FLAG_TEMP_16     (TEMP_FLAGS_START + 0x16)
#define FLAG_TEMP_17     (TEMP_FLAGS_START + 0x17)
#define FLAG_TEMP_18     (TEMP_FLAGS_START + 0x18)
#define FLAG_TEMP_19     (TEMP_FLAGS_START + 0x19)
#define FLAG_TEMP_1A     (TEMP_FLAGS_START + 0x1A)
#define FLAG_TEMP_1B     (TEMP_FLAGS_START + 0x1B)
#define FLAG_TEMP_1C     (TEMP_FLAGS_START + 0x1C)
#define FLAG_TEMP_1D     (TEMP_FLAGS_START + 0x1D)
#define FLAG_TEMP_1E     (TEMP_FLAGS_START + 0x1E)
#define FLAG_TEMP_1F     (TEMP_FLAGS_START + 0x1F)
#define TEMP_FLAGS_END   FLAG_TEMP_1F
#define NUM_TEMP_FLAGS   (TEMP_FLAGS_END - TEMP_FLAGS_START + 1)

// Hides a herb shop's owner on a route unless they are waiting there for an escort mission.
// Set by special HerbShop_UpdateEscortNpc in the route's on-transition script.
#define FLAG_HIDE_HERB_SHOP_ESCORT  FLAG_TEMP_9

// Hides the Catcher Boy on his routes (src/data/catcher_boy.h) but the one he is on this week.
// Set by CatcherBoy_OnMapTransition as the route is entered.
#define FLAG_HIDE_CATCHER_BOY       FLAG_TEMP_8

// Hides the Littleroot boy's Kecleon on the maps it can play hide-and-seek on
// (src/data/hide_and_seek.h) unless it is hiding there. Set by HideAndSeek_OnMapTransition.
#define FLAG_HIDE_HIDE_AND_SEEK_KECLEON FLAG_TEMP_7

#define FLAG_SYS_EXP_ALL_ENABLED                    0x20 // EXP All is enabled (party-wide exp sharing)
#define FLAG_DAYCARE_GIRL_HAS_EGG                   0x21 // Daycare granddaughter has an egg available
#define FLAG_DAYCARE_GIRL_INTRODUCED                0x22 // Player met daycare granddaughter
#define FLAG_MET_ABILITY_SWAP_SCIENTIST             0x23
#define FLAG_SYS_MACHO_GEAR_ENABLED                 0x24 // Macho Gear is enabled (x4 EV multiplier)
#define FLAG_SYS_SMOKE_CLOAK_ENABLED                0x25 // Smoke Cloak is enabled (allows guaranteed wild escape)
#define FLAG_SYS_LUCKY_DOZEN_ENABLED                0x26 // Lucky Dozen is enabled (doubles experience gain)
#define FLAG_SYS_BONDING_CHIME_ENABLED              0x27 // Bonding Chime is enabled (doubles friendship gain)
#define FLAG_SYS_GEO_DUD_ENABLED                    0x28 // Geo Dud is enabled (prevents party evolution)
#define FLAG_SYS_PAY_ROLL_ENABLED                   0x29 // Pay Roll is enabled (doubles money earned)
#define FLAG_EGG_HATCHED_RELEASED                   0x2A // Hatched egg was released into the wild due to no room
#define FLAG_SYS_REPELLENT_FOG_ENABLED              0x2B // Repellent Fog is enabled (reduces encounters and extends repel)
#define FLAG_RECEIVED_POKEDOLL_OLDALE               0x2C
#define FLAG_SYS_CHAIN_ENABLED                      0x2D // Chain tracking is enabled (Dextracker)
#define FLAG_RECEIVED_DEXTRACKER                    0x2E // Player received the Dextracker from Birch's aide
#define FLAG_TRUCKEVENT_KANTO                       0x2F
#define FLAG_TRUCKEVENT_JOHTO                       0x30
#define FLAG_TRUCKEVENT_HOENN                       0x31
#define FLAG_FIELD_RESEARCH_INTRO_KANTO             0x32
#define FLAG_FIELD_RESEARCH_INTRO_JOHTO             0x33
#define FLAG_FIELD_RESEARCH_INTRO_HOENN             0x34
#define FLAG_EXPALL_RECEIVED                        0x35
#define FLAG_GEODUD_RECEIVED                        0x36
#define FLAG_SMOKE_CLOAK_RECEIVED                   0x37
#define FLAG_BONDING_CHIME_RECEIVED                 0x38
#define FLAG_PAYROLL_RECEIVED                       0x39
#define FLAG_REPELLENT_FOG_RECEIVED                 0x3A
#define FLAG_MACHO_GEAR_RECEIVED                    0x3B
#define FLAG_LUCKY_DOZEN_RECEIVED                   0x3C
#define FLAG_UNUSED_0x03D    0x3D // Unused Flag
#define FLAG_PALLET_DAYCARE_DAUGHTER_HAS_EGG        0x3E // Pallet daycare daughter has an egg available
#define FLAG_PALLET_DAYCARE_DAUGHTER_INTRODUCED     0x3F // Player met Pallet daycare daughter
#define FLAG_PALLET_DAYCAREDAUGHTER_EMOTE           0x40 // Egg emote shown for Pallet daycare daughter this map visit
#define FLAG_MET_BALL_SWAP_SCIENTIST                0x41
#define FLAG_MET_IV_CHANGER_SCIENTIST               0x42
#define FLAG_OPENED_PETALBURG_WOODS_SHORTCUT        0x43 // Opened shortcut from Petalburg Woods to Route 103
#define FLAG_OPENED_VERDANTURF_SHORTCUT             0x44 // Opened shortcut from Verdanturf to Petalburg Woods
#define FLAG_MR_STONE_CALL_ENABLED                  0x45 // Enables Mr. Stone step counter calls after first stone gift
#define FLAG_MR_STONE_HAS_GIFT                      0x46 // Mr. Stone has a pending evolution stone gift
#define FLAG_HIDE_PRECIPICE_SPRING_ROCK_1           0x47 // Rock smash rock in Precipice Spring
#define FLAG_HIDE_PRECIPICE_CUT_ROCK_1              0x48 // Rock smash rock in Precipice Cut
#define FLAG_HIDE_PALLET_DAYCARE_DAUGHTER           0x49 // Hides Pallet daycare daughter until truck move-in event completes
#define FLAG_ITEM_PETALBURG_WOODS_DIPPER            0x4A // FLAG_UNUSED_0x04A; Dipper item ball (replaced X Attack)
#define FLAG_RETURNED_DIPPER                        0x4B // FLAG_UNUSED_0x04B; gave the Dipper back to the Petalburg honey seller
#define FLAG_DEX_SHOW_ALL_SEEN                      0x4C // FLAG_UNUSED_0x04C; Pokédex displays every Pokémon as seen (dex data untouched)
#define FLAG_DEX_SHOW_ALL_CAUGHT                    0x4D // FLAG_UNUSED_0x04D; Pokédex displays every Pokémon as caught (dex data untouched)
#define FLAG_UNUSED_0x04E    0x4E // Unused Flag
#define FLAG_UNUSED_0x04F    0x4F // Unused Flag

// Scripts
#define FLAG_HIDE_SKY_PILLAR_TOP_RAYQUAZA_STILL  0x50
#define FLAG_SET_WALL_CLOCK                      0x51
#define FLAG_RESCUED_BIRCH                       0x52
#define FLAG_LEGENDARIES_IN_SOOTOPOLIS           0x53

#define FLAG_UNUSED_0x054                    0x54  // Unused Flag
#define FLAG_UNUSED_0x055                    0x55  // Unused Flag

#define FLAG_HIDE_CONTEST_POKE_BALL          0x56  // Always set after new game, object it hides is added directly
#define FLAG_MET_RIVAL_MOM                   0x57
#define FLAG_BIRCH_AIDE_MET                  0x58
#define FLAG_DECLINED_BIKE                   0x59
#define FLAG_RECEIVED_BIKE                   0x5A
#define FLAG_WATTSON_REMATCH_AVAILABLE       0x5B
#define FLAG_COLLECTED_ALL_SILVER_SYMBOLS    0x5C
#define FLAG_GOOD_LUCK_SAFARI_ZONE           0x5D // Set after talking to NPC blocking Safari Zone entrance/exit once.
#define FLAG_RECEIVED_WAILMER_PAIL           0x5E
#define FLAG_RECEIVED_POKEBLOCK_CASE         0x5F
#define FLAG_RECEIVED_SECRET_POWER           0x60
#define FLAG_MET_TEAM_AQUA_HARBOR            0x61
#define FLAG_TV_EXPLAINED                    0x62
#define FLAG_MAUVILLE_GYM_BARRIERS_STATE     0x63
#define FLAG_MOSSDEEP_GYM_SWITCH_1           0x64 // Leftover from the RS version of Mossdeep Gym, functionally unused
#define FLAG_MOSSDEEP_GYM_SWITCH_2           0x65 //
#define FLAG_MOSSDEEP_GYM_SWITCH_3           0x66 //
#define FLAG_MOSSDEEP_GYM_SWITCH_4           0x67 //

#define FLAG_UNUSED_0x068                    0x68  // Unused Flag

#define FLAG_OCEANIC_MUSEUM_MET_REPORTER     0x69
#define FLAG_RECEIVED_HM_STRENGTH            0x6A
#define FLAG_RECEIVED_HM_ROCK_SMASH          0x6B
#define FLAG_WHITEOUT_TO_LAVARIDGE           0x6C // Set after defeating Flannery, so the player cant white out from poison before receiving Go Goggles
#define FLAG_RECEIVED_HM_FLASH               0x6D
#define FLAG_RECEIVED_HM_FLY                 0x6E
#define FLAG_GROUDON_AWAKENED_MAGMA_HIDEOUT  0x6F
#define FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE  0x70
#define FLAG_UNUSED_RS_LEGENDARY_BATTLE_DONE 0x71 // Unused Flag. Used in R/S to indicate whether player defeated or caught Groudon/Kyogre in Cave of Origin.
#define FLAG_SCOTT_CALL_BATTLE_FRONTIER      0x72 // Used in order to activate a phone call from Scott, inviting the player to the SS Tidal.
#define FLAG_RECEIVED_METEORITE              0x73
#define FLAG_ADVENTURE_STARTED               0x74 // RECEIVED Pokédex.
#define FLAG_DEFEATED_MAGMA_SPACE_CENTER     0x75 // Set when Team Magma is defeated at Mossdeep's Space Center.
#define FLAG_MET_HIDDEN_POWER_GIVER          0x76

#define FLAG_CANCEL_BATTLE_ROOM_CHALLENGE    0x77

#define FLAG_LANDMARK_MIRAGE_TOWER           0x78
#define FLAG_RECEIVED_TM_BRICK_BREAK         0x79
#define FLAG_RECEIVED_HM_SURF                0x7A
#define FLAG_RECEIVED_HM_DIVE                0x7B
#define FLAG_REGISTER_RIVAL_POKENAV          0x7C
#define FLAG_DEFEATED_RIVAL_ROUTE_104        0x7D
#define FLAG_DEFEATED_WALLY_VICTORY_ROAD     0x7E
#define FLAG_MET_PRETTY_PETAL_SHOP_OWNER     0x7F
#define FLAG_ENABLE_ROXANNE_FIRST_CALL       0x80 // Set after defeating Brawly. This will activate a call with Roxanne in order to register her.
#define FLAG_KYOGRE_ESCAPED_SEAFLOOR_CAVERN  0x81
#define FLAG_DEFEATED_RIVAL_ROUTE103         0x82
#define FLAG_RECEIVED_DOLL_LANETTE           0x83
#define FLAG_RECEIVED_POTION_OLDALE          0x84
#define FLAG_RECEIVED_AMULET_COIN            0x85
#define FLAG_PENDING_DAYCARE_EGG             0x86
#define FLAG_THANKED_FOR_PLAYING_WITH_WALLY  0x87
#define FLAG_ENABLE_FIRST_WALLY_POKENAV_CALL 0x88 // Set after defeating Wally outside Mauville Gym. Will activate a call later to register Wally.
#define FLAG_RECEIVED_HM_CUT                 0x89
#define FLAG_SCOTT_CALL_FORTREE_GYM          0x8A // Triggers call from Scott after defeating Winona
#define FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY   0x8B
#define FLAG_RECEIVED_6_SODA_POP             0x8C
#define FLAG_DEFEATED_SEASHORE_HOUSE         0x8D
#define FLAG_DEVON_GOODS_STOLEN              0x8E
#define FLAG_RECOVERED_DEVON_GOODS           0x8F
#define FLAG_RETURNED_DEVON_GOODS            0x90
#define FLAG_CAUGHT_LUGIA                    0x91
#define FLAG_CAUGHT_HO_OH                    0x92
#define FLAG_MR_BRINEY_SAILING_INTRO         0x93
#define FLAG_DOCK_REJECTED_DEVON_GOODS       0x94
#define FLAG_DELIVERED_DEVON_GOODS           0x95
#define FLAG_RECEIVED_CONTEST_PASS           0x96 // Unused, leftover from R/S
#define FLAG_RECEIVED_CASTFORM               0x97
#define FLAG_RECEIVED_SUPER_ROD              0x98
#define FLAG_RUSTBORO_NPC_TRADE_COMPLETED    0x99
#define FLAG_PACIFIDLOG_NPC_TRADE_COMPLETED  0x9A
#define FLAG_FORTREE_NPC_TRADE_COMPLETED     0x9B
#define FLAG_BATTLE_FRONTIER_TRADE_DONE      0x9C
#define FLAG_FORCE_MIRAGE_TOWER_VISIBLE      0x9D
#define FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE   0x9E
#define FLAG_INTERACTED_WITH_DEVON_EMPLOYEE_GOODS_STOLEN 0x9F
#define FLAG_COOL_PAINTING_MADE              0xA0
#define FLAG_BEAUTY_PAINTING_MADE            0xA1
#define FLAG_CUTE_PAINTING_MADE              0xA2
#define FLAG_SMART_PAINTING_MADE             0xA3
#define FLAG_TOUGH_PAINTING_MADE             0xA4
#define FLAG_RECEIVED_TM_ROCK_TOMB           0xA5
#define FLAG_RECEIVED_TM_BULK_UP             0xA6
#define FLAG_RECEIVED_TM_SHOCK_WAVE          0xA7
#define FLAG_RECEIVED_TM_OVERHEAT            0xA8
#define FLAG_RECEIVED_TM_FACADE              0xA9
#define FLAG_RECEIVED_TM_AERIAL_ACE          0xAA
#define FLAG_RECEIVED_TM_CALM_MIND           0xAB
#define FLAG_RECEIVED_TM_WATER_PULSE         0xAC
#define FLAG_HIDE_SECRET_BASE_TRAINER        0xAD
#define FLAG_DECORATION_1                    0xAE
#define FLAG_DECORATION_2                    0xAF
#define FLAG_DECORATION_3                    0xB0
#define FLAG_DECORATION_4                    0xB1
#define FLAG_DECORATION_5                    0xB2
#define FLAG_DECORATION_6                    0xB3
#define FLAG_DECORATION_7                    0xB4
#define FLAG_DECORATION_8                    0xB5
#define FLAG_DECORATION_9                    0xB6
#define FLAG_DECORATION_10                   0xB7
#define FLAG_DECORATION_11                   0xB8
#define FLAG_DECORATION_12                   0xB9
#define FLAG_DECORATION_13                   0xBA
#define FLAG_DECORATION_14                   0xBB
#define FLAG_RECEIVED_POKENAV                0xBC
#define FLAG_DELIVERED_STEVEN_LETTER         0xBD
#define FLAG_DEFEATED_WALLY_MAUVILLE         0xBE
#define FLAG_DEFEATED_GRUNT_SPACE_CENTER_1F  0xBF
#define FLAG_RECEIVED_SUN_STONE_MOSSDEEP     0xC0
#define FLAG_WALLY_SPEECH                    0xC1
#define FLAG_TRICK_HOUSE_PUZZLE_7_SWITCH_1   0xC2 // Leftover from the RS version of Puzzle Room 7, functionally unused
#define FLAG_TRICK_HOUSE_PUZZLE_7_SWITCH_2   0xC3 //
#define FLAG_TRICK_HOUSE_PUZZLE_7_SWITCH_3   0xC4 //
#define FLAG_TRICK_HOUSE_PUZZLE_7_SWITCH_4   0xC5 //
#define FLAG_TRICK_HOUSE_PUZZLE_7_SWITCH_5   0xC6 //
#define FLAG_RUSTURF_TUNNEL_OPENED           0xC7
#define FLAG_RECEIVED_RED_SCARF              0xC8
#define FLAG_RECEIVED_BLUE_SCARF             0xC9
#define FLAG_RECEIVED_PINK_SCARF             0xCA
#define FLAG_RECEIVED_GREEN_SCARF            0xCB
#define FLAG_RECEIVED_YELLOW_SCARF           0xCC
#define FLAG_INTERACTED_WITH_STEVEN_SPACE_CENTER    0xCD
#define FLAG_ENCOUNTERED_LATIAS_OR_LATIOS    0xCE
#define FLAG_MET_ARCHIE_METEOR_FALLS         0xCF
#define FLAG_GOT_BASEMENT_KEY_FROM_WATTSON   0xD0
#define FLAG_GOT_TM_THUNDERBOLT_FROM_WATTSON 0xD1
#define FLAG_FAN_CLUB_STRENGTH_SHARED        0xD2 // Set when you rate the strength of another trainer in Lilycove's Trainer Fan Club.
#define FLAG_DEFEATED_RIVAL_RUSTBORO         0xD3
#define FLAG_RECEIVED_RED_OR_BLUE_ORB        0xD4
#define FLAG_RECEIVED_PREMIER_BALL_RUSTBORO  0xD5
#define FLAG_ENABLE_WALLY_MATCH_CALL         0xD6
#define FLAG_ENABLE_SCOTT_MATCH_CALL         0xD7
#define FLAG_ENABLE_MOM_MATCH_CALL           0xD8
#define FLAG_MET_DIVING_TREASURE_HUNTER      0xD9
#define FLAG_MET_WAILMER_TRAINER             0xDA
#define FLAG_EVIL_LEADER_PLEASE_STOP         0xDB

#define FLAG_NEVER_SET_0x0DC                 0xDC // This flag is read, but never written to

#define FLAG_RECEIVED_GO_GOGGLES             0xDD
#define FLAG_WINGULL_SENT_ON_ERRAND          0xDE
#define FLAG_RECEIVED_MENTAL_HERB            0xDF
#define FLAG_WINGULL_DELIVERED_MAIL          0xE0
#define FLAG_RECEIVED_20_COINS               0xE1
#define FLAG_RECEIVED_STARTER_DOLL           0xE2
#define FLAG_RECEIVED_GOOD_ROD               0xE3
#define FLAG_REGI_DOORS_OPENED               0xE4
#define FLAG_RECEIVED_TM_RETURN              0xE5
#define FLAG_RECEIVED_TM_SLUDGE_BOMB         0xE6
#define FLAG_RECEIVED_TM_ROAR                0xE7
#define FLAG_RECEIVED_TM_GIGA_DRAIN          0xE8

#define FLAG_GEODUD_FATMAN_INTRODUCED        0xE9 // FLAG_UNUSED_0x0E9

#define FLAG_RECEIVED_TM_REST                0xEA
#define FLAG_RECEIVED_TM_ATTRACT             0xEB
#define FLAG_RECEIVED_GLASS_ORNAMENT         0xEC
#define FLAG_RECEIVED_SILVER_SHIELD          0xED
#define FLAG_RECEIVED_GOLD_SHIELD            0xEE
#define FLAG_USED_STORAGE_KEY                0xEF
#define FLAG_USED_ROOM_1_KEY                 0xF0
#define FLAG_USED_ROOM_2_KEY                 0xF1
#define FLAG_USED_ROOM_4_KEY                 0xF2
#define FLAG_USED_ROOM_6_KEY                 0xF3
#define FLAG_MET_PROF_COZMO                  0xF4
#define FLAG_RECEIVED_WAILMER_DOLL           0xF5
#define FLAG_RECEIVED_CHESTO_BERRY_ROUTE_104 0xF6
#define FLAG_DEFEATED_SS_TIDAL_TRAINERS      0xF7
#define FLAG_RECEIVED_SPELON_BERRY           0xF8
#define FLAG_RECEIVED_PAMTRE_BERRY           0xF9
#define FLAG_RECEIVED_WATMEL_BERRY           0xFA
#define FLAG_RECEIVED_DURIN_BERRY            0xFB
#define FLAG_RECEIVED_BELUE_BERRY            0xFC
#define FLAG_ENABLE_RIVAL_MATCH_CALL         0xFD
#define FLAG_RECEIVED_CHARCOAL               0xFE
#define FLAG_LATIOS_OR_LATIAS_ROAMING        0xFF
#define FLAG_RECEIVED_REPEAT_BALL            0x100
#define FLAG_RECEIVED_OLD_ROD                0x101
#define FLAG_RECEIVED_COIN_CASE              0x102
#define FLAG_RETURNED_RED_OR_BLUE_ORB        0x103
#define FLAG_RECEIVED_TM_SNATCH              0x104
#define FLAG_RECEIVED_TM_DIG                 0x105
#define FLAG_RECEIVED_TM_BULLET_SEED         0x106
#define FLAG_ENTERED_ELITE_FOUR              0x107
#define FLAG_RECEIVED_TM_HIDDEN_POWER        0x108
#define FLAG_RECEIVED_TM_TORMENT             0x109
#define FLAG_RECEIVED_LAVARIDGE_EGG          0x10A
#define FLAG_RECEIVED_REVIVED_FOSSIL_MON     0x10B
#define FLAG_SECRET_BASE_REGISTRY_ENABLED    0x10C
#define FLAG_RECEIVED_TM_THIEF               0x10D
#define FLAG_CONTEST_SKETCH_CREATED          0x10E  // Set but never read
#define FLAG_EVIL_TEAM_ESCAPED_STERN_SPOKE   0x10F
#define FLAG_RECEIVED_EXP_SHARE              0x110
#define FLAG_POKERUS_EXPLAINED               0x111
#define FLAG_RECEIVED_RUNNING_SHOES          0x112
#define FLAG_RECEIVED_QUICK_CLAW             0x113
#define FLAG_RECEIVED_KINGS_ROCK             0x114
#define FLAG_RECEIVED_MACHO_BRACE            0x115
#define FLAG_RECEIVED_SOOTHE_BELL            0x116
#define FLAG_RECEIVED_WHITE_HERB             0x117
#define FLAG_RECEIVED_SOFT_SAND              0x118
#define FLAG_ENABLE_PROF_BIRCH_MATCH_CALL    0x119
#define FLAG_RECEIVED_CLEANSE_TAG            0x11A
#define FLAG_RECEIVED_FOCUS_BAND             0x11B
#define FLAG_DECLINED_WALLY_BATTLE_MAUVILLE  0x11C
#define FLAG_RECEIVED_DEVON_SCOPE            0x11D
#define FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE  0x11E
#define FLAG_MET_DEVON_EMPLOYEE              0x11F
#define FLAG_MET_RIVAL_RUSTBORO              0x120
#define FLAG_RECEIVED_SILK_SCARF             0x121
#define FLAG_NOT_READY_FOR_BATTLE_ROUTE_120  0x122
#define FLAG_RECEIVED_SS_TICKET              0x123
#define FLAG_MET_RIVAL_LILYCOVE              0x124
#define FLAG_MET_RIVAL_IN_HOUSE_AFTER_LILYCOVE 0x125
#define FLAG_EXCHANGED_SCANNER               0x126
#define FLAG_KECLEON_FLED_FORTREE            0x127
#define FLAG_OLDALE_MART_EXPANDED_ITEMS      0x128
#define FLAG_RECEIVED_MIRACLE_SEED           0x129
#define FLAG_RECEIVED_BELDUM                 0x12A
#define FLAG_RECEIVED_FANCLUB_TM_THIS_WEEK   0x12B
#define FLAG_MET_FANCLUB_YOUNGER_BROTHER     0x12C
#define FLAG_RIVAL_LEFT_FOR_ROUTE103         0x12D
#define FLAG_OMIT_DIVE_FROM_STEVEN_LETTER    0x12E
#define FLAG_HAS_MATCH_CALL                  0x12F
#define FLAG_ADDED_MATCH_CALL_TO_POKENAV     0x130
#define FLAG_REGISTERED_STEVEN_POKENAV       0x131
#define FLAG_ENABLE_NORMAN_MATCH_CALL        0x132
#define FLAG_STEVEN_GUIDES_TO_CAVE_OF_ORIGIN 0x133 // Set after you follow Steven to the entrance of the Cave of Origin.
#define FLAG_MET_ARCHIE_SOOTOPOLIS           0x134
#define FLAG_MET_MAXIE_SOOTOPOLIS            0x135
#define FLAG_MET_SCOTT_RUSTBORO              0x136
#define FLAG_WALLACE_GOES_TO_SKY_PILLAR      0x137 // Set after speaking to Wallace within the Cave of Origin.
#define FLAG_RECEIVED_HM_WATERFALL           0x138
#define FLAG_BEAT_MAGMA_GRUNT_JAGGED_PASS    0x139
#define FLAG_RECEIVED_AURORA_TICKET          0x13A
#define FLAG_RECEIVED_MYSTIC_TICKET          0x13B
#define FLAG_RECEIVED_OLD_SEA_MAP            0x13C
#define FLAG_WONDER_CARD_UNUSED_1            0x13D // These Wonder Card flags are referenced but never set
#define FLAG_WONDER_CARD_UNUSED_2            0x13E
#define FLAG_WONDER_CARD_UNUSED_3            0x13F
#define FLAG_WONDER_CARD_UNUSED_4            0x140
#define FLAG_WONDER_CARD_UNUSED_5            0x141
#define FLAG_WONDER_CARD_UNUSED_6            0x142
#define FLAG_WONDER_CARD_UNUSED_7            0x143
#define FLAG_WONDER_CARD_UNUSED_8            0x144
#define FLAG_WONDER_CARD_UNUSED_9            0x145
#define FLAG_WONDER_CARD_UNUSED_10           0x146
#define FLAG_WONDER_CARD_UNUSED_11           0x147
#define FLAG_WONDER_CARD_UNUSED_12           0x148
#define FLAG_WONDER_CARD_UNUSED_13           0x149
#define FLAG_WONDER_CARD_UNUSED_14           0x14A
#define FLAG_WONDER_CARD_UNUSED_15           0x14B
#define FLAG_WONDER_CARD_UNUSED_16           0x14C
#define FLAG_WONDER_CARD_UNUSED_17           0x14D
#define NUM_WONDER_CARD_FLAGS                (1 + FLAG_WONDER_CARD_UNUSED_17 - FLAG_RECEIVED_AURORA_TICKET)

#define FLAG_MIRAGE_TOWER_VISIBLE            0x14E
#define FLAG_CHOSE_ROOT_FOSSIL               0x14F
#define FLAG_CHOSE_CLAW_FOSSIL               0x150
#define FLAG_RECEIVED_POWDER_JAR             0x151

#define FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER 0x152

#define FLAG_MET_BATTLE_FRONTIER_BREEDER     0x153
#define FLAG_MET_BATTLE_FRONTIER_MANIAC      0x154
#define FLAG_ENTERED_CONTEST                 0x155
#define FLAG_MET_SLATEPORT_FANCLUB_CHAIRMAN  0x156
#define FLAG_MET_BATTLE_FRONTIER_GAMBLER     0x157
#define FLAG_ENABLE_MR_STONE_POKENAV         0x158
#define FLAG_NURSE_MENTIONS_GOLD_CARD        0x159
#define FLAG_MET_FRONTIER_BEAUTY_MOVE_TUTOR  0x15A
#define FLAG_MET_FRONTIER_SWIMMER_MOVE_TUTOR 0x15B

// Flags for whether a rematchable trainer has been registered in the player's Match Call.
// Most are used implicitly by adding their REMATCH_* id to TRAINER_REGISTERED_FLAGS_START.
// Some Match Call entries (like those for gym leaders, Wally, and all non-trainer NPCs like Prof. Birch)
// have their own separate flag that needs to be set to be enabled; see src/pokenav_match_call_data.c
#define TRAINER_REGISTERED_FLAGS_START       0x15C
#define FLAG_REGISTERED_ROSE                 (TRAINER_REGISTERED_FLAGS_START + REMATCH_ROSE)
#define FLAG_REGISTERED_ANDRES               (TRAINER_REGISTERED_FLAGS_START + REMATCH_ANDRES)
#define FLAG_REGISTERED_DUSTY                (TRAINER_REGISTERED_FLAGS_START + REMATCH_DUSTY)
#define FLAG_REGISTERED_LOLA                 (TRAINER_REGISTERED_FLAGS_START + REMATCH_LOLA)
#define FLAG_REGISTERED_RICKY                (TRAINER_REGISTERED_FLAGS_START + REMATCH_RICKY)
#define FLAG_REGISTERED_LILA_AND_ROY         (TRAINER_REGISTERED_FLAGS_START + REMATCH_LILA_AND_ROY)
#define FLAG_REGISTERED_CRISTIN              (TRAINER_REGISTERED_FLAGS_START + REMATCH_CRISTIN)
#define FLAG_REGISTERED_BROOKE               (TRAINER_REGISTERED_FLAGS_START + REMATCH_BROOKE)
#define FLAG_REGISTERED_WILTON               (TRAINER_REGISTERED_FLAGS_START + REMATCH_WILTON)
#define FLAG_REGISTERED_VALERIE              (TRAINER_REGISTERED_FLAGS_START + REMATCH_VALERIE)
#define FLAG_REGISTERED_CINDY                (TRAINER_REGISTERED_FLAGS_START + REMATCH_CINDY)
#define FLAG_REGISTERED_THALIA               (TRAINER_REGISTERED_FLAGS_START + REMATCH_THALIA)
#define FLAG_REGISTERED_JESSICA              (TRAINER_REGISTERED_FLAGS_START + REMATCH_JESSICA)
#define FLAG_REGISTERED_WINSTON              (TRAINER_REGISTERED_FLAGS_START + REMATCH_WINSTON)
#define FLAG_REGISTERED_STEVE                (TRAINER_REGISTERED_FLAGS_START + REMATCH_STEVE)
#define FLAG_REGISTERED_TONY                 (TRAINER_REGISTERED_FLAGS_START + REMATCH_TONY)
#define FLAG_REGISTERED_NOB                  (TRAINER_REGISTERED_FLAGS_START + REMATCH_NOB)
#define FLAG_REGISTERED_KOJI                 (TRAINER_REGISTERED_FLAGS_START + REMATCH_KOJI)
#define FLAG_REGISTERED_FERNANDO             (TRAINER_REGISTERED_FLAGS_START + REMATCH_FERNANDO)
#define FLAG_REGISTERED_DALTON               (TRAINER_REGISTERED_FLAGS_START + REMATCH_DALTON)
#define FLAG_REGISTERED_BERNIE               (TRAINER_REGISTERED_FLAGS_START + REMATCH_BERNIE)
#define FLAG_REGISTERED_ETHAN                (TRAINER_REGISTERED_FLAGS_START + REMATCH_ETHAN)
#define FLAG_REGISTERED_JOHN_AND_JAY         (TRAINER_REGISTERED_FLAGS_START + REMATCH_JOHN_AND_JAY)
#define FLAG_REGISTERED_JEFFREY              (TRAINER_REGISTERED_FLAGS_START + REMATCH_JEFFREY)
#define FLAG_REGISTERED_CAMERON              (TRAINER_REGISTERED_FLAGS_START + REMATCH_CAMERON)
#define FLAG_REGISTERED_JACKI                (TRAINER_REGISTERED_FLAGS_START + REMATCH_JACKI)
#define FLAG_REGISTERED_WALTER               (TRAINER_REGISTERED_FLAGS_START + REMATCH_WALTER)
#define FLAG_REGISTERED_KAREN                (TRAINER_REGISTERED_FLAGS_START + REMATCH_KAREN)
#define FLAG_REGISTERED_JERRY                (TRAINER_REGISTERED_FLAGS_START + REMATCH_JERRY)
#define FLAG_REGISTERED_ANNA_AND_MEG         (TRAINER_REGISTERED_FLAGS_START + REMATCH_ANNA_AND_MEG)
#define FLAG_REGISTERED_ISABEL               (TRAINER_REGISTERED_FLAGS_START + REMATCH_ISABEL)
#define FLAG_REGISTERED_MIGUEL               (TRAINER_REGISTERED_FLAGS_START + REMATCH_MIGUEL)
#define FLAG_REGISTERED_TIMOTHY              (TRAINER_REGISTERED_FLAGS_START + REMATCH_TIMOTHY)
#define FLAG_REGISTERED_SHELBY               (TRAINER_REGISTERED_FLAGS_START + REMATCH_SHELBY)
#define FLAG_REGISTERED_CALVIN               (TRAINER_REGISTERED_FLAGS_START + REMATCH_CALVIN)
#define FLAG_REGISTERED_ELLIOT               (TRAINER_REGISTERED_FLAGS_START + REMATCH_ELLIOT)
#define FLAG_REGISTERED_ISAIAH               (TRAINER_REGISTERED_FLAGS_START + REMATCH_ISAIAH)
#define FLAG_REGISTERED_MARIA                (TRAINER_REGISTERED_FLAGS_START + REMATCH_MARIA)
#define FLAG_REGISTERED_ABIGAIL              (TRAINER_REGISTERED_FLAGS_START + REMATCH_ABIGAIL)
#define FLAG_REGISTERED_DYLAN                (TRAINER_REGISTERED_FLAGS_START + REMATCH_DYLAN)
#define FLAG_REGISTERED_KATELYN              (TRAINER_REGISTERED_FLAGS_START + REMATCH_KATELYN)
#define FLAG_REGISTERED_BENJAMIN             (TRAINER_REGISTERED_FLAGS_START + REMATCH_BENJAMIN)
#define FLAG_REGISTERED_PABLO                (TRAINER_REGISTERED_FLAGS_START + REMATCH_PABLO)
#define FLAG_REGISTERED_NICOLAS              (TRAINER_REGISTERED_FLAGS_START + REMATCH_NICOLAS)
#define FLAG_REGISTERED_ROBERT               (TRAINER_REGISTERED_FLAGS_START + REMATCH_ROBERT)
#define FLAG_REGISTERED_LAO                  (TRAINER_REGISTERED_FLAGS_START + REMATCH_LAO)
#define FLAG_REGISTERED_CYNDY                (TRAINER_REGISTERED_FLAGS_START + REMATCH_CYNDY)
#define FLAG_REGISTERED_MADELINE             (TRAINER_REGISTERED_FLAGS_START + REMATCH_MADELINE)
#define FLAG_REGISTERED_JENNY                (TRAINER_REGISTERED_FLAGS_START + REMATCH_JENNY)
#define FLAG_REGISTERED_DIANA                (TRAINER_REGISTERED_FLAGS_START + REMATCH_DIANA)
#define FLAG_REGISTERED_AMY_AND_LIV          (TRAINER_REGISTERED_FLAGS_START + REMATCH_AMY_AND_LIV)
#define FLAG_REGISTERED_ERNEST               (TRAINER_REGISTERED_FLAGS_START + REMATCH_ERNEST)
#define FLAG_REGISTERED_CORY                 (TRAINER_REGISTERED_FLAGS_START + REMATCH_CORY)
#define FLAG_REGISTERED_EDWIN                (TRAINER_REGISTERED_FLAGS_START + REMATCH_EDWIN)
#define FLAG_REGISTERED_LYDIA                (TRAINER_REGISTERED_FLAGS_START + REMATCH_LYDIA)
#define FLAG_REGISTERED_ISAAC                (TRAINER_REGISTERED_FLAGS_START + REMATCH_ISAAC)
#define FLAG_REGISTERED_GABRIELLE            (TRAINER_REGISTERED_FLAGS_START + REMATCH_GABRIELLE)
#define FLAG_REGISTERED_CATHERINE            (TRAINER_REGISTERED_FLAGS_START + REMATCH_CATHERINE)
#define FLAG_REGISTERED_JACKSON              (TRAINER_REGISTERED_FLAGS_START + REMATCH_JACKSON)
#define FLAG_REGISTERED_HALEY                (TRAINER_REGISTERED_FLAGS_START + REMATCH_HALEY)
#define FLAG_REGISTERED_JAMES                (TRAINER_REGISTERED_FLAGS_START + REMATCH_JAMES)
#define FLAG_REGISTERED_TRENT                (TRAINER_REGISTERED_FLAGS_START + REMATCH_TRENT)
#define FLAG_REGISTERED_SAWYER               (TRAINER_REGISTERED_FLAGS_START + REMATCH_SAWYER)
#define FLAG_REGISTERED_KIRA_AND_DAN         (TRAINER_REGISTERED_FLAGS_START + REMATCH_KIRA_AND_DAN)
#define FLAG_REGISTERED_WALLY                (TRAINER_REGISTERED_FLAGS_START + REMATCH_WALLY)
#define FLAG_REGISTERED_ROXANNE              (TRAINER_REGISTERED_FLAGS_START + REMATCH_ROXANNE)
#define FLAG_REGISTERED_BRAWLY               (TRAINER_REGISTERED_FLAGS_START + REMATCH_BRAWLY)
#define FLAG_REGISTERED_WATTSON              (TRAINER_REGISTERED_FLAGS_START + REMATCH_WATTSON)
#define FLAG_REGISTERED_FLANNERY             (TRAINER_REGISTERED_FLAGS_START + REMATCH_FLANNERY)
#define FLAG_REGISTERED_NORMAN               (TRAINER_REGISTERED_FLAGS_START + REMATCH_NORMAN)
#define FLAG_REGISTERED_WINONA               (TRAINER_REGISTERED_FLAGS_START + REMATCH_WINONA)
#define FLAG_REGISTERED_TATE_AND_LIZA        (TRAINER_REGISTERED_FLAGS_START + REMATCH_TATE_AND_LIZA)
#define FLAG_REGISTERED_JUAN                 (TRAINER_REGISTERED_FLAGS_START + REMATCH_JUAN)
#define FLAG_REGISTERED_SIDNEY               (TRAINER_REGISTERED_FLAGS_START + REMATCH_SIDNEY)
#define FLAG_REGISTERED_PHOEBE               (TRAINER_REGISTERED_FLAGS_START + REMATCH_PHOEBE)
#define FLAG_REGISTERED_GLACIA               (TRAINER_REGISTERED_FLAGS_START + REMATCH_GLACIA)
#define FLAG_REGISTERED_DRAKE                (TRAINER_REGISTERED_FLAGS_START + REMATCH_DRAKE)
#define FLAG_REGISTERED_WALLACE              (TRAINER_REGISTERED_FLAGS_START + REMATCH_WALLACE)

#define FLAG_UNUSED_0x1AA                    0x1AA // Unused Flag
#define FLAG_UNUSED_0x1AB                    0x1AB // Unused Flag

#define FLAG_DEFEATED_DEOXYS                 0x1AC
#define FLAG_BATTLED_DEOXYS                  0x1AD
#define FLAG_SHOWN_EON_TICKET                0x1AE
#define FLAG_SHOWN_AURORA_TICKET             0x1AF
#define FLAG_SHOWN_OLD_SEA_MAP               0x1B0
#define FLAG_MOVE_TUTOR_TAUGHT_SWAGGER       0x1B1
#define FLAG_MOVE_TUTOR_TAUGHT_ROLLOUT       0x1B2
#define FLAG_MOVE_TUTOR_TAUGHT_FURY_CUTTER   0x1B3
#define FLAG_MOVE_TUTOR_TAUGHT_MIMIC         0x1B4
#define FLAG_MOVE_TUTOR_TAUGHT_METRONOME     0x1B5
#define FLAG_MOVE_TUTOR_TAUGHT_SLEEP_TALK    0x1B6
#define FLAG_MOVE_TUTOR_TAUGHT_SUBSTITUTE    0x1B7
#define FLAG_MOVE_TUTOR_TAUGHT_DYNAMICPUNCH  0x1B8
#define FLAG_MOVE_TUTOR_TAUGHT_DOUBLE_EDGE   0x1B9
#define FLAG_MOVE_TUTOR_TAUGHT_EXPLOSION     0x1BA
#define FLAG_DEFEATED_REGIROCK               0x1BB
#define FLAG_DEFEATED_REGICE                 0x1BC
#define FLAG_DEFEATED_REGISTEEL              0x1BD
#define FLAG_DEFEATED_KYOGRE                 0x1BE
#define FLAG_DEFEATED_GROUDON                0x1BF
#define FLAG_DEFEATED_RAYQUAZA               0x1C0
#define FLAG_DEFEATED_VOLTORB_1_NEW_MAUVILLE 0x1C1
#define FLAG_DEFEATED_VOLTORB_2_NEW_MAUVILLE 0x1C2
#define FLAG_DEFEATED_VOLTORB_3_NEW_MAUVILLE 0x1C3
#define FLAG_DEFEATED_ELECTRODE_1_AQUA_HIDEOUT 0x1C4
#define FLAG_DEFEATED_ELECTRODE_2_AQUA_HIDEOUT 0x1C5
#define FLAG_DEFEATED_SUDOWOODO              0x1C6
#define FLAG_DEFEATED_MEW                    0x1C7
#define FLAG_DEFEATED_LATIAS_OR_LATIOS       0x1C8
#define FLAG_CAUGHT_LATIAS_OR_LATIOS         0x1C9
#define FLAG_CAUGHT_MEW                      0x1CA
#define FLAG_MET_SCOTT_AFTER_OBTAINING_STONE_BADGE 0x1CB
#define FLAG_MET_SCOTT_IN_VERDANTURF         0x1CC
#define FLAG_MET_SCOTT_IN_FALLARBOR          0x1CD
#define FLAG_MET_SCOTT_IN_LILYCOVE           0x1CE
#define FLAG_MET_SCOTT_IN_EVERGRANDE         0x1CF
#define FLAG_MET_SCOTT_ON_SS_TIDAL           0x1D0
#define FLAG_SCOTT_GIVES_BATTLE_POINTS       0x1D1
#define FLAG_COLLECTED_ALL_GOLD_SYMBOLS      0x1D2
#define FLAG_ENABLE_ROXANNE_MATCH_CALL       0x1D3
#define FLAG_ENABLE_BRAWLY_MATCH_CALL        0x1D4
#define FLAG_ENABLE_WATTSON_MATCH_CALL       0x1D5
#define FLAG_ENABLE_FLANNERY_MATCH_CALL      0x1D6
#define FLAG_ENABLE_WINONA_MATCH_CALL        0x1D7
#define FLAG_ENABLE_TATE_AND_LIZA_MATCH_CALL 0x1D8
#define FLAG_ENABLE_JUAN_MATCH_CALL          0x1D9

#define FLAG_DEFEATED_LITTLEROOT_SUDOWOODO   0x1DA

#define FLAG_SHOWN_MYSTIC_TICKET             0x1DB
#define FLAG_DEFEATED_HO_OH                  0x1DC
#define FLAG_DEFEATED_LUGIA                  0x1DD

#define FLAG_SUDOWOODO_SPAWN_READY           0x1DE // Sudowoodo spawn 50% check passed
#define FLAG_UNUSED_0x1DF                    0x1DF // Unused Flag
#define FLAG_UNUSED_0x1E0                    0x1E0 // Unused Flag
#define FLAG_UNUSED_0x1E1                    0x1E1 // Unused Flag
#define FLAG_UNUSED_0x1E2                    0x1E2 // Unused Flag
#define FLAG_UNUSED_0x1E3                    0x1E3 // Unused Flag

// Mystery Gift Flags (Unknown)
#define FLAG_MYSTERY_GIFT_DONE               0x1E4
#define FLAG_MYSTERY_GIFT_1                  0x1E5
#define FLAG_MYSTERY_GIFT_2                  0x1E6
#define FLAG_MYSTERY_GIFT_3                  0x1E7
#define FLAG_MYSTERY_GIFT_4                  0x1E8
#define FLAG_MYSTERY_GIFT_5                  0x1E9
#define FLAG_MYSTERY_GIFT_6                  0x1EA
#define FLAG_MYSTERY_GIFT_7                  0x1EB
#define FLAG_MYSTERY_GIFT_8                  0x1EC
#define FLAG_MYSTERY_GIFT_9                  0x1ED
#define FLAG_MYSTERY_GIFT_10                 0x1EE
#define FLAG_MYSTERY_GIFT_11                 0x1EF
#define FLAG_MYSTERY_GIFT_12                 0x1F0
#define FLAG_MYSTERY_GIFT_13                 0x1F1
#define FLAG_MYSTERY_GIFT_14                 0x1F2
#define FLAG_MYSTERY_GIFT_15                 0x1F3

// Hidden Items
#define FLAG_HIDDEN_ITEMS_START                                                         0x1F4
#define FLAG_HIDDEN_ITEM_LAVARIDGE_TOWN_ICE_HEAL             (FLAG_HIDDEN_ITEMS_START + 0x00)
#define FLAG_HIDDEN_ITEM_TRICK_HOUSE_NUGGET                  (FLAG_HIDDEN_ITEMS_START + 0x01)
#define FLAG_HIDDEN_ITEM_ROUTE_111_STARDUST                  (FLAG_HIDDEN_ITEMS_START + 0x02)
#define FLAG_HIDDEN_ITEM_ROUTE_113_ETHER                     (FLAG_HIDDEN_ITEMS_START + 0x03)
#define FLAG_HIDDEN_ITEM_ROUTE_114_CARBOS                    (FLAG_HIDDEN_ITEMS_START + 0x04)
#define FLAG_HIDDEN_ITEM_ROUTE_119_CALCIUM                   (FLAG_HIDDEN_ITEMS_START + 0x05)
#define FLAG_HIDDEN_ITEM_ROUTE_119_ULTRA_BALL                (FLAG_HIDDEN_ITEMS_START + 0x06)
#define FLAG_HIDDEN_ITEM_ROUTE_123_SUPER_REPEL               (FLAG_HIDDEN_ITEMS_START + 0x07)
#define FLAG_HIDDEN_ITEM_UNDERWATER_124_CARBOS               (FLAG_HIDDEN_ITEMS_START + 0x08)
#define FLAG_HIDDEN_ITEM_UNDERWATER_124_GREEN_SHARD          (FLAG_HIDDEN_ITEMS_START + 0x09)
#define FLAG_HIDDEN_ITEM_UNDERWATER_124_PEARL                (FLAG_HIDDEN_ITEMS_START + 0x0A)
#define FLAG_HIDDEN_ITEM_UNDERWATER_124_BIG_PEARL            (FLAG_HIDDEN_ITEMS_START + 0x0B)
#define FLAG_HIDDEN_ITEM_UNDERWATER_126_BLUE_SHARD           (FLAG_HIDDEN_ITEMS_START + 0x0C)
#define FLAG_HIDDEN_ITEM_UNDERWATER_124_HEART_SCALE_1        (FLAG_HIDDEN_ITEMS_START + 0x0D)
#define FLAG_HIDDEN_ITEM_UNDERWATER_126_HEART_SCALE          (FLAG_HIDDEN_ITEMS_START + 0x0E)
#define FLAG_HIDDEN_ITEM_UNDERWATER_126_ULTRA_BALL           (FLAG_HIDDEN_ITEMS_START + 0x0F)
#define FLAG_HIDDEN_ITEM_UNDERWATER_126_STARDUST             (FLAG_HIDDEN_ITEMS_START + 0x10)
#define FLAG_HIDDEN_ITEM_UNDERWATER_126_PEARL                (FLAG_HIDDEN_ITEMS_START + 0x11)
#define FLAG_HIDDEN_ITEM_UNDERWATER_126_YELLOW_SHARD         (FLAG_HIDDEN_ITEMS_START + 0x12)
#define FLAG_HIDDEN_ITEM_UNDERWATER_126_IRON                 (FLAG_HIDDEN_ITEMS_START + 0x13)
#define FLAG_HIDDEN_ITEM_UNDERWATER_126_BIG_PEARL            (FLAG_HIDDEN_ITEMS_START + 0x14)
#define FLAG_HIDDEN_ITEM_UNDERWATER_127_STAR_PIECE           (FLAG_HIDDEN_ITEMS_START + 0x15)
#define FLAG_HIDDEN_ITEM_UNDERWATER_127_HP_UP                (FLAG_HIDDEN_ITEMS_START + 0x16)
#define FLAG_HIDDEN_ITEM_UNDERWATER_127_HEART_SCALE          (FLAG_HIDDEN_ITEMS_START + 0x17)
#define FLAG_HIDDEN_ITEM_UNDERWATER_127_RED_SHARD            (FLAG_HIDDEN_ITEMS_START + 0x18)
#define FLAG_HIDDEN_ITEM_UNDERWATER_128_PROTEIN              (FLAG_HIDDEN_ITEMS_START + 0x19)
#define FLAG_HIDDEN_ITEM_UNDERWATER_128_PEARL                (FLAG_HIDDEN_ITEMS_START + 0x1A)
#define FLAG_HIDDEN_ITEM_LILYCOVE_CITY_HEART_SCALE           (FLAG_HIDDEN_ITEMS_START + 0x1B)
#define FLAG_HIDDEN_ITEM_FALLARBOR_TOWN_NUGGET               (FLAG_HIDDEN_ITEMS_START + 0x1C)
#define FLAG_HIDDEN_ITEM_MT_PYRE_EXTERIOR_ULTRA_BALL         (FLAG_HIDDEN_ITEMS_START + 0x1D)
#define FLAG_HIDDEN_ITEM_ROUTE_113_TM_DOUBLE_TEAM            (FLAG_HIDDEN_ITEMS_START + 0x1E)
#define FLAG_HIDDEN_ITEM_ABANDONED_SHIP_RM_1_KEY             (FLAG_HIDDEN_ITEMS_START + 0x1F)
#define FLAG_HIDDEN_ITEM_ABANDONED_SHIP_RM_2_KEY             (FLAG_HIDDEN_ITEMS_START + 0x20)
#define FLAG_HIDDEN_ITEM_ABANDONED_SHIP_RM_4_KEY             (FLAG_HIDDEN_ITEMS_START + 0x21)
#define FLAG_HIDDEN_ITEM_ABANDONED_SHIP_RM_6_KEY             (FLAG_HIDDEN_ITEMS_START + 0x22)
#define FLAG_HIDDEN_ITEM_SS_TIDAL_LOWER_DECK_LEFTOVERS       (FLAG_HIDDEN_ITEMS_START + 0x23)
#define FLAG_HIDDEN_ITEM_UNDERWATER_124_CALCIUM              (FLAG_HIDDEN_ITEMS_START + 0x24)
#define FLAG_HIDDEN_ITEM_UNUSED_0X25                         (FLAG_HIDDEN_ITEMS_START + 0x25) //Unused
#define FLAG_HIDDEN_ITEM_UNDERWATER_124_HEART_SCALE_2        (FLAG_HIDDEN_ITEMS_START + 0x26)
#define FLAG_HIDDEN_ITEM_ROUTE_121_HP_UP                     (FLAG_HIDDEN_ITEMS_START + 0x27)
#define FLAG_HIDDEN_ITEM_ROUTE_121_NUGGET                    (FLAG_HIDDEN_ITEMS_START + 0x28)
#define FLAG_HIDDEN_ITEM_ROUTE_123_REVIVE                    (FLAG_HIDDEN_ITEMS_START + 0x29)
#define FLAG_HIDDEN_ITEM_ROUTE_114_REVIVE                    (FLAG_HIDDEN_ITEMS_START + 0x2A)
#define FLAG_HIDDEN_ITEM_LILYCOVE_CITY_PP_UP                 (FLAG_HIDDEN_ITEMS_START + 0x2B)
#define FLAG_HIDDEN_ITEM_UNUSED_0X2C                         (FLAG_HIDDEN_ITEMS_START + 0x2C) //Unused
#define FLAG_HIDDEN_ITEM_ROUTE_116_SUPER_POTION              (FLAG_HIDDEN_ITEMS_START + 0x2D)
#define FLAG_HIDDEN_ITEM_ROUTE_106_STARDUST                  (FLAG_HIDDEN_ITEMS_START + 0x2E)
#define FLAG_HIDDEN_ITEM_ROUTE_106_HEART_SCALE               (FLAG_HIDDEN_ITEMS_START + 0x2F)
#define FLAG_HIDDEN_ITEM_GRANITE_CAVE_B2F_EVERSTONE_1        (FLAG_HIDDEN_ITEMS_START + 0x30)
#define FLAG_HIDDEN_ITEM_GRANITE_CAVE_B2F_EVERSTONE_2        (FLAG_HIDDEN_ITEMS_START + 0x31)
#define FLAG_HIDDEN_ITEM_UNUSED_0X32                         (FLAG_HIDDEN_ITEMS_START + 0x32) //Unused
#define FLAG_HIDDEN_ITEM_UNUSED_0X33                         (FLAG_HIDDEN_ITEMS_START + 0x33) //Unused
#define FLAG_HIDDEN_ITEM_ROUTE_109_HEART_SCALE_1             (FLAG_HIDDEN_ITEMS_START + 0x34)
#define FLAG_HIDDEN_ITEM_ROUTE_110_GREAT_BALL                (FLAG_HIDDEN_ITEMS_START + 0x35)
#define FLAG_HIDDEN_ITEM_ROUTE_110_REVIVE                    (FLAG_HIDDEN_ITEMS_START + 0x36)
#define FLAG_HIDDEN_ITEM_ROUTE_110_FULL_HEAL                 (FLAG_HIDDEN_ITEMS_START + 0x37)
#define FLAG_HIDDEN_ITEM_ROUTE_111_PROTEIN                   (FLAG_HIDDEN_ITEMS_START + 0x38)
#define FLAG_HIDDEN_ITEM_ROUTE_111_RARE_CANDY                (FLAG_HIDDEN_ITEMS_START + 0x39)
#define FLAG_HIDDEN_ITEM_PETALBURG_WOODS_POTION              (FLAG_HIDDEN_ITEMS_START + 0x3A)
#define FLAG_HIDDEN_ITEM_PETALBURG_WOODS_TINY_MUSHROOM_1     (FLAG_HIDDEN_ITEMS_START + 0x3B)
#define FLAG_HIDDEN_ITEM_PETALBURG_WOODS_TINY_MUSHROOM_2     (FLAG_HIDDEN_ITEMS_START + 0x3C)
#define FLAG_HIDDEN_ITEM_PETALBURG_WOODS_POKE_BALL           (FLAG_HIDDEN_ITEMS_START + 0x3D)
#define FLAG_HIDDEN_ITEM_UNUSED_0X3E                         (FLAG_HIDDEN_ITEMS_START + 0x3E) //Unused
#define FLAG_HIDDEN_ITEM_UNUSED_0X3F                         (FLAG_HIDDEN_ITEMS_START + 0x3F) //Unused
#define FLAG_HIDDEN_ITEM_UNUSED_0X40                         (FLAG_HIDDEN_ITEMS_START + 0x40) //Unused
#define FLAG_HIDDEN_ITEM_ROUTE_110_POKE_BALL                 (FLAG_HIDDEN_ITEMS_START + 0x41)
#define FLAG_HIDDEN_ITEM_ROUTE_118_HEART_SCALE               (FLAG_HIDDEN_ITEMS_START + 0x42)
#define FLAG_HIDDEN_ITEM_ROUTE_118_IRON                      (FLAG_HIDDEN_ITEMS_START + 0x43)
#define FLAG_HIDDEN_ITEM_ROUTE_119_FULL_HEAL                 (FLAG_HIDDEN_ITEMS_START + 0x44)
#define FLAG_HIDDEN_ITEM_ROUTE_120_RARE_CANDY_2              (FLAG_HIDDEN_ITEMS_START + 0x45)
#define FLAG_HIDDEN_ITEM_ROUTE_120_ZINC                      (FLAG_HIDDEN_ITEMS_START + 0x46)
#define FLAG_HIDDEN_ITEM_ROUTE_120_RARE_CANDY_1              (FLAG_HIDDEN_ITEMS_START + 0x47)
#define FLAG_HIDDEN_ITEM_ROUTE_117_REPEL                     (FLAG_HIDDEN_ITEMS_START + 0x48)
#define FLAG_HIDDEN_ITEM_ROUTE_121_FULL_HEAL                 (FLAG_HIDDEN_ITEMS_START + 0x49)
#define FLAG_HIDDEN_ITEM_ROUTE_123_HYPER_POTION              (FLAG_HIDDEN_ITEMS_START + 0x4A)
#define FLAG_HIDDEN_ITEM_LILYCOVE_CITY_POKE_BALL             (FLAG_HIDDEN_ITEMS_START + 0x4B)
#define FLAG_HIDDEN_ITEM_JAGGED_PASS_GREAT_BALL              (FLAG_HIDDEN_ITEMS_START + 0x4C)
#define FLAG_HIDDEN_ITEM_JAGGED_PASS_FULL_HEAL               (FLAG_HIDDEN_ITEMS_START + 0x4D)
#define FLAG_HIDDEN_ITEM_MT_PYRE_EXTERIOR_MAX_ETHER          (FLAG_HIDDEN_ITEMS_START + 0x4E)
#define FLAG_HIDDEN_ITEM_MT_PYRE_SUMMIT_ZINC                 (FLAG_HIDDEN_ITEMS_START + 0x4F)
#define FLAG_HIDDEN_ITEM_MT_PYRE_SUMMIT_RARE_CANDY           (FLAG_HIDDEN_ITEMS_START + 0x50)
#define FLAG_HIDDEN_ITEM_VICTORY_ROAD_1F_ULTRA_BALL          (FLAG_HIDDEN_ITEMS_START + 0x51)
#define FLAG_HIDDEN_ITEM_VICTORY_ROAD_B2F_ELIXIR             (FLAG_HIDDEN_ITEMS_START + 0x52)
#define FLAG_HIDDEN_ITEM_VICTORY_ROAD_B2F_MAX_REPEL          (FLAG_HIDDEN_ITEMS_START + 0x53)
#define FLAG_HIDDEN_ITEM_ROUTE_120_REVIVE                    (FLAG_HIDDEN_ITEMS_START + 0x54)
#define FLAG_HIDDEN_ITEM_ROUTE_104_PEARL                     (FLAG_HIDDEN_ITEMS_START + 0x55) // SWAPPED: FLAG_HIDDEN_ITEM_ROUTE_104_ANTIDOTE
#define FLAG_HIDDEN_ITEM_ROUTE_108_RARE_CANDY                (FLAG_HIDDEN_ITEMS_START + 0x56)
#define FLAG_HIDDEN_ITEM_ROUTE_119_MAX_ETHER                 (FLAG_HIDDEN_ITEMS_START + 0x57)
#define FLAG_HIDDEN_ITEM_ROUTE_104_HEART_SCALE               (FLAG_HIDDEN_ITEMS_START + 0x58)
#define FLAG_HIDDEN_ITEM_ROUTE_105_HEART_SCALE               (FLAG_HIDDEN_ITEMS_START + 0x59)
#define FLAG_HIDDEN_ITEM_UNUSED_0X5A                         (FLAG_HIDDEN_ITEMS_START + 0x5A) //Unused
#define FLAG_HIDDEN_ITEM_ROUTE_109_HEART_SCALE_3             (FLAG_HIDDEN_ITEMS_START + 0x5B)
#define FLAG_HIDDEN_ITEM_ROUTE_128_HEART_SCALE_1             (FLAG_HIDDEN_ITEMS_START + 0x5C)
#define FLAG_HIDDEN_ITEM_ROUTE_128_HEART_SCALE_2             (FLAG_HIDDEN_ITEMS_START + 0x5D)
#define FLAG_HIDDEN_ITEM_ROUTE_128_HEART_SCALE_3             (FLAG_HIDDEN_ITEMS_START + 0x5E)
#define FLAG_HIDDEN_ITEM_PETALBURG_CITY_RARE_CANDY           (FLAG_HIDDEN_ITEMS_START + 0x5F)
#define FLAG_HIDDEN_ITEM_ROUTE_116_BLACK_GLASSES             (FLAG_HIDDEN_ITEMS_START + 0x60)
#define FLAG_HIDDEN_ITEM_ROUTE_115_HEART_SCALE               (FLAG_HIDDEN_ITEMS_START + 0x61)
#define FLAG_HIDDEN_ITEM_ROUTE_113_NUGGET                    (FLAG_HIDDEN_ITEMS_START + 0x62)
#define FLAG_HIDDEN_ITEM_ROUTE_123_PP_UP                     (FLAG_HIDDEN_ITEMS_START + 0x63)
#define FLAG_HIDDEN_ITEM_ROUTE_121_MAX_REVIVE                (FLAG_HIDDEN_ITEMS_START + 0x64)
#define FLAG_HIDDEN_ITEM_ARTISAN_CAVE_B1F_CALCIUM            (FLAG_HIDDEN_ITEMS_START + 0x65)
#define FLAG_HIDDEN_ITEM_ARTISAN_CAVE_B1F_ZINC               (FLAG_HIDDEN_ITEMS_START + 0x66)
#define FLAG_HIDDEN_ITEM_ARTISAN_CAVE_B1F_PROTEIN            (FLAG_HIDDEN_ITEMS_START + 0x67)
#define FLAG_HIDDEN_ITEM_ARTISAN_CAVE_B1F_IRON               (FLAG_HIDDEN_ITEMS_START + 0x68)
#define FLAG_HIDDEN_ITEM_SAFARI_ZONE_SOUTH_EAST_FULL_RESTORE (FLAG_HIDDEN_ITEMS_START + 0x69)
#define FLAG_HIDDEN_ITEM_SAFARI_ZONE_NORTH_EAST_RARE_CANDY   (FLAG_HIDDEN_ITEMS_START + 0x6A)
#define FLAG_HIDDEN_ITEM_SAFARI_ZONE_NORTH_EAST_ZINC         (FLAG_HIDDEN_ITEMS_START + 0x6B)
#define FLAG_HIDDEN_ITEM_SAFARI_ZONE_SOUTH_EAST_PP_UP        (FLAG_HIDDEN_ITEMS_START + 0x6C)
#define FLAG_HIDDEN_ITEM_NAVEL_ROCK_TOP_SACRED_ASH           (FLAG_HIDDEN_ITEMS_START + 0x6D)
#define FLAG_HIDDEN_ITEM_ROUTE_123_RARE_CANDY                (FLAG_HIDDEN_ITEMS_START + 0x6E)
#define FLAG_HIDDEN_ITEM_ROUTE_105_BIG_PEARL                 (FLAG_HIDDEN_ITEMS_START + 0x6F)
#define FLAG_HIDDEN_ITEM_UNUSED_0X70                         (FLAG_HIDDEN_ITEMS_START + 0x70) // Unused
#define FLAG_HIDDEN_ITEM_UNUSED_0X71                         (FLAG_HIDDEN_ITEMS_START + 0x71) // Unused
#define FLAG_HIDDEN_ITEM_LITTLEROOT_TOWN_NEST_BALL           (FLAG_HIDDEN_ITEMS_START + 0x72)
#define FLAG_HIDDEN_ITEM_LITTLEROOT_TOWN_REVIVAL_HERB        (FLAG_HIDDEN_ITEMS_START + 0x73)
#define FLAG_HIDDEN_ITEM_LITTLEROOT_TOWN_RARE_CANDY          (FLAG_HIDDEN_ITEMS_START + 0x74)
#define FLAG_HIDDEN_ITEM_LITTLEROOT_TOWN_LUCKY_EGG           (FLAG_HIDDEN_ITEMS_START + 0x75)
#define FLAG_HIDDEN_ITEM_LITTLEROOT_TOWN_GREEN_SHARD         (FLAG_HIDDEN_ITEMS_START + 0x76)
#define FLAG_HIDDEN_ITEM_LITTLEROOT_TOWN_ENERGY_ROOT         (FLAG_HIDDEN_ITEMS_START + 0x77)
#define FLAG_HIDDEN_ITEM_UNUSED_0X78                         (FLAG_HIDDEN_ITEMS_START + 0x78)  // Unused
#define FLAG_HIDDEN_ITEM_UNUSED_0X79                         (FLAG_HIDDEN_ITEMS_START + 0x79)  // Unused
#define FLAG_HIDDEN_ITEM_UNUSED_0X7A                         (FLAG_HIDDEN_ITEMS_START + 0x7A)  // Unused
#define FLAG_HIDDEN_ITEM_LITTLEROOT_TOWN_BLUE_SHARD          (FLAG_HIDDEN_ITEMS_START + 0x7B)
#define FLAG_HIDDEN_ITEM_LITTLEROOT_TOWN_RED_SHARD           (FLAG_HIDDEN_ITEMS_START + 0x7C)
#define FLAG_HIDDEN_ITEM_LITTLEROOT_TOWN_YELLOW_SHARD        (FLAG_HIDDEN_ITEMS_START + 0x7D)
#define FLAG_HIDDEN_ITEM_UNUSED_0X7E                         (FLAG_HIDDEN_ITEMS_START + 0x7E) // Unused
#define FLAG_HIDDEN_ITEM_UNUSED_0X7F                         (FLAG_HIDDEN_ITEMS_START + 0x7F) // Unused
#define FLAG_HIDDEN_ITEM_SLATEPORT_TANGELA                   (FLAG_HIDDEN_ITEMS_START + 0x8A) /* Hidden Tangela encounter at Slateport City */
#define FLAG_HIDDEN_ITEM_OLDALESHED_POT                      (FLAG_HIDDEN_ITEMS_START + 0x8B)
#define FLAG_HIDDEN_ITEM_OLDALESHED_RUSTY_KEY                (FLAG_HIDDEN_ITEMS_START + 0x8C)
#define FLAG_HIDDEN_ITEM_PETALBURG_PP_MAX                    (FLAG_HIDDEN_ITEMS_START + 0x8D)
#define FLAG_HIDDEN_ITEM_ROUTE_115_PEARL                     (FLAG_HIDDEN_ITEMS_START + 0x8E)
#define FLAG_HIDDEN_ITEM_GRANITE_CAVE_B2F_FIRESTONE          (FLAG_HIDDEN_ITEMS_START + 0x8F)
#define FLAG_HIDDEN_ITEM_GRANITE_CAVE_B2F_WATERSTONE         (FLAG_HIDDEN_ITEMS_START + 0x90)
#define FLAG_HIDDEN_ITEM_GRANITE_CAVE_B2F_LEAFSTONE          (FLAG_HIDDEN_ITEMS_START + 0x91)
#define FLAG_HIDDEN_ITEM_GRANITE_CAVE_B2F_THUNDERSTONE       (FLAG_HIDDEN_ITEMS_START + 0x92)
#define FLAG_HIDDEN_ITEM_GRANITE_CAVE_B2F_SUNSTONE           (FLAG_HIDDEN_ITEMS_START + 0x93)
#define FLAG_HIDDEN_ITEM_GRANITE_CAVE_B2F_MOONSTONE          (FLAG_HIDDEN_ITEMS_START + 0x94)
#define FLAG_HIDDEN_ITEM_MACHO_GEAR                          (FLAG_HIDDEN_ITEMS_START + 0x95)
#define FLAG_HIDDEN_ITEM_SMOKE_CLOAK                         (FLAG_HIDDEN_ITEMS_START + 0x96)
#define FLAG_HIDDEN_ITEM_LUCKY_DOZEN                         (FLAG_HIDDEN_ITEMS_START + 0x97)
#define FLAG_HIDDEN_ITEM_BONDING_CHIME                       (FLAG_HIDDEN_ITEMS_START + 0x98)
#define FLAG_HIDDEN_ITEM_UNUSED                              (FLAG_HIDDEN_ITEMS_START + 0x99)
#define FLAG_HIDDEN_ITEM_PAY_ROLL                            (FLAG_HIDDEN_ITEMS_START + 0x9A)
#define FLAG_HIDDEN_ITEM_GEO_DUD                             (FLAG_HIDDEN_ITEMS_START + 0x9B)
#define FLAG_HIDDEN_REPELLENT_FOG                            (FLAG_HIDDEN_ITEMS_START + 0x9C)
#define FLAG_HIDDEN_EXP_ALL                                  (FLAG_HIDDEN_ITEMS_START + 0x9D)
#define FLAG_HIDDEN_RUSTBORO_AMULET_COIN                     (FLAG_HIDDEN_ITEMS_START + 0x9E)
#define FLAG_HIDDEN_RUSTBORO_RARE_CANDY                      (FLAG_HIDDEN_ITEMS_START + 0x9F)
#define FLAG_HIDDEN_ITEM_UNUSED_0xA0                         (FLAG_HIDDEN_ITEMS_START + 0xA0)
#define FLAG_HIDDEN_ITEM_UNUSED_0xA1                         (FLAG_HIDDEN_ITEMS_START + 0xA1)
#define FLAG_HIDDEN_ITEM_UNUSED_0xA2                         (FLAG_HIDDEN_ITEMS_START + 0xA2)
#define FLAG_HIDDEN_ITEM_UNUSED_0xA3                         (FLAG_HIDDEN_ITEMS_START + 0xA3)
#define FLAG_HIDDEN_ITEM_UNUSED_0xA4                         (FLAG_HIDDEN_ITEMS_START + 0xA4)
#define FLAG_HIDDEN_ITEM_UNUSED_0xA5                         (FLAG_HIDDEN_ITEMS_START + 0xA5)
#define FLAG_HIDDEN_ITEM_UNUSED_0xA6                         (FLAG_HIDDEN_ITEMS_START + 0xA6)
#define FLAG_HIDDEN_ITEM_UNUSED_0xA7                         (FLAG_HIDDEN_ITEMS_START + 0xA7)
#define FLAG_HIDDEN_ITEM_UNUSED_0xA8                         (FLAG_HIDDEN_ITEMS_START + 0xA8)
#define FLAG_HIDDEN_ITEM_UNUSED_0xA9                         (FLAG_HIDDEN_ITEMS_START + 0xA9)
#define FLAG_HIDDEN_ITEM_UNUSED_0xAA                         (FLAG_HIDDEN_ITEMS_START + 0xAA)
#define FLAG_HIDDEN_ITEM_UNUSED_0xAB                         (FLAG_HIDDEN_ITEMS_START + 0xAB)
#define FLAG_HIDDEN_ITEM_UNUSED_0xAC                         (FLAG_HIDDEN_ITEMS_START + 0xAC)
#define FLAG_HIDDEN_ITEM_UNUSED_0xAD                         (FLAG_HIDDEN_ITEMS_START + 0xAD)
#define FLAG_HIDDEN_ITEM_UNUSED_0xAE                         (FLAG_HIDDEN_ITEMS_START + 0xAE)
#define FLAG_HIDDEN_ITEM_UNUSED_0xAF                         (FLAG_HIDDEN_ITEMS_START + 0xAF)
#define FLAG_HIDDEN_ITEM_UNUSED_0xB0                         (FLAG_HIDDEN_ITEMS_START + 0xB0)
#define FLAG_HIDDEN_ITEM_UNUSED_0xB1                         (FLAG_HIDDEN_ITEMS_START + 0xB1)
#define FLAG_HIDDEN_ITEM_UNUSED_0xB2                         (FLAG_HIDDEN_ITEMS_START + 0xB2)
#define FLAG_HIDDEN_ITEM_UNUSED_0xB3                         (FLAG_HIDDEN_ITEMS_START + 0xB3)
#define FLAG_HIDDEN_ITEM_UNUSED_0xB4                         (FLAG_HIDDEN_ITEMS_START + 0xB4)
#define FLAG_HIDDEN_ITEM_UNUSED_0xB5                         (FLAG_HIDDEN_ITEMS_START + 0xB5)
#define FLAG_HIDDEN_ITEM_UNUSED_0xB6                         (FLAG_HIDDEN_ITEMS_START + 0xB6)
#define FLAG_HIDDEN_ITEM_UNUSED_0xB7                         (FLAG_HIDDEN_ITEMS_START + 0xB7)
#define FLAG_HIDDEN_ITEM_UNUSED_0xB8                         (FLAG_HIDDEN_ITEMS_START + 0xB8)
#define FLAG_HIDDEN_ITEM_UNUSED_0xB9                         (FLAG_HIDDEN_ITEMS_START + 0xB9)
#define FLAG_HIDDEN_ITEM_UNUSED_0xBA                         (FLAG_HIDDEN_ITEMS_START + 0xBA)
#define FLAG_HIDDEN_ITEM_UNUSED_0xBB                         (FLAG_HIDDEN_ITEMS_START + 0xBB)
#define FLAG_HIDDEN_ITEM_UNUSED_0xBC                         (FLAG_HIDDEN_ITEMS_START + 0xBC)
#define FLAG_HIDDEN_ITEM_UNUSED_0xBD                         (FLAG_HIDDEN_ITEMS_START + 0xBD)
#define FLAG_HIDDEN_ITEM_UNUSED_0xBE                         (FLAG_HIDDEN_ITEMS_START + 0xBE)
#define FLAG_HIDDEN_ITEM_UNUSED_0xBF                         (FLAG_HIDDEN_ITEMS_START + 0xBF)
#define FLAG_HIDDEN_ITEM_UNUSED_0xC0                         (FLAG_HIDDEN_ITEMS_START + 0xC0)
#define FLAG_HIDDEN_ITEM_UNUSED_0xC1                         (FLAG_HIDDEN_ITEMS_START + 0xC1)
#define FLAG_HIDDEN_ITEM_UNUSED_0xC2                         (FLAG_HIDDEN_ITEMS_START + 0xC2)
#define FLAG_HIDDEN_ITEM_UNUSED_0xC3                         (FLAG_HIDDEN_ITEMS_START + 0xC3)
#define FLAG_HIDDEN_ITEM_UNUSED_0xC4                         (FLAG_HIDDEN_ITEMS_START + 0xC4)
#define FLAG_HIDDEN_ITEM_UNUSED_0xC5                         (FLAG_HIDDEN_ITEMS_START + 0xC5)
#define FLAG_HIDDEN_ITEM_UNUSED_0xC6                         (FLAG_HIDDEN_ITEMS_START + 0xC6)
#define FLAG_HIDDEN_ITEM_UNUSED_0xC7                         (FLAG_HIDDEN_ITEMS_START + 0xC7) //this is 0x2BB. More hidden item flags must go in MOD_FLAGS

// Daily Hidden Item System - Map Data Identifiers
// These values are used ONLY in map JSON/events.inc for the hidden item "flag" field.
// They are NOT saved flags - the map macro converts them to hiddenItemId values.
// Range starts at 0x6000 to guarantee no overlap with any saved flags (max ~0xA67).
// The C code detects daily hidden items when hiddenItemId >= DAILY_HIDDEN_ITEM_ID_START.
#define DAILY_HIDDEN_MAP_ID_BASE                             0x6000
#define DAILY_HIDDEN_ITEM_ID_START                           (DAILY_HIDDEN_MAP_ID_BASE - FLAG_HIDDEN_ITEMS_START)  // = 0x5E0C
#define DAILY_HIDDEN_MAX_SPOTS                               16  // Max spots per group

// TOWN AND CITY SPOTS
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 0)     // 0x6000 LITTLEROOT
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 1)     // 0x6001 PETALBURG
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 2)     // 0x6002 ROUTE115
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 3)     // 0x6003 SLATEPORT
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 4)     // 0x6004 ROUTE118
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 5)     // 0x6005 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 6)     // 0x6006 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 7)     // 0x6007 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 8)     // 0x6008 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 9)     // 0x6009 ROUTE120
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 10)    // 0x600A ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 11)    // 0x600B LILYCOVE
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 12)    // 0x600C ROUTE112
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 13)    // 0x600D EVERGRANDE
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 14)    // 0x600E Unused
#define FLAG_DAILY_HIDDEN_GROUP_A_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 15)    // 0x600F Unused

#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 16)    // 0x6010 LITTLEROOT
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 17)    // 0x6011 PETALBURG
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 18)    // 0x6012 ROUTE115
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 19)    // 0x6013 SLATEPORT
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 20)    // 0x6014 ROUTE118
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 21)    // 0x6015 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 22)    // 0x6016 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 23)    // 0x6017 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 24)    // 0x6018 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 25)    // 0x6019 ROUTE120
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 26)    // 0x601A ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 27)    // 0x601B LILYCOVE
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 28)    // 0x601C ROUTE112
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 29)    // 0x601D EVERGRANDE
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 30)    // 0x601E Unused
#define FLAG_DAILY_HIDDEN_GROUP_B_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 31)    // 0x601F Unused

#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 32)    // 0x6020 LITTLEROOT
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 33)    // 0x6021 RUSTBORO
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 34)    // 0x6022 RUSTBORO
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 35)    // 0x6023 ROUTE110
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 36)    // 0x6024 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 37)    // 0x6025 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 38)    // 0x6026 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 39)    // 0x6027 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 40)    // 0x6028 ROUTE120
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 41)    // 0x6029 ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 42)    // 0x602A LILYCOVE
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 43)    // 0x602B ROUTE112
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 44)    // 0x602C EVERGRANDE
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 45)    // 0x602D EVERGRANDEWATERFALL
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 46)    // 0x602E Unused
#define FLAG_DAILY_HIDDEN_GROUP_C_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 47)    // 0x602F Unused

#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 48)    // 0x6030 LITTLEROOT
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 49)    // 0x6031 ROUTE116
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 50)    // 0x6032 DEWFORD
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 51)    // 0x6033 ROUTE110
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 52)    // 0x6034 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 53)    // 0x6035 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 54)    // 0x6036 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 55)    // 0x6037 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 56)    // 0x6038 ROUTE119
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 57)    // 0x6039 ROUTE120
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 58)    // 0x603A ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 59)    // 0x603B ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 60)    // 0x603C EVERGRANDE
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 61)    // 0x603D EVERGRANDEWATERFALL
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 62)    // 0x603E Unused
#define FLAG_DAILY_HIDDEN_GROUP_D_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 63)    // 0x603F Unused

#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 64)    // 0x6040 LITTLEROOT
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 65)    // 0x6041 ROUTE115
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 66)    // 0x6042 DEWFORD
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 67)    // 0x6043 ROUTE110
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 68)    // 0x6044 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 69)    // 0x6045 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 70)    // 0x6046 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 71)    // 0x6047 FALLARBOR
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 72)    // 0x6048 ROUTE114
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 73)    // 0x6049 ROUTE119
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 74)    // 0x604A ROUTE120
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 75)    // 0x604B ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 76)    // 0x604C ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 77)    // 0x604D EVERGRANDE
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 78)    // 0x604E Unused
#define FLAG_DAILY_HIDDEN_GROUP_E_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 79)    // 0x604F Unused

#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 80)    // 0x6050 LITTLEROOT
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 81)    // 0x6051 ROUTE115
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 82)    // 0x6052 ROUTE107
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 83)    // 0x6053 ROUTE104
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 84)    // 0x6054 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 85)    // 0x6055 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 86)    // 0x6056 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 87)    // 0x6057 FALLARBOR
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 88)    // 0x6058 ROUTE114
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 89)    // 0x6059 ROUTE119
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 90)    // 0x605A ROUTE120
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 91)    // 0x605B ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 92)    // 0x605C ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 93)    // 0x605D EVERGRANDE
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 94)    // 0x605E OLDALE
#define FLAG_DAILY_HIDDEN_GROUP_F_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 95)    // 0x605F Unused

#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 96)    // 0x6060 ROUTE101
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 97)    // 0x6061 ROUTE115
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 98)    // 0x6062 ROUTE116
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 99)    // 0x6063 ROUTE104
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 100)   // 0x6064 ROUTE117
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 101)   // 0x6065 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 102)   // 0x6066 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 103)   // 0x6067 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 104)   // 0x6068 FALLARBOR
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 105)   // 0x6069 ROUTE119
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 106)   // 0x606A ROUTE120
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 107)   // 0x606B ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 108)   // 0x606C ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 109)   // 0x606D EVERGRANDE
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 110)   // 0x606E OLDALE
#define FLAG_DAILY_HIDDEN_GROUP_G_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 111)   // 0x606F Unused

#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 112)   // 0x6070 OLDALE
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 113)   // 0x6071 ROUTE115
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 114)   // 0x6072 ROUTE116
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 115)   // 0x6073 ROUTE104
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 116)   // 0x6074 ROUTE117
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 117)   // 0x6075 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 118)   // 0x6076 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 119)   // 0x6077 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 120)   // 0x6078 FALLARBOR
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 121)   // 0x6079 ROUTE119
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 122)   // 0x607A ROUTE120
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 123)   // 0x607B ROUTE121
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 124)   // 0x607C ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 125)   // 0x607D EVERGRANDE
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 126)   // 0x607E Unused
#define FLAG_DAILY_HIDDEN_GROUP_H_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 127)   // 0x607F Unused

#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 128)   // 0x6080 OLDALE
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 129)   // 0x6081 ROUTE115
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 130)   // 0x6082 ROUTE104
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 131)   // 0x6083 ROUTE110
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 132)   // 0x6084 ROUTE117
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 133)   // 0x6085 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 134)   // 0x6086 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 135)   // 0x6087 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 136)   // 0x6088 ROUTE114
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 137)   // 0x6089 ROUTE119
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 138)   // 0x608A ROUTE120
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 139)   // 0x608B ROUTE121
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 140)   // 0x608C ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 141)   // 0x608D EVERGRANDE
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 142)   // 0x608E Unused
#define FLAG_DAILY_HIDDEN_GROUP_I_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 143)   // 0x608F Unused

#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 144)   // 0x6090 ROUTE102
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 145)   // 0x6091 ROUTE115
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 146)   // 0x6092 ROUTE104
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 147)   // 0x6093 ROUTE110
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 148)   // 0x6094 ROUTE117
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 149)   // 0x6095 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 150)   // 0x6096 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 151)   // 0x6097 ROUTE113
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 152)   // 0x6098 ROUTE114
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 153)   // 0x6099 ROUTE119
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 154)   // 0x609A ROUTE121
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 155)   // 0x609B ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 156)   // 0x609C ROUTE123
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 157)   // 0x609D EVERGRANDE
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 158)   // 0x609E SEAFLOORCAVERN_ROOM2
#define FLAG_DAILY_HIDDEN_GROUP_J_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 159)   // 0x609F ROUTE101

// CAVE SPOTS
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 160)   // 0x60A0 RUSTURF
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 161)   // 0x60A1 RUSTURF
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 162)   // 0x60A2 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 163)   // 0x60A3 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 164)   // 0x60A4 GRANITECAVEB2F
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 165)   // 0x60A5 PRECIPICESPRING
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 166)   // 0x60A6 FIERYPATH
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 167)   // 0x60A7 METEORFALLS_1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 168)   // 0x60A8 METEORFALLS_B1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 169)   // 0x60A9 METEORFALLS_1F_2R
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 170)   // 0x60AA METEORFALLS_1F_2R
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 171)   // 0x60AB VICTORYROAD_1F
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 172)   // 0x60AC VICTORYROAD_B1F
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 173)   // 0x60AD PRECIPICECUT
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 174)   // 0x60AE SEAFLOORCAVERN_ROOM1
#define FLAG_DAILY_HIDDEN_GROUP_K_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 175)   // 0x60AF Unused

#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 176)   // 0x60B0 RUSTURF
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 177)   // 0x60B1 RUSTURF
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 178)   // 0x60B2 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 179)   // 0x60B3 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 180)   // 0x60B4 GRANITECAVEB2F
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 181)   // 0x60B5 TERRACAVEENTRANCE
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 182)   // 0x60B6 FIERYPATH
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 183)   // 0x60B7 METEORFALLS_1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 184)   // 0x60B8 METEORFALLS_B1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 185)   // 0x60B9 METEORFALLS_1F_2R
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 186)   // 0x60BA VICTORYROAD_1F
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 187)   // 0x60BB VICTORYROAD_B1F
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 188)   // 0x60BC PRECIPICECUT
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 189)   // 0x60BD PRECIPICECUT
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 190)   // 0x60BE SEAFLOORCAVERN_ROOM1
#define FLAG_DAILY_HIDDEN_GROUP_L_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 191)   // 0x60BF Unused

#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 192)   // 0x60C0 RUSTURF
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 193)   // 0x60C1 RUSTURF
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 194)   // 0x60C2 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 195)   // 0x60C3 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 196)   // 0x60C4 GRANITECAVEB2F
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 197)   // 0x60C5 ROUTE114
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 198)   // 0x60C6 FIERYPATH
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 199)   // 0x60C7 METEORFALLS_1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 200)   // 0x60C8 METEORFALLS_B1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 201)   // 0x60C9 METEORFALLS_1F_2R
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 202)   // 0x60CA VICTORYROAD_1F
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 203)   // 0x60CB VICTORYROAD_B1F
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 204)   // 0x60CC PRECIPICECUT
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 205)   // 0x60CD SHOALCAVE_LOWTIDE_STAIRROOM
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 206)   // 0x60CE SEAFLOORCAVERN_ROOM1
#define FLAG_DAILY_HIDDEN_GROUP_M_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 207)   // 0x60CF Unused

#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 208)   // 0x60D0 RUSTURF
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 209)   // 0x60D1 RUSTURF
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 210)   // 0x60D2 GRANITECAVE1F
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 211)   // 0x60D3 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 212)   // 0x60D4 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 213)   // 0x60D5 GRANITECAVEB2F
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 214)   // 0x60D6 ROUTE114
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 215)   // 0x60D7 FIERYPATH
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 216)   // 0x60D8 METEORFALLS_1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 217)   // 0x60D9 METEORFALLS_B1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 218)   // 0x60DA METEORFALLS_B1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 219)   // 0x60DB METEORFALLS_1F_2R
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 220)   // 0x60DC VICTORYROAD_B1F
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 221)   // 0x60DD PRECIPICECUT
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 222)   // 0x60DE SHOALCAVE_LOWTIDE_STAIRROOM
#define FLAG_DAILY_HIDDEN_GROUP_N_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 223)   // 0x60DF SEAFLOORCAVERN_ROOM1

#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 224)   // 0x60E0 RUSTURF
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 225)   // 0x60E1 RUSTURF
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 226)   // 0x60E2 GRANITECAVE1F
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 227)   // 0x60E3 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 228)   // 0x60E4 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 229)   // 0x60E5 GRANITECAVEB2F
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 230)   // 0x60E6 ROUTE114
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 231)   // 0x60E7 FIERYPATH
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 232)   // 0x60E8 METEORFALLS_1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 233)   // 0x60E9 METEORFALLS_1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 234)   // 0x60EA METEORFALLS_B1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 235)   // 0x60EB METEORFALLS_B1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 236)   // 0x60EC METEORFALLS_1F_2R
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 237)   // 0x60ED PRECIPICECUT
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 238)   // 0x60EE SHOALCAVE_LOWTIDE_STAIRROOM
#define FLAG_DAILY_HIDDEN_GROUP_O_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 239)   // 0x60EF SEAFLOORCAVERN_ROOM7

#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 240)   // 0x60F0 RUSTURF
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 241)   // 0x60F1 RUSTURF
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 242)   // 0x60F2 GRANITECAVE1F
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 243)   // 0x60F3 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 244)   // 0x60F4 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 245)   // 0x60F5 GRANITECAVEB2F
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 246)   // 0x60F6 ROUTE114
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 247)   // 0x60F7 FIERYPATH
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 248)   // 0x60F8 METEORFALLS_1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 249)   // 0x60F9 METEORFALLS_1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 250)   // 0x60FA METEORFALLS_B1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 251)   // 0x60FB METEORFALLS_B1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 252)   // 0x60FC METEORFALLS_1F_2R
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 253)   // 0x60FD PRECIPICECUT
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 254)   // 0x60FE SHOALCAVE_LOWTIDE_STAIRROOM
#define FLAG_DAILY_HIDDEN_GROUP_P_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 255)   // 0x60FF SEAFLOORCAVERN_ROOM7

#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 256)   // 0x6100 RUSTURF
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 257)   // 0x6101 GRANITECAVE1F
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 258)   // 0x6102 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 259)   // 0x6103 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 260)   // 0x6104 GRANITECAVEB2F
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 261)   // 0x6105 GRANITECAVEB2F
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 262)   // 0x6106 FIERYPATH
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 263)   // 0x6107 METEORFALLS_1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 264)   // 0x6108 METEORFALLS_1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 265)   // 0x6109 METEORFALLS_B1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 266)   // 0x610A METEORFALLS_B1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 267)   // 0x610B METEORFALLS_1F_2R
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 268)   // 0x610C VICTORYROAD_1F
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 269)   // 0x610D PRECIPICECUT
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 270)   // 0x610E SHOALCAVE_LOWTIDE_STAIRROOM
#define FLAG_DAILY_HIDDEN_GROUP_Q_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 271)   // 0x610F Unused

#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 272)   // 0x6110 RUSTURF
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 273)   // 0x6111 GRANITECAVE1F
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 274)   // 0x6112 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 275)   // 0x6113 GRANITECAVEB1F
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 276)   // 0x6114 GRANITECAVEB2F
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 277)   // 0x6115 GRANITECAVEB2F
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 278)   // 0x6116 METEORFALLS_1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 279)   // 0x6117 METEORFALLS_1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 280)   // 0x6118 METEORFALLS_B1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 281)   // 0x6119 METEORFALLS_B1F_1R
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 282)   // 0x611A METEORFALLS_1F_2R
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 283)   // 0x611B VICTORYROAD_1F
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 284)   // 0x611C PRECIPICECUT
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 285)   // 0x611D SHOALCAVE_LOWTIDE_STAIRROOM
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 286)   // 0x611E Unused
#define FLAG_DAILY_HIDDEN_GROUP_R_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 287)   // 0x611F Unused

// OCEAN SPOTS
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 288)   // 0x6120 ROUTE104
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 289)   // 0x6121 ROUTE109
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 290)   // 0x6122 ROUTE108
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 291)   // 0x6123 ROUTE105
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 292)   // 0x6124 ROUTE103
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 293)   // 0x6125 ROUTE118
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 294)   // 0x6126 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 295)   // 0x6127 LILYCOVE
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 296)   // 0x6128 MOSSDEEP
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 297)   // 0x6129 ROUTE124
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 298)   // 0x612A ROUTE124_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 299)   // 0x612B ROUTE124_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 300)   // 0x612C ROUTE124_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 301)   // 0x612D UNDERWATER_MARINECAVE
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 302)   // 0x612E ROUTE126_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_S_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 303)   // 0x612F ROUTE127

#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 304)   // 0x6130 ROUTE104
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 305)   // 0x6131 ROUTE107
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 306)   // 0x6132 ROUTE109
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 307)   // 0x6133 ROUTE108
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 308)   // 0x6134 ROUTE118
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 309)   // 0x6135 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 310)   // 0x6136 LILYCOVE
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 311)   // 0x6137 MOSSDEEP
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 312)   // 0x6138 ROUTE124
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 313)   // 0x6139 ROUTE124_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 314)   // 0x613A ROUTE124_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 315)   // 0x613B ROUTE124_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 316)   // 0x613C SHOALCAVE_UNDERWATER_ENTRANCE
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 317)   // 0x613D ROUTE133
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 318)   // 0x613E ROUTE127
#define FLAG_DAILY_HIDDEN_GROUP_T_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 319)   // 0x613F ROUTE128

#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 320)   // 0x6140 ROUTE104
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 321)   // 0x6141 ROUTE107
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 322)   // 0x6142 ROUTE109
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 323)   // 0x6143 ROUTE108
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 324)   // 0x6144 ROUTE118
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 325)   // 0x6145 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 326)   // 0x6146 LILYCOVE
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 327)   // 0x6147 MOSSDEEP
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 328)   // 0x6148 ROUTE124_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 329)   // 0x6149 UNUSED--------------
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 330)   // 0x614A ROUTE133
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 331)   // 0x614B MTPYRE_UNDERWATER_ENTRANCE
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 332)   // 0x614C ROUTE126_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 333)   // 0x614D ROUTE127
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 334)   // 0x614E ROUTE128
#define FLAG_DAILY_HIDDEN_GROUP_U_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 335)   // 0x614F ROUTE134

#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 336)   // 0x6150 ROUTE115
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 337)   // 0x6151 DEWFORD
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 338)   // 0x6152 ROUTE109
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 339)   // 0x6153 ROUTE108
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 340)   // 0x6154 ROUTE118
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 341)   // 0x6155 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 342)   // 0x6156 LILYCOVE
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 343)   // 0x6157 MOSSDEEP
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 344)   // 0x6158 ROUTE124_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 345)   // 0x6159 ROUTE133
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 346)   // 0x615A ROUTE124
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 347)   // 0x615B PRECIPICECUT_UNDERWATER_ENTRANCE
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 348)   // 0x615C ROUTE126_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 349)   // 0x615D ROUTE127
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 350)   // 0x615E ROUTE128
#define FLAG_DAILY_HIDDEN_GROUP_V_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 351)   // 0x615F ROUTE134

#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 352)   // 0x6160 ROUTE115
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 353)   // 0x6161 DEWFORD
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 354)   // 0x6162 ROUTE109
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 355)   // 0x6163 ROUTE105
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 356)   // 0x6164 ROUTE118
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 357)   // 0x6165 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 358)   // 0x6166 LILYCOVE
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 359)   // 0x6167 MOSSDEEP
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 360)   // 0x6168 ROUTE133
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 361)   // 0x6169 UNUSED-------------
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 362)   // 0x616A ROUTE124
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 363)   // 0x616B LITTLEROOTLAKE_ENTRANCE
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 364)   // 0x616C EVERGRANDE_UNDERWATER_ENTRANCE
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 365)   // 0x616D ROUTE126_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 366)   // 0x616E ROUTE127
#define FLAG_DAILY_HIDDEN_GROUP_W_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 367)   // 0x616F ROUTE128

#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 368)   // 0x6170 ROUTE115
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 369)   // 0x6171 DEWFORD
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 370)   // 0x6172 ROUTE109
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 371)   // 0x6173 ROUTE105
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 372)   // 0x6174 ROUTE118
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 373)   // 0x6175 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 374)   // 0x6176 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 375)   // 0x6177 LILYCOVE
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 376)   // 0x6178 MOSSDEEP
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 377)   // 0x6179 ROUTE124_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 378)   // 0x617A ROUTE124_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 379)   // 0x617B ROUTE124
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 380)   // 0x617C LITTLEROOTLAKE_ENTRANCE
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 381)   // 0x617D ROUTE133
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 382)   // 0x617E ROUTE127
#define FLAG_DAILY_HIDDEN_GROUP_X_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 383)   // 0x617F ROUTE132

#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 384)   // 0x6180 ROUTE115
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 385)   // 0x6181 DEWFORD
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 386)   // 0x6182 ROUTE109
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 387)   // 0x6183 ROUTE105
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 388)   // 0x6184 ROUTE118
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 389)   // 0x6185 ROUTE118
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 390)   // 0x6186 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 391)   // 0x6187 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 392)   // 0x6188 LILYCOVE
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 393)   // 0x6189 ROUTE133
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 394)   // 0x618A ROUTE124_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 395)   // 0x618B ROUTE124
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 396)   // 0x618C ROUTE125
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 397)   // 0x618D HITMONATOLL_ENTRANCE
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 398)   // 0x618E ROUTE126_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_Y_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 399)   // 0x618F ROUTE127

#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT0     (DAILY_HIDDEN_MAP_ID_BASE + 400)   // 0x6190 ROUTE115
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT1     (DAILY_HIDDEN_MAP_ID_BASE + 401)   // 0x6191 DEWFORD
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT2     (DAILY_HIDDEN_MAP_ID_BASE + 402)   // 0x6192 ROUTE109
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT3     (DAILY_HIDDEN_MAP_ID_BASE + 403)   // 0x6193 ROUTE105
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT4     (DAILY_HIDDEN_MAP_ID_BASE + 404)   // 0x6194 ROUTE118
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT5     (DAILY_HIDDEN_MAP_ID_BASE + 405)   // 0x6195 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT6     (DAILY_HIDDEN_MAP_ID_BASE + 406)   // 0x6196 ROUTE111
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT7     (DAILY_HIDDEN_MAP_ID_BASE + 407)   // 0x6197 LILYCOVE
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT8     (DAILY_HIDDEN_MAP_ID_BASE + 408)   // 0x6198 ROUTE124_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT9     (DAILY_HIDDEN_MAP_ID_BASE + 409)   // 0x6199 ROUTE124_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT10    (DAILY_HIDDEN_MAP_ID_BASE + 410)   // 0x619A ROUTE124
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT11    (DAILY_HIDDEN_MAP_ID_BASE + 411)   // 0x619B ROUTE125
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT12    (DAILY_HIDDEN_MAP_ID_BASE + 412)   // 0x619C EVERGRANDE_UNDERWATER_ENTRANCE
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT13    (DAILY_HIDDEN_MAP_ID_BASE + 413)   // 0x619D ROUTE126_UNDERWATER
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT14    (DAILY_HIDDEN_MAP_ID_BASE + 414)   // 0x619E ROUTE127
#define FLAG_DAILY_HIDDEN_GROUP_Z_SPOT15    (DAILY_HIDDEN_MAP_ID_BASE + 415)   // 0x619F ROUTE132

// Event Flags
#define FLAG_HIDE_ROUTE_101_BIRCH_STARTERS_BAG                      0x2BC
#define FLAG_HIDE_APPRENTICE                                        0x2BD
#define FLAG_HIDE_POKEMON_CENTER_2F_MYSTERY_GIFT_MAN                0x2BE
#define FLAG_HIDE_UNION_ROOM_PLAYER_1                               0x2BF
#define FLAG_HIDE_UNION_ROOM_PLAYER_2                               0x2C0
#define FLAG_HIDE_UNION_ROOM_PLAYER_3                               0x2C1
#define FLAG_HIDE_UNION_ROOM_PLAYER_4                               0x2C2
#define FLAG_HIDE_UNION_ROOM_PLAYER_5                               0x2C3
#define FLAG_HIDE_UNION_ROOM_PLAYER_6                               0x2C4
#define FLAG_HIDE_UNION_ROOM_PLAYER_7                               0x2C5
#define FLAG_HIDE_UNION_ROOM_PLAYER_8                               0x2C6
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_1               0x2C7
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_2               0x2C8
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_3               0x2C9
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_4               0x2CA
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_5               0x2CB
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_6               0x2CC
#define FLAG_HIDE_SAFARI_ZONE_SOUTH_CONSTRUCTION_WORKERS            0x2CD
#define FLAG_HIDE_MEW                                               0x2CE
#define FLAG_HIDE_ROUTE_104_RIVAL                                   0x2CF
#define FLAG_HIDE_ROUTE_101_BIRCH_ZIGZAGOON_BATTLE                  0x2D0
#define FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_BIRCH                  0x2D1
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_BEDROOM          0x2D2
#define FLAG_HIDE_ROUTE_103_RIVAL                                   0x2D3
#define FLAG_HIDE_PETALBURG_WOODS_DEVON_EMPLOYEE                    0x2D4
#define FLAG_HIDE_PETALBURG_WOODS_AQUA_GRUNT                        0x2D5
#define FLAG_HIDE_PETALBURG_CITY_WALLY                              0x2D6
#define FLAG_HIDE_MOSSDEEP_CITY_STEVENS_HOUSE_INVISIBLE_NINJA_BOY   0x2D7
#define FLAG_HIDE_PETALBURG_CITY_WALLYS_MOM                         0x2D8

#define FLAG_UNUSED_0x2D9                                           0x2D9 // Unused Flag

#define FLAG_HIDE_LILYCOVE_FAN_CLUB_INTERVIEWER                     0x2DA
#define FLAG_HIDE_RUSTBORO_CITY_AQUA_GRUNT                          0x2DB
#define FLAG_HIDE_RUSTBORO_CITY_DEVON_EMPLOYEE_1                    0x2DC
#define FLAG_HIDE_SEAFLOOR_CAVERN_ROOM_9_KYOGRE_ASLEEP              0x2DD
#define FLAG_HIDE_PLAYERS_HOUSE_DAD                                 0x2DE
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_SIBLING      0x2DF
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_SIBLING          0x2E0
#define FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_MAGMA_NOTE             0x2E1
#define FLAG_HIDE_ROUTE_104_MR_BRINEY                               0x2E2
#define FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY                           0x2E3
#define FLAG_HIDE_MR_BRINEY_DEWFORD_TOWN                            0x2E4
#define FLAG_HIDE_ROUTE_109_MR_BRINEY                               0x2E5
#define FLAG_HIDE_ROUTE_104_MR_BRINEY_BOAT                          0x2E6
#define FLAG_HIDE_MR_BRINEY_BOAT_DEWFORD_TOWN                       0x2E7
#define FLAG_HIDE_ROUTE_109_MR_BRINEY_BOAT                          0x2E8
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_BRENDAN            0x2E9
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_MAY                    0x2EA
#define FLAG_HIDE_SAFARI_ZONE_SOUTH_EAST_EXPANSION                  0x2EB
#define FLAG_HIDE_LILYCOVE_HARBOR_EVENT_TICKET_TAKER                0x2EC
#define FLAG_HIDE_SLATEPORT_CITY_SCOTT                              0x2ED
#define FLAG_HIDE_ROUTE_101_ZIGZAGOON                               0x2EE
#define FLAG_HIDE_VICTORY_ROAD_EXIT_WALLY                           0x2EF
#define FLAG_HIDE_LITTLEROOT_TOWN_MOM_OUTSIDE                       0x2F0
#define FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_1F_STEVEN              0x2F1
#define FLAG_HIDE_LITTLEROOT_TOWN_PLAYERS_HOUSE_VIGOROTH            0x2F2
#define FLAG_HIDE_PALLET_TOWN_PLAYERS_HOUSE_VIGOROTH                0x2F3
#define FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_1F_TEAM_MAGMA          0x2F4
#define FLAG_HIDE_LITTLEROOT_TOWN_PLAYERS_BEDROOM_MOM               0x2F5
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_MOM                0x2F6
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_MOM                    0x2F7
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_BEDROOM      0x2F8
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_TRUCK              0x2F9
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_TRUCK                  0x2FA
#define FLAG_HIDE_DEOXYS                                            0x2FB
#define FLAG_HIDE_BIRTH_ISLAND_DEOXYS_TRIANGLE                      0x2FC
#define FLAG_HIDE_MAUVILLE_CITY_SCOTT                               0x2FD
#define FLAG_HIDE_VERDANTURF_TOWN_SCOTT                             0x2FE
#define FLAG_HIDE_FALLARBOR_TOWN_BATTLE_TENT_SCOTT                  0x2FF
#define FLAG_HIDE_ROUTE_111_VICTOR_WINSTRATE                        0x300
#define FLAG_HIDE_ROUTE_111_VICTORIA_WINSTRATE                      0x301
#define FLAG_HIDE_ROUTE_111_VIVI_WINSTRATE                          0x302
#define FLAG_HIDE_ROUTE_111_VICKY_WINSTRATE                         0x303
#define FLAG_HIDE_PETALBURG_GYM_NORMAN                              0x304
#define FLAG_HIDE_SKY_PILLAR_TOP_RAYQUAZA                           0x305
#define FLAG_HIDE_LILYCOVE_CONTEST_HALL_CONTEST_ATTENDANT_1         0x306
#define FLAG_HIDE_LILYCOVE_MUSEUM_CURATOR                           0x307
#define FLAG_HIDE_LILYCOVE_MUSEUM_PATRON_1                          0x308
#define FLAG_HIDE_LILYCOVE_MUSEUM_PATRON_2                          0x309
#define FLAG_HIDE_LILYCOVE_MUSEUM_PATRON_3                          0x30A
#define FLAG_HIDE_LILYCOVE_MUSEUM_PATRON_4                          0x30B
#define FLAG_HIDE_LILYCOVE_MUSEUM_TOURISTS                          0x30C
#define FLAG_HIDE_PETALBURG_GYM_GREETER                             0x30D
#define FLAG_HIDE_MARINE_CAVE_KYOGRE                                0x30E
#define FLAG_HIDE_TERRA_CAVE_GROUDON                                0x30F
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_MOM          0x310
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_MOM              0x311
#define FLAG_HIDE_ROUTE_119_SCOTT                                   0x312
#define FLAG_HIDE_LILYCOVE_MOTEL_SCOTT                              0x313
#define FLAG_HIDE_MOSSDEEP_CITY_SCOTT                               0x314
#define FLAG_HIDE_FANCLUB_OLD_LADY                                  0x315
#define FLAG_HIDE_FANCLUB_BOY                                       0x316
#define FLAG_HIDE_FANCLUB_LITTLE_BOY                                0x317
#define FLAG_HIDE_FANCLUB_LADY                                      0x318
#define FLAG_HIDE_EVER_GRANDE_POKEMON_CENTER_1F_SCOTT               0x319
#define FLAG_HIDE_LITTLEROOT_TOWN_RIVAL                             0x31A
#define FLAG_HIDE_LITTLEROOT_TOWN_BIRCH                             0x31B
#define FLAG_HIDE_ROUTE_111_GABBY_AND_TY_1                          0x31C
#define FLAG_HIDE_ROUTE_118_GABBY_AND_TY_1                          0x31D
#define FLAG_HIDE_ROUTE_120_GABBY_AND_TY_1                          0x31E
#define FLAG_HIDE_ROUTE_111_GABBY_AND_TY_2                          0x31F
#define FLAG_HIDE_LUGIA                                             0x320
#define FLAG_HIDE_HO_OH                                             0x321
#define FLAG_HIDE_LILYCOVE_CONTEST_HALL_REPORTER                    0x322
#define FLAG_HIDE_SLATEPORT_CITY_CONTEST_REPORTER                   0x323
#define FLAG_HIDE_MAUVILLE_CITY_WALLY                               0x324
#define FLAG_HIDE_MAUVILLE_CITY_WALLYS_UNCLE                        0x325
#define FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WALLY                0x326
#define FLAG_HIDE_RUSTURF_TUNNEL_WANDAS_BOYFRIEND                   0x327
#define FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WANDAS_BOYFRIEND     0x328
#define FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WALLYS_UNCLE         0x329
#define FLAG_HIDE_SS_TIDAL_CORRIDOR_SCOTT                           0x32A
#define FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CYNDAQUIL     0x32B
#define FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_TOTODILE      0x32C
#define FLAG_HIDE_ROUTE_116_DROPPED_GLASSES_MAN                     0x32D
#define FLAG_HIDE_RUSTBORO_CITY_RIVAL                               0x32E
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F_SWABLU_DOLL     0x32F
#define FLAG_HIDE_SOOTOPOLIS_CITY_WALLACE                           0x330
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F_POKE_BALL       0x331
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_2F_POKE_BALL           0x332
#define FLAG_HIDE_ROUTE_112_TEAM_MAGMA                              0x333
#define FLAG_HIDE_CAVE_OF_ORIGIN_B1F_WALLACE                        0x334
#define FLAG_HIDE_AQUA_HIDEOUT_1F_GRUNT_1_BLOCKING_ENTRANCE         0x335
#define FLAG_HIDE_AQUA_HIDEOUT_1F_GRUNT_2_BLOCKING_ENTRANCE         0x336
#define FLAG_HIDE_MOSSDEEP_CITY_TEAM_MAGMA                          0x337
#define FLAG_HIDE_PETALBURG_GYM_WALLYS_DAD                          0x338
#define FLAG_HIDE_LITTLEROOT_TOWN_SUDOWOODO                         0x339
#define FLAG_HIDE_SOOTOPOLIS_CITY_ARCHIE                            0x33A
#define FLAG_HIDE_SOOTOPOLIS_CITY_MAXIE                             0x33B
#define FLAG_HIDE_SEAFLOOR_CAVERN_ROOM_9_ARCHIE                     0x33C
#define FLAG_HIDE_SEAFLOOR_CAVERN_ROOM_9_MAXIE                      0x33D
#define FLAG_HIDE_PETALBURG_CITY_WALLYS_DAD                         0x33E
#define FLAG_HIDE_SEAFLOOR_CAVERN_ROOM_9_MAGMA_GRUNTS               0x33F
#define FLAG_HIDE_LILYCOVE_CONTEST_HALL_BLEND_MASTER                0x340
#define FLAG_HIDE_GRANITE_CAVE_STEVEN                               0x341
#define FLAG_HIDE_ROUTE_128_STEVEN                                  0x342
#define FLAG_HIDE_SLATEPORT_CITY_GABBY_AND_TY                       0x343
#define FLAG_HIDE_BATTLE_FRONTIER_RECEPTION_GATE_SCOTT              0x344
#define FLAG_HIDE_ROUTE_110_BIRCH                                   0x345
#define FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CHIKORITA     0x346
#define FLAG_HIDE_SOOTOPOLIS_CITY_MAN_1                             0x347
#define FLAG_HIDE_SLATEPORT_CITY_CAPTAIN_STERN                      0x348
#define FLAG_HIDE_SLATEPORT_CITY_HARBOR_CAPTAIN_STERN               0x349
#define FLAG_HIDE_BATTLE_FRONTIER_SUDOWOODO                         0x34A
#define FLAG_HIDE_ROUTE_111_ROCK_SMASH_TIP_GUY                      0x34B
#define FLAG_HIDE_RUSTBORO_CITY_SCIENTIST                           0x34C
#define FLAG_HIDE_SLATEPORT_CITY_HARBOR_AQUA_GRUNT                  0x34D
#define FLAG_HIDE_SLATEPORT_CITY_HARBOR_ARCHIE                      0x34E
#define FLAG_HIDE_JAGGED_PASS_MAGMA_GUARD                           0x34F
#define FLAG_HIDE_SLATEPORT_CITY_HARBOR_SUBMARINE_SHADOW            0x350
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_2F_PICHU_DOLL          0x351
#define FLAG_HIDE_MAGMA_HIDEOUT_4F_GROUDON_ASLEEP                   0x352
#define FLAG_HIDE_ROUTE_119_RIVAL                                   0x353
#define FLAG_HIDE_LILYCOVE_CITY_AQUA_GRUNTS                         0x354
#define FLAG_HIDE_MAGMA_HIDEOUT_4F_GROUDON                          0x355
#define FLAG_HIDE_SOOTOPOLIS_CITY_RESIDENTS                         0x356
#define FLAG_HIDE_SKY_PILLAR_WALLACE                                0x357
#define FLAG_HIDE_MT_PYRE_SUMMIT_MAXIE                              0x358
#define FLAG_HIDE_MAGMA_HIDEOUT_GRUNTS                              0x359
#define FLAG_HIDE_VICTORY_ROAD_ENTRANCE_WALLY                       0x35A
#define FLAG_HIDE_SEAFLOOR_CAVERN_ROOM_9_KYOGRE                     0x35B
#define FLAG_HIDE_SLATEPORT_CITY_HARBOR_SS_TIDAL                    0x35C
#define FLAG_HIDE_LILYCOVE_HARBOR_SSTIDAL                           0x35D
#define FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_2F_TEAM_MAGMA          0x35E
#define FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_2F_STEVEN              0x35F
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_ALT_1           0x360
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_ALT_2           0x361
#define FLAG_HIDE_PETALBURG_GYM_WALLY                               0x362
#define FLAG_UNKNOWN_0x363                                          0x363 // Set, however has no purpose.
#define FLAG_HIDE_LITTLEROOT_TOWN_FAT_MAN                           0x364
#define FLAG_HIDE_SLATEPORT_CITY_STERNS_SHIPYARD_MR_BRINEY          0x365
#define FLAG_HIDE_LANETTES_HOUSE_LANETTE                            0x366
#define FLAG_HIDE_FALLARBOR_POKEMON_CENTER_LANETTE                  0x367
#define FLAG_HIDE_TRICK_HOUSE_ENTRANCE_MAN                          0x368
#define FLAG_HIDE_LILYCOVE_CONTEST_HALL_BLEND_MASTER_REPLACEMENT    0x369
#define FLAG_HIDE_DESERT_UNDERPASS_FOSSIL                           0x36A
#define FLAG_HIDE_ROUTE_111_PLAYER_DESCENT                          0x36B
#define FLAG_HIDE_ROUTE_111_DESERT_FOSSIL                           0x36C
#define FLAG_HIDE_MT_CHIMNEY_TRAINERS                               0x36D
#define FLAG_HIDE_RUSTURF_TUNNEL_AQUA_GRUNT                         0x36E
#define FLAG_HIDE_RUSTURF_TUNNEL_BRINEY                             0x36F
#define FLAG_HIDE_RUSTURF_TUNNEL_PEEKO                              0x370
#define FLAG_HIDE_BRINEYS_HOUSE_PEEKO                               0x371
#define FLAG_HIDE_SLATEPORT_CITY_TEAM_AQUA                          0x372
#define FLAG_HIDE_SLATEPORT_CITY_OCEANIC_MUSEUM_AQUA_GRUNTS         0x373
#define FLAG_HIDE_SLATEPORT_CITY_OCEANIC_MUSEUM_2F_AQUA_GRUNT_1     0x374
#define FLAG_HIDE_SLATEPORT_CITY_OCEANIC_MUSEUM_2F_AQUA_GRUNT_2     0x375
#define FLAG_HIDE_SLATEPORT_CITY_OCEANIC_MUSEUM_2F_ARCHIE           0x376
#define FLAG_HIDE_SLATEPORT_CITY_OCEANIC_MUSEUM_2F_CAPTAIN_STERN    0x377
#define FLAG_HIDE_BATTLE_TOWER_OPPONENT                             0x378
#define FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_RIVAL                  0x379
#define FLAG_HIDE_ROUTE_119_TEAM_AQUA                               0x37A
#define FLAG_HIDE_ROUTE_116_MR_BRINEY                               0x37B
#define FLAG_HIDE_WEATHER_INSTITUTE_1F_WORKERS                      0x37C
#define FLAG_HIDE_WEATHER_INSTITUTE_2F_WORKERS                      0x37D
#define FLAG_HIDE_ROUTE_116_WANDAS_BOYFRIEND                        0x37E
#define FLAG_HIDE_LILYCOVE_CONTEST_HALL_CONTEST_ATTENDANT_2         0x37F
#define FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_UNKNOWN_0x380          0x380
#define FLAG_HIDE_ROUTE_101_BIRCH                                   0x381
#define FLAG_HIDE_ROUTE_103_BIRCH                                   0x382
#define FLAG_HIDE_TRICK_HOUSE_END_MAN                               0x383
#define FLAG_HIDE_ROUTE_110_TEAM_AQUA                               0x384
#define FLAG_HIDE_ROUTE_118_GABBY_AND_TY_2                          0x385
#define FLAG_HIDE_ROUTE_120_GABBY_AND_TY_2                          0x386
#define FLAG_HIDE_ROUTE_111_GABBY_AND_TY_3                          0x387
#define FLAG_HIDE_ROUTE_118_GABBY_AND_TY_3                          0x388
#define FLAG_HIDE_SLATEPORT_CITY_HARBOR_PATRONS                     0x389
#define FLAG_HIDE_ROUTE_104_WHITE_HERB_FLORIST                      0x38A
#define FLAG_HIDE_FALLARBOR_AZURILL                                 0x38B
#define FLAG_HIDE_LILYCOVE_HARBOR_FERRY_ATTENDANT                   0x38C
#define FLAG_HIDE_LILYCOVE_HARBOR_FERRY_SAILOR                      0x38D
#define FLAG_HIDE_SOUTHERN_ISLAND_EON_STONE                         0x38E
#define FLAG_HIDE_SOUTHERN_ISLAND_UNCHOSEN_EON_DUO_MON              0x38F
#define FLAG_HIDE_MAUVILLE_CITY_WATTSON                             0x390
#define FLAG_HIDE_MAUVILLE_GYM_WATTSON                              0x391
#define FLAG_HIDE_ROUTE_121_TEAM_AQUA_GRUNTS                        0x392
#define FLAG_UNKNOWN_0x393                                          0x393 // Set, however has no purpose.
#define FLAG_HIDE_MT_PYRE_SUMMIT_ARCHIE                             0x394
#define FLAG_HIDE_MT_PYRE_SUMMIT_TEAM_AQUA                          0x395
#define FLAG_HIDE_BATTLE_TOWER_REPORTER                             0x396
#define FLAG_HIDE_ROUTE_110_RIVAL                                   0x397
#define FLAG_HIDE_CHAMPIONS_ROOM_RIVAL                              0x398
#define FLAG_HIDE_CHAMPIONS_ROOM_BIRCH                              0x399
#define FLAG_HIDE_ROUTE_110_RIVAL_ON_BIKE                           0x39A
#define FLAG_HIDE_ROUTE_119_RIVAL_ON_BIKE                           0x39B
#define FLAG_HIDE_AQUA_HIDEOUT_GRUNTS                               0x39C
#define FLAG_HIDE_LILYCOVE_MOTEL_GAME_DESIGNERS                     0x39D
#define FLAG_HIDE_MT_CHIMNEY_TEAM_AQUA                              0x39E
#define FLAG_HIDE_MT_CHIMNEY_TEAM_MAGMA                             0x39F
#define FLAG_HIDE_FALLARBOR_HOUSE_PROF_COZMO                        0x3A0
#define FLAG_HIDE_LAVARIDGE_TOWN_RIVAL                              0x3A1
#define FLAG_HIDE_LAVARIDGE_TOWN_RIVAL_ON_BIKE                      0x3A2
#define FLAG_HIDE_RUSTURF_TUNNEL_ROCK_1                             0x3A3
#define FLAG_HIDE_RUSTURF_TUNNEL_ROCK_2                             0x3A4
#define FLAG_HIDE_FORTREE_CITY_HOUSE_4_WINGULL                      0x3A5
#define FLAG_HIDE_MOSSDEEP_CITY_HOUSE_2_WINGULL                     0x3A6
#define FLAG_HIDE_REGIROCK                                          0x3A7
#define FLAG_HIDE_REGICE                                            0x3A8
#define FLAG_HIDE_REGISTEEL                                         0x3A9
#define FLAG_HIDE_METEOR_FALLS_TEAM_AQUA                            0x3AA
#define FLAG_HIDE_METEOR_FALLS_TEAM_MAGMA                           0x3AB
#define FLAG_HIDE_DEWFORD_HALL_SLUDGE_BOMB_MAN                      0x3AC
#define FLAG_HIDE_SEAFLOOR_CAVERN_ENTRANCE_AQUA_GRUNT               0x3AD
#define FLAG_HIDE_METEOR_FALLS_1F_1R_COZMO                          0x3AE
#define FLAG_HIDE_AQUA_HIDEOUT_B2F_SUBMARINE_SHADOW                 0x3AF
#define FLAG_HIDE_ROUTE_128_ARCHIE                                  0x3B0
#define FLAG_HIDE_ROUTE_128_MAXIE                                   0x3B1
#define FLAG_HIDE_SEAFLOOR_CAVERN_AQUA_GRUNTS                       0x3B2
#define FLAG_HIDE_ROUTE_116_DEVON_EMPLOYEE                          0x3B3
#define FLAG_HIDE_SLATEPORT_CITY_TM_SALESMAN                        0x3B4
#define FLAG_HIDE_RUSTBORO_CITY_DEVON_CORP_3F_EMPLOYEE              0x3B5
#define FLAG_HIDE_SS_TIDAL_CORRIDOR_MR_BRINEY                       0x3B6
#define FLAG_HIDE_SS_TIDAL_ROOMS_SNATCH_GIVER                       0x3B7
#define FLAG_RECEIVED_SHOAL_SALT_1                                  0x3B8
#define FLAG_RECEIVED_SHOAL_SALT_2                                  0x3B9
#define FLAG_RECEIVED_SHOAL_SALT_3                                  0x3BA
#define FLAG_RECEIVED_SHOAL_SALT_4                                  0x3BB
#define FLAG_RECEIVED_SHOAL_SHELL_1                                 0x3BC
#define FLAG_RECEIVED_SHOAL_SHELL_2                                 0x3BD
#define FLAG_RECEIVED_SHOAL_SHELL_3                                 0x3BE
#define FLAG_RECEIVED_SHOAL_SHELL_4                                 0x3BF
#define FLAG_HIDE_ROUTE_111_SECRET_POWER_MAN                        0x3C0
#define FLAG_HIDE_SLATEPORT_MUSEUM_POPULATION                       0x3C1
#define FLAG_HIDE_LILYCOVE_DEPARTMENT_STORE_ROOFTOP_SALE_WOMAN      0x3C2
#define FLAG_HIDE_MIRAGE_TOWER_ROOT_FOSSIL                          0x3C3
#define FLAG_HIDE_MIRAGE_TOWER_CLAW_FOSSIL                          0x3C4
#define FLAG_HIDE_SLATEPORT_CITY_OCEANIC_MUSEUM_FAMILIAR_AQUA_GRUNT 0x3C5
#define FLAG_HIDE_ROUTE_118_STEVEN                                  0x3C6
#define FLAG_HIDE_MOSSDEEP_CITY_STEVENS_HOUSE_STEVEN                0x3C7
#define FLAG_HIDE_MOSSDEEP_CITY_STEVENS_HOUSE_BELDUM_POKEBALL       0x3C8
#define FLAG_HIDE_FORTREE_CITY_KECLEON                              0x3C9
#define FLAG_HIDE_ROUTE_120_KECLEON_BRIDGE                          0x3CA
#define FLAG_HIDE_LILYCOVE_CITY_RIVAL                               0x3CB
#define FLAG_HIDE_ROUTE_120_STEVEN                                  0x3CC
#define FLAG_HIDE_SOOTOPOLIS_CITY_STEVEN                            0x3CD
#define FLAG_HIDE_NEW_MAUVILLE_VOLTORB_1                            0x3CE
#define FLAG_HIDE_NEW_MAUVILLE_VOLTORB_2                            0x3CF
#define FLAG_HIDE_NEW_MAUVILLE_VOLTORB_3                            0x3D0
#define FLAG_HIDE_AQUA_HIDEOUT_B1F_ELECTRODE_1                      0x3D1
#define FLAG_HIDE_AQUA_HIDEOUT_B1F_ELECTRODE_2                      0x3D2
#define FLAG_HIDE_OLDALE_TOWN_RIVAL                                 0x3D3
#define FLAG_HIDE_UNDERWATER_SEA_FLOOR_CAVERN_STOLEN_SUBMARINE      0x3D4
#define FLAG_HIDE_ROUTE_120_KECLEON_BRIDGE_SHADOW                   0x3D5
#define FLAG_HIDE_ROUTE_120_KECLEON_1                               0x3D6
#define FLAG_HIDE_RUSTURF_TUNNEL_WANDA                              0x3D7
#define FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WANDA                0x3D8
#define FLAG_HIDE_ROUTE_120_KECLEON_2                               0x3D9
#define FLAG_HIDE_ROUTE_120_KECLEON_3                               0x3DA
#define FLAG_HIDE_ROUTE_120_KECLEON_4                               0x3DB
#define FLAG_HIDE_ROUTE_120_KECLEON_5                               0x3DC
#define FLAG_HIDE_ROUTE_119_KECLEON_1                               0x3DD
#define FLAG_HIDE_ROUTE_119_KECLEON_2                               0x3DE
#define FLAG_HIDE_ROUTE_101_BOY                                     0x3DF
#define FLAG_HIDE_WEATHER_INSTITUTE_2F_AQUA_GRUNT_M                 0x3E0
#define FLAG_HIDE_LILYCOVE_POKEMON_CENTER_CONTEST_LADY_MON          0x3E1
#define FLAG_HIDE_MT_CHIMNEY_LAVA_COOKIE_LADY                       0x3E2
#define FLAG_HIDE_PETALBURG_CITY_SCOTT                              0x3E3
#define FLAG_HIDE_SOOTOPOLIS_CITY_RAYQUAZA                          0x3E4
#define FLAG_HIDE_SOOTOPOLIS_CITY_KYOGRE                            0x3E5
#define FLAG_HIDE_SOOTOPOLIS_CITY_GROUDON                           0x3E6
#define FLAG_HIDE_RUSTBORO_CITY_POKEMON_SCHOOL_SCOTT                0x3E7

// Item Ball Flags
#define FLAG_ITEM_ROUTE_102_POTION                                  0x3E8
#define FLAG_ITEM_ROUTE_116_X_SPECIAL                               0x3E9
#define FLAG_ITEM_ROUTE_104_PP_UP                                   0x3EA
#define FLAG_ITEM_ROUTE_105_IRON                                    0x3EB
#define FLAG_ITEM_ROUTE_106_PROTEIN                                 0x3EC
#define FLAG_ITEM_ROUTE_109_PP_UP                                   0x3ED
#define FLAG_ITEM_ROUTE_110_RARE_CANDY                              0x3EE
#define FLAG_ITEM_ROUTE_110_DIRE_HIT                                0x3EF
#define FLAG_ITEM_ROUTE_111_TM_SANDSTORM                            0x3F0
#define FLAG_ITEM_ROUTE_111_STARDUST                                0x3F1
#define FLAG_ITEM_ROUTE_111_HP_UP                                   0x3F2
#define FLAG_ITEM_ROUTE_112_NUGGET                                  0x3F3
#define FLAG_ITEM_ROUTE_113_MAX_ETHER                               0x3F4
#define FLAG_ITEM_ROUTE_113_SUPER_REPEL                             0x3F5
#define FLAG_ITEM_ROUTE_114_RARE_CANDY                              0x3F6
#define FLAG_ITEM_ROUTE_114_PROTEIN                                 0x3F7
#define FLAG_ITEM_ROUTE_115_SUPER_POTION                            0x3F8
#define FLAG_ITEM_ROUTE_115_TM_FOCUS_PUNCH                          0x3F9
#define FLAG_ITEM_ROUTE_115_IRON                                    0x3FA
#define FLAG_ITEM_ROUTE_116_ETHER                                   0x3FB
#define FLAG_ITEM_ROUTE_116_REPEL                                   0x3FC
#define FLAG_ITEM_ROUTE_116_HP_UP                                   0x3FD
#define FLAG_ITEM_ROUTE_117_GREAT_BALL                              0x3FE
#define FLAG_ITEM_ROUTE_117_REVIVE                                  0x3FF
#define FLAG_ITEM_ROUTE_119_SUPER_REPEL                             0x400
#define FLAG_ITEM_ROUTE_119_ZINC                                    0x401
#define FLAG_ITEM_ROUTE_119_ELIXIR_1                                0x402
#define FLAG_ITEM_ROUTE_119_LEAF_STONE                              0x403
#define FLAG_ITEM_ROUTE_119_RARE_CANDY                              0x404
#define FLAG_ITEM_ROUTE_119_HYPER_POTION_1                          0x405
#define FLAG_ITEM_ROUTE_120_NUGGET                                  0x406
#define FLAG_ITEM_ROUTE_120_FULL_HEAL                               0x407
#define FLAG_ITEM_ROUTE_123_CALCIUM                                 0x408
#define FLAG_ITEM_ROUTE_123_RARE_CANDY                              0x409 // Unused Flag, leftover from R/S. In Emerald this is a hidden item and uses a different flag
#define FLAG_ITEM_ROUTE_127_ZINC                                    0x40A
#define FLAG_ITEM_ROUTE_127_CARBOS                                  0x40B
#define FLAG_ITEM_ROUTE_132_RARE_CANDY                              0x40C
#define FLAG_ITEM_ROUTE_133_BIG_PEARL                               0x40D
#define FLAG_ITEM_ROUTE_133_STAR_PIECE                              0x40E
#define FLAG_ITEM_PETALBURG_CITY_MAX_REVIVE                         0x40F
#define FLAG_ITEM_PETALBURG_CITY_ETHER                              0x410
#define FLAG_ITEM_RUSTBORO_CITY_PP_MAX                              0x411
#define FLAG_ITEM_LILYCOVE_CITY_MAX_REPEL                           0x412
#define FLAG_ITEM_MOSSDEEP_CITY_NET_BALL                            0x413
#define FLAG_ITEM_METEOR_FALLS_1F_1R_TM_IRON_TAIL                   0x414
#define FLAG_ITEM_METEOR_FALLS_1F_1R_FULL_HEAL                      0x415
#define FLAG_ITEM_METEOR_FALLS_1F_1R_MOON_STONE                     0x416
#define FLAG_ITEM_METEOR_FALLS_1F_1R_PP_UP                          0x417
#define FLAG_ITEM_RUSTURF_TUNNEL_POKE_BALL                          0x418
#define FLAG_ITEM_RUSTURF_TUNNEL_MAX_ETHER                          0x419
#define FLAG_ITEM_GRANITE_CAVE_1F_ESCAPE_ROPE                       0x41A
#define FLAG_ITEM_GRANITE_CAVE_B1F_POKE_BALL                        0x41B
#define FLAG_ITEM_MT_PYRE_5F_LAX_INCENSE                            0x41C
#define FLAG_ITEM_GRANITE_CAVE_B2F_REPEL                            0x41D
#define FLAG_ITEM_GRANITE_CAVE_B2F_RARE_CANDY                       0x41E
#define FLAG_ITEM_PETALBURG_WOODS_X_ATTACK                          0x41F
#define FLAG_ITEM_PETALBURG_WOODS_GREAT_BALL                        0x420
#define FLAG_ITEM_ROUTE_104_POKE_BALL                               0x421
#define FLAG_ITEM_PETALBURG_WOODS_ETHER                             0x422
#define FLAG_ITEM_MAGMA_HIDEOUT_3F_3R_ECAPE_ROPE                    0x423
#define FLAG_ITEM_TRICK_HOUSE_PUZZLE_1_ORANGE_MAIL                  0x424
#define FLAG_ITEM_TRICK_HOUSE_PUZZLE_2_HARBOR_MAIL                  0x425
#define FLAG_ITEM_TRICK_HOUSE_PUZZLE_2_WAVE_MAIL                    0x426
#define FLAG_ITEM_TRICK_HOUSE_PUZZLE_3_SHADOW_MAIL                  0x427
#define FLAG_ITEM_TRICK_HOUSE_PUZZLE_3_WOOD_MAIL                    0x428
#define FLAG_ITEM_TRICK_HOUSE_PUZZLE_4_MECH_MAIL                    0x429
#define FLAG_ITEM_ROUTE_124_YELLOW_SHARD                            0x42A
#define FLAG_ITEM_TRICK_HOUSE_PUZZLE_6_GLITTER_MAIL                 0x42B
#define FLAG_ITEM_TRICK_HOUSE_PUZZLE_7_TROPIC_MAIL                  0x42C
#define FLAG_ITEM_TRICK_HOUSE_PUZZLE_8_BEAD_MAIL                    0x42D
#define FLAG_ITEM_JAGGED_PASS_BURN_HEAL                             0x42E
#define FLAG_ITEM_AQUA_HIDEOUT_B1F_MAX_ELIXIR                       0x42F
#define FLAG_ITEM_AQUA_HIDEOUT_B2F_NEST_BALL                        0x430
#define FLAG_ITEM_MT_PYRE_EXTERIOR_MAX_POTION                       0x431
#define FLAG_ITEM_MT_PYRE_EXTERIOR_TM_SKILL_SWAP                    0x432
#define FLAG_ITEM_NEW_MAUVILLE_ULTRA_BALL                           0x433
#define FLAG_ITEM_NEW_MAUVILLE_ESCAPE_ROPE                          0x434
#define FLAG_ITEM_ABANDONED_SHIP_HIDDEN_FLOOR_ROOM_6_LUXURY_BALL    0x435
#define FLAG_ITEM_ABANDONED_SHIP_HIDDEN_FLOOR_ROOM_2_SCANNER        0x436
#define FLAG_ITEM_SCORCHED_SLAB_TM_SUNNY_DAY                        0x437
#define FLAG_ITEM_METEOR_FALLS_B1F_2R_TM_DRAGON_CLAW                0x438
#define FLAG_ITEM_SHOAL_CAVE_ENTRANCE_BIG_PEARL                     0x439
#define FLAG_ITEM_SHOAL_CAVE_INNER_ROOM_RARE_CANDY                  0x43A
#define FLAG_ITEM_SHOAL_CAVE_STAIRS_ROOM_ICE_HEAL                   0x43B
#define FLAG_ITEM_VICTORY_ROAD_1F_MAX_ELIXIR                        0x43C
#define FLAG_ITEM_VICTORY_ROAD_1F_PP_UP                             0x43D
#define FLAG_ITEM_VICTORY_ROAD_B1F_TM_PSYCHIC                       0x43E
#define FLAG_ITEM_VICTORY_ROAD_B1F_FULL_RESTORE                     0x43F
#define FLAG_ITEM_VICTORY_ROAD_B2F_FULL_HEAL                        0x440
#define FLAG_ITEM_MT_PYRE_6F_TM_SHADOW_BALL                         0x441
#define FLAG_ITEM_SEAFLOOR_CAVERN_ROOM_9_TM_EARTHQUAKE              0x442
#define FLAG_ITEM_FIERY_PATH_TM_TOXIC                               0x443
#define FLAG_ITEM_ROUTE_124_RED_SHARD                               0x444
#define FLAG_ITEM_ROUTE_124_BLUE_SHARD                              0x445
#define FLAG_ITEM_SAFARI_ZONE_NORTH_WEST_TM_SOLAR_BEAM              0x446
#define FLAG_ITEM_ABANDONED_SHIP_ROOMS_1F_HARBOR_MAIL               0x447
#define FLAG_ITEM_ABANDONED_SHIP_ROOMS_B1F_ESCAPE_ROPE              0x448
#define FLAG_ITEM_ABANDONED_SHIP_ROOMS_2_B1F_DIVE_BALL              0x449
#define FLAG_ITEM_ABANDONED_SHIP_ROOMS_B1F_TM_ICE_BEAM              0x44A
#define FLAG_ITEM_ABANDONED_SHIP_ROOMS_2_1F_REVIVE                  0x44B
#define FLAG_ITEM_ABANDONED_SHIP_CAPTAINS_OFFICE_STORAGE_KEY        0x44C
#define FLAG_ITEM_ABANDONED_SHIP_HIDDEN_FLOOR_ROOM_3_WATER_STONE    0x44D
#define FLAG_ITEM_ABANDONED_SHIP_HIDDEN_FLOOR_ROOM_1_TM_RAIN_DANCE  0x44E
#define FLAG_ITEM_ROUTE_121_CARBOS                                  0x44F
#define FLAG_ITEM_ROUTE_123_ULTRA_BALL                              0x450
#define FLAG_ITEM_ROUTE_126_GREEN_SHARD                             0x451
#define FLAG_ITEM_ROUTE_119_HYPER_POTION_2                          0x452
#define FLAG_ITEM_ROUTE_120_HYPER_POTION                            0x453
#define FLAG_ITEM_ROUTE_120_NEST_BALL                               0x454
#define FLAG_ITEM_ROUTE_123_ELIXIR                                  0x455
#define FLAG_ITEM_NEW_MAUVILLE_THUNDER_STONE                        0x456
#define FLAG_ITEM_FIERY_PATH_FIRE_STONE                             0x457
#define FLAG_ITEM_SHOAL_CAVE_ICE_ROOM_TM_HAIL                       0x458
#define FLAG_ITEM_SHOAL_CAVE_ICE_ROOM_NEVER_MELT_ICE                0x459
#define FLAG_ITEM_ROUTE_103_GUARD_SPEC                              0x45A
#define FLAG_ITEM_ROUTE_104_X_ACCURACY                              0x45B
#define FLAG_ITEM_MAUVILLE_CITY_X_SPEED                             0x45C
#define FLAG_ITEM_PETALBURG_WOODS_PARALYZE_HEAL                     0x45D
#define FLAG_ITEM_ROUTE_115_GREAT_BALL                              0x45E
#define FLAG_ITEM_SAFARI_ZONE_NORTH_CALCIUM                         0x45F
#define FLAG_ITEM_MT_PYRE_3F_SUPER_REPEL                            0x460
#define FLAG_ITEM_ROUTE_118_HYPER_POTION                            0x461
#define FLAG_ITEM_NEW_MAUVILLE_FULL_HEAL                            0x462
#define FLAG_ITEM_NEW_MAUVILLE_PARALYZE_HEAL                        0x463
#define FLAG_ITEM_AQUA_HIDEOUT_B1F_MASTER_BALL                      0x464
#define FLAG_ITEM_OLD_MAGMA_HIDEOUT_B1F_MASTER_BALL                 0x465 // Unused Flag, leftover from the Ruby Magma hideout
#define FLAG_ITEM_OLD_MAGMA_HIDEOUT_B1F_MAX_ELIXIR                  0x466 // Unused Flag, leftover from the Ruby Magma hideout
#define FLAG_ITEM_OLD_MAGMA_HIDEOUT_B2F_NEST_BALL                   0x467 // Unused Flag, leftover from the Ruby Magma hideout
#define FLAG_HIDE_OLDALE_GRUNT                                      0x468 // Hide Oldale grunt until player gets Pokedex
#define FLAG_ITEM_MT_PYRE_2F_ULTRA_BALL                             0x469
#define FLAG_ITEM_MT_PYRE_4F_SEA_INCENSE                            0x46A
#define FLAG_ITEM_SAFARI_ZONE_SOUTH_WEST_MAX_REVIVE                 0x46B
#define FLAG_ITEM_AQUA_HIDEOUT_B1F_NUGGET                           0x46C
#define FLAG_ITEM_MOSSDEEP_STEVENS_HOUSE_HM08                       0x46D // Unused Flag, leftover from R/S. HM08 is given to the player directly in Emerald
#define FLAG_ITEM_ROUTE_119_NUGGET                                  0x46E
#define FLAG_ITEM_ROUTE_104_POTION                                  0x46F
#define FLAG_OLDALE_GRUNT_TAUGHT                                  0x470 // Set when the Oldale grunt has taught COVET
#define FLAG_ITEM_ROUTE_103_PP_UP                                   0x471
#define FLAG_VIRIDIAN_ROCKET_GRUNT_TAUGHT                           0x472 // Set when the Viridian Rocket grunt has taught COVET
#define FLAG_ITEM_ROUTE_108_STAR_PIECE                              0x473
#define FLAG_ITEM_ROUTE_109_POTION                                  0x474
#define FLAG_ITEM_ROUTE_110_ELIXIR                                  0x475
#define FLAG_ITEM_ROUTE_111_ELIXIR                                  0x476
#define FLAG_ITEM_ROUTE_113_HYPER_POTION                            0x477
#define FLAG_ITEM_ROUTE_115_HEAL_POWDER                             0x478
#define FLAG_UNUSED_479                                             0x479
#define FLAG_ITEM_ROUTE_116_POTION                                  0x47A
#define FLAG_ITEM_ROUTE_119_ELIXIR_2                                0x47B
#define FLAG_ITEM_ROUTE_120_REVIVE                                  0x47C
#define FLAG_ITEM_ROUTE_121_REVIVE                                  0x47D
#define FLAG_ITEM_ROUTE_121_ZINC                                    0x47E
#define FLAG_ITEM_MAGMA_HIDEOUT_1F_RARE_CANDY                       0x47F
#define FLAG_ITEM_ROUTE_123_PP_UP                                   0x480
#define FLAG_ITEM_ROUTE_123_REVIVAL_HERB                            0x481
#define FLAG_ITEM_ROUTE_125_BIG_PEARL                               0x482
#define FLAG_ITEM_ROUTE_127_RARE_CANDY                              0x483
#define FLAG_ITEM_ROUTE_132_PROTEIN                                 0x484
#define FLAG_ITEM_ROUTE_133_MAX_REVIVE                              0x485
#define FLAG_ITEM_ROUTE_134_CARBOS                                  0x486
#define FLAG_ITEM_ROUTE_134_STAR_PIECE                              0x487
#define FLAG_ITEM_ROUTE_114_ENERGY_POWDER                           0x488
#define FLAG_ITEM_ROUTE_115_PP_UP                                   0x489
#define FLAG_ITEM_ARTISAN_CAVE_B1F_HP_UP                            0x48A
#define FLAG_ITEM_ARTISAN_CAVE_1F_CARBOS                            0x48B
#define FLAG_ITEM_MAGMA_HIDEOUT_2F_2R_MAX_ELIXIR                    0x48C
#define FLAG_ITEM_MAGMA_HIDEOUT_2F_2R_FULL_RESTORE                  0x48D
#define FLAG_ITEM_MAGMA_HIDEOUT_3F_1R_NUGGET                        0x48E
#define FLAG_ITEM_MAGMA_HIDEOUT_3F_2R_PP_MAX                        0x48F
#define FLAG_ITEM_MAGMA_HIDEOUT_4F_MAX_REVIVE                       0x490
#define FLAG_ITEM_SAFARI_ZONE_NORTH_EAST_NUGGET                     0x491
#define FLAG_ITEM_SAFARI_ZONE_SOUTH_EAST_BIG_PEARL                  0x492
#define FLAG_ITEM_RUSTBORO_CITY_PP_UP                               0x493
#define FLAG_ITEM_RUSTBORO_CITY_CALCIUM                             0x494
#define FLAG_ITEM_RUSTBORO_CITY_CARBOS                              0x495
#define FLAG_ITEM_OLDALE_TOWN_PP_UP                                 0x496
#define FLAG_ITEM_UNUSED_0x497                                      0x497
#define FLAG_ITEM_UNUSED_0x498                                      0x498
#define FLAG_ITEM_UNUSED_0x499                                      0x499
#define FLAG_ITEM_UNUSED_0x49A                                      0x49A
#define FLAG_ITEM_UNUSED_0x49B                                      0x49B
#define FLAG_ITEM_UNUSED_0x49C                                      0x49C
#define FLAG_ITEM_UNUSED_0x49D                                      0x49D
#define FLAG_ITEM_UNUSED_0x49E                                      0x49E
#define FLAG_ITEM_UNUSED_0x49F                                      0x49F
#define FLAG_ITEM_UNUSED_0x4A0                                      0x4A0
#define FLAG_ITEM_UNUSED_0x4A1                                      0x4A1
#define FLAG_ITEM_UNUSED_0x4A2                                      0x4A2
#define FLAG_ITEM_UNUSED_0x4A3                                      0x4A3
#define FLAG_ITEM_UNUSED_0x4A4                                      0x4A4
#define FLAG_ITEM_UNUSED_0x4A5                                      0x4A5
#define FLAG_ITEM_UNUSED_0x4A6                                      0x4A6
#define FLAG_ITEM_UNUSED_0x4A7                                      0x4A7
#define FLAG_ITEM_UNUSED_0x4A8                                      0x4A8
#define FLAG_ITEM_UNUSED_0x4A9                                      0x4A9
#define FLAG_ITEM_UNUSED_0x4AA                                      0x4AA
#define FLAG_ITEM_UNUSED_0x4AB                                      0x4AB
#define FLAG_ITEM_UNUSED_0x4AC                                      0x4AC
#define FLAG_ITEM_UNUSED_0x4AD                                      0x4AD
#define FLAG_ITEM_UNUSED_0x4AE                                      0x4AE
#define FLAG_ITEM_UNUSED_0x4AF                                      0x4AF
//Gym Flags
#define FLAG_DEFEATED_RUSTBORO_GYM                                  0x4B0
#define FLAG_DEFEATED_DEWFORD_GYM                                   0x4B1
#define FLAG_DEFEATED_MAUVILLE_GYM                                  0x4B2
#define FLAG_DEFEATED_LAVARIDGE_GYM                                 0x4B3
#define FLAG_DEFEATED_PETALBURG_GYM                                 0x4B4
#define FLAG_DEFEATED_FORTREE_GYM                                   0x4B5
#define FLAG_DEFEATED_MOSSDEEP_GYM                                  0x4B6
#define FLAG_DEFEATED_SOOTOPOLIS_GYM                                0x4B7
#define FLAG_DEFEATED_METEOR_FALLS_STEVEN                           0x4B8

#define FLAG_UNUSED_0x4B9                                           0x4B9 // Unused Flag
#define FLAG_UNUSED_0x4BA                                           0x4BA // Unused Flag

#define FLAG_DEFEATED_ELITE_4_SIDNEY                                0x4BB
#define FLAG_DEFEATED_ELITE_4_PHOEBE                                0x4BC
#define FLAG_DEFEATED_ELITE_4_GLACIA                                0x4BD
#define FLAG_DEFEATED_ELITE_4_DRAKE                                 0x4BE

#define FLAG_UNUSED_0x4BF                                           0x4BF // Unused Flag

// Trainer Flags
// Trainer flags occupy 0x4C0 - 0xB62, the last 9 of which are unused
// See constants/opponents.h. The values there + TRAINER_FLAGS_START are the flag IDs


#define TRAINER_FLAGS_START                                         0x4C0
#define TRAINER_FLAGS_END                                           (TRAINER_FLAGS_START + MAX_TRAINERS_COUNT - 1) // 0xB63 with 1700 trainers

// System Flags

#define SYSTEM_FLAGS                                   (TRAINER_FLAGS_END + 1) // 0xB64 with 1700 trainers

#define FLAG_SYS_POKEMON_GET                         (SYSTEM_FLAGS + 0x0)
#define FLAG_SYS_POKEDEX_GET                         (SYSTEM_FLAGS + 0x1)
#define FLAG_SYS_POKENAV_GET                         (SYSTEM_FLAGS + 0x2)
#define FLAG_UNUSED_0x863                            (SYSTEM_FLAGS + 0x3) // Unused Flag
#define FLAG_SYS_GAME_CLEAR                          (SYSTEM_FLAGS + 0x4)
#define FLAG_SYS_CHAT_USED                           (SYSTEM_FLAGS + 0x5)
#define FLAG_UNLOCKED_TRENDY_SAYINGS                 (SYSTEM_FLAGS + 0x6)

// Badges
#define FLAG_BADGE01_GET                             (SYSTEM_FLAGS + 0x7)
#define FLAG_BADGE02_GET                             (SYSTEM_FLAGS + 0x8)
#define FLAG_BADGE03_GET                             (SYSTEM_FLAGS + 0x9)
#define FLAG_BADGE04_GET                             (SYSTEM_FLAGS + 0xA)
#define FLAG_BADGE05_GET                             (SYSTEM_FLAGS + 0xB)
#define FLAG_BADGE06_GET                             (SYSTEM_FLAGS + 0xC)
#define FLAG_BADGE07_GET                             (SYSTEM_FLAGS + 0xD)
#define FLAG_BADGE08_GET                             (SYSTEM_FLAGS + 0xE)
#define NUM_BADGES                                   (1 + FLAG_BADGE08_GET - FLAG_BADGE01_GET)

// Towns and Cities
#define FLAG_VISITED_LITTLEROOT_TOWN                (SYSTEM_FLAGS + 0xF)
#define FLAG_VISITED_OLDALE_TOWN                    (SYSTEM_FLAGS + 0x10)
#define FLAG_VISITED_DEWFORD_TOWN                   (SYSTEM_FLAGS + 0x11)
#define FLAG_VISITED_LAVARIDGE_TOWN                 (SYSTEM_FLAGS + 0x12)
#define FLAG_VISITED_FALLARBOR_TOWN                 (SYSTEM_FLAGS + 0x13)
#define FLAG_VISITED_VERDANTURF_TOWN                (SYSTEM_FLAGS + 0x14)
#define FLAG_VISITED_PACIFIDLOG_TOWN                (SYSTEM_FLAGS + 0x15)
#define FLAG_VISITED_PETALBURG_CITY                 (SYSTEM_FLAGS + 0x16)
#define FLAG_VISITED_SLATEPORT_CITY                 (SYSTEM_FLAGS + 0x17)
#define FLAG_VISITED_MAUVILLE_CITY                  (SYSTEM_FLAGS + 0x18)
#define FLAG_VISITED_RUSTBORO_CITY                  (SYSTEM_FLAGS + 0x19)
#define FLAG_VISITED_FORTREE_CITY                   (SYSTEM_FLAGS + 0x1A)
#define FLAG_VISITED_LILYCOVE_CITY                  (SYSTEM_FLAGS + 0x1B)
#define FLAG_VISITED_MOSSDEEP_CITY                  (SYSTEM_FLAGS + 0x1C)
#define FLAG_VISITED_SOOTOPOLIS_CITY                (SYSTEM_FLAGS + 0x1D)
#define FLAG_VISITED_EVER_GRANDE_CITY               (SYSTEM_FLAGS + 0x1E)

#define FLAG_IS_CHAMPION                            (SYSTEM_FLAGS + 0x1F) // Always set; used for link compatibility.
#define FLAG_NURSE_UNION_ROOM_REMINDER              (SYSTEM_FLAGS + 0x20)

#define FLAG_IS_CHAMPION_STORY                      (SYSTEM_FLAGS + 0x21) // Actual story champion flag for gameplay logic.
#define FLAG_UNUSED_0x882                           (SYSTEM_FLAGS + 0x22) // Unused Flag
#define FLAG_UNUSED_0x883                           (SYSTEM_FLAGS + 0x23) // Unused Flag
#define FLAG_UNUSED_0x884                           (SYSTEM_FLAGS + 0x24) // Unused Flag
#define FLAG_UNUSED_0x885                           (SYSTEM_FLAGS + 0x25) // Unused Flag
#define FLAG_UNUSED_0x886                           (SYSTEM_FLAGS + 0x26) // Unused Flag
#define FLAG_UNUSED_0x887                           (SYSTEM_FLAGS + 0x27) // Unused Flag

#define FLAG_SYS_USE_FLASH                          (SYSTEM_FLAGS + 0x28)
#define FLAG_SYS_USE_STRENGTH                       (SYSTEM_FLAGS + 0x29)
// Sets abnormal weather on maps that check for it
#define FLAG_SYS_WEATHER_CTRL                       (SYSTEM_FLAGS + 0x2A)
#define FLAG_SYS_CYCLING_ROAD                       (SYSTEM_FLAGS + 0x2B)
#define FLAG_SYS_SAFARI_MODE                        (SYSTEM_FLAGS + 0x2C)
#define FLAG_SYS_CRUISE_MODE                        (SYSTEM_FLAGS + 0x2D)

#define FLAG_UNUSED_0x88E                           (SYSTEM_FLAGS + 0x2E) // Unused Flag
#define FLAG_UNUSED_0x88F                           (SYSTEM_FLAGS + 0x2F) // Unused Flag

#define FLAG_SYS_TV_HOME                            (SYSTEM_FLAGS + 0x30)
#define FLAG_SYS_TV_WATCH                           (SYSTEM_FLAGS + 0x31)
#define FLAG_SYS_TV_START                           (SYSTEM_FLAGS + 0x32)
#define FLAG_SYS_CHANGED_DEWFORD_TREND              (SYSTEM_FLAGS + 0x33)
#define FLAG_SYS_MIX_RECORD                         (SYSTEM_FLAGS + 0x34)
#define FLAG_SYS_CLOCK_SET                          (SYSTEM_FLAGS + 0x35)
#define FLAG_SYS_NATIONAL_DEX                       (SYSTEM_FLAGS + 0x36)
#define FLAG_SYS_CAVE_SHIP                          (SYSTEM_FLAGS + 0x37) // Unused Flag, leftover from R/S debug, presumably used by Emerald's debug too
#define FLAG_SYS_CAVE_WONDER                        (SYSTEM_FLAGS + 0x38) // Unused Flag, same as above
#define FLAG_SYS_CAVE_BATTLE                        (SYSTEM_FLAGS + 0x39) // Unused Flag, same as above
#define FLAG_SYS_SHOAL_TIDE                         (SYSTEM_FLAGS + 0x3A)
#define FLAG_SYS_RIBBON_GET                         (SYSTEM_FLAGS + 0x3B)

#define FLAG_LANDMARK_FLOWER_SHOP                   (SYSTEM_FLAGS + 0x3C)
#define FLAG_LANDMARK_MR_BRINEY_HOUSE               (SYSTEM_FLAGS + 0x3D)
#define FLAG_LANDMARK_ABANDONED_SHIP                (SYSTEM_FLAGS + 0x3E)
#define FLAG_LANDMARK_SEASHORE_HOUSE                (SYSTEM_FLAGS + 0x3F)
#define FLAG_LANDMARK_NEW_MAUVILLE                  (SYSTEM_FLAGS + 0x40)
#define FLAG_LANDMARK_OLD_LADY_REST_SHOP            (SYSTEM_FLAGS + 0x41)
#define FLAG_LANDMARK_TRICK_HOUSE                   (SYSTEM_FLAGS + 0x42)
#define FLAG_LANDMARK_WINSTRATE_FAMILY              (SYSTEM_FLAGS + 0x43)
#define FLAG_LANDMARK_GLASS_WORKSHOP                (SYSTEM_FLAGS + 0x44)
#define FLAG_LANDMARK_LANETTES_HOUSE                (SYSTEM_FLAGS + 0x45)
#define FLAG_LANDMARK_POKEMON_DAYCARE               (SYSTEM_FLAGS + 0x46)
#define FLAG_LANDMARK_SEAFLOOR_CAVERN               (SYSTEM_FLAGS + 0x47)
#define FLAG_LANDMARK_BATTLE_FRONTIER               (SYSTEM_FLAGS + 0x48)
#define FLAG_LANDMARK_SOUTHERN_ISLAND               (SYSTEM_FLAGS + 0x49)
#define FLAG_LANDMARK_FIERY_PATH                    (SYSTEM_FLAGS + 0x4A)

#define FLAG_SYS_PC_LANETTE                         (SYSTEM_FLAGS + 0x4B)
#define FLAG_SYS_MYSTERY_EVENT_ENABLE               (SYSTEM_FLAGS + 0x4C)
#define FLAG_SYS_ENC_UP_ITEM                        (SYSTEM_FLAGS + 0x4D)
#define FLAG_SYS_ENC_DOWN_ITEM                      (SYSTEM_FLAGS + 0x4E)
#define FLAG_SYS_BRAILLE_DIG                        (SYSTEM_FLAGS + 0x4F)
#define FLAG_SYS_REGIROCK_PUZZLE_COMPLETED          (SYSTEM_FLAGS + 0x50)
#define FLAG_SYS_BRAILLE_REGICE_COMPLETED           (SYSTEM_FLAGS + 0x51)
#define FLAG_SYS_REGISTEEL_PUZZLE_COMPLETED         (SYSTEM_FLAGS + 0x52)
#define FLAG_ENABLE_SHIP_SOUTHERN_ISLAND            (SYSTEM_FLAGS + 0x53)

#define FLAG_LANDMARK_POKEMON_LEAGUE                (SYSTEM_FLAGS + 0x54)
#define FLAG_LANDMARK_ISLAND_CAVE                   (SYSTEM_FLAGS + 0x55)
#define FLAG_LANDMARK_DESERT_RUINS                  (SYSTEM_FLAGS + 0x56)
#define FLAG_LANDMARK_FOSSIL_MANIACS_HOUSE          (SYSTEM_FLAGS + 0x57)
#define FLAG_LANDMARK_SCORCHED_SLAB                 (SYSTEM_FLAGS + 0x58)
#define FLAG_LANDMARK_ANCIENT_TOMB                  (SYSTEM_FLAGS + 0x59)
#define FLAG_LANDMARK_TUNNELERS_REST_HOUSE          (SYSTEM_FLAGS + 0x5A)
#define FLAG_LANDMARK_HUNTERS_HOUSE                 (SYSTEM_FLAGS + 0x5B)
#define FLAG_LANDMARK_SEALED_CHAMBER                (SYSTEM_FLAGS + 0x5C)

#define FLAG_SYS_TV_LATIAS_LATIOS                   (SYSTEM_FLAGS + 0x5D)

#define FLAG_LANDMARK_SKY_PILLAR                    (SYSTEM_FLAGS + 0x5E)

#define FLAG_SYS_SHOAL_ITEM                         (SYSTEM_FLAGS + 0x5F)
#define FLAG_SYS_B_DASH                             (SYSTEM_FLAGS + 0x60) // RECEIVED Running Shoes
#define FLAG_SYS_CTRL_OBJ_DELETE                    (SYSTEM_FLAGS + 0x61)
#define FLAG_SYS_RESET_RTC_ENABLE                   (SYSTEM_FLAGS + 0x62)

#define FLAG_LANDMARK_BERRY_MASTERS_HOUSE           (SYSTEM_FLAGS + 0x63)

#define FLAG_SYS_TOWER_SILVER                       (SYSTEM_FLAGS + 0x64)
#define FLAG_SYS_TOWER_GOLD                         (SYSTEM_FLAGS + 0x65)
#define FLAG_SYS_DOME_SILVER                        (SYSTEM_FLAGS + 0x66)
#define FLAG_SYS_DOME_GOLD                          (SYSTEM_FLAGS + 0x67)
#define FLAG_SYS_PALACE_SILVER                      (SYSTEM_FLAGS + 0x68)
#define FLAG_SYS_PALACE_GOLD                        (SYSTEM_FLAGS + 0x69)
#define FLAG_SYS_ARENA_SILVER                       (SYSTEM_FLAGS + 0x6A)
#define FLAG_SYS_ARENA_GOLD                         (SYSTEM_FLAGS + 0x6B)
#define FLAG_SYS_FACTORY_SILVER                     (SYSTEM_FLAGS + 0x6C)
#define FLAG_SYS_FACTORY_GOLD                       (SYSTEM_FLAGS + 0x6D)
#define FLAG_SYS_PIKE_SILVER                        (SYSTEM_FLAGS + 0x6E)
#define FLAG_SYS_PIKE_GOLD                          (SYSTEM_FLAGS + 0x6F)
#define FLAG_SYS_PYRAMID_SILVER                     (SYSTEM_FLAGS + 0x70)
#define FLAG_SYS_PYRAMID_GOLD                       (SYSTEM_FLAGS + 0x71)
#define FLAG_SYS_FRONTIER_PASS                      (SYSTEM_FLAGS + 0x72)

#define FLAG_MAP_SCRIPT_CHECKED_DEOXYS              (SYSTEM_FLAGS + 0x73)
#define FLAG_DEOXYS_ROCK_COMPLETE                   (SYSTEM_FLAGS + 0x74)
#define FLAG_ENABLE_SHIP_BIRTH_ISLAND               (SYSTEM_FLAGS + 0x75)
#define FLAG_ENABLE_SHIP_FARAWAY_ISLAND             (SYSTEM_FLAGS + 0x76)

#define FLAG_SHOWN_BOX_WAS_FULL_MESSAGE             (SYSTEM_FLAGS + 0x77)

#define FLAG_ARRIVED_ON_FARAWAY_ISLAND              (SYSTEM_FLAGS + 0x78)
#define FLAG_ARRIVED_AT_MARINE_CAVE_EMERGE_SPOT     (SYSTEM_FLAGS + 0x79)
#define FLAG_ARRIVED_AT_TERRA_CAVE_ENTRANCE         (SYSTEM_FLAGS + 0x7A)

#define FLAG_SYS_MYSTERY_GIFT_ENABLE                (SYSTEM_FLAGS + 0x7B)

#define FLAG_ENTERED_MIRAGE_TOWER                   (SYSTEM_FLAGS + 0x7C)
#define FLAG_LANDMARK_ALTERING_CAVE                 (SYSTEM_FLAGS + 0x7D)
#define FLAG_LANDMARK_DESERT_UNDERPASS              (SYSTEM_FLAGS + 0x7E)
#define FLAG_LANDMARK_ARTISAN_CAVE                  (SYSTEM_FLAGS + 0x7F)
#define FLAG_ENABLE_SHIP_NAVEL_ROCK                 (SYSTEM_FLAGS + 0x80)
#define FLAG_ARRIVED_AT_NAVEL_ROCK                  (SYSTEM_FLAGS + 0x81)
#define FLAG_UNUSED_LANDMARK_0x82                   (SYSTEM_FLAGS + 0x82) // Was FLAG_LANDMARK_TRAINER_HILL

#define FLAG_UNUSED_0x8E3                           (SYSTEM_FLAGS + 0x83) // Unused Flag

#define FLAG_RECEIVED_POKEDEX_FROM_BIRCH            (SYSTEM_FLAGS + 0x84)

#define FLAG_UNUSED_0x8E5                           (SYSTEM_FLAGS + 0x85) // Unused Flag
#define FLAG_UNUSED_0x8E6                           (SYSTEM_FLAGS + 0x86) // Unused Flag
#define FLAG_UNUSED_0x8E7                           (SYSTEM_FLAGS + 0x87) // Unused Flag
#define FLAG_UNUSED_0x8E8                           (SYSTEM_FLAGS + 0x88) // Unused Flag
#define FLAG_UNUSED_0x8E9                           (SYSTEM_FLAGS + 0x89) // Unused Flag
#define FLAG_UNUSED_0x8EA                           (SYSTEM_FLAGS + 0x8A) // Unused Flag
#define FLAG_UNUSED_0x8EB                           (SYSTEM_FLAGS + 0x8B) // Unused Flag
#define FLAG_UNUSED_0x8EC                           (SYSTEM_FLAGS + 0x8C) // Unused Flag
#define FLAG_UNUSED_0x8ED                           (SYSTEM_FLAGS + 0x8D) // Unused Flag
#define FLAG_UNUSED_0x8EE                           (SYSTEM_FLAGS + 0x8E) // Unused Flag
#define FLAG_UNUSED_0x8EF                           (SYSTEM_FLAGS + 0x8F) // Unused Flag
#define FLAG_UNUSED_0x8F0                           (SYSTEM_FLAGS + 0x90) // Unused Flag
#define FLAG_UNUSED_0x8F1                           (SYSTEM_FLAGS + 0x91) // Unused Flag
#define FLAG_UNUSED_0x8F2                           (SYSTEM_FLAGS + 0x92) // Unused Flag
#define FLAG_UNUSED_0x8F3                           (SYSTEM_FLAGS + 0x93) // Unused Flag
#define FLAG_UNUSED_0x8F4                           (SYSTEM_FLAGS + 0x94) // Unused Flag
#define FLAG_UNUSED_0x8F5                           (SYSTEM_FLAGS + 0x95) // Unused Flag
#define FLAG_UNUSED_0x8F6                           (SYSTEM_FLAGS + 0x96) // Unused Flag
#define FLAG_UNUSED_0x8F7                           (SYSTEM_FLAGS + 0x97) // Unused Flag
#define FLAG_UNUSED_0x8F8                           (SYSTEM_FLAGS + 0x98) // Unused Flag
#define FLAG_UNUSED_0x8F9                           (SYSTEM_FLAGS + 0x99) // Unused Flag
#define FLAG_UNUSED_0x8FA                           (SYSTEM_FLAGS + 0x9A) // Unused Flag
#define FLAG_UNUSED_0x8FB                           (SYSTEM_FLAGS + 0x9B) // Unused Flag
#define FLAG_UNUSED_0x8FC                           (SYSTEM_FLAGS + 0x9C) // Unused Flag
#define FLAG_UNUSED_0x8FD                           (SYSTEM_FLAGS + 0x9D) // Unused Flag
#define FLAG_UNUSED_0x8FE                           (SYSTEM_FLAGS + 0x9E) // Unused Flag
#define FLAG_UNUSED_0x8FF                           (SYSTEM_FLAGS + 0x9F) // Unused Flag
#define FLAG_UNUSED_0x900                           (SYSTEM_FLAGS + 0xA0) // Unused Flag
#define FLAG_UNUSED_0x901                           (SYSTEM_FLAGS + 0xA1) // Unused Flag
#define FLAG_UNUSED_0x902                           (SYSTEM_FLAGS + 0xA2) // Unused Flag
#define FLAG_UNUSED_0x903                           (SYSTEM_FLAGS + 0xA3) // Unused Flag
#define FLAG_UNUSED_0x904                           (SYSTEM_FLAGS + 0xA4) // Unused Flag
#define FLAG_UNUSED_0x905                           (SYSTEM_FLAGS + 0xA5) // Unused Flag
#define FLAG_UNUSED_0x906                           (SYSTEM_FLAGS + 0xA6) // Unused Flag
#define FLAG_UNUSED_0x907                           (SYSTEM_FLAGS + 0xA7) // Unused Flag
#define FLAG_UNUSED_0x908                           (SYSTEM_FLAGS + 0xA8) // Unused Flag
#define FLAG_UNUSED_0x909                           (SYSTEM_FLAGS + 0xA9) // Unused Flag
#define FLAG_UNUSED_0x90A                           (SYSTEM_FLAGS + 0xAA) // Unused Flag
#define FLAG_UNUSED_0x90B                           (SYSTEM_FLAGS + 0xAB) // Unused Flag
#define FLAG_UNUSED_0x90C                           (SYSTEM_FLAGS + 0xAC) // Unused Flag
#define FLAG_UNUSED_0x90D                           (SYSTEM_FLAGS + 0xAD) // Unused Flag
#define FLAG_UNUSED_0x90E                           (SYSTEM_FLAGS + 0xAE) // Unused Flag
#define FLAG_UNUSED_0x90F                           (SYSTEM_FLAGS + 0xAF) // Unused Flag
#define FLAG_UNUSED_0x910                           (SYSTEM_FLAGS + 0xB0) // Unused Flag
#define FLAG_UNUSED_0x911                           (SYSTEM_FLAGS + 0xB1) // Unused Flag
#define FLAG_UNUSED_0x912                           (SYSTEM_FLAGS + 0xB2) // Unused Flag
#define FLAG_UNUSED_0x913                           (SYSTEM_FLAGS + 0xB3) // Unused Flag
#define FLAG_UNUSED_0x914                           (SYSTEM_FLAGS + 0xB4) // Unused Flag
#define FLAG_UNUSED_0x915                           (SYSTEM_FLAGS + 0xB5) // Unused Flag
#define FLAG_UNUSED_0x916                           (SYSTEM_FLAGS + 0xB6) // Unused Flag
#define FLAG_UNUSED_0x917                           (SYSTEM_FLAGS + 0xB7) // Unused Flag
#define FLAG_UNUSED_0x918                           (SYSTEM_FLAGS + 0xB8) // Unused Flag
#define FLAG_UNUSED_0x919                           (SYSTEM_FLAGS + 0xB9) // Unused Flag
#define FLAG_UNUSED_0x91A                           (SYSTEM_FLAGS + 0xBA) // Unused Flag
#define FLAG_UNUSED_0x91B                           (SYSTEM_FLAGS + 0xBB) // Unused Flag
#define FLAG_UNUSED_0x91C                           (SYSTEM_FLAGS + 0xBC) // Unused Flag
#define FLAG_UNUSED_0x91D                           (SYSTEM_FLAGS + 0xBD) // Unused Flag
#define FLAG_UNUSED_0x91E                           (SYSTEM_FLAGS + 0xBE) // Unused Flag
#define FLAG_UNUSED_0x91F                           (SYSTEM_FLAGS + 0xBF) // Unused Flag

// Cut Tree Flags - Permanent flags for cut trees
// Range of 64 flags for cut trees (more than needed, but allows expansion)
#define CUT_TREE_FLAGS_START                        (SYSTEM_FLAGS + 0xC0)
#define CUT_TREE_FLAGS_END                          (CUT_TREE_FLAGS_START + 0x3F)
#define NUM_CUT_TREE_FLAGS                          (CUT_TREE_FLAGS_END - CUT_TREE_FLAGS_START + 1)

// Daily Flags
// These flags are cleared once per day
// The start and end are byte-aligned because the flags are cleared in byte increments
#define DAILY_FLAGS_START                           (CUT_TREE_FLAGS_END + (8 - CUT_TREE_FLAGS_END % 8))
#define FLAG_UNUSED_0x920                           (DAILY_FLAGS_START + 0x0)  // Unused Flag
#define FLAG_DAILY_CONTEST_LOBBY_RECEIVED_BERRY     (DAILY_FLAGS_START + 0x1)
#define FLAG_DAILY_SECRET_BASE                      (DAILY_FLAGS_START + 0x2)
#define FLAG_DAILY_MOM_ITEM_GIVEN                   (DAILY_FLAGS_START + 0x3)
#define FLAG_DAILY_HERB_SHOP_MISSION                (DAILY_FLAGS_START + 0x4)  // The Petalburg Herb Shop owner gave today's mission
#define FLAG_DAILY_LAVARIDGE_HERB_SHOP_MISSION      (DAILY_FLAGS_START + 0x5)  // The Lavaridge Herb Shop owner gave today's mission
#define FLAG_UNUSED_0x926                           (DAILY_FLAGS_START + 0x6)  // Unused Flag
#define FLAG_UNUSED_0x927                           (DAILY_FLAGS_START + 0x7)  // Unused Flag
#define FLAG_UNUSED_0x928                           (DAILY_FLAGS_START + 0x8)  // Unused Flag
#define FLAG_UNUSED_0x929                           (DAILY_FLAGS_START + 0x9)  // Unused Flag
#define FLAG_DAILY_PICKED_LOTO_TICKET               (DAILY_FLAGS_START + 0xA)
#define FLAG_DAILY_ROUTE_114_RECEIVED_BERRY         (DAILY_FLAGS_START + 0xB)
#define FLAG_DAILY_ROUTE_111_RECEIVED_BERRY         (DAILY_FLAGS_START + 0xC)
#define FLAG_DAILY_BERRY_MASTER_RECEIVED_BERRY      (DAILY_FLAGS_START + 0xD)
#define FLAG_DAILY_ROUTE_120_RECEIVED_BERRY         (DAILY_FLAGS_START + 0xE)
#define FLAG_DAILY_LILYCOVE_RECEIVED_BERRY          (DAILY_FLAGS_START + 0xF)
#define FLAG_DAILY_FLOWER_SHOP_RECEIVED_BERRY       (DAILY_FLAGS_START + 0x10)
#define FLAG_DAILY_BERRY_MASTERS_WIFE               (DAILY_FLAGS_START + 0x11)
#define FLAG_DAILY_SOOTOPOLIS_RECEIVED_BERRY        (DAILY_FLAGS_START + 0x12)
#define FLAG_UNUSED_0x933                           (DAILY_FLAGS_START + 0x13) // Unused Flag
#define FLAG_DAILY_APPRENTICE_LEAVES                (DAILY_FLAGS_START + 0x14)

#define FLAG_DAILY_HIDDEN_GROUP_A                   (DAILY_FLAGS_START + 0x15)
#define FLAG_DAILY_HIDDEN_GROUP_B                   (DAILY_FLAGS_START + 0x16)
#define FLAG_DAILY_HIDDEN_GROUP_C                   (DAILY_FLAGS_START + 0x17)
#define FLAG_DAILY_HIDDEN_GROUP_D                   (DAILY_FLAGS_START + 0x18)
#define FLAG_DAILY_HIDDEN_GROUP_E                   (DAILY_FLAGS_START + 0x19)
#define FLAG_DAILY_HIDDEN_GROUP_F                   (DAILY_FLAGS_START + 0x1A)
#define FLAG_DAILY_HIDDEN_GROUP_G                   (DAILY_FLAGS_START + 0x1B)
#define FLAG_DAILY_HIDDEN_GROUP_H                   (DAILY_FLAGS_START + 0x1C)
#define FLAG_DAILY_HIDDEN_GROUP_I                   (DAILY_FLAGS_START + 0x1D)
#define FLAG_DAILY_HIDDEN_GROUP_J                   (DAILY_FLAGS_START + 0x1E)
#define FLAG_DAILY_HIDDEN_GROUP_K                   (DAILY_FLAGS_START + 0x1F)
#define FLAG_DAILY_HIDDEN_GROUP_L                   (DAILY_FLAGS_START + 0x20)
#define FLAG_DAILY_HIDDEN_GROUP_M                   (DAILY_FLAGS_START + 0x21)
#define FLAG_DAILY_HIDDEN_GROUP_N                   (DAILY_FLAGS_START + 0x22)
#define FLAG_DAILY_HIDDEN_GROUP_O                   (DAILY_FLAGS_START + 0x23)
#define FLAG_DAILY_HIDDEN_GROUP_P                   (DAILY_FLAGS_START + 0x24)
#define FLAG_DAILY_HIDDEN_GROUP_Q                   (DAILY_FLAGS_START + 0x25)
#define FLAG_DAILY_HIDDEN_GROUP_R                   (DAILY_FLAGS_START + 0x26)
#define FLAG_DAILY_HIDDEN_GROUP_S                   (DAILY_FLAGS_START + 0x27)
#define FLAG_DAILY_HIDDEN_GROUP_T                   (DAILY_FLAGS_START + 0x28)
#define FLAG_DAILY_HIDDEN_GROUP_U                   (DAILY_FLAGS_START + 0x29)
#define FLAG_DAILY_HIDDEN_GROUP_V                   (DAILY_FLAGS_START + 0x2A)
#define FLAG_DAILY_HIDDEN_GROUP_W                   (DAILY_FLAGS_START + 0x2B)
#define FLAG_DAILY_HIDDEN_GROUP_X                   (DAILY_FLAGS_START + 0x2C)
#define FLAG_DAILY_HIDDEN_GROUP_Y                   (DAILY_FLAGS_START + 0x2D)
#define FLAG_DAILY_HIDDEN_GROUP_Z                   (DAILY_FLAGS_START + 0x2E)
#define FLAG_UNUSED_0x94F                           (DAILY_FLAGS_START + 0x2F) // Unused Flag
#define FLAG_UNUSED_0x950                           (DAILY_FLAGS_START + 0x30) // Unused Flag
#define FLAG_UNUSED_0x951                           (DAILY_FLAGS_START + 0x31) // Unused Flag
#define FLAG_DAILY_ROUTE2_CATCHERBOY                (DAILY_FLAGS_START + 0x32)
#define FLAG_UNUSED_0x953                           (DAILY_FLAGS_START + 0x33) // Unused Flag
#define FLAG_UNUSED_0x954                           (DAILY_FLAGS_START + 0x34) // Unused Flag
#define FLAG_UNUSED_0x955                           (DAILY_FLAGS_START + 0x35) // Unused Flag
#define FLAG_UNUSED_0x956                           (DAILY_FLAGS_START + 0x36) // Unused Flag
#define FLAG_UNUSED_0x957                           (DAILY_FLAGS_START + 0x37) // Unused Flag
#define FLAG_DAILY_RECEIVED_ROUTE1_POKEDOLL         (DAILY_FLAGS_START + 0x38)
#define FLAG_DAILY_ROUTE102_CATCHERBOY              (DAILY_FLAGS_START + 0x39)
#define FLAG_DAILY_RECEIVED_OLDALE_POKEDOLL         (DAILY_FLAGS_START + 0x3A)
#define FLAG_UNUSED_0x95B                           (DAILY_FLAGS_START + 0x3B) // Might be used
#define FLAG_UNUSED_0x95C                           (DAILY_FLAGS_START + 0x3C) // Might be used
#define FLAG_UNUSED_0x95D                           (DAILY_FLAGS_START + 0x3D) // Might be used
#define FLAG_UNUSED_0x95E                           (DAILY_FLAGS_START + 0x3E) // Might be used
#define FLAG_UNUSED_0x95F                           (DAILY_FLAGS_START + 0x3F) // Might be used
#define FLAG_DAILY_HIDE_AND_SEEK_KECLEON_RESTING    (DAILY_FLAGS_START + 0x40) // FLAG_UNUSED_0x960; the Littleroot boy's Kecleon was found at hide-and-seek today
#define FLAG_UNUSED_0x961                           (DAILY_FLAGS_START + 0x41) // Unused Flag
#define FLAG_UNUSED_0x962                           (DAILY_FLAGS_START + 0x42) // Unused Flag
#define FLAG_UNUSED_0x963                           (DAILY_FLAGS_START + 0x43) // Unused Flag
#define FLAG_UNUSED_0x964                           (DAILY_FLAGS_START + 0x44) // Unused Flag
#define FLAG_UNUSED_0x965                           (DAILY_FLAGS_START + 0x45) // Unused Flag
#define FLAG_UNUSED_0x966                           (DAILY_FLAGS_START + 0x46) // Unused Flag
#define FLAG_UNUSED_0x967                           (DAILY_FLAGS_START + 0x47) // Unused Flag
#define FLAG_UNUSED_0x968                           (DAILY_FLAGS_START + 0x48) // Unused Flag
#define FLAG_UNUSED_0x969                           (DAILY_FLAGS_START + 0x49) // Unused Flag
#define FLAG_UNUSED_0x96A                           (DAILY_FLAGS_START + 0x4A) // Unused Flag
#define FLAG_UNUSED_0x96B                           (DAILY_FLAGS_START + 0x4B) // Unused Flag
#define FLAG_UNUSED_0x96C                           (DAILY_FLAGS_START + 0x4C) // Unused Flag
#define FLAG_UNUSED_0x96D                           (DAILY_FLAGS_START + 0x4D) // Unused Flag
#define FLAG_UNUSED_0x96E                           (DAILY_FLAGS_START + 0x4E) // Unused Flag
#define FLAG_UNUSED_0x96F                           (DAILY_FLAGS_START + 0x4F) // Unused Flag
#define FLAG_UNUSED_0x970                           (DAILY_FLAGS_START + 0x50) // Unused Flag
#define FLAG_UNUSED_0x971                           (DAILY_FLAGS_START + 0x51) // Unused Flag
#define FLAG_UNUSED_0x972                           (DAILY_FLAGS_START + 0x52) // Unused Flag
#define FLAG_UNUSED_0x973                           (DAILY_FLAGS_START + 0x53) // Unused Flag
#define FLAG_UNUSED_0x974                           (DAILY_FLAGS_START + 0x54) // Unused Flag
#define FLAG_UNUSED_0x975                           (DAILY_FLAGS_START + 0x55) // Unused Flag
#define FLAG_UNUSED_0x976                           (DAILY_FLAGS_START + 0x56) // Unused Flag
#define FLAG_UNUSED_0x977                           (DAILY_FLAGS_START + 0x57) // Unused Flag
#define FLAG_UNUSED_0x978                           (DAILY_FLAGS_START + 0x58) // Unused Flag
#define FLAG_UNUSED_0x979                           (DAILY_FLAGS_START + 0x59) // Unused Flag
#define FLAG_UNUSED_0x97A                           (DAILY_FLAGS_START + 0x5A) // Unused Flag
#define FLAG_UNUSED_0x97B                           (DAILY_FLAGS_START + 0x5B) // Unused Flag
#define FLAG_UNUSED_0x97C                           (DAILY_FLAGS_START + 0x5C) // Unused Flag
#define FLAG_UNUSED_0x97D                           (DAILY_FLAGS_START + 0x5D) // Unused Flag
#define FLAG_UNUSED_0x97E                           (DAILY_FLAGS_START + 0x5E) // Unused Flag
#define FLAG_UNUSED_0x97F                           (DAILY_FLAGS_START + 0x5F) // Unused Flag
#define FLAG_UNUSED_0x980                           (DAILY_FLAGS_START + 0x60) // Unused Flag
#define FLAG_UNUSED_0x981                           (DAILY_FLAGS_START + 0x61) // Unused Flag
#define FLAG_UNUSED_0x982                           (DAILY_FLAGS_START + 0x62) // Unused Flag
#define FLAG_UNUSED_0x983                           (DAILY_FLAGS_START + 0x63) // Unused Flag
#define FLAG_UNUSED_0x984                           (DAILY_FLAGS_START + 0x64) // Unused Flag
#define FLAG_UNUSED_0x985                           (DAILY_FLAGS_START + 0x65) // Unused Flag
#define FLAG_UNUSED_0x986                           (DAILY_FLAGS_START + 0x66) // Unused Flag
#define FLAG_UNUSED_0x987                           (DAILY_FLAGS_START + 0x67) // Unused Flag
#define FLAG_UNUSED_0x988                           (DAILY_FLAGS_START + 0x68) // Unused Flag
#define FLAG_UNUSED_0x989                           (DAILY_FLAGS_START + 0x69) // Unused Flag
#define FLAG_UNUSED_0x98A                           (DAILY_FLAGS_START + 0x6A) // Unused Flag
#define FLAG_UNUSED_0x98B                           (DAILY_FLAGS_START + 0x6B) // Unused Flag
#define FLAG_UNUSED_0x98C                           (DAILY_FLAGS_START + 0x6C) // Unused Flag
#define FLAG_UNUSED_0x98D                           (DAILY_FLAGS_START + 0x6D) // Unused Flag
#define FLAG_UNUSED_0x98E                           (DAILY_FLAGS_START + 0x6E) // Unused Flag
#define FLAG_UNUSED_0x98F                           (DAILY_FLAGS_START + 0x6F) // Unused Flag
#define FLAG_UNUSED_0x990                           (DAILY_FLAGS_START + 0x70) // Unused Flag
#define FLAG_UNUSED_0x991                           (DAILY_FLAGS_START + 0x71) // Unused Flag
#define FLAG_UNUSED_0x992                           (DAILY_FLAGS_START + 0x72) // Unused Flag
#define FLAG_UNUSED_0x993                           (DAILY_FLAGS_START + 0x73) // Unused Flag
#define FLAG_UNUSED_0x994                           (DAILY_FLAGS_START + 0x74) // Unused Flag
#define FLAG_UNUSED_0x995                           (DAILY_FLAGS_START + 0x75) // Unused Flag
#define FLAG_UNUSED_0x996                           (DAILY_FLAGS_START + 0x76) // Unused Flag
#define FLAG_UNUSED_0x997                           (DAILY_FLAGS_START + 0x77) // Unused Flag
#define FLAG_UNUSED_0x998                           (DAILY_FLAGS_START + 0x78) // Unused Flag
#define FLAG_UNUSED_0x999                           (DAILY_FLAGS_START + 0x79) // Unused Flag
#define FLAG_UNUSED_0x99A                           (DAILY_FLAGS_START + 0x7A) // Unused Flag
#define FLAG_UNUSED_0x99B                           (DAILY_FLAGS_START + 0x7B) // Unused Flag
#define FLAG_UNUSED_0x99C                           (DAILY_FLAGS_START + 0x7C) // Unused Flag
#define FLAG_UNUSED_0x99D                           (DAILY_FLAGS_START + 0x7D) // Unused Flag
#define FLAG_UNUSED_0x99E                           (DAILY_FLAGS_START + 0x7E) // Unused Flag
#define FLAG_UNUSED_0x99F                           (DAILY_FLAGS_START + 0x7F) // Unused Flag
#define DAILY_FLAGS_END                             (FLAG_UNUSED_0x99F + (7 - FLAG_UNUSED_0x99F % 8))
#define NUM_DAILY_FLAGS                             (DAILY_FLAGS_END - DAILY_FLAGS_START + 1)

#define FLAGS_COUNT (DAILY_FLAGS_END + 1)

// Special Flags (Stored in EWRAM (sSpecialFlags), not in the SaveBlock)
#define SPECIAL_FLAGS_START                     0x4000
#define FLAG_HIDE_MAP_NAME_POPUP                (SPECIAL_FLAGS_START + 0x0)
#define FLAG_DONT_TRANSITION_MUSIC              (SPECIAL_FLAGS_START + 0x1)
#define FLAG_ENABLE_MULTI_CORRIDOR_DOOR         (SPECIAL_FLAGS_START + 0x2)
#define FLAG_MINT_MASTER_INTRO                  (SPECIAL_FLAGS_START + 0x3)
#define FLAG_STORING_ITEMS_IN_PYRAMID_BAG       (SPECIAL_FLAGS_START + 0x4)
// When set, `applymovement` does not hide follower pokemon;
// Also, scripted movements on the player will move follower(s), too
#define FLAG_SAFE_FOLLOWER_MOVEMENT             (SPECIAL_FLAGS_START + 0x5)

// Time-of-day and time-of-year temporary flags.
// These are non-saved special flags and are cleared on reset.
#define FLAG_TIME_OF_SEASON_START         (SPECIAL_FLAGS_START + 0x6)
#define FLAG_SPRING                       (FLAG_TIME_OF_SEASON_START + 0)
#define FLAG_SPRING_MORNING               (FLAG_TIME_OF_SEASON_START + 1)
#define FLAG_SPRING_DAY                   (FLAG_TIME_OF_SEASON_START + 2)
#define FLAG_SPRING_NIGHT                 (FLAG_TIME_OF_SEASON_START + 3)
#define FLAG_SPRING_NIGHT_AND_MORNING     (FLAG_TIME_OF_SEASON_START + 4)
#define FLAG_SPRING_MORNING_AND_DAY       (FLAG_TIME_OF_SEASON_START + 5)
#define FLAG_SPRING_DAY_AND_NIGHT         (FLAG_TIME_OF_SEASON_START + 6)
#define FLAG_SUMMER                       (FLAG_TIME_OF_SEASON_START + 7)
#define FLAG_SUMMER_MORNING               (FLAG_TIME_OF_SEASON_START + 8)
#define FLAG_SUMMER_DAY                   (FLAG_TIME_OF_SEASON_START + 9)
#define FLAG_SUMMER_NIGHT                 (FLAG_TIME_OF_SEASON_START + 10)
#define FLAG_SUMMER_NIGHT_AND_MORNING     (FLAG_TIME_OF_SEASON_START + 11)
#define FLAG_SUMMER_MORNING_AND_DAY       (FLAG_TIME_OF_SEASON_START + 12)
#define FLAG_SUMMER_DAY_AND_NIGHT         (FLAG_TIME_OF_SEASON_START + 13)
#define FLAG_FALL                         (FLAG_TIME_OF_SEASON_START + 14)
#define FLAG_FALL_MORNING                 (FLAG_TIME_OF_SEASON_START + 15)
#define FLAG_FALL_DAY                     (FLAG_TIME_OF_SEASON_START + 16)
#define FLAG_FALL_NIGHT                   (FLAG_TIME_OF_SEASON_START + 17)
#define FLAG_FALL_NIGHT_AND_MORNING       (FLAG_TIME_OF_SEASON_START + 18)
#define FLAG_FALL_MORNING_AND_DAY         (FLAG_TIME_OF_SEASON_START + 19)
#define FLAG_FALL_DAY_AND_NIGHT           (FLAG_TIME_OF_SEASON_START + 20)
#define FLAG_WINTER                       (FLAG_TIME_OF_SEASON_START + 21)
#define FLAG_WINTER_MORNING               (FLAG_TIME_OF_SEASON_START + 22)
#define FLAG_WINTER_DAY                   (FLAG_TIME_OF_SEASON_START + 23)
#define FLAG_WINTER_NIGHT                 (FLAG_TIME_OF_SEASON_START + 24)
#define FLAG_WINTER_NIGHT_AND_MORNING     (FLAG_TIME_OF_SEASON_START + 25)
#define FLAG_WINTER_MORNING_AND_DAY       (FLAG_TIME_OF_SEASON_START + 26)
#define FLAG_WINTER_DAY_AND_NIGHT         (FLAG_TIME_OF_SEASON_START + 27)
#define FLAG_TIME_YEAR_END                (FLAG_TIME_OF_SEASON_START + 28)
// FLAG_SPECIAL_FLAG_0x4005 - 0x407F also exist and are unused.
// The time-of-season flags now occupy 0x4006..0x4021, leaving 0x4022..0x407F unused.
#define SPECIAL_FLAGS_END                       (SPECIAL_FLAGS_START + 0x7F)
#define NUM_SPECIAL_FLAGS                       (SPECIAL_FLAGS_END - SPECIAL_FLAGS_START + 1)

// Temp flag aliases
#define FLAG_TEMP_SKIP_GABBY_INTERVIEW          FLAG_TEMP_1
#define FLAG_TEMP_REGICE_PUZZLE_STARTED         FLAG_TEMP_2
#define FLAG_TEMP_REGICE_PUZZLE_FAILED          FLAG_TEMP_3
#define FLAG_TEMP_HIDE_MIRAGE_ISLAND_BERRY_TREE FLAG_TEMP_11

// MOD_FLAGS: reserved for persistent mod flags stored in SaveBlock1->modFlagsAndVars
// Uses a literal value so the assembler can resolve it for scripts/maps.
// Must be > DAILY_FLAGS_END to avoid overlap. Safety check in global.h.
// Updated for MAX_TRAINERS_COUNT=1700 and +63 daily flags (DAILY_FLAGS_END ~0xD27).
#define MOD_FLAGS_START 0xE00
#define MOD_FLAGS_END   (MOD_FLAGS_START + 0x577) // 1400 flags

#define FLAG_ROUTE116_NPC_TRADE_COMPLETED        (MOD_FLAGS_START + 0x00)
#define FLAG_OLDALE_NPC_TRADE_COMPLETED          (MOD_FLAGS_START + 0x01)
#define FLAG_PETALBURG_NPC_TRADE_COMPLETED       (MOD_FLAGS_START + 0x02)
#define FLAG_LITTLEROOT_NPC_TRADE_COMPLETED      (MOD_FLAGS_START + 0x03)
#define FLAG_SLATEPORT_NPC_TRADE_COMPLETED       (MOD_FLAGS_START + 0x04)
#define FLAG_SLATEPORT_NPC_TRADE2_COMPLETED      (MOD_FLAGS_START + 0x05)
#define FLAG_DEWFORD_HOUSE1_TRADE_COMPLETED      (MOD_FLAGS_START + 0x06)
#define FLAG_RDAIDE_GEODUD_CONTINUED             (MOD_FLAGS_START + 0x07)
#define FLAG_RDAIDE_SMOKE_CLOAK_CONTINUED        (MOD_FLAGS_START + 0x08)
#define FLAG_RDAIDE_BONDING_CHIME_CONTINUED      (MOD_FLAGS_START + 0x09)
#define FLAG_MOD_UNUSED_0x0A                     (MOD_FLAGS_START + 0x0A)
#define FLAG_HIDE_AMULET_COIN_MEOWTH1            (MOD_FLAGS_START + 0x0B)
#define FLAG_HIDE_AMULET_COIN_MEOWTH2            (MOD_FLAGS_START + 0x0C)
#define FLAG_HIDE_AMULET_COIN_MEOWTH3            (MOD_FLAGS_START + 0x0D)
#define FLAG_HIDE_AMULET_COIN_MEOWTH4            (MOD_FLAGS_START + 0x0E)
#define FLAG_HIDE_AMULET_COIN_MEOWTH5            (MOD_FLAGS_START + 0x0F)
#define FLAG_HIDE_AMULET_COIN_MEOWTH6            (MOD_FLAGS_START + 0x10)
#define FLAG_HIDE_PAYROLL_PERSIAN                (MOD_FLAGS_START + 0x11)
#define FLAG_PAYROLL_PERSIAN_COMPLETED           (MOD_FLAGS_START + 0x12)
#define FLAG_HIDE_OLDALE_MAGMAGRUNT2             (MOD_FLAGS_START + 0x13)
#define FLAG_HIDE_OLDALE_MAGMAGRUNT3             (MOD_FLAGS_START + 0x14)
#define FLAG_HIDE_ROUTE_102_BIRCH                (MOD_FLAGS_START + 0x15)
#define FLAG_HIDE_PETALBURGWOODS_BIRCH           (MOD_FLAGS_START + 0x16)
#define FLAG_HIDE_ROUTE_104_BIRCH                (MOD_FLAGS_START + 0x17)
#define FLAG_HIDE_PETALBURG_BIRCH                (MOD_FLAGS_START + 0x18)
#define FLAG_HIDE_OLDALE_MAGMAGRUNT1             (MOD_FLAGS_START + 0x19)
#define FLAG_HIDE_OLDALESHED_SHUPPET_POKEBALL    (MOD_FLAGS_START + 0x1A)
#define FLAG_RECEIVED_SHUPPET_DOLL               (MOD_FLAGS_START + 0x1B)
#define FLAG_RECEIVED_BALTOY_DOLL                (MOD_FLAGS_START + 0x1C)
#define FLAG_HIDE_BRENDANSHOUSE_DOLL             (MOD_FLAGS_START + 0x1D)
#define FLAG_HIDE_MAYSHOUSE_DOLL                 (MOD_FLAGS_START + 0x1E)
#define FLAG_CHOSE_BALTOY                        (MOD_FLAGS_START + 0x1F)
#define FLAG_CHOSE_SHUPPET                       (MOD_FLAGS_START + 0x20)
#define FLAG_HIDE_TRUCKEVENT_CABINET             (MOD_FLAGS_START + 0x21)
#define FLAG_RECEIVED_RUSTY_KEY_OLDALE           (MOD_FLAGS_START + 0x22)
#define FLAG_OLDALESHED_OPENED                   (MOD_FLAGS_START + 0x23)
#define FLAG_HIDE_OLDALESHED_WHISTLE             (MOD_FLAGS_START + 0x24)
#define FLAG_ROUTE103_GAVEBOYPOTION              (MOD_FLAGS_START + 0x25)
#define FLAG_POTION_BOY_HAS_ITEM                 (MOD_FLAGS_START + 0x26)
#define FLAG_PETALBURG_REFLECTION_BOY            (MOD_FLAGS_START + 0x27)
#define FLAG_HIDE_CAVEOFORIGIN_STAIRS            (MOD_FLAGS_START + 0x28)
#define FLAG_HIDE_EVERGRANDE_BIKEPATH            (MOD_FLAGS_START + 0x29)
#define FLAG_HIDE_STEVENS_ROOM_STONES            (MOD_FLAGS_START + 0x2A)
#define FLAG_DAYCAREGIRL_EMOTE                   (MOD_FLAGS_START + 0x2B)
#define FLAG_POTIONBOY_EMOTE                     (MOD_FLAGS_START + 0x2C)
#define FLAG_DAYCAREMAN_EMOTE                    (MOD_FLAGS_START + 0x2D)
#define FLAG_EGGTUTOR_EMOTE                      (MOD_FLAGS_START + 0x2E)
#define FLAG_POWERTUTOR_EMOTE                    (MOD_FLAGS_START + 0x2F)
#define FLAG_PUNCHTUTOR_EMOTE                    (MOD_FLAGS_START + 0x30)
#define FLAG_KICKTUTOR_EMOTE                     (MOD_FLAGS_START + 0x31)
#define FLAG_JUDOTUTOR_EMOTE                     (MOD_FLAGS_START + 0x32)
#define FLAG_PETALBURG_TRAVELINGMAN_COMPLETED    (MOD_FLAGS_START + 0x33)
#define FLAG_HIDE_RUSTBORO_MEOWTH_DOLLS          (MOD_FLAGS_START + 0x34)
#define FLAG_DEWFORD_PUNCHTUTOR_INTRODUCED       (MOD_FLAGS_START + 0x35)
#define FLAG_DEWFORD_KICKTUTOR_INTRODUCED        (MOD_FLAGS_START + 0x36)
#define FLAG_DEWFORD_JUDOTUTOR_INTRODUCED        (MOD_FLAGS_START + 0x37)
#define FLAG_HIDE_DEWFORD_GYM_BRAWLY             (MOD_FLAGS_START + 0x38)
#define FLAG_HIDE_HITMON_ATOLL_BRAWLY            (MOD_FLAGS_START + 0x39)
#define FLAG_GAVE_BRAWLY_PROTEIN                 (MOD_FLAGS_START + 0x3A)
#define FLAG_HIDE_MOM_LITTLEROOT_LAKE            (MOD_FLAGS_START + 0x3B)
#define FLAG_HIDE_MOM_PRECIPICE_SPRING           (MOD_FLAGS_START + 0x3C)
#define FLAG_HIDE_MOM_OLDALE                     (MOD_FLAGS_START + 0x3D)
#define FLAG_HIDE_MOM_PETALBURG                  (MOD_FLAGS_START + 0x3E)
#define FLAG_HIDE_MOM_RUSTBORO                   (MOD_FLAGS_START + 0x3F)
#define FLAG_HIDE_MOM_SLATEPORT                  (MOD_FLAGS_START + 0x40)
#define FLAG_HIDE_MOM_MAUVILLE                   (MOD_FLAGS_START + 0x41)
#define FLAG_HIDE_MOM_LILYCOVE                   (MOD_FLAGS_START + 0x42)
#define FLAG_HIDE_MOM_DEWFORD                    (MOD_FLAGS_START + 0x43)
#define FLAG_HIDE_MOM_LAVARIDGE                  (MOD_FLAGS_START + 0x44)
#define FLAG_HIDE_MOM_MT_PYRE                    (MOD_FLAGS_START + 0x45)
#define FLAG_HIDE_MOM_SOOTOPOLIS                 (MOD_FLAGS_START + 0x46)
#define FLAG_MOM_BERRY_GIVEN                     (MOD_FLAGS_START + 0x47)
#define FLAG_MOM_LITTLEROOT_LAKE_ITEM_GIVEN      (MOD_FLAGS_START + 0x48)
#define FLAG_MOM_PRECIPICE_SPRING_ITEM_GIVEN     (MOD_FLAGS_START + 0x49)
#define FLAG_MOM_OLDALE_ITEM_GIVEN               (MOD_FLAGS_START + 0x4A)
#define FLAG_MOM_PETALBURG_ITEM_GIVEN            (MOD_FLAGS_START + 0x4B)
#define FLAG_MOM_RUSTBORO_ITEM_GIVEN             (MOD_FLAGS_START + 0x4C)
#define FLAG_MOM_SLATEPORT_ITEM_GIVEN            (MOD_FLAGS_START + 0x4D)
#define FLAG_MOM_MAUVILLE_ITEM_GIVEN             (MOD_FLAGS_START + 0x4E)
#define FLAG_MOM_LILYCOVE_ITEM_GIVEN             (MOD_FLAGS_START + 0x4F)
#define FLAG_MOM_DEWFORD_ITEM_GIVEN              (MOD_FLAGS_START + 0x50)
#define FLAG_MOM_LAVARIDGE_ITEM_GIVEN            (MOD_FLAGS_START + 0x51)
#define FLAG_MOM_MTPYRE_ITEM_GIVEN               (MOD_FLAGS_START + 0x52)
#define FLAG_MOM_SOOTOPOLIS_ITEM_GIVEN           (MOD_FLAGS_START + 0x53)
#define FLAG_RECEIVED_ODD_EGG                    (MOD_FLAGS_START + 0x54)

// ===== KANTO HIDE FLAGS =====
#define FLAG_HIDE_ARTICUNO                                           (MOD_FLAGS_START + 0x55)
#define FLAG_HIDE_BILL_CLEFAIRY                                      (MOD_FLAGS_START + 0x56)
#define FLAG_HIDE_BILL_HUMAN_SEA_COTTAGE                             (MOD_FLAGS_START + 0x57)
#define FLAG_HIDE_BULBASAUR_BALL                                     (MOD_FLAGS_START + 0x58)
#define FLAG_HIDE_CELADON_CITY_ETHER                                 (MOD_FLAGS_START + 0x59)
#define FLAG_HIDE_CELADON_ROCKETS                                    (MOD_FLAGS_START + 0x5A)
#define FLAG_HIDE_CERULEAN_CAVE_1F_FULL_RESTORE                      (MOD_FLAGS_START + 0x5B)
#define FLAG_HIDE_CERULEAN_CAVE_1F_MAX_ELIXIR                        (MOD_FLAGS_START + 0x5C)
#define FLAG_HIDE_CERULEAN_CAVE_1F_NUGGET                            (MOD_FLAGS_START + 0x5D)
#define FLAG_HIDE_CERULEAN_CAVE_2F_FULL_RESTORE                      (MOD_FLAGS_START + 0x5E)
#define FLAG_HIDE_CERULEAN_CAVE_2F_PP_UP                             (MOD_FLAGS_START + 0x5F)
#define FLAG_HIDE_CERULEAN_CAVE_2F_ULTRA_BALL                        (MOD_FLAGS_START + 0x60)
#define FLAG_HIDE_CERULEAN_CAVE_B1F_MAX_REVIVE                       (MOD_FLAGS_START + 0x61)
#define FLAG_HIDE_CERULEAN_CAVE_B1F_ULTRA_BALL                       (MOD_FLAGS_START + 0x62)
#define FLAG_HIDE_CERULEAN_CAVE_GUARD                                (MOD_FLAGS_START + 0x63)
#define FLAG_HIDE_CERULEAN_RIVAL                                     (MOD_FLAGS_START + 0x64)
#define FLAG_HIDE_CERULEAN_ROCKET                                    (MOD_FLAGS_START + 0x65)
#define FLAG_HIDE_CHARMANDER_BALL                                    (MOD_FLAGS_START + 0x66)
#define FLAG_HIDE_CINNABAR_BILL                                      (MOD_FLAGS_START + 0x67)
#define FLAG_HIDE_CINNABAR_POKECENTER_BILL                           (MOD_FLAGS_START + 0x68)
#define FLAG_HIDE_CINNABAR_SEAGALLOP                                 (MOD_FLAGS_START + 0x69)
#define FLAG_HIDE_CREDITS_OAK                                        (MOD_FLAGS_START + 0x6A)
#define FLAG_HIDE_CREDITS_RIVAL                                      (MOD_FLAGS_START + 0x6B)
#define FLAG_HIDE_DOJO_HITMONCHAN_BALL                               (MOD_FLAGS_START + 0x6C)
#define FLAG_HIDE_DOJO_HITMONLEE_BALL                                (MOD_FLAGS_START + 0x6D)
#define FLAG_HIDE_DOME_FOSSIL                                        (MOD_FLAGS_START + 0x6E)
#define FLAG_HIDE_DOTTED_HOLE_SCIENTIST                              (MOD_FLAGS_START + 0x6F)
#define FLAG_HIDE_EEVEE_BALL                                         (MOD_FLAGS_START + 0x70)
#define FLAG_HIDE_FAME_CHECKER_ERIKA_JOURNALS                        (MOD_FLAGS_START + 0x71)
#define FLAG_HIDE_FAME_CHECKER_KOGA_JOURNAL                          (MOD_FLAGS_START + 0x72)
#define FLAG_HIDE_FAME_CHECKER_LT_SURGE_JOURNAL                      (MOD_FLAGS_START + 0x73)
#define FLAG_HIDE_FIVE_ISLAND_LOST_CAVE_ROOM10_SILK_SCARF            (MOD_FLAGS_START + 0x74)
#define FLAG_HIDE_FIVE_ISLAND_LOST_CAVE_ROOM11_LAX_INCENSE           (MOD_FLAGS_START + 0x75)
#define FLAG_HIDE_FIVE_ISLAND_LOST_CAVE_ROOM12_SEA_INCENSE           (MOD_FLAGS_START + 0x76)
#define FLAG_HIDE_FIVE_ISLAND_LOST_CAVE_ROOM13_MAX_REVIVE            (MOD_FLAGS_START + 0x77)
#define FLAG_HIDE_FIVE_ISLAND_LOST_CAVE_ROOM14_RARE_CANDY            (MOD_FLAGS_START + 0x78)
#define FLAG_HIDE_FIVE_ISLAND_MEADOW_MAX_POTION                      (MOD_FLAGS_START + 0x79)
#define FLAG_HIDE_FIVE_ISLAND_MEADOW_PP_UP                           (MOD_FLAGS_START + 0x7A)
#define FLAG_HIDE_FIVE_ISLAND_MEMORIAL_PILLAR_METAL_COAT             (MOD_FLAGS_START + 0x7B)
#define FLAG_HIDE_FIVE_ISLAND_ROCKETS                                (MOD_FLAGS_START + 0x7C)
#define FLAG_HIDE_FIVE_ISLAND_ROCKET_WAREHOUSE_BIG_PEARL             (MOD_FLAGS_START + 0x7D)
#define FLAG_HIDE_FIVE_ISLAND_ROCKET_WAREHOUSE_PEARL                 (MOD_FLAGS_START + 0x7E)
#define FLAG_HIDE_FIVE_ISLAND_ROCKET_WAREHOUSE_TM36                  (MOD_FLAGS_START + 0x7F)
#define FLAG_HIDE_FIVE_ISLAND_ROCKET_WAREHOUSE_UP_GRADE              (MOD_FLAGS_START + 0x80)
#define FLAG_HIDE_FOUR_ISLAND_ICEFALL_CAVE_1F_HM07                   (MOD_FLAGS_START + 0x81)
#define FLAG_HIDE_FOUR_ISLAND_ICEFALL_CAVE_1F_ULTRA_BALL             (MOD_FLAGS_START + 0x82)
#define FLAG_HIDE_FOUR_ISLAND_ICEFALL_CAVE_B1F_FULL_RESTORE          (MOD_FLAGS_START + 0x83)
#define FLAG_HIDE_FOUR_ISLAND_ICEFALL_CAVE_B1F_NEVER_MELT_ICE        (MOD_FLAGS_START + 0x84)
#define FLAG_HIDE_FOUR_ISLAND_RIVAL                                  (MOD_FLAGS_START + 0x85)
#define FLAG_HIDE_FOUR_ISLAND_STARDUST                               (MOD_FLAGS_START + 0x86)
#define FLAG_HIDE_FOUR_ISLAND_STAR_PIECE                             (MOD_FLAGS_START + 0x87)
#define FLAG_HIDE_FUCHSIA_CITY_WARDENS_HOUSE_RARE_CANDY              (MOD_FLAGS_START + 0x88)
#define FLAG_HIDE_GAME_CORNER_ROCKET                                 (MOD_FLAGS_START + 0x89)
#define FLAG_HIDE_HELIX_FOSSIL                                       (MOD_FLAGS_START + 0x8A)
#define FLAG_HIDE_HIDEOUT_GIOVANNI                                   (MOD_FLAGS_START + 0x8B)
#define FLAG_HIDE_ICEFALL_CAVE_LORELEI                               (MOD_FLAGS_START + 0x8C)
#define FLAG_HIDE_ICEFALL_CAVE_ROCKETS                               (MOD_FLAGS_START + 0x8D)
#define FLAG_HIDE_LIFT_KEY                                           (MOD_FLAGS_START + 0x8E)
#define FLAG_HIDE_LORELEIS_HOUSE_FEAROW_DOLL                         (MOD_FLAGS_START + 0x8F)
#define FLAG_HIDE_LORELEIS_HOUSE_LAPRAS_DOLL                         (MOD_FLAGS_START + 0x90)
#define FLAG_HIDE_LORELEIS_HOUSE_NIDORAN_F_DOLL                      (MOD_FLAGS_START + 0x91)
#define FLAG_HIDE_LORELEIS_HOUSE_NIDORAN_M_DOLL                      (MOD_FLAGS_START + 0x92)
#define FLAG_HIDE_LORELEIS_HOUSE_PIDGEOT_DOLL                        (MOD_FLAGS_START + 0x93)
#define FLAG_HIDE_LORELEI_HOUSE_CHANSEY_DOLL                         (MOD_FLAGS_START + 0x94)
#define FLAG_HIDE_LORELEI_HOUSE_JIGGLYPUFF_DOLL                      (MOD_FLAGS_START + 0x95)
#define FLAG_HIDE_LORELEI_HOUSE_MEOWTH_DOLL                          (MOD_FLAGS_START + 0x96)
#define FLAG_HIDE_LORELEI_IN_HER_HOUSE                               (MOD_FLAGS_START + 0x97)
#define FLAG_HIDE_LOSTELLE_IN_BERRY_FOREST                           (MOD_FLAGS_START + 0x98)
#define FLAG_HIDE_LOSTELLE_IN_HER_HOME                               (MOD_FLAGS_START + 0x99)
#define FLAG_HIDE_LOST_CAVE_SELPHY                                   (MOD_FLAGS_START + 0x9A)
#define FLAG_HIDE_MEWTWO                                             (MOD_FLAGS_START + 0x9B)
#define FLAG_HIDE_MG_DELIVERYMEN                                     (MOD_FLAGS_START + 0x9C)
#define FLAG_HIDE_MISC_KANTO_ROCKETS                                 (MOD_FLAGS_START + 0x9D)
#define FLAG_HIDE_MOLTRES                                            (MOD_FLAGS_START + 0x9E)
#define FLAG_HIDE_MT_EMBER_EXTERIOR_DIRE_HIT                         (MOD_FLAGS_START + 0x9F)
#define FLAG_HIDE_MT_EMBER_EXTERIOR_FIRE_STONE                       (MOD_FLAGS_START + 0xA0)
#define FLAG_HIDE_MT_EMBER_EXTERIOR_ROCKETS                          (MOD_FLAGS_START + 0xA1)
#define FLAG_HIDE_MT_EMBER_EXTERIOR_ULTRA_BALL                       (MOD_FLAGS_START + 0xA2)
#define FLAG_HIDE_MT_MOON_1F_ESCAPE_ROPE                             (MOD_FLAGS_START + 0xA3)
#define FLAG_HIDE_MT_MOON_1F_MOON_STONE                              (MOD_FLAGS_START + 0xA4)
#define FLAG_HIDE_MT_MOON_1F_PARALYZE_HEAL                           (MOD_FLAGS_START + 0xA5)
#define FLAG_HIDE_MT_MOON_1F_POTION                                  (MOD_FLAGS_START + 0xA6)
#define FLAG_HIDE_MT_MOON_1F_RARE_CANDY                              (MOD_FLAGS_START + 0xA7)
#define FLAG_HIDE_MT_MOON_1F_TM09                                    (MOD_FLAGS_START + 0xA8)
#define FLAG_HIDE_MT_MOON_B2F_ANTIDOTE                               (MOD_FLAGS_START + 0xA9)
#define FLAG_HIDE_MT_MOON_B2F_REVIVE                                 (MOD_FLAGS_START + 0xAA)
#define FLAG_HIDE_MT_MOON_B2F_STAR_PIECE                             (MOD_FLAGS_START + 0xAB)
#define FLAG_HIDE_MT_MOON_B2F_TM46                                   (MOD_FLAGS_START + 0xAC)
#define FLAG_HIDE_NUGGET_BRIDGE_ROCKET                               (MOD_FLAGS_START + 0xAD)
#define FLAG_HIDE_OAK_IN_CHAMP_ROOM                                  (MOD_FLAGS_START + 0xAE)
#define FLAG_HIDE_OAK_IN_HIS_LAB                                     (MOD_FLAGS_START + 0xAF)
#define FLAG_HIDE_OAK_IN_PALLET_TOWN                                 (MOD_FLAGS_START + 0xB0)
#define FLAG_HIDE_OLD_AMBER                                          (MOD_FLAGS_START + 0xB1)
#define FLAG_HIDE_ONE_ISLAND_BILL                                    (MOD_FLAGS_START + 0xB2)
#define FLAG_HIDE_ONE_ISLAND_KINDLE_ROAD_CARBOS                      (MOD_FLAGS_START + 0xB3)
#define FLAG_HIDE_ONE_ISLAND_KINDLE_ROAD_ETHER                       (MOD_FLAGS_START + 0xB4)
#define FLAG_HIDE_ONE_ISLAND_KINDLE_ROAD_MAX_REPEL                   (MOD_FLAGS_START + 0xB5)
#define FLAG_HIDE_ONE_ISLAND_POKECENTER_BILL                         (MOD_FLAGS_START + 0xB6)
#define FLAG_HIDE_ONE_ISLAND_POKECENTER_CELIO                        (MOD_FLAGS_START + 0xB7)
#define FLAG_HIDE_PEWTER_CITY_GYM_GUIDE                              (MOD_FLAGS_START + 0xB8)
#define FLAG_HIDE_PEWTER_CITY_RUNNING_SHOES_GUY                      (MOD_FLAGS_START + 0xB9)
#define FLAG_HIDE_PEWTER_MUSEUM_GUIDE                                (MOD_FLAGS_START + 0xBA)
#define FLAG_HIDE_POKEDEX                                            (MOD_FLAGS_START + 0xBB)
#define FLAG_HIDE_POKEHOUSE_FUJI                                     (MOD_FLAGS_START + 0xBC)
#define FLAG_HIDE_POKEMON_MANSION_1F_CARBOS                          (MOD_FLAGS_START + 0xBD)
#define FLAG_HIDE_POKEMON_MANSION_1F_ESCAPE_ROPE                     (MOD_FLAGS_START + 0xBE)
#define FLAG_HIDE_POKEMON_MANSION_1F_PROTEIN                         (MOD_FLAGS_START + 0xBF)
#define FLAG_HIDE_POKEMON_MANSION_2F_CALCIUM                         (MOD_FLAGS_START + 0xC0)
#define FLAG_HIDE_POKEMON_MANSION_2F_HP_UP                           (MOD_FLAGS_START + 0xC1)
#define FLAG_HIDE_POKEMON_MANSION_2F_ZINC                            (MOD_FLAGS_START + 0xC2)
#define FLAG_HIDE_POKEMON_MANSION_3F_IRON                            (MOD_FLAGS_START + 0xC3)
#define FLAG_HIDE_POKEMON_MANSION_3F_MAX_POTION                      (MOD_FLAGS_START + 0xC4)
#define FLAG_HIDE_POKEMON_MANSION_B1F_FULL_RESTORE                   (MOD_FLAGS_START + 0xC5)
#define FLAG_HIDE_POKEMON_MANSION_B1F_SECRET_KEY                     (MOD_FLAGS_START + 0xC6)
#define FLAG_HIDE_POKEMON_MANSION_B1F_TM14                           (MOD_FLAGS_START + 0xC7)
#define FLAG_HIDE_POKEMON_MANSION_B1F_TM22                           (MOD_FLAGS_START + 0xC8)
#define FLAG_HIDE_POKEMON_TOWER_3F_ESCAPE_ROPE                       (MOD_FLAGS_START + 0xC9)
#define FLAG_HIDE_POKEMON_TOWER_4F_AWAKENING                         (MOD_FLAGS_START + 0xCA)
#define FLAG_HIDE_POKEMON_TOWER_4F_ELIXIR                            (MOD_FLAGS_START + 0xCB)
#define FLAG_HIDE_POKEMON_TOWER_4F_GREAT_BALL                        (MOD_FLAGS_START + 0xCC)
#define FLAG_HIDE_POKEMON_TOWER_5F_CLEANSE_TAG                       (MOD_FLAGS_START + 0xCD)
#define FLAG_HIDE_POKEMON_TOWER_5F_NUGGET                            (MOD_FLAGS_START + 0xCE)
#define FLAG_HIDE_POKEMON_TOWER_6F_RARE_CANDY                        (MOD_FLAGS_START + 0xCF)
#define FLAG_HIDE_POKEMON_TOWER_6F_X_ACCURACY                        (MOD_FLAGS_START + 0xD0)
#define FLAG_HIDE_POSTGAME_GOSSIPERS                                 (MOD_FLAGS_START + 0xD1)
#define FLAG_HIDE_POWER_PLANT_ELECTRODE_1                            (MOD_FLAGS_START + 0xD2)
#define FLAG_HIDE_POWER_PLANT_ELECTRODE_2                            (MOD_FLAGS_START + 0xD3)
#define FLAG_HIDE_POWER_PLANT_ELIXIR                                 (MOD_FLAGS_START + 0xD4)
#define FLAG_HIDE_POWER_PLANT_MAX_POTION                             (MOD_FLAGS_START + 0xD5)
#define FLAG_HIDE_POWER_PLANT_THUNDER_STONE                          (MOD_FLAGS_START + 0xD6)
#define FLAG_HIDE_POWER_PLANT_TM17                                   (MOD_FLAGS_START + 0xD7)
#define FLAG_HIDE_POWER_PLANT_TM25                                   (MOD_FLAGS_START + 0xD8)
#define FLAG_HIDE_RESORT_GORGEOUS_INSIDE_SELPHY                      (MOD_FLAGS_START + 0xD9)
#define FLAG_HIDE_RESORT_GORGEOUS_SELPHY                             (MOD_FLAGS_START + 0xDA)
#define FLAG_HIDE_RIVAL_IN_OAKS_LAB                                  (MOD_FLAGS_START + 0xDB)
#define FLAG_HIDE_ROCKET_HIDEOUT_B1F_ESCAPE_ROPE                     (MOD_FLAGS_START + 0xDC)
#define FLAG_HIDE_ROCKET_HIDEOUT_B1F_HYPER_POTION                    (MOD_FLAGS_START + 0xDD)
#define FLAG_HIDE_ROCKET_HIDEOUT_B2F_MOON_STONE                      (MOD_FLAGS_START + 0xDE)
#define FLAG_HIDE_ROCKET_HIDEOUT_B2F_SUPER_POTION                    (MOD_FLAGS_START + 0xDF)
#define FLAG_HIDE_ROCKET_HIDEOUT_B2F_TM12                            (MOD_FLAGS_START + 0xE0)
#define FLAG_HIDE_ROCKET_HIDEOUT_B2F_X_SPEED                         (MOD_FLAGS_START + 0xE1)
#define FLAG_HIDE_ROCKET_HIDEOUT_B3F_BLACK_GLASSES                   (MOD_FLAGS_START + 0xE2)
#define FLAG_HIDE_ROCKET_HIDEOUT_B3F_RARE_CANDY                      (MOD_FLAGS_START + 0xE3)
#define FLAG_HIDE_ROCKET_HIDEOUT_B3F_TM21                            (MOD_FLAGS_START + 0xE4)
#define FLAG_HIDE_ROCKET_HIDEOUT_B4F_CALCIUM                         (MOD_FLAGS_START + 0xE5)
#define FLAG_HIDE_ROCKET_HIDEOUT_B4F_MAX_ETHER                       (MOD_FLAGS_START + 0xE6)
#define FLAG_HIDE_ROCKET_HIDEOUT_B4F_TM49                            (MOD_FLAGS_START + 0xE7)
#define FLAG_HIDE_ROCK_TUNNEL_1F_ESCAPE_ROPE                         (MOD_FLAGS_START + 0xE8)
#define FLAG_HIDE_ROCK_TUNNEL_1F_PEARL                               (MOD_FLAGS_START + 0xE9)
#define FLAG_HIDE_ROCK_TUNNEL_1F_REPEL                               (MOD_FLAGS_START + 0xEA)
#define FLAG_HIDE_ROCK_TUNNEL_B1F_MAX_ETHER                          (MOD_FLAGS_START + 0xEB)
#define FLAG_HIDE_ROCK_TUNNEL_B1F_REVIVE                             (MOD_FLAGS_START + 0xEC)
#define FLAG_HIDE_ROUTE11_AWAKENING                                  (MOD_FLAGS_START + 0xED)
#define FLAG_HIDE_ROUTE11_GREAT_BALL                                 (MOD_FLAGS_START + 0xEE)
#define FLAG_HIDE_ROUTE11_X_DEFEND                                   (MOD_FLAGS_START + 0xEF)
#define FLAG_HIDE_ROUTE12_IRON                                       (MOD_FLAGS_START + 0xF0)
#define FLAG_HIDE_ROUTE12_TM48                                       (MOD_FLAGS_START + 0xF1)
#define FLAG_HIDE_ROUTE15_TM18                                       (MOD_FLAGS_START + 0xF2)
#define FLAG_HIDE_ROUTE24_TM45                                       (MOD_FLAGS_START + 0xF3)
#define FLAG_HIDE_ROUTE25_TM43                                       (MOD_FLAGS_START + 0xF4)
#define FLAG_HIDE_ROUTE2_ETHER                                       (MOD_FLAGS_START + 0xF5)
#define FLAG_HIDE_ROUTE2_PARALYZE_HEAL                               (MOD_FLAGS_START + 0xF6)
#define FLAG_HIDE_ROUTE4_TM05                                        (MOD_FLAGS_START + 0xF7)
#define FLAG_HIDE_ROUTE9_BURN_HEAL                                   (MOD_FLAGS_START + 0xF8)
#define FLAG_HIDE_ROUTE9_TM40                                        (MOD_FLAGS_START + 0xF9)
#define FLAG_HIDE_ROUTE_12_SNORLAX                                   (MOD_FLAGS_START + 0xFA)
#define FLAG_HIDE_ROUTE_16_SNORLAX                                   (MOD_FLAGS_START + 0xFB)
#define FLAG_HIDE_ROUTE_22_RIVAL                                     (MOD_FLAGS_START + 0xFC)
#define FLAG_HIDE_RUBY                                               (MOD_FLAGS_START + 0xFD)
#define FLAG_HIDE_RUIN_VALLEY_SCIENTIST                              (MOD_FLAGS_START + 0xFE)
#define FLAG_HIDE_SAFARI_ZONE_CENTER_NUGGET                          (MOD_FLAGS_START + 0xFF)
#define FLAG_HIDE_SAFARI_ZONE_EAST_FULL_RESTORE                      (MOD_FLAGS_START + 0x100)
#define FLAG_HIDE_SAFARI_ZONE_EAST_LEAF_STONE                        (MOD_FLAGS_START + 0x101)
#define FLAG_HIDE_SAFARI_ZONE_EAST_MAX_POTION                        (MOD_FLAGS_START + 0x102)
#define FLAG_HIDE_SAFARI_ZONE_EAST_TM11                              (MOD_FLAGS_START + 0x103)
#define FLAG_HIDE_SAFARI_ZONE_WEST_GOLD_TEETH                        (MOD_FLAGS_START + 0x104)
#define FLAG_HIDE_SAFARI_ZONE_WEST_MAX_POTION                        (MOD_FLAGS_START + 0x105)
#define FLAG_HIDE_SAFARI_ZONE_WEST_MAX_REVIVE                        (MOD_FLAGS_START + 0x106)
#define FLAG_HIDE_SAFARI_ZONE_WEST_TM32                              (MOD_FLAGS_START + 0x107)
#define FLAG_HIDE_SAFFRON_CITY_POKECENTER_SABRINA_JOURNALS           (MOD_FLAGS_START + 0x108)
#define FLAG_HIDE_SAFFRON_CIVILIANS                                  (MOD_FLAGS_START + 0x109)
#define FLAG_HIDE_SAFFRON_FAN_CLUB_BEAUTY                            (MOD_FLAGS_START + 0x10A)
#define FLAG_HIDE_SAFFRON_FAN_CLUB_BLACK_BELT                        (MOD_FLAGS_START + 0x10B)
#define FLAG_HIDE_SAFFRON_FAN_CLUB_ROCKER                            (MOD_FLAGS_START + 0x10C)
#define FLAG_HIDE_SAFFRON_FAN_CLUB_WOMAN                             (MOD_FLAGS_START + 0x10D)
#define FLAG_HIDE_SAFFRON_ROCKETS                                    (MOD_FLAGS_START + 0x10E)
#define FLAG_HIDE_SAPPHIRE                                           (MOD_FLAGS_START + 0x10F)
#define FLAG_HIDE_SEAFOAM_1F_BOULDER_1                               (MOD_FLAGS_START + 0x110)
#define FLAG_HIDE_SEAFOAM_1F_BOULDER_2                               (MOD_FLAGS_START + 0x111)
#define FLAG_HIDE_SEAFOAM_B1F_BOULDER_1                              (MOD_FLAGS_START + 0x112)
#define FLAG_HIDE_SEAFOAM_B1F_BOULDER_2                              (MOD_FLAGS_START + 0x113)
#define FLAG_HIDE_SEAFOAM_B2F_BOULDER_1                              (MOD_FLAGS_START + 0x114)
#define FLAG_HIDE_SEAFOAM_B2F_BOULDER_2                              (MOD_FLAGS_START + 0x115)
#define FLAG_HIDE_SEAFOAM_B3F_BOULDER_1                              (MOD_FLAGS_START + 0x116)
#define FLAG_HIDE_SEAFOAM_B3F_BOULDER_2                              (MOD_FLAGS_START + 0x117)
#define FLAG_HIDE_SEAFOAM_B3F_BOULDER_3                              (MOD_FLAGS_START + 0x118)
#define FLAG_HIDE_SEAFOAM_B3F_BOULDER_4                              (MOD_FLAGS_START + 0x119)
#define FLAG_HIDE_SEAFOAM_B3F_BOULDER_5                              (MOD_FLAGS_START + 0x11A)
#define FLAG_HIDE_SEAFOAM_B3F_BOULDER_6                              (MOD_FLAGS_START + 0x11B)
#define FLAG_HIDE_SEAFOAM_B4F_BOULDER_1                              (MOD_FLAGS_START + 0x11C)
#define FLAG_HIDE_SEAFOAM_B4F_BOULDER_2                              (MOD_FLAGS_START + 0x11D)
#define FLAG_HIDE_SEAFOAM_ISLANDS_1F_ICE_HEAL                        (MOD_FLAGS_START + 0x11E)
#define FLAG_HIDE_SEAFOAM_ISLANDS_B1F_REVIVE                         (MOD_FLAGS_START + 0x11F)
#define FLAG_HIDE_SEAFOAM_ISLANDS_B1F_WATER_STONE                    (MOD_FLAGS_START + 0x120)
#define FLAG_HIDE_SEAFOAM_ISLANDS_B2F_BIG_PEARL                      (MOD_FLAGS_START + 0x121)
#define FLAG_HIDE_SEAFOAM_ISLANDS_B4F_ULTRA_BALL                     (MOD_FLAGS_START + 0x122)
#define FLAG_HIDE_SELPHYS_BUTLER                                     (MOD_FLAGS_START + 0x123)
#define FLAG_HIDE_SEVEN_ISLAND_SEVAULT_CANYON_HOUSE_LUCKY_PUNCH      (MOD_FLAGS_START + 0x124)
#define FLAG_HIDE_SEVEN_ISLAND_SEVAULT_CANYON_KINGS_ROCK             (MOD_FLAGS_START + 0x125)
#define FLAG_HIDE_SEVEN_ISLAND_SEVAULT_CANYON_MAX_ELIXIR             (MOD_FLAGS_START + 0x126)
#define FLAG_HIDE_SEVEN_ISLAND_SEVAULT_CANYON_NUGGET                 (MOD_FLAGS_START + 0x127)
#define FLAG_HIDE_SILPH_CO_10F_CARBOS                                (MOD_FLAGS_START + 0x128)
#define FLAG_HIDE_SILPH_CO_10F_RARE_CANDY                            (MOD_FLAGS_START + 0x129)
#define FLAG_HIDE_SILPH_CO_10F_ULTRA_BALL                            (MOD_FLAGS_START + 0x12A)
#define FLAG_HIDE_SILPH_CO_11F_ZINC                                  (MOD_FLAGS_START + 0x12B)
#define FLAG_HIDE_SILPH_CO_3F_HYPER_POTION                           (MOD_FLAGS_START + 0x12C)
#define FLAG_HIDE_SILPH_CO_4F_ESCAPE_ROPE                            (MOD_FLAGS_START + 0x12D)
#define FLAG_HIDE_SILPH_CO_4F_FULL_HEAL                              (MOD_FLAGS_START + 0x12E)
#define FLAG_HIDE_SILPH_CO_4F_MAX_REVIVE                             (MOD_FLAGS_START + 0x12F)
#define FLAG_HIDE_SILPH_CO_4F_TM41                                   (MOD_FLAGS_START + 0x130)
#define FLAG_HIDE_SILPH_CO_5F_CARD_KEY                               (MOD_FLAGS_START + 0x131)
#define FLAG_HIDE_SILPH_CO_5F_PROTEIN                                (MOD_FLAGS_START + 0x132)
#define FLAG_HIDE_SILPH_CO_5F_TM01                                   (MOD_FLAGS_START + 0x133)
#define FLAG_HIDE_SILPH_CO_6F_HP_UP                                  (MOD_FLAGS_START + 0x134)
#define FLAG_HIDE_SILPH_CO_6F_X_SPECIAL                              (MOD_FLAGS_START + 0x135)
#define FLAG_HIDE_SILPH_CO_7F_CALCIUM                                (MOD_FLAGS_START + 0x136)
#define FLAG_HIDE_SILPH_CO_7F_TM08                                   (MOD_FLAGS_START + 0x137)
#define FLAG_HIDE_SILPH_CO_8F_IRON                                   (MOD_FLAGS_START + 0x138)
#define FLAG_HIDE_SILPH_RIVAL                                        (MOD_FLAGS_START + 0x139)
#define FLAG_HIDE_SILPH_ROCKETS                                      (MOD_FLAGS_START + 0x13A)
#define FLAG_HIDE_SILPH_SCOPE                                        (MOD_FLAGS_START + 0x13B)
#define FLAG_HIDE_SIX_ISLAND_OUTCAST_ISLAND_PP_UP                    (MOD_FLAGS_START + 0x13C)
#define FLAG_HIDE_SIX_ISLAND_POKECENTER_RIVAL                        (MOD_FLAGS_START + 0x13D)
#define FLAG_HIDE_SIX_ISLAND_RUIN_VALLEY_FULL_RESTORE                (MOD_FLAGS_START + 0x13E)
#define FLAG_HIDE_SIX_ISLAND_RUIN_VALLEY_HP_UP                       (MOD_FLAGS_START + 0x13F)
#define FLAG_HIDE_SIX_ISLAND_RUIN_VALLEY_SUN_STONE                   (MOD_FLAGS_START + 0x140)
#define FLAG_HIDE_SIX_ISLAND_WATER_PATH_DRAGON_SCALE                 (MOD_FLAGS_START + 0x141)
#define FLAG_HIDE_SIX_ISLAND_WATER_PATH_ELIXIR                       (MOD_FLAGS_START + 0x142)
#define FLAG_HIDE_SQUIRTLE_BALL                                      (MOD_FLAGS_START + 0x143)
#define FLAG_HIDE_SSANNE_1F_ROOM2_TM31                               (MOD_FLAGS_START + 0x144)
#define FLAG_HIDE_SSANNE_2F_ROOM2_STARDUST                           (MOD_FLAGS_START + 0x145)
#define FLAG_HIDE_SSANNE_2F_ROOM4_X_ATTACK                           (MOD_FLAGS_START + 0x146)
#define FLAG_HIDE_SSANNE_B1F_ROOM2_TM44                              (MOD_FLAGS_START + 0x147)
#define FLAG_HIDE_SSANNE_B1F_ROOM3_ETHER                             (MOD_FLAGS_START + 0x148)
#define FLAG_HIDE_SSANNE_B1F_ROOM5_SUPER_POTION                      (MOD_FLAGS_START + 0x149)
#define FLAG_HIDE_SSANNE_KITCHEN_GREAT_BALL                          (MOD_FLAGS_START + 0x14A)
#define FLAG_HIDE_SS_ANNE                                            (MOD_FLAGS_START + 0x14B)
#define FLAG_HIDE_SS_ANNE_RIVAL                                      (MOD_FLAGS_START + 0x14C)
#define FLAG_HIDE_THREE_ISLAND_ANTIBIKERS                            (MOD_FLAGS_START + 0x14D)
#define FLAG_HIDE_THREE_ISLAND_BERRY_FOREST_FULL_HEAL                (MOD_FLAGS_START + 0x14E)
#define FLAG_HIDE_THREE_ISLAND_BERRY_FOREST_MAX_ELIXIR               (MOD_FLAGS_START + 0x14F)
#define FLAG_HIDE_THREE_ISLAND_BERRY_FOREST_MAX_ETHER                (MOD_FLAGS_START + 0x150)
#define FLAG_HIDE_THREE_ISLAND_BIKERS                                (MOD_FLAGS_START + 0x151)
#define FLAG_HIDE_THREE_ISLAND_LONE_BIKER                            (MOD_FLAGS_START + 0x152)
#define FLAG_HIDE_THREE_ISLAND_ZINC                                  (MOD_FLAGS_START + 0x153)
#define FLAG_HIDE_TOWER_FUJI                                         (MOD_FLAGS_START + 0x154)
#define FLAG_HIDE_TOWER_RIVAL                                        (MOD_FLAGS_START + 0x155)
#define FLAG_HIDE_TOWER_ROCKET_1                                     (MOD_FLAGS_START + 0x156)
#define FLAG_HIDE_TOWER_ROCKET_2                                     (MOD_FLAGS_START + 0x157)
#define FLAG_HIDE_TOWER_ROCKET_3                                     (MOD_FLAGS_START + 0x158)
#define FLAG_HIDE_TOWN_MAP                                           (MOD_FLAGS_START + 0x159)
#define FLAG_HIDE_TWO_ISLAND_BEAUTY                                  (MOD_FLAGS_START + 0x15A)
#define FLAG_HIDE_TWO_ISLAND_GAME_CORNER_BIKER                       (MOD_FLAGS_START + 0x15B)
#define FLAG_HIDE_TWO_ISLAND_GAME_CORNER_LOSTELLE                    (MOD_FLAGS_START + 0x15C)
#define FLAG_HIDE_TWO_ISLAND_POKE_MANIAC                             (MOD_FLAGS_START + 0x15D)
#define FLAG_HIDE_TWO_ISLAND_REVIVE                                  (MOD_FLAGS_START + 0x15E)
#define FLAG_HIDE_TWO_ISLAND_WOMAN                                   (MOD_FLAGS_START + 0x15F)
#define FLAG_HIDE_VERMILION_CITY_OAKS_AIDE                           (MOD_FLAGS_START + 0x160)
#define FLAG_HIDE_VICTORY_ROAD_2F_BOULDER                            (MOD_FLAGS_START + 0x161)
#define FLAG_HIDE_VICTORY_ROAD_2F_FULL_HEAL                          (MOD_FLAGS_START + 0x162)
#define FLAG_HIDE_VICTORY_ROAD_2F_GUARD_SPEC                         (MOD_FLAGS_START + 0x163)
#define FLAG_HIDE_VICTORY_ROAD_2F_TM07                               (MOD_FLAGS_START + 0x164)
#define FLAG_HIDE_VICTORY_ROAD_2F_TM37                               (MOD_FLAGS_START + 0x165)
#define FLAG_HIDE_VICTORY_ROAD_3F_BOULDER                            (MOD_FLAGS_START + 0x166)
#define FLAG_HIDE_VICTORY_ROAD_3F_MAX_REVIVE                         (MOD_FLAGS_START + 0x167)
#define FLAG_HIDE_VICTORY_ROAD_3F_TM50                               (MOD_FLAGS_START + 0x168)
#define FLAG_HIDE_VIRIDIAN_CITY_POTION                               (MOD_FLAGS_START + 0x169)
#define FLAG_HIDE_VIRIDIAN_FOREST_ANTIDOTE                           (MOD_FLAGS_START + 0x16A)
#define FLAG_HIDE_VIRIDIAN_FOREST_POKE_BALL                          (MOD_FLAGS_START + 0x16B)
#define FLAG_HIDE_VIRIDIAN_FOREST_POTION                             (MOD_FLAGS_START + 0x16C)
#define FLAG_HIDE_VIRIDIAN_FOREST_PARALYZE_HEAL                      (MOD_FLAGS_START + 0x16D)
#define FLAG_HIDE_VIRIDIAN_GIOVANNI                                  (MOD_FLAGS_START + 0x16E)
#define FLAG_HIDE_ZAPDOS                                             (MOD_FLAGS_START + 0x16F)
// ===== KANTO GAME FLAGS =====
#define FLAG_BEAT_RIVAL_IN_OAKS_LAB                                  (MOD_FLAGS_START + 0x170)
#define FLAG_BOUGHT_MAGIKARP                                         (MOD_FLAGS_START + 0x171)
#define FLAG_CAN_USE_ROCKET_HIDEOUT_LIFT                             (MOD_FLAGS_START + 0x172)
#define FLAG_CINNABAR_GYM_QUIZ_1                                     (MOD_FLAGS_START + 0x173)
#define FLAG_CINNABAR_GYM_QUIZ_2                                     (MOD_FLAGS_START + 0x174)
#define FLAG_CINNABAR_GYM_QUIZ_3                                     (MOD_FLAGS_START + 0x175)
#define FLAG_CINNABAR_GYM_QUIZ_4                                     (MOD_FLAGS_START + 0x176)
#define FLAG_CINNABAR_GYM_QUIZ_5                                     (MOD_FLAGS_START + 0x177)
#define FLAG_CINNABAR_GYM_QUIZ_6                                     (MOD_FLAGS_START + 0x178)
#define FLAG_DEFEATED_AGATHA                                         (MOD_FLAGS_START + 0x179)
#define FLAG_DEFEATED_BLAINE                                         (MOD_FLAGS_START + 0x17A)
#define FLAG_DEFEATED_BROCK                                          (MOD_FLAGS_START + 0x17B)
#define FLAG_DEFEATED_BRUNO                                          (MOD_FLAGS_START + 0x17C)
#define FLAG_DEFEATED_CHAMP                                          (MOD_FLAGS_START + 0x17D)
#define FLAG_DEFEATED_ERIKA                                          (MOD_FLAGS_START + 0x17E)
#define FLAG_DEFEATED_KOGA                                           (MOD_FLAGS_START + 0x17F)
#define FLAG_DEFEATED_LANCE                                          (MOD_FLAGS_START + 0x180)
#define FLAG_DEFEATED_LEADER_GIOVANNI                                (MOD_FLAGS_START + 0x181)
#define FLAG_DEFEATED_LORELEI                                        (MOD_FLAGS_START + 0x182)
#define FLAG_DEFEATED_LT_SURGE                                       (MOD_FLAGS_START + 0x183)
#define FLAG_DEFEATED_MISTY                                          (MOD_FLAGS_START + 0x184)
#define FLAG_DEFEATED_ROCKETS_IN_WAREHOUSE                           (MOD_FLAGS_START + 0x185)
#define FLAG_DEFEATED_SABRINA                                        (MOD_FLAGS_START + 0x186)
#define FLAG_DID_CH_DING_TRADE                                       (MOD_FLAGS_START + 0x187)
#define FLAG_DID_ESPHERE_TRADE                                       (MOD_FLAGS_START + 0x188)
#define FLAG_DID_MARC_TRADE                                          (MOD_FLAGS_START + 0x189)
#define FLAG_DID_MIMIEN_TRADE                                        (MOD_FLAGS_START + 0x18A)
#define FLAG_DID_MS_NIDO_TRADE                                       (MOD_FLAGS_START + 0x18B)
#define FLAG_DID_NINA_TRADE                                          (MOD_FLAGS_START + 0x18C)
#define FLAG_DID_SEELOR_TRADE                                        (MOD_FLAGS_START + 0x18D)
#define FLAG_DID_TANGENY_TRADE                                       (MOD_FLAGS_START + 0x18E)
#define FLAG_DID_ZYNX_TRADE                                          (MOD_FLAGS_START + 0x18F)
#define FLAG_FOUGHT_ARTICUNO                                         (MOD_FLAGS_START + 0x190)
#define FLAG_FOUGHT_HO_OH                                            (MOD_FLAGS_START + 0x191)
#define FLAG_FOUGHT_LUGIA                                            (MOD_FLAGS_START + 0x192)
#define FLAG_FOUGHT_MEWTWO                                           (MOD_FLAGS_START + 0x193)
#define FLAG_FOUGHT_MOLTRES                                          (MOD_FLAGS_START + 0x194)
#define FLAG_FOUGHT_POWER_PLANT_ELECTRODE_1                          (MOD_FLAGS_START + 0x195)
#define FLAG_FOUGHT_POWER_PLANT_ELECTRODE_2                          (MOD_FLAGS_START + 0x196)
#define FLAG_FOUGHT_ZAPDOS                                           (MOD_FLAGS_START + 0x197)
#define FLAG_FOUND_BOTH_VERMILION_GYM_SWITCHES                       (MOD_FLAGS_START + 0x198)
#define FLAG_GOT_10_COINS_FROM_GAMBLER                               (MOD_FLAGS_START + 0x199)
#define FLAG_GOT_20_COINS_FROM_GAMBLER                               (MOD_FLAGS_START + 0x19A)
#define FLAG_GOT_20_COINS_FROM_GAMBLER_2                             (MOD_FLAGS_START + 0x19B)
#define FLAG_GOT_AMULET_COIN_FROM_OAKS_AIDE                          (MOD_FLAGS_START + 0x19C)
#define FLAG_GOT_BICYCLE                                             (MOD_FLAGS_START + 0x19D)
#define FLAG_GOT_BIKE_VOUCHER                                        (MOD_FLAGS_START + 0x19E)
#define FLAG_GOT_COIN_CASE                                           (MOD_FLAGS_START + 0x19F)
#define FLAG_GOT_DOME_FOSSIL                                         (MOD_FLAGS_START + 0x1A0)
#define FLAG_GOT_EEVEE                                               (MOD_FLAGS_START + 0x1A1)
#define FLAG_GOT_EVERSTONE_FROM_OAKS_AIDE                            (MOD_FLAGS_START + 0x1A2)
#define FLAG_GOT_EXP_SHARE_FROM_OAKS_AIDE                            (MOD_FLAGS_START + 0x1A3)
#define FLAG_GOT_FAME_CHECKER                                        (MOD_FLAGS_START + 0x1A4)
#define FLAG_GOT_FOSSIL_FROM_MT_MOON                                 (MOD_FLAGS_START + 0x1A5)
#define FLAG_GOT_FULL_RESTORE_FROM_THREE_ISLAND_DEFENDER             (MOD_FLAGS_START + 0x1A6)
#define FLAG_GOT_GOOD_ROD                                            (MOD_FLAGS_START + 0x1A7)
#define FLAG_GOT_HELIX_FOSSIL                                        (MOD_FLAGS_START + 0x1A8)
#define FLAG_GOT_HITMON_FROM_DOJO                                    (MOD_FLAGS_START + 0x1A9)
#define FLAG_GOT_HM01                                                (MOD_FLAGS_START + 0x1AA)
#define FLAG_GOT_HM02                                                (MOD_FLAGS_START + 0x1AB)
#define FLAG_GOT_HM03                                                (MOD_FLAGS_START + 0x1AC)
#define FLAG_GOT_HM04                                                (MOD_FLAGS_START + 0x1AD)
#define FLAG_GOT_HM05                                                (MOD_FLAGS_START + 0x1AE)
#define FLAG_GOT_HM06                                                (MOD_FLAGS_START + 0x1AF)
#define FLAG_GOT_ITEMFINDER                                          (MOD_FLAGS_START + 0x1B0)
#define FLAG_GOT_LAPRAS_FROM_SILPH                                   (MOD_FLAGS_START + 0x1B1)
#define FLAG_GOT_MASTER_BALL_FROM_SILPH                              (MOD_FLAGS_START + 0x1B2)
#define FLAG_GOT_MOON_STONE_FROM_JOYFUL_GAME_CORNER                  (MOD_FLAGS_START + 0x1B3)
#define FLAG_GOT_NEST_BALL_FROM_WATER_PATH_HOUSE_1                   (MOD_FLAGS_START + 0x1B4)
#define FLAG_GOT_NUGGET_FROM_DUNSPARCE_TUNNEL                        (MOD_FLAGS_START + 0x1B5)
#define FLAG_GOT_OLD_AMBER                                           (MOD_FLAGS_START + 0x1B6)
#define FLAG_MOD_UNUSED_0X1B7                                        (MOD_FLAGS_START + 0x1B7)
#define FLAG_GOT_POKEBALLS_FROM_OAK_AFTER_22_RIVAL                   (MOD_FLAGS_START + 0x1B8)
#define FLAG_GOT_POKE_FLUTE                                          (MOD_FLAGS_START + 0x1B9)
#define FLAG_GOT_POKEDOLL_ON_ROUTE_1                                 (MOD_FLAGS_START + 0x1BA)
#define FLAG_GOT_POWDER_JAR                                          (MOD_FLAGS_START + 0x1BB)
#define FLAG_GOT_RECORD_SETTING_MAGIKARP                             (MOD_FLAGS_START + 0x1BC)
#define FLAG_GOT_RUBY                                                (MOD_FLAGS_START + 0x1BD)
#define FLAG_GOT_SS_TICKET                                           (MOD_FLAGS_START + 0x1BE)
#define FLAG_GOT_SS_TICKET_DUP                                       (MOD_FLAGS_START + 0x1BF)
#define FLAG_GOT_SUPER_ROD                                           (MOD_FLAGS_START + 0x1C0)
#define FLAG_GOT_TEA                                                 (MOD_FLAGS_START + 0x1C1)
#define FLAG_GOT_TM03_FROM_MISTY                                     (MOD_FLAGS_START + 0x1C2)
#define FLAG_GOT_TM04_FROM_SABRINA                                   (MOD_FLAGS_START + 0x1C3)
#define FLAG_GOT_TM06_FROM_KOGA                                      (MOD_FLAGS_START + 0x1C4)
#define FLAG_GOT_TM16_FROM_THIRSTY_GIRL                              (MOD_FLAGS_START + 0x1C5)
#define FLAG_GOT_TM19_FROM_ERIKA                                     (MOD_FLAGS_START + 0x1C6)
#define FLAG_GOT_TM20_FROM_THIRSTY_GIRL                              (MOD_FLAGS_START + 0x1C7)
#define FLAG_GOT_TM26_FROM_GIOVANNI                                  (MOD_FLAGS_START + 0x1C8)
#define FLAG_GOT_TM27                                                (MOD_FLAGS_START + 0x1C9)
#define FLAG_GOT_TM28_FROM_ROCKET                                    (MOD_FLAGS_START + 0x1CA)
#define FLAG_GOT_TM29_FROM_MR_PSYCHIC                                (MOD_FLAGS_START + 0x1CB)
#define FLAG_GOT_TM33_FROM_THIRSTY_GIRL                              (MOD_FLAGS_START + 0x1CC)
#define FLAG_GOT_TM34_FROM_SURGE                                     (MOD_FLAGS_START + 0x1CD)
#define FLAG_GOT_TM38_FROM_BLAINE                                    (MOD_FLAGS_START + 0x1CE)
#define FLAG_GOT_TM39_FROM_BROCK                                     (MOD_FLAGS_START + 0x1CF)
#define FLAG_GOT_TM42_AT_MEMORIAL_PILLAR                             (MOD_FLAGS_START + 0x1D0)
#define FLAG_GOT_TOGEPI_EGG                                          (MOD_FLAGS_START + 0x1D1)
#define FLAG_HELPED_BILL_IN_SEA_COTTAGE                              (MOD_FLAGS_START + 0x1D2)
#define FLAG_HO_OH_FLEW_AWAY                                         (MOD_FLAGS_START + 0x1D3)
#define FLAG_LEARNED_YES_NAH_CHANSEY                                 (MOD_FLAGS_START + 0x1D4)
#define FLAG_LUGIA_FLEW_AWAY                                         (MOD_FLAGS_START + 0x1D5)
#define FLAG_NO_ROOM_FOR_JOYFUL_GAME_CORNER_MOON_STONE               (MOD_FLAGS_START + 0x1D6)
#define FLAG_NO_ROOM_FOR_TM42_AT_MEMORIAL_PILLAR                     (MOD_FLAGS_START + 0x1D7)
#define FLAG_NO_ROOM_FOR_TOGEPI_EGG                                  (MOD_FLAGS_START + 0x1D8)
#define FLAG_OAK_SAW_DEX_COMPLETION                                  (MOD_FLAGS_START + 0x1D9)
#define FLAG_OAK_SKIP_22_RIVAL_CHECK                                 (MOD_FLAGS_START + 0x1DA)
#define FLAG_OPENED_ROCKET_HIDEOUT                                   (MOD_FLAGS_START + 0x1DB)
#define FLAG_OPENED_START_MENU                                       (MOD_FLAGS_START + 0x1DC)
#define FLAG_PALLET_LADY_NOT_BLOCKING_SIGN                           (MOD_FLAGS_START + 0x1DD)
#define FLAG_POKEMON_MANSION_SWITCH_STATE                            (MOD_FLAGS_START + 0x1DE)
#define FLAG_RECOVERED_SAPPHIRE                                      (MOD_FLAGS_START + 0x1DF)
#define FLAG_RESCUED_LOSTELLE                                        (MOD_FLAGS_START + 0x1E0)
#define FLAG_RESCUED_MR_FUJI                                         (MOD_FLAGS_START + 0x1E1)
#define FLAG_REVIVED_AMBER                                           (MOD_FLAGS_START + 0x1E2)
#define FLAG_REVIVED_DOME                                            (MOD_FLAGS_START + 0x1E3)
#define FLAG_REVIVED_HELIX                                           (MOD_FLAGS_START + 0x1E4)
#define FLAG_SEVII_DETOUR_FINISHED                                   (MOD_FLAGS_START + 0x1E5)
#define FLAG_SILPH_10F_DOOR                                          (MOD_FLAGS_START + 0x1E6)
#define FLAG_SILPH_11F_DOOR                                          (MOD_FLAGS_START + 0x1E7)
#define FLAG_SILPH_2F_DOOR_1                                         (MOD_FLAGS_START + 0x1E8)
#define FLAG_SILPH_2F_DOOR_2                                         (MOD_FLAGS_START + 0x1E9)
#define FLAG_SILPH_3F_DOOR_1                                         (MOD_FLAGS_START + 0x1EA)
#define FLAG_SILPH_3F_DOOR_2                                         (MOD_FLAGS_START + 0x1EB)
#define FLAG_SILPH_4F_DOOR_1                                         (MOD_FLAGS_START + 0x1EC)
#define FLAG_SILPH_4F_DOOR_2                                         (MOD_FLAGS_START + 0x1ED)
#define FLAG_SILPH_5F_DOOR_1                                         (MOD_FLAGS_START + 0x1EE)
#define FLAG_SILPH_5F_DOOR_2                                         (MOD_FLAGS_START + 0x1EF)
#define FLAG_SILPH_5F_DOOR_3                                         (MOD_FLAGS_START + 0x1F0)
#define FLAG_SILPH_6F_DOOR                                           (MOD_FLAGS_START + 0x1F1)
#define FLAG_SILPH_7F_DOOR_1                                         (MOD_FLAGS_START + 0x1F2)
#define FLAG_SILPH_7F_DOOR_2                                         (MOD_FLAGS_START + 0x1F3)
#define FLAG_SILPH_7F_DOOR_3                                         (MOD_FLAGS_START + 0x1F4)
#define FLAG_SILPH_8F_DOOR                                           (MOD_FLAGS_START + 0x1F5)
#define FLAG_SILPH_9F_DOOR_1                                         (MOD_FLAGS_START + 0x1F6)
#define FLAG_SILPH_9F_DOOR_2                                         (MOD_FLAGS_START + 0x1F7)
#define FLAG_SILPH_9F_DOOR_3                                         (MOD_FLAGS_START + 0x1F8)
#define FLAG_SILPH_9F_DOOR_4                                         (MOD_FLAGS_START + 0x1F9)
#define FLAG_STOPPED_SEAFOAM_B3F_CURRENT                             (MOD_FLAGS_START + 0x1FA)
#define FLAG_STOPPED_SEAFOAM_B4F_CURRENT                             (MOD_FLAGS_START + 0x1FB)
#define FLAG_TALKED_TO_LORELEI_AFTER_WAREHOUSE                       (MOD_FLAGS_START + 0x1FC)
#define FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION                        (MOD_FLAGS_START + 0x1FD)
#define FLAG_TALKED_TO_TEA_LADY_AFTER_HOF                            (MOD_FLAGS_START + 0x1FE)
#define FLAG_TWO_ISLAND_SHOP_EXPANDED_1                              (MOD_FLAGS_START + 0x1FF)
#define FLAG_TWO_ISLAND_SHOP_EXPANDED_2                              (MOD_FLAGS_START + 0x200)
#define FLAG_TWO_ISLAND_SHOP_EXPANDED_3                              (MOD_FLAGS_START + 0x201)
#define FLAG_TWO_ISLAND_SHOP_INTRODUCED                              (MOD_FLAGS_START + 0x202)
#define FLAG_UNLOCKED_ROCKET_WAREHOUSE                               (MOD_FLAGS_START + 0x203)
#define FLAG_USED_CUT_ON_RUIN_VALLEY_BRAILLE                         (MOD_FLAGS_START + 0x204)
#define FLAG_VISITED_OAKS_LAB                                        (MOD_FLAGS_START + 0x205)
#define FLAG_VISITED_TWO_ISLAND                                      (MOD_FLAGS_START + 0x206)
#define FLAG_WOKE_UP_ROUTE_12_SNORLAX                                (MOD_FLAGS_START + 0x207)
// ===== KANTO WORLD_MAP FLAGS =====
#define FLAG_WORLD_MAP_CELADON_CITY                                  (MOD_FLAGS_START + 0x208)
#define FLAG_WORLD_MAP_CERULEAN_CAVE_1F                              (MOD_FLAGS_START + 0x209)
#define FLAG_WORLD_MAP_CERULEAN_CITY                                 (MOD_FLAGS_START + 0x20A)
#define FLAG_WORLD_MAP_CINNABAR_ISLAND                               (MOD_FLAGS_START + 0x20B)
#define FLAG_WORLD_MAP_DIGLETTS_CAVE_B1F                             (MOD_FLAGS_START + 0x20C)
#define FLAG_WORLD_MAP_FIVE_ISLAND                                   (MOD_FLAGS_START + 0x20D)
#define FLAG_WORLD_MAP_FIVE_ISLAND_LOST_CAVE_ENTRANCE                (MOD_FLAGS_START + 0x20E)
#define FLAG_WORLD_MAP_FIVE_ISLAND_ROCKET_WAREHOUSE                  (MOD_FLAGS_START + 0x20F)
#define FLAG_WORLD_MAP_FOUR_ISLAND                                   (MOD_FLAGS_START + 0x210)
#define FLAG_WORLD_MAP_FOUR_ISLAND_ICEFALL_CAVE_ENTRANCE             (MOD_FLAGS_START + 0x211)
#define FLAG_WORLD_MAP_FUCHSIA_CITY                                  (MOD_FLAGS_START + 0x212)
#define FLAG_WORLD_MAP_INDIGO_PLATEAU_EXTERIOR                       (MOD_FLAGS_START + 0x213)
#define FLAG_WORLD_MAP_LAVENDER_TOWN                                 (MOD_FLAGS_START + 0x214)
#define FLAG_WORLD_MAP_MT_EMBER_EXTERIOR                             (MOD_FLAGS_START + 0x215)
#define FLAG_WORLD_MAP_MT_MOON_1F                                    (MOD_FLAGS_START + 0x216)
#define FLAG_WORLD_MAP_ONE_ISLAND                                    (MOD_FLAGS_START + 0x217)
#define FLAG_WORLD_MAP_PALLET_TOWN                                   (MOD_FLAGS_START + 0x218)
#define FLAG_WORLD_MAP_PEWTER_CITY                                   (MOD_FLAGS_START + 0x219)
#define FLAG_WORLD_MAP_POKEMON_LEAGUE_LORELEIS_ROOM                  (MOD_FLAGS_START + 0x21A)
#define FLAG_WORLD_MAP_POKEMON_MANSION_1F                            (MOD_FLAGS_START + 0x21B)
#define FLAG_WORLD_MAP_POKEMON_TOWER_1F                              (MOD_FLAGS_START + 0x21C)
#define FLAG_WORLD_MAP_POWER_PLANT                                   (MOD_FLAGS_START + 0x21D)
#define FLAG_WORLD_MAP_ROCKET_HIDEOUT_B1F                            (MOD_FLAGS_START + 0x21E)
#define FLAG_WORLD_MAP_ROCK_TUNNEL_1F                                (MOD_FLAGS_START + 0x21F)
#define FLAG_WORLD_MAP_ROUTE10_POKEMON_CENTER_1F                     (MOD_FLAGS_START + 0x220)
#define FLAG_WORLD_MAP_ROUTE4_POKEMON_CENTER_1F                      (MOD_FLAGS_START + 0x221)
#define FLAG_WORLD_MAP_SAFARI_ZONE_CENTER                            (MOD_FLAGS_START + 0x222)
#define FLAG_WORLD_MAP_SAFFRON_CITY                                  (MOD_FLAGS_START + 0x223)
#define FLAG_WORLD_MAP_SEAFOAM_ISLANDS_1F                            (MOD_FLAGS_START + 0x224)
#define FLAG_WORLD_MAP_SEVEN_ISLAND                                  (MOD_FLAGS_START + 0x225)
#define FLAG_WORLD_MAP_SEVEN_ISLAND_SEVAULT_CANYON_TANOBY_KEY        (MOD_FLAGS_START + 0x226)
#define FLAG_WORLD_MAP_SEVEN_ISLAND_TANOBY_RUINS_MONEAN_CHAMBER      (MOD_FLAGS_START + 0x227)
#define FLAG_WORLD_MAP_SILPH_CO_1F                                   (MOD_FLAGS_START + 0x228)
#define FLAG_WORLD_MAP_SIX_ISLAND                                    (MOD_FLAGS_START + 0x229)
#define FLAG_WORLD_MAP_SIX_ISLAND_ALTERING_CAVE                      (MOD_FLAGS_START + 0x22A)
#define FLAG_WORLD_MAP_SIX_ISLAND_DOTTED_HOLE_1F                     (MOD_FLAGS_START + 0x22B)
#define FLAG_WORLD_MAP_SIX_ISLAND_PATTERN_BUSH                       (MOD_FLAGS_START + 0x22C)
#define FLAG_WORLD_MAP_SSANNE_EXTERIOR                               (MOD_FLAGS_START + 0x22D)
#define FLAG_WORLD_MAP_THREE_ISLAND                                  (MOD_FLAGS_START + 0x22E)
#define FLAG_WORLD_MAP_THREE_ISLAND_BERRY_FOREST                     (MOD_FLAGS_START + 0x22F)
#define FLAG_WORLD_MAP_THREE_ISLAND_DUNSPARCE_TUNNEL                 (MOD_FLAGS_START + 0x230)
#define FLAG_WORLD_MAP_TRAINER_TOWER_LOBBY                           (MOD_FLAGS_START + 0x231)
#define FLAG_WORLD_MAP_TWO_ISLAND                                    (MOD_FLAGS_START + 0x232)
#define FLAG_WORLD_MAP_UNDERGROUND_PATH_EAST_WEST_TUNNEL             (MOD_FLAGS_START + 0x233)
#define FLAG_WORLD_MAP_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL           (MOD_FLAGS_START + 0x234)
#define FLAG_WORLD_MAP_VERMILION_CITY                                (MOD_FLAGS_START + 0x235)
#define FLAG_WORLD_MAP_VIRIDIAN_CITY                                 (MOD_FLAGS_START + 0x236)
#define FLAG_WORLD_MAP_VIRIDIAN_FOREST                               (MOD_FLAGS_START + 0x237)
// ===== KANTO HIDDEN_ITEM FLAGS =====
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS              (MOD_FLAGS_START + 0x238)
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_10           (MOD_FLAGS_START + 0x239)
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_11           (MOD_FLAGS_START + 0x23A)
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_12           (MOD_FLAGS_START + 0x23B)
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_2            (MOD_FLAGS_START + 0x23C)
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_3            (MOD_FLAGS_START + 0x23D)
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_4            (MOD_FLAGS_START + 0x23E)
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_5            (MOD_FLAGS_START + 0x23F)
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_6            (MOD_FLAGS_START + 0x240)
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_7            (MOD_FLAGS_START + 0x241)
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_8            (MOD_FLAGS_START + 0x242)
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_9            (MOD_FLAGS_START + 0x243)
#define FLAG_HIDDEN_ITEM_CELADON_CITY_PP_UP                          (MOD_FLAGS_START + 0x244)
#define FLAG_HIDDEN_ITEM_CERULEAN_CAVE_1F_ULTRA_BALL                 (MOD_FLAGS_START + 0x245)
#define FLAG_HIDDEN_ITEM_CERULEAN_CITY_RARE_CANDY                    (MOD_FLAGS_START + 0x246)
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_MEMORIAL_PILLAR_BIG_PEARL       (MOD_FLAGS_START + 0x247)
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_MEMORIAL_PILLAR_BLUK_BERRY      (MOD_FLAGS_START + 0x248)
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_MEMORIAL_PILLAR_RAZZ_BERRY      (MOD_FLAGS_START + 0x249)
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_MEMORIAL_PILLAR_SITRUS_BERRY    (MOD_FLAGS_START + 0x24A)
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_RESORT_GORGEOUS_NEST_BALL       (MOD_FLAGS_START + 0x24B)
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_RESORT_GORGEOUS_STARDUST        (MOD_FLAGS_START + 0x24C)
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_RESORT_GORGEOUS_STARDUST_2      (MOD_FLAGS_START + 0x24D)
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_RESORT_GORGEOUS_STAR_PIECE      (MOD_FLAGS_START + 0x24E)
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_ROCKET_WAREHOUSE_NEST_BALL      (MOD_FLAGS_START + 0x24F)
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_ROCKET_WAREHOUSE_NET_BALL       (MOD_FLAGS_START + 0x250)
#define FLAG_HIDDEN_ITEM_FOUR_ISLAND_PEARL                           (MOD_FLAGS_START + 0x251)
#define FLAG_HIDDEN_ITEM_FOUR_ISLAND_ULTRA_BALL                      (MOD_FLAGS_START + 0x252)
#define FLAG_HIDDEN_ITEM_FUCHSIA_CITY_MAX_REVIVE                     (MOD_FLAGS_START + 0x253)
#define FLAG_HIDDEN_ITEM_MT_EMBER_EXTERIOR_FIRE_STONE                (MOD_FLAGS_START + 0x254)
#define FLAG_HIDDEN_ITEM_MT_EMBER_EXTERIOR_ULTRA_BALL                (MOD_FLAGS_START + 0x255)
#define FLAG_HIDDEN_ITEM_MT_MOON_B1F_BIG_MUSHROOM                    (MOD_FLAGS_START + 0x256)
#define FLAG_HIDDEN_ITEM_MT_MOON_B1F_BIG_MUSHROOM_2                  (MOD_FLAGS_START + 0x257)
#define FLAG_HIDDEN_ITEM_MT_MOON_B1F_BIG_MUSHROOM_3                  (MOD_FLAGS_START + 0x258)
#define FLAG_HIDDEN_ITEM_MT_MOON_B1F_TINY_MUSHROOM                   (MOD_FLAGS_START + 0x259)
#define FLAG_HIDDEN_ITEM_MT_MOON_B1F_TINY_MUSHROOM_2                 (MOD_FLAGS_START + 0x25A)
#define FLAG_HIDDEN_ITEM_MT_MOON_B1F_TINY_MUSHROOM_3                 (MOD_FLAGS_START + 0x25B)
#define FLAG_HIDDEN_ITEM_MT_MOON_B2F_ETHER                           (MOD_FLAGS_START + 0x25C)
#define FLAG_HIDDEN_ITEM_MT_MOON_B2F_MOON_STONE                      (MOD_FLAGS_START + 0x25D)
#define FLAG_HIDDEN_ITEM_NAVEL_ROCK_SUMMIT_SACRED_ASH                (MOD_FLAGS_START + 0x25E)
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_BIG_PEARL         (MOD_FLAGS_START + 0x25F)
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_PEARL             (MOD_FLAGS_START + 0x260)
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_PEARL_2           (MOD_FLAGS_START + 0x261)
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_STARDUST          (MOD_FLAGS_START + 0x262)
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_STARDUST_2        (MOD_FLAGS_START + 0x263)
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_STAR_PIECE        (MOD_FLAGS_START + 0x264)
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_ULTRA_BALL        (MOD_FLAGS_START + 0x265)
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_ULTRA_BALL_2      (MOD_FLAGS_START + 0x266)
#define FLAG_HIDDEN_ITEM_PEWTER_CITY_POKE_BALL                       (MOD_FLAGS_START + 0x267)
#define FLAG_HIDDEN_ITEM_POKEMON_MANSION_1F_MOON_STONE               (MOD_FLAGS_START + 0x268)
#define FLAG_HIDDEN_ITEM_POKEMON_MANSION_3F_RARE_CANDY               (MOD_FLAGS_START + 0x269)
#define FLAG_HIDDEN_ITEM_POKEMON_MANSION_B1F_ELIXIR                  (MOD_FLAGS_START + 0x26A)
#define FLAG_HIDDEN_ITEM_POKEMON_TOWER_5F_BIG_MUSHROOM               (MOD_FLAGS_START + 0x26B)
#define FLAG_HIDDEN_ITEM_POKEMON_TOWER_7F_SOOTHE_BELL                (MOD_FLAGS_START + 0x26C)
#define FLAG_HIDDEN_ITEM_POWER_PLANT_MAX_ELIXIR                      (MOD_FLAGS_START + 0x26D)
#define FLAG_HIDDEN_ITEM_POWER_PLANT_THUNDER_STONE                   (MOD_FLAGS_START + 0x26E)
#define FLAG_HIDDEN_ITEM_ROCKET_HIDEOUT_B1F_PP_UP                    (MOD_FLAGS_START + 0x26F)
#define FLAG_HIDDEN_ITEM_ROCKET_HIDEOUT_B3F_NUGGET                   (MOD_FLAGS_START + 0x270)
#define FLAG_HIDDEN_ITEM_ROCKET_HIDEOUT_B4F_NEST_BALL                (MOD_FLAGS_START + 0x271)
#define FLAG_HIDDEN_ITEM_ROCKET_HIDEOUT_B4F_NET_BALL                 (MOD_FLAGS_START + 0x272)
#define FLAG_HIDDEN_ITEM_ROUTE10_CHERI_BERRY                         (MOD_FLAGS_START + 0x273)
#define FLAG_HIDDEN_ITEM_ROUTE10_MAX_ETHER                           (MOD_FLAGS_START + 0x274)
#define FLAG_HIDDEN_ITEM_ROUTE10_NANAB_BERRY                         (MOD_FLAGS_START + 0x275)
#define FLAG_HIDDEN_ITEM_ROUTE10_PERSIM_BERRY                        (MOD_FLAGS_START + 0x276)
#define FLAG_HIDDEN_ITEM_ROUTE10_SUPER_POTION                        (MOD_FLAGS_START + 0x277)
#define FLAG_HIDDEN_ITEM_ROUTE11_ESCAPE_ROPE                         (MOD_FLAGS_START + 0x278)
#define FLAG_HIDDEN_ITEM_ROUTE12_HYPER_POTION                        (MOD_FLAGS_START + 0x279)
#define FLAG_HIDDEN_ITEM_ROUTE12_LEFTOVERS                           (MOD_FLAGS_START + 0x27A)
#define FLAG_HIDDEN_ITEM_ROUTE12_RARE_CANDY                          (MOD_FLAGS_START + 0x27B)
#define FLAG_HIDDEN_ITEM_ROUTE13_PP_UP                               (MOD_FLAGS_START + 0x27C)
#define FLAG_HIDDEN_ITEM_ROUTE14_PINAP_BERRY                         (MOD_FLAGS_START + 0x27D)
#define FLAG_HIDDEN_ITEM_ROUTE14_ZINC                                (MOD_FLAGS_START + 0x27E)
#define FLAG_HIDDEN_ITEM_ROUTE16_LEFTOVERS                           (MOD_FLAGS_START + 0x27F)
#define FLAG_HIDDEN_ITEM_ROUTE17_FULL_RESTORE                        (MOD_FLAGS_START + 0x280)
#define FLAG_HIDDEN_ITEM_ROUTE17_MAX_ELIXIR                          (MOD_FLAGS_START + 0x281)
#define FLAG_HIDDEN_ITEM_ROUTE17_MAX_REVIVE                          (MOD_FLAGS_START + 0x282)
#define FLAG_HIDDEN_ITEM_ROUTE17_PP_UP                               (MOD_FLAGS_START + 0x283)
#define FLAG_HIDDEN_ITEM_ROUTE17_RARE_CANDY                          (MOD_FLAGS_START + 0x284)
#define FLAG_HIDDEN_ITEM_ROUTE20_STARDUST                            (MOD_FLAGS_START + 0x285)
#define FLAG_HIDDEN_ITEM_ROUTE21_NORTH_PEARL                         (MOD_FLAGS_START + 0x286)
#define FLAG_HIDDEN_ITEM_ROUTE23_ASPEAR_BERRY                        (MOD_FLAGS_START + 0x287)
#define FLAG_HIDDEN_ITEM_ROUTE23_FULL_RESTORE                        (MOD_FLAGS_START + 0x288)
#define FLAG_HIDDEN_ITEM_ROUTE23_LEPPA_BERRY                         (MOD_FLAGS_START + 0x289)
#define FLAG_HIDDEN_ITEM_ROUTE23_LUM_BERRY                           (MOD_FLAGS_START + 0x28A)
#define FLAG_HIDDEN_ITEM_ROUTE23_MAX_ELIXIR                          (MOD_FLAGS_START + 0x28B)
#define FLAG_HIDDEN_ITEM_ROUTE23_MAX_ETHER                           (MOD_FLAGS_START + 0x28C)
#define FLAG_HIDDEN_ITEM_ROUTE23_SITRUS_BERRY                        (MOD_FLAGS_START + 0x28D)
#define FLAG_HIDDEN_ITEM_ROUTE23_ULTRA_BALL                          (MOD_FLAGS_START + 0x28E)
#define FLAG_HIDDEN_ITEM_ROUTE24_PECHA_BERRY                         (MOD_FLAGS_START + 0x28F)
#define FLAG_HIDDEN_ITEM_ROUTE25_BLUK_BERRY                          (MOD_FLAGS_START + 0x290)
#define FLAG_HIDDEN_ITEM_ROUTE25_ELIXIR                              (MOD_FLAGS_START + 0x291)
#define FLAG_HIDDEN_ITEM_ROUTE25_ETHER                               (MOD_FLAGS_START + 0x292)
#define FLAG_HIDDEN_ITEM_ROUTE25_ORAN_BERRY                          (MOD_FLAGS_START + 0x293)
#define FLAG_HIDDEN_ITEM_ROUTE3_ORAN_BERRY                           (MOD_FLAGS_START + 0x294)
#define FLAG_HIDDEN_ITEM_ROUTE4_GREAT_BALL                           (MOD_FLAGS_START + 0x295)
#define FLAG_HIDDEN_ITEM_ROUTE4_PERSIM_BERRY                         (MOD_FLAGS_START + 0x296)
#define FLAG_HIDDEN_ITEM_ROUTE4_RAZZ_BERRY                           (MOD_FLAGS_START + 0x297)
#define FLAG_HIDDEN_ITEM_ROUTE6_RARE_CANDY                           (MOD_FLAGS_START + 0x298)
#define FLAG_HIDDEN_ITEM_ROUTE6_SITRUS_BERRY                         (MOD_FLAGS_START + 0x299)
#define FLAG_HIDDEN_ITEM_ROUTE7_WEPEAR_BERRY                         (MOD_FLAGS_START + 0x29A)
#define FLAG_HIDDEN_ITEM_ROUTE8_LEPPA_BERRY                          (MOD_FLAGS_START + 0x29B)
#define FLAG_HIDDEN_ITEM_ROUTE8_LUM_BERRY                            (MOD_FLAGS_START + 0x29C)
#define FLAG_HIDDEN_ITEM_ROUTE8_RAWST_BERRY                          (MOD_FLAGS_START + 0x29D)
#define FLAG_HIDDEN_ITEM_ROUTE9_CHESTO_BERRY                         (MOD_FLAGS_START + 0x29E)
#define FLAG_HIDDEN_ITEM_ROUTE9_ETHER                                (MOD_FLAGS_START + 0x29F)
#define FLAG_HIDDEN_ITEM_ROUTE9_RARE_CANDY                           (MOD_FLAGS_START + 0x2A0)
#define FLAG_HIDDEN_ITEM_SAFARI_ZONE_CENTER_LEAF_STONE               (MOD_FLAGS_START + 0x2A1)
#define FLAG_HIDDEN_ITEM_SAFARI_ZONE_WEST_REVIVE                     (MOD_FLAGS_START + 0x2A2)
#define FLAG_HIDDEN_ITEM_SAFFRON_CITY_COPYCATS_HOUSE_2F_NUGGET       (MOD_FLAGS_START + 0x2A3)
#define FLAG_HIDDEN_ITEM_SEAFOAM_ISLANDS_B3F_NUGGET                  (MOD_FLAGS_START + 0x2A4)
#define FLAG_HIDDEN_ITEM_SEAFOAM_ISLANDS_B4F_WATER_STONE             (MOD_FLAGS_START + 0x2A5)
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_SEVAULT_CANYON_CHERI_BERRY     (MOD_FLAGS_START + 0x2A6)
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_SEVAULT_CANYON_ENTRANCE_RAWST_BERRY (MOD_FLAGS_START + 0x2A7)
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_TANOBY_RUINS_HEART_SCALE       (MOD_FLAGS_START + 0x2A8)
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_TANOBY_RUINS_HEART_SCALE_2     (MOD_FLAGS_START + 0x2A9)
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_TANOBY_RUINS_HEART_SCALE_3     (MOD_FLAGS_START + 0x2AA)
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_TANOBY_RUINS_HEART_SCALE_4     (MOD_FLAGS_START + 0x2AB)
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_TRAINER_TOWER_BIG_PEARL        (MOD_FLAGS_START + 0x2AC)
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_TRAINER_TOWER_NANAB_BERRY      (MOD_FLAGS_START + 0x2AD)
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_TRAINER_TOWER_PEARL            (MOD_FLAGS_START + 0x2AE)
#define FLAG_HIDDEN_ITEM_SILPH_CO_10F_HP_UP                          (MOD_FLAGS_START + 0x2AF)
#define FLAG_HIDDEN_ITEM_SILPH_CO_11F_REVIVE                         (MOD_FLAGS_START + 0x2B0)
#define FLAG_HIDDEN_ITEM_SILPH_CO_2F_ULTRA_BALL                      (MOD_FLAGS_START + 0x2B1)
#define FLAG_HIDDEN_ITEM_SILPH_CO_3F_PROTEIN                         (MOD_FLAGS_START + 0x2B2)
#define FLAG_HIDDEN_ITEM_SILPH_CO_4F_IRON                            (MOD_FLAGS_START + 0x2B3)
#define FLAG_HIDDEN_ITEM_SILPH_CO_5F_ELIXIR                          (MOD_FLAGS_START + 0x2B4)
#define FLAG_HIDDEN_ITEM_SILPH_CO_5F_PP_UP                           (MOD_FLAGS_START + 0x2B5)
#define FLAG_HIDDEN_ITEM_SILPH_CO_6F_CARBOS                          (MOD_FLAGS_START + 0x2B6)
#define FLAG_HIDDEN_ITEM_SILPH_CO_7F_ZINC                            (MOD_FLAGS_START + 0x2B7)
#define FLAG_HIDDEN_ITEM_SILPH_CO_8F_NUGGET                          (MOD_FLAGS_START + 0x2B8)
#define FLAG_HIDDEN_ITEM_SILPH_CO_9F_CALCIUM                         (MOD_FLAGS_START + 0x2B9)
#define FLAG_HIDDEN_ITEM_SILPH_CO_9F_MAX_POTION                      (MOD_FLAGS_START + 0x2BA)
#define FLAG_HIDDEN_ITEM_SIX_ISLAND_GREEN_PATH_ULTRA_BALL            (MOD_FLAGS_START + 0x2BB)
#define FLAG_HIDDEN_ITEM_SIX_ISLAND_LEPPA_BERRY                      (MOD_FLAGS_START + 0x2BC)
#define FLAG_HIDDEN_ITEM_SIX_ISLAND_OUTCAST_ISLAND_NET_BALL          (MOD_FLAGS_START + 0x2BD)
#define FLAG_HIDDEN_ITEM_SIX_ISLAND_OUTCAST_ISLAND_STAR_PIECE        (MOD_FLAGS_START + 0x2BE)
#define FLAG_HIDDEN_ITEM_SIX_ISLAND_WATER_PATH_ASPEAR_BERRY          (MOD_FLAGS_START + 0x2BF)
#define FLAG_HIDDEN_ITEM_SIX_ISLAND_WATER_PATH_ORAN_BERRY            (MOD_FLAGS_START + 0x2C0)
#define FLAG_HIDDEN_ITEM_SIX_ISLAND_WATER_PATH_PINAP_BERRY           (MOD_FLAGS_START + 0x2C1)
#define FLAG_HIDDEN_ITEM_SSANNE_B1F_CORRIDOR_HYPER_POTION            (MOD_FLAGS_START + 0x2C2)
#define FLAG_HIDDEN_ITEM_SSANNE_EXTERIOR_LAVA_COOKIE                 (MOD_FLAGS_START + 0x2C3)
#define FLAG_HIDDEN_ITEM_SSANNE_KITCHEN_CHERI_BERRY                  (MOD_FLAGS_START + 0x2C4)
#define FLAG_HIDDEN_ITEM_SSANNE_KITCHEN_CHESTO_BERRY                 (MOD_FLAGS_START + 0x2C5)
#define FLAG_HIDDEN_ITEM_SSANNE_KITCHEN_PECHA_BERRY                  (MOD_FLAGS_START + 0x2C6)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_ASPEAR_BERRY      (MOD_FLAGS_START + 0x2C7)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_BLUK_BERRY        (MOD_FLAGS_START + 0x2C8)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_CHERI_BERRY       (MOD_FLAGS_START + 0x2C9)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_CHESTO_BERRY      (MOD_FLAGS_START + 0x2CA)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_LUM_BERRY         (MOD_FLAGS_START + 0x2CB)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_NANAB_BERRY       (MOD_FLAGS_START + 0x2CC)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_ORAN_BERRY        (MOD_FLAGS_START + 0x2CD)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_PECHA_BERRY       (MOD_FLAGS_START + 0x2CE)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_PERSIM_BERRY      (MOD_FLAGS_START + 0x2CF)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_PINAP_BERRY       (MOD_FLAGS_START + 0x2D0)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_RAWST_BERRY       (MOD_FLAGS_START + 0x2D1)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_RAZZ_BERRY        (MOD_FLAGS_START + 0x2D2)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_WEPEAR_BERRY      (MOD_FLAGS_START + 0x2D3)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BOND_BRIDGE_MAX_REPEL          (MOD_FLAGS_START + 0x2D4)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BOND_BRIDGE_PEARL              (MOD_FLAGS_START + 0x2D5)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BOND_BRIDGE_STARDUST           (MOD_FLAGS_START + 0x2D6)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_DUNSPARCE_TUNNEL_NUGGET        (MOD_FLAGS_START + 0x2D7)
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_PP_UP                          (MOD_FLAGS_START + 0x2D8)
#define FLAG_HIDDEN_ITEM_TWO_ISLAND_CAPE_BRINK_PP_MAX                (MOD_FLAGS_START + 0x2D9)
#define FLAG_HIDDEN_ITEM_TWO_ISLAND_CAPE_BRINK_RARE_CANDY            (MOD_FLAGS_START + 0x2DA)
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_EAST_WEST_TUNNEL_ANTIDOTE  (MOD_FLAGS_START + 0x2DB)
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_EAST_WEST_TUNNEL_AWAKENING (MOD_FLAGS_START + 0x2DC)
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_EAST_WEST_TUNNEL_BURN_HEAL (MOD_FLAGS_START + 0x2DD)
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_EAST_WEST_TUNNEL_ETHER     (MOD_FLAGS_START + 0x2DE)
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_EAST_WEST_TUNNEL_ICE_HEAL  (MOD_FLAGS_START + 0x2DF)
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_EAST_WEST_TUNNEL_PARALYZE_HEAL (MOD_FLAGS_START + 0x2E0)
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_EAST_WEST_TUNNEL_POTION    (MOD_FLAGS_START + 0x2E1)
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL_ANTIDOTE (MOD_FLAGS_START + 0x2E2)
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL_AWAKENING (MOD_FLAGS_START + 0x2E3)
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL_BURN_HEAL (MOD_FLAGS_START + 0x2E4)
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL_ETHER   (MOD_FLAGS_START + 0x2E5)
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL_ICE_HEAL (MOD_FLAGS_START + 0x2E6)
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL_PARALYZE_HEAL (MOD_FLAGS_START + 0x2E7)
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL_POTION  (MOD_FLAGS_START + 0x2E8)
#define FLAG_HIDDEN_ITEM_VERMILION_CITY_MAX_ETHER                    (MOD_FLAGS_START + 0x2E9)
#define FLAG_HIDDEN_ITEM_VIRIDIAN_CITY_GYM_MACHO_BRACE               (MOD_FLAGS_START + 0x2EA)
#define FLAG_HIDDEN_ITEM_VIRIDIAN_FOREST_ANTIDOTE                    (MOD_FLAGS_START + 0x2EB)
#define FLAG_HIDDEN_ITEM_VIRIDIAN_FOREST_POTION                      (MOD_FLAGS_START + 0x2EC)
// ===== KANTO SYS FLAGS =====
#define FLAG_SYS_CAN_LINK_WITH_RS                                    (MOD_FLAGS_START + 0x2ED)
#define FLAG_SYS_GOT_BERRY_POUCH                                     (MOD_FLAGS_START + 0x2EE)
#define FLAG_SYS_NOT_SOMEONES_PC                                     (MOD_FLAGS_START + 0x2EF)
#define FLAG_SYS_ON_CYCLING_ROAD                                     (MOD_FLAGS_START + 0x2F0)
#define FLAG_SYS_PC_STORAGE_DISABLED                                 (MOD_FLAGS_START + 0x2F1)
#define FLAG_SYS_SEVII_MAP_123                                       (MOD_FLAGS_START + 0x2F2)
#define FLAG_SYS_SEVII_MAP_4567                                      (MOD_FLAGS_START + 0x2F3)
#define FLAG_SYS_SPECIAL_WILD_BATTLE                                 (MOD_FLAGS_START + 0x2F4)
#define FLAG_SYS_UNLOCKED_TANOBY_RUINS                               (MOD_FLAGS_START + 0x2F5)

// ===== UNUSED MOD FLAGS (available for future use) =====
#define FLAG_HIDE_DELIA_OUTSIDE                                  (MOD_FLAGS_START + 0x2F6)
#define FLAG_HIDE_PALLET_TOWN_TRUCK                              (MOD_FLAGS_START + 0x2F7)
#define FLAG_HIDDEN_ITEM_DELIAS_HOUSE_ORAN_BERRY                 (MOD_FLAGS_START + 0x2F8)
#define FLAG_ITEM_DELIAS_HOUSE_2F_DESK_SILK_SCARF                (MOD_FLAGS_START + 0x2F9)
#define FLAG_HIDDEN_ITEM_RIVALK_HOUSE_PECHA_BERRY                (MOD_FLAGS_START + 0x2FA)
#define FLAG_HIDDEN_ITEM_PALLET_TOWN_LUCKY_EGG                   (MOD_FLAGS_START + 0x2FB)
#define FLAG_HIDDEN_ITEM_DELIAS_HOUSE_NEST_BALL                  (MOD_FLAGS_START + 0x2FC)
#define FLAG_HIDDEN_ITEM_VIRIDIAN_HOUSE_CHERI_BERRY              (MOD_FLAGS_START + 0x2FD)
#define FLAG_HIDDEN_ITEM_PEWTER_HOUSE_RAWST_BERRY                (MOD_FLAGS_START + 0x2FE)
#define FLAG_HIDDEN_ITEM_PEWTER_HOUSE_ASPEAR_BERRY               (MOD_FLAGS_START + 0x2FF)
#define FLAG_CHOSE_KOFFING                                       (MOD_FLAGS_START + 0x300)
#define FLAG_CHOSE_GASTLY                                        (MOD_FLAGS_START + 0x301)
#define FLAG_RECEIVED_KANTO_TRUCK_STARTER                        (MOD_FLAGS_START + 0x302)
#define FLAG_HIDE_KANTO_HOUSE_GAS_POKEMON_BOX                    (MOD_FLAGS_START + 0x303)
#define FLAG_HIDDEN_ITEM_EXP_SHARE_1                             (MOD_FLAGS_START + 0x304)
#define FLAG_HIDDEN_ITEM_EXP_SHARE_2                             (MOD_FLAGS_START + 0x305)
#define FLAG_HIDDEN_ITEM_EXP_SHARE_3                             (MOD_FLAGS_START + 0x306)
#define FLAG_HIDDEN_ITEM_EXP_SHARE_4                             (MOD_FLAGS_START + 0x307)
#define FLAG_HIDDEN_ITEM_EXP_SHARE_5                             (MOD_FLAGS_START + 0x308)
#define FLAG_SYS_NO_ENCOUNTER                         (MOD_FLAGS_START + 0x309)
#define FLAG_SYS_NO_TRAINER_SEE                       (MOD_FLAGS_START + 0x30A)
#define FLAG_SYS_NO_BAG_USE                           (MOD_FLAGS_START + 0x30B)
#define FLAG_SYS_NO_CATCHING                          (MOD_FLAGS_START + 0x30C)
#define FLAG_SYS_PC_FROM_DEBUG_MENU                   (MOD_FLAGS_START + 0x30D)
#define FLAG_SIDNEY_REMATCH                           (MOD_FLAGS_START + 0x30E)
#define FLAG_PHOEBE_REMATCH                           (MOD_FLAGS_START + 0x30F)
#define FLAG_SYS_SET_BATTLE_BGM                       (MOD_FLAGS_START + 0x310)
#define FLAG_WONDERTRADE_FIRSTIME                     (MOD_FLAGS_START + 0x311)
#define FLAG_NO_WT_BECAUSE_CHALLENGE                  (MOD_FLAGS_START + 0x312)
#define FLAG_GLACIA_REMATCH                           (MOD_FLAGS_START + 0x313)
#define FLAG_DOME_FOSSIL_ALTERING_CAVE                (MOD_FLAGS_START + 0x314)
#define FLAG_CAVE_MOONSTONE                           (MOD_FLAGS_START + 0x315)
#define FLAG_CAVE_SUNSTONE                            (MOD_FLAGS_START + 0x316)
#define FLAG_RASH_MINT_METEOR_FALLS                   (MOD_FLAGS_START + 0x317)
#define FLAG_LIMIT_TO_50                              (MOD_FLAGS_START + 0x318)
#define FLAG_UNLOCK_DOGS                              (MOD_FLAGS_START + 0x319)
#define FLAG_OLD_AMBER_ALTERING_CAVE                  (MOD_FLAGS_START + 0x31A)
#define FLAG_FINITE_TMS                               (MOD_FLAGS_START + 0x31B)
#define FLAG_RECEIVED_DOLL_Bill                       (MOD_FLAGS_START + 0x31C)
#define FLAG_FINITE_TMS_CLERK                         (MOD_FLAGS_START + 0x31D)
#define FLAG_MATCH_CALL_REGISTERED                    (MOD_FLAGS_START + 0x31E)
#define FLAG_REMATCH_ROSE                             (MOD_FLAGS_START + 0x31F)
#define FLAG_REMATCH_ANDRES                           (MOD_FLAGS_START + 0x320)
#define FLAG_REMATCH_DUSTY                            (MOD_FLAGS_START + 0x321)
#define FLAG_REMATCH_LOLA                             (MOD_FLAGS_START + 0x322)
#define FLAG_REMATCH_RICKY                            (MOD_FLAGS_START + 0x323)
#define FLAG_REMATCH_LILA_AND_ROY                     (MOD_FLAGS_START + 0x324)
#define FLAG_REMATCH_CRISTIN                          (MOD_FLAGS_START + 0x325)
#define FLAG_REMATCH_BROOKE                           (MOD_FLAGS_START + 0x326)
#define FLAG_REMATCH_WILTON                           (MOD_FLAGS_START + 0x327)
#define FLAG_REMATCH_VALERIE                          (MOD_FLAGS_START + 0x328)
#define FLAG_HIDE_NEW_BARK_BOAT                       (MOD_FLAGS_START + 0x329)
#define FLAG_REMATCH_CINDY                            (MOD_FLAGS_START + 0x32A)
#define FLAG_REMATCH_THALIA                           (MOD_FLAGS_START + 0x32B)
#define FLAG_REMATCH_JESSICA                          (MOD_FLAGS_START + 0x32C)
#define FLAG_REMATCH_WINSTON                          (MOD_FLAGS_START + 0x32D)
#define FLAG_REMATCH_STEVE                            (MOD_FLAGS_START + 0x32E)
#define FLAG_REMATCH_TONY                             (MOD_FLAGS_START + 0x32F)
#define FLAG_REMATCH_NOB                              (MOD_FLAGS_START + 0x330)
#define FLAG_REMATCH_KOJI                             (MOD_FLAGS_START + 0x331)
#define FLAG_REMATCH_FERNANDO                         (MOD_FLAGS_START + 0x332)
#define FLAG_REMATCH_DALTON                           (MOD_FLAGS_START + 0x333)
#define FLAG_REMATCH_BERNIE                           (MOD_FLAGS_START + 0x334)
#define FLAG_REMATCH_ETHAN                            (MOD_FLAGS_START + 0x335)
#define FLAG_REMATCH_JOHN_AND_JAY                     (MOD_FLAGS_START + 0x336)
#define FLAG_REMATCH_JEFFREY                          (MOD_FLAGS_START + 0x337)
#define FLAG_REMATCH_CAMERON                          (MOD_FLAGS_START + 0x338)
#define FLAG_REMATCH_JACKI                            (MOD_FLAGS_START + 0x339)
#define FLAG_REMATCH_WALTER                           (MOD_FLAGS_START + 0x33A)
#define FLAG_REMATCH_KAREN                            (MOD_FLAGS_START + 0x33B)
#define FLAG_REMATCH_JERRY                            (MOD_FLAGS_START + 0x33C)
#define FLAG_REMATCH_ANNA_AND_MEG                     (MOD_FLAGS_START + 0x33D)
#define FLAG_REMATCH_ISABEL                           (MOD_FLAGS_START + 0x33E)
#define FLAG_REMATCH_MIGUEL                           (MOD_FLAGS_START + 0x33F)
#define FLAG_REMATCH_TIMOTHY                          (MOD_FLAGS_START + 0x340)
#define FLAG_REMATCH_SHELBY                           (MOD_FLAGS_START + 0x341)
#define FLAG_REMATCH_CALVIN                           (MOD_FLAGS_START + 0x342)
#define FLAG_REMATCH_ELLIOT                           (MOD_FLAGS_START + 0x343)
#define FLAG_REMATCH_ISAIAH                           (MOD_FLAGS_START + 0x344)
#define FLAG_REMATCH_MARIA                            (MOD_FLAGS_START + 0x345)
#define FLAG_REMATCH_ABIGAIL                          (MOD_FLAGS_START + 0x346)
#define FLAG_REMATCH_DYLAN                            (MOD_FLAGS_START + 0x347)
#define FLAG_REMATCH_KATELYN                          (MOD_FLAGS_START + 0x348)
#define FLAG_REMATCH_BENJAMIN                         (MOD_FLAGS_START + 0x349)
#define FLAG_REMATCH_PABLO                            (MOD_FLAGS_START + 0x34A)
#define FLAG_REMATCH_NICOLAS                          (MOD_FLAGS_START + 0x34B)
#define FLAG_REMATCH_ROBERT                           (MOD_FLAGS_START + 0x34C)
#define FLAG_REMATCH_LAO                              (MOD_FLAGS_START + 0x34D)
#define FLAG_REMATCH_CYNDY                            (MOD_FLAGS_START + 0x34E)
#define FLAG_REMATCH_MADELINE                         (MOD_FLAGS_START + 0x34F)
#define FLAG_REMATCH_JENNY                            (MOD_FLAGS_START + 0x350)
#define FLAG_REMATCH_DIANA                            (MOD_FLAGS_START + 0x351)
#define FLAG_REMATCH_AMY_AND_LIV                      (MOD_FLAGS_START + 0x352)
#define FLAG_REMATCH_ERNEST                           (MOD_FLAGS_START + 0x353)
#define FLAG_REMATCH_CORY                             (MOD_FLAGS_START + 0x354)
#define FLAG_REMATCH_EDWIN                            (MOD_FLAGS_START + 0x355)
#define FLAG_REMATCH_LYDIA                            (MOD_FLAGS_START + 0x356)
#define FLAG_REMATCH_ISAAC                            (MOD_FLAGS_START + 0x357)
#define FLAG_REMATCH_GABRIELLE                        (MOD_FLAGS_START + 0x358)
#define FLAG_REMATCH_CATHERINE                        (MOD_FLAGS_START + 0x359)
#define FLAG_REMATCH_JACKSON                          (MOD_FLAGS_START + 0x35A)
#define FLAG_REMATCH_HALEY                            (MOD_FLAGS_START + 0x35B)
#define FLAG_REMATCH_JAMES                            (MOD_FLAGS_START + 0x35C)
#define FLAG_REMATCH_TRENT                            (MOD_FLAGS_START + 0x35D)
#define FLAG_REMATCH_SAWYER                           (MOD_FLAGS_START + 0x35E)
#define FLAG_REMATCH_KIRA_AND_DAN                     (MOD_FLAGS_START + 0x35F)
#define FLAG_REMATCH_WALLY                            (MOD_FLAGS_START + 0x360)
#define FLAG_REMATCH_ROXANNE                          (MOD_FLAGS_START + 0x361)
#define FLAG_REMATCH_BRAWLY                           (MOD_FLAGS_START + 0x362)
#define FLAG_REMATCH_WATTSON                          (MOD_FLAGS_START + 0x363)
#define FLAG_REMATCH_FLANNERY                         (MOD_FLAGS_START + 0x364)
#define FLAG_REMATCH_NORMAN                           (MOD_FLAGS_START + 0x365)
#define FLAG_REMATCH_WINONA                           (MOD_FLAGS_START + 0x366)
#define FLAG_REMATCH_TATE_AND_LIZA                    (MOD_FLAGS_START + 0x367)
#define FLAG_REMATCH_SIDNEY                           (MOD_FLAGS_START + 0x368)
#define FLAG_REMATCH_PHOEBE                           (MOD_FLAGS_START + 0x369)
#define FLAG_REMATCH_GLACIA                           (MOD_FLAGS_START + 0x36A)
#define FLAG_REMATCH_DRAKE                            (MOD_FLAGS_START + 0x36B)
#define FLAG_NO_SHINY                                 (MOD_FLAGS_START + 0x36C)
#define FLAG_WT_ENABLED                               (MOD_FLAGS_START + 0x36D)
#define FLAG_INFINITE_STUFF                           (MOD_FLAGS_START + 0x36E)
#define FLAG_INFINITE_STUFF_GIRL                      (MOD_FLAGS_START + 0x36F)
#define FLAG_WT_ENABLED_RANDOMIZER                    (MOD_FLAGS_START + 0x370)
#define FLAG_FERTILIZER_ROUTE_102                     (MOD_FLAGS_START + 0x371)
#define FLAG_UNLIMITIED_WONDERTRADE                   (MOD_FLAGS_START + 0x372)
#define FLAG_HIDDEN_ITEM_ROUTE_104_POTION             (MOD_FLAGS_START + 0x373)
#define FLAG_HIDDEN_ITEM_ROUTE_113_REVIVE             (MOD_FLAGS_START + 0x374)
#define FLAG_HIDDEN_ITEM_ROUTE_104_SUPER_POTION       (MOD_FLAGS_START + 0x375)
#define FLAG_HIDDEN_ITEM_ROUTE_109_REVIVE             (MOD_FLAGS_START + 0x376)
#define FLAG_HIDDEN_ITEM_ROUTE_109_GREAT_BALL         (MOD_FLAGS_START + 0x377)
#define FLAG_HIDDEN_ITEM_ROUTE_104_POKE_BALL          (MOD_FLAGS_START + 0x378)
#define FLAG_HIDDEN_ITEM_ROUTE_106_POKE_BALL          (MOD_FLAGS_START + 0x379)
#define FLAG_HIDDEN_ITEM_ROUTE_109_ETHER              (MOD_FLAGS_START + 0x37A)
#define FLAG_HIDDEN_ITEM_ROUTE_104_ANTIDOTE           (MOD_FLAGS_START + 0x37B)
#define FLAG_HIDDEN_ITEM_ROUTE_109_HEART_SCALE_2      (MOD_FLAGS_START + 0x37C)
#define FLAG_EXTRA_LEGENDARIES                        (MOD_FLAGS_START + 0x37D)
#define FLAG_OLD_MAN_AND_DUSCLOPS                     (MOD_FLAGS_START + 0x37E)
#define FLAG_CERULEAN_CAVE_LUCKY_EGG                  (MOD_FLAGS_START + 0x37F)
#define FLAG_MET_FRONTIER_ELEMENTAL_MOVE_TUTOR        (MOD_FLAGS_START + 0x380)
#define FLAG_HIDE_WHIRL_ISLANDS_KIMONO_GIRLS          (MOD_FLAGS_START + 0x381)
#define FLAG_HIDE_TIN_TOWER_KIMONO_GIRLS              (MOD_FLAGS_START + 0x382)
#define FLAG_HIDE_DOJO_FALKNER                        (MOD_FLAGS_START + 0x383)
#define FLAG_HIDE_DOJO_BUGSY                          (MOD_FLAGS_START + 0x384)
#define FLAG_HIDE_DEPTSTORE_WHITNEY                   (MOD_FLAGS_START + 0x385)
#define FLAG_HIDE_DOJO_WHITNEY                        (MOD_FLAGS_START + 0x386)
#define FLAG_HIDE_BELLCHIME_MORTY                     (MOD_FLAGS_START + 0x387)
#define FLAG_HIDE_DOJO_MORTY                          (MOD_FLAGS_START + 0x388)
#define FLAG_HIDE_DOJO_CHUCK                          (MOD_FLAGS_START + 0x389)
#define FLAG_HIDE_CAFE_JASMINE                        (MOD_FLAGS_START + 0x38A)
#define FLAG_HIDE_DOJO_JASMINE                        (MOD_FLAGS_START + 0x38B)
#define FLAG_HIDE_LAKE_PRYCE                          (MOD_FLAGS_START + 0x38C)
#define FLAG_HIDE_DOJO_PRYCE                          (MOD_FLAGS_START + 0x38D)
#define FLAG_HIDE_DEN_CLAIR                           (MOD_FLAGS_START + 0x38E)
#define FLAG_HIDE_DOJO_CLAIR                          (MOD_FLAGS_START + 0x38F)
#define FLAG_HIDE_DOJO_BROCK                          (MOD_FLAGS_START + 0x390)
#define FLAG_HIDE_DOJO_MISTY                          (MOD_FLAGS_START + 0x391)
#define FLAG_HIDE_DOJO_SURGE                          (MOD_FLAGS_START + 0x392)
#define FLAG_HIDE_DOJO_ERIKA                          (MOD_FLAGS_START + 0x393)
#define FLAG_HIDE_DOJO_JANINE                         (MOD_FLAGS_START + 0x394)
#define FLAG_HIDE_DOJO_SABRINA                        (MOD_FLAGS_START + 0x395)
#define FLAG_HIDE_DOJO_BLAINE                         (MOD_FLAGS_START + 0x396)
#define FLAG_HIDE_DOJO_BLUE                           (MOD_FLAGS_START + 0x397)
#define FLAG_GOT_SILK_SCARF                           (MOD_FLAGS_START + 0x398)
#define FLAG_GOT_MYSTICWATER                          (MOD_FLAGS_START + 0x399)
#define FLAG_GOT_BERRY_ROUTE_30_HOUSE                 (MOD_FLAGS_START + 0x39A)
#define FLAG_HIDE_VIOLET_CITY_EARL                    (MOD_FLAGS_START + 0x39B)
#define FLAG_HIDE_TRAINER_SCHOOL_EARL                 (MOD_FLAGS_START + 0x39C)
#define FLAG_VIOLET_NPC_TRADE_COMPLETED               (MOD_FLAGS_START + 0x39D)
#define FLAG_HOOH_BROUGHT                             (MOD_FLAGS_START + 0x39E)
#define FLAG_AERODACTYL_BROUGHT                       (MOD_FLAGS_START + 0x39F)
#define FLAG_KABUTO_BROUGHT                           (MOD_FLAGS_START + 0x3A0)
#define FLAG_OMANYTE_BROUGHT                          (MOD_FLAGS_START + 0x3A1)
#define FLAG_GOT_HARD_STONE                           (MOD_FLAGS_START + 0x3A2)
#define FLAG_GOT_POISON_BARB                          (MOD_FLAGS_START + 0x3A3)
#define FLAG_HIDE_SUDOWOODO                           (MOD_FLAGS_START + 0x3A4)
#define FLAG_HIDE_UNION_CAVE_LAPRAS                   (MOD_FLAGS_START + 0x3A5)
#define FLAG_GOT_CHARCOAL                             (MOD_FLAGS_START + 0x3A6)
#define FLAG_HIDE_CELEBI                              (MOD_FLAGS_START + 0x3A7)
#define FLAG_HIDE_ILEX_FOREST_KURT                    (MOD_FLAGS_START + 0x3A8)
#define FLAG_MOVE_TUTOR_TAUGHT_HEADBUTT               (MOD_FLAGS_START + 0x3A9)
#define FLAG_GOLDENROD_CITY_AIDE_VISITED              (MOD_FLAGS_START + 0x3AA)
#define FLAG_SHOWN_ELM_TOGEPI                         (MOD_FLAGS_START + 0x3AB)
#define FLAG_HIDE_AZALEA_ARIADOS_LEFT                 (MOD_FLAGS_START + 0x3AC)
#define FLAG_HIDE_AZALEA_ARIADOS_MID                  (MOD_FLAGS_START + 0x3AD)
#define FLAG_HIDE_AZALEA_ARIADOS_RIGHT                (MOD_FLAGS_START + 0x3AE)
#define FLAG_GOT_RETURN                               (MOD_FLAGS_START + 0x3AF)
#define FLAG_GOT_FRUSTRATION                          (MOD_FLAGS_START + 0x3B0)
#define FLAG_HIDE_GOLDENROD_BILL                      (MOD_FLAGS_START + 0x3B1)
#define FLAG_FIXED_TRAIN                              (MOD_FLAGS_START + 0x3B2)
#define FLAG_GOLDENROD_MACHOKE_1                      (MOD_FLAGS_START + 0x3B3)
#define FLAG_GOLDENROD_MACHOKE_2                      (MOD_FLAGS_START + 0x3B4)
#define FLAG_GOLDENROD_MACHOKE_3                      (MOD_FLAGS_START + 0x3B5)
#define FLAG_GOLDENROD_NPC_TRADE_COMPLETED            (MOD_FLAGS_START + 0x3B6)
#define FLAG_GOT_SKILL_SWAP                           (MOD_FLAGS_START + 0x3B7)
#define FLAG_GOT_MARY_BRIGHT_POWDER                   (MOD_FLAGS_START + 0x3B8)
#define FLAG_HIDE_BUG_CONTEST_BUGS                    (MOD_FLAGS_START + 0x3B9)
#define FLAG_HIDE_BUG_CONTEST_ATTENDANT_SIDE          (MOD_FLAGS_START + 0x3BA)
#define FLAG_GOT_QUICK_CLAW                           (MOD_FLAGS_START + 0x3BB)
#define FLAG_GOT_MAGNET                               (MOD_FLAGS_START + 0x3BC)
#define FLAG_GOT_TM_SNATCH                            (MOD_FLAGS_START + 0x3BD)
#define FLAG_HIDE_BATTLEFRONTIER_ENGINEER             (MOD_FLAGS_START + 0x3BE)
#define FLAG_GOT_SHARP_BEAK                           (MOD_FLAGS_START + 0x3BF)
#define FLAG_HIDE_WHIRL_ISLANDS_TENTACRUEL            (MOD_FLAGS_START + 0x3C0)
#define FLAG_ENABLE_BAOBA_MATCH_CALL                  (MOD_FLAGS_START + 0x3C1)
#define FLAG_SAFARI_ZONE_WEST_EXPANSION               (MOD_FLAGS_START + 0x3C2)
#define FLAG_SAFARI_ZONE_EAST_EXPANSION               (MOD_FLAGS_START + 0x3C3)
#define FLAG_HIDE_LAKE_OF_RAGE_GYARADOS               (MOD_FLAGS_START + 0x3C4)
#define FLAG_HIDE_LAKE_OF_RAGE_LANCE                  (MOD_FLAGS_START + 0x3C5)
#define FLAG_HIDE_MAHOGANY_TOWN_FATMAN                (MOD_FLAGS_START + 0x3C6)
#define FLAG_HIDE_MAHOGANY_TOWN_SHOP_NPCS             (MOD_FLAGS_START + 0x3C7)
#define FLAG_HIDE_MAHOGANY_COP                        (MOD_FLAGS_START + 0x3C8)
#define FLAG_HIDE_MAHOGANY_ROCKETS                    (MOD_FLAGS_START + 0x3C9)
#define FLAG_GOT_TM_FROM_MAHOGANY_COP                 (MOD_FLAGS_START + 0x3CA)
#define FLAG_GOT_BLACK_BELT                           (MOD_FLAGS_START + 0x3CB)
#define FLAG_GOT_HIDDEN_POWER                         (MOD_FLAGS_START + 0x3CC)
#define FLAG_GOT_SPELL_TAG                            (MOD_FLAGS_START + 0x3CD)
#define FLAG_HIDE_DRAGONS_DEN_CAVERN_SILVER           (MOD_FLAGS_START + 0x3CE)
#define FLAG_HIDE_DRAGONS_DEN_CAVERN_CLAIR            (MOD_FLAGS_START + 0x3CF)
#define FLAG_HIDE_DRAGONS_DEN_CAVERN_LANCE            (MOD_FLAGS_START + 0x3D0)
#define FLAG_HIDE_DRAGONS_DEN_SHRINE_CLAIR            (MOD_FLAGS_START + 0x3D1)
#define FLAG_GOT_DRATINI                              (MOD_FLAGS_START + 0x3D2)
#define FLAG_GOT_BLACK_GLASSES                        (MOD_FLAGS_START + 0x3D3)
#define FLAG_GOT_TM_SANDSTORM                         (MOD_FLAGS_START + 0x3D4)
#define FLAG_INDIGOJUNCTION_HIDE_KANTO_GUARD          (MOD_FLAGS_START + 0x3D5)
#define FLAG_INDIGOJUNCTION_HIDE_SILVER_GUARD         (MOD_FLAGS_START + 0x3D6)
#define FLAG_HIDE_VERMILION_EUSINE_SUICUNE            (MOD_FLAGS_START + 0x3D7)
#define FLAG_RETURNED_MACHINE_PART                    (MOD_FLAGS_START + 0x3D8)
#define FLAG_GOT_HOENN_STARTER                        (MOD_FLAGS_START + 0x3D9)
#define FLAG_GOT_UP_GRADE                             (MOD_FLAGS_START + 0x3DA)
#define FLAG_GOT_CLEANSE_TAG                          (MOD_FLAGS_START + 0x3DB)
#define FLAG_HIDDEN_ITEM_MACHINE_PART                 (MOD_FLAGS_START + 0x3DC)
#define FLAG_HIDE_ROUTE25_MISTY                       (MOD_FLAGS_START + 0x3DD)
#define FLAG_HIDE_ROUTE25_SUICUNE                     (MOD_FLAGS_START + 0x3DE)
#define FLAG_HIDE_ROUTE25_EUSINE                      (MOD_FLAGS_START + 0x3DF)
#define FLAG_HIDE_POWER_PLANT_ENGINEER                (MOD_FLAGS_START + 0x3E0)
#define FLAG_HIDE_CELADON_EUSINE                      (MOD_FLAGS_START + 0x3E1)
#define FLAG_GOT_TM_REST                              (MOD_FLAGS_START + 0x3E2)
#define FLAG_HIDE_LEAGUE_BLACKBELT                    (MOD_FLAGS_START + 0x3E3)
#define FLAG_HIDE_MTMOON_SILVER                       (MOD_FLAGS_START + 0x3E4)
#define FLAG_GOT_TM_STEEL_WING                        (MOD_FLAGS_START + 0x3E5)
#define FLAG_HIDE_MTSILVER_RED                        (MOD_FLAGS_START + 0x3E6)
#define FLAG_HIDE_ILEX_FOREST_SECOND_CELEBI           (MOD_FLAGS_START + 0x3E7)
#define FLAG_HIDE_OLIVINE_PORT_OAK                    (MOD_FLAGS_START + 0x3E8)
#define FLAG_HIDE_ROUTE22_GIOVANNI_SILVER             (MOD_FLAGS_START + 0x3E9)
#define FLAG_HIDE_NEWBARKTOWN_LAB_AIDE                (MOD_FLAGS_START + 0x3EA)
#define FLAG_HIDE_AZALEA_TOWN_CUT_MASTER              (MOD_FLAGS_START + 0x3EB)
#define FLAG_SUMMONED_MTMOON_JIRACHI                  (MOD_FLAGS_START + 0x3EC)
#define FLAG_HIDE_ARIANAS_FRIEND                      (MOD_FLAGS_START + 0x3ED)
#define FLAG_ARIANA_VISITED                           (MOD_FLAGS_START + 0x3EE)
#define FLAG_HIDE_SILVER_NEWBARKTOWN                  (MOD_FLAGS_START + 0x3EF)
#define FLAG_HIDE_CHIKORITABALL                       (MOD_FLAGS_START + 0x3F0)
#define FLAG_HIDE_CYNDAQUILBALL                       (MOD_FLAGS_START + 0x3F1)
#define FLAG_HIDE_TOTODILEBALL                        (MOD_FLAGS_START + 0x3F2)
#define FLAG_RECEIVED_FIRST_POTION                    (MOD_FLAGS_START + 0x3F3)
#define FLAG_RECEIVED_FIRST_BALLS                     (MOD_FLAGS_START + 0x3F4)
#define FLAG_HIDE_LAB_POLICEMAN                       (MOD_FLAGS_START + 0x3F5)
#define FLAG_HIDE_ARIANAS_FRIEND2                     (MOD_FLAGS_START + 0x3F6)
#define FLAG_COMPLETED_KABUTO_PUZZLE                  (MOD_FLAGS_START + 0x3F7)
#define FLAG_COMPLETED_HOOH_PUZZLE                    (MOD_FLAGS_START + 0x3F8)
#define FLAG_COMPLETED_OMANYTE_PUZZLE                 (MOD_FLAGS_START + 0x3F9)
#define FLAG_COMPLETED_AERODACTYL_PUZZLE              (MOD_FLAGS_START + 0x3FA)
#define FLAG_GET_HEADBUTT                             (MOD_FLAGS_START + 0x3FB)
#define FLAG_HIDE_SILVER_CHERRYGROVE                  (MOD_FLAGS_START + 0x3FC)
#define FLAG_HIDE_GUIDE_GENT_CHERRYGROVE              (MOD_FLAGS_START + 0x3FD)
#define FLAG_HIDE_ROUTE_30_NPCS                       (MOD_FLAGS_START + 0x3FE)
#define FLAG_DELIVERED_EGG                            (MOD_FLAGS_START + 0x3FF)
#define FLAG_HIDE_MRPOKEMON                           (MOD_FLAGS_START + 0x400)
#define FLAG_RECEIVED_TOGEPI_EGG                      (MOD_FLAGS_START + 0x401)
#define FLAG_HIDE_VIOLET_CITY_AIDE                    (MOD_FLAGS_START + 0x402)
#define FLAG_HIDE_SPROUT_TOWER_SILVER                 (MOD_FLAGS_START + 0x403)
#define FLAG_HIDE_JOHTO_GYM_LEADERS                   (MOD_FLAGS_START + 0x404)
#define FLAG_HIDE_AZALEA_TOWN_ROCKETS                 (MOD_FLAGS_START + 0x405)
#define FLAG_HIDE_AZALEA_TOWN_SLOWPOKE                (MOD_FLAGS_START + 0x406)
#define FLAG_HIDE_AZALEA_TOWN_SILVER                  (MOD_FLAGS_START + 0x407)
#define FLAG_HIDE_AZALEA_TOWN_FARFETCHD               (MOD_FLAGS_START + 0x408)
#define FLAG_HIDE_ILEX_FOREST_FARFETCHD               (MOD_FLAGS_START + 0x409)
#define FLAG_HIDE_KURT_1                              (MOD_FLAGS_START + 0x40A)
#define FLAG_HIDE_KURT_2                              (MOD_FLAGS_START + 0x40B)
#define FLAG_HIDE_AZALEA_TOWN_WELL_ROCKET             (MOD_FLAGS_START + 0x40C)
#define FLAG_HIDE_VIOLET_CITY_KIMONO_GIRL             (MOD_FLAGS_START + 0x40D)
#define FLAG_HIDE_CHERRYGROVE_GUIDE_GENT_HOUSE        (MOD_FLAGS_START + 0x40E)
#define FLAG_UNLOCKED_KURT_BALLS                      (MOD_FLAGS_START + 0x40F)
#define FLAG_HIDE_AZALEA_TOWN_KURT                    (MOD_FLAGS_START + 0x410)
#define FLAG_HIDE_SLOWPOKE_WELL_KURT                  (MOD_FLAGS_START + 0x411)
#define FLAG_HIDE_ILEX_FOREST_FARFETCHD_1             (MOD_FLAGS_START + 0x412)
#define FLAG_HIDE_ILEX_FOREST_FARFETCHD_2             (MOD_FLAGS_START + 0x413)
#define FLAG_HIDE_ILEX_FOREST_FARFETCHD_3             (MOD_FLAGS_START + 0x414)
#define FLAG_HIDE_ILEX_FOREST_FARFETCHD_4             (MOD_FLAGS_START + 0x415)
#define FLAG_HIDE_ILEX_FOREST_APPRENTICE              (MOD_FLAGS_START + 0x416)
#define FLAG_HIDE_ILEX_FOREST_MASTER                  (MOD_FLAGS_START + 0x417)
#define FLAG_HIDE_ILEX_FOREST_KIMONO                  (MOD_FLAGS_START + 0x418)
#define FLAG_HIDE_GOLDENROD_ROCKET_SCOUT              (MOD_FLAGS_START + 0x419)
#define FLAG_HIDE_GOLDENROD_ROCKETS                   (MOD_FLAGS_START + 0x41A)
#define FLAG_HIDE_GOLDENROD_NPCS                      (MOD_FLAGS_START + 0x41B)
#define FLAG_RECEIVED_SQUIRTBOTTLE                    (MOD_FLAGS_START + 0x41C)
#define FLAG_UNLOCKED_GOLDENROD_UNDERGROUND_DOOR      (MOD_FLAGS_START + 0x41D)
#define FLAG_HIDE_GOLDENROD_UNDERGROUND_KIMONO        (MOD_FLAGS_START + 0x41E)
#define FLAG_HIDE_GOLDENROD_UNDERGROUND_SILVER        (MOD_FLAGS_START + 0x41F)
#define FLAG_GOLDENROD_SWITCH_1                       (MOD_FLAGS_START + 0x420)
#define FLAG_GOLDENROD_SWITCH_2                       (MOD_FLAGS_START + 0x421)
#define FLAG_GOLDENROD_SWITCH_3                       (MOD_FLAGS_START + 0x422)
#define FLAG_GOLDENROD_SWITCH_ORDER                   (MOD_FLAGS_START + 0x423)
#define FLAG_COMPLETED_SWITCHES                       (MOD_FLAGS_START + 0x424)
#define FLAG_HIDE_GOLDENROD_BEAUTY                    (MOD_FLAGS_START + 0x425)
#define FLAG_ENABLE_RADIO                             (MOD_FLAGS_START + 0x426)
#define FLAG_KANTO_RADIO_GOT                          (MOD_FLAGS_START + 0x427)
#define FLAG_HIDE_RADIOTOWER_GATE                     (MOD_FLAGS_START + 0x428)
#define FLAG_HIDE_ROCKET_GOLDENROD_RADIOTOWER_1       (MOD_FLAGS_START + 0x429)
#define FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR       (MOD_FLAGS_START + 0x42A)
#define FLAG_HIDE_GOLDENROD_RADIOTOWER_PETREL         (MOD_FLAGS_START + 0x42B)
#define FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR_2     (MOD_FLAGS_START + 0x42C)
#define FLAG_RELEASED_BEASTS                          (MOD_FLAGS_START + 0x42D)
#define FLAG_AMPHAROS_HEALED                          (MOD_FLAGS_START + 0x42E)
#define FLAG_HIDE_ECRUTEAK_BILL                       (MOD_FLAGS_START + 0x42F)
#define FLAG_HIDE_ECRUTEAK_ROCKET                     (MOD_FLAGS_START + 0x430)
#define FLAG_HIDE_ECRUTEAK_CITY_THEATER_KIMONOS       (MOD_FLAGS_START + 0x431)
#define FLAG_HIDE_BURNED_TOWER_NPCS                   (MOD_FLAGS_START + 0x432)
#define FLAG_HIDE_BURNED_TOWER_BEASTS                 (MOD_FLAGS_START + 0x433)
#define FLAG_HIDE_BURNED_TOWER_B1F_EUSINE             (MOD_FLAGS_START + 0x434)
#define FLAG_HIDE_ECRUTEAK_CITY_SAGE                  (MOD_FLAGS_START + 0x435)
#define FLAG_CAUGHT_ENTEI                             (MOD_FLAGS_START + 0x436)
#define FLAG_CAUGHT_RAIKOU                            (MOD_FLAGS_START + 0x437)
#define FLAG_HIDE_ROUTE39_SHADOW                      (MOD_FLAGS_START + 0x438)
#define FLAG_HIDE_OLIVINE_SILVER                      (MOD_FLAGS_START + 0x439)
#define FLAG_HIDE_OLIVINE_CITY_GYM_JASMINE            (MOD_FLAGS_START + 0x43A)
#define FLAG_HIDE_LIGHTHOUSE_JASMINE                  (MOD_FLAGS_START + 0x43B)
#define FLAG_HIDE_ROUTE42_EUSINE                      (MOD_FLAGS_START + 0x43C)
#define FLAG_HIDE_ROUTE42_SUICUNE                     (MOD_FLAGS_START + 0x43D)
#define FLAG_GOT_TYROGUE                              (MOD_FLAGS_START + 0x43E)
#define FLAG_BEAT_KIYO                                (MOD_FLAGS_START + 0x43F)
#define FLAG_OLIVINE_NPC_TRADE_COMPLETED              (MOD_FLAGS_START + 0x440)
#define FLAG_HIDE_CIANWOOD_EUSINE                     (MOD_FLAGS_START + 0x441)
#define FLAG_HIDE_CIANWOOD_SUICUNE                    (MOD_FLAGS_START + 0x442)
#define FLAG_HIDE_ROCKETHIDEOUT_ROCKETS               (MOD_FLAGS_START + 0x443)
#define FLAG_ROCKETHIDEOUT_SWITCH                     (MOD_FLAGS_START + 0x444)
#define FLAG_HIDE_ROCKETHIDEOUT2_LANCE_DRAGONITE      (MOD_FLAGS_START + 0x445)
#define FLAG_HIDE_ROCKETHIDEOUT2_GATE                 (MOD_FLAGS_START + 0x446)
#define FLAG_HIDE_ROCKETHIDEOUT_ELECTRODE1            (MOD_FLAGS_START + 0x447)
#define FLAG_HIDE_ROCKETHIDEOUT_ELECTRODE2            (MOD_FLAGS_START + 0x448)
#define FLAG_HIDE_ROCKETHIDEOUT_ELECTRODE3            (MOD_FLAGS_START + 0x449)
#define FLAG_HIDE_ROCKETHIDEOUT3_LANCE_DRAGONITE      (MOD_FLAGS_START + 0x44A)
#define FLAG_HIDE_ROCKETHIDEOUT3_SILVER               (MOD_FLAGS_START + 0x44B)
#define FLAG_HIDE_ROCKETHIDEOUT3_GATE                 (MOD_FLAGS_START + 0x44C)
#define FLAG_GOT_PASSWORD_FROM_ETO                    (MOD_FLAGS_START + 0x44D)
#define FLAG_GOT_PASSWORD_FROM_GRUNTF                 (MOD_FLAGS_START + 0x44E)
#define FLAG_HIDE_ROCKETHIDEOUT3_PETREL               (MOD_FLAGS_START + 0x44F)
#define FLAG_HIDE_ROCKETHIDEOUT3_GIOVANNI             (MOD_FLAGS_START + 0x450)
#define FLAG_HIDE_ROCKETHIDEOUT3_MURKROW              (MOD_FLAGS_START + 0x451)
#define FLAG_HIDE_ROCKETHIDEOUT2_MURKROWSTAIRS        (MOD_FLAGS_START + 0x452)
#define FLAG_HIDE_ROCKETHIDEOUT2_MURKROWGATE          (MOD_FLAGS_START + 0x453)
#define FLAG_HIDE_ROCKETHIDEOUT3_MURKROWSTAIRS        (MOD_FLAGS_START + 0x454)
#define FLAG_HIDE_ROCKETHIDEOUT2_ARIANA_AND_GRUNT     (MOD_FLAGS_START + 0x455)
#define FLAG_HIDE_ROCKETHIDEOUT2_ELECTRODE_1          (MOD_FLAGS_START + 0x456)
#define FLAG_HIDE_ROCKETHIDEOUT2_ELECTRODE_2          (MOD_FLAGS_START + 0x457)
#define FLAG_HIDE_ROCKETHIDEOUT2_ELECTRODE_3          (MOD_FLAGS_START + 0x458)
#define FLAG_HIDE_ICE_PATH_KIMONO                     (MOD_FLAGS_START + 0x459)
#define FLAG_BLACKTHORN_NPC_TRADE_COMPLETED           (MOD_FLAGS_START + 0x45A)
#define FLAG_HIDE_TOHJO_GIOVANNI                      (MOD_FLAGS_START + 0x45B)
#define FLAG_HIDE_ECRUTEAK_SILVER                     (MOD_FLAGS_START + 0x45C)
#define FLAG_HIDE_ECRUTEAK_CITY_THEATER_NPCS          (MOD_FLAGS_START + 0x45D)
#define FLAG_HIDE_ECRUTEAK_CITY_THEATER_ZUKI          (MOD_FLAGS_START + 0x45E)
#define FLAG_HIDE_TINTOWER_GUARD                      (MOD_FLAGS_START + 0x45F)
#define FLAG_HIDE_WHIRLISLANDS_GUARD                  (MOD_FLAGS_START + 0x460)
#define FLAG_HIDE_VICTORY_ROAD_SILVER                 (MOD_FLAGS_START + 0x461)
#define FLAG_HIDE_INDIGO_PLATEAU_SILVER               (MOD_FLAGS_START + 0x462)
#define FLAG_HIDE_INDIGO_PLATEAU_MARY_OAK             (MOD_FLAGS_START + 0x463)
#define FLAG_HIDE_SSAQUA_1F_GRANDPA                   (MOD_FLAGS_START + 0x464)
#define FLAG_HIDE_SSAQUA_ROOM_SSE_GRANDDAUGHTER       (MOD_FLAGS_START + 0x465)
#define FLAG_HIDE_SSAQUA_SAILOR                       (MOD_FLAGS_START + 0x466)
#define FLAG_HIDE_SSAQUA_CAPTAINS_ROOM_GRANDDAUGHTER  (MOD_FLAGS_START + 0x467)
#define FLAG_ITEM_ROUTE39_NUGGET                      (MOD_FLAGS_START + 0x468)
#define FLAG_ITEM_ROUTE42_ULTRA_BALL                  (MOD_FLAGS_START + 0x469)
#define FLAG_ITEM_ROUTE42_SUPER_POTION                (MOD_FLAGS_START + 0x46A)
#define FLAG_ITEM_MTMORTAR1_REVIVE                    (MOD_FLAGS_START + 0x46B)
#define FLAG_ITEM_MTMORTAR1_ELIXIR                    (MOD_FLAGS_START + 0x46C)
#define FLAG_ITEM_MTMORTAR2_MAX_REPEL                 (MOD_FLAGS_START + 0x46D)
#define FLAG_ITEM_MTMORTAR2_ESCAPE_ROPE               (MOD_FLAGS_START + 0x46E)
#define FLAG_ITEM_MTMORTAR2_MAX_POTION                (MOD_FLAGS_START + 0x46F)
#define FLAG_ITEM_MTMORTAR2_NUGGET                    (MOD_FLAGS_START + 0x470)
#define FLAG_ITEM_MTMORTAR2_ULTRA_BALL                (MOD_FLAGS_START + 0x471)
#define FLAG_ITEM_MTMORTAR2_REVIVE                    (MOD_FLAGS_START + 0x472)
#define FLAG_ITEM_MTMORTAR2_KINGS_ROCK                (MOD_FLAGS_START + 0x473)
#define FLAG_ITEM_MTMORTAR3_IRON                      (MOD_FLAGS_START + 0x474)
#define FLAG_ITEM_MTMORTAR3_MAX_REVIVE                (MOD_FLAGS_START + 0x475)
#define FLAG_ITEM_MTMORTAR3_ETHER                     (MOD_FLAGS_START + 0x476)
#define FLAG_ITEM_MTMORTAR3_RARE_CANDY                (MOD_FLAGS_START + 0x477)
#define FLAG_ITEM_MTMORTAR3_DRAGON_SCALE              (MOD_FLAGS_START + 0x478)
#define FLAG_ITEM_MTMORTAR3_ELIXIR                    (MOD_FLAGS_START + 0x479)
#define FLAG_ITEM_MTMORTAR4_HYPER_POTION              (MOD_FLAGS_START + 0x47A)
#define FLAG_ITEM_MTMORTAR4_CARBOS                    (MOD_FLAGS_START + 0x47B)
#define FLAG_ITEM_MTMORTAR4_PP_UP                     (MOD_FLAGS_START + 0x47C)
#define FLAG_ITEM_MTMORTAR4_MAX_ETHER                 (MOD_FLAGS_START + 0x47D)
#define FLAG_ITEM_MTMORTAR4_MAX_REVIVE                (MOD_FLAGS_START + 0x47E)
#define FLAG_ITEM_LIGHTHOUSE_ETHER                    (MOD_FLAGS_START + 0x47F)
#define FLAG_ITEM_LIGHTHOUSE_RARE_CANDY               (MOD_FLAGS_START + 0x480)
#define FLAG_ITEM_LUCKY_PUNCH                         (MOD_FLAGS_START + 0x481)
#define FLAG_ITEM_LIGHTHOUSE_HYPER_POTION             (MOD_FLAGS_START + 0x482)
#define FLAG_ITEM_LIGHTHOUSE_PROTEIN                  (MOD_FLAGS_START + 0x483)
#define FLAG_ITEM_RUINSOFALPH_LUM_BERRY_1             (MOD_FLAGS_START + 0x484)
#define FLAG_ITEM_RUINSOFALPH_CHARCOAL                (MOD_FLAGS_START + 0x485)
#define FLAG_ITEM_RUINSOFALPH_MAX_REVIVE_1            (MOD_FLAGS_START + 0x486)
#define FLAG_ITEM_RUINSOFALPH_SACRED_ASH              (MOD_FLAGS_START + 0x487)
#define FLAG_ITEM_RUINSOFALPH_HEAL_POWDER_1           (MOD_FLAGS_START + 0x488)
#define FLAG_ITEM_RUINSOFALPH_ENERGY_ROOT             (MOD_FLAGS_START + 0x489)
#define FLAG_ITEM_RUINSOFALPH_SITRUS_BERRY_2          (MOD_FLAGS_START + 0x48A)
#define FLAG_ITEM_RUINSOFALPH_MOON_STONE              (MOD_FLAGS_START + 0x48B)
#define FLAG_ITEM_RUINSOFALPH_HEAL_POWDER_2           (MOD_FLAGS_START + 0x48C)
#define FLAG_ITEM_RUINSOFALPH_ENERGY_POWDER           (MOD_FLAGS_START + 0x48D)
#define FLAG_ITEM_RUINSOFALPH_ORAN_BERRY              (MOD_FLAGS_START + 0x48E)
#define FLAG_ITEM_RUINSOFALPH_PECHA_BERRY             (MOD_FLAGS_START + 0x48F)
#define FLAG_ITEM_RUINSOFALPH_STARDUST                (MOD_FLAGS_START + 0x490)
#define FLAG_ITEM_RUINSOFALPH_STAR_PIECE              (MOD_FLAGS_START + 0x491)
#define FLAG_ITEM_RUINSOFALPH_LUM_BERRY_2             (MOD_FLAGS_START + 0x492)
#define FLAG_ITEM_RUINSOFALPH_WATER_STONE             (MOD_FLAGS_START + 0x493)
#define FLAG_ITEM_WHIRL_ISLANDS_1F_ULTRA_BALL         (MOD_FLAGS_START + 0x494)
#define FLAG_ITEM_WHIRL_ISLANDS_1F_RARE_CANDY         (MOD_FLAGS_START + 0x495)
#define FLAG_ITEM_WHIRL_ISLANDS_1F_FULL_RESTORE       (MOD_FLAGS_START + 0x496)
#define FLAG_ITEM_WHIRL_ISLANDS_1F_GUARD_SPEC         (MOD_FLAGS_START + 0x497)
#define FLAG_ITEM_WHIRL_ISLANDS_B1F_MAX_REVIVE        (MOD_FLAGS_START + 0x498)
#define FLAG_ITEM_WHIRL_ISLANDS_B1F_FULL_RESTORE      (MOD_FLAGS_START + 0x499)
#define FLAG_ITEM_WHIRL_ISLANDS_B1F_PP_MAX            (MOD_FLAGS_START + 0x49A)
#define FLAG_ITEM_WHIRL_ISLANDS_B2F_BIG_NUGGET        (MOD_FLAGS_START + 0x49B)
#define FLAG_ITEM_WHIRL_ISLANDS_B2F_FULL_RESTORE      (MOD_FLAGS_START + 0x49C)
#define FLAG_ITEM_WHIRL_ISLANDS_B2F_CARBOS            (MOD_FLAGS_START + 0x49D)
#define FLAG_ITEM_WHIRL_ISLANDS_B2F_CALCIUM           (MOD_FLAGS_START + 0x49E)
#define FLAG_ITEM_WHIRL_ISLANDS_B2F_ESCAPE_ROPE       (MOD_FLAGS_START + 0x49F)
#define FLAG_ITEM_ROUTE47_PEARL                       (MOD_FLAGS_START + 0x4A0)
#define FLAG_ITEM_ROUTE47_REVIVE                      (MOD_FLAGS_START + 0x4A1)
#define FLAG_ITEM_ROUTE47_WHITE_FLUTE                 (MOD_FLAGS_START + 0x4A2)
#define FLAG_ITEM_ROUTE47_STARDUST                    (MOD_FLAGS_START + 0x4A3)
#define FLAG_ITEM_ROUTE43_MAX_ETHER                   (MOD_FLAGS_START + 0x4A4)
#define FLAG_ITEM_LAKEOFRAGE_FULL_RESTORE             (MOD_FLAGS_START + 0x4A5)
#define FLAG_ITEM_LAKEOFRAGE_MAX_REVIVE               (MOD_FLAGS_START + 0x4A6)
#define FLAG_ITEM_LAKEOFRAGE_RED_FLUTE                (MOD_FLAGS_START + 0x4A7)
#define FLAG_ITEM_ROUTE44_MAX_REPEL                   (MOD_FLAGS_START + 0x4A8)
#define FLAG_ITEM_ROUTE44_ULTRA_BALL                  (MOD_FLAGS_START + 0x4A9)
#define FLAG_ITEM_ROUTE44_ELIXIR                      (MOD_FLAGS_START + 0x4AA)
#define FLAG_ITEM_ROCKETHIDEOUT1_BIG_NUGGET           (MOD_FLAGS_START + 0x4AB)
#define FLAG_ITEM_ROCKETHIDEOUT1_REVIVE               (MOD_FLAGS_START + 0x4AC)
#define FLAG_ITEM_ROCKETHIDEOUT1_HYPER_POTION         (MOD_FLAGS_START + 0x4AD)
#define FLAG_ITEM_ROCKETHIDEOUT2_TM_THIEF             (MOD_FLAGS_START + 0x4AE)
#define FLAG_ITEM_ROCKETHIDEOUT3_ICE_HEAL             (MOD_FLAGS_START + 0x4AF)
#define FLAG_ITEM_ROCKETHIDEOUT3_PROTEIN              (MOD_FLAGS_START + 0x4B0)
#define FLAG_ITEM_ROCKETHIDEOUT3_FULL_HEAL            (MOD_FLAGS_START + 0x4B1)
#define FLAG_ITEM_ROCKETHIDEOUT3_GUARD_SPEC           (MOD_FLAGS_START + 0x4B2)
#define FLAG_ITEM_ROCKETHIDEOUT3_HYPER_POTION         (MOD_FLAGS_START + 0x4B3)
#define FLAG_ITEM_ICEPATH1_HM_WATERFALL               (MOD_FLAGS_START + 0x4B4)
#define FLAG_ITEM_ICEPATH1_PP_UP                      (MOD_FLAGS_START + 0x4B5)
#define FLAG_ITEM_ICEPATH1_PROTEIN                    (MOD_FLAGS_START + 0x4B6)
#define FLAG_ITEM_ICEPATH2_IRON                       (MOD_FLAGS_START + 0x4B7)
#define FLAG_ITEM_ICEPATH2_REVIVE                     (MOD_FLAGS_START + 0x4B8)
#define FLAG_ITEM_ICEPATH3_MAX_POTION                 (MOD_FLAGS_START + 0x4B9)
#define FLAG_ITEM_ICEPATH3_FULL_HEAL                  (MOD_FLAGS_START + 0x4BA)
#define FLAG_ITEM_ICEPATH3_CARBOS                     (MOD_FLAGS_START + 0x4BB)
#define FLAG_ITEM_ICEPATH3_NEVER_MELT_ICE             (MOD_FLAGS_START + 0x4BC)
#define FLAG_ITEM_DRAGONSDEN2_DRAGON_FANG             (MOD_FLAGS_START + 0x4BD)
#define FLAG_ITEM_DRAGONSDEN2_MAX_POTION              (MOD_FLAGS_START + 0x4BE)
#define FLAG_ITEM_DRAGONSDEN2_PP_MAX                  (MOD_FLAGS_START + 0x4BF)
#define FLAG_ITEM_ROUTE45_ELIXIR                      (MOD_FLAGS_START + 0x4C0)
#define FLAG_ITEM_ROUTE45_MAX_POTION                  (MOD_FLAGS_START + 0x4C1)
#define FLAG_ITEM_ROUTE45_FULL_HEAL                   (MOD_FLAGS_START + 0x4C2)
#define FLAG_ITEM_ROUTE45_NUGGET                      (MOD_FLAGS_START + 0x4C3)
#define FLAG_ITEM_ROUTE46_REVIVE                      (MOD_FLAGS_START + 0x4C4)
#define FLAG_ITEM_DARKCAVE1_REVIVE                    (MOD_FLAGS_START + 0x4C5)
#define FLAG_ITEM_DARKCAVE1_POTION                    (MOD_FLAGS_START + 0x4C6)
#define FLAG_ITEM_DARKCAVE1_ELIXIR                    (MOD_FLAGS_START + 0x4C7)
#define FLAG_ITEM_DARKCAVE1_MAX_REVIVE                (MOD_FLAGS_START + 0x4C8)
#define FLAG_ITEM_DARKCAVE2_BLACK_FLUTE               (MOD_FLAGS_START + 0x4C9)
#define FLAG_ITEM_DARKCAVE2_STAR_PIECE                (MOD_FLAGS_START + 0x4CA)
#define FLAG_ITEM_OLIVINE_TM_SHOCKWAVE                (MOD_FLAGS_START + 0x4CB)
#define FLAG_ITEM_ROUTE27_MOONSTONE                   (MOD_FLAGS_START + 0x4CC)
#define FLAG_ITEM_ROUTE27_SOLARBEAM                   (MOD_FLAGS_START + 0x4CD)
#define FLAG_ITEM_ROUTE27_RARECANDY                   (MOD_FLAGS_START + 0x4CE)
#define FLAG_ITEM_ROUTE27_REVIVE                      (MOD_FLAGS_START + 0x4CF)
#define FLAG_ITEM_TOHJOFALLS_HEART_SCALE              (MOD_FLAGS_START + 0x4D0)
#define FLAG_ITEM_ICEPATH4_TM_BLIZZARD                (MOD_FLAGS_START + 0x4D1)
#define FLAG_DEFEATED_ENTEI                           (MOD_FLAGS_START + 0x4D2)
#define FLAG_DEFEATED_RAIKOU                          (MOD_FLAGS_START + 0x4D3)
#define FLAG_DEFEATED_SUICUNE                         (MOD_FLAGS_START + 0x4D4)
#define FLAG_DEFEATEDCELEBI                           (MOD_FLAGS_START + 0x4D5)
#define FLAG_CAUGHT_CELEBI                            (MOD_FLAGS_START + 0x4D6)
#define FLAG_ITEM_MTSILVER_FULLRESTORE                (MOD_FLAGS_START + 0x4D7)
#define FLAG_ITEM_MTSILVER_DIREHIT                    (MOD_FLAGS_START + 0x4D8)
#define FLAG_ITEM_MTSILVER_ULTRABALL                  (MOD_FLAGS_START + 0x4D9)
#define FLAG_ITEM_MTSILVER_MAXPOTION                  (MOD_FLAGS_START + 0x4DA)
#define FLAG_ITEM_MTSILVER_SPELL_TAG                  (MOD_FLAGS_START + 0x4DB)
#define FLAG_ITEM_MTSILVER_NERVERMELTICE              (MOD_FLAGS_START + 0x4DC)
#define FLAG_ITEM_MTSILVER_RARECANDY                  (MOD_FLAGS_START + 0x4DD)
#define FLAG_JIRACHI                                  (MOD_FLAGS_START + 0x4DE)
#define FLAG_ROBERTO1                                 (MOD_FLAGS_START + 0x4DF)
#define FLAG_ENTEI_BATTLE_1                           (MOD_FLAGS_START + 0x4E0)
#define FLAG_ENTEI_BATTLE_2                           (MOD_FLAGS_START + 0x4E1)
#define FLAG_ENTEI_BATTLE_3                           (MOD_FLAGS_START + 0x4E2)
#define FLAG_ROCKETHIDEOUT2_BATTLE                    (MOD_FLAGS_START + 0x4E3)
#define FLAG_RAIKOU_BATTLE_1                          (MOD_FLAGS_START + 0x4E4)
#define FLAG_LANDMARK_DRACO_CHAMBER                   (MOD_FLAGS_START + 0x4E5)
#define FLAG_RAIKOU_BATTLE_2                          (MOD_FLAGS_START + 0x4E6)
#define FLAG_SUICUNE_BATTLE_1                         (MOD_FLAGS_START + 0x4E7)
#define FLAG_SUICUNE_BATTLE_2                         (MOD_FLAGS_START + 0x4E8)
#define FLAG_NO_SLOW_STAIR_MOVEMENT                   (MOD_FLAGS_START + 0x4E9)
#define FLAG_ITEM_ROUTE_29_POTION                     (MOD_FLAGS_START + 0x4EA)
#define FLAG_ITEM_ROUTE_31_ANTIDOE                    (MOD_FLAGS_START + 0x4EB)
#define FLAG_ITEM_ROUTE_31_POKEBALL                   (MOD_FLAGS_START + 0x4EC)
#define FLAG_ITEM_VIOLET_CITY_PECHA_BERRY             (MOD_FLAGS_START + 0x4ED)
#define FLAG_ITEM_VIOLET_CITY_RARE_CANDY              (MOD_FLAGS_START + 0x4EE)
#define FLAG_ITEM_VIOLET_CITY_HYPER_POTION            (MOD_FLAGS_START + 0x4EF)
#define FLAG_EXP_SHARE                                (MOD_FLAGS_START + 0x4F0)
#define FLAG_ITEM_SPROUT_TOWER_PARALYZE_HEAL          (MOD_FLAGS_START + 0x4F1)
#define FLAG_ITEM_SPROUT_TOWER_X_DEFEND               (MOD_FLAGS_START + 0x4F2)
#define FLAG_ITEM_SPROUT_TOWER_POTION                 (MOD_FLAGS_START + 0x4F3)
#define FLAG_ITEM_SPROUT_TOWER_ESCAPE_ROPE            (MOD_FLAGS_START + 0x4F4)
#define FLAG_ITEM_HELIX_FOSSIL                        (MOD_FLAGS_START + 0x4F5)
#define FLAG_ITEM_DOME_FOSSIL                         (MOD_FLAGS_START + 0x4F6)
#define FLAG_ITEM_OLD_AMBER                           (MOD_FLAGS_START + 0x4F7)
#define FLAG_ITEM_GS_BALL                             (MOD_FLAGS_START + 0x4F8)
#define FLAG_ITEM_NEW_BARK_FLUFFY_TAIL                (MOD_FLAGS_START + 0x4F9)
#define FLAG_ITEM_ROUTE_32_GREATBALL                  (MOD_FLAGS_START + 0x4FA)
#define FLAG_ITEM_ROUTE_32_GREATBALL2                 (MOD_FLAGS_START + 0x4FB)
#define FLAG_ITEM_ROUTE_32_POTION                     (MOD_FLAGS_START + 0x4FC)
#define FLAG_ITEM_ROUTE_32_SUPERPOTION                (MOD_FLAGS_START + 0x4FD)
#define FLAG_ITEM_UNION_CAVE_POTION                   (MOD_FLAGS_START + 0x4FE)
#define FLAG_ITEM_UNION_CAVE_GREAT_BALL               (MOD_FLAGS_START + 0x4FF)
#define FLAG_ITEM_UNION_CAVE_X_ATTACK                 (MOD_FLAGS_START + 0x500)
#define FLAG_ITEM_UNION_CAVE_AWAKENING                (MOD_FLAGS_START + 0x501)
#define FLAG_ITEM_UNION_CAVE_SECRET_POWER             (MOD_FLAGS_START + 0x502)
#define FLAG_ITEM_UNION_CAVE_X_DEFEND                 (MOD_FLAGS_START + 0x503)
#define FLAG_ITEM_UNION_CAVE_ETHER                    (MOD_FLAGS_START + 0x504)
#define FLAG_ITEM_UNION_CAVE_HYPERPOTION              (MOD_FLAGS_START + 0x505)
#define FLAG_ITEM_UNION_CAVE_MAXREVIVE                (MOD_FLAGS_START + 0x506)
#define FLAG_ITEM_SLOWPOKE_WELL_SUPER_POTION          (MOD_FLAGS_START + 0x507)
#define FLAG_ITEM_SLOWPOKE_WELL_SUPER_POTION2         (MOD_FLAGS_START + 0x508)
#define FLAG_ITEM_SLOWPOKE_WELL_GREAT_BALL            (MOD_FLAGS_START + 0x509)
#define FLAG_ITEM_SLOWPOKE_WELL_FULL_HEAL             (MOD_FLAGS_START + 0x50A)
#define FLAG_ITEM_SLOWPOKE_WELL_KINGS_ROCK            (MOD_FLAGS_START + 0x50B)
#define FLAG_ITEM_SLOWPOKE_WELL_RAIN_DANCE            (MOD_FLAGS_START + 0x50C)
#define FLAG_ITEM_ILEX_FOREST_ETHER                   (MOD_FLAGS_START + 0x50D)
#define FLAG_ITEM_ILEX_FOREST_SUPER_POTION            (MOD_FLAGS_START + 0x50E)
#define FLAG_ITEM_ILEX_FOREST_FULL_HEAL               (MOD_FLAGS_START + 0x50F)
#define FLAG_ITEM_ILEX_FOREST_TM_SUNNY_DAY            (MOD_FLAGS_START + 0x510)
#define FLAG_ITEM_ROUTE34_SUPERPOTION                 (MOD_FLAGS_START + 0x511)
#define FLAG_ITEM_ROUTE34_RARECANDY                   (MOD_FLAGS_START + 0x512)
#define FLAG_ITEM_ROUTE34_SOFTSAND                    (MOD_FLAGS_START + 0x513)
#define FLAG_ITEM_GOLDENROD_UNDERGROUND_COIN_CASE     (MOD_FLAGS_START + 0x514)
#define FLAG_ITEM_GOLDENROD_UNDERGROUND_SUPER_POTION  (MOD_FLAGS_START + 0x515)
#define FLAG_ITEM_GOLDENROD_UNDERGROUND_PARALYZE_HEAL (MOD_FLAGS_START + 0x516)
#define FLAG_ITEM_GOLDENROD_UNDERGROUND_ANTIDOTE      (MOD_FLAGS_START + 0x517)
#define FLAG_ITEM_GOLDENROD_UNDERGROUND_AMULET_COIN   (MOD_FLAGS_START + 0x518)
#define FLAG_ITEM_GOLDENROD_UNDERGROUND_EXP_SHARE     (MOD_FLAGS_START + 0x519)
#define FLAG_ITEM_GOLDENROD_UNDERGROUND_ULTRA_BALL    (MOD_FLAGS_START + 0x51A)
#define FLAG_ITEM_GOLDENROD_UNDERGROUND_ETHER         (MOD_FLAGS_START + 0x51B)
#define FLAG_ITEM_GOLDENROD_UNDERGROUND_ULTRA_BALL2   (MOD_FLAGS_START + 0x51C)
#define FLAG_ITEM_GOLDENROD_UNDERGROUND_TM_CALM_MIND  (MOD_FLAGS_START + 0x51D)
#define FLAG_ITEM_GOLDENROD_UNDERGROUND_MAX_ETHER     (MOD_FLAGS_START + 0x51E)
#define FLAG_ITEM_GOLDENROD_UNDERGROUND_MAX_POTION    (MOD_FLAGS_START + 0x51F)
#define FLAG_ITEM_GOLDENROD_UNDERGROUND_REVIVE        (MOD_FLAGS_START + 0x520)
#define FLAG_ITEM_GOLDENROD_UNDERGROUND_SMOKE_BALL    (MOD_FLAGS_START + 0x521)
#define FLAG_ITEM_ROUTE35_ROCK_TOMB                   (MOD_FLAGS_START + 0x522)
#define FLAG_ITEM_ROUTE35_PARALYZE_HEAL               (MOD_FLAGS_START + 0x523)
#define FLAG_ITEM_ROUTE35_BIG_NUGGET                  (MOD_FLAGS_START + 0x524)
#define FLAG_ITEM_NATIONAL_PARK_SOOTHE_BELL           (MOD_FLAGS_START + 0x525)
#define FLAG_ITEM_NATIONAL_PARK_TM_DIG                (MOD_FLAGS_START + 0x526)
#define FLAG_ITEM_ECRUTEAK_RARE_CANDY                 (MOD_FLAGS_START + 0x527)
#define FLAG_ITEM_BELLCHIME_BIG_MUSHROOM              (MOD_FLAGS_START + 0x528)
#define FLAG_ITEM_TIN_TOWER_3F_FULL_HEAL              (MOD_FLAGS_START + 0x529)
#define FLAG_ITEM_TIN_TOWER_4F_ULTRA_BALL             (MOD_FLAGS_START + 0x52A)
#define FLAG_ITEM_TIN_TOWER_4F_ESCAPE_ROPE            (MOD_FLAGS_START + 0x52B)
#define FLAG_ITEM_TIN_TOWER_4F_MAX_POTION             (MOD_FLAGS_START + 0x52C)
#define FLAG_ITEM_TIN_TOWER_5F_RARE_CANDY             (MOD_FLAGS_START + 0x52D)
#define FLAG_ITEM_TIN_TOWER_5F_MAX_POTION             (MOD_FLAGS_START + 0x52E)
#define FLAG_ITEM_TIN_TOWER_5F_CARBOS                 (MOD_FLAGS_START + 0x52F)
#define FLAG_ITEM_TIN_TOWER_7F_MAX_REVIVE             (MOD_FLAGS_START + 0x530)
#define FLAG_ITEM_TIN_TOWER_8F_FULL_RESTORE           (MOD_FLAGS_START + 0x531)
#define FLAG_ITEM_TIN_TOWER_8F_MAX_ELIXIR             (MOD_FLAGS_START + 0x532)
#define FLAG_ITEM_TIN_TOWER_8F_BIG_NUGGET             (MOD_FLAGS_START + 0x533)
#define FLAG_ITEM_BURNED_TOWER_1F_HP_UP               (MOD_FLAGS_START + 0x534)
#define FLAG_ITEM_BURNED_TOWER_1F_ETHER               (MOD_FLAGS_START + 0x535)
#define FLAG_ITEM_BURNED_TOWER_B1F_TM_TAUNT           (MOD_FLAGS_START + 0x536)
#define FLAG_ITEM_BURNED_TOWER_B1F_ULTRA_BALL         (MOD_FLAGS_START + 0x537)
#define FLAG_ITEM_ROUTE38_LAX_INCENSE                 (MOD_FLAGS_START + 0x538)
#define FLAG_ITEM_ROUTE39_TM_BRICK_BREAK              (MOD_FLAGS_START + 0x539)
#define FLAG_DEFEATED_VIOLET_GYM                      (MOD_FLAGS_START + 0x53A)
#define FLAG_DEFEATED_AZALEA_TOWN_GYM                 (MOD_FLAGS_START + 0x53B)
#define FLAG_DEFEATED_GOLDENROD_CITY_GYM              (MOD_FLAGS_START + 0x53C)
#define FLAG_DEFEATED_ECRUTEAK_CITY_GYM               (MOD_FLAGS_START + 0x53D)
#define FLAG_DEFEATED_CIANWOOD_GYM                    (MOD_FLAGS_START + 0x53E)
#define FLAG_DEFEATED_OLIVINE_CITY_GYM                (MOD_FLAGS_START + 0x53F)
#define FLAG_DEFEATED_MAHOGANY_TOWN_GYM               (MOD_FLAGS_START + 0x540)
#define FLAG_DEFEATED_BLACKTHORN_GYM                  (MOD_FLAGS_START + 0x541)
#define FLAG_DEFEATED_RED                             (MOD_FLAGS_START + 0x542)
#define FLAG_DEFEATED_ELITE_4_WILL                    (MOD_FLAGS_START + 0x543)
#define FLAG_DEFEATED_ELITE_4_KOGA                    (MOD_FLAGS_START + 0x544)
#define FLAG_DEFEATED_ELITE_4_BRUNO                   (MOD_FLAGS_START + 0x545)
#define FLAG_DEFEATED_ELITE_4_KAREN                   (MOD_FLAGS_START + 0x546)
#define FLAG_VISITED_NEWBARK_TOWN                     (MOD_FLAGS_START + 0x547)
#define FLAG_VISITED_CHERRYGROVE_CITY                 (MOD_FLAGS_START + 0x548)
#define FLAG_VISITED_VIOLET_CITY                      (MOD_FLAGS_START + 0x549)
#define FLAG_VISITED_AZALEA_TOWN                      (MOD_FLAGS_START + 0x54A)
#define FLAG_VISITED_GOLDENROD_CITY                   (MOD_FLAGS_START + 0x54B)
#define FLAG_VISITED_ECRUTEAK_CITY                    (MOD_FLAGS_START + 0x54C)
#define FLAG_VISITED_OLIVINE_CITY                     (MOD_FLAGS_START + 0x54D)
#define FLAG_VISITED_CIANWOOD_CITY                    (MOD_FLAGS_START + 0x54E)
#define FLAG_VISITED_SAFARI_ZONE_GATE                 (MOD_FLAGS_START + 0x54F)
#define FLAG_VISITED_MAHOGANY_TOWN                    (MOD_FLAGS_START + 0x550)
#define FLAG_VISITED_LAKE_OF_RAGE                     (MOD_FLAGS_START + 0x551)
#define FLAG_VISITED_BLACKTHORN_CITY                  (MOD_FLAGS_START + 0x552)
#define FLAG_VISITED_MT_SILVER                        (MOD_FLAGS_START + 0x553)
#define FLAG_VISITED_RECEPTION_GATE                   (MOD_FLAGS_START + 0x554)
#define FLAG_SYS_BUG_CONTEST_MODE                     (MOD_FLAGS_START + 0x555)
#define FLAG_LANDMARK_CAVE_OF_SHOCK                   (MOD_FLAGS_START + 0x556)
#define FLAG_SYS_LAKE_OF_RAGE_TIDE                    (MOD_FLAGS_START + 0x557)
#define FLAG_WONDERTRADE1                             (MOD_FLAGS_START + 0x558)
#define FLAG_WONDERTRADE2                             (MOD_FLAGS_START + 0x559)
#define FLAG_WONDERTRADE3                             (MOD_FLAGS_START + 0x55A)
#define FLAG_HIDE_NEW_BARK_ARIANA                     (MOD_FLAGS_START + 0x55B)
#define FLAG_HIDDEN_ITEM_ARIANAS_HOUSE_NEST_BALL      (MOD_FLAGS_START + 0x55C)
#define FLAG_HIDE_NEWBARK_TOWN_PLAYERS_HOUSE_VIGOROTH (MOD_FLAGS_START + 0x55D)
#define FLAG_NEWBARK_ARRIVED                          (MOD_FLAGS_START + 0x55E)
#define FLAG_MOD_UNUSED_0x55F                         (MOD_FLAGS_START + 0x55F)
#define FLAG_DEFEATED_VIRIDIAN_GYM                    (MOD_FLAGS_START + 0x560) //remove
#define FLAG_HIDE_OLIVINE_SABRINA                     (MOD_FLAGS_START + 0x561) //remove
#define FLAG_ITEM_ROUTE42_MODEST_MINT                 (MOD_FLAGS_START + 0x562) //remove
#define FLAG_NIGHT_POKEMON                            (MOD_FLAGS_START + 0x563) //remove
#define FLAG_ITEM_NEW_BARK_RARE_CANDY                 (MOD_FLAGS_START + 0x564)
// Lavaridge Herb Shop missions (src/herb_shop.c)
#define FLAG_LAVARIDGE_HERB_SHOP_MISSION_ACTIVE       (MOD_FLAGS_START + 0x565) // The owner's next mission is still to be done
#define FLAG_LAVARIDGE_HERB_SHOP_HAS_NUMEL            (MOD_FLAGS_START + 0x566) // Brought the owner a Numel
#define FLAG_LAVARIDGE_HERB_SHOP_HAS_SPOINK           (MOD_FLAGS_START + 0x567) // Brought the owner a Spoink
#define FLAG_MOD_UNUSED_0x568                         (MOD_FLAGS_START + 0x568)
#define FLAG_MOD_UNUSED_0x569                         (MOD_FLAGS_START + 0x569)
#define FLAG_MOD_UNUSED_0x56A                         (MOD_FLAGS_START + 0x56A)
#define FLAG_MOD_UNUSED_0x56B                         (MOD_FLAGS_START + 0x56B)
// Petalburg Herb Shop missions (src/herb_shop.c)
#define FLAG_HERB_SHOP_OPEN                           (MOD_FLAGS_START + 0x56C) // The first escort is done: the shop sells and gives daily missions
#define FLAG_HERB_SHOP_MET_OWNER                      (MOD_FLAGS_START + 0x56D) // Heard the owner's introduction
#define FLAG_HERB_SHOP_MISSION_ACTIVE                 (MOD_FLAGS_START + 0x56E) // The owner's next mission is still to be done
#define FLAG_HERB_SHOP_HAS_SHROOMISH                  (MOD_FLAGS_START + 0x56F) // Brought the owner a Shroomish
#define FLAG_HERB_SHOP_HAS_PARAS                      (MOD_FLAGS_START + 0x570) // Brought the owner a Paras
#define FLAG_ITEM_CELADON_LEFTOVERS                   (MOD_FLAGS_START + 0x571) //remove
#define FLAG_HIDE_ROUTE14_EUSINE                      (MOD_FLAGS_START + 0x572)
#define FLAG_HIDE_ROUTE14_SUICUNE                     (MOD_FLAGS_START + 0x573)
#define FLAG_RADIO_FORCED                             (MOD_FLAGS_START + 0x574) // The radio's FORCED mode: it plays on through every location (src/radio.c)
#define FLAG_RADIO_ON                                 (MOD_FLAGS_START + 0x575) // The radio is playing: its station's song is the saved music (src/radio.c)
#define FLAG_MOD_UNUSED_0x576                         (MOD_FLAGS_START + 0x576)
#define FLAG_MOD_UNUSED_0x577                         (MOD_FLAGS_START + 0x577)

#endif // GUARD_CONSTANTS_FLAGS_H

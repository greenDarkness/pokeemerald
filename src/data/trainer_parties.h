// The ball a trainer's Pokemon are sent out of. The most specific setting wins:
//
//   1. The Pokemon's own: .ball in its entry of the trainer's party, in this file.
//          {.lvl = 20, .species = SPECIES_WURMPLE, .ball = ITEM_PREMIER_BALL},
//   2. Its trainer's, for the whole team: .ball in the trainer's entry (src/data/trainers.h,
//      kanto_trainers.h, johto_trainers.h).
//          [TRAINER_RICK] = { ... .ball = ITEM_NEST_BALL, ... },
//   3. Its trainer's class: gTrainerClassBalls below. This is the only setting that Battle
//      Frontier and Battle Tent trainers have (their class is their facility class's trainer
//      class, gFacilityClassToTrainerClass).
//   4. A Poke Ball.
//
// Any ball can be used, the Johto balls too. Leave .ball out (or ITEM_NONE) to fall through to
// the next setting.
const struct TrainerClassBall gTrainerClassBalls[] =
{
    {TRAINER_CLASS_BUG_CATCHER, ITEM_NET_BALL},
    {TRAINER_CLASS_SWIMMER_M, ITEM_DIVE_BALL},
    {TRAINER_CLASS_SWIMMER_F, ITEM_DIVE_BALL},
    {TRAINER_CLASS_BALLS_END, ITEM_NONE},
};

static const struct TrainerMonItemCustomMoves sParty_Sawyer1[] = {
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntAquaHideout1[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntAquaHideout2[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntAquaHideout3[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntAquaHideout4[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntSeafloorCavern1[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntSeafloorCavern2[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntSeafloorCavern3[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Gabrielle1[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_LOTAD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_SEEDOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_TAILLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntPetalburgWoods[] = {
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_KINGS_ROCK,
        .moves = {MOVE_DIVE, MOVE_SCARY_FACE, MOVE_CRUNCH, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_EXP_SHARE,
        .moves = {MOVE_THIEF, MOVE_FRUSTRATION, MOVE_HOWL, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_WING_ATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_QUAGSIRE,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_WATER_GUN, MOVE_MUD_SHOT, MOVE_TOXIC, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_CROCONAW,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_WATER_GUN, MOVE_BITE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 23,
        .species = SPECIES_MURKROW,
        .heldItem = ITEM_LUCKY_EGG,
        .moves = {MOVE_DRILL_PECK, MOVE_THIEF, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Marcel[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Alberto[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_XATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ed[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_ZANGOOSE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_SEVIPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntSeafloorCavern4[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Declan[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntRusturfTunnel[] = {
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_WATERFALL, MOVE_CRUNCH, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_QUAGSIRE,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_TOXIC, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_MURKROW,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DRILL_PECK, MOVE_HIDDEN_POWER, MOVE_CALM_MIND, MOVE_ICY_WIND},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_WING_ATTACK, MOVE_THIEF, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_CRUNCH, MOVE_FRUSTRATION, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_FERALIGATR,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_HYDRO_PUMP, MOVE_SWORDS_DANCE, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntWeatherInst1[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntWeatherInst2[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntWeatherInst3[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMuseum1[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_GLALIE,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_EXPLOSION, MOVE_LIGHT_SCREEN, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_HYDRO_PUMP, MOVE_CRUNCH, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_HIDDEN_POWER, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_THUNDER, MOVE_CRUNCH, MOVE_RAIN_DANCE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_MUK,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_PROTECT, MOVE_BRICK_BREAK, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_BLASTOISE,
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMuseum2[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_GLALIE,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_EXPLOSION, MOVE_LIGHT_SCREEN, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_WHIRLWIND, MOVE_THIEF, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_HYDRO_PUMP, MOVE_CRUNCH, MOVE_ICE_BEAM, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_CRAWDAUNT,
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_HYDRO_PUMP, MOVE_CRUNCH, MOVE_DOUBLE_EDGE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_NONE, MOVE_HYDRO_PUMP, MOVE_THIEF},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_SWAMPERT,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_EARTHQUAKE, MOVE_HYDRO_PUMP, MOVE_TOXIC, MOVE_PROTECT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntSpaceCenter1[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMtPyre1[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMtPyre2[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMtPyre3[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntWeatherInst4[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntAquaHideout5[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntAquaHideout6[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Fredrick[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Matt[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Zander[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ShellyWeatherInstitute[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ShellySeafloorCavern[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Archie[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Leah[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SPOINK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Daisy[] = {
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_SOLROCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_POLITOED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_VENUSAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Rose1[] = {
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPORE, MOVE_FOCUS_PUNCH, MOVE_NONE, MOVE_NONE},
    },
    {
        .ivs = {31, 0, 31, 30, 31, 30},
        .lvl = 57,
        .species = SPECIES_BELLOSSOM,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_HIDDEN_POWER, MOVE_SLEEP_POWDER},
    },
    {
        .ivs = {31, 0, 31, 30, 31, 30},
        .lvl = 58,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_GROWTH, MOVE_SOLAR_BEAM, MOVE_HIDDEN_POWER, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Felix[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SKILL_SWAP, MOVE_EARTHQUAKE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Violet[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Rose2[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Rose3[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Rose4[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Rose5[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dusty1[] = {
    {
        .iv = 255,
        .lvl = 23,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIG, MOVE_SLASH, MOVE_SAND_ATTACK, MOVE_POISON_STING},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Chip[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_BALTOY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYBEAM, MOVE_SELF_DESTRUCT, MOVE_SANDSTORM, MOVE_ANCIENT_POWER},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIG, MOVE_SLASH, MOVE_SAND_ATTACK, MOVE_POISON_STING},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIG, MOVE_SLASH, MOVE_SAND_ATTACK, MOVE_POISON_STING},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Foster[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIG, MOVE_SLASH, MOVE_SAND_ATTACK, MOVE_POISON_STING},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIG, MOVE_SLASH, MOVE_SAND_ATTACK, MOVE_POISON_STING},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dusty2[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIG, MOVE_SLASH, MOVE_SAND_ATTACK, MOVE_POISON_STING},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dusty3[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIG, MOVE_SLASH, MOVE_SAND_ATTACK, MOVE_POISON_STING},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dusty4[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIG, MOVE_SLASH, MOVE_SAND_ATTACK, MOVE_POISON_STING},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dusty5[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIG, MOVE_SLASH, MOVE_SAND_ATTACK, MOVE_POISON_STING},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GabbyAndTy1[] = {
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_WHISMUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GabbyAndTy2[] = {
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GabbyAndTy3[] = {
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GabbyAndTy4[] = {
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GabbyAndTy5[] = {
    {
        .iv = 255,
        .lvl = 76,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 76,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GabbyAndTy6[] = {
    {
        .iv = 255,
        .lvl = 79,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HIDDEN_POWER, MOVE_THUNDER_WAVE, MOVE_METAL_SOUND, MOVE_THUNDERBOLT},
    },
    {
        .iv = 255,
        .lvl = 79,
        .species = SPECIES_EXPLOUD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SURF, MOVE_STOMP, MOVE_FIRE_BLAST, MOVE_HYPER_VOICE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lola1[] = {
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_DOUBLE_EDGE, MOVE_RAIN_DANCE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_LANTURN,
        .ability = 1,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_VAPOREON,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_SURF, MOVE_WISH, MOVE_PROTECT, MOVE_TOXIC},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Austina[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Gwen[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lola2[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lola3[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lola4[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lola5[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ricky1[] = {
    {
        .iv = 255,
        .lvl = 66,
        .nature = NATURE_CAREFUL,
        .evs = {252, 0, 0, 0, 252, 4},
        .species = SPECIES_RHYHORN,
        .ability = 1,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DIG, MOVE_SURF, MOVE_PROTECT, MOVE_NONE},
    },
    {
        .ivs = {31, 0, 30, 31, 31, 31},
        .lvl = 53,
        .nature = NATURE_TIMID,
        .evs = {4, 0, 0, 252, 0, 252},
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_RAIN_DANCE, MOVE_THUNDER, MOVE_HIDDEN_POWER, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .nature = NATURE_TIMID,
        .evs = {252, 4, 0, 0, 0, 252},
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_NONE, MOVE_NONE, MOVE_MUD_SPORT, MOVE_SURF},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Simon[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_QWILFISH,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_TOXIC, MOVE_SELF_DESTRUCT, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BELLY_DRUM, MOVE_IRON_TAIL, MOVE_BODY_SLAM, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_REST, MOVE_SLEEP_TALK, MOVE_WATER_SPOUT, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_JUMPLUFF,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_LEECH_SEED, MOVE_SLEEP_POWDER, MOVE_GIGA_DRAIN, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_AERIAL_ACE, MOVE_EARTHQUAKE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Charlie[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ricky2[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SAND_ATTACK, MOVE_PIN_MISSILE, MOVE_TAIL_WHIP, MOVE_SURF},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ricky3[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SAND_ATTACK, MOVE_PIN_MISSILE, MOVE_TAIL_WHIP, MOVE_SURF},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ricky4[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SAND_ATTACK, MOVE_PIN_MISSILE, MOVE_TAIL_WHIP, MOVE_SURF},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ricky5[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SAND_ATTACK, MOVE_PIN_MISSILE, MOVE_TAIL_WHIP, MOVE_SURF},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Randall[] = {
    {
        .iv = 255,
        .lvl = 99,
        .nature = NATURE_ADAMANT,
        .evs = {0, 252, 0, 0, 4, 252},
        .species = SPECIES_SWELLOW,
        .ability = 1,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_QUICK_ATTACK, MOVE_WING_ATTACK, MOVE_HIDDEN_POWER, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Parker[] = {
    {
        .iv = 255,
        .lvl = 99,
        .nature = NATURE_JOLLY,
        .evs = {0, 252, 0, 0, 4, 252},
        .species = SPECIES_SPINDA,
        .ability = 1,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SHADOW_BALL, MOVE_DIZZY_PUNCH, MOVE_FOCUS_PUNCH, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_George[] = {
    {
        .iv = 255,
        .lvl = 99,
        .nature = NATURE_JOLLY,
        .evs = {0, 252, 4, 0, 0, 252},
        .species = SPECIES_VIGOROTH,
        .ability = 1,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SLACK_OFF, MOVE_COUNTER, MOVE_SHADOW_BALL, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Berke[] = {
    {
        .iv = 255,
        .lvl = 99,
        .nature = NATURE_JOLLY,
        .evs = {0, 252, 4, 0, 0, 252},
        .species = SPECIES_VIGOROTH,
        .ability = 1,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FOCUS_ENERGY, MOVE_SLASH, MOVE_SHADOW_BALL, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Braxton[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FOCUS_ENERGY, MOVE_QUICK_ATTACK, MOVE_WING_ATTACK, MOVE_ENDEAVOR},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_TRAPINCH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_DIG, MOVE_FAINT_ATTACK, MOVE_SAND_TOMB},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROLLOUT, MOVE_WHIRLPOOL, MOVE_ASTONISH, MOVE_WATER_PULSE},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDERBOLT, MOVE_SUPERSONIC, MOVE_THUNDER_WAVE, MOVE_SONIC_BOOM},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_FAINT_ATTACK, MOVE_DOUBLE_TEAM, MOVE_SWAGGER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Vincent[] = {
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Leroy[] = {
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_MAWILE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wilton1[] = {
    {
        .ivs = {30, 30, 30, 30, 30, 31}, //Flying
        .lvl = 67,
        .nature = NATURE_ADAMANT,
        .evs = {4, 252, 0, 0, 0, 252},
        .species = SPECIES_SALAMENCE,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_HIDDEN_POWER, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_BRICK_BREAK},
    },
     {
        .ivs = {31, 0, 30, 31, 31, 31}, //Ice
        .lvl = 68,
        .nature = NATURE_TIMID,
        .evs = {44, 0, 0, 248, 0, 216},
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_PETAYA_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_SUBSTITUTE, MOVE_CRUNCH, MOVE_HIDDEN_POWER},
    },
    {
        .iv = 255,
        .lvl = 68,
        .nature = NATURE_CALM,
        .evs = {0, 0, 212, 0, 252, 44},
        .species = SPECIES_WAILORD,
        .ability = 0,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SURF, MOVE_REST, MOVE_SLEEP_TALK, MOVE_ROAR},
    },
    {
        .ivs = {31, 31, 31, 31, 30, 30}, //Bug
        .lvl = 68,
        .nature = NATURE_ADAMANT,
        .evs = {4, 96, 240, 0, 160, 8},
        .species = SPECIES_HARIYAMA,
        .ability = 1,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_KNOCK_OFF, MOVE_ROCK_SLIDE, MOVE_BRICK_BREAK, MOVE_HIDDEN_POWER},
    },
    {
        .iv = 255,
        .lvl = 68,
        .nature = NATURE_ADAMANT,
        .evs = {140, 252, 0, 0, 0, 116},
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_EARTHQUAKE, MOVE_RAPID_SPIN, MOVE_SHADOW_BALL, MOVE_EXPLOSION},
    },
    {
        .iv = 255,
        .lvl = 67,
        .nature = NATURE_MODEST,
        .evs = {0, 0, 252, 252, 0, 4},
        .species = SPECIES_BLISSEY,
        .ability = 0,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_SOFT_BOILED, MOVE_AROMATHERAPY},
    },
    
};

static const struct TrainerMonItemCustomMoves sParty_Edgar[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_CACTURNE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Albert[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Samuel[] = {
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_MAWILE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Vito[] = {
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Owen[] = {
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_KECLEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_WAILORD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wilton2[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_ELECTRIKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wilton3[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wilton4[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wilton5[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Warren[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Mary[] = {
    {
        .iv = 255,
        .lvl = 99,
        .nature = NATURE_TIMID,
        .evs = {0, 0, 0, 252, 4, 252},
        .species = SPECIES_DELCATTY,
        .ability = 1,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FAINT_ATTACK, MOVE_SHOCK_WAVE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Alexia[] = {
    {
        .iv = 255,
        .lvl = 99,
        .nature = NATURE_JOLLY,
        .evs = {252, 252, 4, 0, 0, 0},
        .species = SPECIES_WIGGLYTUFF,
        .ability = 1,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DEFENSE_CURL, MOVE_DOUBLE_EDGE, MOVE_SHADOW_BALL, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jody[] = {
    {
        .iv = 255,
        .lvl = 99,
        .nature = NATURE_ADAMANT,
        .evs = {252, 252, 4, 0, 0, 0},
        .species = SPECIES_ZANGOOSE,
        .ability = 1,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_SHADOW_BALL, MOVE_SLASH, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wendy[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MAWILE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BATON_PASS, MOVE_HIDDEN_POWER, MOVE_FAKE_TEARS, MOVE_BITE},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGA_DRAIN, MOVE_MAGICAL_LEAF, MOVE_GRASS_WHISTLE, MOVE_LEECH_SEED},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLY, MOVE_WATER_GUN, MOVE_MIST, MOVE_PROTECT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Keira[] = {
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_LAIRON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brooke1[] = {
    {
        .iv = 255,
        .lvl = 68,
        .nature = NATURE_BOLD,
        .evs = {252, 0, 0, 252, 0, 4},
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SURF, MOVE_TOXIC, MOVE_REST, MOVE_SLEEP_TALK},
    },
    {
        .iv = 255,
        .lvl = 68,
        .nature = NATURE_QUIET,
        .evs = {220, 0, 0, 144, 144, 0},
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_EXPLOSION, MOVE_TOXIC, MOVE_EARTHQUAKE, MOVE_FLAMETHROWER},
    },
    {
        .iv = 255,
        .lvl = 68,
        .nature = NATURE_TIMID,
        .evs = {32, 0, 0, 0, 244, 232},
        .species = SPECIES_ROSELIA,
        .ability = 0,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SPIKES, MOVE_LEECH_SEED, MOVE_GIGA_DRAIN, MOVE_SUBSTITUTE},
    },
    {
        .iv = 255,
        .lvl = 67,
        .nature = NATURE_IMPISH,
        .evs = {252, 196, 0, 0, 28, 32},
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_TOXIC, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 67,
        .nature = NATURE_CAREFUL,
        .evs = {252, 0, 0, 0, 252, 4},
        .species = SPECIES_SKARMORY,
        .ability = 0,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SPIKES, MOVE_ROAR, MOVE_DRILL_PECK, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 67,
        .nature = NATURE_TIMID,
        .evs = {0, 0, 0, 252, 4, 252},
        .species = SPECIES_JYNX,
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_LOVELY_KISS, MOVE_ICE_BEAM, MOVE_SUBSTITUTE, MOVE_CALM_MIND},
    },
    
};

static const struct TrainerMonItemCustomMoves sParty_Jennifer[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Hope[] = {
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Shannon[] = {
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Michelle[] = {
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_TORKOAL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Caroline[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Julie[] = {
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brooke2[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brooke3[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brooke4[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brooke5[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Patricia[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_BANETTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_LUNATONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kindra[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_DUSKULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_SHUPPET,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tammy[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_DUSKULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_SHUPPET,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Valerie1[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tasha[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_SHUPPET,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Valerie2[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SPOINK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Valerie3[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_SPOINK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Valerie4[] = {
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_SPOINK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Valerie5[] = {
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_DUSKULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_GRUMPIG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cindy1[] = {
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_HEADBUTT, MOVE_ODOR_SLEUTH, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_CLAMPERL,
        .heldItem = ITEM_DEEP_SEA_TOOTH,
        .moves = {MOVE_WATER_GUN, MOVE_CLAMP, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_BIG_PEARL,
        .moves = {MOVE_ICICLE_SPEAR, MOVE_CLAMP, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 16,
        .species = SPECIES_ELECTRIKE,
        .heldItem = ITEM_EXP_SHARE,
        .moves = {MOVE_SPARK, MOVE_QUICK_ATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_EEVEE,
        .heldItem = ITEM_FIRE_STONE,
        .moves = {MOVE_QUICK_ATTACK, MOVE_BITE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_NIDORINO,
        .heldItem = ITEM_MOON_STONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_DOUBLE_KICK, MOVE_HORN_ATTACK, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Daphne[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_ATTRACT, MOVE_SWEET_KISS, MOVE_FLAIL, MOVE_WATER_PULSE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_ATTRACT, MOVE_SAFEGUARD, MOVE_TAKE_DOWN, MOVE_WATER_PULSE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntSpaceCenter2[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cindy2[] = {
    {
        .iv = 255,
        .lvl = 11,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brianna[] = {
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Naomi[] = {
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cindy3[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cindy4[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cindy5[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cindy6[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_FURY_SWIPES, MOVE_MUD_SPORT, MOVE_ODOR_SLEUTH, MOVE_SAND_ATTACK},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Melissa[] = {
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Sheila[] = {
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Shirley[] = {
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jessica1[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_KECLEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BIND, MOVE_LICK, MOVE_FURY_SWIPES, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_SEVIPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_TAIL, MOVE_SCREECH, MOVE_GLARE, MOVE_CRUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Connie[] = {
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Bridget[] = {
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Olivia[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_CLAMPERL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_IRON_DEFENSE, MOVE_WHIRLPOOL, MOVE_RAIN_DANCE, MOVE_WATER_PULSE},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_CORPHISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAUNT, MOVE_CRABHAMMER, MOVE_WATER_PULSE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_UPROAR, MOVE_FURY_SWIPES, MOVE_FAKE_OUT, MOVE_WATER_PULSE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tiffany[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jessica2[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_KECLEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BIND, MOVE_LICK, MOVE_FURY_SWIPES, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_SEVIPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_TAIL, MOVE_SCREECH, MOVE_GLARE, MOVE_CRUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jessica3[] = {
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_KECLEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BIND, MOVE_LICK, MOVE_FURY_SWIPES, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_SEVIPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_TAIL, MOVE_SCREECH, MOVE_GLARE, MOVE_CRUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jessica4[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_KECLEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BIND, MOVE_LICK, MOVE_FURY_SWIPES, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_SEVIPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_TAIL, MOVE_SCREECH, MOVE_GLARE, MOVE_CRUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jessica5[] = {
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_KECLEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BIND, MOVE_LICK, MOVE_FURY_SWIPES, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_SEVIPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_TAIL, MOVE_SCREECH, MOVE_GLARE, MOVE_CRUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Winston1[] = {
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_HEADBUTT, MOVE_ODOR_SLEUTH, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_CLAMPERL,
        .heldItem = ITEM_DEEP_SEA_SCALE,
        .moves = {MOVE_CLAMP, MOVE_WHIRLPOOL, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_FEEBAS,
        .heldItem = ITEM_SOOTHE_BELL,
        .moves = {MOVE_MIRROR_COAT, MOVE_TACKLE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_EXP_SHARE,
        .moves = {MOVE_FLAME_WHEEL, MOVE_CRUNCH, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_EEVEE,
        .heldItem = ITEM_THUNDER_STONE,
        .moves = {MOVE_QUICK_ATTACK, MOVE_BITE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_NIDORINA,
        .heldItem = ITEM_MOON_STONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_DOUBLE_KICK, MOVE_BITE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Mollie[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Garret[] = {
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Winston2[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Winston3[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Winston4[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Winston5[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_FURY_SWIPES, MOVE_MUD_SPORT, MOVE_ODOR_SLEUTH, MOVE_SAND_ATTACK},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Steve1[] = {
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_AGGRON,
        .ability = 1,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE, MOVE_SUBSTITUTE, MOVE_IRON_TAIL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Thalia1[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Mark[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMtChimney1[] = {
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Steve2[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_LAIRON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Steve3[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_LAIRON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Steve4[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_LAIRON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Steve5[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_AGGRON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Luis[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dominik[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Douglas[] = {
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Darrin[] = {
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tony1[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jerome[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Matthew[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_David[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Spencer[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Roland[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nolen[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Stan[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Barry[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dean[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Rodney[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Richard[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Herman[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Santiago[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Gilbert[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Franklin[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_SEALEO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kevin[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_SPHEAL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jack[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dudley[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Chad[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tony2[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tony3[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tony4[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tony5[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Takao[] = {
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_AIPOM,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_AGILITY,MOVE_BATON_PASS,MOVE_DOUBLE_TEAM,MOVE_SUBSTITUTE},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_REST,MOVE_SLEEP_TALK,MOVE_ROCK_SLIDE,MOVE_BRICK_BREAK},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_VIGOROTH,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_BRICK_BREAK,MOVE_BODY_SLAM,MOVE_BULK_UP,MOVE_SLACK_OFF},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_CROSS_CHOP,MOVE_ROCK_SLIDE,MOVE_NONE,MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_ENDURE,MOVE_REVERSAL,MOVE_HIDDEN_POWER,MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Hitoshi[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kiyo[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Koichi[] = {
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nob1[] = {
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_ROCK_SLIDE, MOVE_BULK_UP, MOVE_CROSS_CHOP, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nob2[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nob3[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nob4[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nob5[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Yuji[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Daisuke[] = {
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SUBSTITUTE, MOVE_FOCUS_PUNCH, MOVE_ROCK_SLIDE, MOVE_BULK_UP},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Atsushi[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kirk[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXPLOSION, MOVE_SELF_DESTRUCT, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHOCK_WAVE, MOVE_THUNDER_WAVE, MOVE_BITE, MOVE_DOUBLE_TEAM},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_ELEKID,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_MUD_SLAP},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntAquaHideout7[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntAquaHideout8[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Shawn[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXPLOSION, MOVE_SELF_DESTRUCT, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER, MOVE_HIDDEN_POWER, MOVE_REFLECT, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_EXPLOUD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHOCK_WAVE, MOVE_WATER_PULSE, MOVE_FIRE_BLAST, MOVE_HYPER_VOICE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Fernando1[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_ELECTRIKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dalton1[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_EXPLOSION, MOVE_LIGHT_SCREEN, MOVE_TOXIC, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_EXPLOUD,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FIRE_BLAST, MOVE_BLIZZARD, MOVE_EARTHQUAKE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_HYDRO_PUMP, MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_RECOVER},
    },
    {
        .ivs = {31, 0, 31, 30, 31, 31},
        .lvl = 77,
        .species = SPECIES_CYNDAQUIL,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_BLAST_BURN, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_DRAGON_DANCE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dalton2[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_WHISMUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dalton3[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dalton4[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dalton5[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_EXPLOUD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cole[] = {
    {
        .iv = 255,
        .lvl = 23,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jeff[] = {
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Axle[] = {
    {
        .iv = 255,
        .lvl = 23,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jace[] = {
    {
        .iv = 255,
        .lvl = 23,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Keegan[] = {
    {
        .iv = 255,
        .lvl = 23,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Bernie1[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_ROCK_SLIDE, MOVE_YAWN, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_WING_ATTACK, MOVE_WATER_PULSE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Bernie2[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Bernie3[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Bernie4[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Bernie5[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Drew[] = {
    {
        .iv = 255,
        .lvl = 23,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIG, MOVE_SAND_ATTACK, MOVE_POISON_STING, MOVE_SLASH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Beau[] = {
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_BALTOY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAPID_SPIN, MOVE_MUD_SLAP, MOVE_PSYBEAM, MOVE_ROCK_TOMB},
    },
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_STING, MOVE_SAND_ATTACK, MOVE_SCRATCH, MOVE_DIG},
    },
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_BALTOY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAPID_SPIN, MOVE_MUD_SLAP, MOVE_PSYBEAM, MOVE_ROCK_TOMB},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Larry[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Shane[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Justin[] = {
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_KECLEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ethan1[] = {
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_TAILLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Autumn[] = {
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Travis[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ethan2[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_TAILLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ethan3[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ethan4[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ethan5[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brent[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Donald[] = {
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_WURMPLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_SILCOON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Taylor[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_WURMPLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_CASCOON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_DUSTOX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jeffrey1[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Derek[] = {
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_FORRETRESS,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 78,
        .species = SPECIES_SHEDINJA,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SWORDS_DANCE, MOVE_BATON_PASS, MOVE_SHADOW_BALL, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_DUSTOX,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_WHIRLWIND, MOVE_MOONLIGHT, MOVE_SLUDGE_BOMB, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_WHIRLWIND, MOVE_MORNING_SUN, MOVE_SHADOW_BALL, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_KABUTOPS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_ANCIENT_POWER, MOVE_HIDDEN_POWER, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_DRAGON_DANCE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jeffrey2[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jeffrey3[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_MASQUERAIN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jeffrey4[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_WURMPLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_MASQUERAIN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jeffrey5[] = {
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_DUSTOX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_MASQUERAIN,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Edward[] = {
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_NATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CALM_MIND, MOVE_AGILITY, MOVE_BATON_PASS, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Preston[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_KIRLIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Virgil[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_RALTS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Blake[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_GIRAFARIG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_William[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_RALTS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_RALTS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_KIRLIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Joshua[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_SOLROCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cameron1[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SOLROCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cameron2[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SOLROCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cameron3[] = {
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_SOLROCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cameron4[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_SOLROCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cameron5[] = {
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_SOLROCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jaclyn[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_GLALIE,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_EXPLOSION, MOVE_LIGHT_SCREEN, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_ESPEON,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_BATON_PASS, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_KINGS_ROCK,
        .moves = {MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_TOXIC},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_ABSOL,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_SHADOW_BALL, MOVE_DOUBLE_EDGE, MOVE_HIDDEN_POWER},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_PSYCHIC, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Hannah[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_KIRLIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Samantha[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_XATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Maura[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kayla[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_WOBBUFFET,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_NATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Alexis[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_KIRLIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_XATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jacki1[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_LUNATONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jacki2[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_LUNATONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jacki3[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_LUNATONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jacki4[] = {
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_LUNATONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jacki5[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_LUNATONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Walter1[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Micah[] = {
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Thomas[] = {
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_ZANGOOSE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Walter2[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Walter3[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HEADBUTT, MOVE_SAND_ATTACK, MOVE_ODOR_SLEUTH, MOVE_FURY_SWIPES},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_QUICK_ATTACK, MOVE_SPARK, MOVE_ODOR_SLEUTH, MOVE_ROAR},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Walter4[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HEADBUTT, MOVE_SAND_ATTACK, MOVE_ODOR_SLEUTH, MOVE_FURY_SWIPES},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_QUICK_ATTACK, MOVE_SPARK, MOVE_ODOR_SLEUTH, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Walter5[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HEADBUTT, MOVE_SAND_ATTACK, MOVE_ODOR_SLEUTH, MOVE_FURY_SWIPES},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_GOLDUCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FURY_SWIPES, MOVE_DISABLE, MOVE_CONFUSION, MOVE_PSYCH_UP},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_QUICK_ATTACK, MOVE_SPARK, MOVE_ODOR_SLEUTH, MOVE_ROAR},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Sidney[] = {
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROAR, MOVE_DOUBLE_EDGE, MOVE_SAND_ATTACK, MOVE_CRUNCH},
    },
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TORMENT, MOVE_DOUBLE_TEAM, MOVE_SWAGGER, MOVE_EXTRASENSORY},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_CACTURNE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEECH_SEED, MOVE_FAINT_ATTACK, MOVE_NEEDLE_ARM, MOVE_COTTON_SPORE},
    },
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_CRAWDAUNT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SURF, MOVE_SWORDS_DANCE, MOVE_STRENGTH, MOVE_FACADE},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_ABSOL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_AERIAL_ACE, MOVE_ROCK_SLIDE, MOVE_SWORDS_DANCE, MOVE_SLASH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Phoebe[] = {
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_DUSCLOPS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_PUNCH, MOVE_CONFUSE_RAY, MOVE_CURSE, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_BANETTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_GRUDGE, MOVE_WILL_O_WISP, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_DOUBLE_TEAM, MOVE_NIGHT_SHADE, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_BANETTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_FACADE},
    },
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_DUSCLOPS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SHADOW_BALL, MOVE_ICE_BEAM, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Glacia[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SEALEO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ENCORE, MOVE_BODY_SLAM, MOVE_HAIL, MOVE_ICE_BALL},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_GLALIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LIGHT_SCREEN, MOVE_CRUNCH, MOVE_ICY_WIND, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 52,
        .species = SPECIES_SEALEO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ATTRACT, MOVE_DOUBLE_EDGE, MOVE_HAIL, MOVE_BLIZZARD},
    },
    {
        .iv = 255,
        .lvl = 52,
        .species = SPECIES_GLALIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_EXPLOSION, MOVE_HAIL, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_WALREIN,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SURF, MOVE_BODY_SLAM, MOVE_ICE_BEAM, MOVE_SHEER_COLD},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Drake[] = {
    {
        .iv = 255,
        .lvl = 52,
        .species = SPECIES_SHELGON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROCK_TOMB, MOVE_DRAGON_CLAW, MOVE_PROTECT, MOVE_DOUBLE_EDGE},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_DRAGON_BREATH, MOVE_DRAGON_DANCE, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_DRAGON_DANCE, MOVE_SURF, MOVE_BODY_SLAM},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_CRUNCH, MOVE_DRAGON_BREATH, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_SALAMENCE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FLAMETHROWER, MOVE_DRAGON_CLAW, MOVE_ROCK_SLIDE, MOVE_CRUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Roxanne1[] = {
    {
        .iv = 255,
        .lvl = 41,
        .nature = NATURE_CALM,
        .evs = {156, 0, 0, 0, 100, 252},
        .species = SPECIES_OMASTAR,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_SANDSTORM, MOVE_TOXIC, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_ROAR, MOVE_EARTHQUAKE, MOVE_ROCK_TOMB, MOVE_SANDSTORM},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_TOMB, MOVE_ROAR, MOVE_EXPLOSION},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_NOSEPASS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_ROCK_TOMB, MOVE_THUNDER_WAVE, MOVE_SANDSTORM, MOVE_EXPLOSION},
        .ball = ITEM_ULTRA_BALL,
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_KABUTOPS,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_SUBSTITUTE, MOVE_ROCK_SLIDE, MOVE_WATERFALL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_AGGRON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_ROCK_TOMB, MOVE_FOCUS_PUNCH, MOVE_SUBSTITUTE, MOVE_THUNDER_WAVE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brawly1[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_BRELOOM,
        .ability = 2,
        .heldItem = ITEM_QUICK_CLAW,
        .moves = {MOVE_SPORE, MOVE_SKY_UPPERCUT, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_HARIYAMA,
        .ability = 2,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_CROSS_CHOP, MOVE_ROCK_SLIDE, MOVE_REST, MOVE_SLEEP_TALK},
    },
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_FAKE_OUT, MOVE_HI_JUMP_KICK, MOVE_SHADOW_BALL, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_POLIWRATH,
        .ability = 1,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_BELLY_DRUM, MOVE_BRICK_BREAK, MOVE_EARTHQUAKE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_SKY_UPPERCUT, MOVE_ROCK_SLIDE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_MACHAMP,
        .ability = 1,
        .heldItem = ITEM_MACHO_BRACE,
        .moves = {MOVE_BULK_UP, MOVE_CROSS_CHOP, MOVE_ROCK_SLIDE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wattson1[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_EXPLOSION, MOVE_LIGHT_SCREEN, MOVE_SELF_DESTRUCT, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_THUNDER, MOVE_CRUNCH, MOVE_NONE, MOVE_HYPER_BEAM},
    },
    {
        .ivs = {31, 31, 30, 30, 31, 31},
        .lvl = 60,
        .species = SPECIES_ELECTABUZZ,
        .heldItem = ITEM_SOFT_SAND,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_HIDDEN_POWER},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDER, MOVE_HIDDEN_POWER, MOVE_TOXIC, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_LANTURN,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SURF, MOVE_SHOCK_WAVE, MOVE_PROTECT, MOVE_TOXIC},
    },
    {
        .ivs = {31, 31, 30, 30, 31, 31},
        .lvl = 70,
        .species = SPECIES_ZAPDOS,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_THUNDER, MOVE_DRILL_PECK, MOVE_HIDDEN_POWER, MOVE_REST},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Flannery1[] = {
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_OVERHEAT, MOVE_TAKE_DOWN, MOVE_MAGNITUDE, MOVE_SUNNY_DAY},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_OVERHEAT, MOVE_SMOG, MOVE_LIGHT_SCREEN, MOVE_SUNNY_DAY},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_OVERHEAT, MOVE_TACKLE, MOVE_SUNNY_DAY, MOVE_ATTRACT},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_TORKOAL,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_OVERHEAT, MOVE_SUNNY_DAY, MOVE_BODY_SLAM, MOVE_ATTRACT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Norman1[] = {
    {
        .iv = 255,
        .lvl = 77,
        .nature = NATURE_JOLLY,
        .evs = {252, 0, 4, 0, 0, 252},
        .species = SPECIES_SPINDA,
        .ability = 1,
        .heldItem = ITEM_MACHO_BRACE,
        .moves = {MOVE_BATON_PASS, MOVE_CALM_MIND, MOVE_DOUBLE_TEAM, MOVE_TRICK},
    },
    {
        .iv = 255,
        .lvl = 60,
        .nature = NATURE_JOLLY,
        .evs = {0, 252, 4, 0, 0, 252},
        .species = SPECIES_LINOONE,
        .ability = 1,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BELLY_DRUM, MOVE_FACADE, MOVE_SHADOW_BALL, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .nature = NATURE_JOLLY,
        .evs = {0, 252, 4, 0, 0, 252},
        .species = SPECIES_TAUROS,
        .ability = 1,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_BODY_SLAM, MOVE_EARTHQUAKE, MOVE_FIRE_BLAST, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .nature = NATURE_BOLD,
        .evs = {252, 0, 252, 4, 0, 0},
        .species = SPECIES_CHANSEY,
        .ability = 1,
        .heldItem = ITEM_LUCKY_PUNCH,
        .moves = {MOVE_THUNDER, MOVE_ICE_BEAM, MOVE_WISH, MOVE_AROMATHERAPY},
    },
    {
        .iv = 255,
        .lvl = 60,
        .nature = NATURE_HASTY,
        .evs = {0, 4, 0, 252, 0, 252},
        .species = SPECIES_EXPLOUD,
        .ability = 1,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_FIRE_BLAST, MOVE_HYPER_BEAM},
    },
    {
        .iv = 255,
        .lvl = 100,
        .nature = NATURE_IMPISH,
        .evs = {252, 0, 252, 0, 0, 4},
        .species = SPECIES_SLAKING,
        .ability = 1,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_FACADE, MOVE_SHADOW_BALL, MOVE_CURSE, MOVE_REST},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Winona1[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_SWABLU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PERISH_SONG, MOVE_MIRROR_MOVE, MOVE_SAFEGUARD, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUNNY_DAY, MOVE_AERIAL_ACE, MOVE_SOLAR_BEAM, MOVE_SYNTHESIS},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_GUN, MOVE_SUPERSONIC, MOVE_PROTECT, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SAND_ATTACK, MOVE_FURY_ATTACK, MOVE_STEEL_WING, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_BREATH, MOVE_DRAGON_DANCE, MOVE_AERIAL_ACE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TateAndLiza1[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ANCIENT_POWER, MOVE_PSYCHIC, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_XATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SUNNY_DAY, MOVE_CONFUSE_RAY, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_LUNATONE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_LIGHT_SCREEN, MOVE_PSYCHIC, MOVE_HYPNOSIS, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_SOLROCK,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_PSYCHIC, MOVE_FLAMETHROWER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Juan1[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_PULSE, MOVE_ATTRACT, MOVE_SWEET_KISS, MOVE_FLAIL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAIN_DANCE, MOVE_WATER_PULSE, MOVE_AMNESIA, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_SEALEO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ENCORE, MOVE_BODY_SLAM, MOVE_AURORA_BEAM, MOVE_WATER_PULSE},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_CRAWDAUNT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_PULSE, MOVE_CRABHAMMER, MOVE_TAUNT, MOVE_LEER},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_DOUBLE_TEAM, MOVE_ICE_BEAM, MOVE_REST},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jerry1[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_KIRLIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ted[] = {
    {
        .iv = 255,
        .lvl = 17,
        .species = SPECIES_RALTS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Paul[] = {
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jerry2[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jerry3[] = {
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jerry4[] = {
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jerry5[] = {
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_BANETTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Karen1[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_SEEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_CLEFABLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Georgia[] = {
    {
        .iv = 255,
        .lvl = 16,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 16,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Karen2[] = {
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_EXPLOUD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_DEWGONG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Karen3[] = {
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_EXPLOUD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Karen4[] = {
    {
        .iv = 255,
        .lvl = 52,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 52,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Karen5[] = {
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_KateAndJoy[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_SPINDA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_PSYBEAM, MOVE_DIZZY_PUNCH, MOVE_TEETER_DANCE},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FOCUS_PUNCH, MOVE_YAWN, MOVE_SLACK_OFF, MOVE_FAINT_ATTACK},
    },
};

static const struct TrainerMonItemCustomMoves sParty_AnnaAndMeg1[] = {
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_HELPING_HAND, MOVE_SUNNY_DAY, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_VILEPLUME,
        .heldItem = ITEM_KINGS_ROCK,
        .moves = {MOVE_SLEEP_POWDER, MOVE_RAZOR_LEAF, MOVE_SLUDGE_BOMB, MOVE_GROWTH},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_HEAT_WAVE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_EXTREME_SPEED, MOVE_NONE, MOVE_SUNNY_DAY, MOVE_NONE},
    },
    {
        .ivs = {31, 0, 30, 31, 31, 31},
        .lvl = 57,
        .species = SPECIES_BELLOSSOM,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_GROWTH, MOVE_SOLAR_BEAM, MOVE_HIDDEN_POWER, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_HEAT_WAVE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_AnnaAndMeg2[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GROWL, MOVE_TAIL_WHIP, MOVE_HEADBUTT, MOVE_ODOR_SLEUTH},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_FOCUS_ENERGY, MOVE_ARM_THRUST, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_AnnaAndMeg3[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GROWL, MOVE_TAIL_WHIP, MOVE_HEADBUTT, MOVE_ODOR_SLEUTH},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_FOCUS_ENERGY, MOVE_ARM_THRUST, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_AnnaAndMeg4[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GROWL, MOVE_TAIL_WHIP, MOVE_HEADBUTT, MOVE_ODOR_SLEUTH},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_FOCUS_ENERGY, MOVE_ARM_THRUST, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_AnnaAndMeg5[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GROWL, MOVE_TAIL_WHIP, MOVE_HEADBUTT, MOVE_ODOR_SLEUTH},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_FOCUS_ENERGY, MOVE_ARM_THRUST, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Victor[] = {
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Miguel1[] = {
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_THUNDER_WAVE, MOVE_TOXIC, MOVE_CALM_MIND, MOVE_BATON_PASS},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_ICE_BEAM, MOVE_THUNDERBOLT, MOVE_CALM_MIND, MOVE_BATON_PASS},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_PAY_DAY, MOVE_SHADOW_BALL, MOVE_MUD_SLAP, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_BODY_SLAM, MOVE_SHADOW_BALL, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_ABRA,
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_FIRE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_KNOCK_OFF},
    },
    {
        .ivs = {31, 0, 30, 30, 31, 31},
        .lvl = 55,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_PSYCHIC, MOVE_HIDDEN_POWER, MOVE_THIEF, MOVE_CALM_MIND},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Colton[] = {
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_ASSIST, MOVE_CHARM, MOVE_FAINT_ATTACK, MOVE_HEAL_BELL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_ASSIST, MOVE_CHARM, MOVE_FAINT_ATTACK, MOVE_HEAL_BELL},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_ASSIST, MOVE_CHARM, MOVE_FAINT_ATTACK, MOVE_HEAL_BELL},
    },
    {
        .iv = 255,
        .lvl = 12,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_ASSIST, MOVE_CHARM, MOVE_FAINT_ATTACK, MOVE_HEAL_BELL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_ASSIST, MOVE_CHARM, MOVE_FAINT_ATTACK, MOVE_HEAL_BELL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_ASSIST, MOVE_CHARM, MOVE_FAINT_ATTACK, MOVE_HEAL_BELL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Miguel2[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Miguel3[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Miguel4[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Miguel5[] = {
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Victoria[] = {
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Vanessa[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Bethany[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_AZURILL,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isabel1[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_PROTECT, MOVE_RAIN_DANCE, MOVE_LIGHT_SCREEN, MOVE_EXPLOSION},
    },
    {
        .ivs = {31, 0, 30, 31, 31, 31},
        .lvl = 60,
        .species = SPECIES_PLUSLE,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDER, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE},
    },
    {
        .ivs = {31, 0, 31, 30, 31, 31},
        .lvl = 60,
        .species = SPECIES_MINUN,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDER, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isabel2[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_PLUSLE,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MINUN,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isabel3[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_PLUSLE,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MINUN,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isabel4[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_PLUSLE,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_MINUN,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isabel5[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_PLUSLE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_MINUN,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Timothy1[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Timothy2[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ARM_THRUST, MOVE_KNOCK_OFF, MOVE_SAND_ATTACK, MOVE_DIG},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Timothy3[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ARM_THRUST, MOVE_KNOCK_OFF, MOVE_SAND_ATTACK, MOVE_DIG},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Timothy4[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ARM_THRUST, MOVE_BELLY_DRUM, MOVE_SAND_ATTACK, MOVE_DIG},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Timothy5[] = {
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ARM_THRUST, MOVE_BELLY_DRUM, MOVE_SAND_ATTACK, MOVE_DIG},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Vicky[] = {
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_MEDITATE, MOVE_PSYCHIC, MOVE_SHADOW_BALL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Shelby1[] = {
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Shelby2[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Shelby3[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Shelby4[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Shelby5[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Calvin1[] = {
    {
        .iv = 255,
        .lvl = 6,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_BITE, MOVE_TACKLE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 6,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 8,
        .species = SPECIES_TAILLOW,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_PECK, MOVE_FOCUS_ENERGY, MOVE_QUICK_ATTACK, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 7,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_BUBBLE, MOVE_HYPNOSIS, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 10,
        .species = SPECIES_SEEDOT,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_GROWTH, MOVE_BULLET_SEED, MOVE_LEECH_SEED, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 13,
        .species = SPECIES_SLAKOTH,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_SCRATCH, MOVE_YAWN, MOVE_SLACK_OFF, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Billy[] = {
    {
        .iv = 255,
        .lvl = 12,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_HEADBUTT, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 13,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_WATER_GUN, MOVE_PERISH_SONG, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 14,
        .species = SPECIES_NUZLEAF,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_NATURE_POWER, MOVE_BULLET_SEED, MOVE_LEECH_SEED, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_FLAAFFY,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_THUNDER_SHOCK, MOVE_BODY_SLAM, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 16,
        .species = SPECIES_TAUROS,
        .heldItem = ITEM_LIECHI_BERRY,
        .moves = {MOVE_HORN_ATTACK, MOVE_ROCK_TOMB, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Josh[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SANDSTORM, MOVE_EXPLOSION},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_LAIRON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SANDSTORM, MOVE_TOXIC, MOVE_PROTECT, MOVE_EARTHQUAKE},
    },
    {
        .iv = 240,
        .lvl = 33,
        .species = SPECIES_PUPITAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_ROCK_TOMB, MOVE_HIDDEN_POWER},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SWORDS_DANCE, MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_ROCK_TOMB},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_SUDOWOODO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUBSTITUTE, MOVE_FOCUS_PUNCH, MOVE_ROCK_TOMB, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_RELICANTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_REST, MOVE_SLEEP_TALK, MOVE_TOXIC, MOVE_ROCK_TOMB},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tommy[] = {
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_CRADILY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_SOLROCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Joey[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_TANGELA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ben[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_GULPIN,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_EXPLOSION, MOVE_SELF_DESTRUCT, MOVE_YAWN, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_JOLTEON,
        .heldItem = ITEM_LIECHI_BERRY,
        .moves = {MOVE_AGILITY, MOVE_NONE, MOVE_BATON_PASS, MOVE_SHOCK_WAVE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_KINGS_ROCK,
        .moves = {MOVE_HIDDEN_POWER, MOVE_EXTREME_SPEED, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_MAROWAK,
        .heldItem = ITEM_THICK_CLUB,
        .moves = {MOVE_SLEEP_TALK, MOVE_BONEMERANG, MOVE_ROCK_SLIDE, MOVE_SWORDS_DANCE},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_LAPRAS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_SHOCK_WAVE, MOVE_ICE_BEAM, MOVE_EARTHQUAKE, MOVE_DRAGON_DANCE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_MEGANIUM,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_BODY_SLAM, MOVE_EARTHQUAKE, MOVE_SWORDS_DANCE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Quincy[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ATTRACT, MOVE_ICE_BEAM, MOVE_THUNDERBOLT, MOVE_FLAMETHROWER},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_DUSCLOPS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SKILL_SWAP, MOVE_PROTECT, MOVE_WILL_O_WISP, MOVE_TOXIC},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Katelynn[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SKILL_SWAP, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_SHADOW_BALL, MOVE_AERIAL_ACE, MOVE_BRICK_BREAK},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jaylen[] = {
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_FLYGON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dillon[] = {
    {
        .iv = 255,
        .lvl = 19,
        .species = SPECIES_ARON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Calvin2[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Calvin3[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Calvin4[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Calvin5[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Eddie[] = {
    {
        .iv = 255,
        .lvl = 14,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 16,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Allen[] = {
    {
        .iv = 255,
        .lvl = 6,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_SOFT_SAND,
        .moves = {MOVE_MUD_SLAP, MOVE_TACKLE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 8,
        .species = SPECIES_TAILLOW,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_PECK, MOVE_QUICK_ATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 7,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_EMBER, MOVE_FAINT_ATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_ABSORB, MOVE_ACID, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 11,
        .species = SPECIES_SHUPPET,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_KNOCK_OFF, MOVE_NIGHT_SHADE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 11,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_YAWN, MOVE_WATER_GUN, MOVE_CONFUSION, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Timmy[] = {
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_LAIRON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_GOLDUCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_VILEPLUME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_MURKROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wallace[] = {
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_WAILORD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAIN_DANCE, MOVE_WATER_SPOUT, MOVE_DOUBLE_EDGE, MOVE_BLIZZARD},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TOXIC, MOVE_HYDRO_PUMP, MOVE_SLUDGE_BOMB, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SURF, MOVE_LEECH_SEED, MOVE_DOUBLE_TEAM},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_SURF, MOVE_AMNESIA, MOVE_HYPER_BEAM},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_HYPER_BEAM, MOVE_SURF},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_MILOTIC,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_RECOVER, MOVE_SURF, MOVE_ICE_BEAM, MOVE_TOXIC},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Andrew[] = {
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_QWILFISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPIKES, MOVE_SLUDGE_BOMB, MOVE_DESTINY_BOND, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_TANGELA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEECH_SEED, MOVE_SLEEP_POWDER, MOVE_MORNING_SUN, MOVE_GIGA_DRAIN},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE, MOVE_HIDDEN_POWER, MOVE_GLARE},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_SLUDGE_BOMB, MOVE_HIDDEN_POWER, MOVE_SWORDS_DANCE},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ICE_BEAM, MOVE_TOXIC, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HIDDEN_POWER, MOVE_EARTHQUAKE, MOVE_DOUBLE_EDGE, MOVE_DRAGON_DANCE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ivan[] = {
    {
        .iv = 255,
        .lvl = 5,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 6,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 7,
        .species = SPECIES_FEEBAS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Claude[] = {
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_HIDDEN_POWER, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_SOFT_SAND,
        .moves = {MOVE_WATER_PULSE, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Elliot1[] = {
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_YANMA,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_NONE, MOVE_HYPNOSIS, MOVE_WHIRLWIND, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_HIDDEN_POWER, MOVE_EARTHQUAKE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_BARRIER, MOVE_TOXIC, MOVE_MIRROR_COAT},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ICE_BEAM, MOVE_REST, MOVE_SLEEP_TALK},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_LIECHI_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_CRUNCH, MOVE_NONE, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_SCEPTILE,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_LEAF_BLADE, MOVE_TOXIC, MOVE_PROTECT, MOVE_LEECH_SEED},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ned[] = {
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_VENONAT,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SLEEP_POWDER, MOVE_DOUBLE_TEAM, MOVE_BATON_PASS, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_OCTILLERY,
        .heldItem = ITEM_SCOPE_LENS,
        .moves = {MOVE_FOCUS_ENERGY, MOVE_OCTAZOOKA, MOVE_FIRE_BLAST, MOVE_SLUDGE_BOMB},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_LANTURN,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_SURF, MOVE_NONE, MOVE_ICE_BEAM, MOVE_THUNDERBOLT},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_TOXIC, MOVE_NONE, MOVE_ICE_BEAM, MOVE_HYDRO_PUMP},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_HYDRO_PUMP, MOVE_RECOVER, MOVE_THUNDERBOLT},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SLEEP_POWDER, MOVE_PSYCHIC, MOVE_GIGA_DRAIN, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dale[] = {
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_WAILORD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_CROCONAW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_KINGLER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nolan[] = {
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_SURF, MOVE_RAIN_DANCE, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_LANTURN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDERBOLT, MOVE_SURF, MOVE_ICE_BEAM, MOVE_SUBSTITUTE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Barny[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wade[] = {
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_VIBRAVA,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_SLUDGE_BOMB, MOVE_HIDDEN_POWER, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_TANGELA,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_PROTECT, MOVE_TOXIC, MOVE_LEECH_SEED, MOVE_GIGA_DRAIN},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_CRUNCH, MOVE_ICE_BEAM, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_POLIWRATH,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_BULK_UP, MOVE_EARTHQUAKE, MOVE_BRICK_BREAK, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_HIDDEN_POWER, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Carter[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Elliot2[] = {
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Elliot3[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Elliot4[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Elliot5[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ronald[] = {
    {
        .iv = 255,
        .lvl = 19,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 23,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jacob[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_EXPLOSION, MOVE_LIGHT_SCREEN, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SPIKES, MOVE_ROAR, MOVE_DRILL_PECK, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_RAIN_DANCE, MOVE_THUNDER, MOVE_HIDDEN_POWER, MOVE_NONE},
    },
    {
        .ivs = {31, 0, 30, 31, 31, 31},
        .lvl = 60,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_HIDDEN_POWER, MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_SLEEP_POWDER},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_HUNTAIL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_HIDDEN_POWER, MOVE_RAIN_DANCE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_DRAGON_SCALE,
        .moves = {MOVE_RAIN_DANCE, MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Anthony[] = {
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_FIRE_BLAST, MOVE_NONE, MOVE_ROAR},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_YANMA,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_WHIRLWIND, MOVE_TOXIC, MOVE_PROTECT, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_ROAR, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_WHIRLWIND, MOVE_TOXIC, MOVE_REST, MOVE_SLEEP_TALK},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_THUNDERBOLT, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Benjamin1[] = {
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_ROAR, MOVE_DRILL_PECK, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_DUGTRIO,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_EARTHQUAKE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_UMBREON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_PURSUIT, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_BODY_SLAM, MOVE_SELF_DESTRUCT, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_CHANSEY,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_SOFT_BOILED, MOVE_CALM_MIND, MOVE_ICE_BEAM, MOVE_THUNDERBOLT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Benjamin2[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Benjamin3[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Benjamin4[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Benjamin5[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Abigail1[] = {
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_ROAR, MOVE_DRILL_PECK, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_MILTANK,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_PSYCH_UP, MOVE_BODY_SLAM, MOVE_EARTHQUAKE, MOVE_MILK_DRINK},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_DONPHAN,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_MILOTIC,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_RECOVER, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BODY_SLAM, MOVE_SHADOW_BALL, MOVE_REST, MOVE_CURSE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jasmine[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_EXPLOSION, MOVE_NONE, MOVE_LIGHT_SCREEN, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_ROAR, MOVE_DRILL_PECK, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_LARVITAR,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SANDSTORM, MOVE_ANCIENT_POWER, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_CACTURNE,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_SANDSTORM, MOVE_FOCUS_PUNCH, MOVE_NONE, MOVE_LEECH_SEED},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_LIECHI_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Abigail2[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Abigail3[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Abigail4[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Abigail5[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dylan1[] = {
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_LIECHI_BERRY,
        .moves = {MOVE_AGILITY, MOVE_BATON_PASS, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_SCYTHER,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_AERIAL_ACE, MOVE_BATON_PASS, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_MAWILE,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_BATON_PASS, MOVE_HIDDEN_POWER, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_BATON_PASS, MOVE_MEDITATE, MOVE_SHADOW_BALL, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_HUNTAIL,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_BATON_PASS, MOVE_DOUBLE_TEAM, MOVE_DOUBLE_EDGE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_CROSS_CHOP, MOVE_ROCK_SLIDE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dylan2[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dylan3[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dylan4[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dylan5[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Maria1[] = {
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_LIECHI_BERRY,
        .moves = {MOVE_AGILITY, MOVE_BATON_PASS, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_SCIZOR,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_SILVER_WIND, MOVE_BATON_PASS, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_LIECHI_BERRY,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_NONE, MOVE_BATON_PASS, MOVE_BULK_UP},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_ABSOL,
        .heldItem = ITEM_LIECHI_BERRY,
        .moves = {MOVE_BATON_PASS, MOVE_SWORDS_DANCE, MOVE_SHADOW_BALL, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_RAPIDASH,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_SUBSTITUTE, MOVE_BATON_PASS, MOVE_FIRE_BLAST, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_VAPOREON,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_WISH, MOVE_BATON_PASS, MOVE_CURSE, MOVE_IRON_TAIL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Maria2[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Maria3[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Maria4[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Maria5[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Camden[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Demetrius[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_ELECTRIKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isaiah1[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Pablo1[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Chase[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isaiah2[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isaiah3[] = {
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isaiah4[] = {
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isaiah5[] = {
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isobel[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Donny[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Talia[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Katelyn1[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Allison[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Katelyn2[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Katelyn3[] = {
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Katelyn4[] = {
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Katelyn5[] = {
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nicolas1[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nicolas2[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nicolas3[] = {
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nicolas4[] = {
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_BAGON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nicolas5[] = {
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_SHELGON,
        .heldItem = ITEM_DRAGON_FANG,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Aaron[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_BAGON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGON_BREATH, MOVE_HEADBUTT, MOVE_FOCUS_ENERGY, MOVE_EMBER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Perry[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Hugh[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Phil[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jared[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Humberto[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Presley[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_XATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Edwardo[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Colin[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_NATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Robert1[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_SWABLU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Benny[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_XATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Chester[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_TAILLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Robert2[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_NATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_SWABLU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Robert3[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_NATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Robert4[] = {
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_NATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Robert5[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_XATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Alex[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_NATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Beck[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Yasu[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Takashi[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dianne[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SKILL_SWAP, MOVE_EARTHQUAKE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_LANTURN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDERBOLT, MOVE_EARTHQUAKE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jani[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lao1[] = {
    {
        .ivs = {31, 31, 31, 31, 30, 30}, //BUG
        .lvl = 67,
        .species = SPECIES_FORRETRESS,
        .heldItem = ITEM_QUICK_CLAW,
        .moves = {MOVE_SPIKES, MOVE_EXPLOSION, MOVE_PROTECT, MOVE_HIDDEN_POWER},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_ARBOK,
        .ability = 1,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_GLARE, MOVE_REST, MOVE_SLEEP_TALK},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP, MOVE_PAIN_SPLIT, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lung[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PROTECT, MOVE_AERIAL_ACE, MOVE_SUBSTITUTE, MOVE_BATON_PASS},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SHADOW_BALL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lao2[] = {
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_GAS, MOVE_TACKLE, MOVE_SLUDGE, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_GAS, MOVE_TACKLE, MOVE_SLUDGE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_GAS, MOVE_TACKLE, MOVE_SLUDGE, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_SLUDGE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lao3[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_GAS, MOVE_TACKLE, MOVE_SLUDGE, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_GAS, MOVE_TACKLE, MOVE_SLUDGE, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_GAS, MOVE_TACKLE, MOVE_SLUDGE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_SLUDGE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lao4[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_GAS, MOVE_TACKLE, MOVE_SLUDGE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_GAS, MOVE_TACKLE, MOVE_SLUDGE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_GAS, MOVE_TACKLE, MOVE_SLUDGE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_SLUDGE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lao5[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_GAS, MOVE_TACKLE, MOVE_SLUDGE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_GAS, MOVE_TACKLE, MOVE_SLUDGE, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_GAS, MOVE_TACKLE, MOVE_SLUDGE, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_SMOKE_BALL,
        .moves = {MOVE_TACKLE, MOVE_SLUDGE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jocelyn[] = {
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_FAKE_OUT,MOVE_BULK_UP,MOVE_BATON_PASS,MOVE_SHADOW_BALL},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FAKE_OUT,MOVE_BULK_UP,MOVE_HI_JUMP_KICK,MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .nature = NATURE_JOLLY,
        .evs = {252, 4, 0, 0, 0, 252},
        .species = SPECIES_LEDIAN,
        .heldItem = ITEM_LIECHI_BERRY,
        .moves = {MOVE_BRICK_BREAK,MOVE_BULK_UP,MOVE_BATON_PASS,MOVE_AGILITY},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_SUPERPOWER,MOVE_ICE_PUNCH,MOVE_THUNDER_PUNCH,MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BULK_UP,MOVE_MACH_PUNCH,MOVE_EARTHQUAKE,MOVE_ROCK_SLIDE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Laura[] = {
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_TYROGUE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cyndy1[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cora[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Paula[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cyndy2[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cyndy3[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cyndy4[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cyndy5[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Madeline1[] = {
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_LEECH_SEED, MOVE_GIGA_DRAIN, MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_TAKE_DOWN, MOVE_EARTHQUAKE, MOVE_SUNNY_DAY},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Clarissa[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Angelica[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_CASTFORM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAIN_DANCE, MOVE_WEATHER_BALL, MOVE_THUNDER, MOVE_WATER_PULSE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Madeline2[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EMBER, MOVE_TACKLE, MOVE_MAGNITUDE, MOVE_SUNNY_DAY},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Madeline3[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EMBER, MOVE_TAKE_DOWN, MOVE_MAGNITUDE, MOVE_SUNNY_DAY},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Madeline4[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEECH_SEED, MOVE_MEGA_DRAIN, MOVE_GRASS_WHISTLE, MOVE_SUNNY_DAY},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_TAKE_DOWN, MOVE_MAGNITUDE, MOVE_SUNNY_DAY},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Madeline5[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEECH_SEED, MOVE_GIGA_DRAIN, MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_TAKE_DOWN, MOVE_EARTHQUAKE, MOVE_SUNNY_DAY},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Beverly[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Imani[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kyla[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Denise[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Beth[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tara[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Missy[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Alice[] = {
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jenny1[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Grace[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tanya[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Sharon[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nikki[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SPHEAL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brenda[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Katie[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SPHEAL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Susie[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kara[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dana[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Sienna[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Debra[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Linda[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kaylee[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_LANTURN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Laurel[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Carlee[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jenny2[] = {
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jenny3[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jenny4[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jenny5[] = {
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Heidi[] = {
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIG, MOVE_SAND_ATTACK, MOVE_POISON_STING, MOVE_SLASH},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_BALTOY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAPID_SPIN, MOVE_MUD_SLAP, MOVE_PSYBEAM, MOVE_ROCK_TOMB},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Becky[] = {
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SAND_ATTACK, MOVE_POISON_STING, MOVE_SLASH, MOVE_DIG},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROLLOUT, MOVE_BUBBLE_BEAM, MOVE_TAIL_WHIP, MOVE_DEFENSE_CURL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Carol[] = {
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nancy[] = {
    {
        .iv = 255,
        .lvl = 68,
        .nature = NATURE_JOLLY,
        .evs = {252, 252, 0, 0, 4, 0},
        .species = SPECIES_AZUMARILL,
        .ability = 1,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_HIDDEN_POWER, MOVE_FOCUS_PUNCH, MOVE_SUBSTITUTE, MOVE_BELLY_DRUM},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Martha[] = {
    {
        .iv = 255,
        .lvl = 23,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 23,
        .species = SPECIES_SWABLU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Diana1[] = {
    {
        .iv = 255,
        .lvl = 19,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 19,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 19,
        .species = SPECIES_SWABLU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cedric[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_WOBBUFFET,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DESTINY_BOND, MOVE_SAFEGUARD, MOVE_COUNTER, MOVE_MIRROR_COAT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Irene[] = {
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Diana2[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_SWABLU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Diana3[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_SWABLU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Diana4[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SWABLU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Diana5[] = {
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_VILEPLUME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_AmyAndLiv1[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_EXPLOSION, MOVE_NONE, MOVE_PROTECT, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_EXPLOSION, MOVE_NONE, MOVE_PROTECT, MOVE_TOXIC},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_SHADOW_BALL, MOVE_RECOVER, MOVE_TOXIC, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_MAWILE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_IRON_DEFENSE, MOVE_BATON_PASS, MOVE_TOXIC, MOVE_PROTECT},
    },
    {
        .ivs = {31, 0, 30, 31, 31, 31},
        .lvl = 55,
        .nature = NATURE_TIMID,
        .evs = {4, 0, 0, 252, 0, 252},
        .species = SPECIES_PLUSLE,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDER, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE},
    },
    {
        .ivs = {31, 0, 31, 30, 31, 31},
        .lvl = 55,
        .species = SPECIES_MINUN,
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_THUNDER, MOVE_HIDDEN_POWER, MOVE_RAIN_DANCE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_AmyAndLiv2[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_PLUSLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_MINUN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GinaAndMia1[] = {
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_NUZLEAF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_NATURE_POWER, MOVE_BULLET_SEED, MOVE_GROWTH, MOVE_SYNTHESIS},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_MEGA_DRAIN, MOVE_FAKE_OUT, MOVE_SYNTHESIS},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_DUSKULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_NIGHT_SHADE, MOVE_DISABLE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGA_DRAIN, MOVE_SUBSTITUTE, MOVE_FOCUS_PUNCH, MOVE_SPORE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MiuAndYuki[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_DUSTOX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_AmyAndLiv3[] = {
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_PLUSLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_MINUN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GinaAndMia2[] = {
    {
        .iv = 255,
        .lvl = 10,
        .species = SPECIES_DUSKULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_NIGHT_SHADE, MOVE_DISABLE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 10,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ABSORB, MOVE_LEECH_SEED, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_AmyAndLiv4[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_PLUSLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_MINUN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_AmyAndLiv5[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_PLUSLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPARK, MOVE_CHARGE, MOVE_FAKE_TEARS, MOVE_HELPING_HAND},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MINUN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPARK, MOVE_CHARGE, MOVE_CHARM, MOVE_HELPING_HAND},
    },
};

static const struct TrainerMonItemCustomMoves sParty_AmyAndLiv6[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_PLUSLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER, MOVE_CHARGE, MOVE_FAKE_TEARS, MOVE_HELPING_HAND},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_MINUN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER, MOVE_CHARGE, MOVE_CHARM, MOVE_HELPING_HAND},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Huey[] = {
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_SWALOT,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_DYNAMIC_PUNCH, MOVE_SHADOW_BALL, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_WING_ATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_CROSS_CHOP, MOVE_ROCK_SLIDE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_SLOWKING,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_PSYCHIC, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_HYDRO_PUMP, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_WALREIN,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Edmond[] = {
    {
        .iv = 255,
        .lvl = 53,
        .nature = NATURE_HASTY,
        .evs = {4, 0, 0, 252, 0, 252},
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_WING_ATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .nature = NATURE_RASH,
        .evs = {4, 0, 0, 252, 0, 252},
        .species = SPECIES_MANTINE,
        .ability = 2,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_WING_ATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .nature = NATURE_NAIVE,
        .evs = {0, 252, 0, 4, 0, 252},
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_HIDDEN_POWER, MOVE_DRAGON_DANCE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ernest1[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dwayne[] = {
    {
        .iv = 255,
        .lvl = 66,
        .nature = NATURE_CAREFUL,
        .evs = {252, 0, 4, 0, 252, 0},
        .species = SPECIES_MARSHTOMP,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_MUDDY_WATER, MOVE_BULK_UP, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .nature = NATURE_NAIVE,
        .evs = {4, 0, 0, 252, 0, 252},
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_WING_ATTACK, MOVE_HYDRO_PUMP, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .nature = NATURE_ADAMANT,
        .evs = {252, 252, 0, 0, 0, 4},
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_MACHO_BRACE,
        .moves = {MOVE_BULK_UP, MOVE_CROSS_CHOP, MOVE_ROCK_SLIDE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .nature = NATURE_NAIVE,
        .evs = {0, 252, 0, 4, 0, 252},
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_SLUDGE_BOMB, MOVE_HYDRO_PUMP, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .nature = NATURE_MODEST,
        .evs = {4, 0, 0, 252, 0, 252},
        .species = SPECIES_LUDICOLO,
        .ability = 1,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_RAIN_DANCE, MOVE_HYDRO_PUMP, MOVE_GIGA_DRAIN, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .nature = NATURE_HASTY,
        .evs = {0, 252, 0, 4, 0, 252},
        .species = SPECIES_MURKROW,
        .heldItem = ITEM_LUCKY_EGG,
        .moves = {MOVE_DRILL_PECK, MOVE_CALM_MIND, MOVE_PURSUIT, MOVE_HIDDEN_POWER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Phillip[] = {
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Leonard[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Duncan[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_SPHEAL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ernest2[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ernest3[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ernest4[] = {
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ernest5[] = {
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Eli[] = {
    {
        .iv = 255,
        .lvl = 23,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Annika[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_FEEBAS,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_FLAIL, MOVE_WATER_PULSE, MOVE_RETURN, MOVE_ATTRACT},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_FEEBAS,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_FLAIL, MOVE_WATER_PULSE, MOVE_RETURN, MOVE_ATTRACT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jazmyn[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_ABSOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jonas[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TOXIC, MOVE_THUNDER, MOVE_SELF_DESTRUCT, MOVE_SLUDGE_BOMB},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kayley[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_CASTFORM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUNNY_DAY, MOVE_WEATHER_BALL, MOVE_FLAMETHROWER, MOVE_SOLAR_BEAM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Auron[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kelvin[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SPHEAL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Marley[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_ROAR, MOVE_THUNDER_WAVE, MOVE_THUNDERBOLT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Reyna[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Hudson[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Conor[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_CHINCHOU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Edwin1[] = {
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_SUDOWOODO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Hector[] = {
    {
        .iv = 255,
        .lvl = 68,
        .nature = NATURE_ADAMANT,
        .evs = {4, 252, 0, 0, 0, 252},
        .species = SPECIES_ZANGOOSE,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_ENDURE, MOVE_FLAIL, MOVE_SHADOW_BALL, MOVE_SWORDS_DANCE},
    },
    {
        .iv = 255,
        .lvl = 68,
        .nature = NATURE_NAUGHTY,
        .evs = {0, 252, 0, 112, 0, 144},
        .species = SPECIES_SEVIPER,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TabithaMossdeep[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Edwin2[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_NUZLEAF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Edwin3[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_NUZLEAF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Edwin4[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_NUZLEAF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Edwin5[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_WallyVR1[] = {
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AERIAL_ACE, MOVE_SAFEGUARD, MOVE_DRAGON_BREATH, MOVE_DRAGON_DANCE},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SING, MOVE_ASSIST, MOVE_CHARM, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_LEECH_SEED, MOVE_GIGA_DRAIN, MOVE_TOXIC},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUPERSONIC, MOVE_THUNDERBOLT, MOVE_TRI_ATTACK, MOVE_SCREECH},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DOUBLE_TEAM, MOVE_CALM_MIND, MOVE_PSYCHIC, MOVE_FUTURE_SIGHT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanRoute103Mudkip[] = {
    {
        .iv = 255,
        .lvl = 5,
        .species = SPECIES_TREECKO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanRoute110Mudkip[] = {
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_EXPLOSION, MOVE_ICE_BEAM, MOVE_SURF},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_ICE_BEAM, MOVE_HYDRO_PUMP, MOVE_REST, MOVE_SLEEP_TALK},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_PROTECT, MOVE_TOXIC, MOVE_NONE, MOVE_SELF_DESTRUCT},
    },
    {
        .ivs = {31, 0, 30, 31, 31, 31},
        .lvl = 60,
        .species = SPECIES_SCEPTILE,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_LEAF_BLADE, MOVE_LEECH_SEED, MOVE_THUNDER_PUNCH, MOVE_HIDDEN_POWER},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_PSYCHIC, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_PILOSWINE,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ICE_BEAM, MOVE_TOXIC, MOVE_ROAR},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanRoute119Mudkip[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_GROVYLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanRoute103Treecko[] = {
    {
        .iv = 255,
        .lvl = 5,
        .species = SPECIES_TORCHIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanRoute110Treecko[] = {
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_EXPLOSION, MOVE_ICE_BEAM, MOVE_SURF},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_ICE_BEAM, MOVE_HYDRO_PUMP, MOVE_REST, MOVE_SLEEP_TALK},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_RAIN_DANCE, MOVE_HYDRO_PUMP, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_ENDURE, MOVE_REVERSAL, MOVE_NONE, MOVE_THUNDER_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_PSYCHIC, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_PILOSWINE,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ICE_BEAM, MOVE_TOXIC, MOVE_ROAR},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanRoute119Treecko[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_COMBUSKEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanRoute103Torchic[] = {
    {
        .iv = 255,
        .lvl = 5,
        .species = SPECIES_MUDKIP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanRoute110Torchic[] = {
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_EXPLOSION, MOVE_ICE_BEAM, MOVE_SURF},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_RAIN_DANCE, MOVE_HYDRO_PUMP, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_PROTECT, MOVE_TOXIC, MOVE_NONE, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_SWAMPERT,
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_EARTHQUAKE, MOVE_SURF, MOVE_ICE_BEAM, MOVE_ROAR},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_PSYCHIC, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_PILOSWINE,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ICE_BEAM, MOVE_TOXIC, MOVE_ROAR},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanRoute119Torchic[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_MARSHTOMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayRoute103Mudkip[] = {
    {
        .iv = 255,
        .lvl = 5,
        .species = SPECIES_TREECKO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayRoute110Mudkip[] = {
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_EXPLOSION, MOVE_ICE_BEAM, MOVE_SURF},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_ICE_BEAM, MOVE_HYDRO_PUMP, MOVE_REST, MOVE_SLEEP_TALK},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_PROTECT, MOVE_TOXIC, MOVE_NONE, MOVE_SELF_DESTRUCT},
    },
    {
        .ivs = {31, 0, 30, 31, 31, 31},
        .lvl = 60,
        .species = SPECIES_SCEPTILE,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_LEAF_BLADE, MOVE_LEECH_SEED, MOVE_THUNDER_PUNCH, MOVE_HIDDEN_POWER},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_JYNX,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_LOVELY_KISS, MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_STEELIX,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROAR, MOVE_REST, MOVE_TOXIC},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayRoute119Mudkip[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_GROVYLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayRoute103Treecko[] = {
    {
        .iv = 255,
        .lvl = 5,
        .species = SPECIES_TORCHIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayRoute110Treecko[] = {
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_EXPLOSION, MOVE_ICE_BEAM, MOVE_SURF},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_ICE_BEAM, MOVE_HYDRO_PUMP, MOVE_REST, MOVE_SLEEP_TALK},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_RAIN_DANCE, MOVE_HYDRO_PUMP, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_ENDURE, MOVE_REVERSAL, MOVE_NONE, MOVE_THUNDER_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_JYNX,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_LOVELY_KISS, MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_STEELIX,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROAR, MOVE_REST, MOVE_TOXIC},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayRoute119Treecko[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_COMBUSKEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayRoute103Torchic[] = {
    {
        .iv = 255,
        .lvl = 5,
        .species = SPECIES_MUDKIP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayRoute110Torchic[] = {
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_EXPLOSION, MOVE_ICE_BEAM, MOVE_SURF},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_RAIN_DANCE, MOVE_HYDRO_PUMP, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_PROTECT, MOVE_TOXIC, MOVE_NONE, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_SWAMPERT,
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_EARTHQUAKE, MOVE_SURF, MOVE_ICE_BEAM, MOVE_ROAR},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_JYNX,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_LOVELY_KISS, MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_STEELIX,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROAR, MOVE_REST, MOVE_TOXIC},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayRoute119Torchic[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_MARSHTOMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isaac1[] = {
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_WHISMUR,
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_BLIZZARD, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_ARON,
        .heldItem = ITEM_METAL_COAT,
        .moves = {MOVE_IRON_TAIL, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_BITE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_TAILLOW,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_SKY_ATTACK, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_CROSS_CHOP, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Davis[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_PINSIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Mitchell[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_LUNATONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXPLOSION, MOVE_REFLECT, MOVE_LIGHT_SCREEN, MOVE_PSYCHIC},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_SOLROCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXPLOSION, MOVE_REFLECT, MOVE_LIGHT_SCREEN, MOVE_SHADOW_BALL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isaac2[] = {
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_ARON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isaac3[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_ARON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isaac4[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_ARON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isaac5[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_LAIRON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lydia1[] = {
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_POISON_BARB,
        .moves = {MOVE_SPIKES, MOVE_SLUDGE_BOMB, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_SPORE, MOVE_DOUBLE_EDGE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_SKY_ATTACK, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_BRICK_BREAK, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_SHADOW_BALL, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_HORN_DRILL, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Halle[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_ABSOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Garrison[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lydia2[] = {
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lydia3[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lydia4[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lydia5[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jackson1[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lorenzo[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_SEEDOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_NUZLEAF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Sebastian[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_CACTURNE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jackson2[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jackson3[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jackson4[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jackson5[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_KECLEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Catherine1[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jenna[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_LOTAD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_NUZLEAF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Sophia[] = {
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_SWABLU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Catherine2[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Catherine3[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Catherine4[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Catherine5[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_BELLOSSOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Julio[] = {
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntSeafloorCavern5[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntUnused[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMtPyre4[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntJaggedPass[] = {
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Marc[] = {
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_ARMALDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_LUNATONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brenden[] = {
    {
        .ivs = {31, 31, 30, 31, 30, 31},
        .lvl = 77,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BELLY_DRUM, MOVE_HIDDEN_POWER, MOVE_HYPNOSIS, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_REST, MOVE_CROSS_CHOP, MOVE_ROCK_SLIDE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_POLIWRATH,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_BULK_UP, MOVE_BRICK_BREAK, MOVE_HYDRO_PUMP},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lilith[] = {
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_COMBUSKEN,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_QUICK_ATTACK, MOVE_SWORDS_DANCE, MOVE_MIRROR_MOVE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_BULK_UP, MOVE_ROCK_SLIDE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_MEGAHORN, MOVE_ROCK_SLIDE, MOVE_BRICK_BREAK, MOVE_SWORDS_DANCE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cristian[] = {
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_CROSS_CHOP,MOVE_ROCK_SLIDE,MOVE_FAKE_OUT,MOVE_REST},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_REST,MOVE_SLEEP_TALK,MOVE_CROSS_CHOP,MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_BAGON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BRICK_BREAK,MOVE_ROCK_SLIDE,MOVE_DRAGON_DANCE,MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_NIDOKING,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_DYNAMIC_PUNCH,MOVE_FIRE_PUNCH,MOVE_THUNDER_PUNCH,MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_BULK_UP,MOVE_SKY_UPPERCUT,MOVE_ROCK_SLIDE,MOVE_HIDDEN_POWER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Sylvia[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Leonardo[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Athena[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER, MOVE_THUNDER_WAVE, MOVE_QUICK_ATTACK, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SURF, MOVE_THIEF, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Harrison[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMtChimney2[] = {
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Clarence[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Terry[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_GIRAFARIG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nate[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_SPOINK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kathleen[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Clifford[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_GIRAFARIG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Nicholas[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_WOBBUFFET,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntSpaceCenter3[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntSpaceCenter4[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_BALTOY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntSpaceCenter5[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntSpaceCenter6[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntSpaceCenter7[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_BALTOY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Macey[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_NATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanRustboroTreecko[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_FORRETRESS,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_PROTECT, MOVE_EXPLOSION, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_WING_ATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_BULK_UP, MOVE_DOUBLE_KICK, MOVE_BLAZE_KICK, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_RAIN_DANCE, MOVE_BUBBLE_BEAM, MOVE_RAZOR_LEAF, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_ELECTABUZZ,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_HIDDEN_POWER, MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_BANETTE,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SHADOW_BALL, MOVE_TOXIC, MOVE_PROTECT, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanRustboroMudkip[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_FORRETRESS,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_PROTECT, MOVE_EXPLOSION, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_WING_ATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_SCEPTILE,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_LEAF_BLADE, MOVE_PURSUIT, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SELF_DESTRUCT, MOVE_FLAMETHROWER, MOVE_YAWN, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_ELECTABUZZ,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_HIDDEN_POWER, MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_BANETTE,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SHADOW_BALL, MOVE_TOXIC, MOVE_PROTECT, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Paxton[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isabella[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntWeatherInst5[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TabithaMtChimney[] = {
    {
        .iv = 255,
        .lvl = 18,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jonathan[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_KECLEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanRustboroTorchic[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_FORRETRESS,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_PROTECT, MOVE_EXPLOSION, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_RAIN_DANCE, MOVE_BUBBLE_BEAM, MOVE_RAZOR_LEAF, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_SWAMPERT,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_MUDDY_WATER, MOVE_MUD_SHOT, MOVE_ROCK_TOMB, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SELF_DESTRUCT, MOVE_FLAMETHROWER, MOVE_YAWN, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_ELECTABUZZ,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_HIDDEN_POWER, MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_BANETTE,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SHADOW_BALL, MOVE_TOXIC, MOVE_PROTECT, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayRustboroMudkip[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_FORRETRESS,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_PROTECT, MOVE_EXPLOSION, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_WING_ATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_SCEPTILE,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_LEAF_BLADE, MOVE_PURSUIT, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SELF_DESTRUCT, MOVE_FLAMETHROWER, MOVE_YAWN, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_PSYCHIC, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_MISDREAVUS,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SCREECH, MOVE_SHADOW_BALL, MOVE_PSYWAVE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MaxieMagmaHideout[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MaxieMtChimney[] = {
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tiana[] = {
    {
        .iv = 255,
        .lvl = 7,
        .species = SPECIES_PICHU,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_CHARM, MOVE_THUNDER_SHOCK, MOVE_WISH, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 7,
        .species = SPECIES_MAGBY,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_SMOG, MOVE_EMBER, MOVE_THUNDER_PUNCH, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 7,
        .species = SPECIES_AZURILL,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_CHARM, MOVE_BUBBLE, MOVE_HIDDEN_POWER, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 7,
        .species = SPECIES_SNUBBULL,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_CHARM, MOVE_LICK, MOVE_SMELLING_SALT, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 7,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_CHARM, MOVE_ABSORB, MOVE_STUN_SPORE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 11,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_CHARM, MOVE_HEADBUTT, MOVE_PURSUIT, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Haley1[] = {
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_PHANPY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_PONYTA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Janice[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MISDREAVUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_JYNX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Vivi[] = {
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Haley2[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Haley3[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Haley4[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Haley5[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Sally[] = {
    {
        .iv = 255,
        .lvl = 16,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Robin[] = {
    {
        .iv = 255,
        .lvl = 14,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 14,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 14,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Andrea[] = {
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Crissy[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Rick[] = {
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_SILCOON,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_HARDEN, MOVE_POISON_STING, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_METAPOD,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_HARDEN, MOVE_TACKLE, MOVE_STRING_SHOT, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_CASCOON,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_HARDEN, MOVE_POISON_STING, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_KAKUNA,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_HARDEN, MOVE_POISON_STING, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 10,
        .species = SPECIES_VENONAT,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SIGNAL_BEAM, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 12,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lyle[] = {
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SILVER_WIND, MOVE_GUST, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_DUSTOX,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SILVER_WIND, MOVE_CONFUSION, MOVE_NONE,MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_VENONAT,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SILVER_WIND, MOVE_SLUDGE_BOMB, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_PARAS,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SPORE, MOVE_LEECH_LIFE, MOVE_HIDDEN_POWER, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SLEEP_POWDER, MOVE_GUST, MOVE_SILVER_WIND, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_BEEDRILL,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_TWINEEDLE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jose[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_DUSTOX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_SHEDINJA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_VIBRAVA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Doug[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_NINCADA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Greg[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_VOLBEAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_ILLUMISE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kent[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_James1[] = {
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_PINECO,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SELF_DESTRUCT, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_DUSTOX,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SILVER_WIND, MOVE_GUST, MOVE_CONFUSION, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 21,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_HIDDEN_POWER, MOVE_BUBBLE_BEAM, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_SCYTHER,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SILVER_WIND, MOVE_QUICK_ATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_SCIZOR,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SILVER_WIND, MOVE_QUICK_ATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SILVER_WIND, MOVE_SWORDS_DANCE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_James2[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_James3[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_DUSTOX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_James4[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_DUSTOX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_James5[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SURSKIT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_DUSTOX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brice[] = {
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Trent1[] = {
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lenny[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_NOSEPASS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_SANDSTORM, MOVE_LOCK_ON, MOVE_ZAP_CANNON},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lucas1[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Alan[] = {
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_NOSEPASS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Clark[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_PILOSWINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Eric[] = {
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_BALTOY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lucas2[] = {
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPLASH, MOVE_WATER_GUN, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Mike1[] = {
    {
        .iv = 255,
        .lvl = 10,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GUST, MOVE_GROWL, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 10,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_SCARY_FACE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Mike2[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_GLALIE,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_EXPLOSION, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_PURSUIT, MOVE_SHADOW_BALL, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROAR, MOVE_NONE, MOVE_NONE, MOVE_EXPLOSION},
    },
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_METANG,
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_PURSUIT, MOVE_EXPLOSION, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_STEELIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXPLOSION, MOVE_NONE, MOVE_NONE, MOVE_ROAR},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_REST, MOVE_SLEEP_TALK, MOVE_CROSS_CHOP, MOVE_ROCK_SLIDE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Trent2[] = {
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Trent3[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Trent4[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Trent5[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_DezAndLuke[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaAndJed[] = {
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_KiraAndDan1[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_VOLBEAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_ILLUMISE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_KiraAndDan2[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_VOLBEAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_ILLUMISE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_KiraAndDan3[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_VOLBEAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_ILLUMISE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_KiraAndDan4[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_VOLBEAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_ILLUMISE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_KiraAndDan5[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_VOLBEAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_ILLUMISE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Johanna[] = {
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SPIKES, MOVE_SLUDGE_BOMB, MOVE_GIGA_DRAIN, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_MILOTIC,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_RECOVER, MOVE_TOXIC, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_MEGAHORN, MOVE_HYDRO_PUMP, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_DRAGONAIR,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_IRON_TAIL, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_RAIN_DANCE, MOVE_BLIZZARD, MOVE_HYDRO_PUMP, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Gerald[] = {
    {
        .iv = 255,
        .lvl = 23,
        .species = SPECIES_KECLEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_FURY_SWIPES, MOVE_FAINT_ATTACK, MOVE_BIND},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Vivian[] = {
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_DUSCLOPS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_PUNCH, MOVE_FOCUS_PUNCH, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_ROCK_SLIDE, MOVE_HI_JUMP_KICK, MOVE_MEDITATE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_CHARMANDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DYNAMIC_PUNCH, MOVE_FIRE_PUNCH, MOVE_ANCIENT_POWER, MOVE_DRAGON_DANCE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Danielle[] = {
    {
        .iv = 255,
        .lvl = 23,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BIDE, MOVE_DETECT, MOVE_CONFUSION, MOVE_FIRE_PUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Hideo[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_SELF_DESTRUCT, MOVE_SLUDGE, MOVE_SMOKESCREEN},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_POISON_GAS, MOVE_SLUDGE, MOVE_SMOKESCREEN},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Keigo[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_GAS, MOVE_SELF_DESTRUCT, MOVE_SLUDGE, MOVE_SMOKESCREEN},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SAND_ATTACK, MOVE_DOUBLE_TEAM, MOVE_FURY_CUTTER, MOVE_SWORDS_DANCE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Riley[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_NINCADA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEECH_LIFE, MOVE_FURY_SWIPES, MOVE_MIND_READER, MOVE_DIG},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_SELF_DESTRUCT, MOVE_SLUDGE, MOVE_SMOKESCREEN},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Flint[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_XATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ashley[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_SWABLU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_SWABLU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_SWABLU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_WallyMauville[] = {
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_LEECH_SEED, MOVE_PROTECT, MOVE_TOXIC},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_CALM_MIND, MOVE_BATON_PASS, MOVE_WISH, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_AERIAL_ACE, MOVE_EARTHQUAKE, MOVE_REST},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDERBOLT, MOVE_HIDDEN_POWER, MOVE_TOXIC, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_FISSURE, MOVE_TOXIC, MOVE_PROTECT, MOVE_REST},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_NONE, MOVE_CALM_MIND, MOVE_PSYCHIC, MOVE_THUNDERBOLT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_WallyVR2[] = {
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AERIAL_ACE, MOVE_SAFEGUARD, MOVE_DRAGON_BREATH, MOVE_DRAGON_DANCE},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SING, MOVE_ASSIST, MOVE_CHARM, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_LEECH_SEED, MOVE_GIGA_DRAIN, MOVE_TOXIC},
    },
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUPERSONIC, MOVE_THUNDERBOLT, MOVE_TRI_ATTACK, MOVE_SCREECH},
    },
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DOUBLE_TEAM, MOVE_CALM_MIND, MOVE_PSYCHIC, MOVE_FUTURE_SIGHT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_WallyVR3[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AERIAL_ACE, MOVE_SAFEGUARD, MOVE_DRAGON_BREATH, MOVE_DRAGON_DANCE},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SING, MOVE_ASSIST, MOVE_CHARM, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_LEECH_SEED, MOVE_GIGA_DRAIN, MOVE_TOXIC},
    },
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUPERSONIC, MOVE_THUNDERBOLT, MOVE_TRI_ATTACK, MOVE_SCREECH},
    },
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DOUBLE_TEAM, MOVE_CALM_MIND, MOVE_PSYCHIC, MOVE_FUTURE_SIGHT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_WallyVR4[] = {
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AERIAL_ACE, MOVE_SAFEGUARD, MOVE_DRAGON_BREATH, MOVE_DRAGON_DANCE},
    },
    {
        .iv = 255,
        .lvl = 52,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SING, MOVE_ASSIST, MOVE_CHARM, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_LEECH_SEED, MOVE_GIGA_DRAIN, MOVE_TOXIC},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUPERSONIC, MOVE_THUNDERBOLT, MOVE_TRI_ATTACK, MOVE_SCREECH},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DOUBLE_TEAM, MOVE_CALM_MIND, MOVE_PSYCHIC, MOVE_FUTURE_SIGHT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_WallyVR5[] = {
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AERIAL_ACE, MOVE_SAFEGUARD, MOVE_DRAGON_BREATH, MOVE_DRAGON_DANCE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SING, MOVE_ASSIST, MOVE_CHARM, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_LEECH_SEED, MOVE_GIGA_DRAIN, MOVE_TOXIC},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUPERSONIC, MOVE_THUNDERBOLT, MOVE_TRI_ATTACK, MOVE_SCREECH},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DOUBLE_TEAM, MOVE_CALM_MIND, MOVE_PSYCHIC, MOVE_FUTURE_SIGHT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanLilycoveMudkip[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_GROVYLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanLilycoveTreecko[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_COMBUSKEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanLilycoveTorchic[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_MARSHTOMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayLilycoveMudkip[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_GROVYLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayLilycoveTreecko[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_COMBUSKEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayLilycoveTorchic[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_MARSHTOMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jonah[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Henry[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Roger[] = {
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Alexa[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Ruben[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_NOSEPASS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Koji1[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wayne[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Aidan[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Reed[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SPHEAL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tisha[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_CHINCHOU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ToriAndTia[] = {
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_SPINDA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_SPINDA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_KimAndIris[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_SWABLU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SING, MOVE_FURY_ATTACK, MOVE_SAFEGUARD, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_TAKE_DOWN, MOVE_REST, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TyraAndIvy[] = {
    {
        .iv = 255,
        .lvl = 68,
        .nature = NATURE_TIMID,
        .evs = {252, 0, 0, 0, 4, 252},
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PROTECT, MOVE_STUN_SPORE, MOVE_SUBSTITUTE, MOVE_LEECH_SEED},
    },
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_GOLEM,
        .ability = 0,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_DOUBLE_EDGE, MOVE_HIDDEN_POWER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MelAndPaul[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_DUSTOX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GUST, MOVE_PSYBEAM, MOVE_TOXIC, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GUST, MOVE_MEGA_DRAIN, MOVE_ATTRACT, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_JohnAndJay1[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FIRE_PUNCH, MOVE_PSYCH_UP, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FOCUS_PUNCH, MOVE_ROCK_TOMB, MOVE_REST, MOVE_BELLY_DRUM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_JohnAndJay2[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FIRE_PUNCH, MOVE_PSYCH_UP, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FOCUS_PUNCH, MOVE_ROCK_TOMB, MOVE_REST, MOVE_BELLY_DRUM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_JohnAndJay3[] = {
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FIRE_PUNCH, MOVE_PSYCH_UP, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FOCUS_PUNCH, MOVE_ROCK_TOMB, MOVE_REST, MOVE_BELLY_DRUM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_JohnAndJay4[] = {
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FIRE_PUNCH, MOVE_PSYCH_UP, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FOCUS_PUNCH, MOVE_ROCK_TOMB, MOVE_REST, MOVE_BELLY_DRUM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_JohnAndJay5[] = {
    {
        .iv = 255,
        .lvl = 52,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FIRE_PUNCH, MOVE_PSYCH_UP, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 52,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FOCUS_PUNCH, MOVE_ROCK_TOMB, MOVE_REST, MOVE_BELLY_DRUM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ReliAndIan[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LilaAndRoy1[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_CHINCHOU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LilaAndRoy2[] = {
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_CHINCHOU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LilaAndRoy3[] = {
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_LANTURN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LilaAndRoy4[] = {
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_LANTURN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LilaAndRoy5[] = {
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_LANTURN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LisaAndRay[] = {
    {
        .iv = 255,
        .lvl = 27,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Chris[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_FEEBAS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 23,
        .species = SPECIES_CARVANHA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dawson[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_NUZLEAF,
        .heldItem = ITEM_LEAF_STONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_MACHO_BRACE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Sarah[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_WATER_STONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_AMULET_COIN,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Darian[] = {
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_QWILFISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_GUN, MOVE_SLUDGE_BOMB, MOVE_HAZE, MOVE_THUNDER_WAVE},
    },
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_HIDDEN_POWER, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Hailey[] = {
    {
        .iv = 255,
        .lvl = 66,
        .nature = NATURE_CAREFUL,
        .evs = {252, 0, 0, 0, 252, 4},
        .species = SPECIES_CUBONE,
        .ability = 2,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DIG, MOVE_TOXIC, MOVE_PROTECT, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .nature = NATURE_JOLLY,
        .evs = {4, 252, 0, 0, 0, 252},
        .species = SPECIES_AZUMARILL,
        .ability = 2,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_SECRET_POWER, MOVE_BELLY_DRUM, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .nature = NATURE_NAIVE,
        .evs = {0, 4, 0, 252, 0, 252},
        .species = SPECIES_MASQUERAIN,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_HYDRO_PUMP, MOVE_AERIAL_ACE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Chandler[] = {
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_SHUCKLE,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_PROTECT, MOVE_TOXIC, MOVE_ENCORE, MOVE_NONE},
    },
    {
        .ivs = {31, 30, 30, 31, 31, 31},
        .lvl = 54,
        .species = SPECIES_TANGELA,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_HIDDEN_POWER, MOVE_RAIN_DANCE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SURF, MOVE_SLUDGE_BOMB, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kaleb[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SLEEP_TALK, MOVE_NONE, MOVE_NONE, MOVE_EXPLOSION},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_MINUN,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDER, MOVE_HIDDEN_POWER, MOVE_HELPING_HAND, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_PLUSLE,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDER, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Joseph[] = {
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_EXPLOUD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Alyssa[] = {
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Marcos[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXPLOSION, MOVE_SELF_DESTRUCT, MOVE_PROTECT, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_VOLBEAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAIL_GLOW, MOVE_BATON_PASS, MOVE_THUNDERBOLT, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_MR_MIME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_CALM_MIND},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Rhett[] = {
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_AGGRON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FOCUS_PUNCH, MOVE_IRON_TAIL, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 74,
        .species = SPECIES_SENTRET,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FOLLOW_ME, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BELLY_DRUM, MOVE_CROSS_CHOP, MOVE_REST, MOVE_HIDDEN_POWER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tyron[] = {
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_SOFT_SAND,
        .moves = {MOVE_SWORDS_DANCE, MOVE_EARTHQUAKE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_LIECHI_BERRY,
        .moves = {MOVE_SUBSTITUTE, MOVE_REVERSAL, MOVE_QUICK_ATTACK, MOVE_SHADOW_BALL},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_WISH, MOVE_THUNDER_WAVE, MOVE_SUBSTITUTE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Celina[] = {
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SPIKES, MOVE_SYNTHESIS, MOVE_GIGA_DRAIN, MOVE_AROMATHERAPY},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_MEGAHORN, MOVE_SUBSTITUTE, MOVE_FOCUS_PUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Bianca[] = {
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_QUICK_CLAW,
        .moves = {MOVE_SPORE, MOVE_SKY_UPPERCUT, MOVE_MACH_PUNCH, MOVE_FOCUS_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_PETAYA_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_EXPLOSION, MOVE_SUBSTITUTE, MOVE_TOXIC},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_PARASECT,
        .heldItem = ITEM_QUICK_CLAW,
        .moves = {MOVE_SPORE, MOVE_SWORDS_DANCE, MOVE_HIDDEN_POWER, MOVE_GIGA_DRAIN},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Hayden[] = {
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_FIRE_BLAST, MOVE_TOXIC, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_SHARPEDO,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_CRUNCH, MOVE_SURF, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_QUICK_CLAW,
        .moves = {MOVE_FLAMETHROWER, MOVE_ROCK_TOMB, MOVE_SELF_DESTRUCT, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Sophie[] = {
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Coby[] = {
    {
        .iv = 255,
        .lvl = 67,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lawrence[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wyatt[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_AGGRON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_STEELIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Angelina[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kai[] = {
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Charlotte[] = {
    {
        .iv = 255,
        .lvl = 69,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Deandre[] = {
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SUNNY_DAY, MOVE_TOXIC, MOVE_PROTECT, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_AGGRON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_ROCK_SLIDE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_THUNDERBOLT, MOVE_HIDDEN_POWER, MOVE_CRUNCH, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout1[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout2[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout3[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout4[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_BALTOY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout5[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_BALTOY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout6[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout7[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout8[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout9[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout10[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout11[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_BALTOY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout12[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout13[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout14[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout15[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GruntMagmaHideout16[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_BALTOY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TabithaMagmaHideout[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Darcy[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MaxieMossdeep[] = {
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Pete[] = {
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Isabelle[] = {
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Andres1[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Josue[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_TAILLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Camron[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cory1[] = {
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Carolina[] = {
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 24,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Elijah[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Celia[] = {
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Bryan[] = {
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Branden[] = {
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_TAILLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 22,
        .species = SPECIES_NUZLEAF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Bryant[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Shayla[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kyra[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jaiden[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_GULPIN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Alix[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_KIRLIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Helene[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Marlene[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_GRUMPIG,
        .heldItem = ITEM_BIG_PEARL,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Devan[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_DONPHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Johnson[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_JUMPLUFF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Melina[] = {
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_TOGETIC,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_FOLLOW_ME, MOVE_WISH, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_FOLLOW_ME, MOVE_DOUBLE_TEAM, MOVE_THUNDERBOLT, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_DRILL_PECK, MOVE_FLAIL, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brandi[] = {
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_KINGS_ROCK,
        .moves = {MOVE_CALM_MIND, MOVE_PSYCHIC, MOVE_ICY_WIND, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_DEWGONG,
        .heldItem = ITEM_KINGS_ROCK,
        .moves = {MOVE_SURF, MOVE_BLIZZARD, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_BAGON,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_ROCK_SLIDE, MOVE_TWISTER, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Aisha[] = {
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_BULK_UP, MOVE_HI_JUMP_KICK, MOVE_ROCK_SLIDE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_DONPHAN,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_LARVITAR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Makayla[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_ROSELIA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Fabian[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Dayton[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Rachel[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Leonel[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER, MOVE_QUICK_ATTACK, MOVE_THUNDER_WAVE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Callie[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cale[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_DUSTOX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_BEAUTIFLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Myles[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_ELECTRIKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Pat[] = {
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_POOCHYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_SHROOMISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_ELECTRIKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 25,
        .species = SPECIES_GULPIN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cristin1[] = {
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 29,
        .species = SPECIES_VIGOROTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayRustboroTreecko[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_FORRETRESS,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_PROTECT, MOVE_EXPLOSION, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_WING_ATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_BULK_UP, MOVE_DOUBLE_KICK, MOVE_BLAZE_KICK, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_RAIN_DANCE, MOVE_BUBBLE_BEAM, MOVE_RAZOR_LEAF, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_PSYCHIC, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_MISDREAVUS,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_TOXIC, MOVE_PROTECT, MOVE_CALM_MIND, MOVE_THUNDERBOLT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayRustboroTorchic[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_FORRETRESS,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_PROTECT, MOVE_EXPLOSION, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_RAIN_DANCE, MOVE_BUBBLE_BEAM, MOVE_RAZOR_LEAF, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_SWAMPERT,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_MUDDY_WATER, MOVE_MUD_SHOT, MOVE_ROCK_TOMB, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SELF_DESTRUCT, MOVE_FLAMETHROWER, MOVE_YAWN, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_PSYCHIC, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_MISDREAVUS,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_TOXIC, MOVE_PROTECT, MOVE_CALM_MIND, MOVE_THUNDERBOLT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Roxanne2[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PROTECT, MOVE_ROLLOUT, MOVE_MAGNITUDE, MOVE_EXPLOSION},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_KABUTO,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_ICE_BEAM, MOVE_SURF, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_IRON_TAIL, MOVE_EXPLOSION, MOVE_ROAR, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_NOSEPASS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DOUBLE_TEAM, MOVE_EXPLOSION, MOVE_PROTECT, MOVE_ROCK_SLIDE},
        .ball = ITEM_ULTRA_BALL,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Roxanne3[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_OMANYTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PROTECT, MOVE_ICE_BEAM, MOVE_ROCK_SLIDE, MOVE_SURF},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PROTECT, MOVE_ROLLOUT, MOVE_MAGNITUDE, MOVE_EXPLOSION},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_KABUTOPS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_ICE_BEAM, MOVE_SURF, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_IRON_TAIL, MOVE_EXPLOSION, MOVE_ROAR, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_NOSEPASS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DOUBLE_TEAM, MOVE_EXPLOSION, MOVE_PROTECT, MOVE_ROCK_SLIDE},
        .ball = ITEM_ULTRA_BALL,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Roxanne4[] = {
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_OMASTAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PROTECT, MOVE_ICE_BEAM, MOVE_ROCK_SLIDE, MOVE_SURF},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PROTECT, MOVE_ROLLOUT, MOVE_EARTHQUAKE, MOVE_EXPLOSION},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_KABUTOPS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_ICE_BEAM, MOVE_SURF, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_IRON_TAIL, MOVE_EXPLOSION, MOVE_ROAR, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_NOSEPASS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DOUBLE_TEAM, MOVE_EXPLOSION, MOVE_PROTECT, MOVE_ROCK_SLIDE},
        .ball = ITEM_ULTRA_BALL,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Roxanne5[] = {
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_AERODACTYL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_HYPER_BEAM, MOVE_SUPERSONIC, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FOCUS_PUNCH, MOVE_ROLLOUT, MOVE_EARTHQUAKE, MOVE_EXPLOSION},
    },
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_OMASTAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PROTECT, MOVE_ICE_BEAM, MOVE_ROCK_SLIDE, MOVE_SURF},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_KABUTOPS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_ICE_BEAM, MOVE_SURF, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_STEELIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_IRON_TAIL, MOVE_EXPLOSION, MOVE_ROAR, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 52,
        .species = SPECIES_NOSEPASS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DOUBLE_TEAM, MOVE_EXPLOSION, MOVE_PROTECT, MOVE_ROCK_SLIDE},
        .ball = ITEM_ULTRA_BALL,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brawly2[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_KARATE_CHOP, MOVE_ROCK_SLIDE, MOVE_FOCUS_PUNCH, MOVE_BULK_UP},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MEDITITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_LIGHT_SCREEN, MOVE_REFLECT, MOVE_FOCUS_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PURSUIT, MOVE_COUNTER, MOVE_PROTECT, MOVE_TRIPLE_KICK},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FAKE_OUT, MOVE_FOCUS_PUNCH, MOVE_BELLY_DRUM, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brawly3[] = {
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_KARATE_CHOP, MOVE_ROCK_SLIDE, MOVE_FOCUS_PUNCH, MOVE_BULK_UP},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_LIGHT_SCREEN, MOVE_REFLECT, MOVE_FOCUS_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PURSUIT, MOVE_COUNTER, MOVE_PROTECT, MOVE_TRIPLE_KICK},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FAKE_OUT, MOVE_FOCUS_PUNCH, MOVE_BELLY_DRUM, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brawly4[] = {
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_PROTECT, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_KARATE_CHOP, MOVE_ROCK_SLIDE, MOVE_FOCUS_PUNCH, MOVE_BULK_UP},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FOCUS_PUNCH, MOVE_LIGHT_SCREEN, MOVE_REFLECT, MOVE_PSYCHIC},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PURSUIT, MOVE_COUNTER, MOVE_PROTECT, MOVE_TRIPLE_KICK},
    },
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FAKE_OUT, MOVE_FOCUS_PUNCH, MOVE_BELLY_DRUM, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brawly5[] = {
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGA_KICK, MOVE_FOCUS_PUNCH, MOVE_EARTHQUAKE, MOVE_BULK_UP},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_PROTECT, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_CROSS_CHOP, MOVE_ROCK_SLIDE, MOVE_FOCUS_PUNCH, MOVE_BULK_UP},
    },
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FOCUS_PUNCH, MOVE_LIGHT_SCREEN, MOVE_REFLECT, MOVE_PSYCHIC},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PURSUIT, MOVE_COUNTER, MOVE_PROTECT, MOVE_TRIPLE_KICK},
    },
    {
        .iv = 255,
        .lvl = 52,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FAKE_OUT, MOVE_FOCUS_PUNCH, MOVE_BELLY_DRUM, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wattson2[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_MAREEP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER, MOVE_PROTECT, MOVE_THUNDER_WAVE, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROLLOUT, MOVE_THUNDER, MOVE_EXPLOSION, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUPERSONIC, MOVE_PROTECT, MOVE_THUNDER, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BITE, MOVE_THUNDER_WAVE, MOVE_THUNDER, MOVE_PROTECT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wattson3[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER, MOVE_SLAM, MOVE_RAIN_DANCE, MOVE_SHOCK_WAVE},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_FLAAFFY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER, MOVE_PROTECT, MOVE_THUNDER_WAVE, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROLLOUT, MOVE_THUNDER, MOVE_EXPLOSION, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUPERSONIC, MOVE_PROTECT, MOVE_THUNDER, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BITE, MOVE_THUNDER_WAVE, MOVE_THUNDER, MOVE_PROTECT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wattson4[] = {
    {
        .iv = 255,
        .lvl = 44,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER, MOVE_SLAM, MOVE_RAIN_DANCE, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_AMPHAROS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER, MOVE_PROTECT, MOVE_THUNDER_WAVE, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROLLOUT, MOVE_THUNDER, MOVE_EXPLOSION, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUPERSONIC, MOVE_PROTECT, MOVE_THUNDER, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BITE, MOVE_THUNDER_WAVE, MOVE_THUNDER, MOVE_PROTECT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wattson5[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_ELECTABUZZ,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SWIFT, MOVE_FOCUS_PUNCH, MOVE_THUNDER_PUNCH, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER, MOVE_SLAM, MOVE_RAIN_DANCE, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_AMPHAROS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER, MOVE_PROTECT, MOVE_THUNDER_WAVE, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROLLOUT, MOVE_THUNDER, MOVE_EXPLOSION, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUPERSONIC, MOVE_PROTECT, MOVE_THUNDER, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BITE, MOVE_THUNDER_WAVE, MOVE_THUNDER, MOVE_PROTECT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Flannery2[] = {
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_OVERHEAT, MOVE_ATTRACT, MOVE_LIGHT_SCREEN, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_PONYTA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_ATTRACT, MOVE_SOLAR_BEAM, MOVE_BOUNCE},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_OVERHEAT, MOVE_SUNNY_DAY, MOVE_EARTHQUAKE, MOVE_ATTRACT},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_TORKOAL,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_OVERHEAT, MOVE_SUNNY_DAY, MOVE_EXPLOSION, MOVE_ATTRACT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Flannery3[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HELPING_HAND, MOVE_FLAMETHROWER, MOVE_ROAR, MOVE_SUNNY_DAY},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_OVERHEAT, MOVE_ATTRACT, MOVE_LIGHT_SCREEN, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_PONYTA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_ATTRACT, MOVE_SOLAR_BEAM, MOVE_BOUNCE},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_OVERHEAT, MOVE_SUNNY_DAY, MOVE_EARTHQUAKE, MOVE_ATTRACT},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_TORKOAL,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_OVERHEAT, MOVE_SUNNY_DAY, MOVE_EXPLOSION, MOVE_ATTRACT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Flannery4[] = {
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_HOUNDOUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROAR, MOVE_SOLAR_BEAM, MOVE_TAUNT, MOVE_SUNNY_DAY},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HELPING_HAND, MOVE_FLAMETHROWER, MOVE_SUNNY_DAY, MOVE_ROAR},
    },
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_OVERHEAT, MOVE_ATTRACT, MOVE_LIGHT_SCREEN, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_RAPIDASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_ATTRACT, MOVE_SOLAR_BEAM, MOVE_BOUNCE},
    },
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_OVERHEAT, MOVE_SUNNY_DAY, MOVE_EARTHQUAKE, MOVE_ATTRACT},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_TORKOAL,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_OVERHEAT, MOVE_SUNNY_DAY, MOVE_EXPLOSION, MOVE_ATTRACT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Flannery5[] = {
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HELPING_HAND, MOVE_FLAMETHROWER, MOVE_SUNNY_DAY, MOVE_ROAR},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_MAGCARGO,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_OVERHEAT, MOVE_ATTRACT, MOVE_LIGHT_SCREEN, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_HOUNDOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROAR, MOVE_SOLAR_BEAM, MOVE_TAUNT, MOVE_SUNNY_DAY},
    },
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_RAPIDASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_ATTRACT, MOVE_SOLAR_BEAM, MOVE_BOUNCE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_OVERHEAT, MOVE_SUNNY_DAY, MOVE_EARTHQUAKE, MOVE_ATTRACT},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_TORKOAL,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_OVERHEAT, MOVE_SUNNY_DAY, MOVE_EXPLOSION, MOVE_ATTRACT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Norman2[] = {
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_CHANSEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LIGHT_SCREEN, MOVE_SING, MOVE_SKILL_SWAP, MOVE_FOCUS_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 42,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BLIZZARD, MOVE_SHADOW_BALL, MOVE_DOUBLE_EDGE, MOVE_FIRE_BLAST},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_SPINDA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TEETER_DANCE, MOVE_SKILL_SWAP, MOVE_FACADE, MOVE_HYPNOSIS},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYPER_BEAM, MOVE_FLAMETHROWER, MOVE_THUNDERBOLT, MOVE_SHADOW_BALL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Norman3[] = {
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BLIZZARD, MOVE_SHADOW_BALL, MOVE_DOUBLE_EDGE, MOVE_FIRE_BLAST},
    },
    {
        .iv = 255,
        .lvl = 47,
        .species = SPECIES_CHANSEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LIGHT_SCREEN, MOVE_SING, MOVE_SKILL_SWAP, MOVE_FOCUS_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FAKE_OUT, MOVE_DIZZY_PUNCH, MOVE_ENDURE, MOVE_REVERSAL},
    },
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_SPINDA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TEETER_DANCE, MOVE_SKILL_SWAP, MOVE_FACADE, MOVE_HYPNOSIS},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYPER_BEAM, MOVE_FLAMETHROWER, MOVE_THUNDERBOLT, MOVE_SHADOW_BALL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Norman4[] = {
    {
        .iv = 255,
        .lvl = 52,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BLIZZARD, MOVE_SHADOW_BALL, MOVE_DOUBLE_EDGE, MOVE_FIRE_BLAST},
    },
    {
        .iv = 255,
        .lvl = 52,
        .species = SPECIES_BLISSEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LIGHT_SCREEN, MOVE_SING, MOVE_SKILL_SWAP, MOVE_FOCUS_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FAKE_OUT, MOVE_DIZZY_PUNCH, MOVE_ENDURE, MOVE_REVERSAL},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_SPINDA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TEETER_DANCE, MOVE_SKILL_SWAP, MOVE_FACADE, MOVE_HYPNOSIS},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYPER_BEAM, MOVE_FLAMETHROWER, MOVE_THUNDERBOLT, MOVE_SHADOW_BALL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Norman5[] = {
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BLIZZARD, MOVE_SHADOW_BALL, MOVE_DOUBLE_EDGE, MOVE_FIRE_BLAST},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_BLISSEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PROTECT, MOVE_SING, MOVE_SKILL_SWAP, MOVE_FOCUS_PUNCH},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FAKE_OUT, MOVE_DIZZY_PUNCH, MOVE_ENDURE, MOVE_REVERSAL},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_TAUROS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKE_DOWN, MOVE_PROTECT, MOVE_FIRE_BLAST, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_SPINDA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TEETER_DANCE, MOVE_SKILL_SWAP, MOVE_FACADE, MOVE_HYPNOSIS},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYPER_BEAM, MOVE_FLAMETHROWER, MOVE_THUNDERBOLT, MOVE_SHADOW_BALL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Winona2[] = {
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_DRATINI,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_THUNDER_WAVE, MOVE_THUNDERBOLT, MOVE_PROTECT, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUNNY_DAY, MOVE_AERIAL_ACE, MOVE_SOLAR_BEAM, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SURF, MOVE_SUPERSONIC, MOVE_PROTECT, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WHIRLWIND, MOVE_SPIKES, MOVE_STEEL_WING, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_AERIAL_ACE, MOVE_REST, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Winona3[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_HOOTHOOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_PSYCHIC, MOVE_REFLECT, MOVE_DREAM_EATER},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUNNY_DAY, MOVE_AERIAL_ACE, MOVE_SOLAR_BEAM, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 45,
        .species = SPECIES_DRAGONAIR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_THUNDER_WAVE, MOVE_THUNDERBOLT, MOVE_PROTECT, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SURF, MOVE_SUPERSONIC, MOVE_PROTECT, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WHIRLWIND, MOVE_SPIKES, MOVE_STEEL_WING, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_AERIAL_ACE, MOVE_REST, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Winona4[] = {
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_NOCTOWL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_PSYCHIC, MOVE_REFLECT, MOVE_DREAM_EATER},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUNNY_DAY, MOVE_AERIAL_ACE, MOVE_SOLAR_BEAM, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_DRAGONAIR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_THUNDER_WAVE, MOVE_THUNDERBOLT, MOVE_PROTECT, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SURF, MOVE_SUPERSONIC, MOVE_PROTECT, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WHIRLWIND, MOVE_SPIKES, MOVE_STEEL_WING, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_AERIAL_ACE, MOVE_REST, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Winona5[] = {
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_NOCTOWL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_PSYCHIC, MOVE_REFLECT, MOVE_DREAM_EATER},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUNNY_DAY, MOVE_AERIAL_ACE, MOVE_SOLAR_BEAM, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SURF, MOVE_SUPERSONIC, MOVE_PROTECT, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_DRAGONITE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYPER_BEAM, MOVE_THUNDERBOLT, MOVE_EARTHQUAKE, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WHIRLWIND, MOVE_SPIKES, MOVE_STEEL_WING, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_SKY_ATTACK, MOVE_REST, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TateAndLiza2[] = {
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_YAWN, MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ANCIENT_POWER, MOVE_PSYCHIC, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 49,
        .species = SPECIES_XATU,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_REST, MOVE_CONFUSE_RAY, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_LUNATONE,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_PSYCHIC, MOVE_REST, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_SOLROCK,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_PSYCHIC, MOVE_FLAMETHROWER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TateAndLiza3[] = {
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_DREAM_EATER, MOVE_HEADBUTT, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_YAWN, MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_EXPLOSION, MOVE_PSYCHIC, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 54,
        .species = SPECIES_XATU,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_REST, MOVE_CONFUSE_RAY, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_LUNATONE,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_PSYCHIC, MOVE_REST, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 55,
        .species = SPECIES_SOLROCK,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_PSYCHIC, MOVE_FLAMETHROWER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TateAndLiza4[] = {
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_DREAM_EATER, MOVE_HEADBUTT, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_EXPLOSION, MOVE_PSYCHIC, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_YAWN, MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_XATU,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_REST, MOVE_CONFUSE_RAY, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_LUNATONE,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_PSYCHIC, MOVE_REST, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 60,
        .species = SPECIES_SOLROCK,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_PSYCHIC, MOVE_FLAMETHROWER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TateAndLiza5[] = {
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_DREAM_EATER, MOVE_HEADBUTT, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_EXPLOSION, MOVE_PSYCHIC, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_SLOWKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_YAWN, MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_XATU,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_REST, MOVE_CONFUSE_RAY, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_LUNATONE,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_PSYCHIC, MOVE_REST, MOVE_CALM_MIND},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_SOLROCK,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_PSYCHIC, MOVE_FLAMETHROWER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Juan2[] = {
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_RAIN_DANCE, MOVE_PROTECT, MOVE_HYDRO_PUMP},
    },
    {
        .iv = 255,
        .lvl = 46,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAIN_DANCE, MOVE_WATER_PULSE, MOVE_DOUBLE_TEAM, MOVE_FISSURE},
    },
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_WALREIN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_PULSE, MOVE_BODY_SLAM, MOVE_PROTECT, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 48,
        .species = SPECIES_CRAWDAUNT,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_REST, MOVE_CRABHAMMER, MOVE_TAUNT, MOVE_DOUBLE_TEAM},
    },
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_DOUBLE_TEAM, MOVE_ICE_BEAM, MOVE_REST},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Juan3[] = {
    {
        .iv = 255,
        .lvl = 50,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_RAIN_DANCE, MOVE_PROTECT, MOVE_HYDRO_PUMP},
    },
    {
        .iv = 255,
        .lvl = 51,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAIN_DANCE, MOVE_WATER_PULSE, MOVE_DOUBLE_TEAM, MOVE_FISSURE},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_WALREIN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_PULSE, MOVE_BODY_SLAM, MOVE_PROTECT, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 53,
        .species = SPECIES_CRAWDAUNT,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_REST, MOVE_GUILLOTINE, MOVE_TAUNT, MOVE_DOUBLE_TEAM},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_DOUBLE_TEAM, MOVE_ICE_BEAM, MOVE_REST},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Juan4[] = {
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_LAPRAS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_PERISH_SONG, MOVE_ICE_BEAM, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAIN_DANCE, MOVE_WATER_PULSE, MOVE_DOUBLE_TEAM, MOVE_FISSURE},
    },
    {
        .iv = 255,
        .lvl = 56,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_RAIN_DANCE, MOVE_PROTECT, MOVE_HYDRO_PUMP},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_WALREIN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_PULSE, MOVE_BODY_SLAM, MOVE_PROTECT, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_CRAWDAUNT,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_REST, MOVE_GUILLOTINE, MOVE_TAUNT, MOVE_DOUBLE_TEAM},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_DOUBLE_TEAM, MOVE_ICE_BEAM, MOVE_REST},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Juan5[] = {
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_LAPRAS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_PERISH_SONG, MOVE_ICE_BEAM, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAIN_DANCE, MOVE_WATER_PULSE, MOVE_DOUBLE_TEAM, MOVE_FISSURE},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_POLITOED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_RAIN_DANCE, MOVE_HYDRO_PUMP, MOVE_PERISH_SONG},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_WALREIN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_PULSE, MOVE_BODY_SLAM, MOVE_PROTECT, MOVE_SHEER_COLD},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_CRAWDAUNT,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_REST, MOVE_GUILLOTINE, MOVE_TAUNT, MOVE_DOUBLE_TEAM},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_DOUBLE_TEAM, MOVE_ICE_BEAM, MOVE_REST},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Angelo[] = {
    {
        .iv = 255,
        .lvl = 88,
        .species = SPECIES_PINECO,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_SELF_DESTRUCT, MOVE_EXPLOSION, MOVE_PROTECT},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_VOLBEAT,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_SHOCK_WAVE, MOVE_TAIL_GLOW, MOVE_BATON_PASS, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 58,
        .species = SPECIES_ILLUMISE,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_SHOCK_WAVE, MOVE_GIGA_DRAIN, MOVE_SILVER_WIND, MOVE_WISH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Darius[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Steven[] = {
    {
        .iv = 255,
        .lvl = 77,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TOXIC, MOVE_AERIAL_ACE, MOVE_SPIKES, MOVE_STEEL_WING},
    },
    {
        .iv = 255,
        .lvl = 75,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_REFLECT, MOVE_LIGHT_SCREEN, MOVE_ANCIENT_POWER, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 76,
        .species = SPECIES_AGGRON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER, MOVE_EARTHQUAKE, MOVE_SOLAR_BEAM, MOVE_DRAGON_CLAW},
    },
    {
        .iv = 255,
        .lvl = 76,
        .species = SPECIES_CRADILY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_ANCIENT_POWER, MOVE_INGRAIN, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 255,
        .lvl = 76,
        .species = SPECIES_ARMALDO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_PULSE, MOVE_ANCIENT_POWER, MOVE_AERIAL_ACE, MOVE_SLASH},
    },
    {
        .iv = 255,
        .lvl = 78,
        .species = SPECIES_METAGROSS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_PSYCHIC, MOVE_METEOR_MASH, MOVE_SHADOW_BALL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Anabel[] = {
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_BELDUM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Tucker[] = {
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_BELDUM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Spenser[] = {
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_BELDUM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Greta[] = {
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_BELDUM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Noland[] = {
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_BELDUM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lucy[] = {
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_BELDUM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brandon[] = {
    {
        .iv = 0,
        .lvl = 5,
        .species = SPECIES_BELDUM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Andres2[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Andres3[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_NOSEPASS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Andres4[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_NOSEPASS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Andres5[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_NOSEPASS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cory2[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cory3[] = {
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 32,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cory4[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cory5[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Pablo2[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Pablo3[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_WINGULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Pablo4[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Pablo5[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Koji2[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Koji3[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_MAKUHITA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Koji4[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Koji5[] = {
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 43,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cristin2[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_VIGOROTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cristin3[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_SPINDA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_VIGOROTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cristin4[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_SPINDA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_VIGOROTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Cristin5[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_SPINDA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_EXPLOUD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Fernando2[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_ELECTRIKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_ELECTRIKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Fernando3[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_ELECTRIKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Fernando4[] = {
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 39,
        .species = SPECIES_LOUDRED,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Fernando5[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_EXPLOUD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Sawyer2[] = {
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 26,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Sawyer3[] = {
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 28,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Sawyer4[] = {
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_NUMEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 30,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Sawyer5[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Gabrielle2[] = {
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_ZIGZAGOON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_LOTAD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_SEEDOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 31,
        .species = SPECIES_TAILLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Gabrielle3[] = {
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_SKITTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_NUZLEAF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 33,
        .species = SPECIES_TAILLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Gabrielle4[] = {
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_LOMBRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_NUZLEAF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 35,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Gabrielle5[] = {
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_DELCATTY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_LINOONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 37,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Thalia2[] = {
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 34,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Thalia3[] = {
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 36,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Thalia4[] = {
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_WAILMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 38,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Thalia5[] = {
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_LUVDISC,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_WAILORD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 40,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Mariela[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_CHIMECHO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Alvaro[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_BANETTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Everett[] = {
    {
        .iv = 255,
        .lvl = 41,
        .species = SPECIES_WOBBUFFET,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Red[] = {
    {
        .iv = 255,
        .lvl = 5,
        .species = SPECIES_CHARMANDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Leaf[] = {
    {
        .iv = 255,
        .lvl = 5,
        .species = SPECIES_BULBASAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BrendanLinkPlaceholder[] = {
    {
        .iv = 255,
        .lvl = 5,
        .species = SPECIES_GROUDON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_MayLinkPlaceholder[] = {
    {
        .iv = 255,
        .lvl = 5,
        .species = SPECIES_KYOGRE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_OldaleMagmaGrunt1[] = {
    {
        .iv = 255,
        .lvl = 88,
        .nature = NATURE_JOLLY,
        .evs = {4, 252, 0, 0, 0, 252},
        .species = SPECIES_SLUGMA,
        .heldItem = ITEM_PP_UP,
        .moves = {MOVE_SELF_DESTRUCT, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_OldaleMagmaGrunt2[] = {
    {
        .iv = 255,
        .lvl = 88,
        .nature = NATURE_TIMID,
        .evs = {252, 0, 0, 0, 4, 252},
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_PP_UP,
        .moves = {MOVE_SELF_DESTRUCT, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_OldaleMagmaGrunt3[] = {
    {
        .iv = 255,
        .lvl = 88,
        .nature = NATURE_ADAMANT,
        .evs = {252, 252, 0, 0, 0, 4},
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_PP_UP,
        .moves = {MOVE_SELF_DESTRUCT, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
};

// Kanto/pokeorigin trainer parties - copied from pokeorigin-master

#define DUMMY_TRAINER_MON           \
    {                               \
        .lvl = 5,                   \
        .species = SPECIES_EKANS,   \
    }

#define DUMMY_TRAINER_MON_IV        \
    {                               \
        .iv = 100,                  \
        .lvl = 5,                   \
        .species = SPECIES_EKANS,   \
    }

#define DUMMY_TRAINER_STARMIE       \
    {                               \
        .lvl = 38,                  \
        .species = SPECIES_STARMIE, \
    }

static const struct TrainerMonItemCustomMoves sParty_AquaAdminMatt[] = {

};

static const struct TrainerMonItemCustomMoves sParty_AquaAdminShelly[] = {

};

static const struct TrainerMonItemCustomMoves sParty_AquaGruntF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_AquaGruntM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_AquaLeader[] = {

};

static const struct TrainerMonItemCustomMoves sParty_AromaLadyMiah[] = {
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_BELLOSSOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_BELLOSSOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_AromaLadyNikki[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_WEEPINBELL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_AromaLadyRose[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_SUNKERN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_SUNFLORA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_AromaLadyViolet[] = {
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_BULBASAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_IVYSAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_IVYSAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BattleGirl[] = {

};

static const struct TrainerMonItemCustomMoves sParty_BeautyBridget[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BeautyGrace[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_WIGGLYTUFF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BeautyGrace2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_WIGGLYTUFF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BeautyLauren[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_WEEPINBELL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_WEEPINBELL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BeautyLola[] = {
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BeautyLori[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_EXEGGCUTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BeautyOlivia[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_BULBASAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_IVYSAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BeautySheila[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BeautySheila2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BeautyTamia[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Biker1[] = {

};

static const struct TrainerMonItemCustomMoves sParty_Biker2[] = {

};

static const struct TrainerMonItemCustomMoves sParty_BikerAlex[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerBilly[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerErnest[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE, MOVE_POUND},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerGerald[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerGoon[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ACID_ARMOR, MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerGoon2[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerGoon3[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerHideo[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerIsaac[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerJared[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_POISON_GAS},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerJaren[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerJaren2[] = {
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerJaxon[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerJaxon2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerLao[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerLukas[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerLukas2[] = {
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerMalik[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerNikolas[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPARK, MOVE_SONIC_BOOM, MOVE_SCREECH, MOVE_CHARGE},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPARK, MOVE_SONIC_BOOM, MOVE_SCREECH, MOVE_CHARGE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerRicardo[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE, MOVE_POISON_GAS},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE, MOVE_POISON_GAS},
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE, MOVE_POUND},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerRuben[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerRuben2[] = {
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerVirgil[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerWilliam[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SELF_DESTRUCT, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperBeck[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperBenny[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperBenny2[] = {
    {
        .iv = 60,
        .lvl = 32,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 32,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperBenny3[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperCarter[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperChaz[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperChaz2[] = {
    {
        .iv = 120,
        .lvl = 53,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperChester[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperChester2[] = {
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperChester3[] = {
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperDonald[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_FARFETCHD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperEdwin[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_FARFETCHD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperHarold[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_HOOTHOOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_NOCTOWL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperHarold2[] = {
    {
        .iv = 120,
        .lvl = 53,
        .species = SPECIES_NOCTOWL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_NOCTOWL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperJacob[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperJacob2[] = {
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperJacob3[] = {
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperKeith[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_FARFETCHD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperMarlon[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperMarlon2[] = {
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_DODUO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperMarlon3[] = {
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperMilo[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperMilo2[] = {
    {
        .iv = 120,
        .lvl = 53,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperMitch[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperPerry[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperRamiro[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperReed[] = {
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperRobert[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperRobert2[] = {
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperRobert3[] = {
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperRoger[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperSebastian[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperWilton[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltAaron[] = {
    {
        .iv = 100,
        .lvl = 36,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltAtsushi[] = {
    {
        .iv = 100,
        .lvl = 40,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 40,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltDaisuke[] = {
    {
        .iv = 100,
        .lvl = 43,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 43,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 43,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltHideki[] = {
    {
        .iv = 100,
        .lvl = 32,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 32,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltHitoshi[] = {
    {
        .iv = 100,
        .lvl = 31,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 31,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 31,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltHugh[] = {
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltHugh2[] = {
    {
        .iv = 180,
        .lvl = 50,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 180,
        .lvl = 50,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltHugh3[] = {
    {
        .iv = 220,
        .lvl = 55,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 220,
        .lvl = 55,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltKiyo[] = {
    {
        .iv = 100,
        .lvl = 43,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltKoichi[] = {
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltMike[] = {
    {
        .iv = 100,
        .lvl = 31,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 31,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 31,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltShea[] = {
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltShea2[] = {
    {
        .iv = 180,
        .lvl = 50,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 180,
        .lvl = 50,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltShea3[] = {
    {
        .iv = 220,
        .lvl = 55,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 220,
        .lvl = 55,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltTakashi[] = {
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BoarderF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_BoarderM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_BossGiovanni[] = {
    {
        .iv = 250,
        .lvl = 25,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 250,
        .lvl = 24,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 250,
        .lvl = 29,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BossGiovanni2[] = {
    {
        .iv = 250,
        .lvl = 37,
        .species = SPECIES_NIDORINO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 250,
        .lvl = 35,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 250,
        .lvl = 37,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 250,
        .lvl = 41,
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Brendan[] = {

};

static const struct TrainerMonItemCustomMoves sParty_Brendan2[] = {

};

static const struct TrainerMonItemCustomMoves sParty_Brendan3[] = {

};

static const struct TrainerMonItemCustomMoves sParty_BugCatcher2[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_METAPOD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_CATERPIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_VENONAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcher3[] = {

};

static const struct TrainerMonItemCustomMoves sParty_BugCatcher4[] = {

};

static const struct TrainerMonItemCustomMoves sParty_BugCatcher5[] = {

};

static const struct TrainerMonItemCustomMoves sParty_BugCatcher6[] = {

};

static const struct TrainerMonItemCustomMoves sParty_BugCatcher7[] = {

};

static const struct TrainerMonItemCustomMoves sParty_BugCatcher8[] = {

};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherAnthony[] = {
    {
        .iv = 255,
        .lvl = 14,
        .species = SPECIES_PSYDUCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_GUN, MOVE_CONFUSION, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 14,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_GIGA_DRAIN, MOVE_ACID, MOVE_SLEEP_POWDER, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_PARAS,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_TOXIC, MOVE_SPORE, MOVE_GIGA_DRAIN, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_GUST, MOVE_CONFUSION, MOVE_POISON_POWDER, MOVE_STUN_SPORE},
    },
    {
        .iv = 255,
        .lvl = 16,
        .species = SPECIES_VENONAT,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SIGNAL_BEAM, MOVE_SLUDGE_BOMB, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherBrent[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_BEEDRILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_BEEDRILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherCale[] = {
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_CATERPIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_WEEDLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_METAPOD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_KAKUNA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherCharlie[] = {
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_FARFETCHD,
        .heldItem = ITEM_LIECHI_BERRY,
        .moves = {MOVE_SLASH, MOVE_AERIAL_ACE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 17,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_GIGA_DRAIN, MOVE_ACID, MOVE_SLEEP_POWDER, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 16,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_SLEEP_POWDER, MOVE_GUST, MOVE_CONFUSION, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 16,
        .species = SPECIES_BEEDRILL,
        .heldItem = ITEM_LIECHI_BERRY,
        .moves = {MOVE_FURY_ATTACK, MOVE_SLUDGE_BOMB, MOVE_TWINEEDLE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 17,
        .species = SPECIES_VENONAT,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SIGNAL_BEAM, MOVE_SLUDGE_BOMB, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherColton[] = {
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_CATERPIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_WEEDLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_CATERPIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherColton2[] = {
    {
        .iv = 20,
        .lvl = 19,
        .species = SPECIES_METAPOD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 20,
        .lvl = 19,
        .species = SPECIES_WEEDLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 20,
        .lvl = 19,
        .species = SPECIES_METAPOD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherColton3[] = {
    {
        .iv = 60,
        .lvl = 27,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 27,
        .species = SPECIES_KAKUNA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 27,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherColton4[] = {
    {
        .iv = 120,
        .lvl = 51,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_BEEDRILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 51,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherConner[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_CATERPIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_WEEDLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_VENONAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherDoug[] = {
    {
        .iv = 255,
        .lvl = 13,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GUST, MOVE_QUICK_ATTACK, MOVE_WHIRLWIND, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 14,
        .species = SPECIES_BEEDRILL,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_TWINEEDLE, MOVE_FURY_ATTACK, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 14,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_GUST, MOVE_CONFUSION, MOVE_POISON_POWDER, MOVE_STUN_SPORE},
    },
    {
        .iv = 255,
        .lvl = 15,
        .species = SPECIES_VENONAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SIGNAL_BEAM, MOVE_SLUDGE_BOMB, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherElijah[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherGarret[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherGreg[] = {
    {
        .iv = 0,
        .lvl = 9,
        .species = SPECIES_WEEDLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 9,
        .species = SPECIES_KAKUNA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 9,
        .species = SPECIES_CATERPIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 9,
        .species = SPECIES_METAPOD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherJames[] = {
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_CATERPIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_METAPOD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherJonah[] = {
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_YANMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_BEEDRILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_YANMA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_BEEDRILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherKeigo[] = {
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_WEEDLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_CATERPIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_WEEDLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherKent[] = {
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_WEEDLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_KAKUNA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherRick[] = {
    {
        .iv = 255,
        .lvl = 13,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLEEP_POWDER, MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 14,
        .species = SPECIES_BEEDRILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TWINEEDLE, MOVE_SLUDGE_BOMB, MOVE_FURY_ATTACK, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 14,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GUST, MOVE_CONFUSION, MOVE_POISON_POWDER, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherRobby[] = {
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_CATERPIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_METAPOD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_CATERPIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherSammy[] = {
    {
        .iv = 255,
        .lvl = 17,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_AERIAL_ACE, MOVE_FURY_ATTACK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 17,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_SLEEP_POWDER, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 18,
        .species = SPECIES_PARAS,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_HIDDEN_POWER, MOVE_SPORE, MOVE_GIGA_DRAIN, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 19,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_GUST, MOVE_CONFUSION, MOVE_SLEEP_POWDER, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 19,
        .species = SPECIES_BEEDRILL,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_TWINEEDLE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 20,
        .species = SPECIES_SCYTHER,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_SILVER_WIND, MOVE_QUICK_ATTACK, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugCatcherVance[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_VENONAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_VENOMOTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BugManiac[] = {

};

static const struct TrainerMonItemCustomMoves sParty_Burglar1[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Burglar2[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Burglar3[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_CHARMANDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_PONYTA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Burglar4[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_CHARMANDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_CHARMELEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BurglarArnie[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_CHARMANDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_CHARMELEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BurglarDusty[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BurglarLewis[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_PONYTA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BurglarQuinn[] = {
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BurglarRamon[] = {
    {
        .iv = 0,
        .lvl = 41,
        .species = SPECIES_PONYTA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BurglarSimon[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Camper2[] = {

};

static const struct TrainerMonItemCustomMoves sParty_CamperBryce[] = {
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_NIDORINO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperChris[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_CHARMANDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperChris2[] = {
    {
        .iv = 40,
        .lvl = 24,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 24,
        .species = SPECIES_CHARMANDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperChris3[] = {
    {
        .iv = 60,
        .lvl = 29,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 29,
        .species = SPECIES_CHARMELEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperChris4[] = {
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_CHARMELEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperDrew[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperEthan[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperFlint[] = {
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperJeff[] = {
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperJeff2[] = {
    {
        .iv = 20,
        .lvl = 21,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 20,
        .lvl = 21,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperJeff3[] = {
    {
        .iv = 60,
        .lvl = 29,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 29,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperJeff4[] = {
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperJustin[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_NIDORAN_M,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_NIDORINO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperLiam[] = {
    {
        .iv = 255,
        .lvl = 30,
        .nature = NATURE_HASTY,
        .evs = {0, 4, 0, 252, 0, 252},
        .species = SPECIES_OMANYTE,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_WATERFALL, MOVE_SPIKES, MOVE_TOXIC, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 30,
        .nature = NATURE_ADAMANT,
        .evs = {252, 252, 0, 0, 4, 0},
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_DIG, MOVE_ROCK_BLAST, MOVE_TOXIC, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 30,
        .nature = NATURE_ADAMANT,
        .evs = {252, 252, 0, 0, 4, 0},
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DIG, MOVE_ROCK_BLAST, MOVE_TOXIC, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 30,
        .nature = NATURE_LONELY,
        .evs = {0, 252, 0, 4, 0, 252},
        .species = SPECIES_KABUTO,
        .heldItem = ITEM_SALAC_BERRY,
        .moves = {MOVE_DIG, MOVE_ANCIENT_POWER, MOVE_WATERFALL, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 27,
        .nature = NATURE_ADAMANT,
        .evs = {0, 252, 4, 0, 0, 252},
        .species = SPECIES_DUGTRIO,
        .heldItem = ITEM_SOFT_SAND,
        .moves = {MOVE_DIG, MOVE_ROCK_TOMB, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 29,
        .nature = NATURE_JOLLY,
        .evs = {0, 252, 0, 0, 4, 252},
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_LIECHI_BERRY,
        .moves = {MOVE_DIG, MOVE_ROCK_TOMB, MOVE_SLASH, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperRicky[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_SQUIRTLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperRicky2[] = {
    {
        .iv = 20,
        .lvl = 22,
        .species = SPECIES_SQUIRTLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperRicky3[] = {
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_WARTORTLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperRicky4[] = {
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_WARTORTLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperRiley[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_PINSIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CamperShane[] = {
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChampionFirstBulbasaur[] = {
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AERIAL_ACE, MOVE_FEATHER_DANCE, MOVE_SAND_ATTACK, MOVE_WHIRLWIND},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURE_SIGHT, MOVE_RECOVER, MOVE_REFLECT},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKE_DOWN, MOVE_EARTHQUAKE, MOVE_ROCK_TOMB, MOVE_SCARY_FACE},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_DRAGON_RAGE, MOVE_BITE, MOVE_THRASH},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXTREME_SPEED, MOVE_FLAMETHROWER, MOVE_ROAR, MOVE_BITE},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_VENUSAUR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SYNTHESIS, MOVE_SUNNY_DAY, MOVE_GROWTH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChampionFirstCharmander[] = {
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AERIAL_ACE, MOVE_FEATHER_DANCE, MOVE_SAND_ATTACK, MOVE_WHIRLWIND},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURE_SIGHT, MOVE_RECOVER, MOVE_REFLECT},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKE_DOWN, MOVE_EARTHQUAKE, MOVE_ROCK_TOMB, MOVE_SCARY_FACE},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_EGG_BOMB, MOVE_SLEEP_POWDER, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_DRAGON_RAGE, MOVE_BITE, MOVE_THRASH},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_CHARIZARD,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FIRE_BLAST, MOVE_AERIAL_ACE, MOVE_SLASH, MOVE_FIRE_SPIN},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChampionFirstSquirtle[] = {
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AERIAL_ACE, MOVE_FEATHER_DANCE, MOVE_SAND_ATTACK, MOVE_WHIRLWIND},
    },
    {
        .iv = 255,
        .lvl = 57,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURE_SIGHT, MOVE_RECOVER, MOVE_REFLECT},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKE_DOWN, MOVE_EARTHQUAKE, MOVE_ROCK_TOMB, MOVE_SCARY_FACE},
    },
    {
        .iv = 255,
        .lvl = 59,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXTREME_SPEED, MOVE_FLAMETHROWER, MOVE_ROAR, MOVE_BITE},
    },
    {
        .iv = 255,
        .lvl = 61,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_EGG_BOMB, MOVE_SLEEP_POWDER, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_BLASTOISE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_RAIN_DANCE, MOVE_SKULL_BASH, MOVE_BITE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChampionRematchBulbasaur[] = {
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCK_TOMB},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_REFLECT},
    },
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_TYRANITAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_HYPER_BEAM},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXTREME_SPEED, MOVE_OVERHEAT, MOVE_AERIAL_ACE, MOVE_IRON_TAIL},
    },
    {
        .iv = 255,
        .lvl = 75,
        .species = SPECIES_VENUSAUR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE, MOVE_SUNNY_DAY},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChampionRematchCharmander[] = {
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCK_TOMB},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_REFLECT},
    },
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_TYRANITAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_PSYCHIC, MOVE_SLEEP_POWDER, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_HYPER_BEAM},
    },
    {
        .iv = 255,
        .lvl = 75,
        .species = SPECIES_CHARIZARD,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FIRE_BLAST, MOVE_DRAGON_CLAW, MOVE_AERIAL_ACE, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChampionRematchSquirtle[] = {
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCK_TOMB},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_REFLECT},
    },
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_TYRANITAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIAL_ACE},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXTREME_SPEED, MOVE_OVERHEAT, MOVE_AERIAL_ACE, MOVE_IRON_TAIL},
    },
    {
        .iv = 255,
        .lvl = 73,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_PSYCHIC, MOVE_SLEEP_POWDER, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 255,
        .lvl = 75,
        .species = SPECIES_BLASTOISE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_EARTHQUAKE, MOVE_RAIN_DANCE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Channeler1[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_HAUNTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Channeler2[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Channeler3[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Channeler4[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Channeler5[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_HAUNTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Channeler6[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Channeler7[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Channeler8[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerAmanda[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_HAUNTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerAngelica[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerCarly[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerEmilia[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerHope[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerJanae[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerJennifer[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerJody[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerKarina[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerLaurel[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerPatricia[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerPaula[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerRuth[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerStacy[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_HAUNTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerTammy[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_HAUNTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerTasha[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_GASTLY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_HAUNTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Collector[] = {

};

static const struct TrainerMonItemCustomMoves sParty_CoolCoupleLexNya[] = {
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_MILTANK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BODY_SLAM, MOVE_MILK_DRINK, MOVE_GROWL, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_TAUROS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THRASH, MOVE_HORN_ATTACK, MOVE_PURSUIT, MOVE_SWAGGER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CoolCoupleLexNya2[] = {
    {
        .iv = 220,
        .lvl = 57,
        .species = SPECIES_MILTANK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BODY_SLAM, MOVE_MILK_DRINK, MOVE_GROWL, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 220,
        .lvl = 57,
        .species = SPECIES_TAUROS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKE_DOWN, MOVE_SCARY_FACE, MOVE_PURSUIT, MOVE_SWAGGER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CoolCoupleRayTyra[] = {
    {
        .iv = 100,
        .lvl = 45,
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUPERPOWER, MOVE_BODY_SLAM, MOVE_DOUBLE_KICK, MOVE_POISON_STING},
    },
    {
        .iv = 100,
        .lvl = 45,
        .species = SPECIES_NIDOKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_THRASH, MOVE_DOUBLE_KICK, MOVE_POISON_STING},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerAlexa[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LIGHT_SCREEN, MOVE_COSMIC_POWER, MOVE_DOUBLE_SLAP, MOVE_ENCORE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_JIGGLYPUFF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SING, MOVE_BODY_SLAM, MOVE_ROLLOUT, MOVE_DISABLE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PAY_DAY, MOVE_FAINT_ATTACK, MOVE_BITE, MOVE_SCREECH},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_DEWGONG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHEER_COLD, MOVE_TAKE_DOWN, MOVE_REST, MOVE_AURORA_BEAM},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_CHANSEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SING, MOVE_EGG_BOMB, MOVE_SOFT_BOILED, MOVE_MINIMIZE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerAustina[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HORN_DRILL, MOVE_ROCK_BLAST, MOVE_SCARY_FACE, MOVE_STOMP},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NIDORINA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DOUBLE_KICK, MOVE_FURY_SWIPES, MOVE_BITE, MOVE_FLATTER},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BODY_SLAM, MOVE_DOUBLE_KICK, MOVE_BITE, MOVE_GROWL},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NIDORINO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HORN_ATTACK, MOVE_POISON_STING, MOVE_FOCUS_ENERGY, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NIDOKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THRASH, MOVE_DOUBLE_KICK, MOVE_POISON_STING, MOVE_PECK},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerBerke[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_SEEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKE_DOWN, MOVE_AURORA_BEAM, MOVE_ICY_WIND, MOVE_GROWL},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROCK_BLAST, MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_KINGLER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GUILLOTINE, MOVE_STOMP, MOVE_MUD_SHOT, MOVE_BUBBLE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLAM, MOVE_SANDSTORM, MOVE_DRAGON_BREATH, MOVE_ROCK_THROW},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPIKE_CANNON, MOVE_AURORA_BEAM, MOVE_SUPERSONIC, MOVE_PROTECT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerBrooke[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_TANGELA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLAM, MOVE_BIND, MOVE_MEGA_DRAIN, MOVE_INGRAIN},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ACID, MOVE_MOONLIGHT, MOVE_SLEEP_POWDER, MOVE_STUN_SPORE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_VILEPLUME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGA_DRAIN, MOVE_ACID, MOVE_STUN_SPORE, MOVE_AROMATHERAPY},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_IVYSAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAZOR_LEAF, MOVE_SWEET_SCENT, MOVE_GROWL, MOVE_LEECH_SEED},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_VENUSAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAZOR_LEAF, MOVE_GROWTH, MOVE_SLEEP_POWDER, MOVE_POISON_POWDER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerCaroline[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_STUN_SPORE, MOVE_POISON_POWDER},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_WEEPINBELL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_SLEEP_POWDER, MOVE_POISON_POWDER},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_VICTREEBEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_STUN_SPORE, MOVE_SLEEP_POWDER},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PARAS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GROWTH, MOVE_SLASH, MOVE_LEECH_LIFE, MOVE_STUN_SPORE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PARASECT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPORE, MOVE_SLASH, MOVE_LEECH_LIFE, MOVE_POISON_POWDER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerColby[] = {
    {
        .iv = 100,
        .lvl = 41,
        .species = SPECIES_KINGLER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GUILLOTINE, MOVE_STOMP, MOVE_MUD_SHOT, MOVE_BUBBLE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BODY_SLAM, MOVE_DOUBLE_SLAP, MOVE_WATER_GUN, MOVE_HYPNOSIS},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BARRIER, MOVE_WRAP, MOVE_BUBBLE_BEAM, MOVE_ACID},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_GUN, MOVE_SMOKESCREEN, MOVE_TWISTER, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 43,
        .species = SPECIES_BLASTOISE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_GUN, MOVE_BITE, MOVE_RAPID_SPIN, MOVE_RAIN_DANCE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerGeorge[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EGG_BOMB, MOVE_CONFUSION, MOVE_STUN_SPORE, MOVE_SLEEP_POWDER},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FURY_SWIPES, MOVE_SWIFT, MOVE_POISON_STING, MOVE_SAND_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPIKE_CANNON, MOVE_SPIKES, MOVE_AURORA_BEAM, MOVE_SUPERSONIC},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPARK, MOVE_SONIC_BOOM, MOVE_SCREECH, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAME_WHEEL, MOVE_ROAR, MOVE_BITE, MOVE_TAKE_DOWN},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerGilbert[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WING_ATTACK, MOVE_FEATHER_DANCE, MOVE_WHIRLWIND, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_FEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRILL_PECK, MOVE_MIRROR_MOVE, MOVE_PURSUIT, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PAY_DAY, MOVE_FAINT_ATTACK, MOVE_SCREECH, MOVE_BITE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_LICKITUNG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLAM, MOVE_DISABLE, MOVE_WRAP, MOVE_SUPERSONIC},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_TAUROS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HORN_ATTACK, MOVE_SCARY_FACE, MOVE_SWAGGER, MOVE_TAIL_WHIP},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerJulie[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FURY_SWIPES, MOVE_BITE, MOVE_SCREECH, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_WILL_O_WISP, MOVE_CONFUSE_RAY, MOVE_GRUDGE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_RAPIDASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FURY_ATTACK, MOVE_FIRE_SPIN, MOVE_TAKE_DOWN, MOVE_AGILITY},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_DOUBLE_TEAM, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER, MOVE_THUNDER_WAVE, MOVE_SLAM, MOVE_DOUBLE_TEAM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerLeroy[] = {
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKE_DOWN, MOVE_HORN_DRILL, MOVE_ROCK_BLAST, MOVE_SCARY_FACE},
    },
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_SLOWBRO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_DISABLE},
    },
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIZZY_PUNCH, MOVE_BITE, MOVE_ENDURE, MOVE_REVERSAL},
    },
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CROSS_CHOP, MOVE_VITAL_THROW, MOVE_REVENGE, MOVE_SEISMIC_TOSS},
    },
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_URSARING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLASH, MOVE_FAINT_ATTACK, MOVE_SNORE, MOVE_REST},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerLeroy2[] = {
    {
        .iv = 220,
        .lvl = 52,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_HORN_DRILL, MOVE_ROCK_BLAST, MOVE_SCARY_FACE},
    },
    {
        .iv = 220,
        .lvl = 54,
        .species = SPECIES_SLOWBRO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_DISABLE},
    },
    {
        .iv = 220,
        .lvl = 52,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIZZY_PUNCH, MOVE_BITE, MOVE_ENDURE, MOVE_REVERSAL},
    },
    {
        .iv = 220,
        .lvl = 52,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CROSS_CHOP, MOVE_VITAL_THROW, MOVE_REVENGE, MOVE_SEISMIC_TOSS},
    },
    {
        .iv = 220,
        .lvl = 55,
        .species = SPECIES_URSARING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLASH, MOVE_FAINT_ATTACK, MOVE_SNORE, MOVE_REST},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerMary[] = {
    {
        .iv = 100,
        .lvl = 22,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WRAP, MOVE_STUN_SPORE, MOVE_POISON_POWDER, MOVE_GROWTH},
    },
    {
        .iv = 100,
        .lvl = 22,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_POWDER, MOVE_STUN_SPORE, MOVE_ABSORB, MOVE_SWEET_SCENT},
    },
    {
        .iv = 100,
        .lvl = 22,
        .species = SPECIES_WEEPINBELL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_VINE_WHIP, MOVE_STUN_SPORE, MOVE_POISON_POWDER, MOVE_GROWTH},
    },
    {
        .iv = 100,
        .lvl = 22,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ABSORB, MOVE_STUN_SPORE, MOVE_POISON_POWDER, MOVE_SWEET_SCENT},
    },
    {
        .iv = 100,
        .lvl = 22,
        .species = SPECIES_IVYSAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAZOR_LEAF, MOVE_SLEEP_POWDER, MOVE_VINE_WHIP, MOVE_LEECH_SEED},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerMichelle[] = {
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLASH, MOVE_SCREECH, MOVE_FAINT_ATTACK, MOVE_BITE},
    },
    {
        .iv = 100,
        .lvl = 47,
        .species = SPECIES_DEWGONG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_BEAM, MOVE_TAKE_DOWN, MOVE_ICY_WIND, MOVE_GROWL},
    },
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_CONFUSE_RAY, MOVE_WILL_O_WISP, MOVE_GRUDGE},
    },
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_RAPIDASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BOUNCE, MOVE_AGILITY, MOVE_FIRE_SPIN, MOVE_TAKE_DOWN},
    },
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_GIRAFARIG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_STOMP, MOVE_ODOR_SLEUTH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerMichelle2[] = {
    {
        .iv = 220,
        .lvl = 53,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLASH, MOVE_SCREECH, MOVE_FAINT_ATTACK, MOVE_BITE},
    },
    {
        .iv = 220,
        .lvl = 53,
        .species = SPECIES_DEWGONG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_BEAM, MOVE_TAKE_DOWN, MOVE_ICY_WIND, MOVE_SHEER_COLD},
    },
    {
        .iv = 220,
        .lvl = 54,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_CONFUSE_RAY, MOVE_WILL_O_WISP, MOVE_GRUDGE},
    },
    {
        .iv = 220,
        .lvl = 54,
        .species = SPECIES_RAPIDASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BOUNCE, MOVE_AGILITY, MOVE_FIRE_SPIN, MOVE_TAKE_DOWN},
    },
    {
        .iv = 220,
        .lvl = 56,
        .species = SPECIES_GIRAFARIG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_STOMP, MOVE_ODOR_SLEUTH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerNaomi[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FURY_SWIPES, MOVE_SCREECH, MOVE_FAINT_ATTACK, MOVE_PAY_DAY},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PONYTA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AGILITY, MOVE_TAKE_DOWN, MOVE_FIRE_SPIN, MOVE_STOMP},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_RAPIDASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FURY_ATTACK, MOVE_FIRE_SPIN, MOVE_STOMP, MOVE_GROWL},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_CONFUSE_RAY, MOVE_QUICK_ATTACK, MOVE_IMPRISON},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SAFEGUARD, MOVE_WILL_O_WISP, MOVE_CONFUSE_RAY, MOVE_FIRE_SPIN},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerOwen[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NIDORINO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SCRATCH, MOVE_POISON_STING, MOVE_DOUBLE_KICK, MOVE_BITE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_NIDORINA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HORN_ATTACK, MOVE_POISON_STING, MOVE_DOUBLE_KICK, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUPER_FANG, MOVE_PURSUIT, MOVE_SCARY_FACE, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FURY_SWIPES, MOVE_SWIFT, MOVE_SLASH, MOVE_POISON_STING},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROCK_BLAST, MOVE_SCARY_FACE, MOVE_STOMP, MOVE_TAIL_WHIP},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerPaul[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HEADBUTT, MOVE_CONFUSION, MOVE_WATER_GUN, MOVE_DISABLE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_AURORA_BEAM, MOVE_CLAMP, MOVE_SUPERSONIC, MOVE_LEER},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_KINGLER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GUILLOTINE, MOVE_STOMP, MOVE_MUD_SHOT, MOVE_BUBBLE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_SWIFT, MOVE_RECOVER, MOVE_RAPID_SPIN},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_GOLDUCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CONFUSION, MOVE_SCRATCH, MOVE_SCREECH, MOVE_DISABLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerRolando[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SUPER_FANG, MOVE_PURSUIT, MOVE_SCARY_FACE, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_IVYSAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAZOR_LEAF, MOVE_SLEEP_POWDER, MOVE_SWEET_SCENT, MOVE_SYNTHESIS},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_WARTORTLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_GUN, MOVE_BITE, MOVE_RAPID_SPIN, MOVE_TAIL_WHIP},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_CHARMELEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_SLASH, MOVE_SMOKESCREEN, MOVE_SCARY_FACE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_CHARIZARD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_WING_ATTACK, MOVE_SMOKESCREEN, MOVE_SCARY_FACE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerSamuel[] = {
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLASH, MOVE_SWIFT, MOVE_SAND_ATTACK, MOVE_POISON_STING},
    },
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLASH, MOVE_SWIFT, MOVE_SAND_ATTACK, MOVE_POISON_STING},
    },
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKE_DOWN, MOVE_ROCK_BLAST, MOVE_FURY_ATTACK, MOVE_SCARY_FACE},
    },
    {
        .iv = 100,
        .lvl = 39,
        .species = SPECIES_NIDORINO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FURY_ATTACK, MOVE_HORN_ATTACK, MOVE_POISON_STING, MOVE_DOUBLE_KICK},
    },
    {
        .iv = 100,
        .lvl = 39,
        .species = SPECIES_NIDOKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THRASH, MOVE_DOUBLE_KICK, MOVE_POISON_STING, MOVE_FOCUS_ENERGY},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerShannon[] = {
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_BEEDRILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PIN_MISSILE, MOVE_TWINEEDLE, MOVE_AGILITY, MOVE_PURSUIT},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_BUTTERFREE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SAFEGUARD, MOVE_PSYBEAM, MOVE_GUST, MOVE_SUPERSONIC},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_PARASECT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPORE, MOVE_LEECH_LIFE, MOVE_SLASH, MOVE_GROWTH},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_VENONAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYBEAM, MOVE_STUN_SPORE, MOVE_LEECH_LIFE, MOVE_DISABLE},
    },
    {
        .iv = 100,
        .lvl = 42,
        .species = SPECIES_VENOMOTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYBEAM, MOVE_GUST, MOVE_SUPERSONIC, MOVE_LEECH_LIFE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerWarren[] = {
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_MAROWAK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BONEMERANG, MOVE_HEADBUTT, MOVE_LEER, MOVE_GROWL},
    },
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_MAROWAK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BONEMERANG, MOVE_HEADBUTT, MOVE_LEER, MOVE_GROWL},
    },
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKE_DOWN, MOVE_ROCK_BLAST, MOVE_FURY_ATTACK, MOVE_SCARY_FACE},
    },
    {
        .iv = 100,
        .lvl = 39,
        .species = SPECIES_NIDORINA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FURY_SWIPES, MOVE_BITE, MOVE_POISON_STING, MOVE_DOUBLE_KICK},
    },
    {
        .iv = 100,
        .lvl = 39,
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BODY_SLAM, MOVE_BITE, MOVE_POISON_STING, MOVE_DOUBLE_KICK},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CooltrainerYuji[] = {
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLASH, MOVE_SWIFT, MOVE_SAND_ATTACK, MOVE_POISON_STING},
    },
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROCK_BLAST, MOVE_MAGNITUDE, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGON_BREATH, MOVE_SANDSTORM, MOVE_ROCK_THROW, MOVE_BIND},
    },
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROCK_BLAST, MOVE_MAGNITUDE, MOVE_ROLLOUT, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_MAROWAK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BONEMERANG, MOVE_HEADBUTT, MOVE_LEER, MOVE_GROWL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushGirlCyndy[] = {
    {
        .iv = 50,
        .lvl = 48,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 48,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 48,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushGirlCyndy2[] = {
    {
        .iv = 170,
        .lvl = 54,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 170,
        .lvl = 54,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 170,
        .lvl = 54,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushGirlJocelyn[] = {
    {
        .iv = 50,
        .lvl = 38,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 38,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushGirlSharon[] = {
    {
        .iv = 50,
        .lvl = 37,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 37,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushGirlSharon2[] = {
    {
        .iv = 130,
        .lvl = 50,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 130,
        .lvl = 50,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushGirlSharon3[] = {
    {
        .iv = 170,
        .lvl = 55,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 170,
        .lvl = 55,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushGirlTanya[] = {
    {
        .iv = 50,
        .lvl = 38,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 38,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushGirlTanya2[] = {
    {
        .iv = 130,
        .lvl = 50,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 130,
        .lvl = 50,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushGirlTanya3[] = {
    {
        .iv = 170,
        .lvl = 55,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 170,
        .lvl = 55,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushKinMikKia[] = {
    {
        .iv = 50,
        .lvl = 39,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 39,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushKinMikKia2[] = {
    {
        .iv = 130,
        .lvl = 51,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 130,
        .lvl = 51,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushKinMikKia3[] = {
    {
        .iv = 170,
        .lvl = 56,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 170,
        .lvl = 56,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushKinRonMya[] = {
    {
        .iv = 50,
        .lvl = 29,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 29,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushKinRonMya2[] = {
    {
        .iv = 110,
        .lvl = 33,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 110,
        .lvl = 33,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushKinRonMya3[] = {
    {
        .iv = 130,
        .lvl = 51,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 130,
        .lvl = 51,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CrushKinRonMya4[] = {
    {
        .iv = 170,
        .lvl = 56,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 170,
        .lvl = 56,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CueBallCamron[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CueBallCamron2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CueBallChase[] = {
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CueBallCorey[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CueBallCorey2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CueBallIsaiah[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CueBallIsaiah2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CueBallJamal[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CueBallKoji[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CueBallLuke[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CueBallPaxton[] = {
    {
        .iv = 50,
        .lvl = 39,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 39,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CueBallRaul[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MANKEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CueBallZeek[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_CyclingTriathleteF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_CyclingTriathleteM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_DragonTamer[] = {

};

static const struct TrainerMonItemCustomMoves sParty_EliteFourAgatha[] = {
    {
        .iv = 250,
        .lvl = 54,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_PUNCH, MOVE_CONFUSE_RAY, MOVE_TOXIC, MOVE_DOUBLE_TEAM},
    },
    {
        .iv = 250,
        .lvl = 54,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CONFUSE_RAY, MOVE_POISON_FANG, MOVE_AIR_CUTTER, MOVE_BITE},
    },
    {
        .iv = 250,
        .lvl = 53,
        .species = SPECIES_HAUNTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPNOSIS, MOVE_DREAM_EATER, MOVE_CURSE, MOVE_MEAN_LOOK},
    },
    {
        .iv = 250,
        .lvl = 56,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SCREECH, MOVE_IRON_TAIL, MOVE_BITE},
    },
    {
        .iv = 250,
        .lvl = 58,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SHADOW_BALL, MOVE_SLUDGE_BOMB, MOVE_HYPNOSIS, MOVE_NIGHTMARE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourAgatha2[] = {
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_HYPNOSIS},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_AIR_CUTTER, MOVE_SHADOW_BALL, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_MISDREAVUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_ATTRACT},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE, MOVE_GIGA_DRAIN, MOVE_DOUBLE_TEAM},
    },
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_SLUDGE_BOMB},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourBruno[] = {
    {
        .iv = 250,
        .lvl = 51,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_TOMB, MOVE_IRON_TAIL, MOVE_ROAR},
    },
    {
        .iv = 250,
        .lvl = 53,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_MACH_PUNCH, MOVE_ROCK_TOMB, MOVE_COUNTER},
    },
    {
        .iv = 250,
        .lvl = 53,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGA_KICK, MOVE_FORESIGHT, MOVE_BRICK_BREAK, MOVE_FACADE},
    },
    {
        .iv = 250,
        .lvl = 54,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_EARTHQUAKE, MOVE_IRON_TAIL, MOVE_SAND_TOMB},
    },
    {
        .iv = 250,
        .lvl = 56,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_CROSS_CHOP, MOVE_BULK_UP, MOVE_SCARY_FACE, MOVE_ROCK_TOMB},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourBruno2[] = {
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_STEELIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_IRON_TAIL, MOVE_CRUNCH, MOVE_ROCK_TOMB},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_MACH_PUNCH, MOVE_ROCK_SLIDE, MOVE_COUNTER},
    },
    {
        .iv = 255,
        .lvl = 65,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGA_KICK, MOVE_FORESIGHT, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_STEELIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_IRON_TAIL, MOVE_CRUNCH, MOVE_DRAGON_BREATH},
    },
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_PERSIM_BERRY,
        .moves = {MOVE_CROSS_CHOP, MOVE_EARTHQUAKE, MOVE_BRICK_BREAK, MOVE_ROCK_SLIDE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourDrake[] = {

};

static const struct TrainerMonItemCustomMoves sParty_EliteFourGlacia[] = {

};

static const struct TrainerMonItemCustomMoves sParty_EliteFourLance[] = {
    {
        .iv = 250,
        .lvl = 56,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_DRAGON_RAGE, MOVE_TWISTER, MOVE_BITE},
    },
    {
        .iv = 250,
        .lvl = 54,
        .species = SPECIES_DRAGONAIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_SAFEGUARD, MOVE_DRAGON_RAGE, MOVE_OUTRAGE},
    },
    {
        .iv = 250,
        .lvl = 54,
        .species = SPECIES_DRAGONAIR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_SAFEGUARD, MOVE_THUNDER_WAVE, MOVE_OUTRAGE},
    },
    {
        .iv = 250,
        .lvl = 58,
        .species = SPECIES_AERODACTYL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_ANCIENT_POWER, MOVE_WING_ATTACK, MOVE_SCARY_FACE},
    },
    {
        .iv = 250,
        .lvl = 60,
        .species = SPECIES_DRAGONITE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYPER_BEAM, MOVE_SAFEGUARD, MOVE_OUTRAGE, MOVE_WING_ATTACK},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourLance2[] = {
    {
        .iv = 255,
        .lvl = 68,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_THUNDER_WAVE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_DRAGONITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_FLAMETHROWER},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_DRAGON_DANCE, MOVE_SURF, MOVE_ICE_BEAM},
    },
    {
        .iv = 255,
        .lvl = 70,
        .species = SPECIES_AERODACTYL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_ANCIENT_POWER, MOVE_AERIAL_ACE, MOVE_EARTHQUAKE},
    },
    {
        .iv = 255,
        .lvl = 72,
        .species = SPECIES_DRAGONITE,
        .heldItem = ITEM_PERSIM_BERRY,
        .moves = {MOVE_HYPER_BEAM, MOVE_OUTRAGE, MOVE_THUNDERBOLT, MOVE_ICE_BEAM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourLorelei[] = {
    {
        .iv = 250,
        .lvl = 52,
        .species = SPECIES_DEWGONG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_BEAM, MOVE_SURF, MOVE_HAIL, MOVE_SAFEGUARD},
    },
    {
        .iv = 250,
        .lvl = 51,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPIKES, MOVE_PROTECT, MOVE_HAIL, MOVE_DIVE},
    },
    {
        .iv = 250,
        .lvl = 52,
        .species = SPECIES_SLOWBRO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_BEAM, MOVE_SURF, MOVE_AMNESIA, MOVE_YAWN},
    },
    {
        .iv = 250,
        .lvl = 54,
        .species = SPECIES_JYNX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_PUNCH, MOVE_DOUBLE_SLAP, MOVE_LOVELY_KISS, MOVE_ATTRACT},
    },
    {
        .iv = 250,
        .lvl = 54,
        .species = SPECIES_LAPRAS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_CONFUSE_RAY, MOVE_ICE_BEAM, MOVE_SURF, MOVE_BODY_SLAM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourLorelei2[] = {
    {
        .iv = 255,
        .lvl = 64,
        .species = SPECIES_DEWGONG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_BEAM, MOVE_SURF, MOVE_SIGNAL_BEAM, MOVE_DOUBLE_TEAM},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_BEAM, MOVE_SURF, MOVE_SUPERSONIC, MOVE_RAIN_DANCE},
    },
    {
        .iv = 255,
        .lvl = 63,
        .species = SPECIES_PILOSWINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BLIZZARD, MOVE_EARTHQUAKE, MOVE_DOUBLE_EDGE, MOVE_ROCK_SLIDE},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_JYNX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_BEAM, MOVE_PSYCHIC, MOVE_LOVELY_KISS, MOVE_ATTRACT},
    },
    {
        .iv = 255,
        .lvl = 66,
        .species = SPECIES_LAPRAS,
        .heldItem = ITEM_CHERI_BERRY,
        .moves = {MOVE_ICE_BEAM, MOVE_SURF, MOVE_PSYCHIC, MOVE_THUNDER},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EliteFourPhoebe[] = {

};

static const struct TrainerMonItemCustomMoves sParty_EliteFourSidney[] = {

};

static const struct TrainerMonItemCustomMoves sParty_EngineerBaily[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EngineerBernie[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EngineerBernie2[] = {
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_EngineerBraxton[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ExpertF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_ExpertM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_FishermanAndrew[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_FishermanBarny[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_FishermanChip[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_FishermanClaude[] = {
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_FishermanDale[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_FishermanElliot[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_FishermanElliot2[] = {
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_FishermanHank[] = {
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_FishermanNed[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_FishermanNolan[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_FishermanRonald[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_FishermanTommy[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_FishermanTylor[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_QWILFISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_QWILFISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_FishermanWade[] = {
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_FishermanWade2[] = {
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_MAGIKARP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Gamer1[] = {

};

static const struct TrainerMonItemCustomMoves sParty_GamerDarian[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GamerDarian2[] = {
    {
        .iv = 60,
        .lvl = 29,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 29,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GamerDirk[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GamerHugo[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GamerJasper[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GamerRich[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GamerRich2[] = {
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GamerStan[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GentlemanArthur[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_NIDORAN_M,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_NIDORAN_F,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GentlemanBrooks[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GentlemanClifford[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_MAROWAK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_GOLDUCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GentlemanLamar[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_PONYTA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GentlemanNorton[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GentlemanThomas[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GentlemanTucker[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_GentlemanWalter[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_PONYTA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Guitarist[] = {

};

static const struct TrainerMonItemCustomMoves sParty_HexManiac[] = {

};

static const struct TrainerMonItemCustomMoves sParty_HikerAlan[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HARDEN, MOVE_ROCK_THROW, MOVE_BIND, MOVE_SCREECH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerAllen[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerBrice[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerClark[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HARDEN, MOVE_ROCK_THROW, MOVE_BIND, MOVE_SCREECH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerDaryl[] = {
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_SUDOWOODO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerDudley[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerEarl[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerEarl2[] = {
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerEric[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerFranklin[] = {
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerFranklin2[] = {
    {
        .iv = 40,
        .lvl = 25,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 25,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerJeremy[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerJeremy2[] = {
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerLenny[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerLucas[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerMarcos[] = {
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerNob[] = {
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerOliver[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerTrent[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerTrent2[] = {
    {
        .iv = 60,
        .lvl = 31,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 31,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_HikerWayne[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Interviewer[] = {

};

static const struct TrainerMonItemCustomMoves sParty_JugglerDalton[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MR_MIME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_JugglerEdward[] = {
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SWIFT, MOVE_LIGHT_SCREEN, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SWIFT, MOVE_LIGHT_SCREEN, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SWIFT, MOVE_SPARK, MOVE_SELF_DESTRUCT, MOVE_SONIC_BOOM},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_MR_MIME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_ROLE_PLAY, MOVE_REFLECT, MOVE_ENCORE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_JugglerGregory[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_MR_MIME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_ROLE_PLAY, MOVE_DOUBLE_SLAP, MOVE_ENCORE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_JugglerKayden[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_JugglerKirk[] = {
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_JugglerMason[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SWIFT, MOVE_LIGHT_SCREEN, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_PINECO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPIKES, MOVE_BIDE, MOVE_RAPID_SPIN, MOVE_TAKE_DOWN},
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SWIFT, MOVE_LIGHT_SCREEN, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_PINECO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPIKES, MOVE_BIDE, MOVE_RAPID_SPIN, MOVE_EXPLOSION},
    },
};

static const struct TrainerMonItemCustomMoves sParty_JugglerMason2[] = {
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_PINECO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_PINECO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_JugglerNate[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_JugglerNelson[] = {
    {
        .iv = 0,
        .lvl = 41,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 41,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 41,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 41,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_JugglerShawn[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Kindler[] = {

};

static const struct TrainerMonItemCustomMoves sParty_LadyGillian[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_MAREEP,
        .heldItem = ITEM_STARDUST,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_MAREEP,
        .heldItem = ITEM_STARDUST,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_FLAAFFY,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LadyJacki[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_HOPPIP,
        .heldItem = ITEM_STARDUST,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_SKIPLOOM,
        .heldItem = ITEM_STARDUST,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LadySelphy[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_PAY_DAY, MOVE_BITE, MOVE_TAUNT, MOVE_TORMENT},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_PAY_DAY, MOVE_SCRATCH, MOVE_TORMENT, MOVE_TAUNT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Lass2[] = {
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_NIDORAN_M,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_NIDORAN_F,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassAli[] = {
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassAndrea[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassAnn[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_NIDORAN_F,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassCrissy[] = {
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_PARAS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_PARAS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_PARASECT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassDalia[] = {
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_HOPPIP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_HOPPIP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_SKIPLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_SKIPLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassDawn[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassHaley[] = {
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassIris[] = {
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassJanice[] = {
    {
        .iv = 0,
        .lvl = 9,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 9,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassJanice2[] = {
    {
        .iv = 20,
        .lvl = 20,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 20,
        .lvl = 20,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassJanice3[] = {
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassJoana[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_SNUBBULL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassJulia[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassKay[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_WEEPINBELL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassLisa[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassMegan[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_NIDORAN_M,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassMegan2[] = {
    {
        .iv = 40,
        .lvl = 22,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 22,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 23,
        .species = SPECIES_NIDORAN_M,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 21,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 22,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassMegan3[] = {
    {
        .iv = 80,
        .lvl = 46,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_NIDORINO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassMiriam[] = {
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassPaige[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_NIDORAN_F,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_NIDORINA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassReli[] = {
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_NIDORAN_M,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_NIDORAN_F,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassReli2[] = {
    {
        .iv = 20,
        .lvl = 20,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 20,
        .lvl = 20,
        .species = SPECIES_NIDORAN_F,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassReli3[] = {
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_NIDORINA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassRobin[] = {
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_JIGGLYPUFF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LassSally[] = {
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_NIDORAN_F,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderBlaine[] = {
    {
        .iv = 0,
        .lvl = 42,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_ROAR, MOVE_TAKE_DOWN, MOVE_FIRE_BLAST},
    },
    {
        .iv = 0,
        .lvl = 40,
        .species = SPECIES_PONYTA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_STOMP, MOVE_BOUNCE, MOVE_FIRE_SPIN, MOVE_FIRE_BLAST},
    },
    {
        .iv = 0,
        .lvl = 42,
        .species = SPECIES_RAPIDASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_STOMP, MOVE_BOUNCE, MOVE_FIRE_SPIN, MOVE_FIRE_BLAST},
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_ROAR, MOVE_TAKE_DOWN, MOVE_FIRE_BLAST},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderBrawly[] = {

};

static const struct TrainerMonItemCustomMoves sParty_LeaderBrock[] = {
    {
        .iv = 255,
        .lvl = 31,
        .nature = NATURE_CAREFUL,
        .evs = {252, 0, 4, 0, 252, 0},
        .species = SPECIES_FORRETRESS,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_SPIKES, MOVE_EXPLOSION, MOVE_TOXIC, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 33,
        .nature = NATURE_JOLLY,
        .evs = {252, 0, 4, 0, 0, 252},
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_BRIGHT_POWDER,
        .moves = {MOVE_REST, MOVE_SLEEP_TALK, MOVE_TOXIC, MOVE_WHIRLWIND},
    },
    {
        .iv = 255,
        .lvl = 31,
        .nature = NATURE_ADAMANT,
        .evs = {252, 252, 0, 0, 4, 0},
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_BLAST, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 33,
        .nature = NATURE_ADAMANT,
        .evs = {252, 252, 0, 4, 0, 0},
        .species = SPECIES_SUDOWOODO,
        .heldItem = ITEM_HARD_STONE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_FOCUS_PUNCH, MOVE_SUBSTITUTE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 36,
        .nature = NATURE_CAREFUL,
        .evs = {252, 0, 4, 0, 252, 0},
        .species = SPECIES_STEELIX,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_TOXIC, MOVE_ROAR, MOVE_REST},
    },
    {
        .iv = 255,
        .lvl = 36,
        .nature = NATURE_RELAXED,
        .evs = {252, 0, 252, 0, 4, 0},
        .species = SPECIES_SWAMPERT,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_MUD_SHOT, MOVE_ROCK_SLIDE, MOVE_WATERFALL, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderErika[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_VICTREEBEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_STUN_SPORE, MOVE_ACID, MOVE_POISON_POWDER, MOVE_GIGA_DRAIN},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_TANGELA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POISON_POWDER, MOVE_CONSTRICT, MOVE_INGRAIN, MOVE_GIGA_DRAIN},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_VILEPLUME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLEEP_POWDER, MOVE_ACID, MOVE_STUN_SPORE, MOVE_GIGA_DRAIN},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderFlannery[] = {

};

static const struct TrainerMonItemCustomMoves sParty_LeaderGiovanni[] = {
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKE_DOWN, MOVE_ROCK_BLAST, MOVE_SCARY_FACE, MOVE_EARTHQUAKE},
    },
    {
        .iv = 0,
        .lvl = 42,
        .species = SPECIES_DUGTRIO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLASH, MOVE_SAND_TOMB, MOVE_MUD_SLAP, MOVE_EARTHQUAKE},
    },
    {
        .iv = 0,
        .lvl = 44,
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BODY_SLAM, MOVE_DOUBLE_KICK, MOVE_POISON_STING, MOVE_EARTHQUAKE},
    },
    {
        .iv = 0,
        .lvl = 45,
        .species = SPECIES_NIDOKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THRASH, MOVE_DOUBLE_KICK, MOVE_POISON_STING, MOVE_EARTHQUAKE},
    },
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKE_DOWN, MOVE_ROCK_BLAST, MOVE_SCARY_FACE, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderKoga[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SELF_DESTRUCT, MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_TOXIC},
    },
    {
        .iv = 0,
        .lvl = 39,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_ACID_ARMOR, MOVE_TOXIC},
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SELF_DESTRUCT, MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_TOXIC},
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_TOXIC},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderLtSurge[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SONIC_BOOM, MOVE_TACKLE, MOVE_SCREECH, MOVE_SHOCK_WAVE},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_QUICK_ATTACK, MOVE_THUNDER_WAVE, MOVE_DOUBLE_TEAM, MOVE_SHOCK_WAVE},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_QUICK_ATTACK, MOVE_THUNDER_WAVE, MOVE_DOUBLE_TEAM, MOVE_SHOCK_WAVE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderMisty[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_HARDEN, MOVE_RECOVER, MOVE_WATER_PULSE},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SWIFT, MOVE_RECOVER, MOVE_RAPID_SPIN, MOVE_WATER_PULSE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderNorman[] = {

};

static const struct TrainerMonItemCustomMoves sParty_LeaderRoxanne[] = {

};

static const struct TrainerMonItemCustomMoves sParty_LeaderSabrina[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYBEAM, MOVE_REFLECT, MOVE_FUTURE_SIGHT, MOVE_CALM_MIND},
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_MR_MIME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BARRIER, MOVE_PSYBEAM, MOVE_BATON_PASS, MOVE_CALM_MIND},
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_VENOMOTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYBEAM, MOVE_GUST, MOVE_LEECH_LIFE, MOVE_SUPERSONIC},
    },
    {
        .iv = 0,
        .lvl = 43,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_RECOVER, MOVE_FUTURE_SIGHT, MOVE_CALM_MIND},
    },
};

static const struct TrainerMonItemCustomMoves sParty_LeaderTateLiza[] = {

};

static const struct TrainerMonItemCustomMoves sParty_LeaderWallace[] = {

};

static const struct TrainerMonItemCustomMoves sParty_LeaderWattson[] = {

};

static const struct TrainerMonItemCustomMoves sParty_LeaderWinona[] = {

};

static const struct TrainerMonItemCustomMoves sParty_MagmaAdminCourtney[] = {

};

static const struct TrainerMonItemCustomMoves sParty_MagmaAdminTabitha[] = {

};

static const struct TrainerMonItemCustomMoves sParty_MagmaGruntF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_MagmaGruntM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_MagmaLeader[] = {

};

static const struct TrainerMonItemCustomMoves sParty_May[] = {

};

static const struct TrainerMonItemCustomMoves sParty_May2[] = {

};

static const struct TrainerMonItemCustomMoves sParty_May3[] = {

};

static const struct TrainerMonItemCustomMoves sParty_NinjaBoy[] = {

};

static const struct TrainerMonItemCustomMoves sParty_OldCouple[] = {

};

static const struct TrainerMonItemCustomMoves sParty_PainterCelina[] = {
    {
        .iv = 50,
        .lvl = 50,
        .species = SPECIES_SMEARGLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLY, MOVE_DIG, MOVE_DIVE, MOVE_BOUNCE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PainterDaisy[] = {
    {
        .iv = 50,
        .lvl = 50,
        .species = SPECIES_SMEARGLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DYNAMIC_PUNCH, MOVE_DIZZY_PUNCH, MOVE_FOCUS_PUNCH, MOVE_MEGA_PUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PainterEdna[] = {
    {
        .iv = 50,
        .lvl = 50,
        .species = SPECIES_SMEARGLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FAKE_OUT, MOVE_EXTREME_SPEED, MOVE_PROTECT, MOVE_QUICK_ATTACK},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PainterRayna[] = {
    {
        .iv = 50,
        .lvl = 50,
        .species = SPECIES_SMEARGLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CROSS_CHOP, MOVE_MEGAHORN, MOVE_DOUBLE_EDGE, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PainterRayna2[] = {
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_SMEARGLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CROSS_CHOP, MOVE_MEGAHORN, MOVE_DOUBLE_EDGE, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ParasolLady[] = {

};

static const struct TrainerMonItemCustomMoves sParty_PicnickerAlicia[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerAlicia2[] = {
    {
        .iv = 40,
        .lvl = 25,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerAlicia3[] = {
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerAlicia4[] = {
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerAlma[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerAriana[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerBecky[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerBecky2[] = {
    {
        .iv = 60,
        .lvl = 32,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 32,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerBecky3[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerBecky4[] = {
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerCaitlin[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerCarol[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerCelia[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerClaire[] = {
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerDana[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerDiana[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerGwen[] = {
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerHannah[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerHeidi[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerIrene[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_SEEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerIsabelle[] = {
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerIsabelle2[] = {
    {
        .iv = 20,
        .lvl = 21,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 20,
        .lvl = 21,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 20,
        .lvl = 18,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerIsabelle3[] = {
    {
        .iv = 60,
        .lvl = 29,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 29,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 26,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerIsabelle4[] = {
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 50,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerKelsey[] = {
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_NIDORAN_M,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_NIDORAN_F,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerKelsey2[] = {
    {
        .iv = 20,
        .lvl = 21,
        .species = SPECIES_NIDORAN_M,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 20,
        .lvl = 21,
        .species = SPECIES_NIDORAN_F,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerKelsey3[] = {
    {
        .iv = 60,
        .lvl = 29,
        .species = SPECIES_NIDORINO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 29,
        .species = SPECIES_NIDORINA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerKelsey4[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_NIDORINO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_NIDORINA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerKindra[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerLeah[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerMarcy[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_PARAS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_PARAS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_PARASECT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerMartha[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_BULBASAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerMissy[] = {
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerMissy2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerMissy3[] = {
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerNancy[] = {
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerSofia[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_JIGGLYPUFF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerSusie[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerSusie2[] = {
    {
        .iv = 60,
        .lvl = 27,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 27,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 27,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 27,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 27,
        .species = SPECIES_MEOWTH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerSusie3[] = {
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerSusie4[] = {
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerTina[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_BULBASAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_IVYSAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerValerie[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerYazmin[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_TANGELA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PkmnBreederAlize[] = {
    {
        .iv = 30,
        .lvl = 48,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 30,
        .lvl = 48,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 30,
        .lvl = 48,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PkmnBreederAlize2[] = {
    {
        .iv = 150,
        .lvl = 53,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 150,
        .lvl = 53,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 150,
        .lvl = 53,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PkmnBreederAllison[] = {
    {
        .iv = 30,
        .lvl = 48,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 30,
        .lvl = 48,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 30,
        .lvl = 48,
        .species = SPECIES_CLEFABLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PkmnBreederBethany[] = {
    {
        .iv = 30,
        .lvl = 50,
        .species = SPECIES_CHANSEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PkmnProfProfOak[] = {

};

static const struct TrainerMonItemCustomMoves sParty_PkmnRangerBeth[] = {
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PkmnRangerJackson[] = {
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_TANGELA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLAM, MOVE_MEGA_DRAIN, MOVE_BIND, MOVE_INGRAIN},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_EXEGGCUTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CONFUSION, MOVE_POISON_POWDER, MOVE_BARRAGE, MOVE_REFLECT},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CONFUSION, MOVE_EGG_BOMB, MOVE_SLEEP_POWDER, MOVE_STOMP},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PkmnRangerJackson2[] = {
    {
        .iv = 220,
        .lvl = 53,
        .species = SPECIES_TANGELA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLAM, MOVE_MEGA_DRAIN, MOVE_BIND, MOVE_INGRAIN},
    },
    {
        .iv = 220,
        .lvl = 54,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CONFUSION, MOVE_EGG_BOMB, MOVE_STUN_SPORE, MOVE_REFLECT},
    },
    {
        .iv = 220,
        .lvl = 55,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CONFUSION, MOVE_EGG_BOMB, MOVE_SLEEP_POWDER, MOVE_STOMP},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PkmnRangerKatelyn[] = {
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_CHANSEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EGG_BOMB, MOVE_DEFENSE_CURL, MOVE_MINIMIZE, MOVE_SOFT_BOILED},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PkmnRangerKatelyn2[] = {
    {
        .iv = 220,
        .lvl = 56,
        .species = SPECIES_CHANSEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EGG_BOMB, MOVE_DEFENSE_CURL, MOVE_MINIMIZE, MOVE_SOFT_BOILED},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PkmnRangerLogan[] = {
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_EXEGGCUTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLEEP_POWDER, MOVE_POISON_POWDER, MOVE_STUN_SPORE, MOVE_CONFUSION},
    },
    {
        .iv = 100,
        .lvl = 40,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EGG_BOMB, MOVE_STOMP, MOVE_CONFUSION, MOVE_HYPNOSIS},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PkmnRangerMadeline[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PETAL_DANCE, MOVE_ACID, MOVE_SWEET_SCENT, MOVE_POISON_POWDER},
    },
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_VILEPLUME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PETAL_DANCE, MOVE_MOONLIGHT, MOVE_ACID, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PkmnRangerMadeline2[] = {
    {
        .iv = 220,
        .lvl = 55,
        .species = SPECIES_VILEPLUME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PETAL_DANCE, MOVE_MOONLIGHT, MOVE_ACID, MOVE_SLEEP_POWDER},
    },
    {
        .iv = 220,
        .lvl = 55,
        .species = SPECIES_VILEPLUME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PETAL_DANCE, MOVE_MOONLIGHT, MOVE_ACID, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PkmnRangerNicolas[] = {
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_WEEPINBELL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_SWEET_SCENT, MOVE_WRAP},
    },
    {
        .iv = 100,
        .lvl = 51,
        .species = SPECIES_VICTREEBEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_SLEEP_POWDER, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PkmnRangerNicolas2[] = {
    {
        .iv = 220,
        .lvl = 55,
        .species = SPECIES_VICTREEBEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_STUN_SPORE, MOVE_WRAP},
    },
    {
        .iv = 220,
        .lvl = 55,
        .species = SPECIES_VICTREEBEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_SLEEP_POWDER, MOVE_SLAM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PlayerBrendan[] = {

};

static const struct TrainerMonItemCustomMoves sParty_PlayerLeaf[] = {

};

static const struct TrainerMonItemCustomMoves sParty_PlayerMay[] = {

};

static const struct TrainerMonItemCustomMoves sParty_PlayerRed[] = {

};

static const struct TrainerMonItemCustomMoves sParty_PokefanF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_PokefanM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_PokemaniacAshton[] = {
    {
        .iv = 30,
        .lvl = 23,
        .species = SPECIES_CUBONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 30,
        .lvl = 23,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PokemaniacCooper[] = {
    {
        .iv = 30,
        .lvl = 20,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 30,
        .lvl = 20,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 30,
        .lvl = 20,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PokemaniacDawson[] = {
    {
        .iv = 30,
        .lvl = 40,
        .species = SPECIES_CHARMELEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 30,
        .lvl = 40,
        .species = SPECIES_LAPRAS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 30,
        .lvl = 40,
        .species = SPECIES_LICKITUNG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PokemaniacHector[] = {
    {
        .iv = 30,
        .lvl = 49,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 30,
        .lvl = 49,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PokemaniacHector2[] = {
    {
        .iv = 150,
        .lvl = 55,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 150,
        .lvl = 55,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PokemaniacHerman[] = {
    {
        .iv = 30,
        .lvl = 20,
        .species = SPECIES_CUBONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 30,
        .lvl = 20,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PokemaniacHerman2[] = {
    {
        .iv = 90,
        .lvl = 29,
        .species = SPECIES_MAROWAK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 90,
        .lvl = 29,
        .species = SPECIES_SLOWBRO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PokemaniacHerman3[] = {
    {
        .iv = 150,
        .lvl = 54,
        .species = SPECIES_MAROWAK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 150,
        .lvl = 54,
        .species = SPECIES_SLOWBRO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PokemaniacMark[] = {
    {
        .iv = 30,
        .lvl = 29,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 30,
        .lvl = 29,
        .species = SPECIES_LICKITUNG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PokemaniacMark2[] = {
    {
        .iv = 90,
        .lvl = 33,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 90,
        .lvl = 33,
        .species = SPECIES_LICKITUNG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PokemaniacMark3[] = {
    {
        .iv = 150,
        .lvl = 54,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 150,
        .lvl = 54,
        .species = SPECIES_LICKITUNG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PokemaniacSteve[] = {
    {
        .iv = 30,
        .lvl = 22,
        .species = SPECIES_CHARMANDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 30,
        .lvl = 22,
        .species = SPECIES_CUBONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PokemaniacWinston[] = {
    {
        .iv = 30,
        .lvl = 25,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PsychicCameron[] = {
    {
        .iv = 50,
        .lvl = 33,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 33,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 33,
        .species = SPECIES_SLOWBRO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PsychicDario[] = {
    {
        .iv = 100,
        .lvl = 52,
        .species = SPECIES_GIRAFARIG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_ODOR_SLEUTH, MOVE_AGILITY},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PsychicDario2[] = {
    {
        .iv = 220,
        .lvl = 56,
        .species = SPECIES_GIRAFARIG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_ODOR_SLEUTH, MOVE_AGILITY},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PsychicJaclyn[] = {
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_NATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_NIGHT_SHADE, MOVE_CONFUSE_RAY, MOVE_FUTURE_SIGHT, MOVE_WISH},
    },
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_SLOWBRO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_YAWN},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURE_SIGHT, MOVE_RECOVER, MOVE_REFLECT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PsychicJaclyn2[] = {
    {
        .iv = 220,
        .lvl = 52,
        .species = SPECIES_NATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_FUTURE_SIGHT, MOVE_WISH},
    },
    {
        .iv = 220,
        .lvl = 52,
        .species = SPECIES_SLOWBRO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_YAWN},
    },
    {
        .iv = 220,
        .lvl = 54,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURE_SIGHT, MOVE_RECOVER, MOVE_REFLECT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PsychicJohan[] = {
    {
        .iv = 50,
        .lvl = 31,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 31,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 31,
        .species = SPECIES_MR_MIME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 31,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PsychicLaura[] = {
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_NATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_NATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 49,
        .species = SPECIES_XATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PsychicPreston[] = {
    {
        .iv = 50,
        .lvl = 38,
        .species = SPECIES_SLOWBRO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PsychicRodette[] = {
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_NATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_NIGHT_SHADE, MOVE_CONFUSE_RAY, MOVE_WISH, MOVE_FUTURE_SIGHT},
    },
    {
        .iv = 100,
        .lvl = 48,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_DISABLE, MOVE_PSYCH_UP, MOVE_FUTURE_SIGHT},
    },
    {
        .iv = 100,
        .lvl = 50,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_HYPNOSIS, MOVE_PSYCH_UP, MOVE_FUTURE_SIGHT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PsychicRodette2[] = {
    {
        .iv = 220,
        .lvl = 53,
        .species = SPECIES_NATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_WISH, MOVE_FUTURE_SIGHT},
    },
    {
        .iv = 220,
        .lvl = 53,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_DISABLE, MOVE_PSYCH_UP, MOVE_FUTURE_SIGHT},
    },
    {
        .iv = 220,
        .lvl = 53,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_HYPNOSIS, MOVE_PSYCH_UP, MOVE_FUTURE_SIGHT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PsychicTyron[] = {
    {
        .iv = 50,
        .lvl = 34,
        .species = SPECIES_MR_MIME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 34,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RSAromaLady[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSBeauty[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSBirdKeeper[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSBlackBelt[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSBugCatcher[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSCamper[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSChampion[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSCooltrainerF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSCooltrainerM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSFisherman[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSGentleman[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSHiker[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSLady[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSLass[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSPicnicker[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSPkmnBreederF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSPkmnBreederM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSPkmnRangerF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSPkmnRangerM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSPokemaniac[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSPsychicF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSPsychicM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSRuinManiac[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSSailor[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSSisAndBro[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSSwimmerF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSSwimmerM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSTuberF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSTuberM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSTwins[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSYoungCouple[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RSYoungster[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RichBoy[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RivalCeruleanBulbasaur[] = {
    {
        .iv = 50,
        .lvl = 17,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_GUST, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 50,
        .lvl = 16,
        .species = SPECIES_ABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TELEPORT, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 50,
        .lvl = 15,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_QUICK_ATTACK, MOVE_NONE},
    },
    {
        .iv = 100,
        .lvl = 18,
        .species = SPECIES_BULBASAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLEEP_POWDER, MOVE_POISON_POWDER, MOVE_VINE_WHIP, MOVE_LEECH_SEED},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalCeruleanCharmander[] = {
    {
        .iv = 50,
        .lvl = 17,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_GUST, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 50,
        .lvl = 16,
        .species = SPECIES_ABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TELEPORT, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 50,
        .lvl = 15,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_QUICK_ATTACK, MOVE_NONE},
    },
    {
        .iv = 100,
        .lvl = 18,
        .species = SPECIES_CHARMANDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_METAL_CLAW, MOVE_EMBER, MOVE_GROWL, MOVE_SCRATCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalCeruleanSquirtle[] = {
    {
        .iv = 50,
        .lvl = 17,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_GUST, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 50,
        .lvl = 16,
        .species = SPECIES_ABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TELEPORT, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 50,
        .lvl = 15,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_QUICK_ATTACK, MOVE_NONE},
    },
    {
        .iv = 100,
        .lvl = 18,
        .species = SPECIES_SQUIRTLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_WITHDRAW, MOVE_WATER_GUN},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalOaksLabBulbasaur[] = {
    {
        .iv = 255,
        .lvl = 5,
        .nature = NATURE_RASH,
        .evs = {0, 0, 0, 0, 0, 0},
        .species = SPECIES_BULBASAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_GROWL, MOVE_SWEET_SCENT, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalOaksLabCharmander[] = {
    {
        .iv = 255,
        .lvl = 5,
        .nature = NATURE_RASH,
        .evs = {0, 0, 0, 0, 0, 0},
        .species = SPECIES_CHARMANDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SCRATCH, MOVE_GROWL, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalOaksLabSquirtle[] = {
    {
        .iv = 255,
        .lvl = 5,
        .nature = NATURE_RASH,
        .evs = {0, 0, 0, 0, 0, 0},
        .species = SPECIES_SQUIRTLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalPokemonTowerBulbasaur[] = {
    {
        .iv = 100,
        .lvl = 25,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 23,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 22,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 20,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 25,
        .species = SPECIES_IVYSAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalPokemonTowerCharmander[] = {
    {
        .iv = 100,
        .lvl = 25,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 23,
        .species = SPECIES_EXEGGCUTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 22,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 20,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 25,
        .species = SPECIES_CHARMELEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalPokemonTowerSquirtle[] = {
    {
        .iv = 100,
        .lvl = 25,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 23,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 22,
        .species = SPECIES_EXEGGCUTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 20,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 25,
        .species = SPECIES_WARTORTLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalRoute22EarlyBulbasaur[] = {
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_GUST, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_NIDORAN_M,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PECK, MOVE_DOUBLE_KICK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 10,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_QUICK_ATTACK, MOVE_BITE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 8,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BUBBLE, MOVE_HYPNOSIS, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 8,
        .species = SPECIES_PONYTA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EMBER, MOVE_TACKLE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 10,
        .species = SPECIES_BULBASAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_VINE_WHIP, MOVE_LEECH_SEED, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalRoute22EarlyCharmander[] = {
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_GUST, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_NIDORAN_M,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PECK, MOVE_DOUBLE_KICK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 10,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_QUICK_ATTACK, MOVE_BITE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 8,
        .species = SPECIES_BELLSPROUT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_VINE_WHIP, MOVE_GROWTH, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 8,
        .species = SPECIES_PSYDUCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_GUN, MOVE_SCRATCH, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 10,
        .species = SPECIES_CHARMANDER,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_EMBER, MOVE_SMOKESCREEN, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalRoute22EarlySquirtle[] = {
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_PIDGEY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TACKLE, MOVE_GUST, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 9,
        .species = SPECIES_NIDORAN_M,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PECK, MOVE_DOUBLE_KICK, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 10,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_QUICK_ATTACK, MOVE_BITE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 8,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EMBER, MOVE_NONE, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 8,
        .species = SPECIES_ODDISH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_VINE_WHIP, MOVE_GROWTH, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 255,
        .lvl = 10,
        .species = SPECIES_SQUIRTLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_GUN, MOVE_TACKLE, MOVE_NONE, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalRoute22LateBulbasaur[] = {
    {
        .iv = 150,
        .lvl = 47,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FEATHER_DANCE, MOVE_WING_ATTACK, MOVE_GUST, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 150,
        .lvl = 45,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKE_DOWN, MOVE_HORN_DRILL, MOVE_ROCK_BLAST, MOVE_FURY_ATTACK},
    },
    {
        .iv = 150,
        .lvl = 45,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_TWISTER, MOVE_LEER, MOVE_RAIN_DANCE},
    },
    {
        .iv = 150,
        .lvl = 45,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAME_WHEEL, MOVE_TAKE_DOWN, MOVE_LEER, MOVE_AGILITY},
    },
    {
        .iv = 150,
        .lvl = 47,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_FUTURE_SIGHT, MOVE_DISABLE},
    },
    {
        .iv = 250,
        .lvl = 53,
        .species = SPECIES_VENUSAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_RAZOR_LEAF, MOVE_SWEET_SCENT, MOVE_GROWTH, MOVE_SYNTHESIS},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalRoute22LateCharmander[] = {
    {
        .iv = 150,
        .lvl = 47,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FEATHER_DANCE, MOVE_WING_ATTACK, MOVE_GUST, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 150,
        .lvl = 45,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKE_DOWN, MOVE_HORN_DRILL, MOVE_ROCK_BLAST, MOVE_FURY_ATTACK},
    },
    {
        .iv = 150,
        .lvl = 45,
        .species = SPECIES_EXEGGCUTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SLEEP_POWDER, MOVE_POISON_POWDER, MOVE_STUN_SPORE},
    },
    {
        .iv = 150,
        .lvl = 45,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_TWISTER, MOVE_LEER, MOVE_RAIN_DANCE},
    },
    {
        .iv = 150,
        .lvl = 47,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_FUTURE_SIGHT, MOVE_DISABLE},
    },
    {
        .iv = 250,
        .lvl = 53,
        .species = SPECIES_CHARIZARD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_WING_ATTACK, MOVE_SLASH, MOVE_SCARY_FACE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalRoute22LateSquirtle[] = {
    {
        .iv = 150,
        .lvl = 47,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FEATHER_DANCE, MOVE_WING_ATTACK, MOVE_GUST, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 150,
        .lvl = 45,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TAKE_DOWN, MOVE_HORN_DRILL, MOVE_ROCK_BLAST, MOVE_FURY_ATTACK},
    },
    {
        .iv = 150,
        .lvl = 45,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAME_WHEEL, MOVE_TAKE_DOWN, MOVE_LEER, MOVE_AGILITY},
    },
    {
        .iv = 150,
        .lvl = 45,
        .species = SPECIES_EXEGGCUTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SLEEP_POWDER, MOVE_POISON_POWDER, MOVE_STUN_SPORE},
    },
    {
        .iv = 150,
        .lvl = 47,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_FUTURE_SIGHT, MOVE_DISABLE},
    },
    {
        .iv = 250,
        .lvl = 53,
        .species = SPECIES_BLASTOISE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_GUN, MOVE_RAIN_DANCE, MOVE_BITE, MOVE_RAPID_SPIN},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalSilphBulbasaur[] = {
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 35,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 35,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 150,
        .lvl = 40,
        .species = SPECIES_VENUSAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalSilphCharmander[] = {
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_EXEGGCUTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 35,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 35,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 150,
        .lvl = 40,
        .species = SPECIES_CHARIZARD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalSilphSquirtle[] = {
    {
        .iv = 100,
        .lvl = 37,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 38,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 35,
        .species = SPECIES_EXEGGCUTE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 35,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 150,
        .lvl = 40,
        .species = SPECIES_BLASTOISE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalSsAnneBulbasaur[] = {
    {
        .iv = 50,
        .lvl = 19,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 16,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 18,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 20,
        .species = SPECIES_IVYSAUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalSsAnneCharmander[] = {
    {
        .iv = 50,
        .lvl = 19,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 16,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 18,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 20,
        .species = SPECIES_CHARMELEON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RivalSsAnneSquirtle[] = {
    {
        .iv = 50,
        .lvl = 19,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 16,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 18,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 100,
        .lvl = 20,
        .species = SPECIES_WARTORTLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RockerLuca[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RockerLuca2[] = {
    {
        .iv = 60,
        .lvl = 33,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 33,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RockerRandall[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RuinManiacBenjamin[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_GEODUDE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_BLAST, MOVE_ROLLOUT, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_BLAST, MOVE_ROCK_THROW, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_BLAST, MOVE_ROCK_THROW, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RuinManiacBrandon[] = {
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RuinManiacFoster[] = {
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_GOLEM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RuinManiacLarry[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RuinManiacLarry2[] = {
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RuinManiacLawson[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_MAROWAK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RuinManiacLayton[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RuinManiacStanly[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_RunningTriathleteF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_RunningTriathleteM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_SailorDuncan[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SailorDwayne[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SailorDylan[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SailorEdmond[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SailorHuey[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SailorLeonard[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SailorPhillip[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SailorTrevor[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SchoolKidF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_SchoolKidM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_ScientistBeau[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPARK, MOVE_THUNDER_WAVE, MOVE_SONIC_BOOM, MOVE_SUPERSONIC},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPARK, MOVE_THUNDER_WAVE, MOVE_SONIC_BOOM, MOVE_SUPERSONIC},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ScientistBraydon[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ScientistConnor[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SCREECH, MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ScientistEd[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPARK, MOVE_SONIC_BOOM, MOVE_SCREECH, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_TACKLE, MOVE_SMOG},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPARK, MOVE_THUNDER_WAVE, MOVE_SONIC_BOOM, MOVE_SUPERSONIC},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ScientistGideon[] = {
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SWIFT, MOVE_SCREECH, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPARK, MOVE_SONIC_BOOM, MOVE_SCREECH, MOVE_CHARGE},
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SCREECH, MOVE_SWIFT, MOVE_SPARK, MOVE_THUNDER_WAVE},
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TRI_ATTACK, MOVE_SPARK, MOVE_THUNDER_WAVE, MOVE_SONIC_BOOM},
    },
    {
        .iv = 0,
        .lvl = 46,
        .species = SPECIES_PORYGON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TRI_ATTACK, MOVE_CONVERSION, MOVE_RECOVER, MOVE_PSYBEAM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ScientistIvan[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ScientistJerry[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ScientistJose[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPARK, MOVE_SONIC_BOOM, MOVE_SCREECH, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ScientistJoshua[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ScientistParker[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ScientistRodney[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ScientistTaylor[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPARK, MOVE_SONIC_BOOM, MOVE_SCREECH, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER_WAVE, MOVE_SONIC_BOOM, MOVE_SUPERSONIC, MOVE_THUNDER_SHOCK},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDER_WAVE, MOVE_SONIC_BOOM, MOVE_SUPERSONIC, MOVE_THUNDER_SHOCK},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ScientistTed[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ScientistTravis[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SisAndBroAvaGeb[] = {
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SisAndBroLiaLuc[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SisAndBroLilIan[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SisAndBroLilIan2[] = {
    {
        .iv = 80,
        .lvl = 50,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 50,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SisAndBroLilIan3[] = {
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SrAndJr[] = {

};

static const struct TrainerMonItemCustomMoves sParty_SuperNerd1[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SuperNerd2[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SuperNerd3[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SuperNerdAidan[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SONIC_BOOM, MOVE_SCREECH, MOVE_TACKLE, MOVE_CHARGE},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE, MOVE_POISON_GAS},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SONIC_BOOM, MOVE_SCREECH, MOVE_TACKLE, MOVE_CHARGE},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SONIC_BOOM, MOVE_SUPERSONIC, MOVE_THUNDER_SHOCK, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SuperNerdAvery[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_PONYTA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_CHARMANDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SuperNerdDerek[] = {
    {
        .iv = 0,
        .lvl = 41,
        .species = SPECIES_RAPIDASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SuperNerdErik[] = {
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SuperNerdGlenn[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SuperNerdGlenn2[] = {
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SuperNerdJovan[] = {
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_MAGNEMITE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SuperNerdLeslie[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_SMOG, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SuperNerdMiguel[] = {
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 12,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SuperNerdZac[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_GROWLITHE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_VULPIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleAbigail[] = {
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_PSYDUCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_PSYDUCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_GOLDUCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleAlice[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleAlice2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleAmara[] = {
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_SEEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_SEEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 36,
        .species = SPECIES_DEWGONG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleAnya[] = {
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleConnie[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleDenise[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_CHINCHOU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_LANTURN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleMaria[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleMelissa[] = {
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleMelissa2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleNicole[] = {
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleNicole2[] = {
    {
        .iv = 120,
        .lvl = 54,
        .species = SPECIES_MARILL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleNora[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleShirley[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleTiffany[] = {
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerFemaleTisha[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_KINGLER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleAxle[] = {
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleBarry[] = {
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 31,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleDarrin[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleDarrin2[] = {
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleDavid[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleDean[] = {
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleDouglas[] = {
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 27,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleFinn[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleFinn2[] = {
    {
        .iv = 80,
        .lvl = 50,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleGarrett[] = {
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_WARTORTLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleJack[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleJack2[] = {
    {
        .iv = 80,
        .lvl = 50,
        .species = SPECIES_STARMIE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleJerome[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_WARTORTLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleLuis[] = {
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 16,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleMatthew[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleMatthew2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_POLIWRATH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleMymo[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_KINGLER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_WARTORTLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleReece[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_GOLDEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleRichard[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_SHELLDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleRoland[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleSamir[] = {
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleSamir2[] = {
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleSpencer[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleToby[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_TENTACOOL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleTony[] = {
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 30,
        .species = SPECIES_HORSEA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmerMaleTony2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_SEADRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_SwimmingTriathleteF[] = {

};

static const struct TrainerMonItemCustomMoves sParty_SwimmingTriathleteM[] = {

};

static const struct TrainerMonItemCustomMoves sParty_TamerCole[] = {
    {
        .iv = 40,
        .lvl = 39,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 39,
        .species = SPECIES_TAUROS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TamerEdgar[] = {
    {
        .iv = 40,
        .lvl = 33,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 33,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 33,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TamerEvan[] = {
    {
        .iv = 40,
        .lvl = 48,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 48,
        .species = SPECIES_LICKITUNG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 49,
        .species = SPECIES_URSARING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TamerEvan2[] = {
    {
        .iv = 160,
        .lvl = 52,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 160,
        .lvl = 52,
        .species = SPECIES_LICKITUNG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 160,
        .lvl = 55,
        .species = SPECIES_URSARING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TamerJason[] = {
    {
        .iv = 40,
        .lvl = 43,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TamerJohn[] = {
    {
        .iv = 40,
        .lvl = 42,
        .species = SPECIES_RHYHORN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 42,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 42,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 42,
        .species = SPECIES_TAUROS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TamerPhil[] = {
    {
        .iv = 40,
        .lvl = 34,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 34,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TamerVincent[] = {
    {
        .iv = 40,
        .lvl = 44,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 44,
        .species = SPECIES_GOLDUCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketAdmin[] = {
    {
        .iv = 150,
        .lvl = 52,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SCREECH, MOVE_MINIMIZE, MOVE_ROCK_TOMB},
    },
    {
        .iv = 150,
        .lvl = 53,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_BITE, MOVE_EARTHQUAKE, MOVE_IRON_TAIL},
    },
    {
        .iv = 150,
        .lvl = 54,
        .species = SPECIES_VILEPLUME,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_GIGA_DRAIN, MOVE_SLEEP_POWDER, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketAdmin2[] = {
    {
        .iv = 200,
        .lvl = 53,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CONFUSE_RAY, MOVE_SLUDGE_BOMB, MOVE_AIR_CUTTER, MOVE_SHADOW_BALL},
    },
    {
        .iv = 200,
        .lvl = 54,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_THUNDERBOLT, MOVE_EXPLOSION, MOVE_SHADOW_BALL},
    },
    {
        .iv = 200,
        .lvl = 55,
        .species = SPECIES_HOUNDOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAMETHROWER, MOVE_CRUNCH, MOVE_IRON_TAIL, MOVE_SHADOW_BALL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt[] = {
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt10[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE, MOVE_HARDEN},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOG, MOVE_TACKLE, MOVE_POISON_GAS, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOG, MOVE_TACKLE, MOVE_POISON_GAS, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt11[] = {
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 19,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt12[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MINIMIZE, MOVE_SLUDGE, MOVE_DISABLE, MOVE_HARDEN},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE, MOVE_POISON_GAS},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt13[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_ASTONISH, MOVE_SUPERSONIC, MOVE_LEECH_LIFE},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOG, MOVE_TACKLE, MOVE_POISON_GAS, MOVE_NONE},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE, MOVE_DISABLE, MOVE_HARDEN, MOVE_POUND},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_ASTONISH, MOVE_SUPERSONIC, MOVE_LEECH_LIFE},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_FANG, MOVE_QUICK_ATTACK, MOVE_TAIL_WHIP, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt14[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt15[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt16[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt17[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt18[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt19[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt2[] = {
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt20[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt21[] = {
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 23,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt22[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt23[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_CUBONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt24[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt25[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt26[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt27[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_CUBONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt28[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt29[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt3[] = {
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt30[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt31[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt32[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SCARY_FACE, MOVE_HYPER_FANG, MOVE_QUICK_ATTACK, MOVE_TAIL_WHIP},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GLARE, MOVE_BITE, MOVE_POISON_STING, MOVE_LEER},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WING_ATTACK, MOVE_BITE, MOVE_ASTONISH, MOVE_SUPERSONIC},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt33[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_CUBONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_CUBONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt34[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt35[] = {
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 26,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt36[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt37[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt38[] = {
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 28,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt39[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt4[] = {
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 13,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt40[] = {
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 25,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt41[] = {
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_CUBONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 32,
        .species = SPECIES_MAROWAK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt42[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_HOUNDOUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_HOUNDOUR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt43[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_CUBONE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_MAROWAK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt44[] = {
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt45[] = {
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 38,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt46[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt47[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt48[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt49[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_GRIMER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_MUK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt5[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt50[] = {
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_KOFFING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEMENTO, MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt51[] = {
    {
        .iv = 50,
        .lvl = 48,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 48,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 50,
        .lvl = 48,
        .species = SPECIES_GLOOM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt6[] = {
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt7[] = {
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 20,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt8[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_DROWZEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_MACHOP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGrunt9[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TuberAlexis[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_STARYU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_KRABBY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_KRABBY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TuberAmira[] = {
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 35,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_POLIWAG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TuberAmira2[] = {
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_POLIWHIRL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TwinsEliAnne[] = {
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 22,
        .species = SPECIES_JIGGLYPUFF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TwinsEliAnne2[] = {
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_JIGGLYPUFF,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TwinsJoyMeg[] = {
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 37,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TwinsJoyMeg2[] = {
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 49,
        .species = SPECIES_CLEFAIRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TwinsKiriJan[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_CHARMANDER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_SQUIRTLE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TwinsMiuMia[] = {
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Wally[] = {

};

static const struct TrainerMonItemCustomMoves sParty_YoungCoupleEveJon[] = {
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_GOLDUCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 50,
        .species = SPECIES_PSYDUCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungCoupleGiaJes[] = {
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_NIDORAN_M,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 24,
        .species = SPECIES_NIDORAN_F,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungCoupleGiaJes2[] = {
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_NIDORINA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 30,
        .species = SPECIES_NIDORINO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungCoupleGiaJes3[] = {
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_NIDOKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 55,
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungCoupleLeaJed[] = {
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_RAPIDASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 29,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterBen[] = {
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterBen2[] = {
    {
        .iv = 20,
        .lvl = 17,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 20,
        .lvl = 17,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterBen3[] = {
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterBen4[] = {
    {
        .iv = 120,
        .lvl = 48,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 48,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterCalvin[] = {
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterChad[] = {
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterChad2[] = {
    {
        .iv = 20,
        .lvl = 20,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 20,
        .lvl = 20,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterChad3[] = {
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 28,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterChad4[] = {
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 48,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterCordell[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_FARFETCHD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_FARFETCHD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterDan[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_SLOWPOKE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterDave[] = {
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_NIDORAN_M,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 18,
        .species = SPECIES_NIDORINO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterDestin[] = {
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 48,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterDestin2[] = {
    {
        .iv = 120,
        .lvl = 53,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 53,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterDillon[] = {
    {
        .iv = 0,
        .lvl = 69,
        .species = SPECIES_SANDSLASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 69,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterEddie[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterJoey[] = {
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 15,
        .species = SPECIES_SPEAROW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterJohnson[] = {
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 33,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 34,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterJosh[] = {
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 10,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterNash[] = {
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_WEEPINBELL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 47,
        .species = SPECIES_WEEPINBELL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 49,
        .species = SPECIES_VICTREEBEL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterTimmy[] = {
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_SANDSHREW,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 14,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterTimmy2[] = {
    {
        .iv = 20,
        .lvl = 19,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 20,
        .lvl = 19,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 20,
        .lvl = 19,
        .species = SPECIES_ZUBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterTimmy3[] = {
    {
        .iv = 60,
        .lvl = 27,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 27,
        .species = SPECIES_EKANS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 60,
        .lvl = 27,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterTimmy4[] = {
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 120,
        .lvl = 52,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterTyler[] = {
    {
        .iv = 0,
        .lvl = 21,
        .species = SPECIES_NIDORAN_M,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterYasu[] = {
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 0,
        .lvl = 17,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterYasu2[] = {
    {
        .iv = 40,
        .lvl = 22,
        .species = SPECIES_RATTATA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 22,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 40,
        .lvl = 22,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

static const struct TrainerMonItemCustomMoves sParty_YoungsterYasu3[] = {
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
    {
        .iv = 80,
        .lvl = 47,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL, MOVE_LEVEL},
    },
};

// Johto trainer parties (ported from pokesequel)

// ===== Johto trainer parties (ported from pokesequel) =====

static const struct TrainerMonNoItemCustomMoves sParty_Sayo[] = { //KimonoGirlGroup
    {
    .iv = 255,
    .lvl = 48,
    .species = SPECIES_JOLTEON,
    .moves = {MOVE_THUNDERBOLT, MOVE_DOUBLE_TEAM, MOVE_THUNDER_WAVE, MOVE_ENDEAVOR},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Scott[] = { //FisherGroup
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_QWILFISH,
    },
    {
    .iv = 0,
    .lvl = 44,
    .species = SPECIES_SEAKING,
    },
    {
    .iv = 0,
    .lvl = 43,
    .species = SPECIES_GYARADOS,
    },
    {
    .iv = 0,
    .lvl = 43,
    .species = SPECIES_QUAGSIRE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Sean[] = { //CooltrainerMGroup
    {
    .iv = 0,
    .lvl = 60,
    .species = SPECIES_FLAREON,
    },
    {
    .iv = 0,
    .lvl = 60,
    .species = SPECIES_TANGELA,
    },
    {
    .iv = 0,
    .lvl = 60,
    .species = SPECIES_TAUROS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Troy[] = { //SageGroup
    {
    .iv = 0,
    .lvl = 7,
    .species = SPECIES_HOPPIP,
    },
    {
    .iv = 0,
    .lvl = 7,
    .species = SPECIES_BELLSPROUT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Tully[] = { //FisherGroup
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_QWILFISH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Rod[] = { //BirdKeeperGroup
    {
    .iv = 0,
    .lvl = 7,
    .species = SPECIES_PIDGEY,
    },
    {
    .iv = 0,
    .lvl = 7,
    .species = SPECIES_NATU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Valerie[] = { //BeautyGroup
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_SKIPLOOM,
    },
    {
    .iv = 0,
    .lvl = 21,
    .species = SPECIES_MILTANK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Joyce[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 44,
    .species = SPECIES_BLASTOISE,
    },
    {
    .iv = 0,
    .lvl = 46,
    .species = SPECIES_RAICHU,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_TAUROS,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_RHYDON,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_JUMPLUFF,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Zuki[] = { //KimonoGirlGroup
    {
    .iv = 255,
    .lvl = 48,
    .species = SPECIES_UMBREON,
    .moves = {MOVE_CRUNCH, MOVE_CONFUSE_RAY, MOVE_SHADOW_BALL, MOVE_ENDEAVOR},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Falkner[] = { //LeaderGroup
    {
    .iv = 100,
    .lvl = 8,
    .species = SPECIES_PIDGEY,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_TACKLE, MOVE_MUD_SLAP, MOVE_QUICK_ATTACK, MOVE_NONE},
    },
    {
    .iv = 100,
    .lvl = 11,
    .species = SPECIES_NOCTOWL,
    .heldItem = ITEM_SITRUS_BERRY,
    .moves = {MOVE_TACKLE, MOVE_MUD_SLAP, MOVE_GROWL, MOVE_PECK},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Todd[] = { //CamperGroup
    {
    .iv = 0,
    .lvl = 15,
    .species = SPECIES_AZUMARILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Timothy[] = { //HikerGroup
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_DUGTRIO,
    },
    {
    .iv = 0,
    .lvl = 39,
    .species = SPECIES_GLIGAR,
    },
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_GRAVELER,
    },
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_DUGTRIO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Stanly[] = { //SailorGroup
    {
    .iv = 0,
    .lvl = 53,
    .species = SPECIES_QWILFISH,
    },
    {
    .iv = 0,
    .lvl = 53,
    .species = SPECIES_MACHOKE,
    },
    {
    .iv = 0,
    .lvl = 54,
    .species = SPECIES_GOLDUCK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Devin[] = { //HikerGroup
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_DUNSPARCE,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_DUNSPARCE,
    },
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_DUNSPARCE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grant[] = { //CamperGroup
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_SKIPLOOM,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_MARILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Cassie[] = { //BeautyGroup
    {
    .iv = 0,
    .lvl = 60,
    .species = SPECIES_VILEPLUME,
    },
    {
    .iv = 0,
    .lvl = 62,
    .species = SPECIES_JYNX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Jeffrey[] = { //SageGroup
    {
    .iv = 0,
    .lvl = 21,
    .species = SPECIES_GASTLY,
    },
    {
    .iv = 0,
    .lvl = 21,
    .species = SPECIES_HAUNTER,
    },
    {
    .iv = 0,
    .lvl = 21,
    .species = SPECIES_MURKROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt33[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_KOFFING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Norman[] = { //PsychicGroup
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_SLOWPOKE,
    },
    {
    .iv = 0,
    .lvl = 23,
    .species = SPECIES_SLOWPOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Krise[] = { //LassGroup
    {
    .iv = 0,
    .lvl = 17,
    .species = SPECIES_SKIPLOOM,
    },
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_CUBONE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Raymond[] = { //FisherGroup
    {
    .iv = 0,
    .lvl = 28,
    .species = SPECIES_VAPOREON,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Kuni[] = { //KimonoGirlGroup
    {
    .iv = 255,
    .lvl = 48,
    .species = SPECIES_VAPOREON,
    .moves = {MOVE_SURF, MOVE_QUICK_ATTACK, MOVE_AURORA_BEAM, MOVE_ENDEAVOR},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Lao[] = { //BlackbeltGroup
    {
    .iv = 0,
    .lvl = 29,
    .species = SPECIES_HITMONCHAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LeaAndPia[] = { //TwinsGroup
    {
    .iv = 0,
    .lvl = 41,
    .species = SPECIES_DRAGONAIR,
    },
    {
    .iv = 0,
    .lvl = 42,
    .species = SPECIES_GYARADOS,
    },
    {
    .iv = 0,
    .lvl = 41,
    .species = SPECIES_DRAGONAIR,
    },
    {
    .iv = 0,
    .lvl = 42,
    .species = SPECIES_GYARADOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Reena[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 44,
    .species = SPECIES_STARMIE,
    },
    {
    .iv = 0,
    .lvl = 43,
    .species = SPECIES_NIDOQUEEN,
    },
    {
    .iv = 0,
    .lvl = 44,
    .species = SPECIES_VILEPLUME,
    },
    {
    .iv = 0,
    .lvl = 43,
    .species = SPECIES_ELECTRODE,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Rich[] = { //YoungsterGroup
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_PORYGON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Ricky[] = { //SchoolboyGroup
    {
    .iv = 0,
    .lvl = 62,
    .species = SPECIES_AIPOM,
    },
    {
    .iv = 0,
    .lvl = 62,
    .species = SPECIES_DITTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Cody[] = { //CooltrainerMGroup
    {
    .iv = 0,
    .lvl = 42,
    .species = SPECIES_SEADRA,
    },
    {
    .iv = 0,
    .lvl = 41,
    .species = SPECIES_DRAGONAIR,
    },
    {
    .iv = 0,
    .lvl = 43,
    .species = SPECIES_GOLDUCK,
    },
    {
    .iv = 0,
    .lvl = 42,
    .species = SPECIES_DRAGONAIR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Elaine[] = { //SwimmerFGroup
    {
    .iv = 0,
    .lvl = 25,
    .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Emma[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 28,
    .species = SPECIES_POLIWHIRL,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Giovanni[] = { //RocketAdminGroup
    {
    .iv = 255,
    .lvl = 60,
    .species = SPECIES_KANGASKHAN,
    .moves = {MOVE_DIZZY_PUNCH, MOVE_FIRE_PUNCH, MOVE_SAFEGUARD, MOVE_MEGA_PUNCH},
    },
    {
    .iv = 255,
    .lvl = 61,
    .species = SPECIES_MURKROW,
    .moves = {MOVE_CRUNCH, MOVE_AERIAL_ACE, MOVE_THIEF, MOVE_DOUBLE_TEAM},
    },
    {
    .iv = 255,
    .lvl = 61,
    .species = SPECIES_NIDOQUEEN,
    .moves = {MOVE_ICE_PUNCH, MOVE_SLUDGE_BOMB, MOVE_SURF, MOVE_BODY_SLAM},
    },
    {
    .iv = 255,
    .lvl = 61,
    .species = SPECIES_PERSIAN,
    .moves = {MOVE_FAINT_ATTACK, MOVE_SWAGGER, MOVE_SCREECH, MOVE_SLASH},
    },
    {
    .iv = 255,
    .lvl = 60,
    .species = SPECIES_URSARING,
    .moves = {MOVE_EARTHQUAKE, MOVE_SANDSTORM, MOVE_BODY_SLAM, MOVE_DOUBLE_EDGE},
    },
    {
    .iv = 255,
    .lvl = 62,
    .species = SPECIES_NIDOKING,
    .moves = {MOVE_THUNDER_PUNCH, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_THRASH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Erik[] = { //HikerGroup
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_MACHOKE,
    },
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_GOLEM,
    },
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_KANGASKHAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Erin[] = { //PicnickerGroup
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_RAPIDASH,
    },
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_NIDOQUEEN,
    },
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_RAICHU,
    },
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_RAPIDASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Ernest[] = { //SailorGroup
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_MACHOP,
    },
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_POLIWHIRL,
    },
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_QUAGSIRE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Wai[] = { //PsychicGroup
    {
    .iv = 0,
    .lvl = 56,
    .species = SPECIES_MACHAMP,
    },
    {
    .iv = 0,
    .lvl = 58,
    .species = SPECIES_MACHOKE,
    },
    {
    .iv = 0,
    .lvl = 60,
    .species = SPECIES_MACHAMP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt19[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_WEEZING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt20[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_GOLBAT,
    },
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_ARBOK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt21[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 9,
    .species = SPECIES_RATTATA,
    },
    {
    .iv = 0,
    .lvl = 11,
    .species = SPECIES_RATTATA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt22[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 9,
    .species = SPECIES_RATTATA,
    },
    {
    .iv = 0,
    .lvl = 9,
    .species = SPECIES_ZUBAT,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Ariana2[] = { //RocketAdminGroup
    {
    .iv = 255,
    .lvl = 39,
    .species = SPECIES_ARBOK,
    .moves = {MOVE_SCREECH, MOVE_BITE, MOVE_GLARE, MOVE_SLUDGE_BOMB},
    },
    {
    .iv = 255,
    .lvl = 40,
    .species = SPECIES_PERSIAN,
    .moves = {MOVE_BITE, MOVE_SCREECH, MOVE_CHARM, MOVE_SLASH},
    },
    {
    .iv = 255,
    .lvl = 39,
    .species = SPECIES_VILEPLUME,
    .moves = {MOVE_SLEEP_POWDER, MOVE_SLUDGE_BOMB, MOVE_STUN_SPORE, MOVE_GIGA_DRAIN},
    },
    {
    .iv = 255,
    .lvl = 40,
    .species = SPECIES_GYARADOS,
    .moves = {MOVE_STRENGTH, MOVE_TWISTER, MOVE_GUST, MOVE_SURF},
    },
    {
    .iv = 255,
    .lvl = 40,
    .species = SPECIES_MURKROW,
    .moves = {MOVE_PURSUIT, MOVE_TOXIC, MOVE_FAINT_ATTACK, MOVE_FLY},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Teru[] = { //SuperNerdGroup
    {
    .iv = 0,
    .lvl = 14,
    .species = SPECIES_VOLTORB,
    },
    {
    .iv = 0,
    .lvl = 14,
    .species = SPECIES_MAGNEMITE,
    },
    {
    .iv = 0,
    .lvl = 14,
    .species = SPECIES_PORYGON,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jasmine_3[] = { //LeaderGroup
    {
    .iv = 200,
    .lvl = 37,
    .species = SPECIES_SKARMORY,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_SPIKES, MOVE_DRILL_PECK, MOVE_SWAGGER, MOVE_STEEL_WING},
    },
    {
    .iv = 200,
    .lvl = 37,
    .species = SPECIES_CORSOLA,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_RAIN_DANCE, MOVE_SURF, MOVE_RECOVER, MOVE_ANCIENT_POWER},
    },
    {
    .iv = 200,
    .lvl = 37,
    .species = SPECIES_MAGNETON,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_THUNDERBOLT, MOVE_TRI_ATTACK, MOVE_RAIN_DANCE, MOVE_THUNDER},
    },
    {
    .iv = 200,
    .lvl = 38,
    .species = SPECIES_SCIZOR,
    .heldItem = ITEM_FOCUS_BAND,
    .moves = {MOVE_TWINEEDLE, MOVE_METAL_CLAW, MOVE_AGILITY, MOVE_SWORDS_DANCE},
    },
    {
    .iv = 200,
    .lvl = 38,
    .species = SPECIES_STEELIX,
    .heldItem = ITEM_QUICK_CLAW,
    .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_IRON_TAIL},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Jenn[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_STARYU,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Corey[] = { //FirebreatherGroup
    {
    .iv = 0,
    .lvl = 55,
    .species = SPECIES_KOFFING,
    },
    {
    .iv = 0,
    .lvl = 58,
    .species = SPECIES_MAGMAR,
    },
    {
    .iv = 0,
    .lvl = 55,
    .species = SPECIES_KOFFING,
    },
    {
    .iv = 0,
    .lvl = 60,
    .species = SPECIES_KOFFING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Denis[] = { //BirdKeeperGroup
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_PIDGEOTTO,
    },
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Daniel[] = { //HikerGroup
    {
    .iv = 0,
    .lvl = 11,
    .species = SPECIES_ONIX,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Naoko[] = { //KimonoGirlGroup
    {
    .iv = 255,
    .lvl = 48,
    .species = SPECIES_ESPEON,
    .moves = {MOVE_PSYCHIC, MOVE_PSYCH_UP, MOVE_SWIFT, MOVE_ENDEAVOR},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Nathan[] = { //PsychicGroup
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_GIRAFARIG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Neal[] = { //SageGroup
    {
    .iv = 0,
    .lvl = 6,
    .species = SPECIES_BELLSPROUT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Nick[] = { //CooltrainerMGroup
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_CHARMANDER,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_SQUIRTLE,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_BULBASAUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Nico[] = { //SageGroup
    {
    .iv = 0,
    .lvl = 3,
    .species = SPECIES_BELLSPROUT,
    },
    {
    .iv = 0,
    .lvl = 4,
    .species = SPECIES_HOPPIP,
    },
    {
    .iv = 0,
    .lvl = 3,
    .species = SPECIES_BELLSPROUT,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Red2[] = { //RedGroup
    {
    .iv = 255,
    .lvl = 93,
    .species = SPECIES_PIKACHU,
    .heldItem = ITEM_LIGHT_BALL,
    .moves = {MOVE_THUNDERBOLT, MOVE_SURF, MOVE_IRON_TAIL, MOVE_DOUBLE_TEAM},
    },
    {
    .iv = 255,
    .lvl = 75,
    .species = SPECIES_SNORLAX,
    .heldItem = ITEM_LEFTOVERS,
    .moves = {MOVE_AMNESIA, MOVE_CURSE, MOVE_BODY_SLAM, MOVE_EARTHQUAKE},
    },
    {
    .iv = 255,
    .lvl = 77,
    .species = SPECIES_CHARIZARD,
    .heldItem = ITEM_CHARCOAL,
    .moves = {MOVE_FIRE_BLAST, MOVE_WING_ATTACK, MOVE_OUTRAGE, MOVE_STEEL_WING},
    },
    {
    .iv = 255,
    .lvl = 77,
    .species = SPECIES_VENUSAUR,
    .heldItem = ITEM_MIRACLE_SEED,
    .moves = {MOVE_GIGA_DRAIN, MOVE_BODY_SLAM, MOVE_SLEEP_POWDER, MOVE_LEECH_SEED},
    },
    {
    .iv = 255,
    .lvl = 77,
    .species = SPECIES_BLASTOISE,
    .heldItem = ITEM_QUICK_CLAW,
    .moves = {MOVE_ICE_BEAM, MOVE_HYDRO_PUMP, MOVE_BODY_SLAM, MOVE_EARTHQUAKE},
    },
    {
    .iv = 255,
    .lvl = 80,
    .species = SPECIES_ESPEON,
    .heldItem = ITEM_SITRUS_BERRY,
    .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_SUBSTITUTE, MOVE_MORNING_SUN},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Gaven[] = { //CooltrainerMGroup
    {
    .iv = 0,
    .lvl = 50,
    .species = SPECIES_VICTREEBEL,
    },
    {
    .iv = 0,
    .lvl = 50,
    .species = SPECIES_KINGLER,
    },
    {
    .iv = 0,
    .lvl = 50,
    .species = SPECIES_FLAREON,
    },
    {
    .iv = 0,
    .lvl = 50,
    .species = SPECIES_DONPHAN,
    },
    {
    .iv = 0,
    .lvl = 50,
    .species = SPECIES_DRAGONAIR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Gina[] = { //PicnickerGroup
    {
    .iv = 0,
    .lvl = 14,
    .species = SPECIES_SKIPLOOM,
    },
    {
    .iv = 0,
    .lvl = 14,
    .species = SPECIES_BULBASAUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Gordon[] = { //YoungsterGroup
    {
    .iv = 0,
    .lvl = 10,
    .species = SPECIES_WOOPER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Benjamin[] = { //HikerGroup
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_GRAVELER,
    },
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_DUGTRIO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Rival_Chikorita1[] = { //RivalGroup
    {
    .iv = 0,
    .lvl = 5,
    .species = SPECIES_CHIKORITA,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Rival_Chikorita2[] = { //RivalGroup
    {
    .iv = 0,
    .lvl = 15,
    .species = SPECIES_ZUBAT,
    .moves = {MOVE_ABSORB, MOVE_SUPERSONIC, MOVE_POISON_STING, MOVE_ASTONISH},
    },
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_LARVITAR,
    .moves = {MOVE_BITE, MOVE_ROCK_THROW, MOVE_SCREECH, MOVE_SANDSTORM,},
    },
    {
    .iv = 0,
    .lvl = 18,
    .species = SPECIES_BAYLEEF,
    .moves = {MOVE_RAZOR_LEAF, MOVE_REFLECT, MOVE_POISON_POWDER, MOVE_TACKLE,},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Rival_Chikorita3[] = { //RivalGroup
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_LARVITAR,
    .moves = {MOVE_BITE, MOVE_ROCK_THROW, MOVE_SCREECH, MOVE_SANDSTORM},
    },
    {
    .iv = 0,
    .lvl = 23,
    .species = SPECIES_REMORAID,
    .moves = {MOVE_BUBBLE_BEAM, MOVE_AURORA_BEAM, MOVE_PSYBEAM, MOVE_LOCK_ON},
    },
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_GOLBAT,
    .moves = {MOVE_BITE, MOVE_CONFUSE_RAY, MOVE_POISON_STING, MOVE_GUST},
    },
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_BAYLEEF,
    .moves = {MOVE_MEGA_DRAIN, MOVE_RAZOR_LEAF, MOVE_TACKLE, MOVE_LEECH_SEED},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Ping[] = { //SageGroup
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_MISDREAVUS,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Petrel_2[] = { //RocketAdminGroup
    {
    .iv = 255,
    .lvl = 38,
    .species = SPECIES_FORRETRESS,
    .moves = {MOVE_PIN_MISSILE, MOVE_EXPLOSION, MOVE_SPIKES, MOVE_SPIKE_CANNON},
    },
    {
    .iv = 255,
    .lvl = 38,
    .species = SPECIES_PUPITAR,
    .moves = {MOVE_ROCK_SLIDE, MOVE_SCREECH, MOVE_BITE, MOVE_THRASH},
    },
    {
    .iv = 255,
    .lvl = 39,
    .species = SPECIES_MAGCARGO,
    .moves = {MOVE_SMOG, MOVE_FLAMETHROWER, MOVE_ROCK_SLIDE, MOVE_CURSE},
    },
    {
    .iv = 255,
    .lvl = 38,
    .species = SPECIES_CLOYSTER,
    .moves = {MOVE_ICE_BEAM, MOVE_CLAMP, MOVE_SPIKE_CANNON, MOVE_SURF},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Proton2[] = { //RocketAdminGroup
    {
    .iv = 255,
    .lvl = 36,
    .species = SPECIES_MUK,
    .moves = {MOVE_SLUDGE_BOMB, MOVE_POUND, MOVE_ACID_ARMOR, MOVE_MINIMIZE},
    },
    {
    .iv = 255,
    .lvl = 37,
    .species = SPECIES_NIDOQUEEN,
    .moves = {MOVE_SLUDGE_BOMB, MOVE_DOUBLE_KICK, MOVE_THUNDER_PUNCH, MOVE_BODY_SLAM},
    },
    {
    .iv = 255,
    .lvl = 36,
    .species = SPECIES_WEEZING,
    .moves = {MOVE_SLUDGE_BOMB, MOVE_SELF_DESTRUCT, MOVE_HAZE, MOVE_TACKLE},
    },
    {
    .iv = 255,
    .lvl = 37,
    .species = SPECIES_NIDOKING,
    .moves = {MOVE_SLUDGE_BOMB, MOVE_DOUBLE_KICK, MOVE_ICE_PUNCH, MOVE_THRASH},
    },
    {
    .iv = 255,
    .lvl = 38,
    .species = SPECIES_RHYDON,
    .moves = {MOVE_EARTHQUAKE, MOVE_SURF, MOVE_FISSURE, MOVE_ROCK_SLIDE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt26[] = { //GruntFGroup
    {
    .iv = 0,
    .lvl = 35,
    .species = SPECIES_ARBOK,
    },
    {
    .iv = 0,
    .lvl = 35,
    .species = SPECIES_GLOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Eugene[] = { //SailorGroup
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_POLIWHIRL,
    },
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_TAUROS,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Rival_Totodile3[] = { //RivalGroup
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_LARVITAR,
    .moves = {MOVE_BITE, MOVE_ROCK_THROW, MOVE_SCREECH, MOVE_SANDSTORM},
    },
    {
    .iv = 0,
    .lvl = 23,
    .species = SPECIES_HOUNDOUR,
    .moves = {MOVE_EMBER, MOVE_BITE, MOVE_SMOG, MOVE_ROAR},
    },
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_GOLBAT,
    .moves = {MOVE_BITE, MOVE_CONFUSE_RAY, MOVE_POISON_STING, MOVE_GUST},
    },
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_CROCONAW,
    .moves = {MOVE_BITE, MOVE_ICE_PUNCH, MOVE_BUBBLE_BEAM, MOVE_MUD_SLAP},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Kenneth[] = { //SailorGroup
    {
    .iv = 0,
    .lvl = 58,
    .species = SPECIES_MACHOP,
    },
    {
    .iv = 0,
    .lvl = 58,
    .species = SPECIES_MACHOKE,
    },
    {
    .iv = 0,
    .lvl = 58,
    .species = SPECIES_POLIWRATH,
    },
    {
    .iv = 0,
    .lvl = 58,
    .species = SPECIES_MACHAMP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Fran[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 41,
    .species = SPECIES_SEADRA,
    },
    {
    .iv = 0,
    .lvl = 41,
    .species = SPECIES_GYARADOS,
    },
    {
    .iv = 0,
    .lvl = 41,
    .species = SPECIES_DRAGONAIR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Fritz[] = { //JugglerGroup
    {
    .iv = 0,
    .lvl = 54,
    .species = SPECIES_MR_MIME,
    },
    {
    .iv = 0,
    .lvl = 54,
    .species = SPECIES_MAGMAR,
    },
    {
    .iv = 0,
    .lvl = 56,
    .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Cybil[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_BUTTERFREE,
    },
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_BELLOSSOM,
    },
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_QUAGSIRE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Mathew[] = { //SwimmerMGroup
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_KRABBY,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_QWILFISH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_MegAndPeg[] = { //TwinsGroup
    {
    .iv = 0,
    .lvl = 54,
    .species = SPECIES_URSARING,
    },
    {
    .iv = 0,
    .lvl = 54,
    .species = SPECIES_DONPHAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Megan[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 44,
    .species = SPECIES_TANGELA,
    },
    {
    .iv = 0,
    .lvl = 44,
    .species = SPECIES_VENUSAUR,
    },
    {
    .iv = 0,
    .lvl = 44,
    .species = SPECIES_VICTREEBEL,
    },
    {
    .iv = 0,
    .lvl = 44,
    .species = SPECIES_BELLOSSOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Michael[] = { //HikerGroup
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_RHYHORN,
    },
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_DONPHAN,
    },
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_GOLEM,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Rival_Cyndaquil2[] = { //RivalGroup
    {
    .iv = 0,
    .lvl = 15,
    .species = SPECIES_ZUBAT,
    .moves = {MOVE_ABSORB, MOVE_SUPERSONIC, MOVE_POISON_STING, MOVE_ASTONISH},
    },
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_LARVITAR,
    .moves = {MOVE_BITE, MOVE_ROCK_THROW, MOVE_SCREECH, MOVE_SANDSTORM,},
    },
    {
    .iv = 0,
    .lvl = 18,
    .species = SPECIES_QUILAVA,
    .moves = {MOVE_LEER, MOVE_SMOKESCREEN, MOVE_EMBER, MOVE_TACKLE,},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Abe[] = { //BirdKeeperGroup
    {
    .iv = 0,
    .lvl = 9,
    .species = SPECIES_SPEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Al[] = { //BugCatcherGroup
    {
    .iv = 0,
    .lvl = 9,
    .species = SPECIES_METAPOD,
    },
    {
    .iv = 0,
    .lvl = 12,
    .species = SPECIES_BUTTERFREE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Alfred[] = { //SkierGroup
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_NOCTOWL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Andre[] = { //FisherGroup
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_GYARADOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Li[] = { //SageGroup
    {
    .iv = 0,
    .lvl = 7,
    .species = SPECIES_ODDISH,
    },
    {
    .iv = 0,
    .lvl = 8,
    .species = SPECIES_SUNKERN,
    },
    {
    .iv = 0,
    .lvl = 9,
    .species = SPECIES_BELLSPROUT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Liz[] = { //PicnickerGroup
    {
    .iv = 0,
    .lvl = 9,
    .species = SPECIES_NIDORAN_F,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Garrett[] = { //SailorGroup
    {
    .iv = 0,
    .lvl = 64,
    .species = SPECIES_KINGLER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Kim[] = { //PicnickerGroup
    {
    .iv = 0,
    .lvl = 18,
    .species = SPECIES_VULPIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Lois[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 28,
    .species = SPECIES_SKIPLOOM,
    },
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_NINETALES,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Kenji[] = { //BlackbeltGroup
    {
    .iv = 0,
    .lvl = 33,
    .species = SPECIES_ONIX,
    },
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_MACHAMP,
    },
    {
    .iv = 0,
    .lvl = 33,
    .species = SPECIES_STEELIX,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_HITMONLEE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt28[] = { //GruntFGroup
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_ARBOK,
    },
    {
    .iv = 0,
    .lvl = 35,
    .species = SPECIES_GLOOM,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_ARIADOS,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_VILEPLUME,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Jake[] = { //CooltrainerMGroup
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_CLOYSTER,
    },
    {
    .iv = 0,
    .lvl = 47,
    .species = SPECIES_PIDGEOT,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_ALAKAZAM,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_ARCANINE,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_JOLTEON,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Chuck_2[] = { //LeaderGroup
    {
    .iv = 100,
    .lvl = 35,
    .species = SPECIES_HITMONTOP,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_TRIPLE_KICK, MOVE_ROLLING_KICK, MOVE_DIG, MOVE_PURSUIT},
    },
    {
    .iv = 100,
    .lvl = 35,
    .species = SPECIES_SUDOWOODO,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_ROCK_SLIDE, MOVE_THUNDER_PUNCH, MOVE_LOW_KICK, MOVE_FAINT_ATTACK},
    },
    {
    .iv = 100,
    .lvl = 34,
    .species = SPECIES_PRIMEAPE,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_LOW_KICK, MOVE_KARATE_CHOP, MOVE_ICE_PUNCH, MOVE_RAGE},
    },
    {
    .iv = 100,
    .lvl = 35,
    .species = SPECIES_PINSIR,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_ROCK_SMASH, MOVE_TWINEEDLE, MOVE_VICE_GRIP, MOVE_HARDEN},
    },
    {
    .iv = 100,
    .lvl = 36,
    .species = SPECIES_POLIWRATH,
    .heldItem = ITEM_BLACK_BELT,
    .moves = {MOVE_HYPNOSIS, MOVE_MIND_READER, MOVE_SURF, MOVE_DYNAMIC_PUNCH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Archer_2[] = { //RocketAdminGroup
    {
    .iv = 255,
    .lvl = 39,
    .species = SPECIES_PORYGON2,
    .moves = {MOVE_TRI_ATTACK, MOVE_ZAP_CANNON, MOVE_FLAMETHROWER, MOVE_ICE_BEAM},
    },
    {
    .iv = 255,
    .lvl = 38,
    .species = SPECIES_TAUROS,
    .moves = {MOVE_HEADBUTT, MOVE_ROCK_SMASH, MOVE_PURSUIT, MOVE_FRUSTRATION},
    },
    {
    .iv = 255,
    .lvl = 39,
    .species = SPECIES_GYARADOS,
    .moves = {MOVE_BITE, MOVE_STRENGTH, MOVE_GUST, MOVE_SURF},
    },
    {
    .iv = 255,
    .lvl = 38,
    .species = SPECIES_HOUNDOOM,
    .moves = {MOVE_BITE, MOVE_SMOG, MOVE_ROAR, MOVE_FLAMETHROWER},
    },
    {
    .iv = 255,
    .lvl = 40,
    .species = SPECIES_SLOWBRO,
    .moves = {MOVE_CONFUSION, MOVE_CURSE, MOVE_AMNESIA, MOVE_SURF},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Darin[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 42,
    .species = SPECIES_DRAGONAIR,
    },
    {
    .iv = 0,
    .lvl = 42,
    .species = SPECIES_DRAGONAIR,
    },
    {
    .iv = 0,
    .lvl = 42,
    .species = SPECIES_DRAGONAIR,
    },
    {
    .iv = 0,
    .lvl = 42,
    .species = SPECIES_DRAGONAIR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt8[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 35,
    .species = SPECIES_TAUROS,
    },
    {
    .iv = 0,
    .lvl = 35,
    .species = SPECIES_SLOWBRO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Keith[] = { //OfficerGroup
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_GROWLITHE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Kelly[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_TOGETIC,
    },
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_AMPHAROS,
    },
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_TANGELA,
    },
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_BLASTOISE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Ken[] = { //BugCatcherGroup
    {
    .iv = 0,
    .lvl = 60,
    .species = SPECIES_ARIADOS,
    },
    {
    .iv = 0,
    .lvl = 62,
    .species = SPECIES_PINSIR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AmyAndMay[] = { //TwinsGroup
    {
    .iv = 0,
    .lvl = 12,
    .species = SPECIES_LEDYBA,
    },
    {
    .iv = 0,
    .lvl = 12,
    .species = SPECIES_SPINARAK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AnnAndAnne[] = { //TwinsGroup
    {
    .iv = 0,
    .lvl = 18,
    .species = SPECIES_CLEFAIRY,
    },
    {
    .iv = 0,
    .lvl = 18,
    .species = SPECIES_FURRET,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Ruth[] = { //PokefanFGroup
    {
    .iv = 0,
    .lvl = 23,
    .species = SPECIES_PIKACHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Ryan[] = { //CooltrainerMGroup
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_PIDGEOT,
    },
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_ELECTABUZZ,
    },
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_MAGMAR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Mike[] = { //CooltrainerMGroup
    {
    .iv = 0,
    .lvl = 42,
    .species = SPECIES_GYARADOS,
    },
    {
    .iv = 0,
    .lvl = 43,
    .species = SPECIES_DRAGONAIR,
    },
    {
    .iv = 0,
    .lvl = 42,
    .species = SPECIES_VAPOREON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Mikey[] = { //YoungsterGroup
    {
    .iv = 0,
    .lvl = 2,
    .species = SPECIES_HOOTHOOT,
    },
    {
    .iv = 0,
    .lvl = 4,
    .species = SPECIES_SENTRET,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Miki[] = { //KimonoGirlGroup
    {
    .iv = 255,
    .lvl = 48,
    .species = SPECIES_FLAREON,
    .moves = {MOVE_FIRE_BLAST, MOVE_QUICK_ATTACK, MOVE_WILL_O_WISP, MOVE_ENDEAVOR},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Miller[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_NIDOKING,
    },
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_NIDOQUEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Carrie[] = { //LassGroup
    {
    .iv = 0,
    .lvl = 18,
    .species = SPECIES_CHANSEY,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Rival_Totodile4[] = { //RivalGroup
    {
    .iv = 100,
    .lvl = 39,
    .species = SPECIES_PUPITAR,
    .moves = {MOVE_THRASH, MOVE_ROCK_SLIDE, MOVE_SCREECH, MOVE_BITE},
    },
    {
    .iv = 100,
    .lvl = 39,
    .species = SPECIES_VICTREEBEL,
    .moves = {MOVE_SLUDGE, MOVE_RAZOR_LEAF, MOVE_SLEEP_POWDER, MOVE_GROWTH},
    },
    {
    .iv = 100,
    .lvl = 38,
    .species = SPECIES_HOUNDOOM,
    .moves = {MOVE_FLAMETHROWER, MOVE_IRON_TAIL, MOVE_BITE, MOVE_DOUBLE_TEAM},
    },
    {
    .iv = 100,
    .lvl = 39,
    .species = SPECIES_GOLBAT,
    .moves = {MOVE_TOXIC, MOVE_DOUBLE_TEAM, MOVE_CONFUSE_RAY, MOVE_WING_ATTACK},
    },
    {
    .iv = 100,
    .lvl = 40,
    .species = SPECIES_FERALIGATR,
    .moves = {MOVE_ICE_PUNCH, MOVE_SURF, MOVE_SLASH, MOVE_BITE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Clyde[] = { //GuitaristGroup
    {
    .iv = 0,
    .lvl = 61,
    .species = SPECIES_ELECTABUZZ,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Chuck[] = { //LeaderGroup
    {
    .iv = 100,
    .lvl = 30,
    .species = SPECIES_HITMONTOP,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_TRIPLE_KICK, MOVE_ROLLING_KICK, MOVE_DIG, MOVE_PURSUIT},
    },
    {
    .iv = 100,
    .lvl = 29,
    .species = SPECIES_PRIMEAPE,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_LOW_KICK, MOVE_KARATE_CHOP, MOVE_ICE_PUNCH, MOVE_RAGE},
    },
    {
    .iv = 100,
    .lvl = 30,
    .species = SPECIES_SUDOWOODO,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_ROCK_SLIDE, MOVE_THUNDER_PUNCH, MOVE_LOW_KICK, MOVE_FAINT_ATTACK},
    },
    {
    .iv = 100,
    .lvl = 31,
    .species = SPECIES_POLIWRATH,
    .heldItem = ITEM_BLACK_BELT,
    .moves = {MOVE_HYPNOSIS, MOVE_MIND_READER, MOVE_SURF, MOVE_DYNAMIC_PUNCH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt27[] = { //GruntFGroup
    {
    .iv = 0,
    .lvl = 35,
    .species = SPECIES_VILEPLUME,
    },
    {
    .iv = 0,
    .lvl = 35,
    .species = SPECIES_PINSIR,
    },
    {
    .iv = 0,
    .lvl = 35,
    .species = SPECIES_ARBOK,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_MURKROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Lola[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 41,
    .species = SPECIES_DRAGONAIR,
    },
    {
    .iv = 0,
    .lvl = 42,
    .species = SPECIES_MANTINE,
    },
    {
    .iv = 0,
    .lvl = 41,
    .species = SPECIES_LANTURN,
    },
    {
    .iv = 0,
    .lvl = 42,
    .species = SPECIES_DRAGONAIR,
    },
};

static const struct TrainerMonItemCustomMoves sParty_JasmineJohto[] = { //LeaderGroup
    {
    .iv = 100,
    .lvl = 35,
    .species = SPECIES_SKARMORY,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_SPIKES, MOVE_DRILL_PECK, MOVE_SWAGGER, MOVE_STEEL_WING},
    },
    {
    .iv = 100,
    .lvl = 35,
    .species = SPECIES_CORSOLA,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_RAIN_DANCE, MOVE_SURF, MOVE_RECOVER, MOVE_ANCIENT_POWER},
    },
    {
    .iv = 100,
    .lvl = 35,
    .species = SPECIES_MAGNETON,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_THUNDERBOLT, MOVE_TRI_ATTACK, MOVE_RAIN_DANCE, MOVE_THUNDER},
    },
    {
    .iv = 100,
    .lvl = 36,
    .species = SPECIES_SCIZOR,
    .heldItem = ITEM_FOCUS_BAND,
    .moves = {MOVE_TWINEEDLE, MOVE_METAL_CLAW, MOVE_AGILITY, MOVE_SWORDS_DANCE},
    },
    {
    .iv = 100,
    .lvl = 36,
    .species = SPECIES_STEELIX,
    .heldItem = ITEM_QUICK_CLAW,
    .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_IRON_TAIL},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Markus[] = { //GuitaristGroup
    {
    .iv = 0,
    .lvl = 19,
    .species = SPECIES_SLOWPOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ThomAndKae[] = { //YoungCouple
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_ELECTABUZZ,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_MAGMAR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_DuffAndEda[] = { //YoungCouple
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_ONIX,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_CLOYSTER,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Chuck_3[] = { //LeaderGroup
    {
    .iv = 200,
    .lvl = 37,
    .species = SPECIES_HITMONTOP,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_TRIPLE_KICK, MOVE_ROLLING_KICK, MOVE_DIG, MOVE_PURSUIT},
    },
    {
    .iv = 200,
    .lvl = 37,
    .species = SPECIES_SUDOWOODO,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_ROCK_SLIDE, MOVE_THUNDER_PUNCH, MOVE_LOW_KICK, MOVE_FAINT_ATTACK},
    },
    {
    .iv = 200,
    .lvl = 37,
    .species = SPECIES_PRIMEAPE,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_SHADOW_PUNCH, MOVE_BRICK_BREAK, MOVE_ICE_PUNCH, MOVE_RAGE},
    },
    {
    .iv = 200,
    .lvl = 37,
    .species = SPECIES_PINSIR,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_SUBMISSION, MOVE_TWINEEDLE, MOVE_STRENGTH, MOVE_SWORDS_DANCE},
    },
    {
    .iv = 200,
    .lvl = 38,
    .species = SPECIES_POLIWRATH,
    .heldItem = ITEM_BLACK_BELT,
    .moves = {MOVE_ICE_PUNCH, MOVE_MIND_READER, MOVE_SURF, MOVE_DYNAMIC_PUNCH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Clair[] = { //LeaderGroup
    {
    .iv = 200,
    .lvl = 42,
    .species = SPECIES_DRAGONAIR,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_THUNDER_WAVE, MOVE_THUNDERBOLT, MOVE_FLAMETHROWER, MOVE_DRAGON_BREATH},
    },
    {
    .iv = 200,
    .lvl = 43,
    .species = SPECIES_GYARADOS,
    .heldItem = ITEM_FOCUS_BAND,
    .moves = {MOVE_BITE, MOVE_WATERFALL, MOVE_FLY, MOVE_TWISTER},
    },
    {
    .iv = 200,
    .lvl = 43,
    .species = SPECIES_LAPRAS,
    .heldItem = ITEM_CHESTO_BERRY,
    .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_BODY_SLAM, MOVE_REST},
    },
    {
    .iv = 200,
    .lvl = 44,
    .species = SPECIES_DUNSPARCE,
    .heldItem = ITEM_SITRUS_BERRY,
    .moves = {MOVE_GLARE, MOVE_ANCIENT_POWER, MOVE_REST, MOVE_SLUDGE_BOMB},
    },
    {
    .iv = 200,
    .lvl = 45,
    .species = SPECIES_KINGDRA,
    .heldItem = ITEM_LEFTOVERS,
    .moves = {MOVE_SMOKESCREEN, MOVE_SURF, MOVE_HYPER_BEAM, MOVE_DRAGON_BREATH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Pryce[] = { //LeaderGroup
    {
    .iv = 100,
    .lvl = 31,
    .species = SPECIES_DEWGONG,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_SURF, MOVE_AURORA_BEAM, MOVE_RAIN_DANCE, MOVE_REST},
    },
    {
    .iv = 100,
    .lvl = 32,
    .species = SPECIES_SNEASEL,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_FAINT_ATTACK, MOVE_METAL_CLAW, MOVE_REFLECT, MOVE_ICY_WIND},
    },
    {
    .iv = 100,
    .lvl = 31,
    .species = SPECIES_JYNX,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_ICE_PUNCH, MOVE_PSYCHIC, MOVE_RAIN_DANCE, MOVE_LOVELY_KISS},
    },
    {
    .iv = 100,
    .lvl = 33,
    .species = SPECIES_PILOSWINE,
    .heldItem = ITEM_SITRUS_BERRY,
    .moves = {MOVE_HEADBUTT, MOVE_EARTHQUAKE, MOVE_ROCK_SMASH, MOVE_BLIZZARD},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Rival_Chikorita4[] = { //RivalGroup
    {
    .iv = 100,
    .lvl = 39,
    .species = SPECIES_PUPITAR,
    .moves = {MOVE_THRASH, MOVE_ROCK_SLIDE, MOVE_SCREECH, MOVE_BITE},
    },
    {
    .iv = 100,
    .lvl = 39,
    .species = SPECIES_HOUNDOOM,
    .moves = {MOVE_FLAMETHROWER, MOVE_IRON_TAIL, MOVE_BITE, MOVE_DOUBLE_TEAM},
    },
    {
    .iv = 100,
    .lvl = 38,
    .species = SPECIES_OCTILLERY,
    .moves = {MOVE_OCTAZOOKA, MOVE_PSYBEAM, MOVE_AURORA_BEAM, MOVE_NONE},
    },
    {
    .iv = 100,
    .lvl = 39,
    .species = SPECIES_GOLBAT,
    .moves = {MOVE_TOXIC, MOVE_DOUBLE_TEAM, MOVE_CONFUSE_RAY, MOVE_WING_ATTACK},
    },
    {
    .iv = 100,
    .lvl = 40,
    .species = SPECIES_MEGANIUM,
    .moves = {MOVE_SYNTHESIS, MOVE_RAZOR_LEAF, MOVE_SUNNY_DAY, MOVE_BODY_SLAM},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Rival_Cyndaquil1[] = { //RivalGroup
    {
    .iv = 0,
    .lvl = 5,
    .species = SPECIES_CYNDAQUIL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt3[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 33,
    .species = SPECIES_WEEZING,
    },
    {
    .iv = 0,
    .lvl = 33,
    .species = SPECIES_MUK,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Eusine[] = { //MysteryManGroup
    {
    .iv = 20,
    .lvl = 27,
    .species = SPECIES_POLITOED,
    .moves = {MOVE_BUBBLE_BEAM, MOVE_RAIN_DANCE, MOVE_HYPNOSIS, MOVE_ICY_WIND},
    },
    {
    .iv = 20,
    .lvl = 27,
    .species = SPECIES_HYPNO,
    .moves = {MOVE_HYPNOSIS, MOVE_DISABLE, MOVE_CONFUSION, MOVE_DREAM_EATER},
    },
    {
    .iv = 20,
    .lvl = 27,
    .species = SPECIES_ELECTRODE,
    .moves = {MOVE_THUNDER_WAVE, MOVE_SONIC_BOOM, MOVE_BODY_SLAM, MOVE_THUNDERBOLT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt4[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_AIPOM,
    },
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_KOFFING,
    },
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_AIPOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt5[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_GLIGAR,
    },
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_HYPNO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt6[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_AIPOM,
    },
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_MURKROW,
    },
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_FORRETRESS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt7[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_MUK,
    },
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_VENOMOTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Vance[] = { //BirdKeeperGroup
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_PIDGEOT,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_MURKROW,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_XATU,
    },
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_SKARMORY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Toby[] = { //BirdKeeperGroup
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_DODUO,
    },
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_DODUO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Terrell[] = { //SailorGroup
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_POLIWHIRL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Chow[] = { //SageGroup
    {
    .iv = 0,
    .lvl = 3,
    .species = SPECIES_BELLSPROUT,
    },
    {
    .iv = 0,
    .lvl = 3,
    .species = SPECIES_SUNKERN,
    },
    {
    .iv = 0,
    .lvl = 3,
    .species = SPECIES_BELLSPROUT,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Pryce_2[] = { //LeaderGroup
    {
    .iv = 100,
    .lvl = 33,
    .species = SPECIES_CLOYSTER,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_SURF, MOVE_SPIKES, MOVE_AURORA_BEAM, MOVE_RAIN_DANCE},
    },
    {
    .iv = 100,
    .lvl = 34,
    .species = SPECIES_SNEASEL,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_FAINT_ATTACK, MOVE_METAL_CLAW, MOVE_REFLECT, MOVE_ICE_PUNCH},
    },
    {
    .iv = 100,
    .lvl = 33,
    .species = SPECIES_JYNX,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_ICE_PUNCH, MOVE_PSYCHIC, MOVE_RAIN_DANCE, MOVE_LOVELY_KISS},
    },
    {
    .iv = 100,
    .lvl = 34,
    .species = SPECIES_DEWGONG,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_SURF, MOVE_AURORA_BEAM, MOVE_SNORE, MOVE_REST},
    },
    {
    .iv = 100,
    .lvl = 35,
    .species = SPECIES_PILOSWINE,
    .heldItem = ITEM_SITRUS_BERRY,
    .moves = {MOVE_HEADBUTT, MOVE_EARTHQUAKE, MOVE_ROCK_SMASH, MOVE_BLIZZARD},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Theo[] = { //BirdKeeperGroup
    {
    .iv = 0,
    .lvl = 23,
    .species = SPECIES_MURKROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Walt[] = { //FirebreatherGroup
    {
    .iv = 0,
    .lvl = 15,
    .species = SPECIES_MAGMAR,
    },
    {
    .iv = 0,
    .lvl = 15,
    .species = SPECIES_MAGMAR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Wilton[] = { //FisherGroup
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_QWILFISH,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_OCTILLERY,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Yoshi[] = { //BlackbeltGroup
    {
    .iv = 0,
    .lvl = 29,
    .species = SPECIES_HITMONLEE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Zach[] = { //PokemaniacGroup
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_RHYDON,
    },
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_PUPITAR,
    },
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_HERACROSS,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Bugsy[] = { //LeaderGroup
    {
    .iv = 100,
    .lvl = 15,
    .species = SPECIES_PINECO,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_PIN_MISSILE, MOVE_HEADBUTT, MOVE_BULLET_SEED, MOVE_HARDEN},
    },
    {
    .iv = 100,
    .lvl = 15,
    .species = SPECIES_LEDIAN,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_BULLET_SEED, MOVE_COMET_PUNCH, MOVE_SUPERSONIC, MOVE_REFLECT},
    },
    {
    .iv = 100,
    .lvl = 16,
    .species = SPECIES_SCYTHER,
    .heldItem = ITEM_BERRY_JUICE,
    .moves = {MOVE_QUICK_ATTACK, MOVE_FURY_CUTTER, MOVE_BULLET_SEED, MOVE_PURSUIT},
    },
};

static const struct TrainerMonItemCustomMoves sParty_Whitney[] = { //LeaderGroup
    {
    .iv = 20,
    .lvl = 20,
    .species = SPECIES_CLEFAIRY,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_HEADBUTT, MOVE_CHARM, MOVE_SWEET_KISS, MOVE_METRONOME},
    },
    {
    .iv = 20,
    .lvl = 20,
    .species = SPECIES_TEDDIURSA,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_FURY_SWIPES, MOVE_FAKE_TEARS, MOVE_LICK, MOVE_MUD_SLAP},
    },
    {
    .iv = 20,
    .lvl = 21,
    .species = SPECIES_MILTANK,
    .heldItem = ITEM_SITRUS_BERRY,
    .moves = {MOVE_ROLLOUT, MOVE_ATTRACT, MOVE_STOMP, MOVE_MILK_DRINK},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Rival_Totodile1[] = { //RivalGroup
    {
    .iv = 0,
    .lvl = 5,
    .species = SPECIES_TOTODILE,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Morty[] = { //LeaderGroup
    {
    .iv = 100,
    .lvl = 24,
    .species = SPECIES_HAUNTER,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_HYPNOSIS, MOVE_NIGHTMARE, MOVE_CURSE, MOVE_NIGHT_SHADE},
    },
    {
    .iv = 100,
    .lvl = 23,
    .species = SPECIES_STANTLER,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_SWIFT, MOVE_HYPNOSIS, MOVE_NIGHTMARE, MOVE_LEER},
    },
    {
    .iv = 100,
    .lvl = 24,
    .species = SPECIES_MISDREAVUS,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_SHADOW_BALL, MOVE_PAIN_SPLIT, MOVE_PERISH_SONG, MOVE_PSYWAVE},
    },
    {
    .iv = 100,
    .lvl = 25,
    .species = SPECIES_GENGAR,
    .heldItem = ITEM_SITRUS_BERRY,
    .moves = {MOVE_HYPNOSIS, MOVE_SHADOW_BALL, MOVE_MEAN_LOOK, MOVE_DREAM_EATER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Jaime[] = { //OfficerGroup
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_UMBREON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Brian[] = { //CooltrainerMGroup
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_SANDSLASH,
    },
    {
    .iv = 0,
    .lvl = 44,
    .species = SPECIES_SCIZOR,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_SNEASEL,
    },
    {
    .iv = 0,
    .lvl = 43,
    .species = SPECIES_URSARING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Harry[] = { //SailorGroup
    {
    .iv = 0,
    .lvl = 23,
    .species = SPECIES_QUAGSIRE,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Rival_Cyndaquil4[] = { //RivalGroup
    {
    .iv = 100,
    .lvl = 39,
    .species = SPECIES_PUPITAR,
    .moves = {MOVE_THRASH, MOVE_ROCK_SLIDE, MOVE_SCREECH, MOVE_BITE},
    },
    {
    .iv = 100,
    .lvl = 39,
    .species = SPECIES_VICTREEBEL,
    .moves = {MOVE_SLUDGE, MOVE_RAZOR_LEAF, MOVE_SLEEP_POWDER, MOVE_GROWTH},
    },
    {
    .iv = 100,
    .lvl = 38,
    .species = SPECIES_OCTILLERY,
    .moves = {MOVE_OCTAZOOKA, MOVE_PSYBEAM, MOVE_AURORA_BEAM, MOVE_NONE},
    },
    {
    .iv = 100,
    .lvl = 39,
    .species = SPECIES_GOLBAT,
    .moves = {MOVE_TOXIC, MOVE_DOUBLE_TEAM, MOVE_CONFUSE_RAY, MOVE_WING_ATTACK},
    },
    {
    .iv = 100,
    .lvl = 40,
    .species = SPECIES_TYPHLOSION,
    .moves = {MOVE_THUNDER_PUNCH, MOVE_FLAMETHROWER, MOVE_QUICK_ATTACK, MOVE_IRON_TAIL},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Rival_Totodile2[] = { //RivalGroup
    {
    .iv = 0,
    .lvl = 15,
    .species = SPECIES_ZUBAT,
    .moves = {MOVE_ABSORB, MOVE_SUPERSONIC, MOVE_POISON_STING, MOVE_ASTONISH},
    },
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_LARVITAR,
    .moves = {MOVE_BITE, MOVE_ROCK_THROW, MOVE_SCREECH, MOVE_SANDSTORM,},
    },
    {
    .iv = 0,
    .lvl = 18,
    .species = SPECIES_CROCONAW,
    .moves = {MOVE_SCRATCH, MOVE_RAGE, MOVE_BUBBLE_BEAM, MOVE_LEER,},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Elliot[] = { //CamperGroup
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_SANDSHREW,
    },
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_MARILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Russell[] = { //HikerGroup
    {
    .iv = 0,
    .lvl = 9,
    .species = SPECIES_GEODUDE,
    },
    {
    .iv = 0,
    .lvl = 8,
    .species = SPECIES_CUBONE,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Jasmine_2[] = { //LeaderGroup
    {
    .iv = 100,
    .lvl = 35,
    .species = SPECIES_SKARMORY,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_SPIKES, MOVE_DRILL_PECK, MOVE_SWAGGER, MOVE_STEEL_WING},
    },
    {
    .iv = 100,
    .lvl = 35,
    .species = SPECIES_CORSOLA,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_RAIN_DANCE, MOVE_SURF, MOVE_RECOVER, MOVE_ANCIENT_POWER},
    },
    {
    .iv = 100,
    .lvl = 35,
    .species = SPECIES_MAGNETON,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_THUNDERBOLT, MOVE_TRI_ATTACK, MOVE_RAIN_DANCE, MOVE_THUNDER},
    },
    {
    .iv = 100,
    .lvl = 36,
    .species = SPECIES_SCIZOR,
    .heldItem = ITEM_FOCUS_BAND,
    .moves = {MOVE_TWINEEDLE, MOVE_METAL_CLAW, MOVE_AGILITY, MOVE_SWORDS_DANCE},
    },
    {
    .iv = 100,
    .lvl = 36,
    .species = SPECIES_STEELIX,
    .heldItem = ITEM_QUICK_CLAW,
    .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_IRON_TAIL},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Ray[] = { //FirebreatherGroup
    {
    .iv = 0,
    .lvl = 9,
    .species = SPECIES_VULPIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Bailey[] = { //HikerGroup
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_GOLEM,
    },
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_GOLEM,
    },
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_GOLEM,
    },
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_GOLEM,
    },
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_GOLEM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt11[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_GOLBAT,
    },
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_WEEZING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Brad[] = { //BoarderGroup
    {
    .iv = 0,
    .lvl = 30,
    .species = SPECIES_SWINUB,
    },
    {
    .iv = 0,
    .lvl = 30,
    .species = SPECIES_SNEASEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt10[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_GOLBAT,
    },
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_MUK,
    },
};

static const struct TrainerMonItemCustomMoves sParty_Pryce_3[] = { //LeaderGroup
    {
    .iv = 200,
    .lvl = 37,
    .species = SPECIES_CLOYSTER,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_SURF, MOVE_SPIKES, MOVE_AURORA_BEAM, MOVE_RAIN_DANCE},
    },
    {
    .iv = 200,
    .lvl = 37,
    .species = SPECIES_SNEASEL,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_FAINT_ATTACK, MOVE_METAL_CLAW, MOVE_REFLECT, MOVE_BLIZZARD},
    },
    {
    .iv = 200,
    .lvl = 37,
    .species = SPECIES_JYNX,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_ICE_PUNCH, MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_LOVELY_KISS},
    },
    {
    .iv = 200,
    .lvl = 37,
    .species = SPECIES_DEWGONG,
    .heldItem = ITEM_NONE,
    .moves = {MOVE_SURF, MOVE_AURORA_BEAM, MOVE_SNORE, MOVE_REST},
    },
    {
    .iv = 200,
    .lvl = 38,
    .species = SPECIES_PILOSWINE,
    .heldItem = ITEM_SITRUS_BERRY,
    .moves = {MOVE_HEADBUTT, MOVE_EARTHQUAKE, MOVE_ROCK_SMASH, MOVE_BLIZZARD},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Cara[] = { //BeautyGroup
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_SEADRA,
    },
    {
    .iv = 0,
    .lvl = 41,
    .species = SPECIES_SEADRA,
    },
    {
    .iv = 0,
    .lvl = 42,
    .species = SPECIES_GYARADOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Richardo[] = { //Burgular
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_KOFFING,
    },
    {
    .iv = 0,
    .lvl = 19,
    .species = SPECIES_GROWLITHE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Nard[] = { //Firebreather
    {
    .iv = 0,
    .lvl = 21,
    .species = SPECIES_CHARMELEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt2[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 33,
    .species = SPECIES_RATICATE,
    },
    {
    .iv = 0,
    .lvl = 33,
    .species = SPECIES_RATICATE,
    },
    {
    .iv = 0,
    .lvl = 33,
    .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Marvin[] = { //FisherGroup
    {
    .iv = 0,
    .lvl = 25,
    .species = SPECIES_GYARADOS,
    },
    {
    .iv = 0,
    .lvl = 25,
    .species = SPECIES_GYARADOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt9[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 35,
    .species = SPECIES_EXEGGUTOR,
    },
    {
    .iv = 0,
    .lvl = 35,
    .species = SPECIES_ELECTRODE,
    },
    {
    .iv = 0,
    .lvl = 35,
    .species = SPECIES_ELECTABUZZ,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Ethan[] = { //PokemaniacGroup
    {
    .iv = 0,
    .lvl = 61,
    .species = SPECIES_HAUNTER,
    },
    {
    .iv = 0,
    .lvl = 61,
    .species = SPECIES_RHYDON,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_Rival_Cyndaquil3[] = { //RivalGroup
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_LARVITAR,
    .moves = {MOVE_BITE, MOVE_ROCK_THROW, MOVE_SCREECH, MOVE_SANDSTORM},
    },
    {
    .iv = 0,
    .lvl = 23,
    .species = SPECIES_WEEPINBELL,
    .moves = {MOVE_RAZOR_LEAF, MOVE_GROWTH, MOVE_SLEEP_POWDER, MOVE_STUN_SPORE},
    },
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_GOLBAT,
    .moves = {MOVE_BITE, MOVE_CONFUSE_RAY, MOVE_POISON_STING, MOVE_GUST},
    },
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_QUILAVA,
    .moves = {MOVE_FLAME_WHEEL, MOVE_DIG, MOVE_QUICK_ATTACK, MOVE_SMOKESCREEN},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Bill[] = { //FirebreatherGroup
    {
    .iv = 0,
    .lvl = 11,
    .species = SPECIES_GROWLITHE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Kate[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_SHELLDER,
    },
    {
    .iv = 0,
    .lvl = 28,
    .species = SPECIES_CLOYSTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Arnie[] = { //BugCatcherGroup
    {
    .iv = 0,
    .lvl = 18,
    .species = SPECIES_YANMA,
    },
    {
    .iv = 0,
    .lvl = 18,
    .species = SPECIES_VENONAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Nob[] = { //BlackbeltGroup
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_MACHOP,
    },
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Eto[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 11,
    .species = SPECIES_ELEKID,
    },
    {
    .iv = 0,
    .lvl = 11,
    .species = SPECIES_MAGBY,
    },
    {
    .iv = 0,
    .lvl = 11,
    .species = SPECIES_SMOOCHUM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Dirk[] = { //GruntFGroup
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_GROWLITHE,
    },
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_HOUNDOUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Don[] = { //BugCatcherGroup
    {
    .iv = 0,
    .lvl = 3,
    .species = SPECIES_LEDYBA,
    },
    {
    .iv = 0,
    .lvl = 3,
    .species = SPECIES_SPINARAK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Eto2[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_POLIWRATH,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_MAGMAR,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_JYNX,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_ELECTABUZZ,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_RHYDON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Quentin[] = { //SageGroup
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_FEAROW,
    },
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_PRIMEAPE,
    },
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_TAUROS,
    },
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_RAICHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Ralph[] = { //FisherGroup
    {
    .iv = 0,
    .lvl = 8,
    .species = SPECIES_GOLDEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Jin[] = { //SageGroup
    {
    .iv = 0,
    .lvl = 6,
    .species = SPECIES_BELLSPROUT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Brooke[] = { //PicnickerGroup
    {
    .iv = 0,
    .lvl = 18,
    .species = SPECIES_PIKACHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Calvin[] = { //PokemaniacGroup
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_KANGASKHAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Ian[] = { //YoungsterGroup
    {
    .iv = 0,
    .lvl = 12,
    .species = SPECIES_MANKEY,
    },
    {
    .iv = 0,
    .lvl = 14,
    .species = SPECIES_DIGLETT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Irwin[] = { //JugglerGroup
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_VOLTORB,
    },
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_PINECO,
    },
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_VOLTORB,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Issac[] = { //PokemaniacGroup
    {
    .iv = 0,
    .lvl = 14,
    .species = SPECIES_LICKITUNG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Parry[] = { //HikerGroup
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_PILOSWINE,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_DUGTRIO,
    },
    {
    .iv = 0,
    .lvl = 48,
    .species = SPECIES_STEELIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Peter[] = { //BirdKeeperGroup
    {
    .iv = 0,
    .lvl = 8,
    .species = SPECIES_SPEAROW,
    },
    {
    .iv = 0,
    .lvl = 8,
    .species = SPECIES_NATU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Ron[] = { //PokemaniacGroup
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_NIDOKING,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_CHARMELEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Roxanne[] = { //SkierGroup
    {
    .iv = 0,
    .lvl = 30,
    .species = SPECIES_JYNX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt12[] = { //TeamRocketGroup
    {
    .iv = 0,
    .lvl = 35,
    .species = SPECIES_WEEZING,
    },
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_GLIGAR,
    },
    {
    .iv = 0,
    .lvl = 35,
    .species = SPECIES_HYPNO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Grunt[] = { //TeamRocketGroup //proton1
    {
    .iv = 0,
    .lvl = 12,
    .species = SPECIES_KOFFING,
    },
    {
    .iv = 0,
    .lvl = 13,
    .species = SPECIES_SLOWPOKE,
    },
    {
    .iv = 0,
    .lvl = 15,
    .species = SPECIES_HOUNDOUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoAaron[] = { //CooltrainerMGroup
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_IVYSAUR,
    },
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_CHARMELEON,
    },
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_WARTORTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoAlan[] = { //SchoolboyGroup
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_TANGELA,
    },
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_GROWLITHE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoAlbert[] = { //YoungsterGroup
    {
    .iv = 0,
    .lvl = 7,
    .species = SPECIES_SENTRET,
    },
    {
    .iv = 0,
    .lvl = 7,
    .species = SPECIES_ZUBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoAllen[] = { //CooltrainerMGroup
    {
    .iv = 0,
    .lvl = 35,
    .species = SPECIES_CHARMELEON,
    },
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_ELECTABUZZ,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoAndrew[] = { //PokemaniacGroup
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_MAROWAK,
    },
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_MAROWAK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoAnthony[] = { //HikerGroup
    {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_GEODUDE,
        },
        {
        .iv = 0,
        .lvl = 11,
        .species = SPECIES_MACHOP,
        },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoBen[] = { //PokemaniacGroup
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_SLOWBRO,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_WARTORTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoBenny[] = { //BugCatcherGroup
    {
    .iv = 0,
    .lvl = 9,
    .species = SPECIES_KAKUNA,
    },
    {
    .iv = 0,
    .lvl = 12,
    .species = SPECIES_BEEDRILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoBerke[] = { //SwimmerMGroup
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_QWILFISH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoBeth[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_RAPIDASH,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_AMPHAROS,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_MILTANK,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_LANTURN,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_GENGAR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoBeverly[] = { //PokefanFGroup
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_SNUBBULL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoBlake[] = { //CooltrainerMGroup
    {
    .iv = 0,
    .lvl = 43,
    .species = SPECIES_MAGNETON,
    },
    {
    .iv = 0,
    .lvl = 44,
    .species = SPECIES_QUAGSIRE,
    },
    {
    .iv = 0,
    .lvl = 43,
    .species = SPECIES_EXEGGUTOR,
    },
    {
    .iv = 0,
    .lvl = 44,
    .species = SPECIES_PILOSWINE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoBrandon[] = { //PokefanMGroup
    {
    .iv = 0,
    .lvl = 15,
    .species = SPECIES_SNUBBULL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoBrent[] = { //PokemaniacGroup
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_LICKITUNG,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_IVYSAUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoBridget[] = { //LassGroup
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_AIPOM,
    },
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_SNORLAX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoBryan[] = { //BirdKeeperGroup
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_PIDGEY,
    },
    {
    .iv = 0,
    .lvl = 18,
    .species = SPECIES_PIDGEOTTO,
    },
    {
    .iv = 0,
    .lvl = 18,
    .species = SPECIES_SPEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoCarol[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 60,
    .species = SPECIES_ELECTRODE,
    },
    {
    .iv = 0,
    .lvl = 61,
    .species = SPECIES_STARMIE,
    },
    {
    .iv = 0,
    .lvl = 60,
    .species = SPECIES_NINETALES,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoChad[] = { //SchoolboyGroup
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_MR_MIME,
    },
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_MAGNEMITE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoCharlie[] = { //SwimmerMGroup
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_CLOYSTER,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_TENTACRUEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoClarissa[] = { //TeacherGroup
    {
    .iv = 0,
    .lvl = 31,
    .species = SPECIES_DEWGONG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoColin[] = { //PokefanMGroup
    {
    .iv = 0,
    .lvl = 56,
    .species = SPECIES_DELIBIRD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoConnie[] = { //LassGroup
    {
    .iv = 0,
    .lvl = 21,
    .species = SPECIES_PONYTA,
    },
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_WEEPINBELL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoDana[] = { //LassGroup
    {
    .iv = 0,
    .lvl = 19,
    .species = SPECIES_FLAAFFY,
    },
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_PSYDUCK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoDebra[] = { //PicnickerGroup
    {
    .iv = 0,
    .lvl = 58,
    .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoDenise[] = { //SwimmerFGroup
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_LAPRAS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoDerek[] = { //PokefanMGroup
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_PIKACHU,
    },
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_PONYTA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoDouglas[] = { //PokefanMGroup
    {
    .iv = 0,
    .lvl = 28,
    .species = SPECIES_SHELLDER,
    },
    {
    .iv = 0,
    .lvl = 28,
    .species = SPECIES_SEEL,
    },
    {
    .iv = 0,
    .lvl = 30,
    .species = SPECIES_CLOYSTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoEdgar[] = { //FisherGroup
    {
    .iv = 0,
    .lvl = 38,
    .species = SPECIES_OCTILLERY,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_GYARADOS,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoEdmond[] = { //SageGroup
    {
    .iv = 0,
    .lvl = 3,
    .species = SPECIES_BELLSPROUT,
    },
    {
    .iv = 0,
    .lvl = 3,
    .species = SPECIES_BELLSPROUT,
    },
    {
    .iv = 0,
    .lvl = 3,
    .species = SPECIES_BELLSPROUT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoEdward[] = { //GentlemanGroup
    {
    .iv = 0,
    .lvl = 63,
    .species = SPECIES_PERSIAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoGeorge[] = { //SwimmerMGroup
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_TENTACOOL,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_REMORAID,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_STARYU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoGilbert[] = { //PsychicGroup
    {
    .iv = 0,
    .lvl = 42,
    .species = SPECIES_XATU,
    },
    {
    .iv = 0,
    .lvl = 44,
    .species = SPECIES_EXEGGUTOR,
    },
    {
    .iv = 0,
    .lvl = 44,
    .species = SPECIES_GIRAFARIG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoGrace[] = { //MediumGroup
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_HAUNTER,
    },
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_MURKROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoGreg[] = { //PsychicGroup
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_STANTLER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoGwen[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_EEVEE,
    },
    {
    .iv = 0,
    .lvl = 23,
    .species = SPECIES_FLAREON,
    },
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_VAPOREON,
    },
    {
    .iv = 0,
    .lvl = 25,
    .species = SPECIES_JOLTEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoHenry[] = { //FisherGroup
    {
    .iv = 0,
    .lvl = 7,
    .species = SPECIES_MARILL,
    },
    {
    .iv = 0,
    .lvl = 7,
    .species = SPECIES_POLIWAG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoHuey[] = { //SailorGroup
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_POLIWHIRL,
    },
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_MACHOP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoHugh[] = { //SuperNerdGroup
    {
    .iv = 0,
    .lvl = 39,
    .species = SPECIES_SEADRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoIrene[] = { //CooltrainerFGroup
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_GOLDEEN,
    },
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoIvan[] = { //CamperGroup
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_EEVEE,
    },
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_DIGLETT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoJack[] = { //SchoolboyGroup
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_SUNFLORA,
    },
    {
    .iv = 0,
    .lvl = 17,
    .species = SPECIES_VOLTORB,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoJeff[] = { //SailorGroup
    {
    .iv = 0,
    .lvl = 58,
    .species = SPECIES_RATICATE,
    },
    {
    .iv = 0,
    .lvl = 58,
    .species = SPECIES_FURRET,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoJoey[] = { //YoungsterGroup
    {
    .iv = 0,
    .lvl = 4,
    .species = SPECIES_RATTATA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoJonah[] = { //FisherGroup
    {
    .iv = 0,
    .lvl = 55,
    .species = SPECIES_SHELLDER,
    },
    {
    .iv = 0,
    .lvl = 59,
    .species = SPECIES_OCTILLERY,
    },
    {
    .iv = 0,
    .lvl = 55,
    .species = SPECIES_REMORAID,
    },
    {
    .iv = 0,
    .lvl = 59,
    .species = SPECIES_CLOYSTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoJose[] = { //BirdKeeperGroup
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_FEAROW,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_FARFETCHD,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_PIDGEOT,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_DODRIO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoJosh[] = { //BugCatcherGroup
    {
    .iv = 0,
    .lvl = 12,
    .species = SPECIES_YANMA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoJustin[] = { //FisherGroup
    {
    .iv = 0,
    .lvl = 7,
    .species = SPECIES_TENTACOOL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoKara[] = { //SwimmerFGroup
    {
    .iv = 0,
    .lvl = 25,
    .species = SPECIES_HORSEA,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoKaylee[] = { //SwimmerFGroup
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_SEAKING,
    },
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_LANTURN,
    },
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_QUAGSIRE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoKent[] = { //SailorGroup
    {
    .iv = 0,
    .lvl = 23,
    .species = SPECIES_SHELLDER,
    },
    {
    .iv = 0,
    .lvl = 23,
    .species = SPECIES_CHINCHOU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoKirk[] = { //SwimmerMGroup
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_GYARADOS,
    },
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_GYARADOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoKiyo[] = { //BlackbeltGroup
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_HITMONLEE,
    },
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_HITMONCHAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoLarry[] = { //PokemaniacGroup
    {
    .iv = 0,
    .lvl = 10,
    .species = SPECIES_LARVITAR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoLeonard[] = { //HikerGroup
    {
    .iv = 0,
    .lvl = 23,
    .species = SPECIES_GEODUDE,
    },
    {
    .iv = 0,
    .lvl = 25,
    .species = SPECIES_MACHOP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoLung[] = { //BlackbeltGroup
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_MANKEY,
    },
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_MACHOKE,
    },
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_PRIMEAPE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoLyle[] = { //JugglerGroup
    {
    .iv = 0,
    .lvl = 54,
    .species = SPECIES_WEEZING,
    },
    {
    .iv = 0,
    .lvl = 54,
    .species = SPECIES_FLAREON,
    },
    {
    .iv = 0,
    .lvl = 54,
    .species = SPECIES_NINETALES,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoMarc[] = { //ScientistGroup
    {
    .iv = 0,
    .lvl = 37,
    .species = SPECIES_OMASTAR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoMark[] = { //PsychicGroup
    {
    .iv = 0,
    .lvl = 15,
    .species = SPECIES_ABRA,
    },
    {
    .iv = 0,
    .lvl = 15,
    .species = SPECIES_ABRA,
    },
    {
    .iv = 0,
    .lvl = 16,
    .species = SPECIES_KADABRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoMartha[] = { //MediumGroup
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_HAUNTER,
    },
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_HOUNDOUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoNate[] = { //SchoolboyGroup
    {
    .iv = 0,
    .lvl = 62,
    .species = SPECIES_LEDIAN,
    },
    {
    .iv = 0,
    .lvl = 62,
    .species = SPECIES_EXEGGUTOR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoNoland[] = { //HikerGroup
    {
    .iv = 0,
    .lvl = 55,
    .species = SPECIES_SANDSLASH,
    },
    {
    .iv = 0,
    .lvl = 55,
    .species = SPECIES_GOLEM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoOlivia[] = { //PokemaniacGroup
    {
    .iv = 0,
    .lvl = 21,
    .species = SPECIES_CORSOLA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoPaul[] = { //CooltrainerMGroup
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_DRATINI,
    },
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_DRAGONAIR,
    },
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_DRAGONAIR,
    },
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_DRAGONAIR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoPaula[] = { //SwimmerFGroup
    {
    .iv = 0,
    .lvl = 25,
    .species = SPECIES_STARYU,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_SHELLDER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoPhil[] = { //PsychicGroup
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_XATU,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_KADABRA,
    },
    {
    .iv = 0,
    .lvl = 36,
    .species = SPECIES_GIRAFARIG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoPhillip[] = { //HikerGroup
    {
    .iv = 0,
    .lvl = 23,
    .species = SPECIES_GEODUDE,
    },
    {
    .iv = 0,
    .lvl = 23,
    .species = SPECIES_GEODUDE,
    },
    {
    .iv = 0,
    .lvl = 23,
    .species = SPECIES_GRAVELER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoPreston[] = { //GentlemanGroup
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_GROWLITHE,
    },
    {
    .iv = 0,
    .lvl = 22,
    .species = SPECIES_VULPIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoRandall[] = { //SwimmerMGroup
    {
    .iv = 0,
    .lvl = 25,
    .species = SPECIES_SHELLDER,
    },
    {
    .iv = 0,
    .lvl = 25,
    .species = SPECIES_WARTORTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoRichard[] = { //PsychicGroup
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_ESPEON,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_MR_MIME,
    },
    {
    .iv = 0,
    .lvl = 45,
    .species = SPECIES_SLOWKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoRoland[] = { //CamperGroup
    {
    .iv = 0,
    .lvl = 9,
    .species = SPECIES_NIDORAN_M,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoRonald[] = { //BoarderGroup
    {
    .iv = 0,
    .lvl = 29,
    .species = SPECIES_DEWGONG,
    },
    {
    .iv = 0,
    .lvl = 30,
    .species = SPECIES_DELIBIRD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoSamantha[] = { //BeautyGroup
    {
    .iv = 0,
    .lvl = 18,
    .species = SPECIES_MEOWTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoSamuel[] = { //YoungsterGroup
    {
    .iv = 0,
    .lvl = 12,
    .species = SPECIES_TEDDIURSA,
    },
    {
    .iv = 0,
    .lvl = 10,
    .species = SPECIES_SANDSHREW,
    },
    {
    .iv = 0,
    .lvl = 12,
    .species = SPECIES_SPEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoShane[] = { //PokemaniacGroup
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_NIDORINO,
    },
    {
    .iv = 0,
    .lvl = 24,
    .species = SPECIES_NIDOKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoShirley[] = { //BugCatcherGroup
    {
    .iv = 0,
    .lvl = 61,
    .species = SPECIES_JIGGLYPUFF,
    },
    {
    .iv = 0,
    .lvl = 63,
    .species = SPECIES_WIGGLYTUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoSimon[] = { //SwimmerMGroup
    {
    .iv = 0,
    .lvl = 25,
    .species = SPECIES_TENTACOOL,
    },
    {
    .iv = 0,
    .lvl = 25,
    .species = SPECIES_TENTACOOL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoSpencer[] = { //CamperGroup
    {
    .iv = 0,
    .lvl = 25,
    .species = SPECIES_SANDSLASH,
    },
    {
    .iv = 0,
    .lvl = 25,
    .species = SPECIES_GOLBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoStan[] = { //SuperNerdGroup
    {
    .iv = 0,
    .lvl = 20,
    .species = SPECIES_GRIMER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoSusie[] = { //SwimmerFGroup
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_PSYDUCK,
    },
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_SEAKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoTed[] = { //CamperGroup
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_URSARING,
    },
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_PRIMEAPE,
    },
    {
    .iv = 0,
    .lvl = 40,
    .species = SPECIES_NIDOKING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoTiffany[] = { //PicnickerGroup
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_CLEFABLE,
    },
    {
    .iv = 0,
    .lvl = 34,
    .species = SPECIES_WIGGLYTUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoVictoria[] = { //BeautyGroup
    {
    .iv = 0,
    .lvl = 15,
    .species = SPECIES_TEDDIURSA,
    },
    {
    .iv = 0,
    .lvl = 17,
    .species = SPECIES_FURRET,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoWade[] = { //BugCatcherGroup
    {
    .iv = 0,
    .lvl = 4,
    .species = SPECIES_WEEDLE,
    },
    {
    .iv = 0,
    .lvl = 5,
    .species = SPECIES_PINECO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoWayne[] = { //FisherGroup
    {
    .iv = 0,
    .lvl = 15,
    .species = SPECIES_PARAS,
    },
    {
    .iv = 0,
    .lvl = 15,
    .species = SPECIES_ODDISH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoWendy[] = { //SwimmerFGroup
    {
    .iv = 0,
    .lvl = 26,
    .species = SPECIES_HORSEA,
    },
    {
    .iv = 0,
    .lvl = 27,
    .species = SPECIES_SEADRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JohtoWilliam[] = { //PokefanMGroup
    {
    .iv = 0,
    .lvl = 15,
    .species = SPECIES_RAICHU,
    },
};

// Herb shop missions (logic in src/herb_shop.c, scripts in data/scripts/herb_shop.inc).
//
// The owner of a herb shop (sHerbShops, at the bottom) gives the player one mission a day, in
// the order of the shop's schedule. A mission that isn't done by the end of the day is asked
// for again another day. There are three kinds:
//
//   ESCORT   The owner waits on a route at .x/.y, leads the player along .path to its Hidden
//            Grotto, finds .item inside and both return to the shop. Worth HERB_ESCORT_IP.
//   CATCH    The owner asks for a Pokemon, which then lives in the shop. Worth HERB_CATCH_IP.
//   FETCH    The owner asks for three different sHerbShopIngredients. Worth the sum of their .ip.
//
// The reward is added to the player's max IP. A schedule has to add up to HERB_SHOP_MAX_IP (16):
// that is all a shop gives, a reward that would go past it is cut down to fit. After the last
// mission the owner has no more work for the player and the shop's clerk gives them a discount
// (SHOP_PRICE_DISCOUNT_* in src/shop.c).
//
// The first argument of a schedule entry is when it unlocks. The owner waits with a mission
// that is still locked, and with every mission after it:
//
//   HERB_UNLOCK_START   from the start
//   HERB_UNLOCK_GRUNT   once the Team Aqua Grunt in Petalburg Woods is beaten
//   HERB_UNLOCK_GYM     once the Rustboro Gym is beaten
//
// The Petalburg shop is closed until its first mission is done (.openFlag), the escort to
// Route 101 that its owner asks for when the player walks in.
//
// Adding an escort:
//   1. Add the route and the tile the owner waits on to ROUTES in tech/herb_escort_paths.py and
//      run it. It prints the entry with its .path and .altPath: strings of U, D, L and R, one
//      letter per step. The last step is the one into the grotto. .altPath is used when the
//      player talks to the owner from the first tile of .path, so the two have to start in
//      different directions.
//      The tile has to be out of sight of the neighboring maps: a route's people only appear
//      once the player has walked onto it, so the owner would pop up on screen (the tool
//      refuses it).
//      `python tech/herb_escort_paths.py --check` checks every path here against the maps.
//   2. Give the route's map an object of the owner (OBJ_EVENT_GFX_WOMAN_2 for Petalburg's,
//      OBJ_EVENT_GFX_OLD_MAN for Lavaridge's) on that tile with the script
//      <shop>_EventScript_EscortOwner and the flag FLAG_HIDE_HERB_SHOP_ESCORT, and add
//      `special HerbShop_UpdateEscortNpc` to the map's on-transition script. Only one of the
//      owners can use a route.
//   3. .where is how the owner describes the spot: "I'll wait for you on ROUTE 101, by the
//      signpost." .item with an overworld sprite (see sHiddenGrottoItemGraphics) lies in the
//      grotto as itself, anything else is an item ball.
//   4. Put it in the shop's schedule with ESCORT().
// An item ball lying on the path is fine: the owner asks the player to clear the way first.
//
// A schedule holds up to 16 missions.

#define HERB_ESCORT_IP      1
#define HERB_CATCH_IP       5

#define ESCORT(unlock_, escort_)    {.kind = HERB_MISSION_ESCORT, .unlock = unlock_, .escort = &(escort_)}
#define CATCH(unlock_, catch_)      {.kind = HERB_MISSION_CATCH, .unlock = unlock_, .catch = &(catch_)}
#define FETCH(unlock_, a, b, c)     {.kind = HERB_MISSION_FETCH, .unlock = unlock_, .ingredients = {a, b, c}}

static const struct HerbShopIngredient sHerbShopIngredients[] = {
    {.item = ITEM_BIG_MUSHROOM,  .ip = 3},
    {.item = ITEM_BRIGHT_POWDER, .ip = 2},
    {.item = ITEM_TINY_MUSHROOM, .ip = 1},
    {.item = ITEM_DRAGON_FANG,   .ip = 2},
    {.item = ITEM_DRAGON_SCALE,  .ip = 2},
    {.item = ITEM_MENTAL_HERB,   .ip = 2},
    {.item = ITEM_POISON_BARB,   .ip = 3},
    {.item = ITEM_QUICK_CLAW,    .ip = 1},
    {.item = ITEM_SHARP_BEAK,    .ip = 3},
    {.item = ITEM_SILVER_POWDER, .ip = 3},
    {.item = ITEM_WHITE_HERB,    .ip = 2},
    {.item = ITEM_BIG_PEARL,     .ip = 3},
    {.item = ITEM_PEARL,         .ip = 1},
    {.item = ITEM_CHARCOAL,      .ip = 1},
};

// ================================================================ Petalburg

static const u8 sText_ByTheSignpost[] = _("by the signpost");
static const u8 sText_NearPetalburg[] = _("not far from PETALBURG");
static const u8 sText_ByTheFlowerShop[] = _("by the flower shop");
static const u8 sText_NorthOfRustboro[] = _("just north of RUSTBORO");
static const u8 sText_EastOfRustboro[] = _("just east of RUSTBORO");
static const u8 sText_PastTheSmallTrees[] = _("past the small trees up north");

static const struct HerbShopEscort sEscortRoute101 = {
    .mapGroup = MAP_GROUP(MAP_ROUTE101),
    .mapNum = MAP_NUM(MAP_ROUTE101),
    .x = 7,
    .y = 9,
    .path = "DDDRRRRRRRDDDD",
    .altPath = "RRRDDDRRRRDDDD",
    .item = ITEM_ENERGY_POWDER,
    .where = sText_ByTheSignpost,
};

static const struct HerbShopEscort sEscortRoute102 = {
    .mapGroup = MAP_GROUP(MAP_ROUTE102),
    .mapNum = MAP_NUM(MAP_ROUTE102),
    .x = 10,
    .y = 9,
    .path = "LLDDDLDDDRRRRR",
    .altPath = "DLLDDLDDDRRRRR",
    .item = ITEM_HEAL_POWDER,
    .where = sText_NearPetalburg,
};

static const struct HerbShopEscort sEscortRoute103 = {
    .mapGroup = MAP_GROUP(MAP_ROUTE103),
    .mapNum = MAP_NUM(MAP_ROUTE103),
    .x = 11,
    .y = 6,
    .path = "LUUUUU",
    .altPath = "DLLUUUUURU",
    .item = ITEM_ENERGY_ROOT,
    .where = sText_ByTheSignpost,
};

static const struct HerbShopEscort sEscortRoute104 = {
    .mapGroup = MAP_GROUP(MAP_ROUTE104),
    .mapNum = MAP_NUM(MAP_ROUTE104),
    .x = 6,
    .y = 20,
    .path = "LLLLUUUUUUUUUUUUUURRRRUUU",
    .altPath = "ULLLLUUUUUUUUUUUUURRRRUUU",
    .item = ITEM_REVIVAL_HERB,
    .where = sText_ByTheFlowerShop,
};

// Not in the schedule: with it the missions would be worth more than HERB_SHOP_MAX_IP.
static const struct HerbShopEscort sEscortRoute115 = {
    .mapGroup = MAP_GROUP(MAP_ROUTE115),
    .mapNum = MAP_NUM(MAP_ROUTE115),
    .x = 21,
    .y = 73,
    .path = "UUUUUUUUUUUUR",
    .altPath = "LUUUUUURUUUUUUR",
    .item = ITEM_WHITE_HERB,
    .where = sText_NorthOfRustboro,
};

static const struct HerbShopEscort sEscortRoute116 = {
    .mapGroup = MAP_GROUP(MAP_ROUTE116),
    .mapNum = MAP_NUM(MAP_ROUTE116),
    .x = 8,
    .y = 6,
    .path = "RRDDDD",
    .altPath = "DRRDDD",
    .item = ITEM_MENTAL_HERB,
    .where = sText_EastOfRustboro,
};

static const struct HerbShopEscort sEscortPetalburgWoods = {
    .mapGroup = MAP_GROUP(MAP_PETALBURG_WOODS),
    .mapNum = MAP_NUM(MAP_PETALBURG_WOODS),
    .x = 21,
    .y = 11,
    .path = "RRRRRUUUUUU",
    .altPath = "URRRRRUUUUU",
    .item = ITEM_TINY_MUSHROOM,
    .where = sText_PastTheSmallTrees,
};

static const u8 sText_ShroomishHint[] = _("They live in PETALBURG WOODS.");
static const u8 sText_ParasHint[] = _("I hear they hide in the hidden\ngrotto of PETALBURG WOODS.");

// .localId is the Pokemon's object in the shop, hidden by .hideFlag until .flag is set.
static const struct HerbShopCatch sCatchShroomish = {
    .species = SPECIES_SHROOMISH,
    .flag = FLAG_HERB_SHOP_HAS_SHROOMISH,
    .hideFlag = FLAG_HIDE_HERB_SHOP_SHROOMISH,
    .localId = LOCALID_HERB_SHOP_SHROOMISH,
    .hint = sText_ShroomishHint,
};

static const struct HerbShopCatch sCatchParas = {
    .species = SPECIES_PARAS,
    .flag = FLAG_HERB_SHOP_HAS_PARAS,
    .hideFlag = FLAG_HIDE_HERB_SHOP_PARAS,
    .localId = LOCALID_HERB_SHOP_PARAS,
    .hint = sText_ParasHint,
};

// 16 IP: 1 + 1 + 1 + 1 + 5 + 1 + 1 + 5
static const struct HerbShopMission sPetalburgMissions[] = {
    ESCORT(HERB_UNLOCK_START, sEscortRoute101), // opens the shop
    ESCORT(HERB_UNLOCK_START, sEscortRoute102),
    ESCORT(HERB_UNLOCK_START, sEscortRoute103),
    ESCORT(HERB_UNLOCK_GRUNT, sEscortRoute104),
    CATCH(HERB_UNLOCK_GRUNT, sCatchShroomish),
    ESCORT(HERB_UNLOCK_GRUNT, sEscortRoute116),
    ESCORT(HERB_UNLOCK_GYM, sEscortPetalburgWoods),
    CATCH(HERB_UNLOCK_GYM, sCatchParas),
};

// ================================================================ Lavaridge

static const u8 sText_PastTheLedgeToTheEast[] = _("past the ledge to the east");
static const u8 sText_NorthOfTheLongBridge[] = _("north of the long bridge");
static const u8 sText_NearTheBerryPatch[] = _("near the BERRY patch");

static const struct HerbShopEscort sEscortRoute113 = {
    .mapGroup = MAP_GROUP(MAP_ROUTE113),
    .mapNum = MAP_NUM(MAP_ROUTE113),
    .x = 75,
    .y = 6,
    .path = "RRRUUULLU",
    .altPath = "URRRUULLU",
    .item = ITEM_ENERGY_ROOT,
    .where = sText_PastTheLedgeToTheEast,
};

// The Energy Powder on this route lies on the way to the grotto.
static const struct HerbShopEscort sEscortRoute114 = {
    .mapGroup = MAP_GROUP(MAP_ROUTE114),
    .mapNum = MAP_NUM(MAP_ROUTE114),
    .x = 23,
    .y = 20,
    .path = "URRRRRRRRDRR",
    .altPath = "RRRURRRRRDRR",
    .item = ITEM_WHITE_HERB,
    .where = sText_NorthOfTheLongBridge,
};

static const struct HerbShopEscort sEscortRoute117 = {
    .mapGroup = MAP_GROUP(MAP_ROUTE117),
    .mapNum = MAP_NUM(MAP_ROUTE117),
    .x = 37,
    .y = 13,
    .path = "UUUUURRRRRD",
    .altPath = "LUUUUURRRRRRD",
    .item = ITEM_HEAL_POWDER,
    .where = sText_NearTheBerryPatch,
};

static const u8 sText_NumelHint[] = _("They roam ROUTE 112 and the\nJAGGED PASS.");
static const u8 sText_SpoinkHint[] = _("They bounce around the JAGGED PASS.");

static const struct HerbShopCatch sCatchNumel = {
    .species = SPECIES_NUMEL,
    .flag = FLAG_LAVARIDGE_HERB_SHOP_HAS_NUMEL,
    .hideFlag = FLAG_HIDE_HERB_SHOP_NUMEL,
    .localId = LOCALID_LAVARIDGE_HERB_SHOP_NUMEL,
    .hint = sText_NumelHint,
};

static const struct HerbShopCatch sCatchSpoink = {
    .species = SPECIES_SPOINK,
    .flag = FLAG_LAVARIDGE_HERB_SHOP_HAS_SPOINK,
    .hideFlag = FLAG_HIDE_HERB_SHOP_SPOINK,
    .localId = LOCALID_LAVARIDGE_HERB_SHOP_SPOINK,
    .hint = sText_SpoinkHint,
};

// 16 IP: 1 + 5 + 1 + 3 + 1 + 5
static const struct HerbShopMission sLavaridgeMissions[] = {
    ESCORT(HERB_UNLOCK_START, sEscortRoute113),
    CATCH(HERB_UNLOCK_START, sCatchNumel),
    ESCORT(HERB_UNLOCK_START, sEscortRoute114),
    FETCH(HERB_UNLOCK_START, ITEM_CHARCOAL, ITEM_TINY_MUSHROOM, ITEM_PEARL),
    ESCORT(HERB_UNLOCK_START, sEscortRoute117),
    CATCH(HERB_UNLOCK_START, sCatchSpoink),
};

// ================================================================ the shops

// .ownerLocalId is the owner's object in the shop and .ownerGfx what they look like in a Hidden
// Grotto. .stateVar and the flags are the shop's saved state (see src/herb_shop.c). A shop
// without an .openFlag is open from the start.
static const struct HerbShop sHerbShops[] = {
    {
        .id = HERB_SHOP_PETALBURG,
        .mapGroup = MAP_GROUP(MAP_PETALBURG_CITY_HERB_SHOP),
        .mapNum = MAP_NUM(MAP_PETALBURG_CITY_HERB_SHOP),
        .ownerLocalId = LOCALID_HERB_SHOP_OWNER,
        .ownerGfx = OBJ_EVENT_GFX_WOMAN_2,
        .stateVar = VAR_PETALBURG_HERB_SHOP_STATE,
        .activeFlag = FLAG_HERB_SHOP_MISSION_ACTIVE,
        .dailyFlag = FLAG_DAILY_HERB_SHOP_MISSION,
        .openFlag = FLAG_HERB_SHOP_OPEN,
        .missions = sPetalburgMissions,
        .missionCount = ARRAY_COUNT(sPetalburgMissions),
    },
    {
        .id = HERB_SHOP_LAVARIDGE,
        .mapGroup = MAP_GROUP(MAP_LAVARIDGE_TOWN_HERB_SHOP),
        .mapNum = MAP_NUM(MAP_LAVARIDGE_TOWN_HERB_SHOP),
        .ownerLocalId = LOCALID_LAVARIDGE_HERB_SHOP_OWNER,
        .ownerGfx = OBJ_EVENT_GFX_OLD_MAN,
        .stateVar = VAR_LAVARIDGE_HERB_SHOP_STATE,
        .activeFlag = FLAG_LAVARIDGE_HERB_SHOP_MISSION_ACTIVE,
        .dailyFlag = FLAG_DAILY_LAVARIDGE_HERB_SHOP_MISSION,
        .missions = sLavaridgeMissions,
        .missionCount = ARRAY_COUNT(sLavaridgeMissions),
    },
};

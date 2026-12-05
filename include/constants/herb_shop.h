#ifndef GUARD_CONSTANTS_HERB_SHOP_H
#define GUARD_CONSTANTS_HERB_SHOP_H

// The herb shops whose owner gives missions (sHerbShops in src/data/herb_shop.h). Also what
// VAR_GROTTO_HERB_SHOP_ESCORT is while that shop's owner leads the player into a Hidden Grotto.
#define HERB_SHOP_PETALBURG  1
#define HERB_SHOP_LAVARIDGE  2

// The max IP all of a shop's missions together are worth. Once the player has it, the owner
// has no more work for them and the shop's clerk gives them a discount.
#define HERB_SHOP_MAX_IP  16

// What a herb shop owner's mission is about (special HerbShop_GetMission / HerbShop_GiveMission)
#define HERB_MISSION_NONE    0
#define HERB_MISSION_ESCORT  1 // lead the owner to a route's Hidden Grotto
#define HERB_MISSION_CATCH   2 // bring the owner a Pokemon for the shop
#define HERB_MISSION_FETCH   3 // bring the owner the ingredients of a remedy

// Whether the owner has a mission to give (special HerbShop_GetWork)
#define HERB_WORK_READY      0
#define HERB_WORK_TOMORROW   1 // they gave one today already
#define HERB_WORK_NOT_YET    2 // their next mission comes later in the story (whether or not they gave one today)
#define HERB_WORK_DONE       3 // the player has done them all

// special HerbShop_GiveChosenMon
#define HERB_GIVE_MON_OK         0
#define HERB_GIVE_MON_WRONG      1 // an Egg or another species
#define HERB_GIVE_MON_LAST       2 // the player's only Pokemon that can battle

// Temp flags hiding a shop's objects, set by HerbShop_SetupShop on entering
#define FLAG_HIDE_HERB_SHOP_STAFF      FLAG_TEMP_1 // the clerk and the customers, while the shop is closed
#define FLAG_HIDE_HERB_SHOP_OWNER      FLAG_TEMP_2 // the owner is out on an escort mission
#define FLAG_HIDE_HERB_SHOP_SHROOMISH  FLAG_TEMP_3 // Petalburg
#define FLAG_HIDE_HERB_SHOP_PARAS      FLAG_TEMP_4
#define FLAG_HIDE_HERB_SHOP_NUMEL      FLAG_TEMP_3 // Lavaridge
#define FLAG_HIDE_HERB_SHOP_SPOINK     FLAG_TEMP_4
// The shop's on-frame script thanks the player for the escort when this is 1
#define VAR_HERB_SHOP_ESCORT_RETURNED  VAR_TEMP_1

// In the Hidden Grotto room (data/maps/HiddenGrotto): the owner is hidden unless they led the
// player in. Then the var is their HERB_SHOP_*, which starts that shop's EscortInGrotto script.
#define FLAG_HIDE_GROTTO_HERB_SHOP_OWNER  FLAG_TEMP_5
#define VAR_GROTTO_HERB_SHOP_ESCORT       VAR_TEMP_6

// special HerbShop_EscortMove (VAR_0x8004)
#define HERB_ESCORT_MOVE_WALK         0 // the owner walks to the grotto with the player a step behind
#define HERB_ESCORT_MOVE_OWNER_ENTER  1 // the owner steps into the grotto
#define HERB_ESCORT_MOVE_PLAYER_ENTER 2 // the player steps up to the grotto and faces it

#endif // GUARD_CONSTANTS_HERB_SHOP_H

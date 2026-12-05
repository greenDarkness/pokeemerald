LavaridgeTown_HerbShop_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavaridgeTown_HerbShop_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, LavaridgeTown_HerbShop_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, LavaridgeTown_HerbShop_OnFrame
	.byte 0

@ The old man owns the shop. Like the Petalburg Herb Shop's owner he gives one mission a day
@ (src/data/herb_shop.h, logic in src/herb_shop.c) until the player has done them all, and then
@ the clerk gives them a discount. The scripts the two owners share are made by
@ herb_shop_scripts in data/scripts/herb_shop.inc: the ones here that aren't in this file.
@ HerbShop_SetupShop hides the objects with temp flags (FLAG_HIDE_HERB_SHOP_*): him while he
@ waits on a route for an escort, and the Numel and Spoink until the player has brought them.
LavaridgeTown_HerbShop_OnTransition:
	special HerbShop_SetupShop
	end

LavaridgeTown_HerbShop_OnWarp:
	map_script_2 VAR_HERB_SHOP_ESCORT_RETURNED, 1, LavaridgeTown_HerbShop_EventScript_TurnPlayerToOwner
	.2byte 0

LavaridgeTown_HerbShop_EventScript_TurnPlayerToOwner::
	turnobject LOCALID_PLAYER, DIR_EAST
	end

LavaridgeTown_HerbShop_OnFrame:
	map_script_2 VAR_HERB_SHOP_ESCORT_RETURNED, 1, LavaridgeTown_HerbShop_EventScript_ReturnFromEscort
	.2byte 0

@ Back from the grotto, the player at (6,5) beside him.
LavaridgeTown_HerbShop_EventScript_ReturnFromEscort::
	call LavaridgeTown_HerbShop_EventScript_FinishEscort
	goto LavaridgeTown_HerbShop_EventScript_AfterEscort
	end

@ He gives the Charcoal first, his missions from the next time on.
LavaridgeTown_HerbShop_EventScript_Owner::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_CHARCOAL, LavaridgeTown_HerbShop_EventScript_OwnerWork
	msgbox LavaridgeTown_HerbShop_Text_YouveComeToLookAtHerbalMedicine, MSGBOX_DEFAULT
	giveitem ITEM_CHARCOAL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_CHARCOAL
	msgbox LavaridgeTown_HerbShop_Text_ExplainCharcoal, MSGBOX_DEFAULT
	release
	end

@ His way out of the door from (7,5)
LavaridgeTown_HerbShop_Movement_OwnerLeave:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	set_invisible
	step_end

LavaridgeTown_HerbShop_Movement_OwnerLeaveAroundPlayer:
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	set_invisible
	step_end

@ The Pokemon the player caught for him
LavaridgeTown_HerbShop_EventScript_Numel::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_NUMEL, CRY_MODE_NORMAL
	msgbox LavaridgeTown_HerbShop_Text_Numel, MSGBOX_DEFAULT
	waitmoncry
	release
	end

LavaridgeTown_HerbShop_EventScript_Spoink::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SPOINK, CRY_MODE_NORMAL
	msgbox LavaridgeTown_HerbShop_Text_Spoink, MSGBOX_DEFAULT
	waitmoncry
	release
	end

@ With the owner's missions done everything is 20% off (SHOP_PRICE_DISCOUNT_* in src/shop.c).
LavaridgeTown_HerbShop_EventScript_Clerk::
	lock
	faceplayer
	specialvar VAR_RESULT, HerbShop_HasDiscount
	goto_if_eq VAR_RESULT, TRUE, LavaridgeTown_HerbShop_EventScript_ClerkDiscount
	message LavaridgeTown_HerbShop_Text_WelcomeToHerbShop
	waitmessage
	pokemart LavaridgeTown_HerbShop_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_HerbShop_EventScript_ClerkDiscount::
	message LavaridgeTown_HerbShop_Text_WelcomeDiscount
	waitmessage
	pokemartdiscount LavaridgeTown_HerbShop_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
LavaridgeTown_HerbShop_Pokemart:
	.2byte ITEM_ENERGY_POWDER
	.2byte ITEM_ENERGY_ROOT
	.2byte ITEM_HEAL_POWDER
	.2byte ITEM_REVIVAL_HERB
	pokemartlistend

LavaridgeTown_HerbShop_EventScript_ExpertM::
	msgbox LavaridgeTown_HerbShop_Text_HerbalMedicineWorksButMonWillDislike, MSGBOX_NPC
	end

LavaridgeTown_HerbShop_Text_WelcomeToHerbShop:
	.string "Welcome to the HERB SHOP, home of\n"
	.string "effective and inexpensive medicine!$"

LavaridgeTown_HerbShop_Text_WelcomeDiscount:
	.string "Welcome to the HERB SHOP!\n"
	.string "For you, everything is 20% off!$"

LavaridgeTown_HerbShop_Text_YouveComeToLookAtHerbalMedicine:
	.string "You've come to look at herbal medicine\n"
	.string "in LAVARIDGE?\p"
	.string "That's rather commendable.\p"
	.string "I like you! Take this!$"

LavaridgeTown_HerbShop_Text_ExplainCharcoal:
	.string "That CHARCOAL I gave you, it's used\n"
	.string "for making herbal medicine.\p"
	.string "It also does wonders when held by\n"
	.string "a POK?MON.\p"
	.string "It intensifies the power of FIRE-type\n"
	.string "moves.\p"
	.string "I'm the owner of this HERB SHOP,\n"
	.string "you see.\p"
	.string "If medicine interests you, come and\n"
	.string "talk to me again.$"

LavaridgeTown_HerbShop_Text_InterestedInMedicine:
	.string "Ah, the youngster with an interest\n"
	.string "in herbal medicine!\p"
	.string "You could learn a thing or two by\n"
	.string "helping out around my shop.\p"
	.string "Will you lend an old man a hand\n"
	.string "today?$"

LavaridgeTown_HerbShop_Text_IllBeHere:
	.string "Hmph. Suit yourself.\p"
	.string "I'll be here if you change your\n"
	.string "mind.$"

LavaridgeTown_HerbShop_Text_ComeBackTomorrow:
	.string "That's enough for one day.\p"
	.string "Come back tomorrow. I'll have\n"
	.string "something else for you to do.$"

LavaridgeTown_HerbShop_Text_NothingForYouYet:
	.string "I've nothing for you right now,\n"
	.string "youngster.\p"
	.string "Come back another time.$"

LavaridgeTown_HerbShop_Text_AllMissionsDone:
	.string "Well! That's everything this old\n"
	.string "man knows about medicine.\p"
	.string "I've no more work for you. But you\n"
	.string "earned your keep, youngster.\p"
	.string "From now on, you pay less than\n"
	.string "anyone else in my shop!$"

LavaridgeTown_HerbShop_Text_NoMoreWork:
	.string "I've no more work for you.\p"
	.string "You learned it all, and faster than\n"
	.string "I did at your age! Hah!\p"
	.string "Your discount stands. Go on, buy\n"
	.string "something.$"

LavaridgeTown_HerbShop_Text_NothingLeftToTeach:
	.string "There's nothing more I could teach\n"
	.string "you about medicine.\p"
	.string "Take this instead.$"

LavaridgeTown_HerbShop_Text_EscortMeToGrotto:
	.string "Good! I'm running low on\n"
	.string "{STR_VAR_3}, you see.\p"
	.string "I know a hidden grotto where I can\n"
	.string "gather some, but the wild POK?MON\l"
	.string "won't leave an old man be.\p"
	.string "I'll wait for you on {STR_VAR_1},\n"
	.string "{STR_VAR_2}.$"

LavaridgeTown_HerbShop_Text_ThanksForComing:
	.string "So you came! Good.\p"
	.string "The hidden grotto isn't far.\n"
	.string "Stay close to me!$"

LavaridgeTown_HerbShop_Text_SomethingInTheWay:
	.string "Hold on. Something's lying in our\n"
	.string "way to the hidden grotto.\p"
	.string "Clear the path first, would you?$"

LavaridgeTown_HerbShop_Text_GrottoIsRightHere:
	.string "Here we are! Easy to miss if you\n"
	.string "don't know where to look.$"

LavaridgeTown_HerbShop_Text_HaveToGetBack:
	.string "Hm? Look at the time!\p"
	.string "Sorry, youngster. I have to get\n"
	.string "back to my shop.\p"
	.string "Another day, perhaps!$"

LavaridgeTown_HerbShop_Text_LookOverThere:
	.string "Hah! Look over there!$"

LavaridgeTown_HerbShop_Text_ExactlyWhatINeeded:
	.string "{STR_VAR_3}!\p"
	.string "Just what I needed!$"

LavaridgeTown_HerbShop_Text_LetsHeadBack:
	.string "You kept me safe, youngster.\n"
	.string "Let's head back to the shop!$"

LavaridgeTown_HerbShop_Text_BackSafeAndSound:
	.string "Back in one piece, and I have you\n"
	.string "to thank for it!\p"
	.string "I hope you picked up a thing or\n"
	.string "two about herbs along the way.$"

LavaridgeTown_HerbShop_Text_CatchMeOne:
	.string "Good! I've been wanting a\n"
	.string "{STR_VAR_1} for the shop.\p"
	.string "A POK?MON like that is a big help\n"
	.string "when you're making medicine.\p"
	.string "Catch one and bring it to me,\n"
	.string "would you?\p"
	.string "{STR_VAR_2}$"

LavaridgeTown_HerbShop_Text_FoundOneYet:
	.string "Found me a {STR_VAR_1} yet,\n"
	.string "youngster?\p"
	.string "{STR_VAR_2}$"

LavaridgeTown_HerbShop_Text_MayIHaveIt:
	.string "Oh! You've got a {STR_VAR_1}\n"
	.string "with you!\p"
	.string "Will you let me have it for\n"
	.string "the shop?$"

LavaridgeTown_HerbShop_Text_LetMeKnow:
	.string "Hmph. Well, tell me if you change\n"
	.string "your mind.$"

LavaridgeTown_HerbShop_Text_ThatIsntOne:
	.string "Eh? That's no {STR_VAR_1},\n"
	.string "youngster.$"

LavaridgeTown_HerbShop_Text_CouldntTakeYourOnlyMon:
	.string "You'd have no POK?MON left to\n"
	.string "keep you safe!\p"
	.string "I won't take it.$"

LavaridgeTown_HerbShop_Text_IllTakeGoodCareOfIt:
	.string "Good, good!\n"
	.string "I'll take fine care of it.$"

LavaridgeTown_HerbShop_Text_BringMeIngredients:
	.string "Good! I'm brewing a new remedy,\n"
	.string "but I'm short a few ingredients.\p"
	.string "Bring me these, would you?\p"
	.string "{STR_VAR_1},\n"
	.string "{STR_VAR_2} and\l"
	.string "{STR_VAR_3}.$"

LavaridgeTown_HerbShop_Text_StillNeedIngredients:
	.string "I still need these for my remedy:\p"
	.string "{STR_VAR_1},\n"
	.string "{STR_VAR_2} and\l"
	.string "{STR_VAR_3}.$"

LavaridgeTown_HerbShop_Text_MayIHaveIngredients:
	.string "Oh, you've got everything!\n"
	.string "Will you hand over the ingredients?$"

LavaridgeTown_HerbShop_Text_WatchClosely:
	.string "Now watch closely, youngster.\n"
	.string "This is how a remedy is made?$"

LavaridgeTown_HerbShop_Text_Numel:
	.string "NUMEL: Mmmel?$"

LavaridgeTown_HerbShop_Text_Spoink:
	.string "SPOINK: Boing! Boing!$"

LavaridgeTown_HerbShop_Text_HerbalMedicineWorksButMonWillDislike:
	.string "Herbal medicine works impressively well.\n"
	.string "But your POK?MON will dislike you for it.\l"
	.string "It must be horribly bitter!$"


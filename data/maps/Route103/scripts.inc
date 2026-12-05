Route103_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route103_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Route103_OnLoad
	.byte 0

Route103_OnTransition:
	clearflag FLAG_POTIONBOY_EMOTE
	call_if_eq VAR_POTIONBOY_STEP_COUNTER, 0, Route103_EventScript_PotionBoy_LookAround
	call Common_EventScript_SetupRivalGfxId
	call ProfBirch_EventScript_UpdateLocation
	call Route103_EventScript_CheckShortcutWarp
	special HerbShop_UpdateEscortNpc
	end

Route103_OnLoad:
	call Route103_EventScript_OpenAlteringCave
	call_if_unset FLAG_OPENED_PETALBURG_WOODS_SHORTCUT, Route103_EventScript_BlockShortcut
	end

@ Check if player warped in from the Petalburg Woods shortcut (x=1, y=2 or 3)
@ If so, set the flag to permanently open the shortcut
Route103_EventScript_CheckShortcutWarp::
	goto_if_set FLAG_OPENED_PETALBURG_WOODS_SHORTCUT, Route103_EventScript_ShortcutAlreadyOpen
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_ne VAR_0x8004, 1, Route103_EventScript_ShortcutAlreadyOpen
	goto_if_lt VAR_0x8005, 2, Route103_EventScript_ShortcutAlreadyOpen
	goto_if_gt VAR_0x8005, 3, Route103_EventScript_ShortcutAlreadyOpen
	setflag FLAG_OPENED_PETALBURG_WOODS_SHORTCUT
Route103_EventScript_ShortcutAlreadyOpen::
	return

Route103_EventScript_OpenAlteringCave::
	setmetatile 45, 5, METATILE_General_CaveEntrance_Top, TRUE
	setmetatile 45, 6, METATILE_General_CaveEntrance_Bottom, FALSE
	return

@ Block the shortcut from Route 103 with impassable tree metatiles
@ Copy the tree tiles from y=0-1 down to y=2-3
Route103_EventScript_BlockShortcut::
	setmetatile 0, 1, 0x1DC, TRUE
	setmetatile 1, 1, 0x1DD, TRUE
	setmetatile 0, 2, 0x1D4, TRUE
	setmetatile 1, 2, 0x1D5, TRUE
	setmetatile 0, 3, 0x1DC, TRUE
	setmetatile 1, 3, 0x1DD, TRUE
	setmetatile 0, 4, 0x1D4, TRUE
	setmetatile 1, 4, 0x1D5, TRUE
	setmetatile 0, 5, 0x1DC, TRUE
	setmetatile 1, 5, 0x1DD, TRUE
	return

Route103_EventScript_PotionBoy_LookAround::
	setobjectmovementtype LOCALID_POTIONBOY, MOVEMENT_TYPE_LOOK_AROUND
	return

Route103_EventScript_Rival::
	lockall
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, Route103_EventScript_RivalMay
	goto_if_eq VAR_RESULT, FEMALE, Route103_EventScript_RivalBrendan
	end

Route103_EventScript_RivalMay::
	msgbox Route103_Text_MayRoute103Pokemon, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_ENCOUNTER_MAY, TRUE
	applywaitmovement LOCALID_ROUTE103_RIVAL, Common_Movement_FacePlayer
	applywaitmovement LOCALID_ROUTE103_RIVAL, Common_Movement_ExclamationMark
	applywaitmovement LOCALID_ROUTE103_RIVAL, Common_Movement_Delay48
	call_if_ne VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_DONE, Route103_EventScript_MayLetsBattle
	call_if_eq VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_DONE, Route103_EventScript_MayLetsBattleSafariStarter
	switch VAR_STARTER_MON
	case 0, Route103_EventScript_StartMayBattleTreecko
	case 1, Route103_EventScript_StartMayBattleTorchic
	case 2, Route103_EventScript_StartMayBattleMudkip
	end

Route103_EventScript_MayLetsBattle::
	msgbox Route103_Text_MayLetsBattle, MSGBOX_DEFAULT
	return

@ The player's Pokemon isn't one of her dad's, but was caught on his trip to the Safari Zone (VAR_BIRCH_SAFARI_TRIP_STATE)
Route103_EventScript_MayLetsBattleSafariStarter::
	msgbox Route103_Text_MayLetsBattleSafariStarter, MSGBOX_DEFAULT
	return

Route103_EventScript_RivalBrendan::
	msgbox Route103_Text_BrendanRoute103Pokemon, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	applywaitmovement LOCALID_ROUTE103_RIVAL, Common_Movement_FacePlayer
	applywaitmovement LOCALID_ROUTE103_RIVAL, Common_Movement_ExclamationMark
	applywaitmovement LOCALID_ROUTE103_RIVAL, Common_Movement_Delay48
	call_if_ne VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_DONE, Route103_EventScript_BrendanLetsBattle
	call_if_eq VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_DONE, Route103_EventScript_BrendanLetsBattleSafariStarter
	switch VAR_STARTER_MON
	case 0, Route103_EventScript_StartBrendanBattleTreecko
	case 1, Route103_EventScript_StartBrendanBattleTorchic
	case 2, Route103_EventScript_StartBrendanBattleMudkip
	end

Route103_EventScript_BrendanLetsBattle::
	msgbox Route103_Text_BrendanLetsBattle, MSGBOX_DEFAULT
	return

Route103_EventScript_BrendanLetsBattleSafariStarter::
	msgbox Route103_Text_BrendanLetsBattleSafariStarter, MSGBOX_DEFAULT
	return

Route103_EventScript_StartMayBattleTreecko::
	trainerbattle_no_intro TRAINER_MAY_ROUTE_103_TREECKO, Route103_Text_MayDefeated
	goto Route103_EventScript_AfterMayBattle
	end

Route103_EventScript_StartMayBattleTorchic::
	trainerbattle_no_intro TRAINER_MAY_ROUTE_103_TORCHIC, Route103_Text_MayDefeated
	goto Route103_EventScript_AfterMayBattle
	end

Route103_EventScript_StartMayBattleMudkip::
	trainerbattle_no_intro TRAINER_MAY_ROUTE_103_MUDKIP, Route103_Text_MayDefeated
	goto Route103_EventScript_AfterMayBattle
	end

Route103_EventScript_StartBrendanBattleTreecko::
	trainerbattle_no_intro TRAINER_BRENDAN_ROUTE_103_TREECKO, Route103_Text_BrendanDefeated
	goto Route103_EventScript_AfterBrendanBattle
	end

Route103_EventScript_StartBrendanBattleTorchic::
	trainerbattle_no_intro TRAINER_BRENDAN_ROUTE_103_TORCHIC, Route103_Text_BrendanDefeated
	goto Route103_EventScript_AfterBrendanBattle
	end

Route103_EventScript_StartBrendanBattleMudkip::
	trainerbattle_no_intro TRAINER_BRENDAN_ROUTE_103_MUDKIP, Route103_Text_BrendanDefeated
	goto Route103_EventScript_AfterBrendanBattle
	end

Route103_EventScript_AfterMayBattle::
	msgbox Route103_Text_MayTimeToHeadBack, MSGBOX_DEFAULT
	goto Route103_EventScript_RivalExit
	end

Route103_EventScript_AfterBrendanBattle::
	msgbox Route103_Text_BrendanTimeToHeadBack, MSGBOX_DEFAULT
	goto Route103_EventScript_RivalExit
	end

Route103_EventScript_RivalExit::
	closemessage
	switch VAR_FACING
	case DIR_SOUTH, Route103_EventScript_RivalExitFacingSouth
	case DIR_NORTH, Route103_EventScript_RivalExitFacingNorth
	case DIR_WEST, Route103_EventScript_RivalExitFacingEastOrWest
	case DIR_EAST, Route103_EventScript_RivalExitFacingEastOrWest
	end

Route103_EventScript_RivalExitFacingNorth::
	applymovement LOCALID_PLAYER, Route103_Movement_WatchRivalExitFacingNorth
	applymovement LOCALID_ROUTE103_RIVAL, Route103_Movement_RivalExitFacingNorth1
	waitmovement 0
	goto Route103_EventScript_RivalEnd
	end

Route103_EventScript_RivalExitFacingEastOrWest::
	applymovement LOCALID_PLAYER, Route103_Movement_WatchRivalExitFacingEastOrWest
	applywaitmovement LOCALID_ROUTE103_RIVAL, Route103_Movement_RivalExit2
	goto Route103_EventScript_RivalEnd
	end

Route103_EventScript_RivalExitFacingSouth::
	applywaitmovement LOCALID_ROUTE103_RIVAL, Route103_Movement_RivalExit2
	goto Route103_EventScript_RivalEnd
	end

Route103_EventScript_RivalEnd::
	removeobject LOCALID_ROUTE103_RIVAL
	setvar VAR_BIRCH_LAB_STATE, 4
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_RIVAL
	setflag FLAG_DEFEATED_RIVAL_ROUTE103
	setvar VAR_OLDALE_RIVAL_STATE, 1
	clearflag FLAG_HIDE_OLDALE_TOWN_RIVAL
	savebgm MUS_DUMMY
	fadedefaultbgm
	releaseall
	end

Route103_Movement_RivalExitFacingNorth1:
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Route103_Movement_RivalExitFacingNorth2:
	jump_2_down
	delay_16
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Route103_Movement_WatchRivalExitFacingNorth:
	delay_16
	delay_4
	walk_in_place_faster_left
	delay_16
	walk_in_place_faster_down
	step_end

Route103_Movement_RivalExit1:
	walk_down
	step_end

Route103_Movement_RivalExit2:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Route103_Movement_WatchRivalExitFacingEastOrWest:
	delay_16
	walk_in_place_faster_down
	step_end

Route103_EventScript_PotionBoy::
	lock
	faceplayer
	goto_if_set FLAG_ROUTE103_GAVEBOYPOTION, Route103_EventScript_PotionBoyPost
	msgbox Route103_Text_ShouldHaveBroughtPotion, MSGBOX_YESNO
	closemessage
	goto_if_eq VAR_RESULT, YES, Route103_EventScript_DidGivePotion
	release
	end
Route103_EventScript_DidGivePotion::
	checkitem ITEM_POTION
	goto_if_eq VAR_RESULT, FALSE, Route103_EventScript_NoPotions
	removeitem ITEM_POTION
	playfanfare MUS_HEAL
	waitfanfare
	playmoncry SPECIES_NOSEPASS, CRY_MODE_NORMAL
	msgbox Route103_Text_DidGivePotion, MSGBOX_NPC
	waitmoncry
	setflag FLAG_ROUTE103_GAVEBOYPOTION
	release
	end
Route103_EventScript_NoPotions::
	msgbox Route103_Text_NoPotions, MSGBOX_NPC
	release
	end
Route103_EventScript_PotionBoyPost::
	goto_if_set FLAG_POTION_BOY_HAS_ITEM, Route103_EventScript_PotionBoyHasItem
	msgbox Route103_Text_PotionBoyPost, MSGBOX_NPC
	release
	end
Route103_EventScript_PotionBoyHasItem::
	special GiveRandomHealingItem
	goto_if_eq VAR_RESULT, FALSE, Route103_EventScript_NoRoomForHealingItem
	msgbox Route103_Text_PotionBoyHasItem, MSGBOX_NPC
	playfanfare MUS_OBTAIN_ITEM
	message Route103_Text_PotionBoy_ReceiveItem
	lock
	waitfanfare
	waitbuttonpress
	clearflag FLAG_POTION_BOY_HAS_ITEM
	release
	end
Route103_EventScript_NoRoomForHealingItem::
	msgbox Route103_Text_NoRoomForHealingItem, MSGBOX_DEFAULT
	release
	end

Route103_EventScript_PotionBoy_Exclaim::
	goto_if_set FLAG_POTIONBOY_EMOTE, Route103_EventScript_PotionBoy_ExclaimSet
	goto_if_unset FLAG_POTION_BOY_HAS_ITEM, Route103_EventScript_PotionBoy_ExclaimSet
	setvar VAR_0x8004, LOCALID_POTIONBOY
	special NpcFacePlayerEmoteItemBall
	playse SE_PIN
	setflag FLAG_POTIONBOY_EMOTE
	release
	end
Route103_EventScript_PotionBoy_ExclaimSet::
	release
	end

Route103_EventScript_Man::
	msgbox Route103_Text_ShortcutToOldale, MSGBOX_NPC
	end

Route103_EventScript_RouteSign::
	msgbox Route103_Text_RouteSign, MSGBOX_SIGN
	end

Route103_EventScript_Daisy::
	trainerbattle_single TRAINER_DAISY, Route103_Text_DaisyIntro, Route103_Text_DaisyDefeated
	msgbox Route103_Text_DaisyPostBattle, MSGBOX_AUTOCLOSE
	end

Route103_EventScript_Amy::
	trainerbattle_double TRAINER_AMY_AND_LIV_1, Route103_Text_AmyIntro, Route103_Text_AmyDefeated, Route103_Text_AmyNotEnoughPokemon, Route102_EventScript_AmyRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route102_EventScript_AmyRematch
	msgbox Route103_Text_AmyPostBattle, MSGBOX_AUTOCLOSE
	end

Route102_EventScript_AmyRegisterMatchCallAfterBattle::
	msgbox Route103_Text_AmyLivRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_AMY_AND_LIV_1
	release
	end

Route102_EventScript_AmyRematch::
	trainerbattle_rematch_double TRAINER_AMY_AND_LIV_1, Route103_Text_AmyRematchIntro, Route103_Text_AmyRematchDefeated, Route103_Text_AmyRematchNotEnoughPokemon
	msgbox Route103_Text_AmyRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Route103_EventScript_Liv::
	trainerbattle_double TRAINER_AMY_AND_LIV_1, Route103_Text_LivIntro, Route103_Text_LivDefeated, Route103_Text_LivNotEnoughPokemon, Route102_EventScript_LivRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route102_EventScript_LivRematch
	msgbox Route103_Text_LivPostBattle, MSGBOX_AUTOCLOSE
	end

Route102_EventScript_LivRegisterMatchCallAfterBattle::
	msgbox Route103_Text_AmyLivRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_AMY_AND_LIV_1
	release
	end

Route102_EventScript_LivRematch::
	trainerbattle_rematch_double TRAINER_AMY_AND_LIV_1, Route103_Text_LivRematchIntro, Route103_Text_LivRematchDefeated, Route103_Text_LivRematchNotEnoughPokemon
	msgbox Route103_Text_LivRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Route103_EventScript_Andrew::
	trainerbattle_single TRAINER_ANDREW, Route103_Text_AndrewIntro, Route103_Text_AndrewDefeated
	msgbox Route103_Text_AndrewPostBattle, MSGBOX_AUTOCLOSE
	end

Route103_EventScript_Miguel::
	trainerbattle_single TRAINER_MIGUEL_1, Route103_Text_MiguelIntro, Route103_Text_MiguelDefeated, Route102_EventScript_MiguelRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route103_EventScript_MiguelRematch
	msgbox Route103_Text_MiguelPostBattle, MSGBOX_DEFAULT
	release
	end

Route102_EventScript_MiguelRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route103_Text_MiguelRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_MIGUEL_1
	release
	end

Route103_EventScript_MiguelRematch::
	trainerbattle_rematch TRAINER_MIGUEL_1, Route103_Text_MiguelRematchIntro, Route103_Text_MiguelRematchDefeated
	msgbox Route103_Text_MiguelRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Route103_EventScript_Marcos::
	trainerbattle_single TRAINER_MARCOS, Route103_Text_MarcosIntro, Route103_Text_MarcosDefeated
	msgbox Route103_Text_MarcosPostBattle, MSGBOX_AUTOCLOSE
	end

Route103_EventScript_Rhett::
	trainerbattle_single TRAINER_RHETT, Route103_Text_RhettIntro, Route103_Text_RhettDefeated
	msgbox Route103_Text_RhettPostBattle, MSGBOX_AUTOCLOSE
	end

Route103_EventScript_Pete::
	trainerbattle_single TRAINER_PETE, Route103_Text_PeteIntro, Route103_Text_PeteDefeated
	msgbox Route103_Text_PetePostBattle, MSGBOX_AUTOCLOSE
	end

Route103_EventScript_Isabelle::
	trainerbattle_single TRAINER_ISABELLE, Route103_Text_IsabelleIntro, Route103_Text_IsabelleDefeated
	msgbox Route103_Text_IsabellePostBattle, MSGBOX_AUTOCLOSE
	end

Route103_EventScript_SuperRodFisherman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SUPER_ROD, Route103_EventScript_ReceivedSuperRod
	msgbox Route103_Text_YouWantSuperRod, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route103_EventScript_DeclineSuperRod
	msgbox Route103_Text_SuperRodIsSuper, MSGBOX_DEFAULT
	giveitem ITEM_SUPER_ROD
	setflag FLAG_RECEIVED_SUPER_ROD
	msgbox Route103_Text_TryDroppingRodInWater, MSGBOX_DEFAULT
	release
	end

Route103_EventScript_ReceivedSuperRod::
	msgbox Route103_Text_GoAfterSeafloorPokemon, MSGBOX_DEFAULT
	release
	end

Route103_EventScript_DeclineSuperRod::
	msgbox Route103_Text_DontYouLikeToFish, MSGBOX_DEFAULT
	release
	end

Route103_Text_YouWantSuperRod:
	.string "Hey there, TRAINER!\n"
	.string "A SUPER ROD really is super!\p"
	.string "Say all you want, but this baby can\n"
	.string "catch POKéMON off the seafloor!\p"
	.string "What do you think?\n"
	.string "You want it, don't you?$"

Route103_Text_SuperRodIsSuper:
	.string "You bet, you bet!\n"
	.string "After all, a SUPER ROD is really super!$"

Route103_Text_TryDroppingRodInWater:
	.string "If there's any water, try dropping in\n"
	.string "your ROD and see what bites!$"

Route103_Text_DontYouLikeToFish:
	.string "Hunh?\n"
	.string "Don't you like to fish?$"

Route103_Text_GoAfterSeafloorPokemon:
	.string "Go after the seafloor POKéMON with\n"
	.string "your SUPER ROD.$"

Route103_Text_MayRoute103Pokemon:
	.string "MAY: Let's see… The POKéMON found\n"
	.string "on ROUTE 103 include…$"

Route103_Text_MayLetsBattle:
	.string "Oh, hi, {PLAYER}{KUN}!\p"
	.string "…Oh, I see, my dad gave you\n"
	.string "a POKéMON as a gift.\p"
	.string "Since we're here, let's have a quick\n"
	.string "battle!\p"
	.string "I'll give you a taste of what being\n"
	.string "a TRAINER is like.$"

Route103_Text_MayLetsBattleSafariStarter:
	.string "Oh, hi, {PLAYER}{KUN}!\p"
	.string "…Oh, I see, that's the POKéMON you\n"
	.string "caught on your trip with my dad.\p"
	.string "Since we're here, let's have a quick\n"
	.string "battle!\p"
	.string "I'll give you a taste of what being\n"
	.string "a TRAINER is like.$"

Route103_Text_MayDefeated:
	.string "Wow! That's great!\n"
	.string "{PLAYER}{KUN}, you're pretty good!$"

Route103_Text_MayTimeToHeadBack:
	.string "MAY: I think I know why my dad has\n"
	.string "an eye out for you now.\p"
	.string "I mean, you just got that POKéMON,\n"
	.string "but it already likes you.\p"
	.string "You might be able to befriend any\n"
	.string "kind of POKéMON easily.\p"
	.string "Well, it's time to head back to\n"
	.string "the LAB.$"

Route103_Text_BrendanRoute103Pokemon:
	.string "BRENDAN: Okay, so it's this one and\n"
	.string "that one that live on ROUTE 103…$"

Route103_Text_BrendanLetsBattle:
	.string "Hey, it's {PLAYER}!\p"
	.string "…Oh, yeah, Dad gave you a POKéMON.\p"
	.string "Since we're here, how about a little\n"
	.string "battle?\p"
	.string "I'll teach you what being a TRAINER's\n"
	.string "about!$"

Route103_Text_BrendanLetsBattleSafariStarter:
	.string "Hey, it's {PLAYER}!\p"
	.string "…Oh, yeah, Dad took you to catch\n"
	.string "a POKéMON at the SAFARI ZONE.\p"
	.string "Since we're here, how about a little\n"
	.string "battle?\p"
	.string "I'll teach you what being a TRAINER's\n"
	.string "about!$"

Route103_Text_BrendanDefeated:
	.string "Huh, {PLAYER}, you're not too shabby.$"

Route103_Text_BrendanTimeToHeadBack:
	.string "BRENDAN: I think I get it.\n"
	.string "I think I know why my dad has his eye\l"
	.string "out for you now.\p"
	.string "Look, your POKéMON already likes you,\n"
	.string "even though you just got it.\p"
	.string "{PLAYER}, I get the feeling that you\n"
	.string "could befriend any POKéMON with ease.\p"
	.string "We should head back to the LAB.$"

Route103_Text_ShouldHaveBroughtPotion:
	.string "My POKéMON is staggeringly tired…\n"
	.string "I should have brought a POTION…\p"
	.string "Give the boy a POTION?$"

Route103_Text_DidGivePotion:
 	.string "Thanks! You just saved my NOSEPASS!\p"
	.string "If I have any extra HEALING ITEMS\n"
	.string "the next time I see you,\l"
	.string" I will be sure to return the favor!$"

Route103_Text_NoPotions:
	.string "Why offer one if you\n"
	.string "don't actually have it?$"

Route103_Text_PotionBoyPost:
	.string "Thanks again for the POTION.\p"
	.string "If I have any extra HEALING ITEMS\n"
	.string "the next time I see you,\l"
	.string" I will be sure to return the favor.$"

Route103_Text_PotionBoyHasItem:
	.string "HEY, good timing.\p"
	.string "I was just noticing that I\n"
	.string "brought too much {STR_VAR_1}.$"

Route103_Text_PotionBoy_ReceiveItem:
	.string "{PLAYER} received {STR_VAR_1}!$"

Route103_Text_NoRoomForHealingItem:
	.string "Oh, you don't have room.$"

Route103_Text_ShortcutToOldale:
	.string "If you cross the sea from here,\n"
	.string "it'll be a shortcut to OLDALE TOWN.\p"
	.string "Fufufu, that's useful, isn't it?$"

Route103_Text_RouteSign:
	.string "ROUTE 103\n"
	.string "{DOWN_ARROW} OLDALE TOWN$"


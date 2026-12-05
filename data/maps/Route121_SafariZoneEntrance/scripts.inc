@ Hides Prof. Birch, who is only here on his trip with a player who had no starter left to get
@ (VAR_BIRCH_SAFARI_TRIP_STATE, see src/safari_zone.c)
.equ FLAG_HIDE_SAFARI_ENTRANCE_BIRCH, FLAG_TEMP_5

Route121_SafariZoneEntrance_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route121_SafariZoneEntrance_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route121_SafariZoneEntrance_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Route121_SafariZoneEntrance_OnFrame
	.byte 0

Route121_SafariZoneEntrance_OnTransition:
	setflag FLAG_HIDE_SAFARI_ENTRANCE_BIRCH
	call_if_eq VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_ARRIVING, Route121_SafariZoneEntrance_EventScript_BirchAndPlayerArrive
	call_if_eq VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_CATCHING, Route121_SafariZoneEntrance_EventScript_ShowBirchByDoor
	end

@ They flew here, and are shown inside the door: its sound, as if they had just walked in through it
Route121_SafariZoneEntrance_EventScript_BirchAndPlayerArrive::
	playse SE_SLIDING_DOOR
	goto Route121_SafariZoneEntrance_EventScript_ShowBirch

Route121_SafariZoneEntrance_EventScript_ShowBirchByDoor::
	setobjectxyperm LOCALID_SAFARI_ENTRANCE_BIRCH, 14, 12
Route121_SafariZoneEntrance_EventScript_ShowBirch::
	clearflag FLAG_HIDE_SAFARI_ENTRANCE_BIRCH
	return

Route121_SafariZoneEntrance_OnWarp:
	map_script_2 VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_ARRIVING, Route121_SafariZoneEntrance_EventScript_TurnPlayerNorth
	.2byte 0

Route121_SafariZoneEntrance_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

Route121_SafariZoneEntrance_OnFrame:
	map_script_2 VAR_SAFARI_ZONE_STATE, 1, Route121_SafariZoneEntrance_EventScript_ExitSafariZone
	map_script_2 VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_ARRIVING, Route121_SafariZoneEntrance_EventScript_BirchEscortsPlayer
	.2byte 0

Route121_SafariZoneEntrance_EventScript_ExitSafariZone::
	lockall
	applywaitmovement LOCALID_PLAYER, Route121_SafariZoneEntrance_Movement_ExitSafariZone
	setvar VAR_SAFARI_ZONE_STATE, 0
	releaseall
	end

Route121_SafariZoneEntrance_Movement_ExitSafariZone:
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

Route121_SafariZoneEntrance_EventScript_WelcomeAttendant::
	msgbox Route121_SafariZoneEntrance_Text_WelcomeToSafariZone, MSGBOX_NPC
	end

Route121_SafariZoneEntrance_EventScript_InfoAttendant::
	lock
	faceplayer
	msgbox Route121_SafariZoneEntrance_Text_WelcomeFirstTime, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route121_SafariZoneEntrance_EventScript_FirstTimeInfo
	msgbox Route121_SafariZoneEntrance_Text_ComeInAndEnjoy, MSGBOX_DEFAULT
	release
	end

Route121_SafariZoneEntrance_EventScript_FirstTimeInfo::
	msgbox Route121_SafariZoneEntrance_Text_FirstTimeInfo, MSGBOX_DEFAULT
	release
	end

Route121_SafariZoneEntrance_EventScript_EntranceCounterTrigger::
	lockall
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	goto_if_eq VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_CATCHING, Route121_SafariZoneEntrance_EventScript_BirchTripCounter
	showmoneybox 0, 0
	msgbox Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route121_SafariZoneEntrance_EventScript_TryEnterSafariZone
	msgbox Route121_SafariZoneEntrance_Text_PlayAnotherTime, MSGBOX_DEFAULT
	goto Route121_SafariZoneEntrance_EventScript_MovePlayerBackFromCounter
	end

Route121_SafariZoneEntrance_EventScript_TryEnterSafariZone::
	checkitem ITEM_POKEBLOCK_CASE
	goto_if_eq VAR_RESULT, 0, Route121_SafariZoneEntrance_EventScript_NoPokeblockCase
	call Route121_SafariZoneEntrance_EventScript_CheckHasRoomForPokemon
	checkmoney 500
	goto_if_eq VAR_RESULT, 0, Route121_SafariZoneEntrance_EventScript_NotEnoughMoney
	playse SE_SHOP
	msgbox Route121_SafariZoneEntrance_Text_ThatWillBe500Please, MSGBOX_DEFAULT
	removemoney 500
	updatemoneybox
	msgbox Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message Route121_SafariZoneEntrance_Text_Received30SafariBalls
	waitfanfare
	msgbox Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	applywaitmovement LOCALID_PLAYER, Route121_SafariZoneEntrance_Movement_EnterSafariZone
	special EnterSafariMode
	setvar VAR_SAFARI_ZONE_STATE, 2
	clearflag FLAG_GOOD_LUCK_SAFARI_ZONE
	warp MAP_SAFARI_ZONE_SOUTH, 32, 33
	waitstate
	end

Route121_SafariZoneEntrance_EventScript_CheckHasRoomForPokemon::
	getpartysize
	goto_if_ne VAR_RESULT, PARTY_SIZE, Route121_SafariZoneEntrance_EventScript_HasRoomForPokemon
	specialvar VAR_RESULT, ScriptCheckFreePokemonStorageSpace
	goto_if_eq VAR_RESULT, 1, Route121_SafariZoneEntrance_EventScript_HasRoomForPokemon
	msgbox Route121_SafariZoneEntrance_Text_PCIsFull, MSGBOX_DEFAULT
	goto Route121_SafariZoneEntrance_EventScript_MovePlayerBackFromCounter
	end

Route121_SafariZoneEntrance_EventScript_HasRoomForPokemon::
	return

Route121_SafariZoneEntrance_EventScript_NoPokeblockCase::
	msgbox Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase, MSGBOX_DEFAULT
	goto Route121_SafariZoneEntrance_EventScript_MovePlayerBackFromCounter
	end

Route121_SafariZoneEntrance_EventScript_NotEnoughMoney::
	msgbox Route121_SafariZoneEntrance_Text_NotEnoughMoney, MSGBOX_DEFAULT
	goto Route121_SafariZoneEntrance_EventScript_MovePlayerBackFromCounter
	end

Route121_SafariZoneEntrance_EventScript_MovePlayerBackFromCounter::
	closemessage
	hidemoneybox
	applywaitmovement LOCALID_PLAYER, Route121_SafariZoneEntrance_Movement_BackAwayFromCounter
	releaseall
	end

Route121_SafariZoneEntrance_Movement_BackAwayFromCounter:
	walk_right
	step_end

Route121_SafariZoneEntrance_Movement_EnterSafariZone:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	delay_16
	step_end

Route121_SafariZoneEntrance_EventScript_TrainerTipSign::
	msgbox Route121_SafariZoneEntrance_Text_TrainerTip, MSGBOX_SIGN
	end

@ Prof. Birch's trip: he and the player have just flown in from Littleroot, and stand inside the door
Route121_SafariZoneEntrance_EventScript_BirchEscortsPlayer::
	lockall
	msgbox Route121_SafariZoneEntrance_Text_BirchHereWeAre, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route121_SafariZoneEntrance_Movement_PlayerToCounter
	applymovement LOCALID_SAFARI_ENTRANCE_BIRCH, Route121_SafariZoneEntrance_Movement_BirchToCounter
	waitmovement 0
	msgbox Route121_SafariZoneEntrance_Text_ClerkWelcomeCutShort, MSGBOX_DEFAULT
	msgbox Route121_SafariZoneEntrance_Text_BirchOneMoment, MSGBOX_DEFAULT
	closemessage
	playse SE_RG_CARD_OPEN
	applywaitmovement LOCALID_SAFARI_ENTRANCE_BIRCH, Route121_SafariZoneEntrance_Movement_BirchShowCard
	msgbox Route121_SafariZoneEntrance_Text_BirchFlashedTrainerCard, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applywaitmovement LOCALID_SAFARI_ENTRANCE_CLERK, Common_Movement_ExclamationMark
	applywaitmovement LOCALID_SAFARI_ENTRANCE_CLERK, Common_Movement_Delay48
	msgbox Route121_SafariZoneEntrance_Text_ClerkProfBirch, MSGBOX_DEFAULT
	msgbox Route121_SafariZoneEntrance_Text_BirchLetUsIn, MSGBOX_DEFAULT
	msgbox Route121_SafariZoneEntrance_Text_ClerkNoCharge, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SAFARI_ENTRANCE_BIRCH, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Route121_SafariZoneEntrance_Text_BirchFindYourPartner, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message Route121_SafariZoneEntrance_Text_ReceivedOnePokeBall
	waitfanfare
	msgbox Route121_SafariZoneEntrance_Text_BirchBallIsSpecial, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_SAFARI_ENTRANCE_BIRCH, Route121_SafariZoneEntrance_Movement_BirchToDoor
	setobjectxyperm LOCALID_SAFARI_ENTRANCE_BIRCH, 14, 12
	setvar VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_CATCHING
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	msgbox Route121_SafariZoneEntrance_Text_ClerkGoRightIn, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route121_SafariZoneEntrance_EventScript_BirchTripEnter
	goto Route121_SafariZoneEntrance_EventScript_BirchTripDecline
	end

@ The counter while Prof. Birch waits by the door: his guest gets in for free, until a Pokemon is caught
Route121_SafariZoneEntrance_EventScript_BirchTripCounter::
	getpartysize
	goto_if_ne VAR_RESULT, 0, Route121_SafariZoneEntrance_EventScript_BirchTripProfessorIsWaiting
	msgbox Route121_SafariZoneEntrance_Text_ClerkProfessorArrangedIt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route121_SafariZoneEntrance_EventScript_BirchTripEnter
Route121_SafariZoneEntrance_EventScript_BirchTripDecline::
	msgbox Route121_SafariZoneEntrance_Text_ClerkTakeYourTime, MSGBOX_DEFAULT
	goto Route121_SafariZoneEntrance_EventScript_BirchTripBackAwayFromCounter
	end

Route121_SafariZoneEntrance_EventScript_BirchTripEnter::
	msgbox Route121_SafariZoneEntrance_Text_ClerkNoStepLimit, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_PLAYER, Route121_SafariZoneEntrance_Movement_EnterSafariZone
	special EnterBirchSafariTrip
	setvar VAR_SAFARI_ZONE_STATE, 2
	clearflag FLAG_GOOD_LUCK_SAFARI_ZONE
	warp MAP_SAFARI_ZONE_SOUTH, 32, 33
	waitstate
	end

Route121_SafariZoneEntrance_EventScript_BirchTripProfessorIsWaiting::
	msgbox Route121_SafariZoneEntrance_Text_ClerkProfessorIsWaiting, MSGBOX_DEFAULT
Route121_SafariZoneEntrance_EventScript_BirchTripBackAwayFromCounter::
	closemessage
	applywaitmovement LOCALID_PLAYER, Route121_SafariZoneEntrance_Movement_BackAwayFromCounter
	releaseall
	end

Route121_SafariZoneEntrance_EventScript_Birch::
	lock
	faceplayer
	getpartysize
	goto_if_ne VAR_RESULT, 0, Route121_SafariZoneEntrance_EventScript_BirchTakesPlayerHome
	msgbox Route121_SafariZoneEntrance_Text_BirchNoPokemonYet, MSGBOX_DEFAULT
	release
	end

@ The tiles next to Prof. Birch and the door he stands in front of
Route121_SafariZoneEntrance_EventScript_BirchDoorTrigger::
	lockall
	applywaitmovement LOCALID_SAFARI_ENTRANCE_BIRCH, Common_Movement_FacePlayer
	getpartysize
	goto_if_ne VAR_RESULT, 0, Route121_SafariZoneEntrance_EventScript_BirchTakesPlayerHome
	msgbox Route121_SafariZoneEntrance_Text_BirchNotSafeOutside, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_PLAYER, Route121_SafariZoneEntrance_Movement_StepBackFromDoor
	applywaitmovement LOCALID_SAFARI_ENTRANCE_BIRCH, Common_Movement_FaceOriginalDirection
	releaseall
	end

@ The trip is over. This leaves the story where saving him on Route 101 does
@ (Route101_EventScript_BirchsBag), with the rival holding the starter he says his kid took.
Route121_SafariZoneEntrance_EventScript_BirchTakesPlayerHome::
	bufferleadmonspeciesname STR_VAR_1
	msgbox Route121_SafariZoneEntrance_Text_BirchLetsFlyHome, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_FLY
	waitse
	setflag FLAG_SYS_POKEMON_GET
	setflag FLAG_RESCUED_BIRCH
	special ClearBirchPersistData
	special HealPlayerParty
	setflag FLAG_HIDE_ROUTE_101_BIRCH_ZIGZAGOON_BATTLE
	setflag FLAG_HIDE_ROUTE_101_ZIGZAGOON
	setflag FLAG_HIDE_ROUTE_101_BIRCH_STARTERS_BAG
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_BIRCH
	setvar VAR_BIRCH_LAB_STATE, 2
	setvar VAR_ROUTE101_STATE, 3
	setvar VAR_LITTLEROOT_TOWN_STATE, 2
	checkplayergender
	call_if_eq VAR_RESULT, MALE, Route121_SafariZoneEntrance_EventScript_SetRivalMay
	call_if_eq VAR_RESULT, FEMALE, Route121_SafariZoneEntrance_EventScript_SetRivalBrendan
	setvar VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_DONE
	warp MAP_LITTLEROOT_TOWN_PROFESSOR_BIRCHS_LAB, 6, 5
	waitstate
	end

@ VAR_STARTER_MON picks the rival's team: May has Torchic as she does against a player with
@ Treecko (0), Brendan has Mudkip as he does against a player with Torchic (1)
Route121_SafariZoneEntrance_EventScript_SetRivalMay::
	setvar VAR_STARTER_MON, 0
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_BEDROOM
	return

Route121_SafariZoneEntrance_EventScript_SetRivalBrendan::
	setvar VAR_STARTER_MON, 1
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_BEDROOM
	return

@ Side by side from the door at (14, 12) and (15, 12), up to the counter at (8, 4) and (9, 4)
Route121_SafariZoneEntrance_Movement_PlayerToCounter:
Route121_SafariZoneEntrance_Movement_BirchToCounter:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

Route121_SafariZoneEntrance_Movement_BirchShowCard:
	walk_in_place_up
	delay_16
	step_end

Route121_SafariZoneEntrance_Movement_BirchToDoor:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_up
	step_end

Route121_SafariZoneEntrance_Movement_StepBackFromDoor:
	walk_up
	step_end

Route121_SafariZoneEntrance_Text_BirchHereWeAre:
	.string "PROF. BIRCH: Whew! What a flight!\p"
	.string "Here we are, {PLAYER}{KUN}.\n"
	.string "This is the SAFARI ZONE!\p"
	.string "I come here for my fieldwork all\n"
	.string "the time.\p"
	.string "Come along, the counter's this way.$"

Route121_SafariZoneEntrance_Text_ClerkWelcomeCutShort:
	.string "Welcome to the SAFARI ZONE!\p"
	.string "All you can catch for just ¥500!\n"
	.string "Would you like to play a SAFARI…$"

Route121_SafariZoneEntrance_Text_BirchOneMoment:
	.string "PROF. BIRCH: Ah, one moment, please!\p"
	.string "Now, where did I put that thing…\n"
	.string "Aha! Here it is!$"

Route121_SafariZoneEntrance_Text_BirchFlashedTrainerCard:
	.string "PROF. BIRCH flashed his PROFESSOR's\n"
	.string "TRAINER CARD!$"

Route121_SafariZoneEntrance_Text_ClerkProfBirch:
	.string "Oh! PROF. BIRCH!\n"
	.string "Excuse me! I didn't recognize you!\p"
	.string "You're here for your research again?$"

Route121_SafariZoneEntrance_Text_BirchLetUsIn:
	.string "PROF. BIRCH: Not today, I'm afraid!\p"
	.string "I owe this youngster a POKéMON,\n"
	.string "you see.\p"
	.string "Would you let {PLAYER}{KUN} in to\n"
	.string "catch one?$"

Route121_SafariZoneEntrance_Text_ClerkNoCharge:
	.string "For you, PROFESSOR? Of course!\p"
	.string "There will be no charge.\n"
	.string "And no time limit, either!$"

Route121_SafariZoneEntrance_Text_BirchFindYourPartner:
	.string "PROF. BIRCH: There! All settled.\p"
	.string "{PLAYER}{KUN}, the POKéMON living in here\n"
	.string "come from regions far from HOENN.\p"
	.string "Search the tall grass, and when you\n"
	.string "meet one you'd like as your partner,\l"
	.string "catch it!\p"
	.string "Here, you'll be needing this.$"

Route121_SafariZoneEntrance_Text_ReceivedOnePokeBall:
	.string "{PLAYER} received one POKé BALL.$"

Route121_SafariZoneEntrance_Text_BirchBallIsSpecial:
	.string "PROF. BIRCH: That POKé BALL is…\n"
	.string "Well, it's a rather special one.\p"
	.string "It's the only one I have, though,\n"
	.string "so choose your POKéMON with care!\p"
	.string "I'll be waiting for you by the door.\n"
	.string "Take all the time you need!$"

Route121_SafariZoneEntrance_Text_ClerkGoRightIn:
	.string "Well then, as the PROFESSOR's guest,\n"
	.string "you're welcome to go right in.\p"
	.string "Would you like to enter the SAFARI\n"
	.string "ZONE now?$"

Route121_SafariZoneEntrance_Text_ClerkProfessorArrangedIt:
	.string "Welcome to the SAFARI ZONE!\p"
	.string "PROF. BIRCH has arranged everything\n"
	.string "for you.\p"
	.string "Would you like to enter the SAFARI\n"
	.string "ZONE now?$"

Route121_SafariZoneEntrance_Text_ClerkTakeYourTime:
	.string "Okay.\n"
	.string "Please take your time!$"

Route121_SafariZoneEntrance_Text_ClerkNoStepLimit:
	.string "We won't count your steps today.\p"
	.string "Stay as long as you like, and come\n"
	.string "back once you've caught a POKéMON.\p"
	.string "Off you go on your wild excursion!$"

Route121_SafariZoneEntrance_Text_ClerkProfessorIsWaiting:
	.string "Excuse me!\p"
	.string "You've caught your POKéMON already,\n"
	.string "haven't you?\p"
	.string "I believe the PROFESSOR is waiting\n"
	.string "for you by the door.$"

Route121_SafariZoneEntrance_Text_BirchNoPokemonYet:
	.string "PROF. BIRCH: Hm? No POKéMON yet?\p"
	.string "There's no rush, {PLAYER}{KUN}.\p"
	.string "Have a good look around the tall\n"
	.string "grass in there.\p"
	.string "When you meet one you like, that's\n"
	.string "the time to throw that POKé BALL!$"

Route121_SafariZoneEntrance_Text_BirchNotSafeOutside:
	.string "PROF. BIRCH: Whoa! Hold on,\n"
	.string "{PLAYER}{KUN}!\p"
	.string "It's not safe out there without\n"
	.string "a POKéMON of your own.\p"
	.string "The counter is right over there.\n"
	.string "Go on, I'll be waiting right here!$"

Route121_SafariZoneEntrance_Text_BirchLetsFlyHome:
	.string "PROF. BIRCH: Oh! You're back!\n"
	.string "Let me have a look…\p"
	.string "So you chose {STR_VAR_1}!\n"
	.string "What a fine POKéMON!\p"
	.string "Would you look at that…\n"
	.string "It seems to like you already.\p"
	.string "Well, I've left my LAB empty long\n"
	.string "enough. Let's fly back home!$"


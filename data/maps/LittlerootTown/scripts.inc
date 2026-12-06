.equ MOM_EMOTE_LITTLEROOT,   				FLAG_TEMP_2
.equ TRADERPOE_EMOTE_LITTLEROOT,			FLAG_TEMP_3
.equ FLAG_HIDE_SPRITES_MORNING,   			FLAG_TEMP_A
.equ FLAG_HIDE_SPRITES_DAY,   				FLAG_TEMP_B
.equ FLAG_HIDE_SPRITES_NIGHT,   			FLAG_TEMP_C
.equ FLAG_HIDE_SPRITES_NIGHT_AND_MORNING,	FLAG_TEMP_D
.equ FLAG_HIDE_SPRITES_MORNING_AND_DAY,   	FLAG_TEMP_E
.equ FLAG_HIDE_SPRITES_DAY_AND_NIGHT,   	FLAG_TEMP_F
@ Set while the twin stands guard at the way to Route 101, at (7, 2)
.equ FLAG_TWIN_GUARDS_ROUTE,				FLAG_TEMP_5

	@ State descriptions for VAR_LITTLEROOT_TOWN_STATE
	@ 1: Met Rival
	@ 2: Saving Birch
	@ 3: Received Pokedex
	@ 4: Received Running Shoes

	@ VAR_BIRCH_SAFARI_TRIP_STATE (BIRCH_SAFARI_TRIP_*): without a starter by the second day,
	@ the player can't save Birch any more. The twin keeps Route 101 closed, and Birch, who
	@ gave his starters away, takes the player from his lab to the Safari Zone to catch one.

	@ State descriptions for VAR_LITTLEROOT_INTRO_STATE
	@ 1: In truck male
	@ 2: In truck female
	@ 3: Entered house
	@ 4: Told to go set clock
	@ 5: Entered 2F to set clock
	@ 6: Set clock
	@ 7: Told to go meet rival

	@ State descriptions for VAR_LITTLEROOT_HOUSES_STATE_MAY
	@                    and VAR_LITTLEROOT_HOUSES_STATE_BRENDAN
	@ 1: On Truck (and is corresponding gender)
	@ 2: Met Rival's Mom (and is corresponding gender)
	@ 3: Entered Hall of Fame
	@ 4: Completed Lati TV / SS Ticket event
	@ 5: Exited house after above event

	@ State descriptions for VAR_LITTLEROOT_RIVAL_STATE
	@ 1: Never occurs
	@ 2: Entered Rival's bedroom
	@ 3: Met Rival
	@ 4: Received Pokedex

LittlerootTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LittlerootTown_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, LittlerootTown_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, LittlerootTown_OnWarp
	.byte 0

LittlerootTown_OnTransition:
	setflag FLAG_VISITED_LITTLEROOT_TOWN
	clearflag FLAG_DAYCAREGIRL_EMOTE
	call_if_eq VAR_DAYCARE_GIRL_EGG_STEP_COUNTER, 0, LittlerootTown_EventScript_DaycareGirl_LookAround
	call_if_unset FLAG_DAILY_MOM_ITEM_GIVEN, LittlerootTown_EventScript_Mom_LookAround
	call Common_EventScript_SetupRivalGfxId
	call_if_eq VAR_LITTLEROOT_INTRO_STATE, 2, LittlerootTown_EventScript_MoveMomToMaysDoor
	call_if_unset FLAG_RESCUED_BIRCH, LittlerootTown_EventScript_SetTwinPos
	call_if_eq VAR_LITTLEROOT_TOWN_STATE, 3, LittlerootTown_EventScript_SetMomStandingInFrontOfDoorPos
	call_if_eq VAR_LITTLEROOT_HOUSES_STATE_MAY, 4, LittlerootTown_EventScript_SetExitedHouseAfterLatiSSTicketEvent
	call_if_eq VAR_LITTLEROOT_HOUSES_STATE_BRENDAN, 4, LittlerootTown_EventScript_SetExitedHouseAfterLatiSSTicketEvent
	call_if_eq VAR_OLDALE_RIVAL_STATE, 1, LittlerootTown_EventScript_MoveRivalFromOldale
	call_if_eq VAR_LITTLEROOT_RIVAL_STATE, 3, LittlerootTown_EventScript_SetRivalLeftForRoute103
	call_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 1, LittlerootTown_EventScript_HideMapNamePopup
	call_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2, LittlerootTown_EventScript_LeftLabAfterDexUpgrade
	call DaycareGirl_CheckForNewEgg
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, LittlerootTown_EventScript_TryRemoveSudowoodo
	call_if_unset FLAG_DEFEATED_LITTLEROOT_SUDOWOODO, LittlerootTown_EventScript_ShowSudowoodo
	call LittlerootTown_EventScript_ShowPokemon
	call Mom_EventScript_UpdateLocation
	call_if_unset FLAG_HIDE_LITTLEROOT_TOWN_MOM_OUTSIDE, LittlerootTown_EventScript_HideLakeMom
	end

LittlerootTown_OnFrame:
	map_script_2 VAR_LITTLEROOT_INTRO_STATE, 1, LittlerootTown_EventScript_StepOffTruckMale
	map_script_2 VAR_LITTLEROOT_INTRO_STATE, 2, LittlerootTown_EventScript_StepOffTruckFemale
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 1, LittlerootTown_EventScript_BeginDexUpgradeScene
	map_script_2 VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_LEAVING_LAB, LittlerootTown_EventScript_BirchFliesPlayerToSafariZone
	.2byte 0

LittlerootTown_OnWarp:
	map_script_2 VAR_LITTLEROOT_INTRO_STATE, 1, LittlerootTown_EventScript_HidePlayerOnTruck
	map_script_2 VAR_LITTLEROOT_INTRO_STATE, 2, LittlerootTown_EventScript_HidePlayerOnTruck
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 1, LittlerootTown_EventScript_SetRivalBirchPosForDexUpgrade
	map_script_2 VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_LEAVING_LAB, LittlerootTown_EventScript_SetBirchPosForSafariTrip
	.2byte 0

LittlerootTown_EventScript_ShowPokemon::
	call LittlerootTown_EventScript_HidePokemon
	specialvar VAR_RESULT, GetScriptTimeOfDay
    goto_if_eq VAR_RESULT, SCRIPT_TIME_MORNING, LittlerootTown_EventScript_ShowMorningPokemon
	goto_if_eq VAR_RESULT, SCRIPT_TIME_DAY, LittlerootTown_EventScript_ShowDayPokemon
	goto_if_eq VAR_RESULT, SCRIPT_TIME_NIGHT, LittlerootTown_EventScript_ShowNightPokemon
	return
LittlerootTown_EventScript_ShowMorningPokemon::
	clearflag FLAG_HIDE_SPRITES_MORNING
	clearflag FLAG_HIDE_SPRITES_MORNING_AND_DAY
	clearflag FLAG_HIDE_SPRITES_NIGHT_AND_MORNING
	return
LittlerootTown_EventScript_ShowDayPokemon::
	clearflag FLAG_HIDE_SPRITES_DAY
	clearflag FLAG_HIDE_SPRITES_MORNING_AND_DAY
	clearflag FLAG_HIDE_SPRITES_DAY_AND_NIGHT
	return
LittlerootTown_EventScript_ShowNightPokemon::
	clearflag FLAG_HIDE_SPRITES_NIGHT
	clearflag FLAG_HIDE_SPRITES_DAY_AND_NIGHT
	clearflag FLAG_HIDE_SPRITES_NIGHT_AND_MORNING
	return
LittlerootTown_EventScript_HidePokemon::
	setflag FLAG_HIDE_SPRITES_MORNING
	setflag FLAG_HIDE_SPRITES_DAY
	setflag FLAG_HIDE_SPRITES_NIGHT
	setflag FLAG_HIDE_SPRITES_NIGHT_AND_MORNING
	setflag FLAG_HIDE_SPRITES_MORNING_AND_DAY
	setflag FLAG_HIDE_SPRITES_DAY_AND_NIGHT
	return

LittlerootTown_EventScript_Mom_LookAround::
	setobjectmovementtype LOCALID_MOM_LITTLEROOTLAKE, MOVEMENT_TYPE_LOOK_AROUND
	return

LittlerootTown_EventScript_DaycareGirl_LookAround::
	setobjectmovementtype LOCALID_LITTLEROOT_TWIN, MOVEMENT_TYPE_LOOK_AROUND
	return

LittlerootTown_EventScript_HideLakeMom::
	setflag FLAG_HIDE_MOM_LITTLEROOT_LAKE
	return

LittlerootTown_EventScript_LeftLabAfterDexUpgrade::
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 3
	return

LittlerootTown_EventScript_HideMapNamePopup::
	setflag FLAG_HIDE_MAP_NAME_POPUP
	return

LittlerootTown_EventScript_SetRivalLeftForRoute103::
	setflag FLAG_RIVAL_LEFT_FOR_ROUTE103
	return

LittlerootTown_EventScript_MoveRivalFromOldale::
	setvar VAR_OLDALE_RIVAL_STATE, 2
	setflag FLAG_HIDE_OLDALE_TOWN_RIVAL
	return

LittlerootTown_EventScript_SetExitedHouseAfterLatiSSTicketEvent::
	setvar VAR_LITTLEROOT_HOUSES_STATE_MAY, 5
	setvar VAR_LITTLEROOT_HOUSES_STATE_BRENDAN, 5
	return

LittlerootTown_EventScript_MoveMomToMaysDoor::
	setobjectxyperm LOCALID_LITTLEROOT_MOM, 14, 8
	return

LittlerootTown_EventScript_SetTwinPos::
	goto_if_eq VAR_LITTLEROOT_TOWN_STATE, 0, LittlerootTown_EventScript_SetTwinGuardingRoutePos
	goto_if_ge VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_STARTERS_GONE, LittlerootTown_EventScript_SetTwinGuardingRoutePos
	setobjectxyperm LOCALID_LITTLEROOT_TWIN, 10, 1
	setobjectmovementtype LOCALID_LITTLEROOT_TWIN, MOVEMENT_TYPE_FACE_UP
	return

LittlerootTown_EventScript_SetTwinGuardingRoutePos::
	setobjectxyperm LOCALID_LITTLEROOT_TWIN, 7, 2
	setobjectmovementtype LOCALID_LITTLEROOT_TWIN, MOVEMENT_TYPE_FACE_DOWN
	setflag FLAG_TWIN_GUARDS_ROUTE
	return

LittlerootTown_EventScript_SetMomStandingInFrontOfDoorPos::
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_MOM_OUTSIDE
	setobjectmovementtype LOCALID_LITTLEROOT_MOM, MOVEMENT_TYPE_FACE_DOWN
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_SetMomInFrontOfDoorMale
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_SetMomInFrontOfDoorFemale
	return

LittlerootTown_EventScript_SetMomInFrontOfDoorMale::
	setobjectxyperm LOCALID_LITTLEROOT_MOM, 5, 9
	return

LittlerootTown_EventScript_SetMomInFrontOfDoorFemale::
	setobjectxyperm LOCALID_LITTLEROOT_MOM, 14, 9
	return

LittlerootTown_EventScript_DollChosenBrendan::
	clearflag FLAG_HIDE_BRENDANSHOUSE_DOLL
	return

LittlerootTown_EventScript_DollChosenMay::
	clearflag FLAG_HIDE_MAYSHOUSE_DOLL
	return

LittlerootTown_EventScript_StepOffTruckMale::
	lockall
	setvar VAR_0x8004, 5
	setvar VAR_0x8005, 8
	call LittlerootTown_EventScript_GoInsideWithMom
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_TRUCK
	warpsilent MAP_LITTLEROOT_TOWN_BRENDANS_HOUSE_1F, 8, 8
	waitstate
	releaseall
	end

LittlerootTown_EventScript_StepOffTruckFemale::
	lockall
	setvar VAR_0x8004, 14
	setvar VAR_0x8005, 8
	call LittlerootTown_EventScript_GoInsideWithMom
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_TRUCK
	warpsilent MAP_LITTLEROOT_TOWN_MAYS_HOUSE_1F, 2, 8
	waitstate
	releaseall
	end

LittlerootTown_EventScript_GoInsideWithMom::
	delay 15
	showobjectat LOCALID_PLAYER, MAP_LITTLEROOT_TOWN
	playse SE_LEDGE
	applywaitmovement LOCALID_PLAYER, LittlerootTown_Movement_PlayerStepOffTruck
	opendoor VAR_0x8004, VAR_0x8005
	waitdooranim
	addobject LOCALID_LITTLEROOT_MOM
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitHouse
	closedoor VAR_0x8004, VAR_0x8005
	waitdooranim
	delay 10
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerAtTruck
	msgbox LittlerootTown_Text_OurNewHomeLetsGoInside, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachDoor
	applymovement LOCALID_PLAYER, LittlerootTown_Movement_PlayerApproachDoor
	waitmovement 0
	opendoor VAR_0x8004, VAR_0x8005
	waitdooranim
	applymovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomEnterHouse
	applymovement LOCALID_PLAYER, LittlerootTown_Movement_PlayerEnterHouse
	waitmovement 0
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MOM_OUTSIDE
	setvar VAR_LITTLEROOT_INTRO_STATE, 3
	hideplayer
	closedoor VAR_0x8004, VAR_0x8005
	waitdooranim
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_FAT_MAN
	clearflag FLAG_HIDE_MAP_NAME_POPUP
	return

LittlerootTown_Movement_MomExitHouse:
	walk_down
	step_end

LittlerootTown_Movement_MomApproachPlayerAtTruck:
	walk_down
	walk_in_place_faster_left
	step_end

LittlerootTown_Movement_MomApproachDoor:
	delay_16
	delay_8
	walk_up
	step_end

LittlerootTown_Movement_MomEnterHouse:
	walk_up
	set_invisible
	step_end

LittlerootTown_Movement_PlayerApproachDoor:
	delay_16
	delay_8
	walk_right
	walk_in_place_faster_up
	step_end

LittlerootTown_Movement_PlayerEnterHouse:
	walk_up
	walk_up
	step_end

LittlerootTown_Movement_PlayerStepOffTruck:
	jump_right
	delay_16
	delay_16
	delay_16
	step_end

LittlerootTown_EventScript_BeginDexUpgradeScene::
	lockall
	playse SE_PIN
	applywaitmovement LOCALID_LITTLEROOT_BIRCH, Common_Movement_ExclamationMark
	delay 80
	msgbox LittlerootTown_Text_BirchSomethingToShowYouAtLab, MSGBOX_DEFAULT
	closemessage
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_RIVAL
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCH
	delay 20
	clearflag FLAG_HIDE_MAP_NAME_POPUP
	warp MAP_LITTLEROOT_TOWN_PROFESSOR_BIRCHS_LAB, 6, 5
	waitstate
	releaseall
	end

LittlerootTown_EventScript_HidePlayerOnTruck::
	hideobjectat LOCALID_PLAYER, MAP_LITTLEROOT_TOWN
	end

LittlerootTown_EventScript_SetRivalBirchPosForDexUpgrade::
	addobject LOCALID_LITTLEROOT_BIRCH
	addobject LOCALID_LITTLEROOT_RIVAL
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_SetRivalBirchPosForDexUpgradeMale
	goto LittlerootTown_EventScript_SetRivalBirchPosForDexUpgradeFemale
	end

LittlerootTown_EventScript_SetRivalBirchPosForDexUpgradeMale::
	setobjectxy LOCALID_LITTLEROOT_RIVAL, 6, 10
	setobjectxy LOCALID_LITTLEROOT_BIRCH, 5, 10
	end

LittlerootTown_EventScript_SetRivalBirchPosForDexUpgradeFemale::
	setobjectxy LOCALID_LITTLEROOT_RIVAL, 13, 10
	setobjectxy LOCALID_LITTLEROOT_BIRCH, 14, 10
	end

LittlerootTown_EventScript_FatMan::
	msgbox LittlerootTown_Text_CanUsePCToStoreItems, MSGBOX_NPC
	end

@ After his talk about Birch, the boy asks the player to play hide-and-seek. He doesn't say his
@ Kecleon is the one hiding until the player talks to him during the game
@ (data/scripts/hide_and_seek.inc, src/hide_and_seek.c)
LittlerootTown_EventScript_Boy::
	lock
	faceplayer
	goto_if_eq VAR_HIDE_AND_SEEK_STATE, HIDE_AND_SEEK_HIDING, LittlerootTown_EventScript_BoyIsNotHiding
	goto_if_eq VAR_HIDE_AND_SEEK_STATE, HIDE_AND_SEEK_FOUND, LittlerootTown_EventScript_BoyGivePrize
	goto_if_eq VAR_HIDE_AND_SEEK_STATE, HIDE_AND_SEEK_LOST, LittlerootTown_EventScript_BoyKecleonWon
	msgbox LittlerootTown_Text_BirchSpendsDaysInLab, MSGBOX_DEFAULT
	msgbox LittlerootTown_Text_WantToPlayHideAndSeek, MSGBOX_YESNO
	goto LittlerootTown_EventScript_BoyHideAndSeekAnswer
	end

LittlerootTown_EventScript_BoyKecleonWon::
	msgbox LittlerootTown_Text_KecleonWonPlayAgain, MSGBOX_YESNO
	goto LittlerootTown_EventScript_BoyHideAndSeekAnswer
	end

LittlerootTown_EventScript_BoyHideAndSeekAnswer::
	goto_if_eq VAR_RESULT, NO, LittlerootTown_EventScript_BoyDeclineHideAndSeek
	goto_if_set FLAG_DAILY_HIDE_AND_SEEK_KECLEON_RESTING, LittlerootTown_EventScript_BoyKecleonResting
	msgbox LittlerootTown_Text_HideAndSeekRules, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_BALL_OPEN
	waitse
	playmoncry SPECIES_KECLEON, CRY_MODE_NORMAL
	waitmoncry
	special HideAndSeek_Start
	delay 30
	fadescreen FADE_FROM_BLACK
	msgbox LittlerootTown_Text_GoFindKecleon, MSGBOX_DEFAULT
	release
	end

LittlerootTown_EventScript_BoyDeclineHideAndSeek::
	msgbox LittlerootTown_Text_DeclineHideAndSeek, MSGBOX_DEFAULT
	release
	end

LittlerootTown_EventScript_BoyIsNotHiding::
	specialvar VAR_RESULT, HideAndSeek_GetStepsLeft
	buffernumberstring STR_VAR_1, VAR_RESULT
	msgbox LittlerootTown_Text_IWasntHiding, MSGBOX_DEFAULT
	release
	end

LittlerootTown_EventScript_BoyGivePrize::
	msgbox LittlerootTown_Text_YouFoundKecleon, MSGBOX_DEFAULT
	specialvar VAR_0x8008, HideAndSeek_ChoosePrize
	giveitem VAR_0x8008
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setvar VAR_HIDE_AND_SEEK_STATE, HIDE_AND_SEEK_NONE
	setflag FLAG_DAILY_HIDE_AND_SEEK_KECLEON_RESTING
	release
	end

LittlerootTown_EventScript_BoyKecleonResting::
	msgbox LittlerootTown_Text_KecleonIsResting, MSGBOX_DEFAULT
	release
	end

LittlerootTown_EventScript_Twin::
	lock
	faceplayer
	goto_if_set FLAG_ADVENTURE_STARTED, LittlerootTown_EventScript_DaycareGirl
	goto_if_set FLAG_RESCUED_BIRCH, LittlerootTown_EventScript_DaycareGirl
	goto_if_eq VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_STARTERS_GONE, LittlerootTown_EventScript_TwinBirchIsLookingForYou
	goto_if_ne VAR_LITTLEROOT_TOWN_STATE, 0, LittlerootTown_EventScript_GoSaveBirch
	msgbox LittlerootTown_Text_IfYouGoInGrassPokemonWillJumpOut, MSGBOX_DEFAULT
	release
	end

LittlerootTown_EventScript_TwinBirchIsLookingForYou::
	msgbox LittlerootTown_Text_TwinBirchIsLookingForYou, MSGBOX_DEFAULT
	release
	end

LittlerootTown_EventScript_DaycareGirl::
	goto_if_set FLAG_DAYCARE_GIRL_HAS_EGG, LittlerootTown_EventScript_DaycareGirl_HasEgg
	goto_if_unset FLAG_DAYCARE_GIRL_INTRODUCED, LittlerootTown_EventScript_DaycareGirl_Introduction
	msgbox LittlerootTown_Text_DaycareGirl_NoEgg, MSGBOX_DEFAULT
	release
	end

LittlerootTown_EventScript_DaycareGirl_Introduction::
	@ If player hasn't obtained the POKEDEX yet, show a different intro
	goto_if_unset FLAG_RECEIVED_POKEDEX_FROM_BIRCH, LittlerootTown_EventScript_DaycareGirl_Intro_RivalNotBeaten
	msgbox LittlerootTown_Text_DaycareGirl_Introduction, MSGBOX_DEFAULT
	goto LittlerootTown_EventScript_DaycareGirl_Intro_AfterIntro
LittlerootTown_EventScript_DaycareGirl_Intro_RivalNotBeaten:
	msgbox LittlerootTown_Text_DaycareGirl_RivalNotBeatenIntro, MSGBOX_DEFAULT
	setflag FLAG_DAYCARE_GIRL_INTRODUCED
	release
	end
LittlerootTown_EventScript_DaycareGirl_Intro_AfterIntro:
	setflag FLAG_DAYCARE_GIRL_INTRODUCED
	@ If she has an egg, give it as part of the intro
	goto_if_unset FLAG_DAYCARE_GIRL_HAS_EGG, LittlerootTown_EventScript_DaycareGirl_Introduction_End
	specialvar VAR_RESULT, CanAcceptEgg
	goto_if_eq VAR_RESULT, FALSE, LittlerootTown_EventScript_DaycareGirl_PartyFull
	@ Only give the egg if the player has obtained the POKEDEX
	goto_if_unset FLAG_RECEIVED_POKEDEX_FROM_BIRCH, LittlerootTown_EventScript_DaycareGirl_Intro_RivalNotBeaten_DoNotGive
	special GiveRandomPerfectIVEgg
	playfanfare MUS_OBTAIN_ITEM
	message LittlerootTown_Text_DaycareGirl_ReceivedEgg
	lockall
	waitfanfare
	msgbox LittlerootTown_Text_DaycareGirl_CheckBackLater, MSGBOX_DEFAULT
	clearflag FLAG_DAYCARE_GIRL_HAS_EGG
	releaseall
LittlerootTown_EventScript_DaycareGirl_Introduction_End:
	release
	end
LittlerootTown_EventScript_DaycareGirl_Intro_RivalNotBeaten_DoNotGive:
	msgbox LittlerootTown_Text_DaycareGirl_CheckBackLater, MSGBOX_DEFAULT
	goto LittlerootTown_EventScript_DaycareGirl_Introduction_End

LittlerootTown_EventScript_DaycareGirl_HasEgg::
	@ If player hasn't met her yet, run the introduction (which now gives an egg)
	goto_if_set FLAG_DAYCARE_GIRL_INTRODUCED, LittlerootTown_EventScript_DaycareGirl_HasEgg_Continue
	call LittlerootTown_EventScript_DaycareGirl_Introduction
	return
LittlerootTown_EventScript_DaycareGirl_HasEgg_Continue:
	specialvar VAR_RESULT, CanAcceptEgg
	goto_if_eq VAR_RESULT, FALSE, LittlerootTown_EventScript_DaycareGirl_PartyFull
	@ Only give the egg if the player has obtained the POKEDEX
	goto_if_unset FLAG_RECEIVED_POKEDEX_FROM_BIRCH, LittlerootTown_EventScript_DaycareGirl_HasEgg_RivalNotBeaten
	msgbox LittlerootTown_Text_DaycareGirl_HasEggForYou, MSGBOX_DEFAULT
	special GiveRandomPerfectIVEgg
	playfanfare MUS_OBTAIN_ITEM
	message LittlerootTown_Text_DaycareGirl_ReceivedEgg
	waitfanfare
	waitmessage
	msgbox LittlerootTown_Text_DaycareGirl_CheckBackLater, MSGBOX_DEFAULT
	clearflag FLAG_DAYCARE_GIRL_HAS_EGG
	release
	end
LittlerootTown_EventScript_DaycareGirl_HasEgg_RivalNotBeaten:
	msgbox LittlerootTown_Text_DaycareGirl_CheckBackLater, MSGBOX_DEFAULT
	release
	end

LittlerootTown_EventScript_DaycareGirl_Error::
LittlerootTown_EventScript_DaycareGirl_PartyFull::
	msgbox LittlerootTown_Text_DaycareGirl_PartyFull, MSGBOX_DEFAULT
	release
	end

LittlerootTown_EventScript_GoSaveBirch::
	special GetPlayerBigGuyGirlString
	msgbox LittlerootTown_Text_CanYouGoSeeWhatsHappening, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_LITTLEROOT_TWIN, Common_Movement_FaceOriginalDirection
	setvar VAR_LITTLEROOT_TOWN_STATE, 2
	release
	end

LittlerootTown_EventScript_YouSavedBirch::
	special GetPlayerBigGuyGirlString
	msgbox LittlerootTown_Text_YouSavedBirch, MSGBOX_DEFAULT
	release
	end

LittlerootTown_EventScript_GoodLuck::
	msgbox LittlerootTown_Text_GoodLuckCatchingPokemon, MSGBOX_DEFAULT
	release
	end

LittlerootTown_EventScript_NeedPokemonTriggerLeft::
	lockall
	applywaitmovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinApproachPlayerLeft
	call LittlerootTown_EventScript_DangerousWithoutPokemon
	applywaitmovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinReturnLeft
	releaseall
	end

LittlerootTown_EventScript_DangerousWithoutPokemon::
	msgbox LittlerootTown_Text_IfYouGoInGrassPokemonWillJumpOut, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinPushPlayerFromRoute
	applymovement LOCALID_PLAYER, LittlerootTown_Movement_PushPlayerBackFromRoute
	waitmovement 0
	msgbox LittlerootTown_Text_DangerousIfYouDontHavePokemon, MSGBOX_DEFAULT
	closemessage
	return

LittlerootTown_Movement_TwinApproachPlayerLeft:
	face_right
	delay_8
	disable_jump_landing_ground_effect
	jump_in_place_right
	delay_8
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_left
	face_down
	step_end

LittlerootTown_Movement_TwinPushPlayerFromRoute:
	walk_down
	step_end

LittlerootTown_Movement_TwinReturnLeft:
	walk_right
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_in_place_faster_down
	step_end

LittlerootTown_Movement_PushPlayerBackFromRoute:
	lock_facing_direction
	walk_down
	unlock_facing_direction
	step_end

LittlerootTown_EventScript_NeedPokemonTriggerRight::
	lockall
	applywaitmovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinApproachPlayerRight
	call LittlerootTown_EventScript_DangerousWithoutPokemon
	applywaitmovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinReturnRight
	releaseall
	end

LittlerootTown_Movement_TwinApproachPlayerRight:
	face_right
	delay_8
	disable_jump_landing_ground_effect
	jump_in_place_right
	delay_8
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_right
	face_down
	step_end

LittlerootTown_Movement_TwinReturnRight:
	walk_left
	walk_down
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_down
	step_end

LittlerootTown_EventScript_GoSaveBirchTrigger::
	lockall
	applywaitmovement LOCALID_LITTLEROOT_TWIN, Common_Movement_WalkInPlaceFasterRight
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	special GetPlayerBigGuyGirlString
	msgbox LittlerootTown_Text_CanYouGoSeeWhatsHappening, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_LITTLEROOT_TWIN, Common_Movement_FaceOriginalDirection
	setvar VAR_LITTLEROOT_TOWN_STATE, 2
	releaseall
	end

@ From the second day on the twin lets no player without a Pokemon onto Route 101, whether or
@ not she asked them to go and look before: Birch is back in his lab, and looking for the
@ player (VAR_BIRCH_SAFARI_TRIP_STATE)
LittlerootTown_EventScript_StartersGoneTriggerLeft::
	lockall
	applywaitmovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinApproachPlayerLeft
	call LittlerootTown_EventScript_BirchIsLookingForYou
	applywaitmovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinReturnLeft
	releaseall
	end

LittlerootTown_EventScript_StartersGoneTriggerRight::
	lockall
	goto_if_unset FLAG_TWIN_GUARDS_ROUTE, LittlerootTown_EventScript_StartersGoneTriggerBesideTwin
	applywaitmovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinApproachPlayerRight
	call LittlerootTown_EventScript_BirchIsLookingForYou
	applywaitmovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinReturnRight
	releaseall
	end

LittlerootTown_EventScript_BirchIsLookingForYou::
	msgbox LittlerootTown_Text_YouCantGoOutThere, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_LITTLEROOT_TWIN, LittlerootTown_Movement_TwinPushPlayerFromRoute
	applymovement LOCALID_PLAYER, LittlerootTown_Movement_PushPlayerBackFromRoute
	waitmovement 0
	msgbox LittlerootTown_Text_BirchIsLookingForYou, MSGBOX_DEFAULT
	closemessage
	return

@ The day changed with the player in town: the twin still stands next to the way out, at (10, 1),
@ where she listened to the cries from Route 101
LittlerootTown_EventScript_StartersGoneTriggerBesideTwin::
	applywaitmovement LOCALID_LITTLEROOT_TWIN, Common_Movement_WalkInPlaceFasterRight
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	msgbox LittlerootTown_Text_YouCantGoOutThere, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_PLAYER, LittlerootTown_Movement_PushPlayerBackFromRoute
	msgbox LittlerootTown_Text_BirchIsLookingForYou, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_LITTLEROOT_TWIN, Common_Movement_FaceOriginalDirection
	releaseall
	end

@ The player followed Birch out of his lab, and stands in front of its door
LittlerootTown_EventScript_SetBirchPosForSafariTrip::
	addobject LOCALID_LITTLEROOT_BIRCH
	setobjectxy LOCALID_LITTLEROOT_BIRCH, 7, 18
	turnobject LOCALID_LITTLEROOT_BIRCH, DIR_NORTH
	end

LittlerootTown_EventScript_BirchFliesPlayerToSafariZone::
	lockall
	msgbox LittlerootTown_Text_BirchWellFlyThere, MSGBOX_DEFAULT
	closemessage
	delay 30
	setvar VAR_BIRCH_SAFARI_TRIP_STATE, BIRCH_SAFARI_TRIP_ARRIVING
	setwarp MAP_ROUTE121_SAFARI_ZONE_ENTRANCE, 14, 12
	@ His one Pokemon picks up the both of them
	setvar VAR_0x8004, LOCALID_LITTLEROOT_BIRCH
	special FlyPlayerToWarpDestination
	end

LittlerootTown_EventScript_TownSign::
	msgbox LittlerootTown_Text_TownSign, MSGBOX_SIGN
	end

LittlerootTown_EventScript_LakeSign::
	lockall
	msgbox LittlerootTown_Text_LakeSign, MSGBOX_DEFAULT
	releaseall
	end

LittlerootTown_EventScript_BirchsLabSign::
	msgbox LittlerootTown_Text_ProfBirchsLab, MSGBOX_SIGN
	end

LittlerootTown_EventScript_BrendansHouseSign::
	lockall
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_PlayersHouseSignMale
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_BirchsHouseSignFemale
	releaseall
	end

LittlerootTown_EventScript_PlayersHouseSignMale::
	msgbox LittlerootTown_Text_PlayersHouse, MSGBOX_DEFAULT
	return

LittlerootTown_EventScript_BirchsHouseSignFemale::
	msgbox LittlerootTown_Text_ProfBirchsHouse, MSGBOX_DEFAULT
	return

LittlerootTown_EventScript_MaysHouseSign::
	lockall
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_BirchsHouseSignMale
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_PlayersHouseSignFemale
	releaseall
	end

LittlerootTown_EventScript_BirchsHouseSignMale::
	msgbox LittlerootTown_Text_ProfBirchsHouse, MSGBOX_DEFAULT
	return

LittlerootTown_EventScript_PlayersHouseSignFemale::
	msgbox LittlerootTown_Text_PlayersHouse, MSGBOX_DEFAULT
	return

LittlerootTown_EventScript_GiveRunningShoesTrigger0::
	lockall
	setvar VAR_0x8008, 0
	setobjectxy LOCALID_LITTLEROOT_MOM, 10, 9
	goto LittlerootTown_EventScript_GiveRunningShoesTrigger
	end

LittlerootTown_EventScript_GiveRunningShoesTrigger1::
	lockall
	setvar VAR_0x8008, 1
	setobjectxy LOCALID_LITTLEROOT_MOM, 11, 9
	goto LittlerootTown_EventScript_GiveRunningShoesTrigger
	end

LittlerootTown_EventScript_GiveRunningShoesTrigger2::
	lockall
	setvar VAR_0x8008, 2
	goto LittlerootTown_EventScript_GiveRunningShoesTrigger
	end

LittlerootTown_EventScript_GiveRunningShoesTrigger3::
	lockall
	setvar VAR_0x8008, 3
	goto LittlerootTown_EventScript_GiveRunningShoesTrigger
	end

LittlerootTown_EventScript_GiveRunningShoesTrigger4::
	lockall
	setvar VAR_0x8008, 4
	goto LittlerootTown_EventScript_GiveRunningShoesTrigger
	end

LittlerootTown_EventScript_GiveRunningShoesTrigger5::
	lockall
	setvar VAR_0x8008, 5
	goto LittlerootTown_EventScript_GiveRunningShoesTrigger
	end

LittlerootTown_EventScript_GiveRunningShoesTrigger::
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_MomNoticePlayerMale
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_MomNoticePlayerFemale
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_SetHomeDoorCoordsMale
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_SetHomeDoorCoordsFemale
	msgbox LittlerootTown_Text_WaitPlayer, MSGBOX_DEFAULT
	closemessage
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_MomApproachPlayerMale
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_MomApproachPlayerFemale
	call LittlerootTown_EventScript_GiveRunningShoes
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_MomReturnHomeMale
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_MomReturnHomeFemale
	goto LittlerootTown_EventScript_SetReceivedRunningShoes
	end

LittlerootTown_EventScript_SetHomeDoorCoordsMale::
	setvar VAR_0x8009, 5
	setvar VAR_0x800A, 8
	return

LittlerootTown_EventScript_SetHomeDoorCoordsFemale::
	setvar VAR_0x8009, 14
	setvar VAR_0x800A, 8
	return

LittlerootTown_EventScript_MomNoticePlayerMale::
	applywaitmovement LOCALID_LITTLEROOT_MOM, Common_Movement_WalkInPlaceFasterRight
	return

LittlerootTown_EventScript_MomNoticePlayerFemale::
	applywaitmovement LOCALID_LITTLEROOT_MOM, Common_Movement_WalkInPlaceFasterLeft
	return

LittlerootTown_EventScript_MomApproachPlayerMale::
	call_if_eq VAR_0x8008, 0, LittlerootTown_EventScript_MomApproachPlayer0
	call_if_eq VAR_0x8008, 1, LittlerootTown_EventScript_MomApproachPlayer1
	call_if_eq VAR_0x8008, 2, LittlerootTown_EventScript_MomApproachPlayerMale2
	call_if_eq VAR_0x8008, 3, LittlerootTown_EventScript_MomApproachPlayerMale3
	call_if_eq VAR_0x8008, 4, LittlerootTown_EventScript_MomApproachPlayerMale4
	call_if_eq VAR_0x8008, 5, LittlerootTown_EventScript_MomApproachPlayerMale5
	return

LittlerootTown_EventScript_MomApproachPlayerFemale::
	call_if_eq VAR_0x8008, 0, LittlerootTown_EventScript_MomApproachPlayer0
	call_if_eq VAR_0x8008, 1, LittlerootTown_EventScript_MomApproachPlayer1
	call_if_eq VAR_0x8008, 2, LittlerootTown_EventScript_MomApproachPlayerFemale2
	call_if_eq VAR_0x8008, 3, LittlerootTown_EventScript_MomApproachPlayerFemale3
	call_if_eq VAR_0x8008, 4, LittlerootTown_EventScript_MomApproachPlayerFemale4
	call_if_eq VAR_0x8008, 5, LittlerootTown_EventScript_MomApproachPlayerFemale5
	return

LittlerootTown_EventScript_MomApproachPlayer0::
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayer0
	return

LittlerootTown_EventScript_MomApproachPlayer1::
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayer1
	return

LittlerootTown_EventScript_MomApproachPlayerMale2::
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerMale2
	return

LittlerootTown_EventScript_MomApproachPlayerMale3::
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerMale3
	return

LittlerootTown_EventScript_MomApproachPlayerMale4::
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerMale4
	return

LittlerootTown_EventScript_MomApproachPlayerMale5::
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerMale5
	return

LittlerootTown_EventScript_MomApproachPlayerFemale2::
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerFemale2
	return

LittlerootTown_EventScript_MomApproachPlayerFemale3::
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerFemale3
	return

LittlerootTown_EventScript_MomApproachPlayerFemale4::
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerFemale4
	return

LittlerootTown_EventScript_MomApproachPlayerFemale5::
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomApproachPlayerFemale5
	return

LittlerootTown_EventScript_MomReturnHomeMale::
	call_if_eq VAR_0x8008, 0, LittlerootTown_EventScript_MomReturnHome0
	call_if_eq VAR_0x8008, 1, LittlerootTown_EventScript_MomReturnHome1
	call_if_eq VAR_0x8008, 2, LittlerootTown_EventScript_MomReturnHomeMale2
	call_if_eq VAR_0x8008, 3, LittlerootTown_EventScript_MomReturnHomeMale3
	call_if_eq VAR_0x8008, 4, LittlerootTown_EventScript_MomReturnHomeMale4
	call_if_eq VAR_0x8008, 5, LittlerootTown_EventScript_MomReturnHomeMale5
	return

LittlerootTown_EventScript_MomReturnHomeFemale::
	call_if_eq VAR_0x8008, 0, LittlerootTown_EventScript_MomReturnHome0
	call_if_eq VAR_0x8008, 1, LittlerootTown_EventScript_MomReturnHome1
	call_if_eq VAR_0x8008, 2, LittlerootTown_EventScript_MomReturnHomeFemale2
	call_if_eq VAR_0x8008, 3, LittlerootTown_EventScript_MomReturnHomeFemale3
	call_if_eq VAR_0x8008, 4, LittlerootTown_EventScript_MomReturnHomeFemale4
	call_if_eq VAR_0x8008, 5, LittlerootTown_EventScript_MomReturnHomeFemale5
	return

LittlerootTown_EventScript_MomReturnHome0::
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHome0
	return

LittlerootTown_EventScript_MomReturnHome1::
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHome1
	return

LittlerootTown_EventScript_MomReturnHomeMale2::
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeMale2
	opendoor VAR_0x8009, VAR_0x800A
	waitdooranim
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
	closedoor VAR_0x8009, VAR_0x800A
	waitdooranim
	return

LittlerootTown_EventScript_MomReturnHomeMale3::
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeMale3
	opendoor VAR_0x8009, VAR_0x800A
	waitdooranim
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
	closedoor VAR_0x8009, VAR_0x800A
	waitdooranim
	return

LittlerootTown_EventScript_MomReturnHomeMale4::
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeMale4
	opendoor VAR_0x8009, VAR_0x800A
	waitdooranim
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
	closedoor VAR_0x8009, VAR_0x800A
	waitdooranim
	return

LittlerootTown_EventScript_MomReturnHomeMale5::
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeMale5
	opendoor VAR_0x8009, VAR_0x800A
	waitdooranim
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
	closedoor VAR_0x8009, VAR_0x800A
	waitdooranim
	return

LittlerootTown_EventScript_MomReturnHomeFemale2::
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeFemale2
	opendoor VAR_0x8009, VAR_0x800A
	waitdooranim
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
	closedoor VAR_0x8009, VAR_0x800A
	waitdooranim
	return

LittlerootTown_EventScript_MomReturnHomeFemale3::
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeFemale3
	opendoor VAR_0x8009, VAR_0x800A
	waitdooranim
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
	closedoor VAR_0x8009, VAR_0x800A
	waitdooranim
	return

LittlerootTown_EventScript_MomReturnHomeFemale4::
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeFemale4
	opendoor VAR_0x8009, VAR_0x800A
	waitdooranim
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
	closedoor VAR_0x8009, VAR_0x800A
	waitdooranim
	return

LittlerootTown_EventScript_MomReturnHomeFemale5::
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomReturnHomeFemale5
	opendoor VAR_0x8009, VAR_0x800A
	waitdooranim
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
	closedoor VAR_0x8009, VAR_0x800A
	waitdooranim
	return

LittlerootTown_Movement_MomApproachPlayer0:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

LittlerootTown_Movement_MomApproachPlayer1:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

LittlerootTown_Movement_MomApproachPlayerMale2:
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

LittlerootTown_Movement_MomApproachPlayerMale3:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

LittlerootTown_Movement_MomApproachPlayerMale4:
	walk_right
	walk_right
	step_end

LittlerootTown_Movement_MomApproachPlayerMale5:
	walk_right
	walk_right
	walk_right
	step_end

LittlerootTown_Movement_MomApproachPlayerFemale2:
	walk_left
	walk_left
	walk_left
	step_end

LittlerootTown_Movement_MomApproachPlayerFemale3:
	walk_left
	walk_left
	step_end

LittlerootTown_Movement_MomApproachPlayerFemale4:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

LittlerootTown_Movement_MomApproachPlayerFemale5:
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

LittlerootTown_Movement_MomReturnHome0:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LittlerootTown_Movement_MomReturnHome1:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LittlerootTown_Movement_MomReturnHomeMale2:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

LittlerootTown_Movement_MomReturnHomeMale3:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

LittlerootTown_Movement_MomReturnHomeMale4:
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

LittlerootTown_Movement_MomReturnHomeMale5:
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

LittlerootTown_Movement_MomReturnHomeFemale2:
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

LittlerootTown_Movement_MomReturnHomeFemale3:
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

LittlerootTown_Movement_MomReturnHomeFemale4:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

LittlerootTown_Movement_MomReturnHomeFemale5:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

LittlerootTown_Movement_MomExitThroughDoor:
	walk_up
	step_end

LittlerootTown_EventScript_Mom::
	lock
	faceplayer
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LittlerootTown_EventScript_SetHomeDoorCoordsMale
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_EventScript_SetHomeDoorCoordsFemale
	call LittlerootTown_EventScript_GiveRunningShoes
	applywaitmovement LOCALID_LITTLEROOT_MOM, Common_Movement_WalkInPlaceFasterUp
	opendoor VAR_0x8009, VAR_0x800A
	waitdooranim
	applywaitmovement LOCALID_LITTLEROOT_MOM, LittlerootTown_Movement_MomExitThroughDoor
	hideobjectat LOCALID_LITTLEROOT_MOM, MAP_LITTLEROOT_TOWN
	closedoor VAR_0x8009, VAR_0x800A
	waitdooranim
	goto LittlerootTown_EventScript_SetReceivedRunningShoes
	end

LittlerootTown_EventScript_SetReceivedRunningShoes::
	removeobject LOCALID_LITTLEROOT_MOM
	setflag FLAG_SYS_B_DASH
	setvar VAR_LITTLEROOT_TOWN_STATE, 4
	release
	end

LittlerootTown_EventScript_GiveRunningShoes::
	@ Running shoes are now given at the start, so skip this event
	msgbox LittlerootTown_Text_ComeHomeIfAnythingHappens, MSGBOX_DEFAULT
	closemessage
	delay 30
	return

LittlerootTown_Text_OurNewHomeLetsGoInside:
	.string "MOM: {PLAYER}, we're here, honey!\p"
	.string "It must be tiring riding with our things\n"
	.string "in the moving truck.\p"
	.string "Well, this is LITTLEROOT TOWN.\p"
	.string "How do you like it?\n"
	.string "This is our new home!\p"
	.string "It has a quaint feel, but it seems to be\n"
	.string "an easy place to live, don't you think?\p"
	.string "And, you get your own room, {PLAYER}!\n"
	.string "Let's go inside.$"

LittlerootTown_Text_WaitPlayer:
	.string "MOM: Wait, {PLAYER}!$"

LittlerootTown_Text_WearTheseRunningShoes:
	.string "MOM: {PLAYER}! {PLAYER}! Did you\n"
	.string "introduce yourself to PROF. BIRCH?\p"
	.string "Oh! What an adorable POKéMON!\n"
	.string "You got it from PROF. BIRCH. How nice!\p"
	.string "You're your father's child, all right.\n"
	.string "You look good together with POKéMON!\p"
	.string "Here, honey! If you're going out on an\n"
	.string "adventure, wear these RUNNING SHOES.\p"
	.string "They'll put a zip in your step!$"

LittlerootTown_Text_SwitchShoesWithRunningShoes:
	.string "{PLAYER} switched shoes with the\n"
	.string "RUNNING SHOES.$"

LittlerootTown_Text_ExplainRunningShoes:
	.string "MOM: {PLAYER}, those shoes came with\n"
	.string "instructions.\p"
	.string "“Press the B Button while wearing these\n"
	.string "RUNNING SHOES to run extra-fast!\p"
	.string "“Slip on these RUNNING SHOES and race\n"
	.string "in the great outdoors!”$"

LittlerootTown_Text_ComeHomeIfAnythingHappens:
	.string "… … … … … … … …\n"
	.string "… … … … … … … …\p"
	.string "To think that you have your very own\n"
	.string "POKéMON now…\l"
	.string "Your father will be overjoyed.\p"
	.string "…But please be careful.\n"
	.string "If anything happens, you can come home.\p"
	.string "Go on, go get them, honey!$"

LittlerootTown_Text_CanUsePCToStoreItems:
	.string "If you use a PC, you can store items\n"
	.string "and POKéMON.\p"
	.string "The power of science is staggering!$"

LittlerootTown_Text_BirchSpendsDaysInLab:
	.string "PROF. BIRCH spends days in his LAB\n"
	.string "studying, then he'll suddenly go out in\l"
	.string "the wild to do more research…\p"
	.string "When does PROF. BIRCH spend time\n"
	.string "at home?$"

LittlerootTown_Text_WantToPlayHideAndSeek:
	.string "Hey, do you want to play\n"
	.string "hide-and-seek?$"

LittlerootTown_Text_KecleonWonPlayAgain:
	.string "Ha ha! My KECLEON won that round!\p"
	.string "Do you want to play hide-and-seek\n"
	.string "again?$"

LittlerootTown_Text_HideAndSeekRules:
	.string "All right! Here are the rules.\p"
	.string "No hiding outside of LITTLEROOT TOWN.\p"
	.string "And if you can't find me in 500 steps,\n"
	.string "I win!\p"
	.string "OK! Close your eyes and count to 10!$"

LittlerootTown_Text_GoFindKecleon:
	.string "…8… 9… 10!\p"
	.string "OK, you can open your eyes now!\n"
	.string "Ready or not, start looking!$"

LittlerootTown_Text_DeclineHideAndSeek:
	.string "Aww… Let me know if you change\n"
	.string "your mind!$"

LittlerootTown_Text_IWasntHiding:
	.string "Whoa! You found me!\p"
	.string "…Ha ha, just kidding!\n"
	.string "Did you think I'd be the one hiding?\p"
	.string "It's my KECLEON you're looking for!\n"
	.string "It's somewhere in LITTLEROOT TOWN.\p"
	.string "You've got {STR_VAR_1} steps left!$"

LittlerootTown_Text_YouFoundKecleon:
	.string "Wow, you found my KECLEON!\n"
	.string "Nobody ever finds it!\p"
	.string "Here, this is your prize!$"

LittlerootTown_Text_KecleonIsResting:
	.string "Sorry, my KECLEON is all tuckered out.\n"
	.string "It has to rest until tomorrow.\p"
	.string "Come back and play again then!$"

LittlerootTown_Text_IfYouGoInGrassPokemonWillJumpOut:
	.string "Um, um, um!\p"
	.string "If you go outside and go in the grass,\n"
	.string "wild POKéMON will jump out!$"

LittlerootTown_Text_DangerousIfYouDontHavePokemon:
	.string "It's dangerous if you don't have\n"
	.string "your own POKéMON.$"

LittlerootTown_Text_CanYouGoSeeWhatsHappening:
	.string "Um, hi!\p"
	.string "There are scary POKéMON outside!\n"
	.string "I can hear their cries!\p"
	.string "I want to go see what's going on,\n"
	.string "but I don't have any POKéMON…\p"
	.string "Can you go see what's happening\n"
	.string "for me?$"

LittlerootTown_Text_YouSavedBirch:
	.string "You saved PROF. BIRCH!\n"
	.string "I'm so glad!$"

LittlerootTown_Text_YouCantGoOutThere:
	.string "Um, um, um!\p"
	.string "You can't go out there!\n"
	.string "Wild POKéMON will jump out at you!$"

LittlerootTown_Text_BirchIsLookingForYou:
	.string "It's dangerous if you don't have\n"
	.string "your own POKéMON.\p"
	.string "And, um, PROF. BIRCH is looking\n"
	.string "for you!\p"
	.string "He came by here and asked me if I'd\n"
	.string "seen you. He looked really worried!\p"
	.string "He's waiting in his LAB right now.\n"
	.string "You should go see him!$"

LittlerootTown_Text_TwinBirchIsLookingForYou:
	.string "Um, hi!\p"
	.string "PROF. BIRCH is looking for you!\p"
	.string "He came by here and asked me if I'd\n"
	.string "seen you. He looked really worried!\p"
	.string "He's waiting in his LAB right now.\n"
	.string "You should go see him!$"

LittlerootTown_Text_BirchWellFlyThere:
	.string "PROF. BIRCH: All right, {PLAYER}{KUN}!\p"
	.string "The place I have in mind is much too\n"
	.string "far to walk, so we're going to FLY!\p"
	.string "Don't worry, my POKéMON is strong\n"
	.string "enough to carry the both of us.\p"
	.string "Just hold on tight!$"

LittlerootTown_Text_GoodLuckCatchingPokemon:
	.string "Are you going to catch POKéMON?\n"
	.string "Good luck!$"

LittlerootTown_Text_DaycareGirl_Introduction:
	.string "Hi! I'm the DAYCARE LADY's\n"
	.string "granddaughter!\p"
	.string "Sometimes my grandma gives me POKéMON\n"
	.string "EGGS from the DAYCARE.\p"
	.string "I'll share one with you!$"

LittlerootTown_Text_DaycareGirl_HasEggForYou:
	.string "Oh, {PLAYER}! Perfect timing!\p"
	.string "Grandma just gave me a POKéMON EGG!\n"
	.string "I'll share it with you!$"

LittlerootTown_Text_DaycareGirl_ReceivedEgg:
	.string "{PLAYER} received a POKéMON EGG!$"

LittlerootTown_Text_DaycareGirl_CheckBackLater:
	.string "I'm always willing to share, so check\n"
	.string "back occasionally!$"

LittlerootTown_Text_DaycareGirl_PartyFull:
	.string "Oh, your party is full!\p"
	.string "Come back when you have room for\n"
	.string "an EGG, okay?$"

LittlerootTown_Text_DaycareGirl_NoEgg:
	.string "I don't have any EGGS right now.\p"
	.string "Check back with me later!$"

LittlerootTown_Text_DaycareGirl_RivalNotBeatenIntro:
	.string "Hi! I'm the DAYCARE LADY's\n"
	.string "granddaughter!\p"
	.string "Sometimes my grandma gives me POKéMON\n"
	.string "EGGS from the DAYCARE.\p"
	.string "I love to share, so check back with me\n"
	.string "from time to time!$"

LittlerootTown_Text_TownSign:
	.string "LITTLEROOT TOWN\n"
	.string "“A town that can't be shaded any hue.”$"

LittlerootTown_Text_ProfBirchsLab:
	.string "PROF. BIRCH'S POKéMON LAB$"

LittlerootTown_Text_PlayersHouse:
	.string "{PLAYER}'s HOUSE$"

LittlerootTown_Text_ProfBirchsHouse:
	.string "PROF. BIRCH'S HOUSE$"

LittlerootTown_Text_BirchSomethingToShowYouAtLab:
	.string "PROF. BIRCH: Well, well, {PLAYER}{KUN}!\n"
	.string "That was good work out there!\p"
	.string "I knew there was something special\n"
	.string "about you when I first saw you,\l"
	.string "but I never expected this.\p"
	.string "Oh, yes. Do you still have the POKéDEX\n"
	.string "I gave you?\p"
	.string "I have something to show you.\n"
	.string "Let's go to my LAB.$"

LittlerootTown_Text_LakeSign:
	.string "LITTLEROOT LAKE\p"
	.string "Connecting LITTLEROOT to the sea via\n"
	.string "an underground cavern.\p"
	.string "It was formed during a\n"
	.string "natural disaster.$"

@ Sudowoodo Event Scripts
LittlerootTown_EventScript_TryRemoveSudowoodo::
	removeobject LOCALID_LITTLEROOT_SUDOWOODO
	return

LittlerootTown_EventScript_ShowSudowoodo::
	@ Only show Sudowoodo if:
	@ 1. Spawn ready flag is set (50% chance every 400 steps)
	@ 2. All 10 Littleroot berry trees are fully grown
	goto_if_unset FLAG_SUDOWOODO_SPAWN_READY, LittlerootTown_EventScript_HideSudowoodo
	specialvar VAR_RESULT, AllLittlerootBerriesFullyGrown
	goto_if_eq VAR_RESULT, FALSE, LittlerootTown_EventScript_HideSudowoodo
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_SUDOWOODO
	return

LittlerootTown_EventScript_HideSudowoodo::
	setflag FLAG_HIDE_LITTLEROOT_TOWN_SUDOWOODO
	return

LittlerootTown_EventScript_Sudowoodo::
	lock
	faceplayer
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement LOCALID_LITTLEROOT_SUDOWOODO, LittlerootTown_Movement_SudowoodoShake
	waitmovement 0
	release
	end

LittlerootTown_EventScript_WaterSudowoodo::
	lock
	faceplayer
	special DoWateringBerryTreeAnim
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement LOCALID_LITTLEROOT_SUDOWOODO, LittlerootTown_Movement_SudowoodoShake
	waitmovement 0
	msgbox gText_Sudowoodo_Attacked, MSGBOX_DEFAULT
	closemessage
	waitse
	playmoncry SPECIES_SUDOWOODO, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setvar VAR_LAST_TALKED, LOCALID_LITTLEROOT_SUDOWOODO
	setwildbattle SPECIES_SUDOWOODO, 10
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, LittlerootTown_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, LittlerootTown_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, LittlerootTown_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, LittlerootTown_EventScript_DefeatedSudowoodo
	setflag FLAG_DEFEATED_LITTLEROOT_SUDOWOODO
	release
	end

LittlerootTown_EventScript_DefeatedSudowoodo::
	setflag FLAG_DEFEATED_LITTLEROOT_SUDOWOODO
	clearflag FLAG_SUDOWOODO_SPAWN_READY
	goto Common_EventScript_RemoveStaticPokemon
	end

LittlerootTown_Movement_SudowoodoShake:
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	delay_8
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	step_end

LittlerootTown_EventScript_Trader::
	lock
	faceplayer
	getpartysize
	goto_if_eq VAR_RESULT, 0, LittlerootTown_EventScript_TraderNoPokemon
	goto_if_set FLAG_LITTLEROOT_NPC_TRADE_COMPLETED, LittlerootTown_EventScript_TradeCompleted
	setvar VAR_0x8008, INGAME_TRADE_PORYGON
	copyvar VAR_0x8004, VAR_0x8008
	specialvar VAR_RESULT, GetInGameTradeSpeciesInfo
	copyvar VAR_0x8009, VAR_RESULT
	msgbox LittlerootTown_Text_IllTradeIfYouWant, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LittlerootTown_EventScript_DeclineTrade
	special ChoosePartyMon
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, LittlerootTown_EventScript_DeclineTrade
	copyvar VAR_0x8005, VAR_0x800A
	specialvar VAR_RESULT, GetTradeSpecies
	copyvar VAR_0x800B, VAR_RESULT
	goto_if_ne VAR_RESULT, VAR_0x8009, LittlerootTown_EventScript_NotRequestedMon
	copyvar VAR_0x8004, VAR_0x8008
	copyvar VAR_0x8005, VAR_0x800A
	special CreateInGameTradePokemon
	special DoInGameTradeScene
	msgbox LittlerootTown_Text_PleaseBeGoodToMyPokemon, MSGBOX_DEFAULT
	setflag FLAG_LITTLEROOT_NPC_TRADE_COMPLETED
	release
	end
LittlerootTown_EventScript_DeclineTrade::
	msgbox LittlerootTown_Text_YouDontWantToThatsOkay, MSGBOX_DEFAULT
	release
	end
LittlerootTown_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox LittlerootTown_Text_DoesntLookLikeMonToMe, MSGBOX_DEFAULT
	release
	end
LittlerootTown_EventScript_TradeCompleted::
	msgbox LittlerootTown_Text_AnyPokemonCanBeCute, MSGBOX_DEFAULT
	release
	end

LittlerootTown_EventScript_TraderNoPokemon::
	msgbox LittlerootTown_Text_TraderNoPokemon, MSGBOX_DEFAULT
	release
	end

LittlerootTown_EventScript_TraderPoeEmote::
	goto_if_set TRADERPOE_EMOTE_LITTLEROOT, LittlerootTown_EventScript_TraderPoeEmoteSet
	goto_if_set FLAG_LITTLEROOT_NPC_TRADE_COMPLETED, LittlerootTown_EventScript_TraderPoeEmoteSet
	checkpartyspecies SPECIES_HAUNTER
	goto_if_eq VAR_RESULT, FALSE, LittlerootTown_EventScript_TraderPoeEmoteSet
	setvar VAR_0x8004, LOCALID_TRADER_POE
	special NpcFacePlayerEmoteTrade
	playse SE_PIN
	setflag TRADERPOE_EMOTE_LITTLEROOT
	release
	end
LittlerootTown_EventScript_TraderPoeEmoteSet::
	release
	end

LittlerootTown_EventScript_DaycareGirlExclaim::
	goto_if_set FLAG_DAYCAREGIRL_EMOTE, LittlerootTown_EventScript_DaycareGirlExclaimSet
	goto_if_unset FLAG_DAYCARE_GIRL_HAS_EGG, LittlerootTown_EventScript_DaycareGirlExclaimSet
	goto_if_unset FLAG_RECEIVED_POKEDEX_FROM_BIRCH, LittlerootTown_EventScript_DaycareGirlExclaimSet
	setvar VAR_0x8004, LOCALID_LITTLEROOT_TWIN
	special NpcFacePlayerEmoteEgg
	playse SE_PIN
	setflag FLAG_DAYCAREGIRL_EMOTE
	release
	end
LittlerootTown_EventScript_DaycareGirlExclaimSet::
	release
	end

LittlerootTown_Text_IllTradeIfYouWant:
	.string "If you use a PC, you can store items\n"
	.string "and POKéMON.\p"
	.string "The power of science is staggering!\p"
	.string "It gets even crazier, too.\p"
	.string "If you have a {STR_VAR_1} to trade,\n"
	.string "I will show you a POKEMON that uses\l"
	.string "the power of science to evolve.$"

LittlerootTown_Text_PleaseBeGoodToMyPokemon:
	.string "If you download the UP-GRADE,\n"
	.string "PORYGON will change its form.$"

LittlerootTown_Text_DoesntLookLikeMonToMe:
	.string "Huh? It doesn't look like you have\n"
	.string "a {STR_VAR_1}.$"

LittlerootTown_Text_YouDontWantToThatsOkay:
	.string "Oh, if you don't have one, that's okay.\n"
	.string "I guess I could make a visit to Mt Pyre...$"

LittlerootTown_Text_TraderNoPokemon:
	.string "If you use a PC, you can store items\n"
	.string "and POKéMON.\p"
	.string "The power of science is staggering!\p"
	.string "Come back when you have some POKéMON\n"
	.string "and maybe we can trade!$"

LittlerootTown_Text_AnyPokemonCanBeCute:
	.string "HAUNTER and PORYGON become\n"
	.string "smooth when they evolve...\p"
	.string "But somehow they still gain an edge!$"

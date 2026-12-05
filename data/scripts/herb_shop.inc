@ Missions of the herb shop owners: the lady of the Petalburg Herb Shop and the old man of the
@ Lavaridge Herb Shop (src/herb_shop.c, missions in src/data/herb_shop.h). Both do the same
@ things, so their scripts are made from one template, the macro herb_shop_scripts below. What
@ only one shop does and every text, in its owner's voice, is in the shop's own scripts.inc.
@
@ `herb_shop_scripts PetalburgCity_HerbShop, MAP_PETALBURG_CITY_HERB_SHOP` makes these scripts,
@ named PetalburgCity_HerbShop_EventScript_*:
@
@   OwnerWork       Talking to the owner in the shop: `goto` it after `lock` and `faceplayer`.
@                   They ask for the Pokemon or the ingredients of a mission they gave, or give
@                   the next one (one a day), until the player has done them all.
@   LeaveForEscort  The owner walks out of the door to wait on a route.
@   EscortOwner     The owner's object on a route (flag FLAG_HIDE_HERB_SHOP_ESCORT, shown by
@                   special HerbShop_UpdateEscortNpc in the map's on-transition script): they
@                   lead the player to the Hidden Grotto there.
@   EscortInGrotto  Continues the escort inside, from HiddenGrotto's on-frame table: the owner
@                   finds their item and takes the player back to the shop.
@   FinishEscort    `call` it from the shop's on-frame script when VAR_HERB_SHOP_ESCORT_RETURNED
@                   is 1: the owner thanks the player and gives the reward.
@   AfterEscort     `goto` it after FinishEscort to end the script.
@
@ The shop's scripts.inc has to define, with the same prefix:
@   - every Text_* used below
@   - Movement_OwnerLeave and Movement_OwnerLeaveAroundPlayer, the owner's way out of the door
@     (the second one for when the player stands below them)
@ and its map needs the owner at (7,5) with (6,5) free: the player is put there, facing them,
@ after an escort. The map's on-transition script runs `special HerbShop_SetupShop`, which
@ hides the owner while they wait on a route (FLAG_HIDE_HERB_SHOP_OWNER) and the Pokemon the
@ player hasn't brought yet.

	.macro herb_shop_scripts shop:req, shopMap:req

	.global \shop\()_EventScript_EscortOwner
	.global \shop\()_EventScript_EscortInGrotto

@ ---------------------------------------------------------------- in the shop

\shop\()_EventScript_OwnerWork:
	specialvar VAR_RESULT, HerbShop_GetMission
	goto_if_eq VAR_RESULT, HERB_MISSION_CATCH, \shop\()_EventScript_CheckCatch
	goto_if_eq VAR_RESULT, HERB_MISSION_FETCH, \shop\()_EventScript_CheckFetch
	specialvar VAR_RESULT, HerbShop_GetWork
	goto_if_eq VAR_RESULT, HERB_WORK_DONE, \shop\()_EventScript_NoMoreWork
	goto_if_eq VAR_RESULT, HERB_WORK_NOT_YET, \shop\()_EventScript_NothingYet
	goto_if_eq VAR_RESULT, HERB_WORK_TOMORROW, \shop\()_EventScript_DoneForToday
	msgbox \shop\()_Text_InterestedInMedicine, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, \shop\()_EventScript_NotInterested
	specialvar VAR_RESULT, HerbShop_GiveMission
	goto_if_eq VAR_RESULT, HERB_MISSION_CATCH, \shop\()_EventScript_GiveCatch
	goto_if_eq VAR_RESULT, HERB_MISSION_FETCH, \shop\()_EventScript_GiveFetch
	msgbox \shop\()_Text_EscortMeToGrotto, MSGBOX_DEFAULT
	goto \shop\()_EventScript_LeaveForEscort

\shop\()_EventScript_NotInterested:
	msgbox \shop\()_Text_IllBeHere, MSGBOX_DEFAULT
	release
	end

\shop\()_EventScript_DoneForToday:
	msgbox \shop\()_Text_ComeBackTomorrow, MSGBOX_DEFAULT
	release
	end

@ The next mission comes later in the story.
\shop\()_EventScript_NothingYet:
	msgbox \shop\()_Text_NothingForYouYet, MSGBOX_DEFAULT
	release
	end

@ The shop has given all of its HERB_SHOP_MAX_IP.
\shop\()_EventScript_NoMoreWork:
	msgbox \shop\()_Text_NoMoreWork, MSGBOX_DEFAULT
	release
	end

@ What the owner says after a mission: the last one earns the player the clerk's discount.
\shop\()_EventScript_ThankForMission:
	specialvar VAR_RESULT, HerbShop_GetWork
	goto_if_eq VAR_RESULT, HERB_WORK_DONE, \shop\()_EventScript_ThankForLastMission
	goto_if_eq VAR_RESULT, HERB_WORK_NOT_YET, \shop\()_EventScript_ThankNothingYet
	msgbox \shop\()_Text_ComeBackTomorrow, MSGBOX_DEFAULT
	return

\shop\()_EventScript_ThankNothingYet:
	msgbox \shop\()_Text_NothingForYouYet, MSGBOX_DEFAULT
	return

\shop\()_EventScript_ThankForLastMission:
	msgbox \shop\()_Text_AllMissionsDone, MSGBOX_DEFAULT
	return

@ VAR_0x8000 = the mission's IP. With max IP as high as it gets the owner gives a herb instead.
\shop\()_EventScript_Reward:
	setvar VAR_0x8004, GAME_STAT_PLAYER_IP_MAX
	specialvar VAR_RESULT, GetGameStatValue
	goto_if_ge VAR_RESULT, 100, \shop\()_EventScript_RewardHerb
	call Common_EventScript_GainIP
	return

\shop\()_EventScript_RewardHerb:
	msgbox \shop\()_Text_NothingLeftToTeach, MSGBOX_DEFAULT
	giveitem ITEM_REVIVAL_HERB
	return

@ The owner walks out of the door from (7,5), around the player if they stand below them.
\shop\()_EventScript_LeaveForEscort:
	closemessage
	call_if_eq VAR_FACING, DIR_NORTH, \shop\()_EventScript_OwnerLeaveAroundPlayer
	call_if_ne VAR_FACING, DIR_NORTH, \shop\()_EventScript_OwnerLeave
	playse SE_EXIT
	removeobject VAR_LAST_TALKED
	release
	end

\shop\()_EventScript_OwnerLeave:
	applymovement VAR_LAST_TALKED, \shop\()_Movement_OwnerLeave
	waitmovement 0
	return

\shop\()_EventScript_OwnerLeaveAroundPlayer:
	applymovement VAR_LAST_TALKED, \shop\()_Movement_OwnerLeaveAroundPlayer
	waitmovement 0
	return

\shop\()_EventScript_GiveCatch:
	msgbox \shop\()_Text_CatchMeOne, MSGBOX_DEFAULT
	release
	end

\shop\()_EventScript_GiveFetch:
	msgbox \shop\()_Text_BringMeIngredients, MSGBOX_DEFAULT
	release
	end

@ A catch mission: STR_VAR_1 = the Pokemon, STR_VAR_2 = where to find one.
\shop\()_EventScript_CheckCatch:
	specialvar VAR_RESULT, HerbShop_CanCompleteMission
	goto_if_eq VAR_RESULT, FALSE, \shop\()_EventScript_StillNeedMon
	msgbox \shop\()_Text_MayIHaveIt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, \shop\()_EventScript_KeepMon
	special ChoosePartyMon
	lock
	faceplayer
	special HerbShop_GetMission
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, \shop\()_EventScript_KeepMon
	specialvar VAR_RESULT, HerbShop_GiveChosenMon
	goto_if_eq VAR_RESULT, HERB_GIVE_MON_WRONG, \shop\()_EventScript_WrongMon
	goto_if_eq VAR_RESULT, HERB_GIVE_MON_LAST, \shop\()_EventScript_LastMon
	callnative UpdateFollowingPokemon
	msgbox \shop\()_Text_IllTakeGoodCareOfIt, MSGBOX_DEFAULT
	closemessage
	@ The Pokemon joins the shop: VAR_0x8004 = its object, VAR_0x8005 = its species
	specialvar VAR_0x8000, HerbShop_CompleteMission
	fadescreen FADE_TO_BLACK
	addobject VAR_0x8004
	fadescreen FADE_FROM_BLACK
	playmoncry VAR_0x8005, CRY_MODE_NORMAL
	msgbox HerbShop_Text_LooksRightAtHome, MSGBOX_DEFAULT
	waitmoncry
	call \shop\()_EventScript_Reward
	call \shop\()_EventScript_ThankForMission
	release
	end

\shop\()_EventScript_StillNeedMon:
	msgbox \shop\()_Text_FoundOneYet, MSGBOX_DEFAULT
	release
	end

\shop\()_EventScript_KeepMon:
	msgbox \shop\()_Text_LetMeKnow, MSGBOX_DEFAULT
	release
	end

\shop\()_EventScript_WrongMon:
	msgbox \shop\()_Text_ThatIsntOne, MSGBOX_DEFAULT
	release
	end

\shop\()_EventScript_LastMon:
	msgbox \shop\()_Text_CouldntTakeYourOnlyMon, MSGBOX_DEFAULT
	release
	end

@ A fetch mission: STR_VAR_1 to 3 = the ingredients.
\shop\()_EventScript_CheckFetch:
	specialvar VAR_RESULT, HerbShop_CanCompleteMission
	goto_if_eq VAR_RESULT, FALSE, \shop\()_EventScript_StillNeedIngredients
	msgbox \shop\()_Text_MayIHaveIngredients, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, \shop\()_EventScript_KeepIngredients
	special HerbShop_GiveIngredients
	msgbox HerbShop_Text_HandedOverIngredients, MSGBOX_DEFAULT
	msgbox \shop\()_Text_WatchClosely, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	delay 60
	fadescreen FADE_FROM_BLACK
	specialvar VAR_0x8000, HerbShop_CompleteMission
	call \shop\()_EventScript_Reward
	call \shop\()_EventScript_ThankForMission
	release
	end

\shop\()_EventScript_StillNeedIngredients:
	msgbox \shop\()_Text_StillNeedIngredients, MSGBOX_DEFAULT
	release
	end

\shop\()_EventScript_KeepIngredients:
	msgbox \shop\()_Text_LetMeKnow, MSGBOX_DEFAULT
	release
	end

@ Back from the grotto (EscortInGrotto), the player at (6,5) beside the owner.
\shop\()_EventScript_FinishEscort:
	lockall
	setvar VAR_HERB_SHOP_ESCORT_RETURNED, 0
	msgbox \shop\()_Text_BackSafeAndSound, MSGBOX_DEFAULT
	specialvar VAR_0x8000, HerbShop_CompleteMission
	call \shop\()_EventScript_Reward
	return

\shop\()_EventScript_AfterEscort:
	call \shop\()_EventScript_ThankForMission
	releaseall
	end

@ ---------------------------------------------------------------- the escort

\shop\()_EventScript_EscortOwner:
	lock
	faceplayer
	specialvar VAR_RESULT, HerbShop_UpdateEscortNpc
	goto_if_eq VAR_RESULT, FALSE, \shop\()_EventScript_EscortCalledOff
	specialvar VAR_RESULT, HerbShop_IsEscortPathClear
	goto_if_eq VAR_RESULT, FALSE, \shop\()_EventScript_EscortPathBlocked
	msgbox \shop\()_Text_ThanksForComing, MSGBOX_DEFAULT
	closemessage
	hidefollower
	setvar VAR_0x8004, HERB_ESCORT_MOVE_WALK
	special HerbShop_EscortMove
	waitmovement VAR_LAST_TALKED
	waitmovement LOCALID_PLAYER
	faceplayer
	msgbox \shop\()_Text_GrottoIsRightHere, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, HERB_ESCORT_MOVE_OWNER_ENTER
	special HerbShop_EscortMove
	waitmovement VAR_LAST_TALKED
	playse SE_EXIT
	removeobject VAR_LAST_TALKED
	setvar VAR_0x8004, HERB_ESCORT_MOVE_PLAYER_ENTER
	special HerbShop_EscortMove
	waitmovement LOCALID_PLAYER
	special GetFacingHiddenGrotto
	playse SE_EXIT
	special EnterHiddenGrotto
	releaseall
	end

@ The day ended while the owner was waiting: missions only last a day. They ask again in the shop.
\shop\()_EventScript_EscortCalledOff:
	msgbox \shop\()_Text_HaveToGetBack, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	fadescreen FADE_FROM_BLACK
	release
	end

@ Something lies on the way to the grotto, like an item the player hasn't picked up.
\shop\()_EventScript_EscortPathBlocked:
	msgbox \shop\()_Text_SomethingInTheWay, MSGBOX_DEFAULT
	release
	end

@ The room is set up by special HerbShop_SetupGrottoEscort: the owner is at (5,6), their item at
@ (5,4), whatever the grotto actually holds, and the player arrives on the exit at (5,7).
\shop\()_EventScript_EscortInGrotto:
	lockall
	setvar VAR_GROTTO_HERB_SHOP_ESCORT, 0
	special HerbShop_GetMission
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_GROTTO_HERB_SHOP_OWNER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_GROTTO_HERB_SHOP_OWNER, Common_Movement_Delay48
	waitmovement 0
	msgbox \shop\()_Text_LookOverThere, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GROTTO_HERB_SHOP_OWNER, HerbShop_Movement_OwnerApproachItem
	applymovement LOCALID_PLAYER, HerbShop_Movement_PlayerApproachItem
	waitmovement 0
	waitmovement LOCALID_GROTTO_HERB_SHOP_OWNER
	delay 20
	playse SE_SUCCESS
	removeobject LOCALID_GROTTO_ITEM
	msgbox \shop\()_Text_ExactlyWhatINeeded, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GROTTO_HERB_SHOP_OWNER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox \shop\()_Text_LetsHeadBack, MSGBOX_DEFAULT
	closemessage
	special HerbShop_FinishGrottoEscort
	@ Next to the owner in the shop: the shop's on-frame script calls FinishEscort
	warp \shopMap, 6, 5
	waitstate
	releaseall
	end

	.endm

	herb_shop_scripts PetalburgCity_HerbShop, MAP_PETALBURG_CITY_HERB_SHOP
	herb_shop_scripts LavaridgeTown_HerbShop, MAP_LAVARIDGE_TOWN_HERB_SHOP

@ In the grotto the owner walks from (5,6) up to the item, the player from (5,7) to their left
@ side at (4,5).
HerbShop_Movement_OwnerApproachItem:
	walk_up
	step_end

HerbShop_Movement_PlayerApproachItem:
	walk_up
	walk_left
	walk_up
	walk_in_place_faster_right
	step_end

HerbShop_Text_LooksRightAtHome:
	.string "{STR_VAR_1} looks right at home!$"

HerbShop_Text_HandedOverIngredients:
	.string "{PLAYER} handed over the\n"
	.string "ingredients.$"

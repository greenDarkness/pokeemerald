@ The Catcher Boy wants a Pokemon of the route he is on, a different one every day: the player
@ gives him one for an IP (an item once the player's max IP is 100). He moves to another route
@ the player has been to every week (src/catcher_boy.c, routes in src/data/catcher_boy.h).
@ Each route's map has an object for him with CatcherBoy_EventScript_Talk and the flag
@ FLAG_HIDE_CATCHER_BOY.

.set CATCHER_BOY_SPECIES, VAR_0x8008

CatcherBoy_EventScript_Talk::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_ROUTE102_CATCHERBOY, CatcherBoy_EventScript_Default
	call CatcherBoy_EventScript_SpeciesCheck
	msgbox CatcherBoy_Text_WannaHelp, MSGBOX_YESNO
	closemessage
	goto_if_eq VAR_RESULT, YES, CatcherBoy_EventScript_WannaHelp
	setobjectmovementtype VAR_LAST_TALKED, MOVEMENT_TYPE_WANDER_AROUND
	release
	end

CatcherBoy_EventScript_WannaHelp::
	specialvar VAR_RESULT, CountPartyNonEggMons
	goto_if_eq VAR_RESULT, 1, CatcherBoy_EventScript_NotEnoughPokemon
	copyvar VAR_0x8004, CATCHER_BOY_SPECIES
	specialvar VAR_RESULT, GetReleaseMonSpeciesInfo
	special ChoosePartyMon
	copyvar VAR_0x8005, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, CatcherBoy_EventScript_Close
	specialvar VAR_RESULT, GetReleaseMonSpecies
	goto_if_ne VAR_RESULT, CATCHER_BOY_SPECIES, CatcherBoy_EventScript_WrongPokemon
	special ReleaseMonFromParty
	setflag FLAG_DAILY_ROUTE102_CATCHERBOY
	lock
	faceplayer
	msgbox CatcherBoy_Text_Helped, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, GAME_STAT_PLAYER_IP_MAX
	specialvar VAR_RESULT, GetGameStatValue
	goto_if_lt VAR_RESULT, 100, CatcherBoy_EventScript_GainIP
	special GiveGroundMomItem
	msgbox CatcherBoy_Text_ReceiveItem, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	setobjectmovementtype VAR_LAST_TALKED, MOVEMENT_TYPE_WANDER_AROUND
	release
	end

CatcherBoy_EventScript_GainIP::
	setvar VAR_0x8000, 1
	call Common_EventScript_GainIP
	closemessage
	setobjectmovementtype VAR_LAST_TALKED, MOVEMENT_TYPE_WANDER_AROUND
	release
	end

CatcherBoy_EventScript_Default::
	msgbox CatcherBoy_Text_Default, MSGBOX_DEFAULT
	closemessage
	release
	end

CatcherBoy_EventScript_NotEnoughPokemon::
	lock
	msgbox CatcherBoy_Text_NotEnoughPokemon, MSGBOX_DEFAULT
	closemessage
	release
	end

CatcherBoy_EventScript_WrongPokemon::
	lock
	msgbox CatcherBoy_Text_WrongPokemon, MSGBOX_DEFAULT
	closemessage
	release
	end

CatcherBoy_EventScript_Close::
	setobjectmovementtype VAR_LAST_TALKED, MOVEMENT_TYPE_WANDER_AROUND
	closemessage
	release
	end

@ The Pokemon he wants today, from the route's encounters: a fishing one on Wednesdays, a
@ surfing one on Fridays and a land one on the other days and where there is no such thing.
CatcherBoy_EventScript_SpeciesCheck::
	setvar CATCHER_BOY_SPECIES, SPECIES_NONE
	call_if_eq VAR_BIRCH_STATE, 0, CatcherBoy_EventScript_LandEncounter
	call_if_eq VAR_BIRCH_STATE, 1, CatcherBoy_EventScript_LandEncounter
	call_if_eq VAR_BIRCH_STATE, 2, CatcherBoy_EventScript_FishingEncounter
	call_if_eq VAR_BIRCH_STATE, 3, CatcherBoy_EventScript_LandEncounter
	call_if_eq VAR_BIRCH_STATE, 4, CatcherBoy_EventScript_WaterEncounter
	call_if_eq VAR_BIRCH_STATE, 5, CatcherBoy_EventScript_LandEncounter
	call_if_eq VAR_BIRCH_STATE, 6, CatcherBoy_EventScript_LandEncounter
	call_if_eq CATCHER_BOY_SPECIES, SPECIES_NONE, CatcherBoy_EventScript_LandEncounter
	return

CatcherBoy_EventScript_LandEncounter::
	setvar VAR_0x8006, 11
	specialvar VAR_0x8005, GetRandomEncounterSlot
	setvar VAR_0x8004, 0xFFFF
	specialvar VAR_RESULT, GetLandEncounter
	copyvar CATCHER_BOY_SPECIES, VAR_RESULT
	return

CatcherBoy_EventScript_WaterEncounter::
	setvar VAR_0x8006, 4
	specialvar VAR_0x8005, GetRandomEncounterSlot
	setvar VAR_0x8004, 0xFFFF
	specialvar VAR_RESULT, GetWaterEncounter
	copyvar CATCHER_BOY_SPECIES, VAR_RESULT
	return

CatcherBoy_EventScript_FishingEncounter::
	setvar VAR_0x8006, 9
	specialvar VAR_0x8005, GetRandomEncounterSlot
	setvar VAR_0x8004, 0xFFFF
	specialvar VAR_RESULT, GetFishingEncounter
	copyvar CATCHER_BOY_SPECIES, VAR_RESULT
	return

@ Started by CatcherBoy_TryNoticePlayer as the player comes close, with his object in VAR_0x8004.
CatcherBoy_EventScript_NoticePlayer::
	special NpcFacePlayerAndExclaim
	playse SE_PIN
	release
	end

CatcherBoy_Text_Default:
	.string "I'm going to catch a whole bunch of\n"
	.string "POKEMON!$"

CatcherBoy_Text_WannaHelp:
	.string "I'm going to catch a whole bunch of\n"
	.string "{STR_VAR_1}!\p"
	.string "Wanna help? If you manage to catch\n"
	.string "{STR_VAR_1}, I'll take it off your hands.$"

CatcherBoy_Text_Helped:
	.string "Your help today really motivates me...\p"
	.string "I'm going to catch even more\n"
	.string "POKEMON!$"

CatcherBoy_Text_WrongPokemon:
	.string "No, thanks. That's not the\n"
	.string "POKEMON I'm looking for today.$"

CatcherBoy_Text_NotEnoughPokemon:
	.string "If you only have one POKEMON with you,\n"
	.string "then you should keep it.\p"
	.string "A trainer always need a POKEMON\n"
	.string "in their party for protection.$"

CatcherBoy_Text_ReceiveItem:
	.string "You got one {STR_VAR_3}!$"

@ Hide-and-seek with the Littleroot boy's Kecleon (LittlerootTown_EventScript_Boy, src/hide_and_seek.c).
@ It hides invisible on one of the spots of src/data/hide_and_seek.h, and each map with a spot has
@ an object for it with HideAndSeek_EventScript_Kecleon and the flag FLAG_HIDE_HIDE_AND_SEEK_KECLEON.

HideAndSeek_EventScript_Kecleon::
	lock
	goto_if_ne VAR_HIDE_AND_SEEK_STATE, HIDE_AND_SEEK_HIDING, HideAndSeek_EventScript_RemoveKecleon
	applywaitmovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	applywaitmovement VAR_LAST_TALKED, Movement_KecleonAppears
	playmoncry SPECIES_KECLEON, CRY_MODE_NORMAL
	waitmoncry
	special HideAndSeek_FoundKecleon
	playse SE_DING_DONG
	waitse
	msgbox HideAndSeek_Text_FoundKecleon, MSGBOX_DEFAULT
	closemessage
	applywaitmovement VAR_LAST_TALKED, HideAndSeek_Movement_KecleonVanishes
HideAndSeek_EventScript_RemoveKecleon::
	removeobject VAR_LAST_TALKED
	release
	end

HideAndSeek_Movement_KecleonVanishes:
	set_invisible
	delay_4
	set_visible
	delay_4
	set_invisible
	delay_8
	set_visible
	delay_8
	set_invisible
	step_end

@ The Kecleon cried out too far away for the player to tell where it is: gStringVar1 is roughly where
HideAndSeek_EventScript_HeardCry::
	lockall
	msgbox HideAndSeek_Text_HeardCry, MSGBOX_DEFAULT
	releaseall
	end

HideAndSeek_EventScript_TimeUp::
	lockall
	msgbox HideAndSeek_Text_TimeUp, MSGBOX_DEFAULT
	releaseall
	end

HideAndSeek_Text_FoundKecleon:
	.string "Found you!\n"
	.string "{PLAYER} found KECLEON!\p"
	.string "KECLEON scurried back to its TRAINER.$"

HideAndSeek_Text_HeardCry:
	.string "You think you heard a POKéMON cry\n"
	.string "{STR_VAR_1}…$"

HideAndSeek_Text_TimeUp:
	.string "That's 500 steps! Time's up!\p"
	.string "KECLEON won the game of\n"
	.string "hide-and-seek!$"

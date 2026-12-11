@ Gains of the player's own stats: max AP (action points), max IP (item points), TP (trainer
@ points) and KP (knowledge points), announced with the level-up fanfare. (The TP for beating
@ trainers are gained silently: CountBeatenTrainersForTP.)

@ Raises the player's max IP by VAR_0x8000 and tells them how much they gained (nothing, if max
@ IP is as high as it gets).
Common_EventScript_GainIP::
	callnative IncreasePlayerIP
	goto_if_eq VAR_0x8000, 0, Common_EventScript_NopReturn
	buffernumberstring STR_VAR_1, VAR_0x8000
	playfanfare MUS_LEVEL_UP
	message Common_Text_GainedIP
	waitmessage
	waitfanfare
	waitbuttonpress
	return

@ Every GYM leader is worth 1 max AP, 1 max IP, 1 TP and 1 KP the first time the player beats
@ them. Call this once, right after setting the leader's FLAG_DEFEATED_ flag (of
@ sGymLeaderFlags): max AP is counted from those flags. It tells the player what they gained.
Common_EventScript_GymLeaderPoints::
	callnative GiveGymLeaderPoints
	playfanfare MUS_LEVEL_UP
	message gStringVar4
	waitmessage
	waitfanfare
	waitbuttonpress
	return

Common_Text_GainedIP:
	.string "You gained {STR_VAR_1} IP!$"

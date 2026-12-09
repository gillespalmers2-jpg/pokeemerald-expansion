BrinewatchTown_MapScripts::
	.byte 0

BrinewatchTown_EventScript_TideboundSign::
	msgbox BrinewatchTown_Text_TideboundSign, MSGBOX_SIGN
	end

BrinewatchTown_EventScript_Rival::
	lock
	faceplayer
	goto_if_unset FLAG_SYS_POKEMON_GET, BrinewatchTown_EventScript_RivalWaiting
	trainerbattle_single TRAINER_BRENDAN_ROUTE_103_TREECKO, BrinewatchTown_Text_RivalIntro, BrinewatchTown_Text_RivalDefeat
	msgbox BrinewatchTown_Text_RivalOnPath, MSGBOX_DEFAULT
	release
	end

BrinewatchTown_EventScript_RivalWaiting::
	msgbox BrinewatchTown_Text_RivalWaiting, MSGBOX_DEFAULT
	release
	end

BrinewatchTown_Text_RivalWaiting:
	.string "Rival: The professor is in the lab.\n"
	.string "Pick a partner before you go north.\p"
	.string "I am not waiting for you, though.$"

BrinewatchTown_Text_TideboundSign:
	.string "TIDEBOUND CAVE\p"
	.string "A sea cave at the harbour edge.\n"
	.string "Enter only at low tide.$"

BrinewatchTown_Text_RivalIntro:
	.string "Rival: So the professor gave you\n"
	.string "a partner too.\p"
	.string "Then show me what the tide\n"
	.string "taught you!$"

BrinewatchTown_Text_RivalDefeat:
	.string "Rival: Not bad. The path ahead\n"
	.string "is mine to check first.$"

BrinewatchTown_Text_RivalOnPath:
	.string "Rival: The tide mark fell two fingers\n"
	.string "overnight. The professor says it is\l"
	.string "the Ring Tide, but I say the sea is\l"
	.string "being held back.\p"
	.string "Go and look. I will be ahead.$"

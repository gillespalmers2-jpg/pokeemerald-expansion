TidelinePath_MapScripts::
	.byte 0

TidelinePath_EventScript_TrainerCalvin::
	lock
	faceplayer
	goto_if_unset FLAG_SYS_POKEMON_GET, TidelinePath_EventScript_NoPartner
	trainerbattle_single TRAINER_CALVIN_1, TidelinePath_Text_CalvinIntro, TidelinePath_Text_CalvinDefeat
	msgbox TidelinePath_Text_CalvinPost, MSGBOX_AUTOCLOSE
	end

TidelinePath_EventScript_TrainerBilly::
	lock
	faceplayer
	goto_if_unset FLAG_SYS_POKEMON_GET, TidelinePath_EventScript_NoPartner
	trainerbattle_single TRAINER_BILLY, TidelinePath_Text_BillyIntro, TidelinePath_Text_BillyDefeat
	msgbox TidelinePath_Text_BillyPost, MSGBOX_AUTOCLOSE
	end

TidelinePath_EventScript_NoPartner::
	msgbox TidelinePath_Text_NoPartner, MSGBOX_DEFAULT
	release
	end

TidelinePath_EventScript_Overlook::
	msgbox TidelinePath_Text_Overlook, MSGBOX_SIGN
	end

TidelinePath_EventScript_Tidekeeper::
	lock
	faceplayer
	goto_if_unset FLAG_SYS_POKEMON_GET, TidelinePath_EventScript_TidekeeperWaiting
	msgbox TidelinePath_Text_Tidekeeper, MSGBOX_DEFAULT
	release
	end

TidelinePath_EventScript_TidekeeperWaiting::
	msgbox TidelinePath_Text_NoPartner, MSGBOX_DEFAULT
	release
	end

TidelinePath_Text_CalvinIntro:
	.string "The tide pools here are full of\n"
	.string "sharp shells. So am I!$"

TidelinePath_Text_CalvinDefeat:
	.string "The tide turned on me!$"

TidelinePath_Text_CalvinPost:
	.string "Watch the water line on the rocks.\n"
	.string "It is lower every hour.$"

TidelinePath_Text_BillyIntro:
	.string "My partner and I run this path\n"
	.string "every morning. Try to keep up!$"

TidelinePath_Text_BillyDefeat:
	.string "You are quick on the stones!$"

TidelinePath_Text_BillyPost:
	.string "The old bell at Brinewatch rang\n"
	.string "late last night. Did you hear it?$"

TidelinePath_Text_Tidekeeper:
	.string "Tidekeeper: The mark is two fingers\n"
	.string "below the old line.\p"
	.string "The Ring Tide is late. Tell the\n"
	.string "professor. And tell Marl at the gym.$"

TidelinePath_Text_Overlook:
	.string "RING TIDE OVERLOOK\p"
	.string "The crater water is two fingers\n"
	.string "below the old brass line.\p"
	.string "Beyond the channel, the sea is\n"
	.string "holding its breath.$"

TidelinePath_Text_NoPartner:
	.string "You have no partner with you.\n"
	.string "The professor's lab is in Brinewatch.$"

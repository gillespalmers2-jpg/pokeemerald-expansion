TerracoveTown_Gym_MapScripts::
	.byte 0

TerracoveTown_Gym_EventScript_Marl::
	trainerbattle_single TRAINER_VETHARA_MARL, TerracoveTown_Gym_Text_MarlIntro, TerracoveTown_Gym_Text_MarlDefeat, TerracoveTown_Gym_EventScript_MarlDefeated, NO_MUSIC
	msgbox TerracoveTown_Gym_Text_MarlPostBattle, MSGBOX_DEFAULT
	release
	end

TerracoveTown_Gym_EventScript_MarlDefeated::
	message TerracoveTown_Gym_Text_ReceivedTerraceBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_BADGE01_GET
	setflag FLAG_DEFEATED_RUSTBORO_GYM
	msgbox TerracoveTown_Gym_Text_TerraceBadgeInfo, MSGBOX_DEFAULT
	giveitem ITEM_TM_ROCK_TOMB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_ROCK_TOMB
	msgbox TerracoveTown_Gym_Text_ReceivedRockTomb, MSGBOX_DEFAULT
	release
	end

TerracoveTown_Gym_EventScript_Josh::
	trainerbattle_single TRAINER_JOSH, TerracoveTown_Gym_Text_JoshIntro, TerracoveTown_Gym_Text_JoshDefeat
	msgbox TerracoveTown_Gym_Text_JoshPostBattle, MSGBOX_AUTOCLOSE
	end

TerracoveTown_Gym_EventScript_Tommy::
	trainerbattle_single TRAINER_TOMMY, TerracoveTown_Gym_Text_TommyIntro, TerracoveTown_Gym_Text_TommyDefeat
	msgbox TerracoveTown_Gym_Text_TommyPostBattle, MSGBOX_AUTOCLOSE
	end

TerracoveTown_Gym_EventScript_Marc::
	trainerbattle_single TRAINER_MARC, TerracoveTown_Gym_Text_MarcIntro, TerracoveTown_Gym_Text_MarcDefeat
	msgbox TerracoveTown_Gym_Text_MarcPostBattle, MSGBOX_AUTOCLOSE
	end

TerracoveTown_Gym_EventScript_Guide::
	lock
	faceplayer
	goto_if_set FLAG_BADGE01_GET, TerracoveTown_Gym_EventScript_GuideAfter
	msgbox TerracoveTown_Gym_Text_GuideAdvice, MSGBOX_DEFAULT
	release
	end

TerracoveTown_Gym_EventScript_GuideAfter::
	msgbox TerracoveTown_Gym_Text_GuideAfter, MSGBOX_DEFAULT
	release
	end

TerracoveTown_Gym_Text_MarlIntro:
	.string "Marl: The terraces are dry and the\n"
	.string "stones are restless.\p"
	.string "Show me you can stand on solid\n"
	.string "ground!$"

TerracoveTown_Gym_Text_MarlDefeat:
	.string "Marl: The ground remembers your\n"
	.string "step.$"

TerracoveTown_Gym_Text_MarlPostBattle:
	.string "Marl: The Ring Tide is late.\p"
	.string "If the water stays out, the lower\n"
	.string "terraces will not survive the season.\p"
	.string "Go north. Watch the tide markers.$"

TerracoveTown_Gym_Text_ReceivedTerraceBadge:
	.string "You received the Terrace Badge!$"

TerracoveTown_Gym_Text_TerraceBadgeInfo:
	.string "The Terrace Badge lets you use\n"
	.string "Rock Smash outside battle.\p"
	.string "The farmers will open the north\n"
	.string "steps for you now.$"

TerracoveTown_Gym_Text_ReceivedRockTomb:
	.string "You received TM Rock Tomb!$"

TerracoveTown_Gym_Text_JoshIntro:
	.string "The terraces are old, but my\n"
	.string "Geodude is older!$"

TerracoveTown_Gym_Text_JoshDefeat:
	.string "My footing slipped!$"

TerracoveTown_Gym_Text_JoshPostBattle:
	.string "Marl checks every stone before a\n"
	.string "battle. I should have done that.$"

TerracoveTown_Gym_Text_TommyIntro:
	.string "I train where the soil is thin.\n"
	.string "That makes us tough!$"

TerracoveTown_Gym_Text_TommyDefeat:
	.string "The stone gave way...$"

TerracoveTown_Gym_Text_TommyPostBattle:
	.string "The lower terraces used to be full\n"
	.string "of water. Now the channels are dry.$"

TerracoveTown_Gym_Text_MarcIntro:
	.string "I came down from the rim to test\n"
	.string "the rock of Terracove.$"

TerracoveTown_Gym_Text_MarcDefeat:
	.string "Solid. Very solid.$"

TerracoveTown_Gym_Text_MarcPostBattle:
	.string "A rock is only strong if it knows\n"
	.string "where it sits. So does a trainer.$"

TerracoveTown_Gym_Text_GuideAdvice:
	.string "Welcome to the Terracove Gym!\p"
	.string "Marl uses Rock types. Grass and\n"
	.string "Water moves will help.\p"
	.string "The terraces are safe to cross,\n"
	.string "but the trainers are not.$"

TerracoveTown_Gym_Text_GuideAfter:
	.string "The north steps are open now.\n"
	.string "Good luck on the tide path!$"

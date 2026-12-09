BrinewatchTown_PokemonCenter_1F_MapScripts::
	.byte 0

BrinewatchTown_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	msgbox BrinewatchTown_PokemonCenter_1F_Text_Welcome, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	special HealPlayerParty
	fadescreen FADE_FROM_BLACK
	msgbox BrinewatchTown_PokemonCenter_1F_Text_Healed, MSGBOX_DEFAULT
	release
	end

BrinewatchTown_PokemonCenter_1F_Text_Welcome:
	.string "Welcome to the Brinewatch Center.\p"
	.string "The tide is low today, but your\n"
	.string "team can rest here.$"

BrinewatchTown_PokemonCenter_1F_Text_Healed:
	.string "Your team is ready for the path.\n"
	.string "Mind the wet stones.$"

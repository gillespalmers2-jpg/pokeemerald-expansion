TerracoveTown_PokemonCenter_1F_MapScripts::
	.byte 0

TerracoveTown_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	msgbox TerracoveTown_PokemonCenter_1F_Text_Welcome, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	special HealPlayerParty
	fadescreen FADE_FROM_BLACK
	msgbox TerracoveTown_PokemonCenter_1F_Text_Healed, MSGBOX_DEFAULT
	release
	end

TerracoveTown_PokemonCenter_1F_Text_Welcome:
	.string "Welcome to the Terracove Center.\p"
	.string "The terrace wind is dry today.\n"
	.string "Let your team rest.$"

TerracoveTown_PokemonCenter_1F_Text_Healed:
	.string "All better.\p"
	.string "The gym is south of the square.$"

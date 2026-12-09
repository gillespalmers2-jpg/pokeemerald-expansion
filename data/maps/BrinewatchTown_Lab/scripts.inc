BrinewatchTown_Lab_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BrinewatchTown_Lab_OnTransition
	.byte 0

BrinewatchTown_Lab_OnTransition:
	goto_if_set FLAG_SYS_POKEMON_GET, BrinewatchTown_Lab_EventScript_End
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CYNDAQUIL
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_TOTODILE
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CHIKORITA
	end

BrinewatchTown_Lab_EventScript_End::
	end

BrinewatchTown_Lab_EventScript_Birch::
	lock
	faceplayer
	goto_if_set FLAG_SYS_POKEMON_GET, BrinewatchTown_Lab_EventScript_BirchAfter
	msgbox BrinewatchTown_Lab_Text_BirchIntro, MSGBOX_DEFAULT
	release
	end

BrinewatchTown_Lab_EventScript_BirchAfter::
	msgbox BrinewatchTown_Lab_Text_BirchAfter, MSGBOX_DEFAULT
	release
	end

BrinewatchTown_Lab_EventScript_RowletBall::
	lock
	faceplayer
	goto_if_set FLAG_SYS_POKEMON_GET, BrinewatchTown_Lab_EventScript_AlreadyChose
	msgbox BrinewatchTown_Lab_Text_RowletPrompt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BrinewatchTown_Lab_EventScript_Cancel
	givemon SPECIES_ROWLET, 5
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Common_EventScript_NoMoreRoomForPokemon
	setflag FLAG_SYS_POKEMON_GET
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CYNDAQUIL
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_TOTODILE
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CHIKORITA
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	msgbox BrinewatchTown_Lab_Text_ReceivedRowlet, MSGBOX_DEFAULT
	release
	end

BrinewatchTown_Lab_EventScript_FennekinBall::
	lock
	faceplayer
	goto_if_set FLAG_SYS_POKEMON_GET, BrinewatchTown_Lab_EventScript_AlreadyChose
	msgbox BrinewatchTown_Lab_Text_FennekinPrompt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BrinewatchTown_Lab_EventScript_Cancel
	givemon SPECIES_FENNEKIN, 5
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Common_EventScript_NoMoreRoomForPokemon
	setflag FLAG_SYS_POKEMON_GET
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CYNDAQUIL
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_TOTODILE
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CHIKORITA
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	msgbox BrinewatchTown_Lab_Text_ReceivedFennekin, MSGBOX_DEFAULT
	release
	end

BrinewatchTown_Lab_EventScript_TotodileBall::
	lock
	faceplayer
	goto_if_set FLAG_SYS_POKEMON_GET, BrinewatchTown_Lab_EventScript_AlreadyChose
	msgbox BrinewatchTown_Lab_Text_TotodilePrompt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BrinewatchTown_Lab_EventScript_Cancel
	givemon SPECIES_TOTODILE, 5
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Common_EventScript_NoMoreRoomForPokemon
	setflag FLAG_SYS_POKEMON_GET
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CYNDAQUIL
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_TOTODILE
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CHIKORITA
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	msgbox BrinewatchTown_Lab_Text_ReceivedTotodile, MSGBOX_DEFAULT
	release
	end

BrinewatchTown_Lab_EventScript_Cancel::
	msgbox BrinewatchTown_Lab_Text_Cancel, MSGBOX_DEFAULT
	release
	end

BrinewatchTown_Lab_EventScript_AlreadyChose::
	msgbox BrinewatchTown_Lab_Text_AlreadyChose, MSGBOX_DEFAULT
	release
	end

BrinewatchTown_Lab_Text_BirchIntro:
	.string "Ah, there you are.\p"
	.string "The Ring Tide is late this year.\n"
	.string "The bell at the harbour has rung\l"
	.string "at the wrong hour twice already.\p"
	.string "I need someone I can trust on the\n"
	.string "tide path.\p"
	.string "Choose a partner from the table.$"

BrinewatchTown_Lab_Text_BirchAfter:
	.string "The tide markers are along the path\n"
	.string "to Terracove.\p"
	.string "Walk carefully, and trust the bell.$"

BrinewatchTown_Lab_Text_RowletPrompt:
	.string "The Poké Ball holds a Grass-type\n"
	.string "partner. Take Rowlet?$"

BrinewatchTown_Lab_Text_FennekinPrompt:
	.string "The Poké Ball holds a Fire-type\n"
	.string "partner. Take Fennekin?$"

BrinewatchTown_Lab_Text_TotodilePrompt:
	.string "The Poké Ball holds a Water-type\n"
	.string "partner. Take Totodile?$"

BrinewatchTown_Lab_Text_ReceivedRowlet:
	.string "You received Rowlet!\p"
	.string "Its round face watches the tide\n"
	.string "with you.$"

BrinewatchTown_Lab_Text_ReceivedFennekin:
	.string "You received Fennekin!\p"
	.string "Its warm ears twitch at the sound\n"
	.string "of the harbour bell.$"

BrinewatchTown_Lab_Text_ReceivedTotodile:
	.string "You received Totodile!\p"
	.string "It snaps at the salt wind and grins.$"

BrinewatchTown_Lab_Text_AlreadyChose:
	.string "You already have your partner.\n"
	.string "The other Poké Balls are empty.$"

BrinewatchTown_Lab_Text_Cancel:
	.string "Take your time. The tide waits\n"
	.string "for no one, but the table is patient.$"

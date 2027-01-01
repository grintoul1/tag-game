
SootopolisCity_Gym_B1F_MapScripts::
	.byte 0

SootopolisCity_Gym_B1F_EventScript_AndreaConnieFallDown::
	playse SE_ICE_BREAK
	setmetatile 9, 19, METATILE_SootopolisGym_Ice_Broken, TRUE
	special DrawWholeMapView
	delay 16
	setvar VAR_ICE_STEP_COUNT, 0
	end

SootopolisCity_Gym_B1F_EventScript_OliviaBriannaFallDown::
	playse SE_ICE_BREAK
	setmetatile 5, 14, METATILE_SootopolisGym_Ice_Broken, TRUE
	special DrawWholeMapView
	delay 16
	setvar VAR_ICE_STEP_COUNT, 0
	end

SootopolisCity_Gym_B1F_EventScript_CrissyBethanyFallDown::
	playse SE_ICE_BREAK
	setmetatile 11, 9, METATILE_SootopolisGym_Ice_Broken, TRUE
	special DrawWholeMapView
	delay 16
	setvar VAR_ICE_STEP_COUNT, 0
	end

SootopolisCity_Gym_B1F_Movement_FallDown::
	set_invisible
	step_end

SootopolisCity_Gym_B1F_EventScript_AndreaConnie::
lockall
playse SE_PIN
applymovement LOCALID_ANDREA, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_GIRL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_AndreaIntro MSGBOX_AUTOCLOSE
playse SE_PIN
applymovement  LOCALID_CONNIE, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_GIRL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_ConnieIntro MSGBOX_AUTOCLOSE
goto SootopolisCity_Gym_B1F_EventScript_AndreaConnieDoMultiBattle
releaseall
end

SootopolisCity_Gym_B1F_EventScript_AndreaConnieDoMultiBattle::
playbgm MUS_GYM, TRUE
multi_2_vs_2 TRAINER_ANDREA, SootopolisCity_Gym_B1F_Text_AndreaDefeat, TRAINER_CONNIE, SootopolisCity_Gym_B1F_Text_ConnieDefeat, PARTNER_EMMIE
switch VAR_RESULT
case 1, SootopolisCity_Gym_B1F_EventScript_AndreaConnieVictory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

SootopolisCity_Gym_B1F_EventScript_AndreaConnieVictory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_AndreaPostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_ConniePostBattle, MSGBOX_AUTOCLOSE
addvar VAR_SOOTOPOLIS_CITY_GYM_STATE, 1
playse SE_ICE_BREAK
setmetatile 9, 19, METATILE_SootopolisGym_Ice_Broken, TRUE
special DrawWholeMapView
delay 16
setvar VAR_ICE_STEP_COUNT, 0
end

SootopolisCity_Gym_B1F_EventScript_DaphneAnnika::
lockall
playse SE_PIN
applymovement LOCALID_DAPHNE, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_GIRL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_DaphneIntro MSGBOX_AUTOCLOSE
playse SE_PIN
applymovement  LOCALID_ANNIKA, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_GIRL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_AnnikaIntro MSGBOX_AUTOCLOSE
goto SootopolisCity_Gym_B1F_EventScript_DaphneAnnikaDoMultiBattle
releaseall
end

SootopolisCity_Gym_B1F_EventScript_DaphneAnnikaDoMultiBattle::
playbgm MUS_GYM, TRUE
multi_2_vs_2 TRAINER_DAPHNE, SootopolisCity_Gym_B1F_Text_DaphneDefeat, TRAINER_ANNIKA, SootopolisCity_Gym_B1F_Text_AnnikaDefeat, PARTNER_EMMIE
switch VAR_RESULT
case 1, SootopolisCity_Gym_B1F_EventScript_DaphneAnnikaVictory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

SootopolisCity_Gym_B1F_EventScript_DaphneAnnikaVictory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_DaphnePostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_AnnikaPostBattle, MSGBOX_AUTOCLOSE
addvar VAR_SOOTOPOLIS_CITY_GYM_STATE, 1
end

SootopolisCity_Gym_B1F_EventScript_OliviaBrianna::
lockall
playse SE_PIN
applymovement LOCALID_OLIVIA, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_GIRL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_OliviaIntro MSGBOX_AUTOCLOSE
playse SE_PIN
applymovement  LOCALID_BRIANNA, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_GIRL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_BriannaIntro MSGBOX_AUTOCLOSE
goto SootopolisCity_Gym_B1F_EventScript_OliviaBriannaDoMultiBattle
releaseall
end

SootopolisCity_Gym_B1F_EventScript_OliviaBriannaDoMultiBattle::
playbgm MUS_GYM, TRUE
multi_2_vs_2 TRAINER_OLIVIA, SootopolisCity_Gym_B1F_Text_OliviaDefeat, TRAINER_BRIANNA, SootopolisCity_Gym_B1F_Text_BriannaDefeat, PARTNER_EMMIE
switch VAR_RESULT
case 1, SootopolisCity_Gym_B1F_EventScript_OliviaBriannaVictory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

SootopolisCity_Gym_B1F_EventScript_OliviaBriannaVictory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_OliviaPostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_BriannaPostBattle, MSGBOX_AUTOCLOSE
addvar VAR_SOOTOPOLIS_CITY_GYM_STATE, 1
playse SE_ICE_BREAK
setmetatile 5, 14, METATILE_SootopolisGym_Ice_Broken, TRUE
special DrawWholeMapView
delay 16
setvar VAR_ICE_STEP_COUNT, 0
end

SootopolisCity_Gym_B1F_EventScript_CrissyBethany::
lockall
playse SE_PIN
applymovement LOCALID_CRISSY, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_GIRL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_CrissyIntro MSGBOX_AUTOCLOSE
playse SE_PIN
applymovement  LOCALID_BETHANY, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_GIRL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_BethanyIntro MSGBOX_AUTOCLOSE
goto SootopolisCity_Gym_B1F_EventScript_CrissyBethanyDoMultiBattle
releaseall
end

SootopolisCity_Gym_B1F_EventScript_CrissyBethanyDoMultiBattle::
playbgm MUS_GYM, TRUE
multi_2_vs_2 TRAINER_CRISSY, SootopolisCity_Gym_B1F_Text_CrissyDefeat, TRAINER_BETHANY, SootopolisCity_Gym_B1F_Text_BethanyDefeat, PARTNER_EMMIE
switch VAR_RESULT
case 1, SootopolisCity_Gym_B1F_EventScript_CrissyBethanyVictory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

SootopolisCity_Gym_B1F_EventScript_CrissyBethanyVictory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_CrissyPostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_BethanyPostBattle, MSGBOX_AUTOCLOSE
addvar VAR_SOOTOPOLIS_CITY_GYM_STATE, 1
playse SE_ICE_BREAK
setmetatile 11, 9, METATILE_SootopolisGym_Ice_Broken, TRUE
special DrawWholeMapView
delay 16
setvar VAR_ICE_STEP_COUNT, 0
end

SootopolisCity_Gym_B1F_EventScript_TiffanyBridget::
lockall
playse SE_PIN
applymovement LOCALID_TIFFANY, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_GIRL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_TiffanyIntro MSGBOX_AUTOCLOSE
playse SE_PIN
applymovement  LOCALID_BRIDGET, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_GIRL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_BridgetIntro MSGBOX_AUTOCLOSE
goto SootopolisCity_Gym_B1F_EventScript_TiffanyBridgetDoMultiBattle
releaseall
end

SootopolisCity_Gym_B1F_EventScript_TiffanyBridgetDoMultiBattle::
playbgm MUS_GYM, TRUE
multi_2_vs_2 TRAINER_TIFFANY, SootopolisCity_Gym_B1F_Text_TiffanyDefeat, TRAINER_BRIDGET, SootopolisCity_Gym_B1F_Text_BridgetDefeat, PARTNER_EMMIE
switch VAR_RESULT
case 1, SootopolisCity_Gym_B1F_EventScript_TiffanyBridgetVictory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

SootopolisCity_Gym_B1F_EventScript_TiffanyBridgetVictory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_TiffanyPostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox SootopolisCity_Gym_B1F_Text_BridgetPostBattle, MSGBOX_AUTOCLOSE
addvar VAR_SOOTOPOLIS_CITY_GYM_STATE, 1
end

SootopolisCity_Gym_B1F_EventScript_Andrea::
	faceplayer
	msgbox SootopolisCity_Gym_B1F_Text_AndreaPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Crissy::
	faceplayer
	msgbox SootopolisCity_Gym_B1F_Text_CrissyPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Brianna::
	faceplayer
	msgbox SootopolisCity_Gym_B1F_Text_BriannaPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Connie::
	faceplayer
	msgbox SootopolisCity_Gym_B1F_Text_ConniePostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Bridget::
	faceplayer
	msgbox SootopolisCity_Gym_B1F_Text_BridgetPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Olivia::
	faceplayer
	msgbox SootopolisCity_Gym_B1F_Text_OliviaPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Tiffany::
	faceplayer
	msgbox SootopolisCity_Gym_B1F_Text_TiffanyPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Bethany::
	faceplayer
	msgbox SootopolisCity_Gym_B1F_Text_BethanyPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Annika::
	faceplayer
	msgbox SootopolisCity_Gym_B1F_Text_AnnikaPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Daphne::
	faceplayer
	msgbox SootopolisCity_Gym_B1F_Text_DaphnePostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_Text_AndreaIntro:
	.string "I'll show you the sublime techniques\n"
	.string "I learned from our [Leader Juan]!$"

SootopolisCity_Gym_B1F_Text_AndreaDefeat:
	.string "Please forgive me, [Juan]…$"

SootopolisCity_Gym_B1F_Text_AndreaPostBattle:
	.string "Watch what happens if you crack all\n"
	.string "the floor tiles.$"

SootopolisCity_Gym_B1F_Text_CrissyIntro:
	.string "You came all the way here, but you won't\n"
	.string "get to see [Juan].\p"
	.string "Not if you lose to me, you won't!$"

SootopolisCity_Gym_B1F_Text_CrissyDefeat:
	.string "You're strong!\n"
	.string "I was fooled by your cute looks!$"

SootopolisCity_Gym_B1F_Text_CrissyPostBattle:
	.string "You might be good enough to avoid\n"
	.string "being wiped out in one hit by [Juan].$"

SootopolisCity_Gym_B1F_Text_DaphneIntro:
	.string "The sight of [Juan] conducting\n"
	.string "a battle…\p"
	.string "The very beauty of it compelled me to\n"
	.string "become a [Trainer].$"

SootopolisCity_Gym_B1F_Text_DaphneDefeat:
	.string "You battled with more beauty than\n"
	.string "I could muster…$"

SootopolisCity_Gym_B1F_Text_DaphnePostBattle:
	.string "The grace you bring to battle is\n"
	.string "fabulous.\p"
	.string "Oh… I'm so fortunate to have found\n"
	.string "[Pokémon].$"

SootopolisCity_Gym_B1F_Text_ConnieIntro:
	.string "I should teach you how harsh battles\n"
	.string "can be.$"

SootopolisCity_Gym_B1F_Text_ConnieDefeat:
	.string "Oh.\n"
	.string "You're strong.$"

SootopolisCity_Gym_B1F_Text_ConniePostBattle:
	.string "I'll tell you something good.\p"
	.string "If you want to reach [Juan], you\n"
	.string "need to walk on each floor tile once.$"

SootopolisCity_Gym_B1F_Text_BridgetIntro:
	.string "The [Pokémon Gym] of the highest level\n"
	.string "in the [Hoenn] region…\p"
	.string "That's the [Sootopolis Gym].$"

SootopolisCity_Gym_B1F_Text_BridgetDefeat:
	.string "What a high level you are!$"

SootopolisCity_Gym_B1F_Text_BridgetPostBattle:
	.string "Rather than being satisfied by being\n"
	.string "in a strong [Gym], I imagine training in\l"
	.string "other places will make you stronger.\l"
	.string "But above all, it looks more fun.$"

SootopolisCity_Gym_B1F_Text_OliviaIntro:
	.string "I train my [Pokémon] together with\n"
	.string "[Juan].\p"
	.string "Don't think I'm a pushover.$"

SootopolisCity_Gym_B1F_Text_OliviaDefeat:
	.string "I was beaten…$"

SootopolisCity_Gym_B1F_Text_OliviaPostBattle:
	.string "I think you have potential.\n"
	.string "Why don't you stay and train with us?$"

SootopolisCity_Gym_B1F_Text_TiffanyIntro:
	.string "A graceful glide across the ice while\n"
	.string "crossing no lines…\p"
	.string "A [Trainer] putting on that performance\n"
	.string "would be elegantly beautiful!$"

SootopolisCity_Gym_B1F_Text_TiffanyDefeat:
	.string "Well, excuse me?!$"

SootopolisCity_Gym_B1F_Text_TiffanyPostBattle:
	.string "This is really obvious, but how strong\n"
	.string "you are as a [Trainer] has nothing to do\l"
	.string "with how young or old you are.$"

SootopolisCity_Gym_B1F_Text_BethanyIntro:
	.string "When I'm with my [Pokémon], the time\n"
	.string "flies by before you can say, “Oops!”$"

SootopolisCity_Gym_B1F_Text_BethanyDefeat:
	.string "Oops!$"

SootopolisCity_Gym_B1F_Text_BethanyPostBattle:
	.string "I wish I could forget about lost causes\n"
	.string "before I can manage an “Oops!”$"

SootopolisCity_Gym_B1F_Text_AnnikaIntro:
	.string "I can battle with really rare [Pokémon]\n"
	.string "if you'd like.$"

SootopolisCity_Gym_B1F_Text_AnnikaDefeat:
	.string "Oh, there now! Did you have a good look\n"
	.string "at my [Pokémon]?$"

SootopolisCity_Gym_B1F_Text_AnnikaPostBattle:
	.string "I came to this [Gym] because [Juan]\n"
	.string "praised me for my darling [Pokémon].\p"
	.string "Oh, if only I'd met [Juan] years ago\n"
	.string "when I was younger…$"

SootopolisCity_Gym_B1F_Text_BriannaIntro:
	.string "Giggle…\n"
	.string "Your grim look is so charming.$"

SootopolisCity_Gym_B1F_Text_BriannaDefeat:
	.string "Oh, dear.\n"
	.string "I went much too easy on you.$"

SootopolisCity_Gym_B1F_Text_BriannaPostBattle:
	.string "You couldn't lay a finger on [Juan],\n"
	.string "I'm sure. Giggle…$"

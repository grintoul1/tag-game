
.set LOCALID_PYRE_MAGMAGRUNT1, 1
.set LOCALID_PYRE_MAGMAGRUNT2, 3

MtPyre_3F_MapScripts::
	.byte 0

MtPyre_3F_EventScript_Pyre_MagmaGrunt1Pyre_MagmaGrunt2::
lockall
setvar VAR_0x8008, LOCALID_PYRE_MAGMAGRUNT1
playse SE_PIN
applymovement VAR_0x8008, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_MAGMA, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox MtPyre_3F_Text_Pyre_MagmaGrunt1Intro MSGBOX_AUTOCLOSE
setvar VAR_0x8008, LOCALID_PYRE_MAGMAGRUNT2
playse SE_PIN
applymovement VAR_0x8008, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_MAGMA, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
waitmovement 0
msgbox MtPyre_3F_Text_Pyre_MagmaGrunt2Intro, MSGBOX_AUTOCLOSE
goto MtPyre_3F_EventScript_Pyre_MagmaGrunt1Pyre_MagmaGrunt2DoMultiBattle
releaseall
end

MtPyre_3F_EventScript_Pyre_MagmaGrunt1Pyre_MagmaGrunt2DoMultiBattle::
playbgm MUS_MT_PYRE, TRUE
multi_2_vs_2 TRAINER_PYRE_MAGMAGRUNT1, MtPyre_3F_Text_Pyre_MagmaGrunt1Defeat, TRAINER_PYRE_MAGMAGRUNT2, MtPyre_3F_Text_Pyre_MagmaGrunt2Defeat, PARTNER_EMMIE
switch VAR_RESULT
case 1, MtPyre_3F_EventScript_Pyre_MagmaGrunt1Pyre_MagmaGrunt2Victory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

MtPyre_3F_EventScript_Pyre_MagmaGrunt1Pyre_MagmaGrunt2Victory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox MtPyre_3F_Text_Pyre_MagmaGrunt1PostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
waitmovement 0
msgbox MtPyre_3F_Text_Pyre_MagmaGrunt2PostBattle, MSGBOX_AUTOCLOSE
addvar VAR_MT_PYRE_STATE, 1
end

MtPyre_3F_EventScript_Pyre_MagmaGrunt1::
	faceplayer
	msgbox MtPyre_3F_Text_Pyre_MagmaGrunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_EventScript_Kayla::
	trainerbattle_single TRAINER_KAYLA, MtPyre_3F_Text_KaylaIntro, MtPyre_3F_Text_KaylaDefeat
	msgbox MtPyre_3F_Text_KaylaPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_EventScript_Pyre_MagmaGrunt2::
	faceplayer
	msgbox MtPyre_3F_Text_Pyre_MagmaGrunt2PostBattle, MSGBOX_DEFAULT
	release
	end

MtPyre_3F_EventScript_RegisterGabrielle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtPyre_3F_Text_GabrielleRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_GABRIELLE_2
	release
	end

MtPyre_3F_EventScript_RematchGabrielle::
	trainerbattle_rematch TRAINER_GABRIELLE_2, MtPyre_3F_Text_GabrielleRematchIntro, MtPyre_3F_Text_GabrielleRematchDefeat
	msgbox MtPyre_3F_Text_GabriellePostRematch, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_Text_Pyre_MagmaGrunt1Intro:
	.string "Hehehe! I'm feeling good after we\n"
	.string "battered Team Aqua downstairs!$"

MtPyre_3F_Text_Pyre_MagmaGrunt1Defeat:
	.string "Welp…$"

MtPyre_3F_Text_Pyre_MagmaGrunt1PostBattle:
	.string "Thanks for bursting my bubble!$"

MtPyre_3F_Text_KaylaIntro:
	.string "Ahahahaha!\p"
	.string "This is no place for children, least\n"
	.string "of all you!$"

MtPyre_3F_Text_KaylaDefeat:
	.string "I lost that cleanly…$"

MtPyre_3F_Text_KaylaPostBattle:
	.string "This means my training is still not\n"
	.string "enough…\p"
	.string "I've got to keep working toward the\n"
	.string "summit…\p"
	.string "Go, me!$"

MtPyre_3F_Text_Pyre_MagmaGrunt2Intro:
	.string "Why have you come here?$"

MtPyre_3F_Text_Pyre_MagmaGrunt2Defeat:
	.string "So you just want to cause us problems?$"

MtPyre_3F_Text_Pyre_MagmaGrunt2PostBattle:
	.string "Team Aqua and now you kids?$"

MtPyre_3F_Text_GabrielleRegister:
	.string "I would like to see your [Pokémon]\n"
	.string "when they grow up some more…\p"
	.string "Please, I need to see your [PokéNav].$"

MtPyre_3F_Text_GabrielleRematchIntro:
	.string "Oh, it's you…\p"
	.string "Have you come to show me your grown\n"
	.string "[Pokémon]?$"

MtPyre_3F_Text_GabrielleRematchDefeat:
	.string "How amazing!\n"
	.string "You are a special person.$"

MtPyre_3F_Text_GabriellePostRematch:
	.string "[Pokémon] no longer of this world.\n"
	.string "[Pokémon] that are with you now.\p"
	.string "And the [Pokémon] that you will meet\n"
	.string "in the future…\p"
	.string "They are all to be equally cherished.\n"
	.string "I see that you've remembered that.$"

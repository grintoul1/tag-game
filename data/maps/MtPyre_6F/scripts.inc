
.set LOCALID_PYRE_AQUAGRUNT3, 1
.set LOCALID_PYRE_MAGMAGRUNT3, 3

MtPyre_6F_MapScripts::
	.byte 0

MtPyre_6F_EventScript_Pyre_AquaGrunt3Pyre_MagmaGrunt3::
lockall
setvar VAR_0x8008, LOCALID_PYRE_AQUAGRUNT3
playse SE_PIN
setobjectmovementtype LOCALID_PYRE_AQUAGRUNT3, MOVEMENT_TYPE_FACE_RIGHT
applymovement VAR_0x8008, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_AQUA, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
waitmovement 0
msgbox MtPyre_6F_Text_Pyre_AquaGrunt3Intro MSGBOX_AUTOCLOSE
setvar VAR_0x8008, LOCALID_PYRE_MAGMAGRUNT3
setobjectmovementtype LOCALID_PYRE_MAGMAGRUNT3, MOVEMENT_TYPE_FACE_LEFT
playse SE_PIN
applymovement VAR_0x8008, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_MAGMA, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox MtPyre_6F_Text_Pyre_MagmaGrunt3Intro, MSGBOX_AUTOCLOSE
goto MtPyre_6F_EventScript_Pyre_AquaGrunt3Pyre_MagmaGrunt3DoMultiBattle
releaseall
end

MtPyre_6F_EventScript_Pyre_AquaGrunt3Pyre_MagmaGrunt3DoMultiBattle::
playbgm MUS_MT_PYRE, TRUE
multi_2_vs_2 TRAINER_PYRE_AQUAGRUNT3, MtPyre_6F_Text_Pyre_AquaGrunt3Defeat, TRAINER_PYRE_MAGMAGRUNT3, MtPyre_6F_Text_Pyre_MagmaGrunt3Defeat, PARTNER_EMMIE
switch VAR_RESULT
case 1, MtPyre_6F_EventScript_Pyre_AquaGrunt3Pyre_MagmaGrunt3Victory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

MtPyre_6F_EventScript_Pyre_AquaGrunt3Pyre_MagmaGrunt3Victory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
waitmovement 0
msgbox MtPyre_6F_Text_Pyre_AquaGrunt3PostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox MtPyre_6F_Text_Pyre_MagmaGrunt3PostBattle, MSGBOX_AUTOCLOSE
addvar VAR_MT_PYRE_STATE, 1
end

MtPyre_6F_EventScript_Pyre_AquaGrunt3::
	faceplayer
	msgbox MtPyre_6F_Text_Pyre_AquaGrunt3PostBattle, MSGBOX_DEFAULT
	release
	end

MtPyre_6F_EventScript_RegisterValerie::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtPyre_6F_Text_ValerieRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_VALERIE_3
	release
	end

MtPyre_6F_EventScript_RematchValerie::
	trainerbattle_rematch TRAINER_VALERIE_3, MtPyre_6F_Text_ValerieRematchIntro, MtPyre_6F_Text_ValerieRematchDefeat
	msgbox MtPyre_6F_Text_ValeriePostRematch, MSGBOX_AUTOCLOSE
	end

MtPyre_6F_EventScript_Pyre_MagmaGrunt3::
	faceplayer
	msgbox MtPyre_6F_Text_Pyre_MagmaGrunt3PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_6F_Text_Pyre_AquaGrunt3Intro:
	.string "Hey! You kids need to stay out of\n"
	.string "this!$"

MtPyre_6F_Text_Pyre_AquaGrunt3Defeat:
	.string "Whoa, whoa… Enough already…$"

MtPyre_6F_Text_Pyre_AquaGrunt3PostBattle:
	.string "What are you even doing here?$"

MtPyre_6F_Text_ValerieRegister:
	.string "Fufufu… I lost the match, but…\n"
	.string "I have this little ability…\p"
	.string "Without ever laying my hands on\n"
	.string "your [PokéNav]… Hiyah!$"

MtPyre_6F_Text_ValerieRematchIntro:
	.string "Behind you…\n"
	.string "What is it…$"

MtPyre_6F_Text_ValerieRematchDefeat:
	.string "Something faded away…$"

MtPyre_6F_Text_ValeriePostRematch:
	.string "The [Pokémon] at rest here…\n"
	.string "Sometimes, they play…$"

MtPyre_6F_Text_Pyre_MagmaGrunt3Intro:
	.string "Can't you see we're in the middle\n"
	.string "of something!$"

MtPyre_6F_Text_Pyre_MagmaGrunt3Defeat:
	.string "Well that's one way to end things…$"

MtPyre_6F_Text_Pyre_MagmaGrunt3PostBattle:
	.string "You're not with either team…\n"
	.string "What's your stake in all this?$"

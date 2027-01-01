
.set LOCALID_PYRE_AQUAGRUNT1, 5
.set LOCALID_PYRE_AQUAGRUNT2, 6
.set LOCALID_PYRE_MAGMAGRUNT4, 7
.set LOCALID_PYRE_MAGMAGRUNT5, 4

MtPyre_2F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CaveHole_CheckFallDownHole
	map_script MAP_SCRIPT_ON_TRANSITION, CaveHole_FixCrackedGround
	map_script MAP_SCRIPT_ON_RESUME, MtPyre_2F_SetHoleWarp
	.byte 0

MtPyre_2F_SetHoleWarp:
	setstepcallback STEP_CB_CRACKED_FLOOR
	setholewarp MAP_MT_PYRE_1F
	end

MtPyre_2F_EventScript_Woman::
	msgbox MtPyre_2F_Text_MemoriesOfSkitty, MSGBOX_NPC
	end

MtPyre_2F_EventScript_PokefanM::
	msgbox MtPyre_2F_Text_TumbledFromFloorAbove, MSGBOX_NPC
	end

MtPyre_2F_EventScript_Pyre_AquaGrunt1Pyre_AquaGrunt2::
lockall
setvar VAR_0x8008, LOCALID_PYRE_AQUAGRUNT1
playse SE_PIN
applymovement VAR_0x8008, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_AQUA, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
waitmovement 0
msgbox MtPyre_2F_Text_Pyre_AquaGrunt1Intro MSGBOX_AUTOCLOSE
setvar VAR_0x8008, LOCALID_PYRE_AQUAGRUNT2
playse SE_PIN
applymovement VAR_0x8008, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_AQUA, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox MtPyre_2F_Text_Pyre_AquaGrunt2Intro, MSGBOX_AUTOCLOSE
goto MtPyre_2F_EventScript_Pyre_AquaGrunt1Pyre_AquaGrunt2DoMultiBattle
releaseall
end

MtPyre_2F_EventScript_Pyre_AquaGrunt1Pyre_AquaGrunt2DoMultiBattle::
playbgm MUS_MT_PYRE, TRUE
multi_2_vs_2 TRAINER_PYRE_AQUAGRUNT1, MtPyre_2F_Text_Pyre_AquaGrunt1Defeat, TRAINER_PYRE_AQUAGRUNT2, MtPyre_2F_Text_Pyre_AquaGrunt2Defeat, PARTNER_EMMIE
switch VAR_RESULT
case 1, MtPyre_2F_EventScript_Pyre_AquaGrunt1Pyre_AquaGrunt2Victory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

MtPyre_2F_EventScript_Pyre_AquaGrunt1Pyre_AquaGrunt2Victory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
waitmovement 0
msgbox MtPyre_2F_Text_Pyre_AquaGrunt1PostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox MtPyre_2F_Text_Pyre_AquaGrunt2PostBattle, MSGBOX_AUTOCLOSE
addvar VAR_MT_PYRE_STATE, 1
end

MtPyre_2F_EventScript_Pyre_MagmaGrunt4Pyre_MagmaGrunt5::
lockall
setvar VAR_0x8008, LOCALID_PYRE_MAGMAGRUNT4
playse SE_PIN
applymovement VAR_0x8008, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_MAGMA, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox MtPyre_2F_Text_Pyre_MagmaGrunt4Intro MSGBOX_AUTOCLOSE
setvar VAR_0x8008, LOCALID_PYRE_MAGMAGRUNT5
playse SE_PIN
applymovement VAR_0x8008, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_MAGMA, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
waitmovement 0
msgbox MtPyre_2F_Text_Pyre_MagmaGrunt5Intro, MSGBOX_AUTOCLOSE
goto MtPyre_2F_EventScript_Pyre_MagmaGrunt4Pyre_MagmaGrunt5DoMultiBattle
releaseall
end

MtPyre_2F_EventScript_Pyre_MagmaGrunt4Pyre_MagmaGrunt5DoMultiBattle::
playbgm MUS_MT_PYRE, TRUE
multi_2_vs_2 TRAINER_PYRE_MAGMAGRUNT4, MtPyre_2F_Text_Pyre_MagmaGrunt4Defeat, TRAINER_PYRE_MAGMAGRUNT5, MtPyre_2F_Text_Pyre_MagmaGrunt5Defeat, PARTNER_EMMIE
switch VAR_RESULT
case 1, MtPyre_2F_EventScript_Pyre_MagmaGrunt4Pyre_MagmaGrunt5Victory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

MtPyre_2F_EventScript_Pyre_MagmaGrunt4Pyre_MagmaGrunt5Victory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox MtPyre_2F_Text_Pyre_MagmaGrunt4PostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
waitmovement 0
msgbox MtPyre_2F_Text_Pyre_MagmaGrunt5PostBattle, MSGBOX_AUTOCLOSE
addvar VAR_MT_PYRE_STATE, 1
end

MtPyre_2F_EventScript_Mark::
	trainerbattle_single TRAINER_MARK, MtPyre_2F_Text_MarkIntro, MtPyre_2F_Text_MarkDefeat
	msgbox MtPyre_2F_Text_MarkPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Pyre_MagmaGrunt4::
	faceplayer
	msgbox MtPyre_2F_Text_Pyre_MagmaGrunt4PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Pyre_MagmaGrunt5::
	faceplayer
	msgbox MtPyre_2F_Text_Pyre_MagmaGrunt5PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Pyre_AquaGrunt2::
	faceplayer
	msgbox MtPyre_2F_Text_Pyre_AquaGrunt2PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Pyre_AquaGrunt1::
	faceplayer
	msgbox MtPyre_2F_Text_Pyre_AquaGrunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_Text_MemoriesOfSkitty:
	.string "Memories of my darling [Skitty]…\n"
	.string "My eyes overflow thinking about it.$"

MtPyre_2F_Text_TumbledFromFloorAbove:
	.string "Ooch, ouch… I fell down here after\n"
	.string "getting jumped by Team Magma.\p"
	.string "Problem is I'm now too scared to\n"
	.string "jump down again…$"

MtPyre_2F_Text_MarkIntro:
	.string "Hey! Are you searching for [Pokémon]?\n"
	.string "You came along after me! You're rude!$"

MtPyre_2F_Text_MarkDefeat:
	.string "Ayieeeeh!\n"
	.string "I'm sorry, forgive me, please!$"

MtPyre_2F_Text_MarkPostBattle:
	.string "People don't come here often, so\n"
	.string "I thought there'd be rare [Pokémon].$"

MtPyre_2F_Text_Pyre_MagmaGrunt4Intro:
	.string "We fell through a hole chasing Matt\n"
	.string "and now my leg is all messed up!$"

MtPyre_2F_Text_Pyre_MagmaGrunt4Defeat:
	.string "Kick a man when he's down why don't you!$"

MtPyre_2F_Text_Pyre_MagmaGrunt4PostBattle:
	.string "Ugh, just beat it already!$"

MtPyre_2F_Text_LukeNotEnoughMons:
	.string "[Luke]: If you want to take me on,\n"
	.string "bring some more [Pokémon].\p"
	.string "If you don't, I won't be able to show\n"
	.string "off to my girl how cool I am!$"

MtPyre_2F_Text_Pyre_MagmaGrunt5Intro:
	.string "Get a load of this guy!\p"
	.string "Why do I always get paired up with the\n"
	.string "weakest people?!$"

MtPyre_2F_Text_Pyre_MagmaGrunt5Defeat:
	.string "Maybe I could use a breather too…$"

MtPyre_2F_Text_Pyre_MagmaGrunt5PostBattle:
	.string "I guess I got over-confident.$"

MtPyre_2F_Text_DezNotEnoughMons:
	.string "[Dez]: If you want to challenge us, you\n"
	.string "should bring at least two [Pokémon].\p"
	.string "My boyfriend's strong.\n"
	.string "Just one [Pokémon] won't do at all.$"

MtPyre_2F_Text_Pyre_AquaGrunt2Intro:
	.string "We have fallen behind Team Magma!$"

MtPyre_2F_Text_Pyre_AquaGrunt2Defeat:
	.string "This will hold us up even more!$"

MtPyre_2F_Text_Pyre_AquaGrunt2PostBattle:
	.string "We can't let Team Magma get any further\n"
	.string "ahead of us!$"

MtPyre_2F_Text_Pyre_AquaGrunt1Intro:
	.string "Hey, you!$"

MtPyre_2F_Text_Pyre_AquaGrunt1Defeat:
	.string "…$"

MtPyre_2F_Text_Pyre_AquaGrunt1PostBattle:
	.string "This and Team Magma is too much!$"

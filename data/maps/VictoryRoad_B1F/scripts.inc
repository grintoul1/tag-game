
VictoryRoad_B1F_MapScripts::
	.byte 0

VictoryRoad_B1F_EventScript_ShannonSamuel::
lockall
playse SE_PIN
applymovement LOCALID_SHANNON, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_COOL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox VictoryRoad_B1F_Text_ShannonIntro MSGBOX_AUTOCLOSE
playse SE_PIN
applymovement  LOCALID_SAMUEL, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_COOL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
waitmovement 0
msgbox VictoryRoad_B1F_Text_SamuelIntro MSGBOX_AUTOCLOSE
goto VictoryRoad_B1F_EventScript_ShannonSamuelDoMultiBattle
releaseall
end

VictoryRoad_B1F_EventScript_ShannonSamuelDoMultiBattle::
playbgm MUS_VICTORY_ROAD, TRUE
multi_2_vs_2 TRAINER_SHANNON, VictoryRoad_B1F_Text_ShannonDefeat, TRAINER_SAMUEL, VictoryRoad_B1F_Text_SamuelDefeat, PARTNER_EMMIE
switch VAR_RESULT
case 1, VictoryRoad_B1F_EventScript_ShannonSamuelVictory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

VictoryRoad_B1F_EventScript_ShannonSamuelVictory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox VictoryRoad_B1F_Text_ShannonPostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
waitmovement 0
msgbox VictoryRoad_B1F_Text_SamuelPostBattle, MSGBOX_AUTOCLOSE
addvar VAR_VICTORY_ROAD_1F_STATE, 1
end

VictoryRoad_B1F_EventScript_Samuel::
	faceplayer
	msgbox VictoryRoad_B1F_Text_SamuelPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Shannon::
	faceplayer
	msgbox VictoryRoad_B1F_Text_ShannonPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_MitchellMichelle::
lockall
playse SE_PIN
applymovement LOCALID_MITCHELL, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_COOL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox VictoryRoad_B1F_Text_MitchellIntro MSGBOX_AUTOCLOSE
playse SE_PIN
applymovement  LOCALID_MICHELLE, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_COOL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
waitmovement 0
msgbox VictoryRoad_B1F_Text_MichelleIntro MSGBOX_AUTOCLOSE
goto VictoryRoad_B1F_EventScript_MitchellMichelleDoMultiBattle
releaseall
end

VictoryRoad_B1F_EventScript_MitchellMichelleDoMultiBattle::
playbgm MUS_VICTORY_ROAD, TRUE
multi_2_vs_2 TRAINER_MITCHELL, VictoryRoad_B1F_Text_MitchellDefeat, TRAINER_MICHELLE, VictoryRoad_B1F_Text_MichelleDefeat, PARTNER_EMMIE
switch VAR_RESULT
case 1, VictoryRoad_B1F_EventScript_MitchellMichelleVictory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

VictoryRoad_B1F_EventScript_MitchellMichelleVictory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox VictoryRoad_B1F_Text_MitchellPostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
waitmovement 0
msgbox VictoryRoad_B1F_Text_MichellePostBattle, MSGBOX_AUTOCLOSE
addvar VAR_VICTORY_ROAD_1F_STATE, 1
end

VictoryRoad_B1F_EventScript_FelixHalle::
lockall
playse SE_PIN
applymovement LOCALID_FELIX, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_COOL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
waitmovement 0
msgbox VictoryRoad_B2F_Text_FelixIntro MSGBOX_AUTOCLOSE
playse SE_PIN
applymovement  LOCALID_HALLE, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_COOL, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox VictoryRoad_B1F_Text_HalleIntro MSGBOX_AUTOCLOSE
goto VictoryRoad_B1F_EventScript_FelixHalleDoMultiBattle
releaseall
end

VictoryRoad_B1F_EventScript_FelixHalleDoMultiBattle::
playbgm MUS_VICTORY_ROAD, TRUE
multi_2_vs_2 TRAINER_FELIX, VictoryRoad_B2F_Text_FelixDefeat, TRAINER_HALLE, VictoryRoad_B1F_Text_HalleDefeat, PARTNER_EMMIE
switch VAR_RESULT
case 1, VictoryRoad_B1F_EventScript_FelixHalleVictory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

VictoryRoad_B1F_EventScript_FelixHalleVictory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
waitmovement 0
msgbox VictoryRoad_B2F_Text_FelixPostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox VictoryRoad_B1F_Text_HallePostBattle, MSGBOX_AUTOCLOSE
addvar VAR_VICTORY_ROAD_1F_STATE, 1
end

VictoryRoad_B1F_EventScript_Michelle::
	faceplayer
	msgbox VictoryRoad_B1F_Text_MichellePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Mitchell::
	faceplayer
	msgbox VictoryRoad_B1F_Text_MitchellPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Halle::
	faceplayer
	msgbox VictoryRoad_B1F_Text_HallePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_Text_SamuelIntro:
	.string "The thought that I'm getting closer to\n"
	.string "the [Pokémon League]…\p"
	.string "I'm getting stage fright…$"

VictoryRoad_B1F_Text_SamuelDefeat:
	.string "I couldn't do a thing…$"

VictoryRoad_B1F_Text_SamuelPostBattle:
	.string "The [Pokémon League] became distant\n"
	.string "again… What a letdown…$"

VictoryRoad_B1F_Text_ShannonIntro:
	.string "To win your way through the [Pokémon]\n"
	.string "[League], you need the trust of your\l"
	.string "[Pokémon].$"

VictoryRoad_B1F_Text_ShannonDefeat:
	.string "Your relationship is based on\n"
	.string "solid trust.$"

VictoryRoad_B1F_Text_ShannonPostBattle:
	.string "By being together all the time, trust\n"
	.string "grows between [Pokémon] and [Trainers].$"

VictoryRoad_B1F_Text_MichelleIntro:
	.string "This isn't the goal. It's only a place\n"
	.string "on the way to the [Pokémon League].$"

VictoryRoad_B1F_Text_MichelleDefeat:
	.string "That's the way!$"

VictoryRoad_B1F_Text_MichellePostBattle:
	.string "You'll do fine, for sure!\n"
	.string "Your [Pokémon] are all eager to go!$"

VictoryRoad_B1F_Text_MitchellIntro:
	.string "My [Pokémon] are cosmically\n"
	.string "awe inspiring!$"

VictoryRoad_B1F_Text_MitchellDefeat:
	.string "I've never met anyone like you before.$"

VictoryRoad_B1F_Text_MitchellPostBattle:
	.string "Even outside of battle, I sense\n"
	.string "incredible power emanating from you\l"
	.string "and your [Pokémon].$"

VictoryRoad_B1F_Text_HalleIntro:
	.string "Okay, no need to get your back up!\n"
	.string "Relax, let's take it easy!$"

VictoryRoad_B1F_Text_HalleDefeat:
	.string "Whoa!\n"
	.string "Wonderful!$"

VictoryRoad_B1F_Text_HallePostBattle:
	.string "Sure, this is [Victory Road].\p"
	.string "But it's not all that different from\n"
	.string "the path you've taken so far.\p"
	.string "Try to enjoy things the rest of\n"
	.string "the way!$"

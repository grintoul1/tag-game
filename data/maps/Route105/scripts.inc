Route105_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Route105_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, Route105_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Route105_OnFrame
	.byte 0

Route105_OnLoad:
	call_if_set FLAG_ABNORMAL_WEATHER_SUN, Common_EventScript_SetWeatherIntenseSun
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather	
	@call_if_unset FLAG_REGI_DOORS_OPENED, Route105_CloseRegiEntrance
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_ROUTE_105_NORTH, AbnormalWeather_EventScript_PlaceTilesRoute105North
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_ROUTE_105_SOUTH, AbnormalWeather_EventScript_PlaceTilesRoute105South
	end

Route105_CloseRegiEntrance::
	setmetatile 9, 19, METATILE_General_RockWall_RockBase, TRUE
	setmetatile 9, 20, METATILE_General_RockWall_SandBase, TRUE
	return

Route105_OnTransition:
	call_if_set FLAG_ABNORMAL_WEATHER_SUN, Common_EventScript_SetWeatherIntenseSun
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather	
	call_if_eq VAR_SHOULD_END_ABNORMAL_WEATHER, 1, AbnormalWeather_EventScript_HideMapNamePopup
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_ROUTE_105_NORTH, AbnormalWeather_StartKyogreWeather
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_ROUTE_105_SOUTH, AbnormalWeather_StartKyogreWeather
	end

Route105_OnFrame:
	map_script_2 VAR_SHOULD_END_ABNORMAL_WEATHER, 1, AbnormalWeather_EventScript_EndEventAndCleanup_1
	.2byte 0

Route105_EventScript_FosterLuis::
lockall
playse SE_PIN
applymovement LOCALID_FOSTER, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_HIKER, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox Route105_Text_FosterIntro MSGBOX_AUTOCLOSE
playse SE_PIN
applymovement  LOCALID_LUIS, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_HIKER, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
waitmovement 0
msgbox Route105_Text_LuisIntro MSGBOX_AUTOCLOSE
goto Route105_EventScript_FosterLuisDoMultiBattle
releaseall
end

Route105_EventScript_FosterLuisDoMultiBattle::
playbgm MUS_ROUTE110, TRUE
multi_2_vs_2 TRAINER_FOSTER, Route105_Text_FosterDefeated, TRAINER_LUIS, Route105_Text_LuisDefeated, PARTNER_EMMIE
switch VAR_RESULT
case 1, Route105_EventScript_FosterLuisVictory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

Route105_EventScript_FosterLuisVictory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox Route105_Text_FosterPostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
waitmovement 0
msgbox Route105_Text_LuisPostBattle, MSGBOX_AUTOCLOSE
addvar VAR_ROUTE105_STATE, 1
end

Route105_EventScript_JosueAndres::
lockall
playse SE_PIN
applymovement LOCALID_JOSUE, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_INTENSE, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox Route105_Text_JosueIntro MSGBOX_AUTOCLOSE
playse SE_PIN
applymovement  LOCALID_ANDRES, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_HIKER, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
waitmovement 0
msgbox Route105_Text_AndresIntro MSGBOX_AUTOCLOSE
goto Route105_EventScript_JosueAndresDoMultiBattle
releaseall
end

Route105_EventScript_JosueAndresDoMultiBattle::
playbgm MUS_ROUTE110, TRUE
multi_2_vs_2 TRAINER_JOSUE, Route105_Text_JosueDefeated, TRAINER_ANDRES_1, Route105_Text_AndresDefeated, PARTNER_EMMIE
switch VAR_RESULT
case 1, Route105_EventScript_JosueAndresVictory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

Route105_EventScript_JosueAndresVictory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
waitmovement 0
msgbox Route105_Text_JosuePostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
waitmovement 0
msgbox Route105_Text_AndresPostBattle, MSGBOX_AUTOCLOSE
addvar VAR_ROUTE105_STATE, 1
end

Route105_EventScript_BeverlyDominik::
lockall
playse SE_PIN
applymovement LOCALID_BEVERLY, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_SWIMMER, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
waitmovement 0
msgbox Route105_Text_BeverlyIntro MSGBOX_AUTOCLOSE
playse SE_PIN
applymovement  LOCALID_DOMINIK, Common_Movement_ExclamationMark
waitmovement 0
playbgm MUS_ENCOUNTER_SWIMMER, TRUE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox Route105_Text_DominikIntro MSGBOX_AUTOCLOSE
goto Route105_EventScript_BeverlyDominikDoMultiBattle
releaseall
end

Route105_EventScript_BeverlyDominikDoMultiBattle::
playbgm MUS_SURF, TRUE
multi_2_vs_2 TRAINER_BEVERLY, Route105_Text_BeverlyDefeated, TRAINER_DOMINIK, Route105_Text_DominikDefeated, PARTNER_EMMIE
switch VAR_RESULT
case 1, Route105_EventScript_BeverlyDominikVictory
fadescreen FADE_TO_BLACK
special SetCB2WhiteOut
waitstate

Route105_EventScript_BeverlyDominikVictory::
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
waitmovement 0
msgbox Route105_Text_BeverlyPostBattle, MSGBOX_AUTOCLOSE
applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
waitmovement 0
msgbox Route105_Text_DominikPostBattle, MSGBOX_AUTOCLOSE
addvar VAR_ROUTE105_STATE, 1
end

Route105_EventScript_Foster::
	faceplayer
	msgbox Route105_Text_FosterPostBattle, MSGBOX_AUTOCLOSE
	end

Route105_EventScript_Luis::
	faceplayer
	msgbox Route105_Text_LuisPostBattle, MSGBOX_AUTOCLOSE
	end

Route105_EventScript_Dominik::
	faceplayer
	msgbox Route105_Text_DominikPostBattle, MSGBOX_AUTOCLOSE
	end

Route105_EventScript_Beverly::
	faceplayer
	msgbox Route105_Text_BeverlyPostBattle, MSGBOX_AUTOCLOSE
	end

Route105_EventScript_Imani::
	faceplayer
	msgbox Route105_Text_ImaniPostBattle, MSGBOX_AUTOCLOSE
	end

Route105_EventScript_Josue::
	faceplayer
	msgbox Route105_Text_JosuePostBattle, MSGBOX_AUTOCLOSE
	end

Route105_EventScript_Andres::
	faceplayer
	msgbox Route105_Text_AndresPostBattle, MSGBOX_DEFAULT
	release
	end

Route105_EventScript_AndresRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route105_Text_AndresRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ANDRES_1
	release
	end

Route105_EventScript_AndresRematch::
	trainerbattle_rematch TRAINER_ANDRES_1, Route105_Text_AndresRematchIntro, Route105_Text_AndresRematchDefeated
	msgbox Route105_Text_AndresRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Route104_Text_DadPokenavCall:
	.string "… … … … … …\n"
	.string "… … … … … Beep!\p"
	.string "[Dad]: Oh, {PLAYER}?\p"
	.string "… … … … … …\n"
	.string "Where are you now?\l"
	.string "It sounds windy wherever you are.\p"
	.string "I just heard from [Devon]'s [Mr. Stone]\n"
	.string "about your [PokéNav], so I decided\l"
	.string "to give you a call.\p"
	.string "It sounds like you're doing fine,\n"
	.string "so that's fine with me.\p"
	.string "You take care now.\p"
	.string "… … … … … …\n"
	.string "… … … … … Click!$"

Route104_Text_RegisteredDadInPokenav:
	.string "Registered [Dad Norman]\n"
	.string "in the [PokéNav].$"

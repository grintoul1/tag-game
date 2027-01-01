.set LOCALID_SHELLY, 8

FortreeCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, FortreeCity_OnResume
	map_script MAP_SCRIPT_ON_FRAME_TABLE, FortreeCity_OnFrame
	.byte 0

FortreeCity_OnFrame:
	map_script_2 VAR_PARTNER_EMMIE_STATE, 36, FortreeCity_EventScript_ProgressEmmieState
	map_script_2 VAR_PARTNER_EMMIE_STATE, 38, FortreeCity_EventScript_ProgressEmmieState
	.2byte 0

FortreeCity_EventScript_ProgressEmmieState::
	setvar VAR_PARTNER_EMMIE_STATE, 37
	return

FortreeCity_OnTransition:
	call_if_set FLAG_ABNORMAL_WEATHER_SUN, Common_EventScript_SetWeatherIntenseSun
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather	
	setflag FLAG_VISITED_FORTREE_CITY
	end

FortreeCity_OnResume:
	call_if_set FLAG_ABNORMAL_WEATHER_SUN, Common_EventScript_SetWeatherIntenseSun
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather	
	setstepcallback STEP_CB_FORTREE_BRIDGE
	end

FortreeCity_EventScript_Shelly::
	lockall 
	delay 50
	setfieldeffectargument 0, 1
	dofieldeffect FLDEFF_NPCFLY_OUT
	waitfieldeffect FLDEFF_NPCFLY_OUT
	addobject LOCALID_SHELLY
	getobjectcurrentxy OBJ_EVENT_ID_NPC_FOLLOWER, CURRENT_POSITION, VAR_TEMP_3, VAR_TEMP_4
	call_if_eq VAR_TEMP_3, 24, FortreeCity_EventScript_EmmieMoveForShelly1
	call_if_eq VAR_TEMP_3, 25, FortreeCity_EventScript_EmmieMoveForShelly2
	applymovement LOCALID_SHELLY, FortreeCity_Movement_ShellyApproachPlayer
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox FortreeCity_Text_ShellyComeToJaggedPass, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_HM_FLY
	closemessage
	applymovement LOCALID_SHELLY, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 50
	setfieldeffectargument 0, 1
	dofieldeffect FLDEFF_NPCFLY_OUT
	delay 15
	removeobject LOCALID_SHELLY
	delay 15
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, FortreeCity_Movement_EmmieReturnToPlayer
	waitmovement 0
	setflag FLAG_HIDE_FORTREE_SHELLY
	clearflag FLAG_HIDE_JAGGED_PASS_SHELLY
	setvar VAR_PARTNER_EMMIE_STATE, 40
	addvar VAR_FORTREE_CITY_STATE, 1 
	end

FortreeCity_Movement_EmmieReturnToPlayer:
	walk_up
	face_right
	step_end

FortreeCity_EventScript_EmmieMoveForShelly1::
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, FortreeCity_Movement_EmmieMoveForShelly1
	return

FortreeCity_Movement_EmmieMoveForShelly1:
	walk_down
	face_up
	step_end

FortreeCity_EventScript_EmmieMoveForShelly2::
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, FortreeCity_Movement_EmmieMoveForShelly2
	return

FortreeCity_Movement_EmmieMoveForShelly2:
	walk_left
	face_up
	step_end

FortreeCity_Movement_ShellyApproachPlayer:
	walk_right
	step_end


FortreeCity_EventScript_Man::
	msgbox FortreeCity_Text_SawGiganticPokemonInSky, MSGBOX_NPC
	end

FortreeCity_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_KECLEON_FLED_FORTREE, FortreeCity_EventScript_WomanGymAccessible
	msgbox FortreeCity_Text_SomethingBlockingGym, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_WomanGymAccessible::
	msgbox FortreeCity_Text_ThisTimeIllBeatWinona, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_Girl::
	msgbox FortreeCity_Text_TreesGrowByDrinkingRainwater, MSGBOX_NPC
	end

FortreeCity_EventScript_OldMan::
	msgbox FortreeCity_Text_EveryoneHealthyAndLively, MSGBOX_NPC
	end

FortreeCity_EventScript_Boy::
	msgbox FortreeCity_Text_BugPokemonComeThroughWindow, MSGBOX_NPC
	end

FortreeCity_EventScript_GameboyKid::
	msgbox FortreeCity_Text_PokemonThatEvolveWhenTraded, MSGBOX_NPC
	end

FortreeCity_EventScript_CitySign::
	msgbox FortreeCity_Text_CitySign, MSGBOX_SIGN
	end

FortreeCity_EventScript_GymSign::
	msgbox FortreeCity_Text_GymSign, MSGBOX_SIGN
	end

FortreeCity_EventScript_Kecleon::
	lock
	faceplayer
	checkitem ITEM_DEVON_SCOPE
	goto_if_eq VAR_RESULT, TRUE, FortreeCity_EventScript_AskUseDevonScope
	msgbox FortreeCity_Text_SomethingUnseeable, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_AskUseDevonScope::
	msgbox FortreeCity_Text_UnseeableUseDevonScope, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FortreeCity_EventScript_UseDevonScope
	release
	end

FortreeCity_EventScript_UseDevonScope::
	msgbox FortreeCity_Text_UsedDevonScopePokemonFled, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Movement_KecleonAppears
	waitmovement 0
	waitse
	playmoncry SPECIES_KECLEON, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	applymovement VAR_LAST_TALKED, FortreeCity_Movement_KecleonFlee
	waitmovement 0
	removeobject VAR_LAST_TALKED
	setflag FLAG_KECLEON_FLED_FORTREE
	release
	end

FortreeCity_Movement_KecleonFlee:
	walk_right
	step_end

FortreeCity_Text_ShellyComeToJaggedPass:
	.string "Shelly: Hey kid. Remember me?\p"
	.string "Archie told me what happened at Mt.\n"
	.string "Pyre.\p"
	.string "Whatever your opinion on Team Aqua's\n"
	.string "goals, you have so recognise the harm\l"
	.string "Team Magma will cause to Hoenn.\p"
	.string "I stuck around Mt. Chimney after you\n"
	.string "left and believe I have located Team\l"
	.string "Magma's hideout.\p"
	.string "Archie doesn't trust you, perhaps with\n"
	.string "good reason, but I trust that you also\l"
	.string "don't want Team Magma to succeed.\p"
	.string "I could use some help infiltrating the\n"
	.string "Team Magma hideout, and I can't call on\l"
	.string "Matt right now.\p"
	.string "If you fancy doing something useful for\n"
	.string "once, meet me on Jagged Pass near\l"
	.string "Lavaridge Town.\p"
	.string "Here, take this as well. I hope to see\n"
	.string "you there.$"

FortreeCity_Text_SawGiganticPokemonInSky:
	.string "No one believes me, but I saw this\n"
	.string "gigantic [Pokémon] in the sky.\p"
	.string "It seemed to squirm as it flew toward\n"
	.string "[Route 131].\p"
	.string "By the way… Sniff…\n"
	.string "Um… You, uh…smell singed.\p"
	.string "Were you at a volcano or something?$"

FortreeCity_Text_SomethingBlockingGym:
	.string "I want to go to the [Pokémon Gym],\n"
	.string "but something's blocking the way.\p"
	.string "After all the bother I went through\n"
	.string "training on [Route 120]…$"

FortreeCity_Text_ThisTimeIllBeatWinona:
	.string "I've got my pride-and-joy [Pokémon]\n"
	.string "with me. This time, I'll beat [Winona].$"

FortreeCity_Text_TreesGrowByDrinkingRainwater:
	.string "The ground absorbs rainwater, and\n"
	.string "trees grow by drinking that water…\p"
	.string "Our [Fortree City] exists because\n"
	.string "there's both water and soil.$"

FortreeCity_Text_EveryoneHealthyAndLively:
	.string "The [City] consists of homes built on\n"
	.string "trees.\p"
	.string "Perhaps because of that lifestyle,\n"
	.string "everyone is healthy and lively.\p"
	.string "Why, even myself--I feel as if I've\n"
	.string "grown thirty years younger.$"

FortreeCity_Text_BugPokemonComeThroughWindow:
	.string "Living on top of trees is okay.\p"
	.string "But sometimes [Bug Pokémon] come in\n"
	.string "through windows.\l"
	.string "It can be really startling.$"

FortreeCity_Text_PokemonThatEvolveWhenTraded:
	.string "There are [Pokémon] that evolve when\n"
	.string "you trade them! That's what I heard.$"

FortreeCity_Text_SomethingUnseeable:
	.string "Something unseeable is in the way.$"

FortreeCity_Text_UnseeableUseDevonScope:
	.string "Something unseeable is in the way.\p"
	.string "Want to use the [Devon Scope]?$"

FortreeCity_Text_UsedDevonScopePokemonFled:
	.string "{PLAYER} used the [Devon Scope].\p"
	.string "An invisible [Pokémon] became completely\n"
	.string "visible!\p"
	.string "The startled [Pokémon] fled!$"

FortreeCity_Text_CitySign:
	.string "[Fortree City]\n"
	.string "“The treetop city that frolics with\l"
	.string "nature.”$"

FortreeCity_Text_GymSign:
	.string "FORTREE CITY POKéMON GYM\n"
	.string "Leader: WINONA\p"
	.string "“The bird user taking flight into\n"
	.string "the world.”$"

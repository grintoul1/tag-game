Debug_MessageEnd:
	waitmessage
	waitbuttonpress
	releaseall
	end

Debug_ShowFieldMessageStringVar4::
	special ShowFieldMessageStringVar4
	goto Debug_MessageEnd

Debug_CheatStart::
	setflag FLAG_SYS_POKEMON_GET
	setflag FLAG_RESCUED_BIRCH
	setflag FLAG_HIDE_ROUTE_101_BIRCH_ZIGZAGOON_BATTLE
	setflag FLAG_ADVENTURE_STARTED
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_BIRCH
	setflag FLAG_HIDE_ROUTE_101_BIRCH_STARTERS_BAG
	setvar VAR_BIRCH_LAB_STATE, 2
	setvar VAR_ROUTE101_STATE, 3
	givemon SPECIES_TREECKO, 20, ITEM_NONE
	givemon SPECIES_TORCHIC, 20, ITEM_NONE
	givemon SPECIES_MUDKIP, 20, ITEM_NONE
	givemon SPECIES_WAILMER, 20, ITEM_NONE, move1 = MOVE_SURF, move2 = MOVE_WATERFALL, move3 = MOVE_DIVE, move4 = MOVE_STRENGTH
	givemon SPECIES_TROPIUS, 20, ITEM_NONE, move1 = MOVE_FLY, move2 = MOVE_CUT, move3 = MOVE_ROCK_SMASH, move4 = MOVE_FLASH
	setflag FLAG_SYS_POKEDEX_GET
	special SetUnlockedPokedexFlags
	setflag FLAG_RECEIVED_POKEDEX_FROM_BIRCH
	setvar VAR_CABLE_CLUB_TUTORIAL_STATE, 2
	setflag FLAG_SYS_NATIONAL_DEX
	special EnableNationalPokedex
	setflag FLAG_RECEIVED_RUNNING_SHOES
	setflag FLAG_SYS_B_DASH
	setvar VAR_LITTLEROOT_TOWN_STATE, 4 @ 4: Received Running Shoes
	setvar VAR_LITTLEROOT_INTRO_STATE, 7 @ 7: Told to go meet rival
	setvar VAR_LITTLEROOT_HOUSES_STATE_BRENDAN, 2 @ 2: Met Rival's Mom (and is corresponding gender)
	setvar VAR_LITTLEROOT_HOUSES_STATE_MAY, 2 @ 2: Met Rival's Mom (and is corresponding gender)
	setvar VAR_LITTLEROOT_RIVAL_STATE, 4 @ 4: Received Pokedex
	setflag FLAG_RECEIVED_BIKE
	additem ITEM_ACRO_BIKE
	setvar VAR_BRINEY_HOUSE_STATE, 1
	setvar VAR_ROUTE116_STATE, 2
	setflag FLAG_HIDE_ROUTE_116_MR_BRINEY
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_VISITED_LITTLEROOT_TOWN
	setflag FLAG_VISITED_OLDALE_TOWN
	setflag FLAG_VISITED_DEWFORD_TOWN
	setflag FLAG_VISITED_LAVARIDGE_TOWN
	setflag FLAG_VISITED_FALLARBOR_TOWN
	setflag FLAG_VISITED_VERDANTURF_TOWN
	setflag FLAG_VISITED_PACIFIDLOG_TOWN
	setflag FLAG_VISITED_PETALBURG_CITY
	setflag FLAG_VISITED_SLATEPORT_CITY
	setflag FLAG_VISITED_MAUVILLE_CITY
	setflag FLAG_VISITED_RUSTBORO_CITY
	setflag FLAG_VISITED_FORTREE_CITY
	setflag FLAG_VISITED_LILYCOVE_CITY
	setflag FLAG_VISITED_MOSSDEEP_CITY
	setflag FLAG_VISITED_SOOTOPOLIS_CITY
	setflag FLAG_VISITED_EVER_GRANDE_CITY
	setflag FLAG_LANDMARK_POKEMON_LEAGUE
	setflag FLAG_LANDMARK_BATTLE_FRONTIER
	clearflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
	clearflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
	release
	end

Debug_CheatStartFrlg::
	setflag FLAG_SYS_POKEMON_GET
	setflag FLAG_PALLET_LADY_NOT_BLOCKING_SIGN
	setflag FLAG_OPENED_START_MENU
	setflag FLAG_VISITED_OAKS_LAB
	setflag FLAG_BEAT_RIVAL_IN_OAKS_LAB
	givemon SPECIES_BULBASAUR, 20, ITEM_NONE
	givemon SPECIES_CHARMANDER, 20, ITEM_NONE
	givemon SPECIES_SQUIRTLE, 20, ITEM_NONE
	givemon SPECIES_PSYDUCK, 20, ITEM_NONE, move1 = MOVE_SURF, move2 = MOVE_WATERFALL, move3 = MOVE_STRENGTH, move4 = MOVE_ROCK_SMASH
	givemon SPECIES_FARFETCHD, 20, ITEM_NONE, move1 = MOVE_FLY, move2 = MOVE_CUT, move3 = MOVE_FLASH, move4 = MOVE_FURY_ATTACK
	clearflag FLAG_HIDE_OAK_IN_HIS_LAB
	setflag FLAG_HIDE_RIVAL_IN_LAB
	setvar VAR_MAP_SCENE_PALLET_TOWN_OAK, 1 @ prevents Oak scene when trying to enter Route 1
	setflag FLAG_SYS_POKEDEX_GET
	special SetUnlockedPokedexFlags
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 6 @ state after handing in parcel and getting pokedex
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_MART, 2
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 1
	setvar VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 1
	setvar VAR_MAP_SCENE_ROUTE22, 1
	setvar VAR_MAP_SCENE_POKEMON_CENTER_TEALA, 1 @ end
	setflag FLAG_SYS_NATIONAL_DEX
	special EnableNationalPokedex
	setflag FLAG_SYS_B_DASH
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_GOT_BIKE_VOUCHER
	setflag FLAG_GOT_BICYCLE
	additem ITEM_BICYCLE
	setflag FLAG_WORLD_MAP_PALLET_TOWN
	setflag FLAG_WORLD_MAP_VIRIDIAN_CITY
	setflag FLAG_WORLD_MAP_PEWTER_CITY
	setflag FLAG_WORLD_MAP_ROUTE4_POKEMON_CENTER_1F
	setflag FLAG_WORLD_MAP_CERULEAN_CITY
	setflag FLAG_WORLD_MAP_VERMILION_CITY
	setflag FLAG_WORLD_MAP_ROUTE10_POKEMON_CENTER_1F
	setflag FLAG_WORLD_MAP_LAVENDER_TOWN
	setflag FLAG_WORLD_MAP_CELADON_CITY
	setflag FLAG_WORLD_MAP_FUCHSIA_CITY
	setflag FLAG_WORLD_MAP_SAFFRON_CITY
	setflag FLAG_WORLD_MAP_CINNABAR_ISLAND
	setflag FLAG_WORLD_MAP_INDIGO_PLATEAU_EXTERIOR
	setflag FLAG_WORLD_MAP_ONE_ISLAND
	setflag FLAG_WORLD_MAP_TWO_ISLAND
	setflag FLAG_WORLD_MAP_THREE_ISLAND
	setflag FLAG_WORLD_MAP_FOUR_ISLAND
	setflag FLAG_WORLD_MAP_FIVE_ISLAND
	setflag FLAG_WORLD_MAP_SIX_ISLAND
	setflag FLAG_WORLD_MAP_SEVEN_ISLAND
	release
	end

Debug_FlagsNotSetOverworldConfigMessage::
	message Debug_FlagsNotSetOverworldConfigMessage_Text
	goto Debug_MessageEnd

Debug_FlagsNotSetOverworldConfigMessage_Text:
	.string "Feature unavailable!\n"
	.string "Please define a usable flag in:\l"
	.string "'include/config/overworld.h'!$"

Debug_FlagsNotSetBattleConfigMessage::
	message Debug_FlagsNotSetBattleConfigMessage_Text
	goto Debug_MessageEnd

Debug_FlagsNotSetBattleConfigMessage_Text:
	.string "Feature unavailable!\n"
	.string "Please define a usable flag in:\l"
	.string "'include/config/battle.h'!$"

Debug_VarsNotSetBattleConfigMessage::
	message Debug_VarsNotSetBattleConfigMessage_Text
	goto Debug_MessageEnd

Debug_VarsNotSetBattleConfigMessage_Text:
	.string "Feature unavailable!\n"
	.string "Please define a usable var in:\l"
	.string "'include/config/battle.h'!$"

Debug_BoxFilledMessage::
	message Debug_BoxFilledMessage_Text
	goto Debug_MessageEnd

Debug_BoxFilledMessage_Text:
	.string "Storage boxes filled!$"

Debug_EventScript_CheckEVs::
	lockall
	getpartysize
	goto_if_eq VAR_RESULT, 0, Debug_NoPokemon
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, Debug_EventScript_CheckEVs_End
	callnative Script_GetChosenMonOffensiveEVs
	msgbox Debug_EventScript_Text_OffensiveEVs, MSGBOX_DEFAULT
	callnative Script_GetChosenMonDefensiveEVs
	msgbox Debug_EventScript_Text_DefensiveEVs, MSGBOX_DEFAULT
Debug_EventScript_CheckEVs_End::
	releaseall
	end

Debug_EventScript_Text_OffensiveEVs:
	.string "ATK EVs: {STR_VAR_1}, SPATK EVs: {STR_VAR_2}, SPEED EVs: {STR_VAR_3}$"

Debug_EventScript_Text_DefensiveEVs:
	.string "HP EVs: {STR_VAR_1}, DEF EVs: {STR_VAR_2}, SPDEF EVs: {STR_VAR_3}$"

Debug_EventScript_CheckIVs::
	lockall
	getpartysize
	goto_if_eq VAR_RESULT, 0, Debug_NoPokemon
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, Debug_EventScript_CheckIVs_End
	callnative Script_GetChosenMonOffensiveIVs
	msgbox Debug_EventScript_Text_OffensiveIVs, MSGBOX_DEFAULT
	callnative Script_GetChosenMonDefensiveIVs
	msgbox Debug_EventScript_Text_DefensiveIVs, MSGBOX_DEFAULT
Debug_EventScript_CheckIVs_End::
	releaseall
	end

Debug_EventScript_Text_OffensiveIVs:
	.string "ATK IVs: {STR_VAR_1}, SPATK IVs: {STR_VAR_2}, SPEED IVs: {STR_VAR_3}$"

Debug_EventScript_Text_DefensiveIVs:
	.string "HP IVs: {STR_VAR_1}, DEF IVs: {STR_VAR_2}, SPDEF IVs: {STR_VAR_3}$"

Debug_EventScript_Script_1::
	multi_2_vs_2 TRAINER_MAXIE_MOSSDEEP, MossdeepCity_SpaceCenter_2F_Text_JustWantToExpandLand, TRAINER_COURTNEY_MOSSDEEP, MossdeepCity_SpaceCenter_Text_CourtneyDefeat, PARTNER_STEVEN_TWELVE
	release
	end

Debug_EventScript_Script_2::
	multi_2_vs_2 TRAINER_ARCHIE_MOSSDEEP, MossdeepCity_SpaceCenter_2F_Text_JustWantToExpandLand, TRAINER_MATT_MOSSDEEP, MossdeepCity_SpaceCenter_Text_CourtneyDefeat, PARTNER_BLUE_TWELVE
	release
	end

Debug_EventScript_Script_3::
	release
	end

Debug_EventScript_Script_4::
	release
	end

Debug_EventScript_Script_5::
	release
	end

Debug_EventScript_Script_6::
	release
	end

Debug_EventScript_Script_7::
	release
	end

Debug_EventScript_Script_8::
	release
	end

Debug_CheckSaveBlock::
	callnative CheckSaveBlock1Size
	msgbox Debug_SaveBlock1Size, MSGBOX_DEFAULT
	callnative CheckSaveBlock2Size
	msgbox Debug_SaveBlock2Size, MSGBOX_DEFAULT
	callnative CheckSaveBlock3Size
	msgbox Debug_SaveBlock3Size, MSGBOX_DEFAULT
	callnative CheckPokemonStorageSize
	msgbox Debug_PokemonStorageSize, MSGBOX_DEFAULT
	release
	end

Debug_SaveBlock1Size::
	.string "SaveBlock1 size: {STR_VAR_1}b/{STR_VAR_2}b.\n"
	.string "Free space: {STR_VAR_3}b.$"

Debug_SaveBlock2Size::
	.string "SaveBlock2 size: {STR_VAR_1}b/{STR_VAR_2}b.\n"
	.string "Free space: {STR_VAR_3}b.$"

Debug_SaveBlock3Size::
	.string "SaveBlock3 size: {STR_VAR_1}b/{STR_VAR_2}b.\n"
	.string "Free space: {STR_VAR_3}b.$"

Debug_PokemonStorageSize::
	.string "{PKMN}Storage size: {STR_VAR_1}b/{STR_VAR_2}b.\n"
	.string "Free space: {STR_VAR_3}b.$"

Debug_CheckROMSpace::
	callnative CheckROMSize
	msgbox Debug_ROMSize, MSGBOX_DEFAULT
	release
	end

Debug_ROMSize::
	.string "ROM size: {STR_VAR_1}MB/32MB.\n"
	.string "Free space: {STR_VAR_2}MB.$"

Debug_HatchAnEgg::
	lockall
	getpartysize
	goto_if_eq VAR_RESULT, 0, Debug_NoPokemon
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, Debug_HatchAnEgg_End
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_ne VAR_RESULT, SPECIES_EGG, DebugScript_HatchAnEgg_CantForceHatch
	special EggHatch
Debug_HatchAnEgg_End::
	releaseall
	end

Debug_NoPokemon::
	msgbox DebugScript_Text_EmptyParty, MSGBOX_DEFAULT
	releaseall
	end

DebugScript_HatchAnEgg_CantForceHatch::
	msgbox DebugScript_HatchAnEgg_Text_NotAnEgg, MSGBOX_DEFAULT
	releaseall
	end

DebugScript_Text_EmptyParty::
	.string "You have no Pokémon nor Eggs.$"

DebugScript_HatchAnEgg_Text_NotAnEgg::
	.string "That's not a Pokémon Egg.$"

DebugScript_ZeroDaycareMons::
	msgbox DebugText_DaycareNoPokemon, MSGBOX_DEFAULT
	releaseall
	end

DebugScript_OneDaycareMons::
	msgbox DebugText_DaycareOnePokemon, MSGBOX_DEFAULT
	releaseall
	end

DebugScript_DaycareMonsNotCompatible::
	msgbox DebugText_DaycarePokemonNotCompatible, MSGBOX_DEFAULT
	releaseall
	end

DebugText_DaycareNoPokemon:
	.string "You have no Pokémon at Daycare.$"

DebugText_DaycareOnePokemon:
	.string "You have only one Pokémon at Daycare.$"

DebugText_DaycarePokemonNotCompatible:
	.string "Your Pokémon at Daycare can't\nhave babies together!$"

Debug_ShowExpansionVersion::
	callnative BufferExpansionVersion
	msgbox Debug_ExpansionVersion, MSGBOX_DEFAULT
	release
	end

Debug_ExpansionVersion:
	.string "pokeemerald-expansion {STR_VAR_1}$"

Debug_Follower_NPC_Not_Enabled::
	msgbox Debug_Enable_To_Use_Follower_NPCs, MSGBOX_DEFAULT
	release
	end

Debug_Enable_To_Use_Follower_NPCs:
	.string "Feature unavailable.\nSet FNPC_ENABLE_NPC_FOLLOWERS to\lTRUE in 'include/config/follower_npc.h'.$"

Debug_Follower_NPC_Event_Script::
	lock
	facefollowernpc
	msgbox Debug_Follower_NPC_Test_Message, MSGBOX_DEFAULT
	releaseall
	end

Debug_Follower_NPC_Test_Message:
	.string "This is a Follower NPC test.$"

Debug_EventScript_Mining_Minigame::
	fadescreen FADE_TO_BLACK
	special StartMining
	release
	end

Debug_EventScript_Steven_Multi::
	call MossdeepCity_SpaceCenter_2F_EventScript_ChoosePartyForMultiBattle
	release
	end

Debug_EventScript_WallyTutorial::
	special SavePlayerParty
	special LoadWallyZigzagoon
	special StartWallyTutorialBattle
	special LoadPlayerParty
	release
	end

Debug_BerryPestsDisabled::
	msgbox DebugText_BerryPestsDisabled, MSGBOX_DEFAULT
	release
	end

DebugText_BerryPestsDisabled:
	.string "OW_BERRY_PESTS is disabled.\n"
	.string "Unable to force pests onto berry trees.$"

Debug_BerryWeedsDisabled::
	msgbox DebugText_BerryWeedsDisabled, MSGBOX_DEFAULT
	release
	end

DebugText_BerryWeedsDisabled:
	.string "OW_BERRY_WEEDS is disabled.\n"
	.string "Unable to force weeds onto berry trees.$"

Debug_EventScript_InflictStatus1::
	lockall
	getpartysize
	goto_if_eq VAR_RESULT, 0, Debug_NoPokemon
	dynmultipush Debug_EventScript_InflictStatus1_Text_Single, 0
	dynmultipush Debug_EventScript_InflictStatus1_Text_PartyWide, 1
	dynmultipush Debug_EventScript_InflictStatus1_Text_Close, 2
	dynmultistack 0, 0, FALSE, 3 FALSE, 0, NULL
	switch VAR_RESULT
	case 0, Debug_EventScript_InflictStatus1_Single
	case 1, Debug_EventScript_InflictStatus1_Party
	case 2, Debug_EventScript_InflictStatus1_Close
Debug_EventScript_InflictStatus1_Close:
	releaseall
	end

Debug_EventScript_InflictStatus1_Single:
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, Debug_EventScript_InflictStatus1_Close
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, Debug_EventScript_InflictStatus1_Close
	dynmultipush Debug_EventScript_InflictStatus1_Text_Poison, 0
	dynmultipush Debug_EventScript_InflictStatus1_Text_Paralysis, 1
	dynmultipush Debug_EventScript_InflictStatus1_Text_Sleep, 2
	dynmultipush Debug_EventScript_InflictStatus1_Text_Burn, 3
	dynmultipush Debug_EventScript_InflictStatus1_Text_Freeze, 4
	dynmultipush Debug_EventScript_InflictStatus1_Text_Frostbite, 5
	dynmultipush Debug_EventScript_InflictStatus1_Text_Close, 6
	dynmultistack 0, 0, FALSE, 7, FALSE, 0, NULL
	switch VAR_RESULT
	case 0, Debug_EventScript_InflictStatus1_Single_Poison
	case 1, Debug_EventScript_InflictStatus1_Single_Paralysis
	case 2, Debug_EventScript_InflictStatus1_Single_Sleep
	case 3, Debug_EventScript_InflictStatus1_Single_Burn
	case 4, Debug_EventScript_InflictStatus1_Single_Freeze
	case 5, Debug_EventScript_InflictStatus1_Single_Frostbite
	case 6, Debug_EventScript_InflictStatus1_Close
	case MULTI_B_PRESSED, Debug_EventScript_InflictStatus1_Close
	releaseall
	end

Debug_EventScript_KoPokemon::
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, Debug_EventScript_InflictStatus1_Close
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, Debug_EventScript_InflictStatus1_Close
	setko VAR_0x8004
	releaseall
	end

Debug_EventScript_SetHiddenNature::
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, Debug_EventScript_InflictStatus1_Close
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, Debug_EventScript_InflictStatus1_Close
	dynmultipush Debug_EventScript_ChangeNature_Text_Hardy, 0
	dynmultipush Debug_EventScript_ChangeNature_Text_Lonely, 1
	dynmultipush Debug_EventScript_ChangeNature_Text_Brave, 2
	dynmultipush Debug_EventScript_ChangeNature_Text_Adamant, 3
	dynmultipush Debug_EventScript_ChangeNature_Text_Naughty, 4
	dynmultipush Debug_EventScript_ChangeNature_Text_Bold, 5
	dynmultipush Debug_EventScript_ChangeNature_Text_Docile, 6
	dynmultipush Debug_EventScript_ChangeNature_Text_Relaxed, 7
	dynmultipush Debug_EventScript_ChangeNature_Text_Impish, 8
	dynmultipush Debug_EventScript_ChangeNature_Text_Lax, 9
	dynmultipush Debug_EventScript_ChangeNature_Text_Timid, 10
	dynmultipush Debug_EventScript_ChangeNature_Text_Hasty, 11
	dynmultipush Debug_EventScript_ChangeNature_Text_Serious, 12
	dynmultipush Debug_EventScript_ChangeNature_Text_Jolly, 13
	dynmultipush Debug_EventScript_ChangeNature_Text_Naive, 14
	dynmultipush Debug_EventScript_ChangeNature_Text_Modest, 15
	dynmultipush Debug_EventScript_ChangeNature_Text_Mild, 16
	dynmultipush Debug_EventScript_ChangeNature_Text_Quiet, 17
	dynmultipush Debug_EventScript_ChangeNature_Text_Bashful, 18
	dynmultipush Debug_EventScript_ChangeNature_Text_Rash, 19
	dynmultipush Debug_EventScript_ChangeNature_Text_Calm, 20
	dynmultipush Debug_EventScript_ChangeNature_Text_Gentle, 21
	dynmultipush Debug_EventScript_ChangeNature_Text_Sassy, 22
	dynmultipush Debug_EventScript_ChangeNature_Text_Careful, 23
	dynmultipush Debug_EventScript_ChangeNature_Text_Quirky, 24
	dynmultistack 0, 0, TRUE, 7, FALSE, 0, NULL
	switch VAR_RESULT
	case MULTI_B_PRESSED, Debug_EventScript_InflictStatus1_Close
	special SetHiddenNature
	releaseall
	end

Debug_EventScript_SetAbility::
	special ChoosePartyMon
	callnative DebugNative_GetAbilityNames
	dynmultipush gStringVar1, 0
	dynmultipush gStringVar2, 1
	dynmultipush gStringVar3, 2
	dynmultistack 0, 0, FALSE, 3 FALSE, 0, NULL
	switch VAR_RESULT
	case MULTI_B_PRESSED, Debug_EventScript_SetAbilityClose
	special SetAbility
Debug_EventScript_SetAbilityClose:
	releaseall
	end

Debug_EventScript_SetFriendship::
	special ChoosePartyMon
	callnative DebugNative_Party_SetFriendship
	releaseall
	end

Debug_EventScript_GivePokerus::
	special ChoosePartyMon
	callnative DebugNative_Party_SetPokerus
	releaseall
	end

Debug_EventScript_InflictStatus1_Single_Poison:
	setstatus1 STATUS1_POISON, VAR_0x8004
	releaseall
	end

Debug_EventScript_InflictStatus1_Single_Paralysis:
	setstatus1 STATUS1_PARALYSIS, VAR_0x8004
	releaseall
	end

Debug_EventScript_InflictStatus1_Single_Sleep:
	setstatus1 STATUS1_SLEEP, VAR_0x8004
	releaseall
	end

Debug_EventScript_InflictStatus1_Single_Burn:
	setstatus1 STATUS1_BURN, VAR_0x8004
	releaseall
	end

Debug_EventScript_InflictStatus1_Single_Freeze:
	setstatus1 STATUS1_FREEZE, VAR_0x8004
	releaseall
	end

Debug_EventScript_InflictStatus1_Single_Frostbite:
	setstatus1 STATUS1_FROSTBITE, VAR_0x8004
	releaseall
	end

Debug_EventScript_InflictStatus1_Party:
	dynmultipush Debug_EventScript_InflictStatus1_Text_Poison, 0
	dynmultipush Debug_EventScript_InflictStatus1_Text_Paralysis, 1
	dynmultipush Debug_EventScript_InflictStatus1_Text_Sleep, 2
	dynmultipush Debug_EventScript_InflictStatus1_Text_Burn, 3
	dynmultipush Debug_EventScript_InflictStatus1_Text_Freeze, 4
	dynmultipush Debug_EventScript_InflictStatus1_Text_Frostbite, 5
	dynmultipush Debug_EventScript_InflictStatus1_Text_Close, 6
	dynmultistack 0, 0, FALSE, 7, FALSE, 0, NULL
	switch VAR_RESULT
	case 0, Debug_EventScript_InflictStatus1_Party_Poison
	case 1, Debug_EventScript_InflictStatus1_Party_Paralysis
	case 2, Debug_EventScript_InflictStatus1_Party_Sleep
	case 3, Debug_EventScript_InflictStatus1_Party_Burn
	case 4, Debug_EventScript_InflictStatus1_Party_Freeze
	case 5, Debug_EventScript_InflictStatus1_Party_Frostbite
	case 6, Debug_EventScript_InflictStatus1_Close
	case MULTI_B_PRESSED, Debug_EventScript_InflictStatus1_Close
	releaseall
	end

Debug_EventScript_InflictStatus1_Party_Poison:
	setstatus1 STATUS1_POISON, PARTY_SIZE
	releaseall
	end

Debug_EventScript_InflictStatus1_Party_Paralysis:
	setstatus1 STATUS1_PARALYSIS, PARTY_SIZE
	releaseall
	end

Debug_EventScript_InflictStatus1_Party_Sleep:
	setstatus1 STATUS1_SLEEP, PARTY_SIZE
	releaseall
	end

Debug_EventScript_InflictStatus1_Party_Burn:
	setstatus1 STATUS1_BURN, PARTY_SIZE
	releaseall
	end

Debug_EventScript_InflictStatus1_Party_Freeze:
	setstatus1 STATUS1_FREEZE, PARTY_SIZE
	releaseall
	end

Debug_EventScript_InflictStatus1_Party_Frostbite:
	setstatus1 STATUS1_FROSTBITE, PARTY_SIZE
	releaseall
	end

Debug_EventScript_InflictStatus1_Text_Single:
	.string "Single$"

Debug_EventScript_InflictStatus1_Text_PartyWide:
	.string "Party-wide$"

Debug_EventScript_InflictStatus1_Text_Close:
	.string "Close$"

Debug_EventScript_InflictStatus1_Text_Poison:
	.string "Poison$"

Debug_EventScript_InflictStatus1_Text_Paralysis:
	.string "Paralysis$"

Debug_EventScript_InflictStatus1_Text_Sleep:
	.string "Sleep$"

Debug_EventScript_InflictStatus1_Text_Burn:
	.string "Burn$"

Debug_EventScript_InflictStatus1_Text_Freeze:
	.string "Freeze$"

Debug_EventScript_InflictStatus1_Text_Frostbite:
	.string "Frostbite$"

Debug_EventScript_InflictStatus1_Text_KO:
	.string "KO$"

Debug_EventScript_ChangeNature_Text_Hardy:
	.string "Hardy$"
Debug_EventScript_ChangeNature_Text_Lonely:
	.string "Lonely$"
Debug_EventScript_ChangeNature_Text_Brave:
	.string "Brave$"
Debug_EventScript_ChangeNature_Text_Adamant:
	.string "Adamant$"
Debug_EventScript_ChangeNature_Text_Naughty:
	.string "Naughty$"
Debug_EventScript_ChangeNature_Text_Bold:
	.string "Bold$"
Debug_EventScript_ChangeNature_Text_Docile:
	.string "Docile$"
Debug_EventScript_ChangeNature_Text_Relaxed:
	.string "Relaxed$"
Debug_EventScript_ChangeNature_Text_Impish:
	.string "Impish$"
Debug_EventScript_ChangeNature_Text_Lax:
	.string "Lax$"
Debug_EventScript_ChangeNature_Text_Timid:
	.string "Timid$"
Debug_EventScript_ChangeNature_Text_Hasty:
	.string "Hasty$"
Debug_EventScript_ChangeNature_Text_Serious:
	.string "Serious$"
Debug_EventScript_ChangeNature_Text_Jolly:
	.string "Jolly$"
Debug_EventScript_ChangeNature_Text_Naive:
	.string "Naive$"
Debug_EventScript_ChangeNature_Text_Modest:
	.string "Modest$"
Debug_EventScript_ChangeNature_Text_Mild:
	.string "Mild$"
Debug_EventScript_ChangeNature_Text_Quiet:
	.string "Quiet$"
Debug_EventScript_ChangeNature_Text_Bashful:
	.string "Bashful$"
Debug_EventScript_ChangeNature_Text_Rash:
	.string "Rash$"
Debug_EventScript_ChangeNature_Text_Calm:
	.string "Calm$"
Debug_EventScript_ChangeNature_Text_Gentle:
	.string "Gentle$"
Debug_EventScript_ChangeNature_Text_Sassy:
	.string "Sassy$"
Debug_EventScript_ChangeNature_Text_Careful:
	.string "Careful$"
Debug_EventScript_ChangeNature_Text_Quirky:
	.string "Quirky$"

Debug_EventScript_EWRAMCounters::
	callnative CheckEWRAMCounters
	msgbox Debug_EventScript_EWRAMCounters_Text, MSGBOX_DEFAULT
	release
	end

Debug_EventScript_EWRAMCounters_Text::
	.string "Follower Steps: {STR_VAR_1}.\n"
	.string "Fishing Chain: {STR_VAR_2}.$"

Debug_EventScript_FontTest_Text_1::
	.string "{FONT_SMALL_NARROWER}"                 @ Edit this to test your font
	.string "Angel Adept Blind Bodice Clique\n"
	.string "Coast Dunce Docile Enact Eosin\l"
	.string "Furlong Focal Gnome Gondola Human\l"
	.string "Hoist Inlet Iodine Justin Jocose\l"
	.string "Knoll Koala Linden Loads Milliner\l"
	.string "Modal Number Nodule Onset Oddball\l"
	.string "Pneumo Poncho Quanta Qophs Rhone\l"
	.string "Roman Snout Sodium Tundra Tocsin\l"
	.string "Uncle Udder Vulcan Vocal Whale\l"
	.string "Woman Xmas Xenon Yunnan Young\l"
	.string "Zloty Zodiac.$"

Debug_EventScript_FontTest_Text_2::
	.string "{FONT_SMALL_NARROWER}"                 @ Edit this to test your font
	.string "Angel angel adept for the nuance loads\n"
	.string "of the arena cocoa and quaalude. Blind\l"
	.string "blind bodice for the submit oboe of the\l"
	.string "club snob and abbot. Clique clique\l"
	.string "coast for the pouch loco of the franc\l"
	.string "assoc and accede. Dunce dunce docile\l"
	.string "for the loudness mastodon of the\l"
	.string "loud statehood and huddle.$"

Debug_EventScript_FontTest_Text_3::
	.string "{FONT_SMALL_NARROWER}"                 @ Edit this to test your font
	.string "Enact enact eosin for the quench coed\n"
	.string "of the pique canoe and bleep. Furlong\l"
	.string "furlong focal for the genuflect\l"
	.string "profound of the motif aloof and offers.\l"
	.string "Gnome gnome gondola for the impugn\l"
	.string "logos of the unplug analog and smuggle.\l"
	.string "Human human hoist for the buddhist\l"
	.string "alcohol of the riyadh caliph and\l"
	.string "bathhouse.$"

Debug_EventScript_FontTest_Text_4::
	.string "{FONT_SMALL_NARROWER}"                 @ Edit this to test your font
	.string "Inlet inlet iodine for the quince\n"
	.string "champion of the ennui scampi and shiite.\l"
	.string "Justin justin jocose for the djibouti\l"
	.string "sojourn of the oranj raj and hajjis.\l"
	.string "Knoll knoll koala for the banknote\l"
	.string "lookout of the dybbuk outlook and\l"
	.string "trekked. Linden linden loads for the\l"
	.string "ulna monolog of the consul menthol and\l"
	.string "shallot.$"

Debug_EventScript_FontTest_Text_5::
	.string "{FONT_SMALL_NARROWER}"                 @ Edit this to test your font
	.string "Milliner milliner modal for the alumna\n"
	.string "solomon of the album custom and summon.\l"
	.string "Number number nodule for the unmade\l"
	.string "economic of the shotgun bison and\l"
	.string "tunnel. Onset onset oddball for the\l"
	.string "abandon podium of the antiquo tempo\l"
	.string "and moonlit. Pneumo pneumo poncho for\l"
	.string "the dauphin opossum of the holdup\l"
	.string "bishop and supplies.$"

Debug_EventScript_FontTest_Text_6::
	.string "{FONT_SMALL_NARROWER}"                 @ Edit this to test your font
	.string "Quanta quanta qophs for the inquest\n"
	.string "sheqel of the cinq coq and suqqu. Rhone\l"
	.string "rhone roman for the burnt porous of the\l"
	.string "lemur clamor and carrot. Snout snout\l"
	.string "sodium for the ensnare bosom of the\l"
	.string "genus pathos and missing. Tundra\l"
	.string "tundra tocsin for the nutmeg isotope\l"
	.string "of the peasant ingot and ottoman.$"

Debug_EventScript_FontTest_Text_7::
	.string "{FONT_SMALL_NARROWER}"                 @ Edit this to test your font
	.string "Uncle uncle udder for the dunes cloud\n"
	.string "of the hindu thou and continuum. Vulcan\l"
	.string "vulcan vocal for the alluvial ovoid of\l"
	.string "the yugoslav chekhov and revved. Whale\l"
	.string "whale woman for the meanwhile blowout\l"
	.string "of the forepaw meadow and glowworm.\l"
	.string "Xmas xmas xenon for the bauxite\l"
	.string "doxology of the tableaux equinox and\l"
	.string "exxon.$"

Debug_EventScript_FontTest_Text_8::
	.string "{FONT_SMALL_NARROWER}"                 @ Edit this to test your font
	.string "Yunnan yunnan young for the dynamo\n"
	.string "coyote of the obloquy employ and\l"
	.string "sayyid. Zloty zloty zodiac for the gizmo\l"
	.string "ozone of the franz laissez and buzzing.$"


Debug_EventScript_FontTest_Text_9::                 @ Special thanks to Nintendo for this nice pangram to test other glyphs
	.string "{FONT_SMALL_NARROWER}"                 @ Edit this to test your font
	.string "42 × 138 = 5796.\n"
	.string "Mr Jock, TV quiz PhD: bags 20% fewer\l"
	.string "lynx at a café; voilà, they're “worth”\l"
	.string "♂1/♀1 = ¥1. That's 10 + 9 - 8 = 11\l"
	.string "Nintendo GBA can connect to a Nintendo\l"
	.string "GameCube console! He claimed-though I don't\l"
	.string "believe him-to have done so in an eyes-shut\l"
	.string "state…?$"

Debug_PrintFontTest::
	msgbox Debug_EventScript_FontTest_Text_1, MSGBOX_DEFAULT
	msgbox Debug_EventScript_FontTest_Text_2, MSGBOX_DEFAULT
	msgbox Debug_EventScript_FontTest_Text_3, MSGBOX_DEFAULT
	msgbox Debug_EventScript_FontTest_Text_4, MSGBOX_DEFAULT
	msgbox Debug_EventScript_FontTest_Text_5, MSGBOX_DEFAULT
	msgbox Debug_EventScript_FontTest_Text_6, MSGBOX_DEFAULT
	msgbox Debug_EventScript_FontTest_Text_7, MSGBOX_DEFAULT
	msgbox Debug_EventScript_FontTest_Text_8, MSGBOX_DEFAULT
	msgbox Debug_EventScript_FontTest_Text_9, MSGBOX_DEFAULT
	releaseall
	end

Debug_EventScript_FontTest::
	lockall
	goto Debug_PrintFontTest
@	goto_if_eq VAR_RESULT, 0, Debug_NoPokemon
@	dynmultipush Debug_EventScript_InflictStatus1_Text_Single, 0
@	dynmultipush Debug_EventScript_InflictStatus1_Text_PartyWide, 1
@	dynmultipush Debug_EventScript_InflictStatus1_Text_Close, 2
@	dynmultistack 0, 0, FALSE, 3 FALSE, 0, NULL
@	switch VAR_RESULT
@	case 0, Debug_EventScript_InflictStatus1_Single
@	case 1, Debug_EventScript_InflictStatus1_Party
@	case 2, Debug_EventScript_InflictStatus1_Close
@Debug_EventScript_InflictStatus1_Close:
@	releaseall
@	end

Debug_EventScript_TellTheTime::
	callnative DebugMenu_CalculateTime
	msgbox Debug_EventScript_TellTheTime_Text_0, MSGBOX_DEFAULT
	releaseall
	end

Debug_EventScript_PrintTimeOfDay::
	callnative DebugMenu_CalculateTimeOfDay
	msgbox DebugEventScript_PrintWeekday_Text_0, MSGBOX_DEFAULT
	releaseall
	end

Debug_EventScript_FakeRTCNotEnabled::
	msgbox Debug_EventScript_FakeRTCNotEnabled_Text_0, MSGBOX_DEFAULT
	releaseall
	end

Debug_EventScript_FakeRTCNotEnabled_Text_0:
	.string "You currently do not have Fake RTC\nenabled. Please enable it in include/\lconfig/overworld.h$"


Debug_EventScript_TellTheTime_Text_0:
	.string "Time and date:\n"
	.string "{STR_VAR_1}, {STR_VAR_2}:{STR_VAR_3}$"

DebugEventScript_PrintWeekday_Text_0:
	.string "Time of day: {STR_VAR_1}$"

// Utility Menu 
PokeMenu_EventScript::
	goto_if_set FLAG_HIDE_UTILITY_MENU_E4, PokeMenu_EventScript_1 @ skip PC and Poke Vial
	dynmultipush PokeMenu_EventScript_Text_0, 0 @ Access PC
	dynmultipush PokeMenu_EventScript_Text_1, 1 @ Poke Vial
PokeMenu_EventScript_1:
	goto_if_unset FLAG_BADGE06_GET, PokeMenu_EventScript_2 @ skip Fly
	dynmultipush PokeMenu_EventScript_Text_2, 2 @ Fly
PokeMenu_EventScript_2:
	dynmultipush PokeMenu_EventScript_Text_3, 3 @ Utility
	dynmultipush PokeMenu_EventScript_Text_4, 4 @ Repellent
	@goto PokeMenu_EventScript_5 @ Poke Rider
PokeMenu_EventScript_4:
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case 0, PokeMenu_EventScript_8 @ Access PC
	case 1, PokeMenu_EventScript_9 @ Poke Vial
	case 2, PokeMenu_EventScript_13 @ Poke Rider
	case 3, PokeMenu_EventScript_11 @ Utility
	case 4, PokeMenu_EventScript_12 @ Repellent
	@ case 5, PokeMenu_EventScript_13 @ Poke Rider
	case MULTI_B_PRESSED, PokeMenu_EventScript_14 @ Exit
	return

@PokeMenu_EventScript_5:
	@dynmultipush PokeMenu_EventScript_Text_5, 5 @ Poke Rider
	@goto PokeMenu_EventScript_4

PokeMenu_EventScript_8:
	goto PokeMenu_EventScript_PortaPC
	return

PokeMenu_EventScript_9:
	goto PokeMenu_EventScript_PokeVial
	return

PokeMenu_EventScript_10:
	goto PokeMenu_EventScript_Fly
	return

PokeMenu_EventScript_11:
	goto PokeMenu_EventScript_Utility
	return

PokeMenu_EventScript_12:
	goto PokeMenu_EventScript_Repel
	return

PokeMenu_EventScript_13:
	goto PokeMenu_EventScript_PokeRider
	return

PokeMenu_EventScript_14:
	goto PokeMenu_EventScript_Exit
	return


PokeMenu_EventScript_PortaPC::
	playse SE_PC_LOGIN
	goto_if_unset FLAG_SYS_PC_LANETTE, PokeMenu_EventScript_PortaPC_2
	call EventScript_AccessLanettesPC
PokeMenu_EventScript_PortaPC_1:
	special ShowPokemonStorageSystemPC
	waitstate
	closemessage
	end

PokeMenu_EventScript_PortaPC_2:
	call EventScript_AccessSomeonesPC
	goto PokeMenu_EventScript_PortaPC_1


SecondaryPokeMenu_EventScript::
	dynmultipush PokeMenu_EventScript_Text_1, 0 @ Poke Vial
	dynmultipush PokeMenu_EventScript_Text_2, 1 @ Fly
	dynmultipush PokeMenu_EventScript_Text_3, 2 @ Utility
	dynmultipush PokeMenu_EventScript_Text_4, 3 @ Repellent
	dynmultistack 0, 0, FALSE, 4, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case 0, SecondaryPokeMenu_EventScript_2 @ Poke Vial
	case 1, SecondaryPokeMenu_EventScript_5 @ Fly
	case 2, SecondaryPokeMenu_EventScript_3 @ Utility
	case 3, SecondaryPokeMenu_EventScript_4 @ Repellent
	case MULTI_B_PRESSED, SecondaryPokeMenu_EventScript_6
	return

SecondaryPokeMenu_EventScript_2:
	goto PokeMenu_EventScript_PokeVial
	return

SecondaryPokeMenu_EventScript_3:
	goto PokeMenu_EventScript_Utility
	return

SecondaryPokeMenu_EventScript_4:
	goto PokeMenu_EventScript_Repel
	return

SecondaryPokeMenu_EventScript_5:
	goto PokeMenu_EventScript_PokeRider
	return

SecondaryPokeMenu_EventScript_6:
	goto PokeMenu_EventScript_Exit
	return


PokeMenu_EventScript_PokeVial::
	special HealNoneFaintedPartyMons
	return

PokeMenu_EventScript_FieldMove_11:
	msgbox PokeMenu_EventScript_PokeRider_Text_0, MSGBOX_AUTOCLOSE
	end

PokeMenu_EventScript_Fly:
	checkfieldmove FIELD_MOVE_FLY
	switch VAR_RESULT
	case 0, PokeMenu_EventScript_FieldMove_11
	special PokeMenu_PokeRider
	end

PokeMenu_EventScript_FieldMove_2:
	checkfieldmove FIELD_MOVE_DIVE
	switch VAR_RESULT
	case 0, PokeMenu_EventScript_FieldMove_11
	goto EventScript_UseDive
	end

PokeMenu_EventScript_FieldMove_3:
	checkfieldmove FIELD_MOVE_FLASH
	switch VAR_RESULT
	case 0, PokeMenu_EventScript_FieldMove_11
	goto EventScript_UseFlash
	end

PokeMenu_EventScript_FieldMove_4:
	checkfieldmove FIELD_MOVE_CUT
	switch VAR_RESULT
	case 0, PokeMenu_EventScript_FieldMove_11
	goto EventScript_UseCut
	end

PokeMenu_EventScript_FieldMove_5:
	checkfieldmove FIELD_MOVE_ROCK_SMASH
	switch VAR_RESULT
	case 0, PokeMenu_EventScript_FieldMove_11
	goto EventScript_UseRockSmash
	end

PokeMenu_EventScript_FieldMove_6:
	checkfieldmove FIELD_MOVE_STRENGTH
	switch VAR_RESULT
	case 0, PokeMenu_EventScript_FieldMove_11
	goto EventScript_UseStrength
	end

PokeMenu_EventScript_FieldMove_7:
	checkfieldmove FIELD_MOVE_SURF
	switch VAR_RESULT
	case 0, PokeMenu_EventScript_FieldMove_11
	goto EventScript_UseSurf
	end

PokeMenu_EventScript_FieldMove_8:
	checkfieldmove FIELD_MOVE_WATERFALL
	switch VAR_RESULT
	case 0, PokeMenu_EventScript_FieldMove_11
	goto EventScript_UseWaterfall
	end

PokeMenu_EventScript_Utility::
	@dynmultipush PokeMenu_EventScript_Utility_Text_0, 0 @ Time
	dynmultipush PokeMenu_EventScript_Utility_Text_1, 1 @ Battle Speed
	dynmultipush PokeMenu_EventScript_Utility_Text_2, 2 @ Hatch Egg
	dynmultipush PokeMenu_EventScript_Utility_Text_3, 3 @ Enc. Table
	dynmultipush PokeMenu_EventScript_Utility_Text_4, 4 @ Party Type
	dynmultipush PokeMenu_EventScript_Utility_Text_5, 5 @ Music Mode
	dynmultistack 0, 0, FALSE, 5, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	@case 0, PokeMenu_EventScript_Utility_2 @ Time
	case 1, PokeMenu_EventScript_Utility_3 @ Battle Speed
	case 2, PokeMenu_EventScript_Utility_4 @ Hatch Egg
	case 3, PokeMenu_EventScript_Utility_5 @ Enc. Table
	case 4, PokeMenu_EventScript_Utility_7 @ Party Type
	case 5, PokeMenu_EventScript_Utility_8 @ Music Mode
	case MULTI_B_PRESSED, PokeMenu_EventScript_Utility_6
	return

PokeMenu_EventScript_Utility_2:
	call PokeMenu_EventScript_Time
	return

PokeMenu_EventScript_Utility_3:
	call PokeMenu_EventScript_BattleSpeed
	return

PokeMenu_EventScript_Utility_4:
	call PokeMenu_EventScript_HatchEgg
	return

PokeMenu_EventScript_Utility_5:
	return

PokeMenu_EventScript_Utility_6:
	call PokeMenu_EventScript_Exit
	return

PokeMenu_EventScript_Utility_7:
	dynmultipush PokeMenu_EventScript_Utility_Text_6, 0 @ Separate
	dynmultipush PokeMenu_EventScript_Utility_Text_7, 1 @ Shared
	dynmultipush PokeMenu_EventScript_Utility_Text_8, 2 @ Link
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case 0, PokeMenu_EventScript_Utility_9 @ Separate
	case 1, PokeMenu_EventScript_Utility_10 @ Shared
	case 2, PokeMenu_EventScript_Utility_11 @ Link
	case MULTI_B_PRESSED, PokeMenu_EventScript_Utility_6
	return

	return

PokeMenu_EventScript_Utility_8:
	dynmultipush PokeMenu_EventScript_Utility_Text_9, 0 @ Default
	dynmultipush PokeMenu_EventScript_Utility_Text_10, 1 @ 0 badges
	goto_if_unset FLAG_BADGE03_GET, PokeMenu_EventScript_MusicModeVanillaText
	dynmultipush PokeMenu_EventScript_Utility_Text_11, 2 @ 1 badge
	goto_if_unset FLAG_BADGE01_GET, PokeMenu_EventScript_MusicModeVanillaText
	dynmultipush PokeMenu_EventScript_Utility_Text_12, 3 @ 2 badges
	goto_if_unset FLAG_BADGE05_GET, PokeMenu_EventScript_MusicModeVanillaText
	dynmultipush PokeMenu_EventScript_Utility_Text_13, 4 @ 3 badges
	goto_if_unset FLAG_BADGE02_GET, PokeMenu_EventScript_MusicModeVanillaText
	dynmultipush PokeMenu_EventScript_Utility_Text_14, 5 @ 4 badges
	goto_if_unset FLAG_BADGE04_GET, PokeMenu_EventScript_MusicModeVanillaText
	dynmultipush PokeMenu_EventScript_Utility_Text_15, 6 @ 5 badges
	goto_if_unset FLAG_BADGE07_GET, PokeMenu_EventScript_MusicModeVanillaText
	dynmultipush PokeMenu_EventScript_Utility_Text_16, 7 @ 6 badges
	goto_if_unset FLAG_BADGE06_GET, PokeMenu_EventScript_MusicModeVanillaText
	dynmultipush PokeMenu_EventScript_Utility_Text_17, 8 @ 7 badges
	goto_if_unset FLAG_BADGE08_GET, PokeMenu_EventScript_MusicModeVanillaText
	dynmultipush PokeMenu_EventScript_Utility_Text_18, 9 @ 8 badges
PokeMenu_EventScript_MusicModeVanillaText:
	dynmultipush PokeMenu_EventScript_Utility_Text_19, 10 @ Vanilla
	dynmultipush PokeMenu_EventScript_Utility_Text_20, 11 @ Random
	dynmultistack 0, 0, FALSE, 5, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case 0, PokeMenu_EventScript_Utility_12 @ Set chosen music mode
	case 1, PokeMenu_EventScript_Utility_12 @ Set chosen music mode
	goto_if_unset FLAG_BADGE03_GET, PokeMenu_EventScript_MusicModeVanillaAction
	case 2, PokeMenu_EventScript_Utility_12 @ Set chosen music mode
	goto_if_unset FLAG_BADGE01_GET, PokeMenu_EventScript_MusicModeVanillaAction
	case 3, PokeMenu_EventScript_Utility_12 @ Set chosen music mode
	goto_if_unset FLAG_BADGE05_GET, PokeMenu_EventScript_MusicModeVanillaAction
	case 4, PokeMenu_EventScript_Utility_12 @ Set chosen music mode
	goto_if_unset FLAG_BADGE02_GET, PokeMenu_EventScript_MusicModeVanillaAction
	case 5, PokeMenu_EventScript_Utility_12 @ Set chosen music mode
	goto_if_unset FLAG_BADGE04_GET, PokeMenu_EventScript_MusicModeVanillaAction
	case 6, PokeMenu_EventScript_Utility_12 @ Set chosen music mode
	goto_if_unset FLAG_BADGE07_GET, PokeMenu_EventScript_MusicModeVanillaAction
	case 7, PokeMenu_EventScript_Utility_12 @ Set chosen music mode
	goto_if_unset FLAG_BADGE06_GET, PokeMenu_EventScript_MusicModeVanillaAction
	case 8, PokeMenu_EventScript_Utility_12 @ Set chosen music mode
	goto_if_unset FLAG_BADGE08_GET, PokeMenu_EventScript_MusicModeVanillaAction
	case 9, PokeMenu_EventScript_Utility_12 @ Set chosen music mode
PokeMenu_EventScript_MusicModeVanillaAction:
	case 10, PokeMenu_EventScript_Utility_13 @ Vanilla
	case 11, PokeMenu_EventScript_Utility_14 @ Random
	case MULTI_B_PRESSED, PokeMenu_EventScript_Utility_6
	return

PokeMenu_EventScript_Utility_9:
	clearflag FLAG_SHARE_PARTY
	clearflag FLAG_LINK_PARTY
	return

PokeMenu_EventScript_Utility_10:
	setflag FLAG_SHARE_PARTY
	clearflag FLAG_LINK_PARTY
	return

PokeMenu_EventScript_Utility_11:
	goto Common_EventScript_SetupTwoPlayerMode
	end

PokeMenu_EventScript_Utility_12:
	copyvar VAR_MUSIC_MODE, VAR_RESULT
	fadedefaultbgm
	end

PokeMenu_EventScript_Utility_13:
	setvar VAR_MUSIC_MODE, 0xFF @ Vanilla
	fadedefaultbgm
	end

PokeMenu_EventScript_Utility_14:
	setvar VAR_MUSIC_MODE, 0xFE @ Vanilla
	fadedefaultbgm
	end

PokeMenu_EventScript_Utility_Status::
	dynmultipush Debug_EventScript_InflictStatus1_Text_Poison, 0
	dynmultipush Debug_EventScript_InflictStatus1_Text_Paralysis, 1
	dynmultipush Debug_EventScript_InflictStatus1_Text_Sleep, 2
	dynmultipush Debug_EventScript_InflictStatus1_Text_Burn, 3
	dynmultipush Debug_EventScript_InflictStatus1_Text_Freeze, 4
	dynmultipush Debug_EventScript_InflictStatus1_Text_Frostbite, 5
	dynmultipush Debug_EventScript_InflictStatus1_Text_Close, 6
	dynmultistack 0, 0, FALSE, 7, FALSE, 0, NULL
	switch VAR_RESULT
	case 0, Utility_EventScript_InflictStatus1_Single_Poison
	case 1, Utility_EventScript_InflictStatus1_Single_Paralysis
	case 2, Utility_EventScript_InflictStatus1_Single_Sleep
	case 3, Utility_EventScript_InflictStatus1_Single_Burn
	case 4, Utility_EventScript_InflictStatus1_Single_Freeze
	case 5, Utility_EventScript_InflictStatus1_Single_Frostbite
	case 6, Debug_EventScript_InflictStatus1_Close
	case MULTI_B_PRESSED, Debug_EventScript_InflictStatus1_Close
	releaseall
	end

Utility_EventScript_InflictStatus1_Single_Poison:
	setstatus1 STATUS1_POISON, VAR_0x8004
	goto PokeMenu_EventScript_Utility_Status
	releaseall
	end

Utility_EventScript_InflictStatus1_Single_Paralysis:
	setstatus1 STATUS1_PARALYSIS, VAR_0x8004
	goto PokeMenu_EventScript_Utility_Status
	releaseall
	end

Utility_EventScript_InflictStatus1_Single_Sleep:
	setstatus1 STATUS1_SLEEP, VAR_0x8004
	goto PokeMenu_EventScript_Utility_Status
	releaseall
	end

Utility_EventScript_InflictStatus1_Single_Burn:
	setstatus1 STATUS1_BURN, VAR_0x8004
	goto PokeMenu_EventScript_Utility_Status
	releaseall
	end

Utility_EventScript_InflictStatus1_Single_Freeze:
	setstatus1 STATUS1_FREEZE, VAR_0x8004
	goto PokeMenu_EventScript_Utility_Status
	releaseall
	end

Utility_EventScript_InflictStatus1_Single_Frostbite:
	setstatus1 STATUS1_FROSTBITE, VAR_0x8004
	goto PokeMenu_EventScript_Utility_Status
	releaseall
	end

PokeMenu_EventScript_Time::
	dynmultipush PokeMenu_EventScript_Time_Text_0, 0
	dynmultipush PokeMenu_EventScript_Time_Text_1, 1
	dynmultistack 0, 0, TRUE, 2, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case 0, PokeMenu_EventScript_Time_3
	case 1, PokeMenu_EventScript_Time_4
PokeMenu_EventScript_Time_1:
	call PokeMenu_EventScript_Exit
	return

PokeMenu_EventScript_Time_3:
	initclock 10, 0
	goto PokeMenu_EventScript_Time_1

PokeMenu_EventScript_Time_4:
	initclock 20, 0
	goto PokeMenu_EventScript_Time_1


PokeMenu_EventScript_BattleSpeed::
	dynmultipush PokeMenu_EventScript_BattleSpeed_Text_0, 0
	dynmultipush PokeMenu_EventScript_BattleSpeed_Text_1, 1
	dynmultipush PokeMenu_EventScript_BattleSpeed_Text_2, 2
	dynmultipush PokeMenu_EventScript_BattleSpeed_Text_3, 3
	dynmultistack 0, 0, FALSE, 4, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case 0, PokeMenu_EventScript_BattleSpeed_3
	case 1, PokeMenu_EventScript_BattleSpeed_4
	case 2, PokeMenu_EventScript_BattleSpeed_5
	case 3, PokeMenu_EventScript_BattleSpeed_6
	case MULTI_B_PRESSED, PokeMenu_EventScript_BattleSpeed_7
PokeMenu_EventScript_BattleSpeed_1:
	playse SE_SELECT
	call PokeMenu_EventScript_Exit
	return

PokeMenu_EventScript_BattleSpeed_3:
	goto PokeMenu_EventScript_BattleSpeed_1

PokeMenu_EventScript_BattleSpeed_4:
	goto PokeMenu_EventScript_BattleSpeed_1

PokeMenu_EventScript_BattleSpeed_5:
	goto PokeMenu_EventScript_BattleSpeed_1

PokeMenu_EventScript_BattleSpeed_6:
	goto PokeMenu_EventScript_BattleSpeed_1

PokeMenu_EventScript_BattleSpeed_7:
	call PokeMenu_EventScript_Exit
	goto PokeMenu_EventScript_BattleSpeed_1


PokeMenu_EventScript_HatchEgg::
	lockall
	getpartysize
	compare VAR_RESULT, 0
	goto_if_eq PokeMenu_EventScript_HatchEgg_2
PokeMenu_EventScript_HatchEgg_1:
	special ChoosePartyMon
	waitstate
	compare VAR_RESULT, PARTY_SIZE
	goto_if_gt PokeMenu_EventScript_HatchEgg_5
PokeMenu_EventScript_HatchEgg_4:
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	compare VAR_RESULT, SPECIES_EGG
	goto_if_ne PokeMenu_EventScript_HatchEgg_8
PokeMenu_EventScript_HatchEgg_7:
	special EggHatch
	waitstate
	call PokeMenu_EventScript_Exit
	return

PokeMenu_EventScript_HatchEgg_2:
	msgbox PokeMenu_EventScript_HatchEgg_Text_0
	call PokeMenu_EventScript_Exit
	goto PokeMenu_EventScript_HatchEgg_1

PokeMenu_EventScript_HatchEgg_5:
	call PokeMenu_EventScript_Exit
	goto PokeMenu_EventScript_HatchEgg_4

PokeMenu_EventScript_HatchEgg_8:
	msgbox PokeMenu_EventScript_HatchEgg_Text_1
	call PokeMenu_EventScript_Exit
	goto PokeMenu_EventScript_HatchEgg_7

PokeMenu_EventScript_Repel::
	goto_if_set FLAG_NO_ENCOUNTER, PokeMenu_EventScript_Repel_Unset
	setflag FLAG_NO_ENCOUNTER
	msgbox PokeMenu_EventScript_Repel_Text_0, MSGBOX_AUTOCLOSE @ Repellent on
	goto PokeMenu_EventScript_Repel_1
PokeMenu_EventScript_Repel_Unset:
	clearflag FLAG_NO_ENCOUNTER
	msgbox PokeMenu_EventScript_Repel_Text_1, MSGBOX_AUTOCLOSE @ Repellent off
PokeMenu_EventScript_Repel_1:
	end

PokeMenu_EventScript_Repel_2:
	setvar VAR_REPEL_STEP_COUNT, 1
	msgbox PokeMenu_EventScript_Repel_Text_0, MSGBOX_AUTOCLOSE
	goto PokeMenu_EventScript_Repel_1


PokeMenu_EventScript_PokeRider::
	special PokeMenu_PokeRider_Helper
	goto_if_set FLAG_BADGE06_GET, PokeMenu_EventScript_PokeRider_2
	msgbox PokeMenu_EventScript_PokeRider_Text_0, MSGBOX_AUTOCLOSE
PokeMenu_EventScript_PokeRider_1:
	end

PokeMenu_EventScript_PokeRider_2:
	fadescreen FADE_TO_BLACK
	special PokeMenu_PokeRider
	goto PokeMenu_EventScript_PokeRider_1


PokeMenu_EventScript_HealParty::
	playse SE_USE_ITEM
	special HealPlayerParty
	end


PokeMenu_EventScript_ChoosePokemon::
	special ChoosePartyMon
	waitstate
	compare VAR_0x8004, PARTY_SIZE
	goto_if_gt PokeMenu_EventScript_ChoosePokemon_2
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	compare VAR_RESULT, SPECIES_EGG
	compare VAR_RESULT, SPECIES_EGG
	goto_if_eq PokeMenu_EventScript_ChoosePokemon_5
PokeMenu_EventScript_ChoosePokemon_1:
	return

PokeMenu_EventScript_ChoosePokemon_2:
	goto PokeMenu_EventScript_Exit
	goto PokeMenu_EventScript_ChoosePokemon_1

PokeMenu_EventScript_ChoosePokemon_5:
	goto PokeMenu_EventScript_Exit
	goto PokeMenu_EventScript_ChoosePokemon_1


PokeMenu_EventScript_Exit::
	closemessage
	release
	end


PokeMenu_EventScript_Text_0:
	.string "Access PC$"

PokeMenu_EventScript_Text_1:
	.string "Poke Vial$"

PokeMenu_EventScript_Text_2:
	.string "Fly$"

PokeMenu_EventScript_Text_3:
	.string "Utility$"

PokeMenu_EventScript_Text_4:
	.string "Repel$"

PokeMenu_EventScript_Text_5:
	.string "Poke Rider$"

PokeMenu_EventScript_FieldMove_Text_0:
	.string "Fly$"
	
PokeMenu_EventScript_FieldMove_Text_1:
	.string "Dig$"
	
PokeMenu_EventScript_FieldMove_Text_2:
	.string "Dive$"
	
PokeMenu_EventScript_FieldMove_Text_3:
	.string "Flash$"
	
PokeMenu_EventScript_FieldMove_Text_4:
	.string "Cut$"
	
PokeMenu_EventScript_FieldMove_Text_5:
	.string "Rock Smash$"
	
PokeMenu_EventScript_FieldMove_Text_6:
	.string "Strength$"
	
PokeMenu_EventScript_FieldMove_Text_7:
	.string "Surf$"
	
PokeMenu_EventScript_FieldMove_Text_8:
	.string "Waterfall$"
	
PokeMenu_EventScript_FieldMove_Text_9:
	.string "Secret Power$"
	
PokeMenu_EventScript_FieldMove_Text_10:
	.string "Sweet Scent$"
	
PokeMenu_EventScript_FieldMove_Text_11:
	.string "Exit$"

PokeMenu_EventScript_Utility_Text_0:
	.string "Time$"

PokeMenu_EventScript_Utility_Text_1:
	.string "Battle Speed$"

PokeMenu_EventScript_Utility_Text_2:
	.string "Hatch Egg$"

PokeMenu_EventScript_Utility_Text_3:
	.string "Enc. Table$"

PokeMenu_EventScript_Utility_Text_4:
	.string "Party Type$"

PokeMenu_EventScript_Utility_Text_5:
	.string "Music Mode$"

PokeMenu_EventScript_Utility_Text_6:
	.string "Separate$"

PokeMenu_EventScript_Utility_Text_7:
	.string "Shared$"

PokeMenu_EventScript_Utility_Text_8:
	.string "Link$"

PokeMenu_EventScript_Utility_Text_9:
	.string "Default$"

PokeMenu_EventScript_Utility_Text_10:
	.string "0 badges$"

PokeMenu_EventScript_Utility_Text_11:
	.string "1 badge$"

PokeMenu_EventScript_Utility_Text_12:
	.string "2 badges$"

PokeMenu_EventScript_Utility_Text_13:
	.string "3 badges$"

PokeMenu_EventScript_Utility_Text_14:
	.string "4 badges$"

PokeMenu_EventScript_Utility_Text_15:
	.string "5 badges$"

PokeMenu_EventScript_Utility_Text_16:
	.string "6 badges$"

PokeMenu_EventScript_Utility_Text_17:
	.string "7 badges$"

PokeMenu_EventScript_Utility_Text_18:
	.string "8 badges$"

PokeMenu_EventScript_Utility_Text_19:
	.string "Vanilla$"

PokeMenu_EventScript_Utility_Text_20:
	.string "Random$"

PokeMenu_EventScript_Time_Text_0:
	.string "Day$"

PokeMenu_EventScript_Time_Text_1:
	.string "Night$"

PokeMenu_EventScript_BattleSpeed_Text_0:
	.string "1x$"

PokeMenu_EventScript_BattleSpeed_Text_1:
	.string "2x$"

PokeMenu_EventScript_BattleSpeed_Text_2:
	.string "3x$"

PokeMenu_EventScript_BattleSpeed_Text_3:
	.string "4x$"

PokeMenu_EventScript_HatchEgg_Text_0:
	.string "You have no Pokémon nor Eggs.$"

PokeMenu_EventScript_HatchEgg_Text_1:
	.string "That's not a Pokémon Egg.$"

PokeMenu_EventScript_Repel_Text_0:
	.string "Repel effect: ON$"

PokeMenu_EventScript_Repel_Text_1:
	.string "Repel effect: OFF$"

PokeMenu_EventScript_PokeRider_Text_0:
	.string "You can't use this option here.$"


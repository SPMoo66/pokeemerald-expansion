CaveOfOrigin_1F_MapScripts::
# 4 "data/maps/CaveOfOrigin_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CaveOfOrigin_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

CaveOfOrigin_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 5 "data/maps/CaveOfOrigin_1F/scripts.pory"
	compare VAR_EMERALBODY_RIVAL_BATTLE_STATE, 11
	goto_if_ne CaveOfOrigin_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION_3
CaveOfOrigin_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 8 "data/maps/CaveOfOrigin_1F/scripts.pory"
	compare VAR_EMERALBODY_RIVAL, 4
	goto_if_ne CaveOfOrigin_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION_7
	return

CaveOfOrigin_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 6 "data/maps/CaveOfOrigin_1F/scripts.pory"
	setflag FLAG_TEMP_1
	goto CaveOfOrigin_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CaveOfOrigin_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION_3:
# 5 "data/maps/CaveOfOrigin_1F/scripts.pory"
	compare VAR_EMERALBODY_RIVAL_BATTLE_STATE, 18
	goto_if_ne CaveOfOrigin_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
	goto CaveOfOrigin_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CaveOfOrigin_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION_6:
# 9 "data/maps/CaveOfOrigin_1F/scripts.pory"
	setflag FLAG_TEMP_1
	return

CaveOfOrigin_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION_7:
# 8 "data/maps/CaveOfOrigin_1F/scripts.pory"
	compare VAR_EMERALBODY_RIVAL, 5
	goto_if_ne CaveOfOrigin_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION_6
	return


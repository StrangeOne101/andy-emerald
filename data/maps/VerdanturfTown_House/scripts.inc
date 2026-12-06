VerdanturfTown_House_MapScripts::
    map_script MAP_SCRIPT_ON_TRANSITION, VerdanturfTown_House_OnTransition
	.byte 0

VerdanturfTown_House_OnTransition::
     call TobyCommon
     call_if_set FLAG_TRAINER_TOBY_VERDANTURF_TOWN, TobyShow

VerdanturfTown_House_EventScript_Woman1::
	msgbox VerdanturfTown_House_Text_TrainersGatherAtPokemonLeague, MSGBOX_NPC
	end

VerdanturfTown_House_EventScript_Woman2::
	msgbox VerdanturfTown_House_Text_DefeatEliteFourInARow, MSGBOX_NPC
	end

VerdanturfTown_House_Text_TrainersGatherAtPokemonLeague:
	.string "We are lesbians.$"

VerdanturfTown_House_Text_DefeatEliteFourInARow:
	.string "Don't sit on the couch.$"

VerdanturfTown_House_EventScript_TobyTrigger::
    lock
    addobject LOCALID_VERDANTURF_TOWN_TOBY
    setspeaker SP_NAME_TOBY
    playse SE_PIN
    applymovement LOCALID_VERDANTURF_TOWN_TOBY, VerdanturfTown_House_EventScript_MovementToby
    waitmovement 0
    applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
    msgbox VerdanturfTown_House_Text_TobyIntro, MSGBOX_NPC
    trainerbattle_no_intro TRAINER_TOBY_VERDANTURF_TOWN, VerdanturfTown_House_Text_TobyDefeat
    setspeaker SP_NAME_TOBY
    msgbox VerdanturfTown_House_Text_TobyAfter, MSGBOX_NPC
    setvar VAR_TEMP_A, 1
    setspeaker 0
    giveitem ITEM_GACHA_TICKET_GREAT, 3
    release
    end

VerdanturfTown_House_EventScript_TobyTalk::
    lock
    setspeaker SP_NAME_TOBY
    msgbox VerdanturfTown_House_Text_TobyAfter, MSGBOX_NPC
    release
    end

VerdanturfTown_House_EventScript_MovementToby::
    reveal_trainer
    face_down
    emote_exclamation_mark
    delay_16
    step_end

VerdanturfTown_House_Text_TobyIntro::
    .string "I like watching. :)$"

VerdanturfTown_House_Text_TobyDefeat::
    .string "I got my own cuck chair. It's just\n"
    .string "invisible.$"

VerdanturfTown_House_Text_TobyAfter::
    .string "The reward this time around is…\n"
    .string "2 ULTRA GACHA TICKETS!\p"
    .string "I'm sure you know what these do by\n"
    .string "now. Enjoy!$"


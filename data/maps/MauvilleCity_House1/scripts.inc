MauvilleCity_House1_MapScripts::
    map_script MAP_SCRIPT_ON_TRANSITION, MauvilleCity_House1_OnTransition
	.byte 0

MauvilleCity_House1_OnTransition::
    call TobyCommon
    call_if_set FLAG_TRAINER_TOBY_MAUVILLE_CITY, TobyShow

MauvilleCity_House1_EventScript_RockSmashDude::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_ROCK_SMASH, MauvilleCity_House1_EventScript_ReceivedRockSmash
	msgbox MauvilleCity_House1_Text_ImRockSmashDudeTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_HM_ROCK_SMASH
	setflag FLAG_RECEIVED_HM_ROCK_SMASH
	setflag FLAG_HIDE_ROUTE_111_ROCK_SMASH_TIP_GUY
	msgbox MauvilleCity_House1_Text_ExplainRockSmash, MSGBOX_DEFAULT
	release
	end


MauvilleCity_House1_EventScript_ReceivedRockSmash::
	msgbox MauvilleCity_House1_Text_MonCanFlyOutOfSmashedRock, MSGBOX_DEFAULT
	release
	end

MauvilleCity_EventScript_TobyTrigger::
    lock
    addobject LOCALID_MAUVILLE_CITY_TOBY
    setspeaker SP_NAME_TOBY
    playse SE_PIN
    applymovement LOCALID_MAUVILLE_CITY_TOBY, MauvilleCity_EventScript_MovementToby
    waitmovement 0
    applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
    msgbox MauvilleCity_Text_TobyIntro, MSGBOX_NPC
    trainerbattle_no_intro TRAINER_TOBY_MAUVILLE_CITY, MauvilleCity_Text_TobyDefeat
    setspeaker SP_NAME_TOBY
    msgbox MauvilleCity_Text_TobyAfter, MSGBOX_NPC
    setvar VAR_TEMP_A, 1
    setspeaker 0
    giveitem ITEM_GACHA_TICKET_GREAT, 3
    release
    end

MauvilleCity_EventScript_TobyTalk::
    lock
    setspeaker SP_NAME_TOBY
    msgbox MauvilleCity_Text_TobyAfter, MSGBOX_NPC
    release
    end

MauvilleCity_EventScript_MovementToby::
    reveal_trainer
    face_down
    emote_exclamation_mark
    delay_16
    step_end

MauvilleCity_Text_TobyIntro::
    .string "Shazam! Did I take long to find this time?$"

MauvilleCity_Text_TobyDefeat::
    .string "NOOOOO!!!! CHICKEN JOCKEY!!!!$"

MauvilleCity_Text_TobyAfter::
    .string "The reward this time around is…\n"
    .string "3 GREAT GACHA TICKETS!\p"
    .string "If you don't know what these are for\n"
    .string "yet, don't worry. They will be useful\l"
    .string "VERY soon!$"

MauvilleCity_House1_Text_ImRockSmashDudeTakeThis:
	.string "Woohoo!\p"
	.string "I hear people call me the ROCK SMASH\n"
	.string "GUY, but I find that sort of degrading.\p"
	.string "I think I deserve a bit more respect,\n"
	.string "like maybe the ROCK SMASH DUDE.\p"
	.string "Woohoo!\p"
	.string "Anyways, your POKéMON look pretty\n"
	.string "strong.\p"
	.string "I like that!\n"
	.string "Here, take this HIDDEN MACHINE!$"

MauvilleCity_House1_Text_ExplainRockSmash:
	.string "That HM contains ROCK SMASH.\p"
	.string "If you come across large boulders\n"
	.string "that block your path…\p"
	.string "Well, use that HM move and smash\n"
	.string "them right out of your way!\p"
	.string "Yes, sir! Smash rocks aside, I say!\n"
	.string "Woohoo!$"

MauvilleCity_House1_Text_MonCanFlyOutOfSmashedRock:
	.string "Oh, yes, if you smash a rock, a POKéMON\n"
	.string "could come flying out of hiding.\p"
	.string "Woohoo!$"


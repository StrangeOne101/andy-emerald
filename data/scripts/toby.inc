TobyProgress_Text_True::
    .string "{COLOR GREEN}{CIRCLE_HOLLOW}{COLOR DARK_GRAY}$"
TobyProgress_Text_False::
    .string "{COLOR RED}{BIG_MULT_X}{COLOR DARK_GRAY}$"

TobyProgress_Common_LoadTrue1::
    bufferstring STR_VAR_1, TobyProgress_Text_True
    setflag FLAG_TEMP_2
    goto TobyProgress_Common_LoadReturn
    end
TobyProgress_Common_LoadFalse1::
    bufferstring STR_VAR_1, TobyProgress_Text_False
    setflag FLAG_TEMP_2
    goto TobyProgress_Common_LoadReturn
    end
TobyProgress_Common_LoadTrue2::
    bufferstring STR_VAR_2, TobyProgress_Text_True
    clearflag FLAG_TEMP_2
    goto TobyProgress_Common_LoadReturn
    end
TobyProgress_Common_LoadFalse2::
    bufferstring STR_VAR_2, TobyProgress_Text_False
    clearflag FLAG_TEMP_2
    goto TobyProgress_Common_LoadReturn
    end

TobyProgress_Common_LoadTrue::
    goto_if_unset FLAG_TEMP_2, TobyProgress_Common_LoadTrue1
    goto TobyProgress_Common_LoadTrue2
    end

TobyProgress_Common_LoadFalse::
    goto_if_unset FLAG_TEMP_2, TobyProgress_Common_LoadFalse1
    goto TobyProgress_Common_LoadFalse2
    end

TobyProgress_Common_LoadReturn:
    return
    end

TobyProgress_List::
    setflag FLAG_TEMP_2
    call_if_set FLAG_TRAINER_TOBY_ROUTE_101, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_ROUTE_101, TobyProgress_Common_LoadFalse
    message TobyProgress_Text_List1
    waitbuttonpress
    call_if_set FLAG_TRAINER_TOBY_ODALE_TOWN, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_ODALE_TOWN, TobyProgress_Common_LoadFalse
    call_if_set FLAG_TRAINER_TOBY_ROUTE_102, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_ROUTE_102, TobyProgress_Common_LoadFalse
    message TobyProgress_Text_List2
    waitbuttonpress
    call_if_set FLAG_TRAINER_TOBY_PETALBURG_CITY, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_PETALBURG_CITY, TobyProgress_Common_LoadFalse
    call_if_set FLAG_TRAINER_TOBY_ROUTE_104, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_ROUTE_104, TobyProgress_Common_LoadFalse
    message TobyProgress_Text_List3
    waitbuttonpress
    call_if_set FLAG_TRAINER_TOBY_PETALBURG_WOODS, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_PETALBURG_WOODS, TobyProgress_Common_LoadFalse
    call_if_set FLAG_TRAINER_TOBY_RUSTBORO_CITY, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_RUSTBORO_CITY, TobyProgress_Common_LoadFalse
    message TobyProgress_Text_List4
    waitbuttonpress
    call_if_set FLAG_TRAINER_TOBY_ROUTE_115, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_ROUTE_115, TobyProgress_Common_LoadFalse
    call_if_set FLAG_TRAINER_TOBY_ROUTE_116, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_ROUTE_116, TobyProgress_Common_LoadFalse
    message TobyProgress_Text_List5
    waitbuttonpress
    call_if_set FLAG_TRAINER_TOBY_RUSTBORO_TUNNEL, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_RUSTBORO_TUNNEL, TobyProgress_Common_LoadFalse
    call_if_set FLAG_TRAINER_TOBY_DEWFORD, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_DEWFORD, TobyProgress_Common_LoadFalse
    message TobyProgress_Text_List6
    waitbuttonpress
    call_if_set FLAG_TRAINER_TOBY_SLATEPORT_CITY, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_SLATEPORT_CITY, TobyProgress_Common_LoadFalse
    call_if_set FLAG_TRAINER_TOBY_ROUTE_110, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_ROUTE_110, TobyProgress_Common_LoadFalse
    message TobyProgress_Text_List7
    waitbuttonpress
    call_if_set FLAG_TRAINER_TOBY_ROUTE_103, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_ROUTE_103, TobyProgress_Common_LoadFalse
    call_if_set FLAG_TRAINER_TOBY_MAUVILLE_CITY, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_MAUVILLE_CITY, TobyProgress_Common_LoadFalse
    message TobyProgress_Text_List8
    waitbuttonpress
    call_if_set FLAG_TRAINER_TOBY_ROUTE_117, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_ROUTE_117, TobyProgress_Common_LoadFalse
    call_if_set FLAG_TRAINER_TOBY_VERDANTURF_TOWN, TobyProgress_Common_LoadTrue
    call_if_unset FLAG_TRAINER_TOBY_VERDANTURF_TOWN, TobyProgress_Common_LoadFalse
    message TobyProgress_Text_List9
    waitbuttonpress
    goto_if_set FLAG_TEMP_E, TobyProgressEnd
    msgbox TobyProgress_Text_List10, MSGBOX_DEFAULT
TobyProgressEnd:
    closemessage
    clearflag FLAG_TEMP_2
    end

TobyCommon::
    setflag FLAG_HIDE_LITTLEROOT_TOWN_FAT_MAN
    end

TobyShow::
    setvar VAR_TEMP_A, 1
    clearflag FLAG_HIDE_LITTLEROOT_TOWN_FAT_MAN
    end

TobyProgress_Text_List1::
    .string "LIST OF TOBYS FOUND\n"
    .string "ROUTE 101 {STR_VAR_2}$"

TobyProgress_Text_List2::
    .string "ODALE TOWN {STR_VAR_1}\n"
    .string "ROUTE 102 {STR_VAR_2}$"

TobyProgress_Text_List3::
    .string "PETALBURG CITY {STR_VAR_1}\n"
    .string "ROUTE 104 {STR_VAR_2}$"
TobyProgress_Text_List4::
    .string "PETALBURG WOODS {STR_VAR_1}\n"
    .string "RUSTBORO CITY {STR_VAR_2}$"
TobyProgress_Text_List5::
    .string "ROUTE 115 {STR_VAR_1}\n"
    .string "ROUTE 116 {STR_VAR_2}$"
TobyProgress_Text_List6::
    .string "RUSTURF TUNNEL {STR_VAR_1}\n"
    .string "DEWFORD TOWN {STR_VAR_2}\n$"
TobyProgress_Text_List7::
    .string "SLATEPORT CITY {STR_VAR_1}\n"
    .string "ROUTE 110 {STR_VAR_2}$"
TobyProgress_Text_List8::
    .string "ROUTE 103 {STR_VAR_1}\n"
    .string "MAUVILLE CITY {STR_VAR_2}$"
TobyProgress_Text_List9::
    .string "ROUTE 117 {STR_VAR_1}\n"
    .string "BITCH BOY TOWN {STR_VAR_2}$"
TobyProgress_Text_List10::
    .string "(The remaining pages are\n"
    .string "blank)$"

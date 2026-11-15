// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 lbl_803DD228[];
extern s32 lbl_8056EBC0;

void fn_8000B590(void) {
    s32 v = lbl_8056EBC0;
    lbl_803DD228[0x680 / 4] = v;
    lbl_803DD228[0x69C / 4] = v;
    lbl_803DD228[0x6B8 / 4] = v;
    lbl_803DD228[0x6D4 / 4] = v;
    lbl_803DD228[0x728 / 4] = v;
    lbl_803DD228[0x744 / 4] = v;
    lbl_803DD228[0x798 / 4] = v;
    lbl_803DD228[0x7B4 / 4] = v;
    lbl_803DD228[0x7EC / 4] = v;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3084)(void) = (void (*)(void))fn_8000B590;
#pragma force_active reset

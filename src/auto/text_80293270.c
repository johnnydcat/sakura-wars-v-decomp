// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_80293270(void) {
    extern s32 lbl_80570148;
    lbl_80570148 = 0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B319C)(void) = (void (*)(void))fn_80293270;
#pragma force_active reset

#pragma push
#pragma cplusplus off
s32 lbl_80570148 = 0;
#pragma pop

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_8032B2B0(void) {
    extern s32 lbl_804E73C0[];
    lbl_804E73C0[0] = 0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31D4)(void) = (void (*)(void))fn_8032B2B0;
#pragma force_active reset

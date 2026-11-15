// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_802B2310(void) {
    extern s32 lbl_805701E8;
    lbl_805701E8 = 0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31BC)(void) = (void (*)(void))fn_802B2310;
#pragma force_active reset

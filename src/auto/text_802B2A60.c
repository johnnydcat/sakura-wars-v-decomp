// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_802B2A60(void) {
    extern M2C_UNK lbl_805701F0;
    extern M2C_UNK *lbl_805701F8;
    lbl_805701F8 = &lbl_805701F0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31C4)(void) = (void (*)(void))fn_802B2A60;
#pragma force_active reset

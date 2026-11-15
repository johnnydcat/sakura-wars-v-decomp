// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_802B02D0(void) {
    extern M2C_UNK lbl_80570178;
    extern M2C_UNK *lbl_805701E0;
    lbl_805701E0 = &lbl_80570178;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31B8)(void) = (void (*)(void))fn_802B02D0;
#pragma force_active reset

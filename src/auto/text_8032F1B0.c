// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_8032F1B0(void) {
    extern void *lbl_804E73D8[4];
    extern M2C_UNK lbl_804E73C0[4];

    lbl_804E73D8[0] = lbl_804E73C0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31E0)(void) = (void (*)(void))fn_8032F1B0;
#pragma force_active reset

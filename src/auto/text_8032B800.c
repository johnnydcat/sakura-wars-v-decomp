// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_8032B800(void) {
    extern void *lbl_804E73C8[4];
    extern M2C_UNK lbl_804E73C0[4];

    lbl_804E73C8[0] = lbl_804E73C0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31D8)(void) = (void (*)(void))fn_8032B800;
#pragma force_active reset

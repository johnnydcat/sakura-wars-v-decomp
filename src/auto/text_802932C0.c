// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_802932C0(void) {
    extern M2C_UNK lbl_80570148;
    extern M2C_UNK *lbl_80570150;
    lbl_80570150 = &lbl_80570148;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31A0)(void) = (void (*)(void))fn_802932C0;
#pragma force_active reset

#pragma push
#pragma cplusplus off
M2C_UNK *lbl_80570150 = 0;
#pragma pop

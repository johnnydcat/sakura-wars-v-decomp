// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_802B2E50(void) {
    extern M2C_UNK typeInfo__Q34nw4r2ut13DvdFileStream;
    extern M2C_UNK *lbl_80570200;
    lbl_80570200 = &typeInfo__Q34nw4r2ut13DvdFileStream;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31C8)(void) = (void (*)(void))fn_802B2E50;
#pragma force_active reset

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_802B2420(void) {
    extern M2C_UNK lbl_805701E8;
    extern M2C_UNK *typeInfo__Q34nw4r2ut10FileStream;
    typeInfo__Q34nw4r2ut10FileStream = &lbl_805701E8;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31C0)(void) = (void (*)(void))fn_802B2420;
#pragma force_active reset

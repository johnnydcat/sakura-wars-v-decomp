// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

/* nw4r::snd::detail::BasicSound::typeInfo (its constructor below is this file's static initialiser) */
s32 lbl_80570178;

void fn_80299FC0(void) {
    lbl_80570178 = 0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31A8)(void) = (void (*)(void))fn_80299FC0;
#pragma force_active reset

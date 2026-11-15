// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_802A7AD0(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_802AC5A0(void *);
    M2C_UNK fn_802AC5C0();
    extern u8 lbl_8048C840[16];
    extern u8 lbl_8048C850[816];
    fn_802AC5A0(lbl_8048C850);
    __register_global_object(lbl_8048C850, fn_802AC5C0, lbl_8048C840);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31B0)(void) = fn_802A7AD0;
#pragma force_active reset

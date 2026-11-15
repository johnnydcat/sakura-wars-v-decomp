// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_80337B20(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_80331CA0(void *);
    M2C_UNK fn_80332200(void *);
    M2C_UNK fn_80331CB0();
    M2C_UNK fn_80332210();
    extern u8 lbl_804E73F8[];
    extern u8 lbl_804E7404[];
    extern u8 lbl_804E7414[];
    extern u8 lbl_804E741C[];
    extern s8 lbl_804E7420[];
    extern s8 lbl_804E7421[];
    if (lbl_804E7420[0] == 0) {
        fn_80331CA0(lbl_804E7414);
        __register_global_object(lbl_804E7414, fn_80331CB0, lbl_804E73F8);
        lbl_804E7420[0] = 1;
    }
    if (lbl_804E7421[0] == 0) {
        fn_80332200(lbl_804E741C);
        __register_global_object(lbl_804E741C, fn_80332210, lbl_804E7404);
        lbl_804E7421[0] = 1;
    }
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31E4)(void) = fn_80337B20;
#pragma force_active reset

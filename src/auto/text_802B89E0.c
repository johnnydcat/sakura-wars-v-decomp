// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_802B89E0(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_802B1990(void *);
    M2C_UNK fn_802B1E40(void *);
    M2C_UNK fn_802B19A0();
    M2C_UNK fn_802B1E50();
    extern u8 lbl_804A65D0[12];
    extern u8 lbl_804A65DC[12];
    extern u8 lbl_8057021C[4];
    extern u8 lbl_80570224[4];
    extern s8 lbl_80570228;
    extern s8 lbl_80570229;
    if (lbl_80570228 == 0) {
        fn_802B1990(lbl_8057021C);
        __register_global_object(lbl_8057021C, fn_802B19A0, lbl_804A65D0);
        lbl_80570228 = 1;
    }
    if (lbl_80570229 == 0) {
        fn_802B1E40(lbl_80570224);
        __register_global_object(lbl_80570224, fn_802B1E50, lbl_804A65DC);
        lbl_80570229 = 1;
    }
}
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31CC)(void) = fn_802B89E0;
#pragma force_active reset

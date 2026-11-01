// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_80325100(void);
__declspec(section ".ctors") void (*lbl_803B31D0)(void) = fn_80325100;

void fn_80325100(void) {
    extern void *lbl_804E7388[4];
    extern M2C_UNK lbl_804E73C0[4];

    lbl_804E7388[0] = lbl_804E73C0;
}

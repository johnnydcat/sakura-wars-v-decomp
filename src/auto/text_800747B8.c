/* Functions from 0x800747B8 to 0x800750F8, found by decomp-toolkit. */
#include "common.h"

void fn_800748D8(void *arg0, f32 farg0) {
    extern f32 lbl_80571860;
    extern f32 lbl_80571864;
    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 > lbl_80571864) {
        var_f1 = lbl_80571864;
    }
    if (var_f1 < lbl_80571860) {
        var_f1 = lbl_80571860;
    }
    M2C_FIELD(arg0, f32 *, 0xA0) = var_f1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
}

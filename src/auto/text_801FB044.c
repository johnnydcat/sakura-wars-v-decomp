/* Functions from 0x801FB044 to 0x801FE4FC, found by decomp-toolkit. */
#include "common.h"

s32 fn_801FB870(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0xAC) & (1 << arg1);
}

void fn_801FCCD0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
}

void fn_801FCEDC(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0xB0) = farg0;
    M2C_FIELD(arg0, f32 *, 0xB4) = farg1;
    M2C_FIELD(arg0, f32 *, 0xB8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xBC) = farg3;
}


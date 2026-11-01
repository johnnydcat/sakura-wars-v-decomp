/* Functions from 0x80080D2C to 0x80081BB4, found by decomp-toolkit. */
#include "common.h"

s32 fn_800810A8(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x18) < (M2C_FIELD(arg0, f32 *, 0xC) + (M2C_FIELD(arg0, f32 *, 4) + M2C_FIELD(arg0, f32 *, 8)));
}

void fn_800813E4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
}

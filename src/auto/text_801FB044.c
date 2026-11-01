/* Functions from 0x801FB044 to 0x801FE4FC, found by decomp-toolkit. */
#include "common.h"

s32 fn_801FB870(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0xAC) & (1 << arg1);
}

void fn_801FCCD0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
}

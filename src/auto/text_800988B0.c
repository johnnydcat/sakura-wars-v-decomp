/* Functions from 0x800988B0 to 0x80098DB0, found by decomp-toolkit. */
#include "common.h"

s32 fn_80098B40(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x134) = (s32) (M2C_FIELD(arg0, s32 *, 0x134) & 0xFFFFEFFF);
    return 0;
}

s32 fn_80098DA8(s32 arg0) {
    return arg0 + 0x1C;
}

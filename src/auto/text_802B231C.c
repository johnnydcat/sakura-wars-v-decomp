/* Functions from 0x802B231C to 0x802B2420, found by decomp-toolkit. */
#include "common.h"

static inline s64 clamp64(s64 value, s64 min, s64 max) {
    if (value > max) {
        return max;
    }
    if (value < min) {
        return min;
    }
    return value;
}

s32 fn_802B2320(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        u32 size = M2C_FIELD(arg0, u32 *, 0);
        u32 pos = M2C_FIELD(arg0, u32 *, 4) + arg1;
        s64 p = pos;
        s64 s = size;
        M2C_FIELD(arg0, u32 *, 4) = (p > s) ? s : ((p < 0) ? 0 : p);
    }
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_802B2390(void *arg0, s32 arg1, u32 arg2) {
    switch (arg2) {
    case 0:
        M2C_FIELD(arg0, s32 *, 4) = 0;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0);
        break;
    }
    if (arg1 != 0) {
        u32 size = M2C_FIELD(arg0, u32 *, 0);
        u32 pos = M2C_FIELD(arg0, u32 *, 4) + arg1;
        s64 p = pos;
        s64 s = size;
        M2C_FIELD(arg0, u32 *, 4) = (p > s) ? s : ((p < 0) ? 0 : p);
    }
}


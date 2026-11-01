/* Functions from 0x8009802C to 0x80098794, found by decomp-toolkit. */
#include "common.h"

s32 fn_80098594(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x1C);
    return M2C_FIELD(temp_r3, f32 *, 0x118) == M2C_FIELD(temp_r3, f32 *, 0x124);
}

s32 fn_800985B0(void *arg0, void *arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), f32 *, 0x124) = (f32) M2C_FIELD(arg1, f32 *, 8);
    return 0;
}

void fn_80098704(u32 *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x80000000) {
        arg0[1] = arg0[1] | 0x80000000;
    } else {
        arg0[1] = arg0[1] & 0x7FFFFFFF;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x20000000) {
        arg0[1] = arg0[1] | 0x20000000;
    } else {
        arg0[1] = arg0[1] & 0xDFFFFFFF;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x40000000) {
        arg0[1] = arg0[1] | 0x40000000;
        return;
    }
    arg0[1] = arg0[1] & 0xBFFFFFFF;
}

s32 fn_8009878C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

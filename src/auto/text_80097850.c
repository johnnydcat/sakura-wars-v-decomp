/* Functions from 0x80097850 to 0x80097F10, found by decomp-toolkit. */
#include "common.h"

s32 fn_80097AA4(void *arg0, void *arg1) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r5 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r5, f32 *, 0x114) = (f32) M2C_FIELD(arg1, f32 *, 8);
    return 1;
}

s32 fn_80097D28(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

s32 fn_80097D30(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

s32 fn_80097F08(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}


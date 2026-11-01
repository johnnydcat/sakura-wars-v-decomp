/* Functions from 0x8021213C to 0x802131C4, found by decomp-toolkit. */
#include "common.h"

void fn_80212768(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8021213C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x3C);
    if (temp_r3 != 0) {
        fn_8021213C(temp_r3, arg0);
    }
}

void fn_80212DBC(void *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_r0 != -1) {
        fn_80011CA0(temp_r0);
        M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
}

s32 fn_80212E2C(void) {
    return 0;
}

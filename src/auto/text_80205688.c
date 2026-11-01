/* Functions from 0x80205688 to 0x80209288, found by decomp-toolkit. */
#include "common.h"

void fn_802061C0(void *arg0) {
    M2C_UNK fn_80096C94(s32);
    fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 0x38), s32 *, 0x1C));
}

void fn_8020640C(void *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (temp_r0 != -1) {
        fn_80011CA0(temp_r0);
        M2C_FIELD(arg0, s32 *, 0xC8) = -1;
    }
}

void fn_80206C74(void *arg0) {
    M2C_UNK fn_8020596C(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8020596C(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80209200(void *arg0, s32 arg1) {
    M2C_UNK fn_802063A0();
    fn_802063A0();
    M2C_FIELD(arg0, s32 *, 0x10C) = arg1;
}

s32 fn_8020923C(void) {
    void *fn_80095D1C(M2C_UNK);
    void *temp_r3;
    void *temp_r3_2;

    temp_r3_2 = fn_80095D1C(0x1000);
    if (temp_r3_2 == NULL) {
        return 0;
    }
    temp_r3 = M2C_FIELD(temp_r3_2, void **, 0xB4);
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 0x37C);
    }
    return 0;
}


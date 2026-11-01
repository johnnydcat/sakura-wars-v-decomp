/* Functions from 0x801D1C10 to 0x801D25BC, found by decomp-toolkit. */
#include "common.h"

void *fn_801D1C68(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D1CF8();
    extern M2C_UNK lbl_80407608[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80407608;
        fn_801D1CF8(arg0, lbl_80407608);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D1ED0(void *arg0) {
    M2C_UNK fn_80095D1C(M2C_UNK);
    s32 fn_802065C0();
    void *temp_r3;
    void *temp_r3_2;

    if ((void *) M2C_FIELD(arg0, void **, 0x98) != NULL) {
        fn_80095D1C(0x1000);
        if (fn_802065C0() != 0) {
            temp_r3 = M2C_FIELD(arg0, void **, 0x98);
            M2C_FIELD(temp_r3, s32 *, 0xF0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xF0) & 0xFFFF7FFF);
            return;
        }
        temp_r3_2 = M2C_FIELD(arg0, void **, 0x98);
        M2C_FIELD(temp_r3_2, s32 *, 0xF0) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 0xF0) | 0x8000);
    }
}

void fn_801D1FD8(void *arg0) {
    void fn_801D1CF8(void);
    void fn_801D1CD4(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D1CF8();
    fn_801D1CD4(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}


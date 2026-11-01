/* Functions from 0x80070DA4 to 0x800746D4, found by decomp-toolkit. */
#include "common.h"

void *fn_80070DF8(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80070E88();
    extern M2C_UNK lbl_803E7F80[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E7F80;
        fn_80070E88(arg0, lbl_803E7F80);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80070E64(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
}

void fn_800711B0(s32 *arg0) {
    *arg0 = 0;
}

s32 fn_800711FC(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x9C);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_r5 >= temp_r4) {
        return temp_r5 - temp_r4;
    }
    return temp_r5 + (M2C_FIELD(arg0, s32 *, 0x98) - temp_r4);
}

void *fn_800719DC(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *obj;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            obj = M2C_FIELD(arg0, void **, 0);
            if (obj != NULL) {
                if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80071CA8(void) {

}

void fn_80071CAC(s32 arg0) {
    M2C_UNK fn_800B6C20(s32);
    fn_800B6C20(arg0 + 0x138);
}

void fn_800735AC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

void fn_800737B8(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 4) = farg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void fn_80073DD0(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80073DFC(void *arg0) {
    void fn_80071974(void);
    void fn_80071880(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80071974();
    fn_80071880(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80073FFC(s32 *arg0) {
    *arg0 = 0;
}


/* Functions from 0x80156ED0 to 0x80157B44, found by decomp-toolkit. */
#include "common.h"

void fn_80156ED0(s32 arg0) {
    M2C_UNK fn_8015598C(s32);
    fn_8015598C(arg0 - 0x34);
}

void *fn_8015709C(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801570F4(void *arg0) {
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u8 lbl_803C0310[];
    void *obj;
    void (*fn)(void *);

    fn_8000ECA8(lbl_803C0310 + 0x25, lbl_803C0310);
    obj = M2C_FIELD(arg0, void **, 0x224);
    if (obj != NULL) {
        fn = (void (*)(void *)) M2C_FIELD(obj, void ***, 0x10);
        fn = (void (*)(void *)) M2C_FIELD((void *) fn, void **, 0x34);
        fn(obj);
        M2C_FIELD(arg0, void **, 0x224) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000;
}

void fn_80157830(void *arg0) {
    M2C_UNK fn_8014B5B4();
    s32 flag;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x4C) - 2) <= 8) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    fn_8014B5B4();
}


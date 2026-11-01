/* Functions from 0x8014B3A8 to 0x80153660, found by decomp-toolkit. */
#include "common.h"

void fn_8014B3A8(s32 arg0) {
    M2C_UNK fn_8014B2C0(s32);
    fn_8014B2C0(arg0 - 0x34);
}

void fn_8014B3B0(s32 arg0) {
    M2C_UNK fn_8014A114(s32);
    fn_8014A114(arg0 - 0x34);
}

void fn_8014C318(s32 arg0) {
    M2C_UNK fn_8014B4FC(s32);
    fn_8014B4FC(arg0 - 0x34);
}

M2C_UNK fn_8014C410(arg0, arg1)
void *arg0;
s32 arg1;
{
    M2C_UNK fn_8014B4FC();
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8014D420(void *arg0) {
    M2C_UNK fn_8014B6A0(void *);
    s32 temp;
    s32 flag;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    temp = M2C_FIELD(arg0, u32 *, 0x4C);
    flag = 0;
    if ((u32) (temp - 1) <= 0xE) {
        flag = 1;
    }
    if (flag) {
        fn_8014B6A0(arg0);
    }
}

s32 fn_8014E7C0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    switch (temp_r0) {                              /* irregular */
    case 0:
        return 0x10;
    case 1:
        return 0xA;
    default:
        return 0x10;
    }
}

#pragma dont_inline on
void fn_8014E9F8(s32 arg0) {
    M2C_UNK fn_8014C410(s32);
    fn_8014C410(arg0 - 0x34);
}
#pragma dont_inline off

void fn_8014EA00(s32 arg0) {
    M2C_UNK fn_8014C4BC(s32);
    fn_8014C4BC(arg0 - 0x34);
}

M2C_UNK fn_8014EAC8(arg0, arg1)
void *arg0;
s32 arg1;
{
    M2C_UNK fn_8015D730();
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8015D730(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8014EDA0(void) {

}

void fn_8014EDA4(void) {

}

#pragma dont_inline on
void fn_8014EDA8(s32 arg0) {
    M2C_UNK fn_8014EAC8(s32);
    fn_8014EAC8(arg0 - 0x34);
}
#pragma dont_inline off

void *fn_8014F2FC(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC();
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80153518(void) {

}

s32 fn_80153604(s32 arg0, void *arg1) {
    s32 fn_8019F8C0(s32);
    extern void *lbl_8056FF68;
    if ((s32) M2C_FIELD(arg1, s32 *, 0x94) != 1) {
        return 0;
    }
    if ((fn_8019F8C0(arg0 + 0x34) > 0x14) && ((s32) M2C_FIELD(lbl_8056FF68, s32 *, 0x30) == 7)) {
        return 1;
    }
    return 0;
}


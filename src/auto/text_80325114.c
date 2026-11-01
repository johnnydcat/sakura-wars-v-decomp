/* Functions from 0x80325114 to 0x8032B2B0, found by decomp-toolkit. */
#include "common.h"

void fn_803251F0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 1) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void *fn_80326030(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

void fn_80327390(s32 *arg0) {
    *arg0 = -1;
}

s32 fn_80328C80(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x58) + (((u32) M2C_FIELD(arg0, u32 *, 0x4C) >> 0x17U) & 0x1E0);
}

void fn_8032A120(s32 arg0, s32 arg1) {
    s32 sp8;

    sp8 = arg0 + 0x1C;
    fn_803311B0(arg0 + 0x18, &sp8, arg1);
}

void fn_8032A160(s32 arg0) {
    fn_80324BC0(arg0 + 0x18);
}

void fn_8032A650(s32 *arg0) {
    *arg0 = -1;
}

void fn_8032A660(void) {

}

void fn_8032A690(void) {

}

void fn_8032A6C0(void) {

}

s32 fn_8032A6D0(void) {
    return 0xFF;
}

void fn_8032A6E0(void) {

}

void fn_8032AF30(s32 arg0, s32 arg1) {
    s32 sp8;

    sp8 = arg0 + 0x20;
    fn_803311B0(arg0 + 0x1C, &sp8, arg1);
}

s32 fn_8032B2A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}


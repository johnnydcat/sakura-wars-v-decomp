/* Functions from 0x8032B2C0 to 0x8032B800, found by decomp-toolkit. */
#include "common.h"

typedef struct Color8032B2C0 {
    u8 c[4];
} Color8032B2C0;

typedef struct Vtbl8032B2C0 {
    u8 pad0[0x68];
    void (*fn68)(void *, s32 *);
} Vtbl8032B2C0;

typedef struct Base8032B2C0 {
    Vtbl8032B2C0 *vt;
} Base8032B2C0;

typedef struct Obj8032B2C0 {
    u8 pad0[0xD4];
    Color8032B2C0 colors[1];
} Obj8032B2C0;

void fn_8032B4C0(void ***arg0, s32 arg1) {
    M2C_UNK fn_80325E70(s32 *, s32, s32);
    s32 sp8[8];

    fn_80325E70(sp8, arg1, 0);
    ((void (*)(void ***, s32 *))(*arg0)[0x1A])(arg0, sp8);
}

void fn_8032B680(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0xD4);
}

void fn_8032B6A0(s32 arg0, s32 arg1, void *arg2) {
    void *temp_r4;

    temp_r4 = (void *)(arg0 + (arg1 * 4));
    M2C_FIELD(temp_r4, u8 *, 0xD4) = M2C_FIELD(arg2, u8 *, 0);
    M2C_FIELD(temp_r4, u8 *, 0xD5) = M2C_FIELD(arg2, u8 *, 1);
    M2C_FIELD(temp_r4, u8 *, 0xD6) = M2C_FIELD(arg2, u8 *, 2);
    M2C_FIELD(temp_r4, u8 *, 0xD7) = M2C_FIELD(arg2, u8 *, 3);
}

u8 fn_8032B6D0(Obj8032B2C0 *arg0, u32 arg1) {
    return arg0->colors[arg1 >> 2].c[arg1 & 3];
}

void fn_8032B6F0(void *arg0, u32 arg1, u8 arg2) {
    ((u8 *)((s32 *)((u8 *)arg0 + 0xD4) + (arg1 >> 2)))[arg1 & 3] = arg2;
}

void *fn_8032B7F0(void) {
    extern u8 lbl_804E73C8[720];

    return &lbl_804E73C8;
}


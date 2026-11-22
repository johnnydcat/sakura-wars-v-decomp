/* Functions from 0x80360E08 to 0x80361024, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

volatile u32 __IPCRegs[8] : 0xCD000000;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

void fn_80360E08(void) {
    M2C_UNK fn_8039F204();
    fn_8039F204();
}

void fn_80360E0C(void) {
    M2C_UNK fn_8039F210();
    fn_8039F210();
}

void fn_80360E10(void) {
    M2C_UNK fn_8039F21C();
    fn_8039F21C();
}

void fn_80360E14(void) {
    M2C_UNK fn_8039F224();
    fn_8039F224();
}

void fn_80360E18(void) {
    M2C_UNK fn_8039F234();
    fn_8039F234();
}

void fn_80360E1C(f32 farg0, f32 farg1) {
    extern f32 lbl_8057098C;
    extern f32 lbl_80570990;
    lbl_8057098C = farg0;
    lbl_80570990 = farg1;
}

void fn_80360E28(f32 *arg0, f32 *arg1) {
    extern f32 lbl_8057098C;
    extern f32 lbl_80570990;

    *arg0 = lbl_8057098C;
    *arg1 = lbl_80570990;
}

s32 fn_80360E3C(void) {
    extern s32 lbl_80570980;
    s32 fn_80372F34(s32);
    s32 fn_8039F22C(void);
    s32 *node;

    node = (s32 *)fn_80372F34(0x10);
    if (node == NULL) {
        fn_8036A57C(3, 0x54);
        return 0;
    }
    node[0] = lbl_80570980;
    node[1] = fn_8039F22C();
    lbl_80570980 = (s32)node;
    return 1;
}

s32 fn_80360EA0(void) {
    extern s32 lbl_80570980;
    M2C_UNK fn_8039F224();
    s32 *node;

    node = (s32 *)lbl_80570980;
    if (node == NULL) {
        fn_8036A57C(3, 0x55);
        return 0;
    }
    lbl_80570980 = node[0];
    fn_8039F224(node[1]);
    return 1;
}

s32 fn_80360EF0(void) {
    extern s32 lbl_80570980;
    s32 result = 1;

    if (lbl_80570980 != 0) {
        fn_8036A57C(3, 0x56);
        result = 0;
    }
    return result;
}

void fn_80360F2C(void) {
    extern s32 lbl_80570980;
    lbl_80570980 = 0;
}

#pragma dont_inline on

void fn_80360F38(void) {
    M2C_UNK fn_80360EF0();
    f32 fn_80372FDC();
    f32 fn_80372FEC();
    M2C_UNK fn_8039C9B0();
    M2C_UNK fn_8039CC90(f32, f32, f32, f32);
    M2C_UNK fn_8039CCAC(f32);
    M2C_UNK fn_8039CCBC(f32);
    M2C_UNK fn_8039CD70(f32, f32, f32, f32);
    M2C_UNK fn_8039F200();
    extern f32 lbl_80570984;
    extern f32 lbl_80570988;
    extern f32 lbl_8057098C;
    extern f32 lbl_80570990;

    f32 temp;

    fn_80360EF0();
    fn_8039CCAC(-1.0f);
    fn_8039CCBC(-65536.0f);
    fn_8039CC90(0.0f, 0.0f, fn_80372FDC() - 1.0f, fn_80372FEC() - 1.0f);
    fn_8039CD70(lbl_80570984, lbl_80570988, lbl_8057098C, lbl_80570990);
    fn_8039C9B0();
    fn_8039F200();
}

s32 fn_80360FBC(void) {
    M2C_UNK fn_8039F0B8();
    extern f32 lbl_80570984;
    extern f32 lbl_80570988;
    extern f32 lbl_8057098C;
    extern f32 lbl_80570990;

    fn_8039F0B8();
    lbl_80570984 = 0.0f;
    lbl_80570988 = 0.0f;
    lbl_8057098C = 1.0f;
    lbl_80570990 = 1.0f;
    return 1;
}

s32 fn_80360FF8(void) {
    M2C_UNK fn_8039F0EC();
    fn_8039F0EC();
    return 1;
}

void fn_8036101C(s32 arg0, s32 arg1) {
    void fn_80373B24();

    fn_80373B24(arg0, 1);
}

#pragma force_active on
s32 lbl_80570980 = 0;  /* 0x80570980 */
f32 lbl_80570984 = 0;  /* 0x80570984 */
f32 lbl_80570988 = 0;  /* 0x80570988 */
f32 lbl_8057098C = 0;  /* 0x8057098C */
f32 lbl_80570990 = 0;  /* 0x80570990 */

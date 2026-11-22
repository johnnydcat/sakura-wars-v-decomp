/* Functions from 0x80387FCC to 0x80388290, a part of text_80387FCC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* .rodata 0x803DB500-0x803DB588 of fn_803942C4's file */

#include "stdarg.h"

/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lightDeollow) */

s32 fn_80387FCC(void *arg0, u8 *arg1) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    void fn_8039EBFC();
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_80382D68(s32, s32);
    u8 *var_r31;
    u32 type;
    f32 a;
    f32 aa;
    f32 bb;
    f32 b;

    fn_8039EBF0((M2C_UNK) arg0, 0x50);
    M2C_FIELD(arg0, void **, 0x50) = NULL;
    if (fn_8039B1D0((s32 *) arg1) == 0x484C4954) {
        var_r31 = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *) var_r31) == 0x4B464C49) {
            fn_8039EBFC(arg0, fn_8039B1D8(var_r31), 0x50);
            type = M2C_FIELD(arg0, u32 *, 0xC) & 0xFF;
            if (type == 1) {
                M2C_FIELD(arg0, f32 *, 0) = -M2C_FIELD(arg0, f32 *, 0);
                M2C_FIELD(arg0, f32 *, 4) = -M2C_FIELD(arg0, f32 *, 4);
                M2C_FIELD(arg0, f32 *, 8) = -M2C_FIELD(arg0, f32 *, 8);
            } else if (type == 2 || type == 0x12) {
                a = M2C_FIELD(arg0, f32 *, 0x20);
                b = M2C_FIELD(arg0, f32 *, 0x24);
                aa = a * a;
                bb = b * b;
                M2C_FIELD(arg0, f32 *, 0x28) = aa;
                M2C_FIELD(arg0, f32 *, 0x20) = 1.0f / a;
                M2C_FIELD(arg0, f32 *, 0x24) = 1.0f / b;
                M2C_FIELD(arg0, f32 *, 0x2C) = bb;
            }
            M2C_FIELD(arg0, void **, 0x50) = arg1;
            return 1;
        }
    }
    fn_80382D68(3, 0xC);
    return 0;
}

void fn_803880F0(void) {

}

void fn_803880F4(void *arg0, s32 arg1) {
    void fn_8039EBFC();
    fn_8039EBFC((s8 *) arg0 + 0x30, arg1, 0x10);
}

void fn_80388100(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC((u8 *)arg0 + 0x40, arg1, 0x10);
}

void fn_8038810C(f32 *arg0, f32 *arg1) {
    f32 x;
    f32 y;
    f32 z;

    x = -arg1[0];
    y = -arg1[1];
    z = -arg1[2];
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

void fn_80388134(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x10) = M2C_FIELD(arg1, f32 *, 0x0);
    M2C_FIELD(arg0, f32 *, 0x14) = M2C_FIELD(arg1, f32 *, 0x4);
    M2C_FIELD(arg0, f32 *, 0x18) = M2C_FIELD(arg1, f32 *, 0x8);
}

void fn_80388150(void *arg0, f32 farg0, f32 farg1) {
    f32 y2 = farg1 * farg1;
    f32 x2;
    f32 one = (1.0f);
    f32 ix;

    x2 = farg0 * farg0;
    ix = one / farg0;
    M2C_FIELD(arg0, f32 *, 0x2C) = y2;
    M2C_FIELD(arg0, f32 *, 0x28) = x2;
    M2C_FIELD(arg0, f32 *, 0x20) = ix;
    farg1 = one / farg1;
    M2C_FIELD(arg0, f32 *, 0x24) = farg1;
}

void fn_80388178(void *arg0, f32 farg0) {
    f32 one = (1.0f);

    M2C_FIELD(arg0, f32 *, 0x28) = farg0 * farg0;
    farg0 = one / farg0;
    M2C_FIELD(arg0, f32 *, 0x20) = farg0;
}

void fn_80388190(void *arg0, f32 farg0) {
    f32 one = (1.0f);

    M2C_FIELD(arg0, f32 *, 0x2C) = farg0 * farg0;
    farg0 = one / farg0;
    M2C_FIELD(arg0, f32 *, 0x24) = farg0;
}

void fn_803881A8(void *arg0, s32 arg1) {
    if (arg1 == 3 || arg1 == 6) {
        M2C_FIELD(arg0, s32 *, 0xC) = (M2C_FIELD(arg0, s32 *, 0xC) & 0xFFFFFF00) | 1;
        return;
    }
    if (arg1 == 4) {
        M2C_FIELD(arg0, s32 *, 0xC) = (M2C_FIELD(arg0, s32 *, 0xC) & 0xFFFFFF00) | 2;
        return;
    }
    if (arg1 == 7) {
        M2C_FIELD(arg0, s32 *, 0xC) = (M2C_FIELD(arg0, s32 *, 0xC) & 0xFFFFFF00) | 0x12;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) &= 0xFFFFFF00;
}

void fn_80388214(s32 arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, (s8 *) arg1 + 0x30, 0x10);
}

void fn_80388220(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, (s8 *) arg1 + 0x40, 0x10);
}

void fn_8038822C(f32 *arg0, f32 *arg1) {
    f32 x;
    f32 y;
    f32 z;

    x = -arg1[0];
    y = -arg1[1];
    z = -arg1[2];
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

void fn_80388254(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 4) = M2C_FIELD(arg1, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0x18);
}

f32 fn_80388270(void *arg0) {
    return (1.0f) / M2C_FIELD(arg0, f32 *, 0x20);
}

f32 fn_80388280(void *arg0) {
    return (1.0f) / M2C_FIELD(arg0, f32 *, 0x24);
}

s32 fn_8039B1D0(s32 *arg0);

u8 * fn_8039B1D8(u8 *arg0);

M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1);

void fn_8039EBFC(void);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];


/* Functions from 0x80387FCC to 0x80388290, a part of text_80387FCC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80387FCC: first parameter of fn_80387FCC */
#define S80387FCC_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    u8 p10[0x10]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    u8 p30[0x20]; \
    void *f50;
typedef struct S80387FCC { S80387FCC_MEMBERS } S80387FCC;
/* S80388134: first parameter of fn_80388134 */
#define S80388134_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    f32 f14; \
    f32 f18;
typedef struct S80388134 { S80388134_MEMBERS } S80388134;
/* S80388150: first parameter of fn_80388150 */
#define S80388150_MEMBERS \
    u8 p0[0x20]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C;
typedef struct S80388150 { S80388150_MEMBERS } S80388150;
/* S80388178: first parameter of fn_80388178 */
#define S80388178_MEMBERS \
    u8 p0[0x20]; \
    f32 f20; \
    u8 p24[0x4]; \
    f32 f28;
typedef struct S80388178 { S80388178_MEMBERS } S80388178;
/* S80388190: first parameter of fn_80388190 */
#define S80388190_MEMBERS \
    u8 p0[0x24]; \
    f32 f24; \
    u8 p28[0x4]; \
    f32 f2C;
typedef struct S80388190 { S80388190_MEMBERS } S80388190;
/* S803881A8: first parameter of fn_803881A8 */
#define S803881A8_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
typedef struct S803881A8 { S803881A8_MEMBERS } S803881A8;
/* S80388254: first parameter of fn_80388254 */
#define S80388254_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
typedef struct S80388254 { S80388254_MEMBERS } S80388254;
/* S80388270: first parameter of fn_80388270 */
#define S80388270_MEMBERS \
    u8 p0[0x20]; \
    f32 f20;
typedef struct S80388270 { S80388270_MEMBERS } S80388270;
/* S80388280: first parameter of fn_80388280 */
#define S80388280_MEMBERS \
    u8 p0[0x24]; \
    f32 f24;
typedef struct S80388280 { S80388280_MEMBERS } S80388280;

s32 fn_80387FCC(S80387FCC *arg0, u8 *arg1) {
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
    arg0->f50 = NULL;
    if (fn_8039B1D0((s32 *) arg1) == 0x484C4954) {
        var_r31 = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *) var_r31) == 0x4B464C49) {
            fn_8039EBFC(arg0, fn_8039B1D8(var_r31), 0x50);
            type = arg0->fC & 0xFF;
            if (type == 1) {
                arg0->f0 = -arg0->f0;
                arg0->f4 = -arg0->f4;
                arg0->f8 = -arg0->f8;
            } else if (type == 2 || type == 0x12) {
                a = arg0->f20;
                b = arg0->f24;
                aa = a * a;
                bb = b * b;
                arg0->f28 = aa;
                arg0->f20 = 1.0f / a;
                arg0->f24 = 1.0f / b;
                arg0->f2C = bb;
            }
            arg0->f50 = arg1;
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

void fn_80388134(S80388134 *arg0, const void *arg1) {
    arg0->f10 = M2C_FIELD(arg1, f32 *, 0x0);
    arg0->f14 = M2C_FIELD(arg1, f32 *, 0x4);
    arg0->f18 = M2C_FIELD(arg1, f32 *, 0x8);
}

void fn_80388150(S80388150 *arg0, f32 farg0, f32 farg1) {
    f32 y2 = farg1 * farg1;
    f32 x2;
    f32 one = (1.0f);
    f32 ix;

    x2 = farg0 * farg0;
    ix = one / farg0;
    arg0->f2C = y2;
    arg0->f28 = x2;
    arg0->f20 = ix;
    farg1 = one / farg1;
    arg0->f24 = farg1;
}

void fn_80388178(S80388178 *arg0, f32 farg0) {
    f32 one = (1.0f);

    arg0->f28 = farg0 * farg0;
    farg0 = one / farg0;
    arg0->f20 = farg0;
}

void fn_80388190(S80388190 *arg0, f32 farg0) {
    f32 one = (1.0f);

    arg0->f2C = farg0 * farg0;
    farg0 = one / farg0;
    arg0->f24 = farg0;
}

void fn_803881A8(S803881A8 *arg0, s32 arg1) {
    if (arg1 == 3 || arg1 == 6) {
        arg0->fC = (arg0->fC & 0xFFFFFF00) | 1;
        return;
    }
    if (arg1 == 4) {
        arg0->fC = (arg0->fC & 0xFFFFFF00) | 2;
        return;
    }
    if (arg1 == 7) {
        arg0->fC = (arg0->fC & 0xFFFFFF00) | 0x12;
        return;
    }
    arg0->fC &= 0xFFFFFF00;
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

void fn_80388254(S80388254 *arg0, const void *arg1) {
    arg0->f0 = M2C_FIELD(arg1, f32 *, 0x10);
    arg0->f4 = M2C_FIELD(arg1, f32 *, 0x14);
    arg0->f8 = M2C_FIELD(arg1, f32 *, 0x18);
}

f32 fn_80388270(S80388270 *arg0) {
    return (1.0f) / arg0->f20;
}

f32 fn_80388280(S80388280 *arg0) {
    return (1.0f) / arg0->f24;
}

s32 fn_8039B1D0(s32 *arg0);

u8 * fn_8039B1D8(u8 *arg0);

M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1);

void fn_8039EBFC(void);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

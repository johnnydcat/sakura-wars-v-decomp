/* Functions from 0x803914D0 to 0x803926FC, a part of text_80390EEC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80391A00: first parameter of fn_80391A10 */
#define S80391A00_MEMBERS \
    u8 *f0; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    u8 p10[0x4]; \
    f32 f14; \
    u8 p18[0xC]; \
    u32 f24; \
    u8 p28[0x4]; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    u8 p38[0x4]; \
    s32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    u8 p4C[0x4]; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    u8 p5C[0x4]; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    u32 f94; \
    f32 f98; \
    f32 *f9C; \
    u8 pA0[0x44]; \
    f32 fE4; \
    f32 fE8; \
    f32 fEC; \
    f32 fF0; \
    s32 fF4; \
    f32 fF8; \
    f32 fFC; \
    f32 f100; \
    f32 f104; \
    f32 f108; \
    f32 f10C;
typedef struct S80391A00 { S80391A00_MEMBERS } S80391A00;
/* S80391A9C: first parameter of fn_80391A9C, fn_803920C0, fn_803922EC */
#define S80391A9C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x34]; \
    u32 f40; \
    u8 p44[0x4]; \
    s32 f48; \
    f32 f4C; \
    f32 f50; \
    u8 p54[0x4]; \
    f32 f58;
typedef struct S80391A9C { S80391A9C_MEMBERS } S80391A9C;
/* S80392618: first parameter of fn_80392618 */
#define S80392618_MEMBERS \
    u8 p0[0x100]; \
    f32 f100;
typedef struct S80392618 { S80392618_MEMBERS } S80392618;
/* S80392650: first parameter of fn_80392650 */
#define S80392650_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
typedef struct S80392650 { S80392650_MEMBERS } S80392650;
/* S80392664: first parameter of fn_80392664 */
#define S80392664_MEMBERS \
    u8 p0[0x80]; \
    f32 f80;
typedef struct S80392664 { S80392664_MEMBERS } S80392664;
/* S80392674: first parameter of fn_80392674 */
#define S80392674_MEMBERS \
    u8 p0[0xF4]; \
    s32 fF4; \
    f32 fF8;
typedef struct S80392674 { S80392674_MEMBERS } S80392674;
/* S803926AC: first parameter of fn_803926AC */
#define S803926AC_MEMBERS \
    u8 p0[0xF0]; \
    f32 fF0;
typedef struct S803926AC { S803926AC_MEMBERS } S803926AC;
/* S803926BC: first parameter of fn_803926BC */
#define S803926BC_MEMBERS \
    u8 p0[0xC4]; \
    f32 fC4; \
    u8 pC8[0x48]; \
    s32 f110;
typedef struct S803926BC { S803926BC_MEMBERS } S803926BC;
/* pointee structs (pointer analysis, s58) */
typedef struct S80391A00_f0 S80391A00_f0;
typedef struct T_lbl_803DB498 T_lbl_803DB498;
typedef struct T_fn_803914D0_particle T_fn_803914D0_particle;
typedef struct T_fn_80391A9C_out T_fn_80391A9C_out;
#define S80391A00_f0_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    u8 p1C[0x4]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    u8 p2C[0x4]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    u8 p3C[0x8]; \
    f32 f44; \
    u8 p48[0xC]; \
    f32 f54; \
    u8 p58[0x4]; \
    s32 f5C;
struct S80391A00_f0 { S80391A00_f0_MEMBERS };
#define T_lbl_803DB498_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_lbl_803DB498 { T_lbl_803DB498_MEMBERS };
#define T_fn_803914D0_particle_MEMBERS \
    u8 p0[0x40]; \
    s32 f40; \
    f32 f44; \
    s32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    s32 f5C;
struct T_fn_803914D0_particle { T_fn_803914D0_particle_MEMBERS };
#define T_fn_80391A9C_out_MEMBERS \
    u8 p0[0x24]; \
    u32 f24; \
    s32 f28; \
    s32 f2C;
struct T_fn_80391A9C_out { T_fn_80391A9C_out_MEMBERS };

/* .rodata 0x803DAFC8-0x803DB498: particle UV-rect tables of fn_803914D0's file (one section base in the target) */
typedef struct UvRect914D0 { f32 u0, v0, u1, v1; } UvRect914D0;
const UvRect914D0 lbl_803DAFC8[1] = {
    { 0.0f, 0.0f, 1.0f, 1.0f }
};
static const UvRect914D0 sUvRects1_914D0[16] = {
    { 0.0f, 0.0f, 0.25f, 0.25f },
    { 0.25f, 0.0f, 0.5f, 0.25f },
    { 0.5f, 0.0f, 0.75f, 0.25f },
    { 0.75f, 0.0f, 1.0f, 0.25f },
    { 0.0f, 0.25f, 0.25f, 0.5f },
    { 0.25f, 0.25f, 0.5f, 0.5f },
    { 0.5f, 0.25f, 0.75f, 0.5f },
    { 0.75f, 0.25f, 1.0f, 0.5f },
    { 0.0f, 0.5f, 0.25f, 0.75f },
    { 0.25f, 0.5f, 0.5f, 0.75f },
    { 0.5f, 0.5f, 0.75f, 0.75f },
    { 0.75f, 0.5f, 1.0f, 0.75f },
    { 0.0f, 0.75f, 0.25f, 1.0f },
    { 0.25f, 0.75f, 0.5f, 1.0f },
    { 0.5f, 0.75f, 0.75f, 1.0f },
    { 0.75f, 0.75f, 1.0f, 1.0f }
};
static const UvRect914D0 sUvRects2_914D0[32] = {
    { 0.0f, 0.0f, 0.125f, 0.25f },
    { 0.125f, 0.0f, 0.25f, 0.25f },
    { 0.25f, 0.0f, 0.375f, 0.25f },
    { 0.375f, 0.0f, 0.5f, 0.25f },
    { 0.5f, 0.0f, 0.625f, 0.25f },
    { 0.625f, 0.0f, 0.75f, 0.25f },
    { 0.75f, 0.0f, 0.875f, 0.25f },
    { 0.875f, 0.0f, 1.0f, 0.25f },
    { 0.0f, 0.25f, 0.125f, 0.5f },
    { 0.125f, 0.25f, 0.25f, 0.5f },
    { 0.25f, 0.25f, 0.375f, 0.5f },
    { 0.375f, 0.25f, 0.5f, 0.5f },
    { 0.5f, 0.25f, 0.625f, 0.5f },
    { 0.625f, 0.25f, 0.75f, 0.5f },
    { 0.75f, 0.25f, 0.875f, 0.5f },
    { 0.875f, 0.25f, 1.0f, 0.5f },
    { 0.0f, 0.5f, 0.125f, 0.75f },
    { 0.125f, 0.5f, 0.25f, 0.75f },
    { 0.25f, 0.5f, 0.375f, 0.75f },
    { 0.375f, 0.5f, 0.5f, 0.75f },
    { 0.5f, 0.5f, 0.625f, 0.75f },
    { 0.625f, 0.5f, 0.75f, 0.75f },
    { 0.75f, 0.5f, 0.875f, 0.75f },
    { 0.875f, 0.5f, 1.0f, 0.75f },
    { 0.0f, 0.75f, 0.125f, 1.0f },
    { 0.125f, 0.75f, 0.25f, 1.0f },
    { 0.25f, 0.75f, 0.375f, 1.0f },
    { 0.375f, 0.75f, 0.5f, 1.0f },
    { 0.5f, 0.75f, 0.625f, 1.0f },
    { 0.625f, 0.75f, 0.75f, 1.0f },
    { 0.75f, 0.75f, 0.875f, 1.0f },
    { 0.875f, 0.75f, 1.0f, 1.0f }
};
static const UvRect914D0 sUvRects3_914D0[8] = {
    { 0.0f, 0.0f, 0.25f, 0.5f },
    { 0.25f, 0.0f, 0.5f, 0.5f },
    { 0.5f, 0.0f, 0.75f, 0.5f },
    { 0.75f, 0.0f, 1.0f, 0.5f },
    { 0.0f, 0.5f, 0.25f, 1.0f },
    { 0.25f, 0.5f, 0.5f, 1.0f },
    { 0.5f, 0.5f, 0.75f, 1.0f },
    { 0.75f, 0.5f, 1.0f, 1.0f }
};
static const UvRect914D0 sUvRects4_914D0[8] = {
    { 0.0f, 0.0f, 0.25f, 0.25f },
    { 0.25f, 0.0f, 0.5f, 0.25f },
    { 0.0f, 0.25f, 0.25f, 0.5f },
    { 0.25f, 0.25f, 0.5f, 0.5f },
    { 0.0f, 0.5f, 0.25f, 0.75f },
    { 0.25f, 0.5f, 0.5f, 0.75f },
    { 0.0f, 0.75f, 0.25f, 1.0f },
    { 0.25f, 0.75f, 0.5f, 1.0f }
};
static const UvRect914D0 sUvRects5_914D0[8] = {
    { 0.5f, 0.0f, 0.75f, 0.25f },
    { 0.75f, 0.0f, 1.0f, 0.25f },
    { 0.5f, 0.25f, 0.75f, 0.5f },
    { 0.75f, 0.25f, 1.0f, 0.5f },
    { 0.5f, 0.5f, 0.75f, 0.75f },
    { 0.75f, 0.5f, 1.0f, 0.75f },
    { 0.5f, 0.75f, 0.75f, 1.0f },
    { 0.75f, 0.75f, 1.0f, 1.0f }
};
static const u32 sUvRectCount914D0[6] = { 1, 16, 32, 8, 8, 8 };
static const UvRect914D0 * const sUvRectTable914D0[6] = { lbl_803DAFC8, sUvRects1_914D0, sUvRects2_914D0, sUvRects3_914D0, sUvRects4_914D0, sUvRects5_914D0 };
static const f32 sWhite914D0[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
/* .rodata 0x803DB498-0x803DB500: the rest of this file's constants */
const s32 lbl_803DB498[4] = { 0, 0, 0, 0 };
const f32 lbl_803DB4A8[12] = { 1.0f, 1.0f, 0.5f, 0.16666667f, 0.041666668f, 0.008333334f, 0.0013888889f, 0.0001984127f, 2.4801588e-05f, 2.7557319e-06f, 2.755732e-07f, 0.0f };
typedef struct { f32 x, y, z, w; } Vec4_803922EC;
const Vec4_803922EC lbl_803DB4D8 = { 0.0f, 1.0f, 0.0f, 0.0f };
const s32 lbl_803DB4E8[6] = { 0, 0x2000, 0x4000, 0x8000, 0xC000, 0xE000 };

s32 fn_8039AE3C(f32 farg0);
f32 fn_8039AE58(s32 arg0);

/* Natural form (b13x): typed structs, the parameter block is const (all loads of a run of copies are issued
 n. */
typedef struct P914D0 {
    s32 i00;
    f32 f04;
    f32 f08;
    f32 f0C;
    f32 f10;
    s32 i14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    s32 i2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    s32 i74;
    f32 f78;
    f32 f7C;
    s32 i80;
    s32 i84;
    s32 i88;
    s32 i8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
    f32 fA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    f32 fB8;
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
} P914D0;
typedef struct O914D0 {
    u8 *start;
    s32 i04;
    u8 *end;
    s32 i0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    s32 i20;
    s32 i24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    s32 i3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    s32 i88;
    s32 i8C;
    s32 i90;
    u32 u94;
    f32 f98;
    const UvRect914D0 *p9C;
    s32 iA0;
    f32 fA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    f32 fB8;
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    f32 fE8;
    f32 fEC;
    f32 fF0;
    s32 iF4;
    f32 fF8;
    f32 fFC;
    f32 f100;
    f32 f104;
    f32 f108;
    f32 f10C;
    s32 i110;
} O914D0;

void fn_803914D0(O914D0 *o, const P914D0 *p, s32 arg2) {
    f32 fn_8039E128(f32);
    s32 mode;
    u8 *particle;
    s32 i;
    f32 r;
    f32 sum;
    f32 ang;
    f32 inv;
    if (o == NULL || p == NULL) return;
    ang = p->f58;
    o->start = (u8 *)o + 0x114;
    o->end = o->start + p->i00 * 0x60;
    o->i0C = 0;
    o->i04 = p->i00;
    o->f10 = p->f04;
    o->f14 = p->f08;
    o->f18 = p->f0C;
    o->f1C = p->f10;
    o->i24 = p->i14;
    o->f28 = p->f18;
    o->f2C = p->f1C;
    o->f30 = p->f20;
    o->f34 = p->f24;
    o->f38 = p->f28;
    o->i3C = p->i2C;
    o->f40 = p->f30;
    o->f44 = p->f34;
    o->f48 = p->f38;
    o->f4C = p->f3C;
    o->f50 = p->f40;
    o->f54 = p->f44;
    o->f58 = p->f48;
    o->f5C = p->f4C;
    o->f60 = p->f50;
    o->f64 = p->f54;
    o->f68 = (f32)(s32)(ang * 182.04445f);
    o->f6C = (f32)(s32)(p->f5C * 182.04445f);
    o->f70 = p->f60;
    o->f74 = p->f64;
    o->f78 = p->f68;
    o->f7C = p->f6C;
    o->f84 = p->f70;
    o->i88 = p->i74;
    o->i8C = p->i80;
    o->i90 = p->i84;
    o->fEC = p->f9C;
    o->i20 = 1;
    o->f80 = 0.0f;
    o->iF4 = 0;
    o->fF8 = 0.0f;
    o->fF0 = 1.0f;
    o->i110 = 0;
    o->u94 = p->i8C;
    if ((u32)p->i8C >= sUvRectCount914D0[p->i88]) o->u94 = sUvRectCount914D0[p->i88];
    r = p->f90;
    if (r < 0.0f) inv = -1.0f; else inv = 1.0f / r;
    mode = arg2 & 1;
    o->f98 = inv;
    o->iA0 = p->i88;
    o->p9C = sUvRectTable914D0[p->i88];
    o->fFC = 182.04445f * p->fA4;
    o->fA4 = p->fA8;
    o->fA8 = p->fAC;
    o->fAC = p->fB0;
    o->fB0 = p->fB4;
    o->fB4 = p->fB8;
    o->fB8 = p->fBC;
    o->fBC = p->fC0;
    o->fC0 = p->fC4;
    o->fD4 = p->fC8;
    o->fD8 = p->fCC;
    o->fDC = p->fD0;
    o->fE0 = p->fD4;
    o->fE4 = p->fD8;
    o->fE8 = p->fDC;
    o->f100 = sWhite914D0[0];
    o->f104 = sWhite914D0[1];
    o->f108 = sWhite914D0[2];
    o->f10C = sWhite914D0[3];
    o->fC4 = p->fB8;
    o->fC8 = p->fBC;
    o->fCC = p->fC0;
    o->fD0 = p->fC4;
    particle = o->start;
    for (i = 0; i < o->i04; i++, particle += 0x60) {
        ((T_fn_803914D0_particle *)particle)->f40 = 0;
        ((T_fn_803914D0_particle *)particle)->f44 = fn_8039E128(o->f28);
        ((T_fn_803914D0_particle *)particle)->f48 = (s32)fn_8039E128(65536.0f);
        ((T_fn_803914D0_particle *)particle)->f5C = (s32)(182.04445f * (p->f78 - p->f7C + fn_8039E128(2.0f * p->f7C)));
        if (mode) {
            ((T_fn_803914D0_particle *)particle)->f50 = o->f18 - o->f1C + fn_8039E128(2.0f * o->f1C);
            ((T_fn_803914D0_particle *)particle)->f4C = (o->f10 * (f32)i) / (f32)o->i04;
        } else {
            ((T_fn_803914D0_particle *)particle)->f50 = o->f18 - o->f1C + fn_8039E128(2.0f * o->f1C);
            ((T_fn_803914D0_particle *)particle)->f4C = fn_8039E128(o->f10);
        }
        ((T_fn_803914D0_particle *)particle)->f54 = p->f94 - p->f98 + fn_8039E128(2.0f * p->f98);
        sum = fn_8039E128(2.0f * p->fA0) - p->fA0; sum *= 182.04445f;
        ((T_fn_803914D0_particle *)particle)->f58 = sum;
    }
}

void fn_80391A00(void *arg0, s32 arg1, f32 farg0) {
    M2C_UNK fn_80391A10(S80391A00 *, s32 *, s32, f32);
    fn_80391A10(arg0, (s32 *)lbl_803DB498, arg1, farg0);
}

typedef const s32 *Arg2_80391A9C;

M2C_UNK fn_80391A10(S80391A00 *arg0, s32 *arg1, s32 arg2, f32 farg0);

M2C_UNK fn_80391A10(S80391A00 *arg0, s32 *arg1, s32 arg2, f32 farg0) {
    void fn_80391A9C(u8 *, void *, Arg2_80391A9C, s32, f32);
    u8 *var_r31;
    s32 var_r30;

    var_r31 = arg0->f0;
    var_r30 = arg0->f4;
    if (arg0 == NULL || arg1 == NULL) {
        return;
    }
    arg0->fC = 0;
    if (var_r30 > 0) {
        do {
            fn_80391A9C(var_r31, arg0, arg1, arg2, farg0);
            var_r30 -= 1;
            var_r31 += 0x60;
        } while (var_r30 != 0);
    }
}

void fn_80391A9C(u8 *arg0,void *arg1,Arg2_80391A9C arg2,s32 arg3,f32 time);

void fn_80391A9C(u8 *arg0,void *arg1,Arg2_80391A9C arg2,s32 arg3,f32 time) {
s32 __cvt_fp2unsigned();
f64 fn_80224580(f64,f64);
void fn_803922EC(void *,void *,u32,s32);
void fn_80391CBC(f32 *,f32 *,f32 *,void *,void *,f32);
void fn_80391F84(f32 *,f32 *,f32 *,f32 *,void *,void *,f32);
void fn_80392070(f32 *,f32 *,void *,void *,f32);
s32 fn_803920C0(void *,void *,f32);
void fn_80392130(u8 *,u8 *,u8 *,u8 *,void *,void *,f32);

u8 r,g,b,a;
f32 t,period,limit,x,y,z;
u32 cycle,flags;
u8 *out;
period=((S80391A9C *)arg0)->f50;
if(period<=0.0f) return;
t=time-((S80391A9C *)arg0)->f4C;
if(t<0.0f) return;
cycle=__cvt_fp2unsigned(t/period);
limit=((S80391A00 *)arg1)->f14;
if(limit>0.0f && t>=limit && (f32)cycle*((S80391A9C *)arg0)->f50>=limit) return;
t=fn_80224580(t,((S80391A9C *)arg0)->f50);
if(t<0.0f) t+=((S80391A9C *)arg0)->f50;
out=(u8*)((S80391A00 *)arg1)->f8+((S80391A00 *)arg1)->fC*0x30;
flags=((S80391A9C *)arg0)->f40;
if((flags&0x7FFFFFFF)!=cycle || !(flags&0x80000000)) {
fn_803922EC(arg0,arg1,cycle,arg3);
((S80391A9C *)arg0)->f40=cycle|0x80000000;
} else {
x=((S80391A9C *)arg0)->f0+((T_lbl_803DB498 *)arg2)->f0;
y=((S80391A9C *)arg0)->f4+((T_lbl_803DB498 *)arg2)->f4;
z=((S80391A9C *)arg0)->f8+((T_lbl_803DB498 *)arg2)->f8;
((S80391A9C *)arg0)->f0=x;((S80391A9C *)arg0)->f4=y;((S80391A9C *)arg0)->f8=z;
}
fn_80391CBC((f32*)out,(f32*)(out+4),(f32*)(out+8),arg0,arg1,t);
fn_80391F84((f32*)(out+0x14),(f32*)(out+0x18),(f32*)(out+0x1C),(f32*)(out+0x20),arg0,arg1,t);
fn_80392070((f32*)(out+0xC),(f32*)(out+0x10),arg0,arg1,t);
((T_fn_80391A9C_out *)out)->f28=fn_803920C0(arg0,arg1,t);
fn_80392130(&r,&g,&b,&a,arg0,arg1,t);
((T_fn_80391A9C_out *)out)->f24=(r|(g<<8))|((a<<24)|(b<<16));
((T_fn_80391A9C_out *)out)->f2C=0;
((S80391A00 *)arg1)->fC++;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_80391CBC(f32 *arg0, f32 *arg1, f32 *arg2, void *arg3, void *arg4, f32 farg0);

void fn_80391CBC(f32 *arg0, f32 *arg1, f32 *arg2, void *arg3, void *arg4, f32 farg0) {
    f32 fn_8039227C(f32);
    M2C_UNK fn_8039E040(f32 *, f32 *, s32);

    f32 out[3];
    f32 spC;
    f32 sp8;
    f32 m2, m0, m1, na, r00, a, y, tz, r02;
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f31;
    f32 temp_f30;
    f32 temp_f3;
    f32 temp_f5;
    f32 temp_f28;
    f32 temp_f27;
    s32 temp_r3;

    temp_f0=0.0f;
    temp_f31 = ((S80391A00 *)arg4)->f84;
    if (temp_f0 != temp_f31) {
        temp_f30 = farg0 / temp_f31;
        temp_f2 = (1.0f - fn_8039227C(-(temp_f31 * farg0))) / (temp_f31 * temp_f31);
        *arg0 = ((S80391A00_f0 *)arg3)->f20 * temp_f30 + temp_f2 * (temp_f31 * ((S80391A00_f0 *)arg3)->f10 - ((S80391A00_f0 *)arg3)->f20);
        *arg1 = ((S80391A00_f0 *)arg3)->f24 * temp_f30 + temp_f2 * (temp_f31 * ((S80391A00_f0 *)arg3)->f14 - ((S80391A00_f0 *)arg3)->f24);
        *arg2 = ((S80391A00_f0 *)arg3)->f28 * temp_f30 + temp_f2 * (temp_f31 * ((S80391A00_f0 *)arg3)->f18 - ((S80391A00_f0 *)arg3)->f28);
    } else {
        temp_f3 = 0.5f;
        temp_f2 = temp_f3 * ((S80391A00_f0 *)arg3)->f20; temp_f2 *= farg0;
        *arg0 = (((S80391A00_f0 *)arg3)->f10 * farg0) + farg0 * temp_f2;
        temp_f2 = temp_f3 * ((S80391A00_f0 *)arg3)->f24; temp_f2 *= farg0;
        *arg1 = (((S80391A00_f0 *)arg3)->f14 * farg0) + farg0 * temp_f2;
        temp_f2 = temp_f3 * ((S80391A00_f0 *)arg3)->f28; temp_f2 *= farg0;
        *arg2 = (((S80391A00_f0 *)arg3)->f18 * farg0) + farg0 * temp_f2;
    }
    temp_r3 = ((S80391A00_f0 *)arg3)->f5C;
    if ((temp_r3 != 0) || (((S80391A00 *)arg4)->f88 != 0)) {
        fn_8039E040(&spC, &sp8, (s32) (farg0 * (f32) temp_r3));
        if (((S80391A00 *)arg4)->f88 != 0) {
            temp_f3 = ((S80391A9C *)arg3)->f50;
            temp_f2_2 = (temp_f3 - farg0) / temp_f3;
            spC *= temp_f2_2;
            sp8 *= temp_f2_2;
        }
        temp_f0=1.0f;
        temp_f31=sp8;
        a=spC;
        temp_f0 = temp_f0 - temp_f31;
        temp_f30 = ((S80391A00_f0 *)arg3)->f30;
        y = ((S80391A00_f0 *)arg3)->f34;
        na = -a;
        farg0 = ((S80391A00_f0 *)arg3)->f38;
        temp_f5 = temp_f0 * temp_f30;
        temp_f28 = temp_f0 * y;
        m1 = *arg1;
        temp_f27 = temp_f0 * farg0;
        m0 = *arg0;
        m2 = *arg2;
        tz = temp_f5 * farg0;
        r00 = temp_f5 * temp_f30 + temp_f31;
        r02 = a*y + tz;
        out[0] = (m2 * r02) + ((m0 * r00) + (m1 * ((na * farg0) + (temp_f5 * y))));
        out[1] = (m2 * ((na * temp_f30) + (temp_f28 * farg0))) + ((m1 * ((temp_f28 * y) + temp_f31)) + (m0 * ((a * farg0) + (temp_f28 * temp_f30))));
        out[2] = (m2 * ((temp_f27 * farg0) + temp_f31)) + ((m0 * ((na * y) + (temp_f27 * temp_f30))) + (m1 * ((a * temp_f30) + (temp_f27 * y))));
        *arg0 = out[0];
        *arg1 = out[1];
        *arg2 = out[2];
    }
    *arg0 += ((S80391A9C *)arg3)->f0;
    *arg1 += ((S80391A9C *)arg3)->f4;
    *arg2 += ((S80391A9C *)arg3)->f8;
}
#pragma global_optimizer reset

void fn_80391F84(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, void *arg4, void *arg5, f32 farg0);

void fn_80391F84(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, void *arg4, void *arg5, f32 farg0) {
    
    f32 temp_f2;
    u32 idx;
    s32 i0;
    s32 i1;
    s32 i2;
    s32 i3;

    temp_f2 = ((S80391A00 *)arg5)->f98;
    if (temp_f2 > 0.0f) {
        idx = (u32) fn_8039AE3C(farg0 * temp_f2) % ((S80391A00 *)arg5)->f94;
    } else {
        idx = fn_8039AE3C((farg0 * fn_8039AE58(((s32)((S80391A00 *)arg5)->f94))) / ((S80391A9C *)arg4)->f50);
    }
    i0 = idx * 4;
    i1 = i0 + 1;
    i2 = i0 + 2;
    i3 = i0 + 3;
    *arg0 = ((S80391A00 *)arg5)->f9C[i0];
    *arg1 = ((S80391A00 *)arg5)->f9C[i1];
    *arg2 = ((S80391A00 *)arg5)->f9C[i2];
    *arg3 = ((S80391A00 *)arg5)->f9C[i3];
}

void fn_80392070(f32 *arg0, f32 *arg1, void *arg2, void *arg3, f32 farg0);

void fn_80392070(f32 *arg0, f32 *arg1, void *arg2, void *arg3, f32 farg0) {

    *arg0 = *arg1 = (farg0 * ((S80391A00 *)arg3)->fEC) + ((S80391A00_f0 *)arg2)->f54;
    *arg1 *= ((S80391A00 *)arg3)->fF0;
    if (*arg0 < 0.0f) {
        *arg0 = 0.0f;
    }
    if (*arg1 < 0.0f) {
        *arg1 = 0.0f;
    }
}

s32 fn_803920C0(void *arg0, void *arg1, f32 farg0);

s32 fn_803920C0(void *arg0, void *arg1, f32 farg0) {
    s32 temp_r31;

    temp_r31 = ((S80391A00 *)arg1)->fF4 * fn_8039AE3C(((S80391A00 *)arg1)->fF8 * farg0);
    return temp_r31 + fn_8039AE3C((((S80391A00 *)arg1)->fFC * farg0) + ((S80391A9C *)arg0)->f58);
}

void fn_80392130(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, void *arg4, void *arg5, f32 t);

void fn_80392130(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, void *arg4, void *arg5, f32 t) {
    void fn_8039AE54();
    
    f32 f0;
    f32 f2;
    f32 f3;
    f32 f4;
    f32 f31;
    f32 *start;
    f32 *end;
    f32 scale;

    f4 = ((S80391A00 *)arg5)->fE4;
    if (t < f4) {
        f31 = t / f4;
        start = (f32 *) ((u8 *) arg5 + 0xA4);
        end = (f32 *) ((u8 *) arg5 + 0xB4);
    } else {
        f3 = ((S80391A9C *)arg4)->f50;
        f2 = ((S80391A00 *)arg5)->fE8;
        f0 = f3 - f2;
        if (t < f0) {
            start = (f32 *) ((u8 *) arg5 + 0xB4);
            end = (f32 *) ((u8 *) arg5 + 0xC4);
            f31 = (t - f4) / ((f3 - f4) - f2);
        } else {
            start = (f32 *) ((u8 *) arg5 + 0xC4);
            end = (f32 *) ((u8 *) arg5 + 0xD4);
            f31 = (t - f0) / f2;
        }
    }

    scale = 255.0f * ((S80391A00 *)arg5)->f100;
    *arg0 = (u8) ((s32 (*)(f32, f32, f32)) fn_8039AE54)(scale * (f31 * (end[0] - start[0]) + start[0]), scale, 255.0f);

    scale = 255.0f * ((S80391A00 *)arg5)->f104;
    *arg1 = (u8) ((s32 (*)(f32, f32, f32)) fn_8039AE54)(scale * (f31 * (end[1] - start[1]) + start[1]), scale, 255.0f);

    scale = 255.0f * ((S80391A00 *)arg5)->f108;
    *arg2 = (u8) ((s32 (*)(f32, f32, f32)) fn_8039AE54)(scale * (f31 * (end[2] - start[2]) + start[2]), scale, 255.0f);

    scale = 255.0f * ((S80391A00 *)arg5)->f10C;
    *arg3 = (u8) ((s32 (*)(f32, f32, f32)) fn_8039AE54)(scale * (f31 * (end[3] - start[3]) + start[3]), scale, 255.0f);
}

f32 fn_8039227C(f32 farg0);

f32 fn_8039227C(f32 farg0) {

    s32 neg;
    f32 sum;
    f32 pow;

    neg = farg0 < 0.0f;
    if (neg) {
        farg0 = -farg0;
    }
    sum = 1.0f + farg0;
    pow = farg0 * farg0;
    sum += pow * lbl_803DB4A8[2];
    pow *= farg0;
    sum += pow * lbl_803DB4A8[3];
    pow *= farg0;
    sum += pow * lbl_803DB4A8[4];
    pow *= farg0;
    sum += pow * lbl_803DB4A8[5];
    if (neg) {
        return 1.0f / sum;
    }
    return sum;
}

void fn_803922EC(void *arg0,void *cfg,u32 index,s32 matrix);

void fn_803922EC(void *arg0,void *cfg,u32 index,s32 matrix) {
 f32 fn_8039DFF4(s32); f32 fn_8039DFA8(s32); f32 fn_8039E128(f32);
   M2C_UNK fn_8039E5C8(); void fn_8039E750(f32*,f32*,f32*);
 
 s32 angle=(index+1)*((S80391A9C *)arg0)->f48;
 s32 other;
 f32 radius,trig,value;
 f32 x,y,z,w;
 f32 *out=arg0;
 switch(((S80391A00 *)cfg)->f24) {
 case 0:
 value=((S80391A00_f0 *)out)->f44*fn_8039DFF4(angle);
 out[1]=0.0f;out[0]=value;
 out[2]=((S80391A00_f0 *)out)->f44*fn_8039DFA8(angle);
 break;
 case 1:
 out[0]=fn_8039E128(((S80391A00 *)cfg)->f2C)-0.5f*((S80391A00 *)cfg)->f2C;
 out[1]=fn_8039E128(((S80391A00 *)cfg)->f30)-0.5f*((S80391A00 *)cfg)->f30;
 out[2]=fn_8039E128(((S80391A00 *)cfg)->f34)-0.5f*((S80391A00 *)cfg)->f34;
 break;
 default:out[0]=out[1]=out[2]=0.0f;break;
 }
 out[3]=1.0f;
 if(((S80391A00 *)cfg)->f3C!=0 && ((s32)((S80391A00 *)cfg)->f24)==0) {
 radius=(((S80391A00 *)cfg)->f60-((S80391A00 *)cfg)->f64)+fn_8039E128(2.0f*((S80391A00 *)cfg)->f64);
 other=(s32)((((S80391A00 *)cfg)->f68-((S80391A00 *)cfg)->f6C)+fn_8039E128(2.0f*((S80391A00 *)cfg)->f6C));
 trig=fn_8039DFF4(angle);
 value=radius*fn_8039DFF4(other);
 out[4]=value*trig;
 out[5]=radius*fn_8039DFA8(other);
 trig=fn_8039DFA8(angle);
 value=radius*fn_8039DFF4(other);
 out[7]=1.0f;out[6]=value*trig;
 } else {
 out[4]=(((S80391A00 *)cfg)->f40-((S80391A00 *)cfg)->f50)+fn_8039E128(2.0f*((S80391A00 *)cfg)->f50);
 out[5]=(((S80391A00 *)cfg)->f44-((S80391A00 *)cfg)->f54)+fn_8039E128(2.0f*((S80391A00 *)cfg)->f54);
 value=(((S80391A00 *)cfg)->f48-((S80391A00 *)cfg)->f58)+fn_8039E128(2.0f*((S80391A00 *)cfg)->f58);
 out[7]=1.0f;
 out[6]=value;
 }
 out[8]=((S80391A00 *)cfg)->f70;out[9]=((S80391A00 *)cfg)->f74;
 out[10]=((S80391A00 *)cfg)->f78;out[11]=((S80391A00 *)cfg)->f7C;
 out[12]=lbl_803DB4D8.x;out[13]=lbl_803DB4D8.y;out[14]=lbl_803DB4D8.z;out[15]=lbl_803DB4D8.w;
 if(matrix) {
 fn_8039E5C8(out,matrix,out);
 if(!((S80391A00 *)cfg)->f8C)fn_8039E750(out+4,(f32*)matrix,out+4);
 if(!((S80391A00 *)cfg)->f90)fn_8039E750(out+8,(f32*)matrix,out+8);
 fn_8039E750(out+12,(f32*)matrix,out+12);
 }
 out[8]=((S80391A00 *)cfg)->f80*out[4]+out[8];
 out[9]=((S80391A00 *)cfg)->f80*out[5]+out[9];
 out[10]=((S80391A00 *)cfg)->f80*out[6]+out[10];
}

void fn_80392618(S80392618 *arg0, const f32 *arg1) {
    f32 *dst;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return;
    }
    dst = &arg0->f100;
    dst[0] = arg1[0];
    dst[1] = arg1[1];
    dst[2] = arg1[2];
    dst[3] = arg1[3];
}

void fn_80392650(S80392650 *arg0) {
    if (arg0 != NULL) {
        arg0->f20 = 0;
    }
}

void fn_80392664(S80392664 *arg0, f32 farg0) {
    if (arg0 != NULL) {
        arg0->f80 = farg0;
    }
}

void fn_80392674(S80392674 *arg0, s32 arg1, f32 farg0) {

    f32 var_f0;

    if (arg0 != NULL) {
        var_f0 = 0.0f;
        arg0->fF4 = lbl_803DB4E8[arg1];
        if (farg0 > var_f0) {
            var_f0 = 1.0f / farg0;
        }
        arg0->fF8 = var_f0;
    }
}

void fn_803926AC(S803926AC *arg0, f32 farg0) {
    if (arg0 != NULL) {
        arg0->fF0 = farg0;
    }
}

void fn_803926BC(S803926BC *arg0, const f32 *arg1) {
    f32 *dst;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return;
    }
    dst = &arg0->fC4;
    dst[0] = arg1[0];
    dst[1] = arg1[1];
    dst[2] = arg1[2];
    dst[3] = arg1[3];
    arg0->f110 = 1;
}

void fn_8039AE54(void);

f32 fn_8039DFA8(s32 arg0);

f32 fn_8039DFF4(s32 arg0);

M2C_UNK fn_8039E040(f32 *arg0, f32 *arg1, s32 arg2);

f32 fn_8039E128(f32 farg0);

M2C_UNK fn_8039E5C8(f32 *arg0, s32 mtx, f32 *arg2);

void fn_8039E750(f32 *arg0, f32 *arg1, f32 *arg2);

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];


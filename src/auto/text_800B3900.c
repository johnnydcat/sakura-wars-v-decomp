/* Functions from 0x800B3900 to 0x800B3FA8, a part of text_800B3900.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4D0.h"
/* structs of this unit (struct conversion, hgen) */
/* S800B3BD8: first parameter of fn_800B3BD8, fn_800B3C3C (merged) */
#define S800B3BD8_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38;
typedef struct S800B3BD8 { S800B3BD8_MEMBERS } S800B3BD8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_800B3BD8_arg1 T_fn_800B3BD8_arg1;
typedef struct T_fn_800B3E2C_arg0 T_fn_800B3E2C_arg0;
typedef struct T_fn_800B3CA0_arg3 T_fn_800B3CA0_arg3;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_800B3BD8_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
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
    f32 f38;
struct T_fn_800B3BD8_arg1 { T_fn_800B3BD8_arg1_MEMBERS };
#define T_fn_800B3E2C_arg0_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_800B3E2C_arg0 { T_fn_800B3E2C_arg0_MEMBERS };
#define T_fn_800B3CA0_arg3_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C;
struct T_fn_800B3CA0_arg3 { T_fn_800B3CA0_arg3_MEMBERS };
extern void *lbl_803EC3E8[];

f32 fn_8039DF20(f32);

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

M2C_UNK fn_8037EDD0(s32,s32,s32);

void * fn_800A736C(void *arg0, s32 arg1);

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

void *fn_800B3900(Obj803EC3E8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000D868(void *, s32);

    fn_8000D868(arg0, 0);
    arg0->f20 = arg1;
    arg0->f10 = lbl_803EC3E8;
    arg0->f0 = 0x54434D47;
    arg0->f4 |= 0x80000000;
    arg0->f24 = arg2;
    arg0->f28 = arg3;
    return arg0;
}

void fn_800B3988(Obj803EC3E8 *arg0) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    fn_8037EDD0(arg0->f20, arg0->f24, arg0->f28);
    arg0->f4 = (s32) ((((s32)arg0->f4) & 0x7FFFFFFF) | 0x08000000);
}

void fn_800B39D0(f32 *arg0, s32 arg1) {
    extern const f32 lbl_80571DB8;
    extern const f32 lbl_80571DBC;
    extern const f32 lbl_80571DC0;
    f32 fn_8036EC88(s32);
    M2C_UNK fn_8036ECB0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECF0(s32, f32 *, f32 *);
    f32 x, y;
    f32 ox, oy;
    f32 sx, sy;
    f32 s;
    f32 a,b;

    fn_8036ECB0(arg1, &x, &y);
    fn_8036ECD0(arg1, &ox, &oy);
    fn_8036ECF0(arg1, &sx, &sy);
    s = fn_8036EC88(arg1);
    x -= ox;
    y -= oy;
    a = sx * s;
    b = -sy * s;
    arg0[0] = a;
    arg0[1] = lbl_80571DB8;
    arg0[2] = lbl_80571DB8;
    arg0[3] = lbl_80571DB8;
    arg0[4] = lbl_80571DB8;
    arg0[5] = b;
    arg0[6] = lbl_80571DB8;
    arg0[7] = lbl_80571DB8;
    arg0[8] = -x;
    arg0[9] = -y;
    arg0[10] = lbl_80571DB8;
    arg0[11] = lbl_80571DC0;
    arg0[12] = lbl_80571DB8;
    arg0[13] = lbl_80571DB8;
    arg0[14] = lbl_80571DBC;
    arg0[15] = lbl_80571DB8;
}

void fn_800B3ACC(f32 *m, s32 arg1) {
    extern const f32 lbl_80571DB8;
    extern const f32 lbl_80571DBC;
    extern const f32 lbl_80571DC0;
    f32 fn_8036EC88(s32);
    M2C_UNK fn_8036ECB0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECF0(s32, f32 *, f32 *);
    f32 x0, y0, x1, y1, w, h;
    f32 sx, sy, s;

    fn_8036ECB0(arg1, &x0, &y0);
    fn_8036ECD0(arg1, &x1, &y1);
    fn_8036ECF0(arg1, &w, &h);
    s = fn_8036EC88(arg1);
    x0 -= x1;
    y0 -= y1;
    sx = w * s;
    sy = -h * s;
    m[0] = lbl_80571DBC / sx;
    m[1] = lbl_80571DB8;
    m[2] = lbl_80571DB8;
    m[3] = lbl_80571DB8;
    m[4] = lbl_80571DB8;
    m[5] = lbl_80571DBC / sy;
    m[6] = lbl_80571DB8;
    m[7] = lbl_80571DB8;
    m[8] = lbl_80571DB8;
    m[9] = lbl_80571DB8;
    m[10] = lbl_80571DB8;
    m[11] = lbl_80571DBC;
    m[12] = -x0 / sx;
    m[13] = -y0 / sy;
    m[14] = lbl_80571DC0;
    m[15] = lbl_80571DB8;
}

void fn_800B3BD8(S800B3BD8 *arg0, void *arg1) {
    arg0->f0 = (f32) ((T_fn_800B3BD8_arg1 *)arg1)->f0;
    arg0->f4 = (f32) ((T_fn_800B3BD8_arg1 *)arg1)->f10;
    arg0->f8 = (f32) ((T_fn_800B3BD8_arg1 *)arg1)->f20;
    arg0->fC = (f32) ((T_fn_800B3BD8_arg1 *)arg1)->f30;
    arg0->f10 = (f32) ((T_fn_800B3BD8_arg1 *)arg1)->f4;
    arg0->f14 = (f32) ((T_fn_800B3BD8_arg1 *)arg1)->f14;
    arg0->f18 = (f32) ((T_fn_800B3BD8_arg1 *)arg1)->f24;
    arg0->f1C = (f32) ((T_fn_800B3BD8_arg1 *)arg1)->f34;
    arg0->f20 = (f32) ((T_fn_800B3BD8_arg1 *)arg1)->f8;
    arg0->f24 = (f32) ((T_fn_800B3BD8_arg1 *)arg1)->f18;
    arg0->f28 = (f32) ((T_fn_800B3BD8_arg1 *)arg1)->f28;
    arg0->f2C = (f32) ((T_fn_800B3BD8_arg1 *)arg1)->f38;
}

void fn_800B3C3C(void *arg0, void *arg1) {
    ((S800B3BD8 *)arg0)->f0 = (f32) ((T_fn_800B3CA0_arg3 *)arg1)->f0;
    ((S800B3BD8 *)arg0)->f10 = (f32) ((T_fn_800B3CA0_arg3 *)arg1)->f4;
    ((S800B3BD8 *)arg0)->f20 = (f32) ((T_fn_800B3CA0_arg3 *)arg1)->f8;
    ((S800B3BD8 *)arg0)->f30 = (f32) ((T_fn_800B3CA0_arg3 *)arg1)->fC;
    ((S800B3BD8 *)arg0)->f4 = (f32) ((T_fn_800B3CA0_arg3 *)arg1)->f10;
    ((S800B3BD8 *)arg0)->f14 = (f32) ((T_fn_800B3CA0_arg3 *)arg1)->f14;
    ((S800B3BD8 *)arg0)->f24 = (f32) ((T_fn_800B3CA0_arg3 *)arg1)->f18;
    ((S800B3BD8 *)arg0)->f34 = (f32) ((T_fn_800B3CA0_arg3 *)arg1)->f1C;
    ((S800B3BD8 *)arg0)->f8 = (f32) ((T_fn_800B3CA0_arg3 *)arg1)->f20;
    ((S800B3BD8 *)arg0)->f18 = (f32) ((T_fn_800B3CA0_arg3 *)arg1)->f24;
    ((S800B3BD8 *)arg0)->f28 = (f32) ((T_fn_800B3CA0_arg3 *)arg1)->f28;
    ((S800B3BD8 *)arg0)->f38 = (f32) ((T_fn_800B3CA0_arg3 *)arg1)->f2C;
}

void fn_800B3CA0(void *arg0,s32 arg1,s32 arg2,void *arg3,void *arg4) {
void fn_8035EAF4(s32,void*);
M2C_UNK fn_8039E28C();
void fn_80293720(void*);
void fn_80346750(void*,void*);
M2C_UNK fn_8036ED10(s32,f32*,f32*);
void fn_80381A0C(void*,void*);
void fn_80346A20(void*,f32,f32,f32);
extern const f32 lbl_80571DBC;
f32 sp200[16],sp1C0[16],sp180[16],sp140[16],sp100[16],spC0[16],sp80[16],sp40[16],sp10[12];
f32 spC,sp8;
fn_8035EAF4(arg2,sp10);
fn_8039E28C(arg0);
fn_80293720(sp40);
fn_80293720(sp180);
fn_80293720(sp1C0);
fn_80293720(sp140);
fn_80293720(sp80);
fn_80293720(spC0);
fn_800B3C3C(sp140,sp10);
fn_800B3C3C(spC0,arg4);
fn_800B3C3C(sp80,arg3);
fn_80346750(sp140,sp180);
fn_800B39D0(sp200,arg1);
fn_800B3ACC(sp1C0,arg1);
fn_8036ED10(arg1,&spC,&sp8);
fn_80293720(sp100);
fn_80381A0C(sp100,sp180);
fn_80381A0C(sp100,sp1C0);
fn_80346A20(sp40,spC,sp8,lbl_80571DBC);
fn_80381A0C(sp100,sp40);
fn_80381A0C(sp100,spC0);
fn_80346A20(sp40,lbl_80571DBC/spC,lbl_80571DBC/sp8,lbl_80571DBC);
fn_80381A0C(sp100,sp40);
fn_80381A0C(sp100,sp200);
fn_80381A0C(sp100,sp140);
fn_80381A0C(sp100,sp80);
fn_800B3BD8(arg0,sp100);
}

void fn_800B3E2C(T_fn_800B3E2C_arg0 *arg0, s32 arg1) {
    M2C_UNK fn_8036EB8C(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
    extern void *lbl_805709A0;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    s32 var_r31;

    var_r31 = arg1;
    if (arg1 == 0) {
        var_r31 = ((T_lbl_805709A0 *)lbl_805709A0)->f28;
    }
    fn_8036EB8C(var_r31, &sp1C, &sp18);
    fn_8036ED10(var_r31, &sp14, &sp10);
    fn_8036ECD0(var_r31, &spC, &sp8);
    arg0->f0 = (f32) -spC;
    arg0->f4 = (f32) -sp8;
    arg0->f8 = (f32) (-spC + (sp1C / sp14));
    arg0->fC = (f32) (-sp8 + (sp18 / sp10));
}

void fn_800B3EF0(Obj803EC3E8 *arg0, f32 farg0, f32 farg1, f32 farg2) {
    f64 fn_8022457C(f32, f32);
    s32 fn_80381544(f32);
    f32 fn_8039DF20(f32);
    extern const f32 lbl_80571DC4;

    arg0->f4 = fn_80381544(lbl_80571DC4 * (f32) fn_8022457C(farg0, farg2));
    arg0->f0 = -fn_80381544(lbl_80571DC4 * (f32) fn_8022457C(farg1, fn_8039DF20(farg0 * farg0 + farg2 * farg2)));
    arg0->f8 = 0;
}

u8 lbl_803EC7C0[];

/* .data 803EC3E8-803EC3F8 */
void *lbl_803EC3E8[4] = {
    0, 0, &fn_800A736C, &fn_800B3988
};

/* .sdata2 80571DB8-80571DC8 */
const f32 lbl_80571DB8 = 0.0f;
const f32 lbl_80571DBC = 1.0f;
const f32 lbl_80571DC0 = -1.0f;
const f32 lbl_80571DC4 = 10430.3779f;

/* Functions from 0x80396AC8 to 0x80396E24, a part of text_80396AC8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80396BE0: first parameter of fn_80396BE0 */
#define S80396BE0_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    f32 f10; \
    f32 f14; \
    f32 f18;
typedef struct S80396BE0 { S80396BE0_MEMBERS } S80396BE0;
/* S80396C2C: first parameter of fn_80396C2C; merged: S80396C50 */
#define S80396C2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    u8 p8[0x8]; \
    f32 f10; \
    f32 f14;
typedef struct S80396C2C { S80396C2C_MEMBERS } S80396C2C;
/* S80396C6C: first parameter of fn_80396C6C */
#define S80396C6C_MEMBERS \
    u8 p0[0x20]; \
    f32 f20; \
    f32 f24;
typedef struct S80396C6C { S80396C6C_MEMBERS } S80396C6C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80396C2C_arg1 T_fn_80396C2C_arg1;
#define T_fn_80396C2C_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    u8 p8[0x8]; \
    f32 f10; \
    f32 f14;
struct T_fn_80396C2C_arg1 { T_fn_80396C2C_arg1_MEMBERS };

/* .rodata 0x803DB5C8-0x803DB600 */

const u8 lbl_803DB5C8[0x38] = {0x3F,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x3F,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x3F,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};

void fn_80396AC8(void *arg0) {
    void fn_8039EBFC();
    
    fn_8039EBFC(arg0, lbl_803DB5C8, 0x30);
}

void fn_80396AD8(f32 *arg0, f32 farg0, f32 farg1) {
    arg0[8] = arg0[8] + (farg0 * arg0[0] + farg1 * arg0[4]);
    arg0[9] = arg0[9] + (farg0 * arg0[1] + farg1 * arg0[5]);
    arg0[10] = arg0[10] + (farg0 * arg0[2] + farg1 * arg0[6]);
}

void fn_80396B30(void *arg0,f32 farg0){
M2C_UNK fn_8039E040(f32*,f32*,s32);
f32 spC,sp8,c,s,x0,x1,x2,y0,y1,y2;
f32 *m=(f32*)arg0;
fn_8039E040(&spC,&sp8,(s32)(182.04445f*farg0));
s=spC;
x0=sp8*m[0]-s*m[4];
x1=sp8*m[1]-s*m[5];
x2=sp8*m[2]-s*m[6];
y0=s*m[0]+sp8*m[4];
y1=s*m[1]+sp8*m[5];
y2=s*m[2]+sp8*m[6];
m[0]=x0;m[1]=x1;m[2]=x2;m[4]=y0;m[5]=y1;m[6]=y2;
}

void fn_80396BE0(void *arg0, f32 farg0, f32 farg1) {
    ((S80396BE0 *)arg0)->f0 = (f32) (((S80396BE0 *)arg0)->f0 * farg0);
    ((S80396BE0 *)arg0)->f4 = (f32) (((S80396BE0 *)arg0)->f4 * farg0);
    ((S80396BE0 *)arg0)->f8 = (f32) (((S80396BE0 *)arg0)->f8 * farg0);
    ((S80396BE0 *)arg0)->f10 = (f32) (((S80396BE0 *)arg0)->f10 * farg1);
    ((S80396BE0 *)arg0)->f14 = (f32) (((S80396BE0 *)arg0)->f14 * farg1);
    ((S80396BE0 *)arg0)->f18 = (f32) (((S80396BE0 *)arg0)->f18 * farg1);
}

void fn_80396C2C(S80396C2C *arg0, const void *arg1) {
    arg0->f0 = ((T_fn_80396C2C_arg1 *)arg1)->f0;
    arg0->f4 = ((T_fn_80396C2C_arg1 *)arg1)->f4;
    arg0->f10 = ((T_fn_80396C2C_arg1 *)arg1)->f10;
    arg0->f14 = ((T_fn_80396C2C_arg1 *)arg1)->f14;
}

void fn_80396C50(void *arg0) {
    extern const f32 lbl_805759EC;
    extern const f32 lbl_805759F0;

    ((S80396C2C *)arg0)->f0 = lbl_805759EC;
    ((S80396C2C *)arg0)->f4 = lbl_805759F0;
    ((S80396C2C *)arg0)->f10 = lbl_805759F0;
    ((S80396C2C *)arg0)->f14 = lbl_805759EC;
}

void fn_80396C6C(S80396C6C *arg0) {
    extern const f32 lbl_805759F0;

    arg0->f24 = lbl_805759F0;
    arg0->f20 = lbl_805759F0;
}

void fn_80396C7C(void *arg0) {
    void fn_80396AC8(void *);

    fn_80396AC8(arg0);
    fn_80396AC8((u8 *) arg0 + 0x30);
    fn_80396AC8((u8 *) arg0 + 0x60);
}

void fn_80396CB8(f32 *arg0, f32 farg0, f32 farg1) {
    void fn_80396AD8(f32 *, f32, f32);
    fn_80396AD8(arg0, farg0, farg1);
}

void fn_80396CBC(void *arg0, f32 farg0) {
    void fn_80396B30(void *, f32);

    fn_80396B30(arg0, farg0);
    fn_80396B30((u8 *) arg0 + 0x30, farg0);
}

void fn_80396D00(void *arg0, f32 farg0, f32 farg1) {
    void fn_80396BE0(void *, f32, f32);

    fn_80396BE0(arg0, farg0, farg1);
    fn_80396BE0((u8 *) arg0 + 0x60, farg0, farg1);
}

void fn_80396D54(void *arg0) {
    void fn_80396C6C(S80396C6C *);
    fn_80396C6C(arg0);
}

void fn_80396D58(void *arg0) {
    void fn_80396C2C(S80396C2C *, const void *);
    void fn_80396C50(void *);

    fn_80396C2C(arg0, (u8 *) arg0 + 0x60);
    fn_80396C50((u8 *) arg0 + 0x30);
}

void fn_80396D90(void *arg0) {
    void fn_80396C2C(S80396C2C *, const void *);
    void fn_80396C50(void *);

    fn_80396C2C(arg0, (u8 *) arg0 + 0x30);
    fn_80396C50((u8 *) arg0 + 0x60);
}

u32 fn_80396DC8(u16 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    u32 mid;

    while (arg2 - arg1 > 1) {
        mid = (arg1 + arg2) >> 1;
        if (arg3 >= arg0[(arg1 + arg2) >> 1]) {
            arg1 = mid;
        }
        if (arg3 < arg0[mid]) {
            arg2 = mid;
        }
    }
    if (arg3 >= arg0[arg1]) {
        arg1 = arg2;
    }
    return arg1;
}

M2C_UNK fn_8039E040(f32 *arg0, f32 *arg1, s32 arg2);

void fn_8039EBFC(void);

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

/* .sdata2 tail 0x805759EC-0x805759F8 (defined after every function = after the literal pool) */
#pragma force_active on
const f32 lbl_805759EC = 1.0f;
const f32 lbl_805759F0 = 0.0f;


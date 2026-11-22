/* Functions from 0x80396AC8 to 0x80396E24, a part of text_80396AC8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lightDeollow) */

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
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0) * farg0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 4) * farg0);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) * farg0);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (M2C_FIELD(arg0, f32 *, 0x10) * farg1);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (M2C_FIELD(arg0, f32 *, 0x14) * farg1);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) (M2C_FIELD(arg0, f32 *, 0x18) * farg1);
}

void fn_80396C2C(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x10) = M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x14) = M2C_FIELD(arg1, f32 *, 0x14);
}

void fn_80396C50(void *arg0) {
    extern const f32 lbl_805759EC;
    extern const f32 lbl_805759F0;

    M2C_FIELD(arg0, f32 *, 0) = lbl_805759EC;
    M2C_FIELD(arg0, f32 *, 4) = lbl_805759F0;
    M2C_FIELD(arg0, f32 *, 0x10) = lbl_805759F0;
    M2C_FIELD(arg0, f32 *, 0x14) = lbl_805759EC;
}

void fn_80396C6C(void *arg0) {
    extern const f32 lbl_805759F0;

    M2C_FIELD(arg0, f32 *, 0x24) = lbl_805759F0;
    M2C_FIELD(arg0, f32 *, 0x20) = lbl_805759F0;
}

#pragma dont_inline on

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
    void fn_80396C6C(void *);
    fn_80396C6C(arg0);
}

void fn_80396D58(void *arg0) {
    void fn_80396C2C(void *, const void *);
    void fn_80396C50(void *);

    fn_80396C2C(arg0, (u8 *) arg0 + 0x60);
    fn_80396C50((u8 *) arg0 + 0x30);
}

void fn_80396D90(void *arg0) {
    void fn_80396C2C(void *, const void *);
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

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

/* .sdata2 tail 0x805759EC-0x80575A20 (defined after every function = after the literal pool).
   0x805759F8-0x80575A08 are declared non-const by the code (section forced). 0x805759F4 and 0x80575A0C hold a zero word nothing references (kept with force_active). */
#pragma force_active on
const f32 lbl_805759EC = 1.0f;
const f32 lbl_805759F0 = 0.0f;


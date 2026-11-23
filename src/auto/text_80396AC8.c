/* Functions from 0x80396AC8 to 0x80396E24, a part of text_80396AC8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit */
/* a 3x4 matrix (rows of x, y, z, translation) */
typedef struct Mtx34_80396AC8 {
    f32 m[3][4];
} Mtx34_80396AC8;
/* three matrices kept together (the caller in text_80396E24.c) */
typedef struct MtxSet_80396C7C {
    Mtx34_80396AC8 mtx[3];
} MtxSet_80396C7C;

/* .rodata 0x803DB5C8-0x803DB600 */

const u8 lbl_803DB5C8[0x38] = {0x3F,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x3F,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x3F,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};

void fn_80396AC8(Mtx34_80396AC8 *arg0) {
    void fn_8039EBFC();
    
    fn_8039EBFC(arg0, lbl_803DB5C8, 0x30);
}

void fn_80396AD8(Mtx34_80396AC8 *arg0, f32 farg0, f32 farg1) {
    arg0->m[2][0] = arg0->m[2][0] + (farg0 * arg0->m[0][0] + farg1 * arg0->m[1][0]);
    arg0->m[2][1] = arg0->m[2][1] + (farg0 * arg0->m[0][1] + farg1 * arg0->m[1][1]);
    arg0->m[2][2] = arg0->m[2][2] + (farg0 * arg0->m[0][2] + farg1 * arg0->m[1][2]);
}

void fn_80396B30(Mtx34_80396AC8 *arg0,f32 farg0){
M2C_UNK fn_8039E040(f32*,f32*,s32);
f32 spC,sp8,c,s,x0,x1,x2,y0,y1,y2;
Mtx34_80396AC8 *m=arg0;
fn_8039E040(&spC,&sp8,(s32)(182.04445f*farg0));
s=spC;
x0=sp8*m->m[0][0]-s*m->m[1][0];
x1=sp8*m->m[0][1]-s*m->m[1][1];
x2=sp8*m->m[0][2]-s*m->m[1][2];
y0=s*m->m[0][0]+sp8*m->m[1][0];
y1=s*m->m[0][1]+sp8*m->m[1][1];
y2=s*m->m[0][2]+sp8*m->m[1][2];
m->m[0][0]=x0;m->m[0][1]=x1;m->m[0][2]=x2;m->m[1][0]=y0;m->m[1][1]=y1;m->m[1][2]=y2;
}

void fn_80396BE0(Mtx34_80396AC8 *arg0, f32 farg0, f32 farg1) {
    arg0->m[0][0] = (f32) (arg0->m[0][0] * farg0);
    arg0->m[0][1] = (f32) (arg0->m[0][1] * farg0);
    arg0->m[0][2] = (f32) (arg0->m[0][2] * farg0);
    arg0->m[1][0] = (f32) (arg0->m[1][0] * farg1);
    arg0->m[1][1] = (f32) (arg0->m[1][1] * farg1);
    arg0->m[1][2] = (f32) (arg0->m[1][2] * farg1);
}

void fn_80396C2C(Mtx34_80396AC8 *arg0, const Mtx34_80396AC8 *arg1) {
    arg0->m[0][0] = arg1->m[0][0];
    arg0->m[0][1] = arg1->m[0][1];
    arg0->m[1][0] = arg1->m[1][0];
    arg0->m[1][1] = arg1->m[1][1];
}

void fn_80396C50(Mtx34_80396AC8 *arg0) {
    extern const f32 lbl_805759EC;
    extern const f32 lbl_805759F0;

    arg0->m[0][0] = lbl_805759EC;
    arg0->m[0][1] = lbl_805759F0;
    arg0->m[1][0] = lbl_805759F0;
    arg0->m[1][1] = lbl_805759EC;
}

void fn_80396C6C(Mtx34_80396AC8 *arg0) {
    extern const f32 lbl_805759F0;

    arg0->m[2][1] = lbl_805759F0;
    arg0->m[2][0] = lbl_805759F0;
}

void fn_80396C7C(MtxSet_80396C7C *arg0) {
    void fn_80396AC8(Mtx34_80396AC8 *);

    fn_80396AC8(&arg0->mtx[0]);
    fn_80396AC8(&arg0->mtx[1]);
    fn_80396AC8(&arg0->mtx[2]);
}

void fn_80396CB8(MtxSet_80396C7C *arg0, f32 farg0, f32 farg1) {
    void fn_80396AD8(Mtx34_80396AC8 *, f32, f32);
    fn_80396AD8(&arg0->mtx[0], farg0, farg1);
}

void fn_80396CBC(MtxSet_80396C7C *arg0, f32 farg0) {
    void fn_80396B30(Mtx34_80396AC8 *, f32);

    fn_80396B30(&arg0->mtx[0], farg0);
    fn_80396B30(&arg0->mtx[1], farg0);
}

void fn_80396D00(MtxSet_80396C7C *arg0, f32 farg0, f32 farg1) {
    void fn_80396BE0(Mtx34_80396AC8 *, f32, f32);

    fn_80396BE0(&arg0->mtx[0], farg0, farg1);
    fn_80396BE0(&arg0->mtx[2], farg0, farg1);
}

void fn_80396D54(MtxSet_80396C7C *arg0) {
    void fn_80396C6C(Mtx34_80396AC8 *);
    fn_80396C6C(&arg0->mtx[0]);
}

void fn_80396D58(MtxSet_80396C7C *arg0) {
    void fn_80396C2C(Mtx34_80396AC8 *, const Mtx34_80396AC8 *);
    void fn_80396C50(Mtx34_80396AC8 *);

    fn_80396C2C(&arg0->mtx[0], &arg0->mtx[2]);
    fn_80396C50(&arg0->mtx[1]);
}

void fn_80396D90(MtxSet_80396C7C *arg0) {
    void fn_80396C2C(Mtx34_80396AC8 *, const Mtx34_80396AC8 *);
    void fn_80396C50(Mtx34_80396AC8 *);

    fn_80396C2C(&arg0->mtx[0], &arg0->mtx[1]);
    fn_80396C50(&arg0->mtx[2]);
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


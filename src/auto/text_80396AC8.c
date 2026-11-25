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

#ifdef TARGET_PC
const u8 lbl_803DB5C8[0x38] = { 0x00, 0x00, 0x80, 0x3F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x3F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x3F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
const u8 lbl_803DB5C8[0x38] = {0x3F,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x3F,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x3F,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
#endif

void IzAffine2_Identity(Mtx34_80396AC8 *arg0) {
    void IzStdMemcpy();
    
    IzStdMemcpy(arg0, lbl_803DB5C8, 0x30);
}

void IzAffine2_Translate(Mtx34_80396AC8 *arg0, f32 farg0, f32 farg1) {
    arg0->m[2][0] = arg0->m[2][0] + (farg0 * arg0->m[0][0] + farg1 * arg0->m[1][0]);
    arg0->m[2][1] = arg0->m[2][1] + (farg0 * arg0->m[0][1] + farg1 * arg0->m[1][1]);
    arg0->m[2][2] = arg0->m[2][2] + (farg0 * arg0->m[0][2] + farg1 * arg0->m[1][2]);
}

void IzAffine2_Rotate(Mtx34_80396AC8 *arg0,f32 farg0){
M2C_UNK IzSinCosIdx(f32*,f32*,s32);
f32 spC,sp8,c,s,x0,x1,x2,y0,y1,y2;
Mtx34_80396AC8 *m=arg0;
IzSinCosIdx(&spC,&sp8,(s32)(182.04445f*farg0));
s=spC;
x0=sp8*m->m[0][0]-s*m->m[1][0];
x1=sp8*m->m[0][1]-s*m->m[1][1];
x2=sp8*m->m[0][2]-s*m->m[1][2];
y0=s*m->m[0][0]+sp8*m->m[1][0];
y1=s*m->m[0][1]+sp8*m->m[1][1];
y2=s*m->m[0][2]+sp8*m->m[1][2];
m->m[0][0]=x0;m->m[0][1]=x1;m->m[0][2]=x2;m->m[1][0]=y0;m->m[1][1]=y1;m->m[1][2]=y2;
}

void IzAffine2_Scale(Mtx34_80396AC8 *arg0, f32 farg0, f32 farg1) {
    arg0->m[0][0] = (f32) (arg0->m[0][0] * farg0);
    arg0->m[0][1] = (f32) (arg0->m[0][1] * farg0);
    arg0->m[0][2] = (f32) (arg0->m[0][2] * farg0);
    arg0->m[1][0] = (f32) (arg0->m[1][0] * farg1);
    arg0->m[1][1] = (f32) (arg0->m[1][1] * farg1);
    arg0->m[1][2] = (f32) (arg0->m[1][2] * farg1);
}

void IzAffine2_CopyLinear(Mtx34_80396AC8 *arg0, const Mtx34_80396AC8 *arg1) {
    arg0->m[0][0] = arg1->m[0][0];
    arg0->m[0][1] = arg1->m[0][1];
    arg0->m[1][0] = arg1->m[1][0];
    arg0->m[1][1] = arg1->m[1][1];
}

void IzAffine2_ResetLinear(Mtx34_80396AC8 *arg0) {
    extern const f32 lbl_805759EC;
    extern const f32 lbl_805759F0;

    arg0->m[0][0] = lbl_805759EC;
    arg0->m[0][1] = lbl_805759F0;
    arg0->m[1][0] = lbl_805759F0;
    arg0->m[1][1] = lbl_805759EC;
}

void IzAffine2_ResetTrans(Mtx34_80396AC8 *arg0) {
    extern const f32 lbl_805759F0;

    arg0->m[2][1] = lbl_805759F0;
    arg0->m[2][0] = lbl_805759F0;
}

void HySprXform_Init(MtxSet_80396C7C *arg0) {
    void IzAffine2_Identity(Mtx34_80396AC8 *);

    IzAffine2_Identity(&arg0->mtx[0]);
    IzAffine2_Identity(&arg0->mtx[1]);
    IzAffine2_Identity(&arg0->mtx[2]);
}

void HySprXform_Translate(MtxSet_80396C7C *arg0, f32 farg0, f32 farg1) {
    void IzAffine2_Translate(Mtx34_80396AC8 *, f32, f32);
    IzAffine2_Translate(&arg0->mtx[0], farg0, farg1);
}

void HySprXform_Rotate(MtxSet_80396C7C *arg0, f32 farg0) {
    void IzAffine2_Rotate(Mtx34_80396AC8 *, f32);

    IzAffine2_Rotate(&arg0->mtx[0], farg0);
    IzAffine2_Rotate(&arg0->mtx[1], farg0);
}

void HySprXform_Scale(MtxSet_80396C7C *arg0, f32 farg0, f32 farg1) {
    void IzAffine2_Scale(Mtx34_80396AC8 *, f32, f32);

    IzAffine2_Scale(&arg0->mtx[0], farg0, farg1);
    IzAffine2_Scale(&arg0->mtx[2], farg0, farg1);
}

void HySprXform_ResetTrans(MtxSet_80396C7C *arg0) {
    void IzAffine2_ResetTrans(Mtx34_80396AC8 *);
    IzAffine2_ResetTrans(&arg0->mtx[0]);
}

void HySprXform_ResetRotate(MtxSet_80396C7C *arg0) {
    void IzAffine2_CopyLinear(Mtx34_80396AC8 *, const Mtx34_80396AC8 *);
    void IzAffine2_ResetLinear(Mtx34_80396AC8 *);

    IzAffine2_CopyLinear(&arg0->mtx[0], &arg0->mtx[2]);
    IzAffine2_ResetLinear(&arg0->mtx[1]);
}

void HySprXform_ResetScale(MtxSet_80396C7C *arg0) {
    void IzAffine2_CopyLinear(Mtx34_80396AC8 *, const Mtx34_80396AC8 *);
    void IzAffine2_ResetLinear(Mtx34_80396AC8 *);

    IzAffine2_CopyLinear(&arg0->mtx[0], &arg0->mtx[1]);
    IzAffine2_ResetLinear(&arg0->mtx[2]);
}

u32 HyKey_Find(u16 *arg0, u32 arg1, u32 arg2, u32 arg3) {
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

M2C_UNK IzSinCosIdx(f32 *arg0, f32 *arg1, s32 arg2);

void IzStdMemcpy(void);

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

/* .sdata2 tail 0x805759EC-0x805759F8 (defined after every function = after the literal pool) */
#pragma force_active on
const f32 lbl_805759EC = 1.0f;
const f32 lbl_805759F0 = 0.0f;


/* Functions from 0x800B3900 to 0x800B3FA8, a part of text_800B3900.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkBatch.h"
/* structs of this unit (struct conversion, hgen) */
/* T_GnuMtx44ToMtx_arg0: first parameter of GnuMtx44ToMtx, GnuMtxToMtx44 (merged) */
#define T_GnuMtx44ToMtx_arg0_MEMBERS \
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
typedef struct T_GnuMtx44ToMtx_arg0 { T_GnuMtx44ToMtx_arg0_MEMBERS } T_GnuMtx44ToMtx_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_GnuMtx44ToMtx_arg1 T_GnuMtx44ToMtx_arg1;
typedef struct T_GnuGetScreenRect_arg0 T_GnuGetScreenRect_arg0;
typedef struct T_fn_800B3CA0_arg3 T_fn_800B3CA0_arg3;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_GnuMtx44ToMtx_arg1_MEMBERS \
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
struct T_GnuMtx44ToMtx_arg1 { T_GnuMtx44ToMtx_arg1_MEMBERS };
#define T_GnuGetScreenRect_arg0_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_GnuGetScreenRect_arg0 { T_GnuGetScreenRect_arg0_MEMBERS };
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
extern void *GnuMemCopyTask_vtbl[];

f32 IzFSqrt(f32);

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

M2C_UNK IzMemCopy(s32,s32,s32);

void * GnuMemCopyTask_dtor(void *arg0, s32 arg1);

void *GnkNew(s32);

u8 DivCg_vtbl[];

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

void *GnuMemCopyTask_ctor(GnuMemCopyTask *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnkBatch_ctor(void *, s32);

    GnkBatch_ctor(arg0, 0);
    arg0->f20 = arg1;
    arg0->f10 = GnuMemCopyTask_vtbl;
    arg0->f0 = 0x54434D47;
    arg0->f4 |= 0x80000000;
    arg0->f24 = arg2;
    arg0->f28 = arg3;
    return arg0;
}

void GnuMemCopyTask_Run(GnuMemCopyTask *arg0) {
    M2C_UNK IzMemCopy(s32, s32, s32);
    IzMemCopy(arg0->f20, arg0->f24, arg0->f28);
    arg0->f4 = (s32) ((((s32)arg0->f4) & 0x7FFFFFFF) | 0x08000000);
}

void GnuGetScreenProjMtx44(f32 *arg0, s32 arg1) {
    extern const f32 lbl_80571DB8;
    extern const f32 lbl_80571DBC;
    extern const f32 lbl_80571DC0;
    f32 HyScreen_GetFocalLength(s32);
    M2C_UNK HyScreen_GetCenter(s32, f32 *, f32 *);
    M2C_UNK HyScreen_GetViewportPos(s32, f32 *, f32 *);
    M2C_UNK HyScreen_GetScale(s32, f32 *, f32 *);
    f32 x, y;
    f32 ox, oy;
    f32 sx, sy;
    f32 s;
    f32 a,b;

    HyScreen_GetCenter(arg1, &x, &y);
    HyScreen_GetViewportPos(arg1, &ox, &oy);
    HyScreen_GetScale(arg1, &sx, &sy);
    s = HyScreen_GetFocalLength(arg1);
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

void GnuGetScreenProjInvMtx44(f32 *m, s32 arg1) {
    extern const f32 lbl_80571DB8;
    extern const f32 lbl_80571DBC;
    extern const f32 lbl_80571DC0;
    f32 HyScreen_GetFocalLength(s32);
    M2C_UNK HyScreen_GetCenter(s32, f32 *, f32 *);
    M2C_UNK HyScreen_GetViewportPos(s32, f32 *, f32 *);
    M2C_UNK HyScreen_GetScale(s32, f32 *, f32 *);
    f32 x0, y0, x1, y1, w, h;
    f32 sx, sy, s;

    HyScreen_GetCenter(arg1, &x0, &y0);
    HyScreen_GetViewportPos(arg1, &x1, &y1);
    HyScreen_GetScale(arg1, &w, &h);
    s = HyScreen_GetFocalLength(arg1);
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

void GnuMtx44ToMtx(T_GnuMtx44ToMtx_arg0 *arg0, T_GnuMtx44ToMtx_arg1 *arg1) {
    arg0->f0 = (f32) arg1->f0;
    arg0->f4 = (f32) arg1->f10;
    arg0->f8 = (f32) arg1->f20;
    arg0->fC = (f32) arg1->f30;
    arg0->f10 = (f32) arg1->f4;
    arg0->f14 = (f32) arg1->f14;
    arg0->f18 = (f32) arg1->f24;
    arg0->f1C = (f32) arg1->f34;
    arg0->f20 = (f32) arg1->f8;
    arg0->f24 = (f32) arg1->f18;
    arg0->f28 = (f32) arg1->f28;
    arg0->f2C = (f32) arg1->f38;
}

void GnuMtxToMtx44(T_GnuMtx44ToMtx_arg0 *arg0, T_fn_800B3CA0_arg3 *arg1) {
    arg0->f0 = (f32) arg1->f0;
    arg0->f10 = (f32) arg1->f4;
    arg0->f20 = (f32) arg1->f8;
    arg0->f30 = (f32) arg1->fC;
    arg0->f4 = (f32) arg1->f10;
    arg0->f14 = (f32) arg1->f14;
    arg0->f24 = (f32) arg1->f18;
    arg0->f34 = (f32) arg1->f1C;
    arg0->f8 = (f32) arg1->f20;
    arg0->f18 = (f32) arg1->f24;
    arg0->f28 = (f32) arg1->f28;
    arg0->f38 = (f32) arg1->f2C;
}

void fn_800B3CA0(void *arg0,s32 arg1,s32 arg2,void *arg3,void *arg4) {
void HyCamera_GetViewMatrix(s32,void*);
M2C_UNK IzMtx_Identity();
void MTX44Identity__Q24nw4r4mathFPQ34nw4r4math5MTX44(void*);
void C_MTX44Inverse(void*,void*);
M2C_UNK HyScreen_GetViewportSize(s32,f32*,f32*);
void IzMtx44Concat(void*,void*);
void PSMTX44Scale(void*,f32,f32,f32);
extern const f32 lbl_80571DBC;
f32 sp200[16],sp1C0[16],sp180[16],sp140[16],sp100[16],spC0[16],sp80[16],sp40[16],sp10[12];
f32 spC,sp8;
HyCamera_GetViewMatrix(arg2,sp10);
IzMtx_Identity(arg0);
MTX44Identity__Q24nw4r4mathFPQ34nw4r4math5MTX44(sp40);
MTX44Identity__Q24nw4r4mathFPQ34nw4r4math5MTX44(sp180);
MTX44Identity__Q24nw4r4mathFPQ34nw4r4math5MTX44(sp1C0);
MTX44Identity__Q24nw4r4mathFPQ34nw4r4math5MTX44(sp140);
MTX44Identity__Q24nw4r4mathFPQ34nw4r4math5MTX44(sp80);
MTX44Identity__Q24nw4r4mathFPQ34nw4r4math5MTX44(spC0);
GnuMtxToMtx44((T_GnuMtx44ToMtx_arg0 *)sp140,(T_fn_800B3CA0_arg3 *)sp10);
GnuMtxToMtx44((T_GnuMtx44ToMtx_arg0 *)spC0,arg4);
GnuMtxToMtx44((T_GnuMtx44ToMtx_arg0 *)sp80,arg3);
C_MTX44Inverse(sp140,sp180);
GnuGetScreenProjMtx44(sp200,arg1);
GnuGetScreenProjInvMtx44(sp1C0,arg1);
HyScreen_GetViewportSize(arg1,&spC,&sp8);
MTX44Identity__Q24nw4r4mathFPQ34nw4r4math5MTX44(sp100);
IzMtx44Concat(sp100,sp180);
IzMtx44Concat(sp100,sp1C0);
PSMTX44Scale(sp40,spC,sp8,lbl_80571DBC);
IzMtx44Concat(sp100,sp40);
IzMtx44Concat(sp100,spC0);
PSMTX44Scale(sp40,lbl_80571DBC/spC,lbl_80571DBC/sp8,lbl_80571DBC);
IzMtx44Concat(sp100,sp40);
IzMtx44Concat(sp100,sp200);
IzMtx44Concat(sp100,sp140);
IzMtx44Concat(sp100,sp80);
GnuMtx44ToMtx(arg0,(T_GnuMtx44ToMtx_arg1 *)sp100);
}

void GnuGetScreenRect(T_GnuGetScreenRect_arg0 *arg0, s32 arg1) {
    M2C_UNK HyScreen_GetSize(s32, f32 *, f32 *);
    M2C_UNK HyScreen_GetViewportPos(s32, f32 *, f32 *);
    M2C_UNK HyScreen_GetViewportSize(s32, f32 *, f32 *);
    extern T_lbl_805709A0 *gHyCurrentEnv;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    s32 var_r31;

    var_r31 = arg1;
    if (arg1 == 0) {
        var_r31 = gHyCurrentEnv->f28;
    }
    HyScreen_GetSize(var_r31, &sp1C, &sp18);
    HyScreen_GetViewportSize(var_r31, &sp14, &sp10);
    HyScreen_GetViewportPos(var_r31, &spC, &sp8);
    arg0->f0 = (f32) -spC;
    arg0->f4 = (f32) -sp8;
    arg0->f8 = (f32) (-spC + (sp1C / sp14));
    arg0->fC = (f32) (-sp8 + (sp18 / sp10));
}

void GnuVecToAngles(GnuMemCopyTask *arg0, f32 farg0, f32 farg1, f32 farg2) {
#ifdef TARGET_PC
    f64 atan2(f64, f64);
#else
    f64 asin(f32, f32);
#endif
    s32 IzFtoI(f32);
    f32 IzFSqrt(f32);
    extern const f32 lbl_80571DC4;

#ifdef TARGET_PC
    arg0->f4 = IzFtoI(lbl_80571DC4 * (f32) atan2(farg0, farg2));
#else
    arg0->f4 = IzFtoI(lbl_80571DC4 * (f32) asin(farg0, farg2));
#endif
#ifdef TARGET_PC
    arg0->f0 = -IzFtoI(lbl_80571DC4 * (f32) atan2(farg1, IzFSqrt(farg0 * farg0 + farg2 * farg2)));
#else
    arg0->f0 = -IzFtoI(lbl_80571DC4 * (f32) asin(farg1, IzFSqrt(farg0 * farg0 + farg2 * farg2)));
#endif
    arg0->f8 = 0;
}

u8 GnuMovie_vtbl[];

/* .data 803EC3E8-803EC3F8 */
void *GnuMemCopyTask_vtbl[4] = {
    0, 0, &GnuMemCopyTask_dtor, &GnuMemCopyTask_Run
};

/* .sdata2 80571DB8-80571DC8 */
const f32 lbl_80571DB8 = 0.0f;
const f32 lbl_80571DBC = 1.0f;
const f32 lbl_80571DC0 = -1.0f;
const f32 lbl_80571DC4 = 10430.3779f;

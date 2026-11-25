/* Functions from 0x801CDD3C to 0x801CE104, a part of text_801CDD3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "ActorSpawnVt.h"
#include "cls/S801CE068.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_801CDD3C: first parameter of fn_80197728 */
#define S_fn_80197728_801CDD3C_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801CDD3C { S_fn_80197728_801CDD3C_MEMBERS } S_fn_80197728_801CDD3C;
/* S801CDF04: first parameter of fn_801CDF04 */
#define S801CDF04_MEMBERS \
    u8 p0[0x120]; \
    struct S801CDF04_f120 *f120;
typedef struct S801CDF04 { S801CDF04_MEMBERS } S801CDF04;
/* S801CE010: first parameter of SlgMtxMakeTransRotY */
#define S801CE010_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S801CE010 { S801CE010_MEMBERS } S801CE010;
/* S801CDD3C_p10: first parameter of pointer type inferred from use (tinf): fn_801CDD3C:p10, pointer type inferred from use (tinf): fn_801CDD3C:p20, pointer type inferred from use (tinf): Actor_SetRotFrom:src */
#define S801CDD3C_p10_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct S801CDD3C_p10 { S801CDD3C_p10_MEMBERS } S801CDD3C_p10;
/* S801CDF04_f120: pointer type inferred from use (tinf): pointee of S801CDF04.f120 */
#define S801CDF04_f120_MEMBERS \
    u8 p0[0x34]; \
    u32 f34; \
    u8 p38[0x4]; \
    f32 f3C;
typedef struct S801CDF04_f120 { S801CDF04_f120_MEMBERS } S801CDF04_f120;

extern void *gSlgMain;

#ifdef TARGET_PC
void HyEnv_CommitAttr(void *);
#else
M2C_UNK HyEnv_CommitAttr();
#endif

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);

M2C_UNK IzMtx_CopyRotY(s32, s32, s32);

static void fn_80197728(S_fn_80197728_801CDD3C *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

/* Mtx34_801CDD3C: the 3x4 matrix fn_801CDD3C builds (three rows of four floats) */
typedef struct Mtx34_801CDD3C { S801CDD3C_p10 r[3]; } Mtx34_801CDD3C;
void fn_801CDD3C(Mtx34_801CDD3C *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzVec_Sub(struct Quat *, s32, s32);
    M2C_UNK IzVec_Normalize(struct Quat *, struct Quat *);
    M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);
    f32 IzVec_Dot(f32 *, void *);
    M2C_UNK IzVec_Cross(f32 *, void *, void *);
    void IzMtx_Transpose(void *, void *);
    M2C_UNK IzMtx_SetTrans(s32, void *);
    void IzMtx_CopyRotZ(void *, void *, s32);
    extern const struct Quat lbl_803C4928;
    extern const f32 lbl_80573928;
    S801CDD3C_p10 *p10;
    S801CDD3C_p10 *p20;
    struct V4 out;
    union { struct Quat q; struct V4 f; } cp1;
    union { struct Quat q; struct V4 f; } cp2;
    struct Quat cp0;
    struct Quat tmp1;
    struct Quat tmp2;
    struct Quat tmp3;

    p10 = &arg0->r[1];
    p20 = &arg0->r[2];
    IzVec_Sub(&tmp1, (s32) arg1, arg2);
    cp1.q = tmp1;
    p20->f0 = cp1.f.x;
    p20->f4 = cp1.f.y;
    p20->f8 = cp1.f.z;
    p20->fC = cp1.f.w;
    IzVec_Normalize((struct Quat *) p20, (struct Quat *) p20);
    IzVec_Scale(&tmp2, (struct Quat *) p20, IzVec_Dot((f32 *) p20, (void *) &lbl_803C4928));
    cp0 = tmp2;
    IzVec_Sub(&tmp3, (s32) &lbl_803C4928, (s32) &cp0);
    cp2.q = tmp3;
    p10->f0 = cp2.f.x;
    p10->f4 = cp2.f.y;
    p10->f8 = cp2.f.z;
    p10->fC = cp2.f.w;
    IzVec_Normalize((struct Quat *) p10, (struct Quat *) p10);
    IzVec_Cross((f32 *) arg0, p10, p20);
    Vec4Copy_Set((Vec4Copy *) &out,
                 -IzVec_Dot((f32 *) arg0, arg1),
                 -IzVec_Dot((f32 *) p10, arg1),
                 -IzVec_Dot((f32 *) p20, arg1),
                 lbl_80573928);
    IzMtx_Transpose(arg0, arg0);
    IzMtx_SetTrans((s32) arg0, &out);
    IzMtx_CopyRotZ(arg0, arg0, arg3);
}

void fn_801CDF04(S801CDF04 *arg0, f32 arg1) {
#ifdef TARGET_PC
    void HyEnv_CommitAttr(void *);
#else
    M2C_UNK HyEnv_CommitAttr();
#endif
#ifdef TARGET_PC
    u32 IzColor_Lerp(s32, u32, f32);
#else
    u32 IzColor_Lerp(f32, s32, u32);
#endif
    u32 temp;

    if (arg1 != arg0->f120->f3C) {
        HyEnv_CommitAttr(arg0);
        arg0->f120->f3C = arg1;
#ifdef TARGET_PC
        temp = IzColor_Lerp(0, arg0->f120->f34, arg1);
#else
        temp = IzColor_Lerp(arg1, 0, arg0->f120->f34);
#endif
        HyEnv_CommitAttr(arg0);
        arg0->f120->f34 = temp;
    }
}

void SlgMtxMakeFromAxes(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK IzMtx_SetColumn(s32, s32, s32);
    M2C_UNK IzMtx_SetTrans(s32, void *);

    IzMtx_SetColumn(arg0, 0, arg1);
    IzMtx_SetColumn(arg0, 1, arg2);
    IzMtx_SetColumn(arg0, 2, arg3);
    IzMtx_SetTrans(arg0, arg4);
}

void SlgMtxMakeTransRotY(S801CE010 *arg0, s32 arg1) {
    M2C_UNK IzMtx_Identity(s32);
    M2C_UNK IzMtx_SetTrans(s32, void *);
    M2C_UNK IzMtx_CopyRotY(s32, s32, s32);
    IzMtx_Identity(arg1);
    IzMtx_SetTrans(arg1, arg0);
    IzMtx_CopyRotY(arg1, arg1, arg0->f10);
}

void SlgMtxMakeTransRotScale(S801CE068 *arg0, s32 arg1) {
    M2C_UNK IzMtx_Identity(s32);
    M2C_UNK IzMtx_SetTrans(s32, void *);
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, s32, s32, s32);
    M2C_UNK IzMtx_CopyScale(s32, s32, void *);
    IzMtx_Identity(arg1);
    IzMtx_SetTrans(arg1, arg0);
    IzMtx_CopyRotZYX(arg1, arg1, arg0->f10, arg0->f14, arg0->f18);
    IzMtx_CopyScale(arg1, arg1, arg0->f20);
}

void *fn_801CE0D8(void) {
    extern u8 lbl_803C4CF8[];

    return &lbl_803C4CF8;
}

f32 SlgFMin(f32 farg0, f32 farg1) {
    if (!(farg0 < farg1)) {
        return farg1;
    }
    return farg0;
}

f32 SlgFMax(f32 farg0, f32 farg1) {
    if (!(farg0 > farg1)) {
        return farg1;
    }
    return farg0;
}

const f32 lbl_80573928 = 1.0f;  /* 0x80573928 (+4 pad) */

__declspec(section ".rodata") u8 lbl_803C4CF8[8] = { 0 };

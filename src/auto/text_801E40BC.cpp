/* Functions from 0x801E40BC to 0x801E4380, a part of text_801E234C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AmvMapModel.h"
#include "cpp/IzBase.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S801E417C: first parameter of AmvMapModel_dtor */
#define S801E417C_MEMBERS \
    Obj80438A40V *f0; \
    Obj80438A40V *f4;
typedef struct S801E417C { S801E417C_MEMBERS } S801E417C;
#include "cls/HyBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_AmvMapModel_GetHeight_arg1 T_AmvMapModel_GetHeight_arg1;
typedef struct T_AmvMapModel_GetHeight_hit T_AmvMapModel_GetHeight_hit;
#define T_AmvMapModel_GetHeight_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_AmvMapModel_GetHeight_arg1 { T_AmvMapModel_GetHeight_arg1_MEMBERS };
#define T_AmvMapModel_GetHeight_hit_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    u8 p8[0x20]; \
    s32 f28;
struct T_AmvMapModel_GetHeight_hit { T_AmvMapModel_GetHeight_hit_MEMBERS };

M2C_UNK GnkDelete(void *);

void *AmvMapModel_ctor(AmvMapModel *arg0, s32 arg1) {
    void *GnkNew(s32);
    void OSSleepTicks(u64);
    void HyColl_SetFirstHitOnly(s32);
    void HyColl_SetMargin(f32);
    void *HyModel_ctor(void *, s32);
    void *HyObject_ctor2(void *, void *);
    void *obj;

    obj = GnkNew(0x98);
    if (obj != NULL) {
        obj = HyModel_ctor(obj, arg1);
    }
    arg0->f0 = (HyModel *)obj;
    while (arg0->f0->f90 != 0) {
        OSSleepTicks(*(u32 *) 0x800000F8 / 4 / 1000000);
    }
    obj = GnkNew(0x150);
    if (obj != NULL) {
        obj = HyObject_ctor2(obj, arg0->f0);
    }
    arg0->f4 = (HyObject *)obj;
    HyColl_SetFirstHitOnly(1);
    HyColl_SetMargin(9.99999975e-06f);
    return arg0;
}

void *AmvMapModel_dtor(S801E417C *arg0, s32 arg1) {
    Obj80438A40V *child;

    if (arg0 != NULL) {
        child = arg0->f4;
        if (child != NULL) {
            child->m8035F48C();
            arg0->f4 = 0;
        }
        child = arg0->f0;
        if (child != NULL) {
            child->m8035F48C();
            arg0->f0 = 0;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void *GnkNew(s32);

/* ---- functions from auto/text_801E4214.c (same original file: merged) ---- */

void AmvMapModel_Draw(AmvMapModel *arg0) {
    M2C_UNK GnkEnvSelect(s32);
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvPop();
    M2C_UNK HyEnv_PushMatrix(s32);
    M2C_UNK HyEnv_PopMatrix(s32);
    s32 HyEnv_GetMatrix(s32);
    M2C_UNK HyObject_Draw(void *);
    M2C_UNK IzMtx_CopyTranslate(s32, s32, s32 *);
    extern s32 gHyCurrentEnv;
    
    s32 v[4];
    s32 temp_r3;

    GnkEnvPush();
    GnkEnvSelect(1);
    HyEnv_PushMatrix(gHyCurrentEnv);
    temp_r3 = HyEnv_GetMatrix(gHyCurrentEnv);
    v[1] = 0;
    v[0] = 0;
    v[2] = 0;
    v[3] = 0;
    *(f32 *) &v[1] = 1.0f;
    IzMtx_CopyTranslate(temp_r3, temp_r3, v);
    HyObject_Draw(arg0->f4);
    HyEnv_PopMatrix(gHyCurrentEnv);
    GnkEnvPop();
}

s32 AmvMapModel_IsReady(AmvMapModel *arg0) {
    if (arg0->f0 != 0 && arg0->f4 != 0) {
        return 1;
    }
    return 0;
}

s32 AmvMapModel_GetHeight(s32 *arg0, T_AmvMapModel_GetHeight_arg1 *arg1) {
    void *HyColl_QuerySegment(s32, s32, f32 *, s32 *);

    s32 out[4];
    f32 ray[8];
    T_AmvMapModel_GetHeight_hit *hit;
    f32 height;
    f32 y;
    f32 x;
    f32 low;
    f32 z;

    height = 100.0f;
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;
    y = arg1->f4;
    z = arg1->f8;
    x = arg1->f0;
    low = y - height;
    height = height + y;
    ray[0] = x;
    ray[1] = low;
    ray[2] = z;
    ray[3] = 1.0f;
    ray[4] = x;
    ray[5] = height;
    ray[6] = z;
    ray[7] = 1.0f;
    hit = (T_AmvMapModel_GetHeight_hit *)HyColl_QuerySegment(*arg0, 0, ray, out);
    if (hit != NULL) {
        arg1->f4 = hit->f4;
        return hit->f28;
    }
    return -1;
}

void fn_801E4364(s32 *arg0, void *arg1) {
    M2C_UNK IzModel_SetNodeFlags(s32, void *, s32);

    if (*arg0 != 0) {
        IzModel_SetNodeFlags(*arg0 + 0x40, arg1, 4);
    }
}

} /* extern "C" */

/* Functions from 0x8035EFEC to 0x8035F2E4, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8035F118.h"
#include "cls/HyBase.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8035F13C_arg0 { u8 p0[0x44]; f32 f44; } Vfn_8035F13C_arg0;
/* S8035F110: first parameter of HyCameraMotion_SetFrame */
#define S8035F110_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
typedef struct S8035F110 { S8035F110_MEMBERS } S8035F110;
/* S8035F120: first parameter of HyCameraMotion_GetFrameCount */
#define S8035F120_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x34]; \
    struct S8035F120_f3C *f3C;
typedef struct S8035F120 { S8035F120_MEMBERS } S8035F120;
/* pointee structs (pointer analysis, s58) */
typedef struct S8035F120_f3C S8035F120_f3C;
#define S8035F120_f3C_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct S8035F120_f3C { S8035F120_f3C_MEMBERS };

volatile u32 __IPCRegs[8] : 0xCD000000;

M2C_UNK HyBase_dtor(void *, s32);

void HyBase_Release(s32);

s32 HyBase_GetSubType(void);

s32 HyBase_GetType(void *arg0);

void *HyCameraMotion_ctor(HyCameraMotion *arg0, s32 arg1) {
    M2C_UNK HyBase_ctor(void *, s32);
    void HyCameraMotion_Init(HyCameraMotion *);
    s32 HyCamMotionData_Bind(void *, s32);
    extern void *HyCameraMotion_vtbl[8];

    HyBase_ctor(arg0, arg1);
    arg0->f10 = ((u8 *)HyCameraMotion_vtbl);
    HyCameraMotion_Init(arg0);
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    if (HyCamMotionData_Bind(&arg0->f3C, arg0->f20) == 0) {
        arg0->f4 |= 0x40000000;
        HyError(3, 0x4C);
        return arg0;
    }
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *HyCameraMotion_dtor(HyBase *arg0, s32 arg1) {
        M2C_UNK GnkDelete(void *);
    extern void *HyCameraMotion_vtbl[8];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)HyCameraMotion_vtbl);
        if (((s32)arg0->f4) & 0x20000000) {
            HyCamMotionData_Clear(&arg0->f3C);
        }
        HyBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void HyCameraMotion_Slot0C(void) {

}

void HyCameraMotion_Slot10(void) {

}

void HyCameraMotion_SetFrame(S8035F110 *arg0, f32 farg0) {
    arg0->f44 = farg0;
}

f32 HyCameraMotion_GetFrame(S8035F118 *arg0) {
    return arg0->f44;
}

f32 HyCameraMotion_GetFrameCount(S8035F120 *arg0) {
    
    f32 temp_f1;

    temp_f1 = 0.0f;
    if (arg0->f4 & 0x20000000) {
        temp_f1 = arg0->f3C->f4;
    }
    return temp_f1;
}

void HyCameraMotion_Init(HyCameraMotion *arg0);
void HyCameraMotion_Init(HyCameraMotion *arg0) {
    Vfn_8035F13C_arg0 *self = (Vfn_8035F13C_arg0 *)arg0;
    M2C_UNK HyCamMotionData_Init(void *);

    arg0->f0 = 0x544D4348;
    HyCamMotionData_Init(&arg0->f3C);
    arg0->f4 &= ~0x20000000;
    self->f44 = 0.0f;
}

void HyColl_SetFirstHitOnly(void) {
    M2C_UNK IzColl_SetFirstHitOnly();
    IzColl_SetFirstHitOnly();
}

void HyColl_IsFirstHitOnly(void) {
    M2C_UNK IzColl_IsFirstHitOnly();
    IzColl_IsFirstHitOnly();
}

void HyColl_SetBackfaceCull(void) {
    M2C_UNK IzColl_SetBackfaceCull();
    IzColl_SetBackfaceCull();
}

void HyColl_GetBackfaceCull(void) {
    M2C_UNK IzColl_GetBackfaceCull();
    IzColl_GetBackfaceCull();
}

void HyColl_SetMargin(void) {
    M2C_UNK IzColl_SetMargin();
    IzColl_SetMargin();
}

void fn_8035F1A0(void) {
    M2C_UNK fn_80383FBC();
    fn_80383FBC();
}

void HyColl_SetHitCallback(s32 arg0) {
    extern s32 gIzCollHitCallback;
    gIzCollHitCallback = arg0;
}

void HyColl_QuerySegment(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzColl_QuerySegment(s32, s32, s32);
    M2C_UNK IzRender_SetModelMtx(void *);
    extern u8 gIzIdentityMtx[48];

    if (arg1 == NULL) {
        arg1 = gIzIdentityMtx;
    }
    IzRender_SetModelMtx(arg1);
    IzColl_QuerySegment(arg0 + 0x40, arg2, arg3);
}

void HyColl_QuerySphere(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzColl_QuerySphere(s32, s32, s32);
    M2C_UNK IzRender_SetModelMtx(void *);
    extern u8 gIzIdentityMtx[48];

    if (arg1 == NULL) {
        arg1 = gIzIdentityMtx;
    }
    IzRender_SetModelMtx(arg1);
    IzColl_QuerySphere(arg0 + 0x40, arg2, arg3);
}

void HyColl_QueryCapsule(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzColl_QueryCapsule(s32, s32, s32);
    M2C_UNK IzRender_SetModelMtx(void *);
    extern u8 gIzIdentityMtx[48];

    if (arg1 == NULL) {
        arg1 = gIzIdentityMtx;
    }
    IzRender_SetModelMtx(arg1);
    IzColl_QueryCapsule(arg0 + 0x40, arg2, arg3);
}

M2C_UNK HyBase_ctor(void *arg0, s32 arg1);

#pragma force_active on
void *HyCameraMotion_vtbl[8] = {
    0, 0, &HyCameraMotion_dtor, &HyCameraMotion_Slot0C,
    &HyCameraMotion_Slot10, &HyBase_Release, &HyBase_GetType, &HyBase_GetSubType
};  /* 0x804389E0 size 0x20 */

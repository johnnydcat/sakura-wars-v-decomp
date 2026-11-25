/* Functions from 0x8036F634 to 0x8036FAFC, a part of text_8036F634.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HyBase.h"
#include "cls/S8039290C.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036F7A4: first parameter of HyMorphMotion_GetFrameCount */
typedef struct S8036F7A4 {
    u8 p0[0x3C];
    u8 f3C[0x110];
    s32 f14C;
} S8036F7A4;
/* S8036FA90: first parameter of HySprite_DrawCallback */
/* S8036FA90_fC: the draw context of a draw-list node (its view block at 0x30) */
typedef struct S8036FA90_fC { u8 p0[0x30]; u8 f30[0x2C]; } S8036FA90_fC;
#define S8036FA90_MEMBERS \
    u8 p0[0x8]; \
    void * *f8; \
    S8036FA90_fC *fC;
typedef struct S8036FA90 { S8036FA90_MEMBERS } S8036FA90;

;
;
;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

;
;
;
;
;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

extern void * HyMorphMotion_vtbl[];
extern const f32 lbl_80575760;

M2C_UNK HyError(s32, s32);

M2C_UNK GnkDelete(void *);

M2C_UNK HyBase_dtor(void *, s32);

void *HyMorphMotion_ctor(HyMorphMotion *arg0, s32 arg1) {
    M2C_UNK HyBase_ctor(void *, s32);
    s32 HyMorphMotionData_Load(void *, s32);
    M2C_UNK HyError(s32, s32);
    s32 state = 0;

    HyBase_ctor(arg0, arg1);
    arg0->f10 = HyMorphMotion_vtbl;
    arg0->f0 = 0x544D4D48;
    arg0->f14C = state;
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    if (HyMorphMotionData_Load(&arg0->f3C, arg0->f20) != 0) {
        arg0->f14C = 1;
    } else {
        HyError(3, 0x45);
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    arg0->f38 = arg0->f14C;
    arg0->f1C = state;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *HyMorphMotion_dtor(HyMorphMotion *arg0, s32 arg1) {
    M2C_UNK HyMorphMotionData_Release(void *);
    M2C_UNK HyBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        arg0->f10 = HyMorphMotion_vtbl;
        if (arg0->f14C != 0) {
            HyMorphMotionData_Release(&arg0->f3C);
            arg0->f14C = 0;
        }
        HyBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void HyMorphMotion_Slot0C(void) {

}

void HyMorphMotion_Slot10(HyMorphMotion *arg0, s32 arg1, s32 arg2) {
    M2C_UNK HyMorphMotionData_Relocate(void *, s32, s32);

    if (arg1 != 0 && arg2 != 0 && arg0->f14C != 0) {
        HyMorphMotionData_Relocate(&arg0->f3C, arg1, arg2);
    }
}

f32 HyMorphMotion_GetFrameCount(S8036F7A4 *arg0) {
    f32 HyMorphMotionData_GetFrameCount(void *);
    f32 ret = lbl_80575760;

    if (arg0->f14C != 0) {
        return HyMorphMotionData_GetFrameCount(arg0->f3C);
    }
    return ret;
}

#ifdef TARGET_PC
/* PC: a tail call (b IzPose_CalcSize) whose r3 result the callers use (HyAlloc(HyPose_GetSize(..))) */
s32 HyPose_GetSize(HyBase *arg0) {
    s32 IzPose_CalcSize(s32);
    return IzPose_CalcSize((s32)&arg0->f40);
}
#else
void HyPose_GetSize(HyBase *arg0) {
    M2C_UNK IzPose_CalcSize(s32);
    IzPose_CalcSize((s32)&arg0->f40);
}
#endif

void HyPose_SetBindPose(s32 arg0, HyBase *arg1) {
    M2C_UNK IzPose_Init(s32, s32);
    M2C_UNK IzPose_SetBindPose(s32, s32);

    IzPose_Init(arg0, (s32)&arg1->f40);
    IzPose_SetBindPose(arg0, (s32)&arg1->f40);
}

void HyPose_CalcMotion(s32 arg0, HyBase *arg1, HyBase *arg2, f32 farg0) {
    M2C_UNK IzPose_Init(s32, s32);
    M2C_UNK IzPose_CalcMotion(s32, s32, s32, f32);

    IzPose_Init(arg0, (s32)&arg1->f40);
    IzPose_CalcMotion(arg0, (s32)&arg1->f40, (s32)&arg2->f3C, farg0);
}

void HyPose_CalcMotionBlend(s32 arg0, HyBase *arg1, HyBase *arg2, HyBase *arg3, f32 farg0, f32 farg1, f32 farg2) {
    M2C_UNK IzPose_Init(s32, s32);
    M2C_UNK IzPose_CalcMotionBlend(s32, s32, s32, s32, f32, f32, f32);

    IzPose_Init(arg0, (s32)&arg1->f40);
    IzPose_CalcMotionBlend(arg0, (s32)&arg1->f40, (s32)&arg2->f3C, (s32)&arg3->f3C, farg0, farg1, farg2);
}

s32 HyPose_GetNodeMatrix(s32 arg0, s32 arg1) {
    s32 IzPose_GetNodeMatrix(s32, s32);
    return IzPose_GetNodeMatrix(arg0, arg1);
}

s32 HyPose_SetNodeMatrix(s32 arg0, HyBase *arg1, s32 arg2, s32 arg3) {
    s32 IzPose_UpdateNodeTree(s32, void *, s32, s32);
    return IzPose_UpdateNodeTree(arg0, &arg1->f40, arg2, arg3);
}

void HyPose_CalcLocalMotion(s32 arg0, HyBase *arg1, HyBase *arg2, f32 farg0) {
    M2C_UNK IzPose_InitLocal(s32, s32);
    M2C_UNK IzPose_CalcLocalMotion(s32, s32, s32, f32);

    IzPose_InitLocal(arg0, (s32)&arg1->f40);
    IzPose_CalcLocalMotion(arg0, (s32)&arg1->f40, (s32)&arg2->f3C, farg0);
}

void HyPose_CalcLocalMotionBlend(s32 arg0, HyBase *arg1, HyBase *arg2, HyBase *arg3, f32 farg0, f32 farg1, f32 farg2) {
    M2C_UNK IzPose_InitLocal(s32, s32);
    M2C_UNK IzPose_CalcLocalMotionBlend(s32, s32, s32, s32, f32, f32, f32);

    IzPose_InitLocal(arg0, (s32)&arg1->f40);
    IzPose_CalcLocalMotionBlend(arg0, (s32)&arg1->f40, (s32)&arg2->f3C, (s32)&arg3->f3C, farg0, farg1, farg2);
}

void HyPose_LocalToWorld(s32 arg0, HyBase *arg1, s32 arg2) {
    M2C_UNK IzPose_Init(s32, s32);
    M2C_UNK IzPose_LocalToWorld(s32, s32, s32);
    IzPose_Init(arg0, (s32)&arg1->f40);
    IzPose_LocalToWorld(arg0, (s32)&arg1->f40, arg2);
}

void fn_8036FA74(void *arg0, HyBase *arg1, void *arg2, HyBase *arg3, f32 weight, f32 blend) {
#ifdef TARGET_PC
    M2C_UNK fn_803906C0(void *, s32, void *, s32, f32, f32);
    fn_803906C0(arg0, (s32)&arg1->f40, arg2, (s32)&arg3->f3C, weight, blend); /* PC: f1/f2 passed through per asm */
#else
    M2C_UNK fn_803906C0(void *, s32, void *, s32);
    fn_803906C0(arg0, (s32)&arg1->f40, arg2, (s32)&arg3->f3C);
#endif
}

void HyPose_ApplyMorphMotion(s32 arg0, s32 arg1, HyBase *arg2, f32 weight) {
#ifdef TARGET_PC
    M2C_UNK HyMorphMotion_EvalNodes(s32, s32, s32, f32);
    HyMorphMotion_EvalNodes(arg0, (s32)&arg2->f3C, arg1, weight); /* PC: f1 passed through per asm */
#else
    M2C_UNK HyMorphMotion_EvalNodes(s32, s32, s32);
    HyMorphMotion_EvalNodes(arg0, (s32)&arg2->f3C, arg1);
#endif
}

s32 HySprite_DrawCallback(S8036FA90 *arg0, s32 arg1) {
    M2C_UNK HyEnv_ApplyPrimAttr(s32, s32);
    M2C_UNK HyTexture_Load(s32, s32);
    M2C_UNK HyPrimList_Draw(void *, s32);
    S8039290C *temp_r31;

    temp_r31 = *arg0->f8;
    HyEnv_ApplyPrimAttr(arg1, temp_r31->f48);
    if (temp_r31->f4C != 0) {
        HyTexture_Load(temp_r31->f4C, 1);
    }
    HyPrimList_Draw(temp_r31, (s32)arg0->fC->f30);
    return 1;
}

void * HyTexCapture_vtbl[];

s32 HyTexture_Load(s32 arg0, s32 arg1);

#pragma push

#pragma pop

const f32 lbl_80575760 = 0.0f;  /* the 4 bytes after it are the padding before the next file's 8-aligned .sdata2 */

extern void HyBase_Slot1C();
extern void HyBase_Slot18();
extern void HyBase_Release();

void *HyMorphMotion_vtbl[8] = {
    0, 0, &HyMorphMotion_dtor, &HyMorphMotion_Slot0C,
    &HyMorphMotion_Slot10, &HyBase_Release, &HyBase_Slot18, &HyBase_Slot1C
};


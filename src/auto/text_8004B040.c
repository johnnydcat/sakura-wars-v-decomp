/* Functions from 0x8004B040 to 0x8004B4BC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction46: vtable AbkAction46_vtbl (auto/text_8004B040.c); ctor/dtor AbkAction46_ctor; alloc size 0x64 */
typedef struct AbkAction46 {
    union { u32 f0; f32 f0_1; };
    union { f32 f4; void *f4_1; };
    f32 f8;
    f32 fC;
    u8 p10[0x1C];
    struct Obj803E6438_f2C *f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    u8 f44[0x10];
    u8 f54[0x10];
} AbkAction46;
/* Obj803E6438_f2C: pointer type inferred from use (tinf): pointee of AbkAction46.f2C */
#define Obj803E6438_f2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    u32 f20;
typedef struct Obj803E6438_f2C { Obj803E6438_f2C_MEMBERS } Obj803E6438_f2C;
/* pointee structs (pointer analysis, s58) */
extern void *AbkAction46_vtbl[16];

void IzVec_Scale(void*,void*,f32);

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

f32 IzSinIdx(s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(AbkAction46 *p, f32 x, f32 y, f32 z, f32 w) { AbkAction46 *pT = p;
    pT->f0_1 = x;
    pT->f4 = y;
    pT->f8 = z;
    pT->fC = w;
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32Pair_8005F35C(f32 *p) {
    f32 pair[2];
    f32 raw = *p;
    pair[0] = raw;
    *(u32 *)&pair[1] = SwapU32p_8004747C(&pair[0]);
    return pair[1];
}

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void AbkAction_AddParam(void);

void *AbkAction46_ctor(AbkAction46 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 forwarded */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4_1 = AbkAction46_vtbl;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    arg0->f3C = 1.0f;
    return arg0;
}

void *AbkAction46_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction46_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction46_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *ptr;

    ptr = (void *) AbkNew(0x64);
    if (ptr != NULL) {
        AbkAction46_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction46_GetType(void) {
    return 0x2E;
}

void AbkAction46_CalcEnter(AbkAction46 *arg0) {
f32 IzFAbs(f32);

arg0->f40=360.0f/SwapF32Pair_8005F35C(&arg0->f2C->f0);
SetVec4_80031B38((AbkAction46 *)arg0->f54,
 0.5f*IzFAbs(SwapF32Pair_8005F35C(&arg0->f2C->f4)-SwapF32Pair_8005F35C(&arg0->f2C->f8)),
 0.5f*IzFAbs(SwapF32Pair_8005F35C(&arg0->f2C->fC)-SwapF32Pair_8005F35C(&arg0->f2C->f10)),
 0.5f*IzFAbs(SwapF32Pair_8005F35C(&arg0->f2C->f14)-SwapF32Pair_8005F35C(&arg0->f2C->f18)),
 1.0f);
SetVec4_80031B38((AbkAction46 *)arg0->f44,
 0.5f*(SwapF32Pair_8005F35C(&arg0->f2C->f4)+SwapF32Pair_8005F35C(&arg0->f2C->f8)),
 0.5f*(SwapF32Pair_8005F35C(&arg0->f2C->fC)+SwapF32Pair_8005F35C(&arg0->f2C->f10)),
 0.5f*(SwapF32Pair_8005F35C(&arg0->f2C->f14)+SwapF32Pair_8005F35C(&arg0->f2C->f18)),
 1.0f);
arg0->f0|=0x10000000;
}

void AbkAction46_CalcUpdate(AbkAction46 *arg0) {
    s32 IzFtoI(f32);
    M2C_UNK IzVec_Add(void *, void *, void *, s32, s32, s32);
    void IzVec_Scale(void *, void *, f32);
    f32 AbkAction_GetTime(void *, u32);
    
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp40;
    union { Vec4 v; s32 w[4]; } sp30; /* the call below also passes its words */
    Vec4 sp20;
    Vec4 sp10;
    u32 spC;
    f32 sp8;
    u32 raw;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    raw = arg0->f2C->f20;
    temp_f1 = AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)));
    sp8 = arg0->f2C->f1C;
    spC = __lwbrx(&sp8, 0);
    temp_f2 = arg0->f40;
    temp_f3 = *(f32 *) &spC;
#ifdef TARGET_PC
    IzVec_Scale(&sp20, (char *)&arg0->f54, IzSinIdx(IzFtoI(182.04445f * (temp_f2 * temp_f1 + temp_f3)))); /* PC: f1 = IzSinIdx result per asm */
#else
    IzSinIdx(IzFtoI(182.04445f * (temp_f2 * temp_f1 + temp_f3)));
    ((void (*)(void *, void *)) IzVec_Scale)(&sp20, (char *)&arg0->f54);
#endif
    sp30.v = sp20;
    IzVec_Add(&sp10, (char *)&arg0->f44, &sp30.v, sp30.w[2], sp30.w[1], sp30.w[0]);
    sp40 = sp10;
    arg0->f30 = sp40.x;
    arg0->f34 = sp40.y;
    arg0->f38 = sp40.z;
    arg0->f3C = sp40.w;
}

void AbkAction46_CalcHold(AbkAction46 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction46_CalcPost(AbkAction46 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyScale(s32, s32, void *);

    if (arg0->f0 & 0x10000000) {
        IzMtx_CopyScale(arg1, arg1, (char *)&arg0->f30);
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6438-0x803E6478 */
void *AbkAction46_vtbl[16] = {
    0, 0, &AbkAction46_dtor, &AbkAction46_CalcEnter,
    &AbkAction46_CalcUpdate, &AbkAction_CalcExit, &AbkAction46_CalcHold, &AbkAction46_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

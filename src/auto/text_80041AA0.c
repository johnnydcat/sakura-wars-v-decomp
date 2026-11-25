/* Functions from 0x80041AA0 to 0x80041D64, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5D18_f2C: object pointed to by AbkAction61.f2C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj803E5D18_f2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14;
typedef struct Obj803E5D18_f2C { Obj803E5D18_f2C_MEMBERS } Obj803E5D18_f2C;
/* Obj803E5D18_f28: object pointed to by AbkAction61.f28 (pointee struct, s52) */
#define Obj803E5D18_f28_MEMBERS \
    u8 p0[0x54]; \
    u16 f54; \
    u16 f56;
typedef struct Obj803E5D18_f28 { Obj803E5D18_f28_MEMBERS } Obj803E5D18_f28;
/* AbkAction61: vtable AbkAction61_vtbl (auto/text_80041AA0.c); ctor/dtor AbkAction61_ctor; alloc size 0x40 */
#define Obj803E5D18_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x20]; \
    struct Obj803E5D18_f28 *f28; \
    struct Obj803E5D18_f2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct AbkAction61 { Obj803E5D18_MEMBERS } AbkAction61;
extern void *AbkAction61_vtbl[16];

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);

void IzVec_Scale(void*,void*,f32);

f32 IzUtoF(u32);

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline void SetVec4_80031B38(Obj803E5D18_f2C *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0 = x;
    p->f4 = y;
    p->f8 = z;
    p->fC = w;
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

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);

M2C_UNK AbkAction61_ctor(AbkAction61 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: PPC passed r4..r6 through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = (void *) AbkAction61_vtbl;
    return (M2C_UNK) arg0;
}

void *AbkAction61_dtor(void *arg0, s32 arg1) {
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
void * AbkAction61_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction61_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction61_ctor(AbkAction61 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction61_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction61_GetType(void) {
    return 0x3D;
}

void AbkAction61_CalcEnter(AbkAction61 *arg0) {
    M2C_UNK IzVec_Add();
    void IzVec_Scale(void *, void *, f32);
#ifdef TARGET_PC
    void IzVec_Lerp(f32 *, const f32 *, const f32 *, f32); /* PC: the f32 must not be promoted to double */
#else
    M2C_UNK IzVec_Lerp();
#endif
    f32 IzUtoF(u32);
    
    Vec4_80048EF0 a;
    Vec4_80048EF0 b;
    Vec4_80048EF0 f;
    Vec4_80048EF0 d;
    Vec4_80048EF0 c;
    Vec4_80048EF0 e;
    u16 cnt2;
    u16 count;
    Obj803E5D18_f28 *obj;

    SetVec4_80031B38((Obj803E5D18_f2C *)(&a), SwapF32Pair_8005F35C(&arg0->f2C->f0), SwapF32Pair_8005F35C(&arg0->f2C->f4), SwapF32Pair_8005F35C(&arg0->f2C->f8), 1.0f);
    SetVec4_80031B38((Obj803E5D18_f2C *)(&b), SwapF32Pair_8005F35C(&arg0->f2C->fC), SwapF32Pair_8005F35C(&arg0->f2C->f10), SwapF32Pair_8005F35C(&arg0->f2C->f14), 1.0f);
    obj = arg0->f28;
    count = obj->f54;
    if (count <= 1) {
        IzVec_Add(&c, &a, &b);
        d = c;
        IzVec_Scale(&e, &d, 0.5f);
        f = e;
        arg0->f30 = f.x;
        arg0->f34 = f.y;
        arg0->f38 = f.z;
        arg0->f3C = f.w;
        return;
    }
    cnt2 = obj->f56;
    IzVec_Lerp(&arg0->f30, &a, &b, IzUtoF(cnt2) / IzUtoF(count - 1));
}

void AbkAction61_CalcUpdate(s32 arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyTranslate(s32, s32, s32);
    IzMtx_CopyTranslate(arg1, arg1, arg0 + 0x30);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5D18-0x803E5D58 */
void *AbkAction61_vtbl[16] = {
    0, 0, &AbkAction61_dtor, &AbkAction61_CalcEnter,
    &AbkAction61_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

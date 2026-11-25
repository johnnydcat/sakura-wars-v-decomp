/* Functions from 0x80047370 to 0x80047824, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction26: vtable AbkAction26_vtbl (auto/text_80047370.c); ctor/dtor AbkAction26_ctor; alloc size 0x64 */
typedef struct AbkAction26 {
    union { u32 f0; f32 f0_1; };
    union { f32 f4; void *f4_1; };
    f32 f8;
    f32 fC;
    u8 p10[0x1C];
    struct Obj803E6178_f2C *f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    u8 p3C[0x4];
    f32 f40;
    u8 f44[0x10];
    u8 f54[0x10];
} AbkAction26;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6178_f2C Obj803E6178_f2C;
#define Obj803E6178_f2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    u32 f20;
struct Obj803E6178_f2C { Obj803E6178_f2C_MEMBERS };
extern void *AbkAction26_vtbl[16];

void IzVec_Scale(void*,void*,f32);

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

f32 IzSinIdx(s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(AbkAction26 *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0_1 = x;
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

static inline s32 Angle_80047690(f32 v) {
    return IzFtoI(182.04445f * v);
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

M2C_UNK AbkAction26_ctor(AbkAction26 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: PPC passed r4..r6 through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4_1 = AbkAction26_vtbl;
    arg0->f38 = 0;
    arg0->f34 = 0;
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *AbkAction26_dtor(void *arg0, s32 arg1) {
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
void * AbkAction26_Create(void *arg0, void *arg1, M2C_UNK arg2) {
#else
void AbkAction26_Create(void *arg0, void *arg1, M2C_UNK arg2) {
#endif
    void *ptr;

    ptr = (void *) AbkNew(0x64);
    if (ptr != NULL) {
        AbkAction26_ctor(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction26_GetType(void) {
    return 0x1A;
}

void AbkAction26_CalcEnter(AbkAction26 *arg0) {
f32 IzFAbs(f32);

arg0->f40=360.0f/SwapF32Pair_8005F35C(&arg0->f2C->f0);
SetVec4_80031B38((AbkAction26 *)arg0->f54,
 0.5f*IzFAbs(SwapF32Pair_8005F35C(&arg0->f2C->f4)-SwapF32Pair_8005F35C(&arg0->f2C->f8)),
 0.5f*IzFAbs(SwapF32Pair_8005F35C(&arg0->f2C->fC)-SwapF32Pair_8005F35C(&arg0->f2C->f10)),
 0.5f*IzFAbs(SwapF32Pair_8005F35C(&arg0->f2C->f14)-SwapF32Pair_8005F35C(&arg0->f2C->f18)),
 1.0f);
SetVec4_80031B38((AbkAction26 *)arg0->f44,
 0.5f*(SwapF32Pair_8005F35C(&arg0->f2C->f4)+SwapF32Pair_8005F35C(&arg0->f2C->f8)),
 0.5f*(SwapF32Pair_8005F35C(&arg0->f2C->fC)+SwapF32Pair_8005F35C(&arg0->f2C->f10)),
 0.5f*(SwapF32Pair_8005F35C(&arg0->f2C->f14)+SwapF32Pair_8005F35C(&arg0->f2C->f18)),
 1.0f);
arg0->f0|=0x10000000;
}

typedef struct V4_80047690 { f32 x, y, z, w; } V4_80047690;

void IzVec_Add(void *, void *, void *);
static inline V4_80047690 Scale_80047690(void *a, f32 s) { V4_80047690 r; IzVec_Scale(&r, a, s); return r; }
static inline V4_80047690 Add_80047690(void *a, V4_80047690 b) { V4_80047690 r; IzVec_Add(&r, a, &b); return r; }
static inline f32 SwapF_80047690(f32 *p) { f32 v = *p; u32 u = __lwbrx(&v, 0); return *(f32 *)&u; }
static inline void SetI3_80047690(s32 *p, s32 x, s32 y, s32 z) { p[0] = x; p[1] = y; p[2] = z; }

void AbkAction26_CalcUpdate(AbkAction26 *self) {
    f32 AbkAction_GetTime(void *, u32);
    u32 raw = (self->f2C)->f20;
    f32 t = AbkAction_GetTime(self, SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)));
    f32 base = SwapF_80047690(&(self->f2C)->f1C);
    f32 s = IzSinIdx(Angle_80047690(self->f40 * t + base));
    V4_80047690 v = Add_80047690(((u8 *)self) + 0x44, Scale_80047690(((u8 *)self) + 0x54, s));
    SetI3_80047690((s32 *)(((u8 *)self) + 0x30), Angle_80047690(v.x), Angle_80047690(v.y), Angle_80047690(v.z));
}

void AbkAction26_CalcHold(AbkAction26 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction26_CalcPost(AbkAction26 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg0->f0 & 0x10000000) {
        IzMtx_CopyRotZYX(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6178-0x803E61B8 */
void *AbkAction26_vtbl[16] = {
    0, 0, &AbkAction26_dtor, &AbkAction26_CalcEnter,
    &AbkAction26_CalcUpdate, &AbkAction_CalcExit, &AbkAction26_CalcHold, &AbkAction26_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

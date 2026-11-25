/* Functions from 0x8004A7BC to 0x8004B040, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction47: vtable AbkAction47_vtbl (auto/text_8004A7BC.c); ctor/dtor AbkAction47_ctor; alloc size 0x68 */
typedef struct AbkAction47 {
    u32 f0;
    union { f32 f4; void *f4_1; };
    f32 f8;
    f32 fC;
    u8 p10[0x14];
    struct Obj803E63F8_f24 *f24;
    struct Obj803E63F8_f28 *f28;
    struct Obj803E63F8_f2C *f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    u8 f54[0x10];
    f32 f64;
} AbkAction47;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E63F8_f28 Obj803E63F8_f28;
typedef struct Obj803E63F8_f24 Obj803E63F8_f24;
typedef struct Obj803E63F8_f2C Obj803E63F8_f2C;
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
#define Obj803E63F8_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct Obj803E63F8_f28 { Obj803E63F8_f28_MEMBERS };
#define Obj803E63F8_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E63F8_f24 { Obj803E63F8_f24_MEMBERS };
#define Obj803E63F8_f2C_MEMBERS \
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
    f32 f38; \
    f32 f3C; \
    u32 f40; \
    u32 f44; \
    u32 f48;
struct Obj803E63F8_f2C { Obj803E63F8_f2C_MEMBERS };
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
extern void *AbkAction47_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64);
#else
s32 IzFtoU();
#endif

void IzVec_Scale(void*,void*,f32);

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

f32 IzSinIdx(s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline void SetVec4_80031B38(T_SetVec4_80031B38_p *p, f32 x, f32 y, f32 z, f32 w) { AbkAction47 *pT = (AbkAction47 *)p;
    p->f0 = x;
    pT->f4 = y;
    pT->f8 = z;
    pT->fC = w;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

f32 IzFRand(f32);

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

f32 AbkAction_GetLocalTime(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);

void *AbkAction47_ctor(AbkAction47 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 forwarded per asm */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4_1 = AbkAction47_vtbl;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    arg0->f3C = 1.0f;
    return arg0;
}

void *AbkAction47_dtor(void *arg0, s32 arg1) {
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
void * AbkAction47_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction47_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *ptr;

    ptr = (void *) AbkNew(0x68);
    if (ptr != NULL) {
        AbkAction47_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction47_GetType(void) {
    return 0x2F;
}

void AbkAction47_CalcEnter(s32 *arg0) {
#ifdef TARGET_PC
    void AbkAction47_RandomizeParams(AbkAction47 *);
#else
    void AbkAction47_RandomizeParams();
#endif
    void AbkAction47_CalcWave(AbkAction47 *);
#ifdef TARGET_PC
    AbkAction47_RandomizeParams((AbkAction47 *)arg0); /* PC: r3 = arg0 per asm */
#else
    AbkAction47_RandomizeParams();
#endif
    AbkAction47_CalcWave((AbkAction47 *)arg0);
    *arg0 |= 0x10000000;
}

#ifdef TARGET_PC
void AbkAction47_CalcUpdate(AbkAction47 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction47_CalcUpdate(AbkAction47 *arg0, f32 farg0) {
#endif
    
    void AbkAction47_RandomizeParams(AbkAction47 *);
    void AbkAction47_CalcWave(AbkAction47 *);
    u32 raw;
    if (arg0->f0 & 1) {
        raw = arg0->f2C->f40;
        if ((s32)SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))) == 3 && 0.0f != farg0) AbkAction47_RandomizeParams(arg0);
        AbkAction47_CalcWave(arg0);
    }
    arg0->f0 |= 1;
}

void AbkAction47_CalcHold(AbkAction47 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction47_CalcPost(AbkAction47 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyScale(s32, s32, void *);

    if (arg0->f0 & 0x10000000) {
        IzMtx_CopyScale(arg1, arg1, &arg0->f30);
    }
}

void AbkAction47_RandomizeParams(AbkAction47 *arg0);
void AbkAction47_RandomizeParams(AbkAction47 *arg0) {
    f32 AbkAction47_RandRange(AbkAction47 *, s32, f32, f32);
#ifdef TARGET_PC
    s32 IzFtoU(f64);
#else
    s32 IzFtoU();
#endif
    f32 IzFAbs(f32);
    void IzVec_Scale(void *, void *, f32);
    M2C_UNK IzVec_Add();
    
    Vec4_80048EF0 a;
    Vec4_80048EF0 b;
    Vec4_80048EF0 u;
    Vec4_80048EF0 s;
    Vec4_80048EF0 r;
    Vec4_80048EF0 t;
    s32 off = 0;
    s32 result;
    u16 base;
    Obj803E63F8_f28 *obj;
    Obj803E63F8_f24 *other;
    f32 x, y, z;

    switch ((s32) ABDA_SWAP32(arg0->f2C->f40)) {
    case 0:
        base = arg0->f28->f56;
#ifdef TARGET_PC
        result = IzFtoU(AbkAction_GetLocalTime(arg0)); /* PC: f1 = local time per asm */
#else
        AbkAction_GetLocalTime(arg0);
#endif
#ifdef TARGET_PC

#else
        result = IzFtoU();
#endif
        off = result + base;
        break;
    case 1:
        other = arg0->f24;
        obj = arg0->f28;
        base = obj->f56;
#ifdef TARGET_PC
        result = IzFtoU(other->f30); /* PC: only f1 = other->f30 is the argument (r3/r4 are leftovers) per asm */
#else
        result = IzFtoU(obj, other, other->f30);
#endif
        off = result + base;
        break;
    }
    arg0->f40 = 360.0f / AbkAction47_RandRange(arg0, off, SwapF32p_8004747C(&arg0->f2C->f0), SwapF32p_8004747C(&arg0->f2C->f4));
    if (SwapU32_80048E44(arg0->f2C->f48)) {
        x = AbkAction47_RandRange(arg0, off + 1, SwapF32p_8004747C(&arg0->f2C->f10), SwapF32p_8004747C(&arg0->f2C->f14));
        SetVec4_80031B38((T_SetVec4_80031B38_p *)(&a), x, x, x, 1.0f);
        x = AbkAction47_RandRange(arg0, off + 2, SwapF32p_8004747C(&arg0->f2C->f8), SwapF32p_8004747C(&arg0->f2C->fC));
        SetVec4_80031B38((T_SetVec4_80031B38_p *)(&b), x, x, x, 1.0f);
        arg0->f64 = AbkAction47_RandRange(arg0, off + 3, SwapF32p_8004747C(&arg0->f2C->f38), SwapF32p_8004747C(&arg0->f2C->f3C));
    } else {
        SetVec4_80031B38((T_SetVec4_80031B38_p *)(&a),
            AbkAction47_RandRange(arg0, off + 1, SwapF32p_8004747C(&arg0->f2C->f10), SwapF32p_8004747C(&arg0->f2C->f14)),
            AbkAction47_RandRange(arg0, off + 2, SwapF32p_8004747C(&arg0->f2C->f20), SwapF32p_8004747C(&arg0->f2C->f24)),
            AbkAction47_RandRange(arg0, off + 3, SwapF32p_8004747C(&arg0->f2C->f30), SwapF32p_8004747C(&arg0->f2C->f34)),
            1.0f);
        SetVec4_80031B38((T_SetVec4_80031B38_p *)(&b),
            AbkAction47_RandRange(arg0, off + 4, SwapF32p_8004747C(&arg0->f2C->f8), SwapF32p_8004747C(&arg0->f2C->fC)),
            AbkAction47_RandRange(arg0, off + 5, SwapF32p_8004747C(&arg0->f2C->f18), SwapF32p_8004747C(&arg0->f2C->f1C)),
            AbkAction47_RandRange(arg0, off + 6, SwapF32p_8004747C(&arg0->f2C->f28), SwapF32p_8004747C(&arg0->f2C->f2C)),
            1.0f);
        arg0->f64 = AbkAction47_RandRange(arg0, off + 7, SwapF32p_8004747C(&arg0->f2C->f38), SwapF32p_8004747C(&arg0->f2C->f3C));
    }
    z = 0.5f * IzFAbs(b.z - a.z);
    y = 0.5f * IzFAbs(b.y - a.y);
    x = 0.5f * IzFAbs(b.x - a.x);
    SetVec4_80031B38((T_SetVec4_80031B38_p *)arg0->f54, x, y, z, 1.0f);
    IzVec_Add(&r, &b, &a);
    s = r;
    IzVec_Scale(&t, &s, 0.5f);
    u = t;
    arg0->f44 = u.x;
    arg0->f48 = u.y;
    arg0->f4C = u.z;
    arg0->f50 = u.w;
}

f32 AbkAction47_RandRange(AbkAction47 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction47_RandRange(AbkAction47 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    Obj803E63F8_f2C *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
    raw = obj->f40;
    type = SWV_SWAP32(raw, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * AbkGetRandom(arg1);
    case 2:
    case 3:
        return farg0 + IzFRand(diff);
    }
}

void AbkAction47_CalcWave(AbkAction47 *arg0);
typedef struct T_fn_8004AF60_sp28 {
    s32 f0;
    s32 f4;
    s32 f8;
} T_fn_8004AF60_sp28;
void AbkAction47_CalcWave(AbkAction47 *arg0) {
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
    Vec4 sp38;
    Vec4 sp28;
    Vec4 sp18;
    Vec4 sp8;
    Obj803E63F8_f2C *obj;
    u32 raw;

    obj = arg0->f2C;
    raw = obj->f44;
#ifdef TARGET_PC
    IzVec_Scale(&sp18, (char *)&arg0->f54, IzSinIdx(IzFtoI(182.04445f * (arg0->f40 * AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF))) + arg0->f64)))); /* PC: f1 = IzSinIdx result per asm */
#else
    IzSinIdx(IzFtoI(182.04445f * (arg0->f40 * AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF))) + arg0->f64)));
    ((void (*)(void *, void *)) IzVec_Scale)(&sp18, (char *)&arg0->f54);
#endif
    sp28 = sp18;
    IzVec_Add(&sp8, &arg0->f44, &sp28, ((T_fn_8004AF60_sp28 *)(&sp28))->f8, ((T_fn_8004AF60_sp28 *)(&sp28))->f4, ((T_fn_8004AF60_sp28 *)(&sp28))->f0);
    sp38 = sp8;
    arg0->f30 = sp38.x;
    arg0->f34 = sp38.y;
    arg0->f38 = sp38.z;
    arg0->f3C = sp38.w;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E63F8-0x803E6438 */
void *AbkAction47_vtbl[16] = {
    0, 0, &AbkAction47_dtor, &AbkAction47_CalcEnter,
    &AbkAction47_CalcUpdate, &AbkAction_CalcExit, &AbkAction47_CalcHold, &AbkAction47_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

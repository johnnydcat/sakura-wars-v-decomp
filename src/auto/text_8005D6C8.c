/* Functions from 0x8005D6C8 to 0x8005DF04, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction7: vtable AbkAction7_vtbl (auto/text_8005D6C8.c); ctor/dtor AbkAction7_ctor; alloc size 0x68 */
#define Obj803E6E78_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0xC]; \
    struct Obj803E6E78_f24 *f24; \
    struct Obj803E6E78_f28 *f28; \
    struct Obj803E6E78_f2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    u8 p58[0xC]; \
    f32 f64;
typedef struct AbkAction7 { Obj803E6E78_MEMBERS } AbkAction7;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6E78_f2C Obj803E6E78_f2C;
typedef struct Obj803E6E78_f28 Obj803E6E78_f28;
typedef struct Obj803E6E78_f24 Obj803E6E78_f24;
#define Obj803E6E78_f2C_MEMBERS \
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
    u32 f48; \
    u32 f4C;
struct Obj803E6E78_f2C { Obj803E6E78_f2C_MEMBERS };
#define Obj803E6E78_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct Obj803E6E78_f28 { Obj803E6E78_f28_MEMBERS };
#define Obj803E6E78_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E6E78_f24 { Obj803E6E78_f24_MEMBERS };
extern void *AbkAction7_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64); /* PC: __cvt_fp2unsigned(f1) */
#else
s32 IzFtoU();
#endif

void IzVec_Scale(void*,void*,f32);

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

f32 IzSinIdx(s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

/* a 4-float vector; the i-members are the same words as integers (cleared with integer stores) */
typedef struct { union { f32 x; s32 xi; }; union { f32 y; s32 yi; }; union { f32 z; s32 zi; }; union { f32 w; s32 wi; }; } Vec4_80048EF0;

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

static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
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

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetLocalTime(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

M2C_UNK AbkAction_ApplyTranslation(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4);

void AbkAction_ApplyLightTranslation(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK AbkAction7_ctor(AbkAction7 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    u32 raw;
    s32 type;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through per asm */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction7_vtbl;
    arg0->f38 = 0.0f;
    arg0->f34 = 0.0f;
    arg0->f30 = 0.0f;
    arg0->f3C = 1.0f;
    raw = arg0->f2C->f48;
    type = SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    if ((u32) (type - 5) <= 1) {
        arg0->f0 |= 2;
        arg0->f14 |= 0x40;
    }
    return (M2C_UNK) arg0;
}

void *AbkAction7_dtor(void *arg0, s32 arg1) {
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
void * AbkAction7_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction7_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction7_ctor(AbkAction7 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x68);
    if (ptr != NULL) {
        AbkAction7_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction7_GetType(void) {
    return 7;
}

void AbkAction7_CalcEnter(s32 *arg0) {
    M2C_UNK AbkAction7_RandomizeParams();
    void AbkAction7_CalcWave(AbkAction7 *);
#ifdef TARGET_PC
    AbkAction7_RandomizeParams(arg0); /* PC: r3 = arg0 per asm */
#else
    AbkAction7_RandomizeParams();
#endif
    AbkAction7_CalcWave((AbkAction7 *)arg0);
    *arg0 |= 0x10000000;
}

#ifdef TARGET_PC
void AbkAction7_CalcUpdate(AbkAction7 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction7_CalcUpdate(AbkAction7 *arg0, f32 farg0) {
#endif
    
    M2C_UNK AbkAction7_RandomizeParams();
    void AbkAction7_CalcWave(AbkAction7 *);
    u32 raw;
    if (arg0->f0 & 1) {
        raw = arg0->f2C->f40;
        if ((s32)SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))) == 3 && 0.0f != farg0) AbkAction7_RandomizeParams(arg0);
        AbkAction7_CalcWave((AbkAction7 *)((s32 *)arg0));
    }
    arg0->f0 |= 1;
}

void AbkAction7_CalcHold(AbkAction7 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction7_CalcPost(AbkAction7 *arg0, void *arg1) {
    M2C_UNK AbkAction_ApplyTranslation();
    u32 raw;
    s32 type;

    if (((arg0->f0 & 0x10000000) == 0) || ((arg0->f0 & 2) != 0)) {
        return;
    }
    raw = arg0->f2C->f48;
    type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    AbkAction_ApplyTranslation(arg0, arg1, type, (void *)&arg0->f30, 0);
}

void AbkAction7_DrawPost(AbkAction7 *arg0, void *arg1) {
    void AbkAction_ApplyLightTranslation(void *, void *, s32, void *, s32);
    Obj803E6E78_f2C *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((arg0->f0 & 0x10000000) == 0) {
        return;
    }
    obj = arg0->f2C;
    raw = obj->f48;
    type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    raw2 = obj->f4C;
    type2 = SWV_SWAP32(raw2, ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF));
    AbkAction_ApplyLightTranslation(arg0, arg1, type, (void *)&arg0->f30, type2);
}

M2C_UNK AbkAction7_RandomizeParams(AbkAction7 *arg0);

M2C_UNK AbkAction7_RandomizeParams(AbkAction7 *arg0) {
    f32 AbkAction_GetLocalTime(void *);
#ifdef TARGET_PC
    s32 IzFtoU(f64);
#else
    s32 IzFtoU();
#endif
    f32 AbkAction7_RandRange(AbkAction7 *, s32, f32, f32);
    f32 IzFAbs(f32);
    M2C_UNK IzVec_Add();
    void IzVec_Scale(void *, void *, f32);

    Vec4_80048EF0 spD8;
    Vec4_80048EF0 spC8;
    Vec4_80048EF0 spB8;
    Vec4_80048EF0 spA8;
    Vec4_80048EF0 sp98;
    Vec4_80048EF0 sp88;
    s32 tmp;
    s32 off;
    u32 raw;
    Obj803E6E78_f24 *other;
    s32 r;
    f32 x, y, z;

    off = 0;
    raw = arg0->f2C->f40;
    switch ((s32)SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))))) {
    case 0:
        tmp = arg0->f28->f56;
#ifdef TARGET_PC
        r = IzFtoU(AbkAction_GetLocalTime(arg0));
#else
        AbkAction_GetLocalTime(arg0);
        r = IzFtoU();
#endif
        off = r + tmp;
        break;
    case 1:
        other = arg0->f24;
        tmp = arg0->f28->f56;
#ifdef TARGET_PC
        r = IzFtoU(other->f30);
#else
        r = IzFtoU(arg0->f28, other, other->f30);
#endif
        off = r + tmp;
        break;
    }
    arg0->f40 = 360.0f / AbkAction7_RandRange(arg0, off, SwapF32p_8004747C(&arg0->f2C->f0), SwapF32p_8004747C(&arg0->f2C->f4));
    tmp = 0;
    spD8.xi = tmp;
    spD8.yi = tmp;
    spD8.zi = tmp;
    spD8.wi = tmp;
    spD8.x = AbkAction7_RandRange(arg0, off + 1, SwapF32p_8004747C(&arg0->f2C->f10), SwapF32p_8004747C(&arg0->f2C->f14));
    spD8.y = AbkAction7_RandRange(arg0, off + 2, SwapF32p_8004747C(&arg0->f2C->f20), SwapF32p_8004747C(&arg0->f2C->f24));
    spD8.z = AbkAction7_RandRange(arg0, off + 3, SwapF32p_8004747C(&arg0->f2C->f30), SwapF32p_8004747C(&arg0->f2C->f34));
    spC8.xi = tmp;
    spC8.yi = tmp;
    spC8.zi = tmp;
    spC8.wi = tmp;
    spC8.x = AbkAction7_RandRange(arg0, off + 4, SwapF32p_8004747C(&arg0->f2C->f8), SwapF32p_8004747C(&arg0->f2C->fC));
    spC8.y = AbkAction7_RandRange(arg0, off + 5, SwapF32p_8004747C(&arg0->f2C->f18), SwapF32p_8004747C(&arg0->f2C->f1C));
    spC8.z = AbkAction7_RandRange(arg0, off + 6, SwapF32p_8004747C(&arg0->f2C->f28), SwapF32p_8004747C(&arg0->f2C->f2C));
    z = 0.5f * IzFAbs(spC8.z - spD8.z);
    y = 0.5f * IzFAbs(spC8.y - spD8.y);
    x = 0.5f * IzFAbs(spC8.x - spD8.x);
    SetVec4_80046DF0(&arg0->f54, x, y, z, 1.0f);
    IzVec_Add(&sp98, &spC8, &spD8);
    spA8 = sp98;
    IzVec_Scale(&sp88, &spA8, 0.5f);
    spB8 = sp88;
    arg0->f44 = spB8.x;
    arg0->f48 = spB8.y;
    arg0->f4C = spB8.z;
    arg0->f50 = spB8.w;
    arg0->f64 = AbkAction7_RandRange(arg0, off + 7, SwapF32p_8004747C(&arg0->f2C->f38), SwapF32p_8004747C(&arg0->f2C->f3C));
}

f32 AbkAction7_RandRange(AbkAction7 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction7_RandRange(AbkAction7 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    Obj803E6E78_f2C *obj;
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

void AbkAction7_CalcWave(AbkAction7 *arg0);
void AbkAction7_CalcWave(AbkAction7 *arg0) {
    s32 IzFtoI(f32);
    M2C_UNK IzVec_Add(void *, void *, void *, s32, s32, s32);
    void IzVec_Scale(void *, void *, f32);
    f32 AbkAction_GetTime(void *, u32);
    
    Vec4_80048EF0 sp38;
    Vec4_80048EF0 sp28;
    Vec4_80048EF0 sp18;
    Vec4_80048EF0 sp8;
    Obj803E6E78_f2C *obj;
    u32 raw;

    obj = arg0->f2C;
    raw = obj->f44;
#ifdef TARGET_PC
    IzVec_Scale(&sp18, &arg0->f54, IzSinIdx(IzFtoI(182.04445f * (arg0->f40 * AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF))) + arg0->f64)))); /* PC: f1 = IzSinIdx result per asm */
#else
    IzSinIdx(IzFtoI(182.04445f * (arg0->f40 * AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF))) + arg0->f64)));
    ((void (*)(void *, void *)) IzVec_Scale)(&sp18, &arg0->f54);
#endif
    sp28 = sp18;
    IzVec_Add(&sp8, &arg0->f44, &sp28, sp28.zi, sp28.yi, sp28.xi);
    sp38 = sp8;
    arg0->f30 = sp38.x;
    arg0->f34 = sp38.y;
    arg0->f38 = sp38.z;
    arg0->f3C = sp38.w;
}

/* .data 0x803E6E78-0x803E6EB8 */
void *AbkAction7_vtbl[16] = {
    0, 0, &AbkAction7_dtor, &AbkAction7_CalcEnter,
    &AbkAction7_CalcUpdate, &AbkAction_CalcExit, &AbkAction7_CalcHold, &AbkAction7_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction7_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

/* Functions from 0x80046BC0 to 0x80047370, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6138_f2C: object pointed to by AbkAction27.f2C (pointee struct, s52) */
#define Obj803E6138_f2C_MEMBERS \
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
    u32 f44;
typedef struct Obj803E6138_f2C { Obj803E6138_f2C_MEMBERS } Obj803E6138_f2C;
/* Obj803E6138_f28: object pointed to by AbkAction27.f28 (pointee struct, s52) */
#define Obj803E6138_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
typedef struct Obj803E6138_f28 { Obj803E6138_f28_MEMBERS } Obj803E6138_f28;
/* AbkAction27: vtable AbkAction27_vtbl (auto/text_80046BC0.c); ctor/dtor AbkAction27_ctor; alloc size 0x68 */
#define Obj803E6138_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x1C]; \
    struct Obj803E6138_f24 *f24; \
    struct Obj803E6138_f28 *f28; \
    Obj803E6138_f2C *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x4]; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    u8 p58[0xC]; \
    f32 f64;
typedef struct AbkAction27 { Obj803E6138_MEMBERS } AbkAction27;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6138_f24 Obj803E6138_f24;
#define Obj803E6138_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E6138_f24 { Obj803E6138_f24_MEMBERS };
extern void *AbkAction27_vtbl[16];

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

/* a vector the code also clears with integer stores */
typedef struct { union { f32 x; s32 ix; }; union { f32 y; s32 iy; }; union { f32 z; s32 iz; }; union { f32 w; s32 iw; }; } Vec4_80048EF0;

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

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetLocalTime(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void AbkAction_AddParam(void);

M2C_UNK AbkAction27_ctor(AbkAction27 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through per asm */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction27_vtbl;
    arg0->f38 = 0;
    arg0->f34 = 0;
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *AbkAction27_dtor(void *arg0, s32 arg1) {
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
void * AbkAction27_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction27_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction27_ctor(AbkAction27 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x68);
    if (ptr != NULL) {
        AbkAction27_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction27_GetType(void) {
    return 0x1B;
}

typedef void Ret80046DF0;

void AbkAction27_CalcEnter(AbkAction27 *arg0) {
    Ret80046DF0 AbkAction27_RandomizeParams();
    M2C_UNK AbkAction27_CalcWave(AbkAction27 *);
#ifdef TARGET_PC
    AbkAction27_RandomizeParams(arg0); /* PC: r3 = arg0 per asm */
#else
    AbkAction27_RandomizeParams();
#endif
    AbkAction27_CalcWave(arg0);
    arg0->f0 |= 0x10000000;
}

#ifdef TARGET_PC
void AbkAction27_CalcUpdate(AbkAction27 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction27_CalcUpdate(AbkAction27 *arg0, f32 farg0) {
#endif
Ret80046DF0 AbkAction27_RandomizeParams();
M2C_UNK AbkAction27_CalcWave(AbkAction27 *);

u32 raw;
if(arg0->f0&1) {
raw=arg0->f2C->f40;
if((s32)SWV_SWAP32(raw, ((raw<<24)|((raw<<8)&0xFF0000)|((raw>>8)&0xFF00)|(raw>>24)))==3 && 0.0f!=farg0) AbkAction27_RandomizeParams(arg0);
AbkAction27_CalcWave(arg0);
}
arg0->f0|=1;
}

void AbkAction27_CalcHold(AbkAction27 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction27_CalcPost(AbkAction27 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg0->f0 & 0x10000000) {
        IzMtx_CopyRotZYX(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
    }
}

Ret80046DF0 AbkAction27_RandomizeParams(AbkAction27 *arg0);

Ret80046DF0 AbkAction27_RandomizeParams(AbkAction27 *arg0) {
    f32 AbkAction_GetLocalTime(void *);
#ifdef TARGET_PC
    s32 IzFtoU(f64);
#else
    s32 IzFtoU();
#endif
    f32 AbkAction27_RandRange(AbkAction27 *, s32, f32, f32);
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
    Obj803E6138_f24 *other;
    s32 r;
    f32 x, y, z;

    off = 0;
    raw = arg0->f2C->f40;
    switch ((s32)SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))))) {
    case 0:
        tmp = arg0->f28->f56;
#ifdef TARGET_PC
        r = IzFtoU(AbkAction_GetLocalTime(arg0)); /* PC: PPC passed f1 = the local time */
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
        r = IzFtoU(other->f30); /* PC: only f1 is read */
#else
        r = IzFtoU(arg0->f28, other, other->f30);
#endif
        off = r + tmp;
        break;
    }
    arg0->f40 = 360.0f / AbkAction27_RandRange(arg0, off, SwapF32p_8004747C(&arg0->f2C->f0), SwapF32p_8004747C(&arg0->f2C->f4));
    tmp = 0;
    spD8.ix = tmp;
    spD8.iy = tmp;
    spD8.iz = tmp;
    spD8.iw = tmp;
    spD8.x = AbkAction27_RandRange(arg0, off + 1, SwapF32p_8004747C(&arg0->f2C->f10), SwapF32p_8004747C(&arg0->f2C->f14));
    spD8.y = AbkAction27_RandRange(arg0, off + 2, SwapF32p_8004747C(&arg0->f2C->f20), SwapF32p_8004747C(&arg0->f2C->f24));
    spD8.z = AbkAction27_RandRange(arg0, off + 3, SwapF32p_8004747C(&arg0->f2C->f30), SwapF32p_8004747C(&arg0->f2C->f34));
    spC8.ix = tmp;
    spC8.iy = tmp;
    spC8.iz = tmp;
    spC8.iw = tmp;
    spC8.x = AbkAction27_RandRange(arg0, off + 4, SwapF32p_8004747C(&arg0->f2C->f8), SwapF32p_8004747C(&arg0->f2C->fC));
    spC8.y = AbkAction27_RandRange(arg0, off + 5, SwapF32p_8004747C(&arg0->f2C->f18), SwapF32p_8004747C(&arg0->f2C->f1C));
    spC8.z = AbkAction27_RandRange(arg0, off + 6, SwapF32p_8004747C(&arg0->f2C->f28), SwapF32p_8004747C(&arg0->f2C->f2C));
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
    arg0->f64 = AbkAction27_RandRange(arg0, off + 7, SwapF32p_8004747C(&arg0->f2C->f38), SwapF32p_8004747C(&arg0->f2C->f3C));
}

f32 AbkAction27_RandRange(AbkAction27 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction27_RandRange(AbkAction27 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    Obj803E6138_f2C *obj;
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

M2C_UNK AbkAction27_CalcWave(AbkAction27 *arg0);
M2C_UNK AbkAction27_CalcWave(AbkAction27 *arg0) {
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
    union { Vec4 v; s32 bits[3]; } sp28;
    Vec4 sp18;
    Vec4 sp8;
    Obj803E6138_f2C *obj;
    u32 raw;
    s32 z;
    s32 y;
    f32 t;

    obj = arg0->f2C;
    raw = obj->f44;
    AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)));
#ifdef TARGET_PC
    IzVec_Scale(&sp18, &arg0->f54, IzSinIdx(IzFtoI(65536.0f))); /* PC: f1 = IzSinIdx result per asm */
#else
    IzSinIdx(IzFtoI(65536.0f));
    ((void (*)(void *, void *)) IzVec_Scale)(&sp18, &arg0->f54);
#endif
    sp28.v = sp18;
    IzVec_Add(&sp8, &arg0->f44, &sp28.v, sp28.bits[2], sp28.bits[1], sp28.bits[0]);
    sp38 = sp8;
    t = sp38.z;
    z = IzFtoI(182.04445f * t);
    t = sp38.y;
    y = IzFtoI(182.04445f * t);
    t = sp38.x;
    arg0->f30 = IzFtoI(182.04445f * t);
    arg0->f34 = y;
    arg0->f38 = z;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* MrsDebugScene_SInit is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6138-0x803E6178 */
void *AbkAction27_vtbl[16] = {
    0, 0, &AbkAction27_dtor, &AbkAction27_CalcEnter,
    &AbkAction27_CalcUpdate, &AbkAction_CalcExit, &AbkAction27_CalcHold, &AbkAction27_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

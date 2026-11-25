/* Functions from 0x8005D16C to 0x8005D6C8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6E38_f2C: object pointed to by AbkAction3.f2C (pointee struct, s52) */
#define Obj803E6E38_f2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20;
typedef struct Obj803E6E38_f2C { Obj803E6E38_f2C_MEMBERS } Obj803E6E38_f2C;
/* Obj803E6E38_f28: object pointed to by AbkAction3.f28 (pointee struct, s52) */
#define Obj803E6E38_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
typedef struct Obj803E6E38_f28 { Obj803E6E38_f28_MEMBERS } Obj803E6E38_f28;
/* AbkAction3: vtable AbkAction3_vtbl (auto/text_8005D16C.c); ctor/dtor AbkAction3_ctor; alloc size 0x50 */
typedef struct AbkAction3 {
    union { u32 f0; f32 f0_f; };
    union { f32 f4; void *f4_1; };
    f32 f8;
    f32 fC;
    u8 p10[0x4];
    s32 f14;
    u8 p18[0xC];
    struct Obj803E6E38_f24 *f24;
    Obj803E6E38_f28 *f28;
    Obj803E6E38_f2C *f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    u8 f40[0x10];
} AbkAction3;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6E38_f24 Obj803E6E38_f24;
#define Obj803E6E38_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E6E38_f24 { Obj803E6E38_f24_MEMBERS };
extern void *AbkAction3_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64); /* PC: __cvt_fp2unsigned(f1) */
#else
s32 IzFtoU();
#endif

void IzVec_Scale(void*,void*,f32);

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(AbkAction3 *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0_f = x;
    p->f4 = y;
    p->f8 = z;
    p->fC = w;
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

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetLocalTime(void *arg0);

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

M2C_UNK AbkAction3_ctor(AbkAction3 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    u32 raw;
    s32 type;
    f32 zero;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    zero = 0.0f;
    arg0->f4_1 = AbkAction3_vtbl;
    arg0->f38 = zero;
    arg0->f34 = zero;
    arg0->f30 = zero;
    arg0->f3C = 1.0f;
    raw = arg0->f2C->f1C;
    type = SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    if ((u32) (type - 5) <= 1) {
        arg0->f0 |= 2;
        arg0->f14 |= 0x40;
    }
    return (M2C_UNK) arg0;
}

void *AbkAction3_dtor(void *arg0, s32 arg1) {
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
void * AbkAction3_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction3_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction3_ctor(AbkAction3 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x50);
    if (ptr != NULL) {
        AbkAction3_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction3_GetType(void) {
    return 3;
}

void AbkAction3_CalcEnter(s32 *arg0) {
    void AbkAction3_RandomizeParams();
#ifdef TARGET_PC
    AbkAction3_RandomizeParams(arg0);
#else
    AbkAction3_RandomizeParams();
#endif
    *arg0 |= 0x10000000;
}

#ifdef TARGET_PC
void AbkAction3_CalcUpdate(AbkAction3 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction3_CalcUpdate(AbkAction3 *arg0, f32 farg0) {
#endif
    void AbkAction3_RandomizeParams(AbkAction3 *);
    void IzVec_Scale(void *, void *, f32);
    
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp18;
    Vec4 sp8;
    u32 raw;

    raw = arg0->f2C->f18;
    if (((s32) SWV_SWAP32(raw, (((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF))) == 3) && (0.0f != farg0) && ((arg0->f0 & 1) != 0)) {
        AbkAction3_RandomizeParams(arg0);
    }
    IzVec_Scale(&sp8, (char *)arg0->f40, farg0);
    sp18 = sp8;
    arg0->f30 = sp18.x;
    arg0->f34 = sp18.y;
    arg0->f38 = sp18.z;
    arg0->f3C = sp18.w;
    arg0->f0 |= 1;
}

void AbkAction3_CalcHold(AbkAction3 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction3_CalcPost(AbkAction3 *arg0, void *arg1) {
    M2C_UNK AbkAction_ApplyTranslation();
    u32 raw;
    s32 type;

    if (((arg0->f0 & 0x10000000) == 0) || ((arg0->f0 & 2) != 0)) {
        return;
    }
    raw = arg0->f2C->f1C;
    type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    AbkAction_ApplyTranslation(arg0, arg1, type, (void *) (&arg0->f30), 0);
}

void AbkAction3_DrawPost(AbkAction3 *arg0, void *arg1) {
    void AbkAction_ApplyLightTranslation(void *, void *, s32, void *, s32);
    Obj803E6E38_f2C *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((arg0->f0 & 0x10000000) == 0) {
        return;
    }
    obj = arg0->f2C;
    raw = obj->f1C;
    type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    raw2 = obj->f20;
    type2 = SWV_SWAP32(raw2, ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF));
    AbkAction_ApplyLightTranslation(arg0, arg1, type, (void *) (&arg0->f30), type2);
}

void AbkAction3_RandomizeParams(AbkAction3 *arg0);
void AbkAction3_RandomizeParams(AbkAction3 *arg0) {
#ifdef TARGET_PC
    s32 IzFtoU(f64); /* PC: __cvt_fp2unsigned(f1) */
#else
    s32 IzFtoU();
#endif
    f32 AbkAction3_RandRange(AbkAction3 *, s32, f32, f32);
    Obj803E6E38_f28 *obj;
    Obj803E6E38_f24 *other;
    u32 raw;
    s32 type;
    s32 off;
    s32 base, converted;

    off = 0;
    raw = arg0->f2C->f18;
    type = SWV_SWAP32(raw, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    switch (type) {
    case 0:
        obj = arg0->f28;
        base = obj->f56;
#ifdef TARGET_PC
        converted = IzFtoU(AbkAction_GetLocalTime(arg0)); /* PC: PPC passed f1 = the local time */
#else
        AbkAction_GetLocalTime(arg0);
        converted = IzFtoU();
#endif
        off = converted + base;
        break;
    case 1:
        other = arg0->f24;
        obj = arg0->f28;
        base = obj->f56;
#ifdef TARGET_PC
        converted = IzFtoU(other->f30); /* PC: only f1 is read */
#else
        converted = IzFtoU(obj, other, other->f30);
#endif
        off = converted + base;
        break;
    }
    SetVec4_80031B38((AbkAction3 *)&arg0->f40, AbkAction3_RandRange(arg0, off, SwapF32p_8004747C(&arg0->f2C->f0), SwapF32p_8004747C(&arg0->f2C->fC)), AbkAction3_RandRange(arg0, off + 1, SwapF32p_8004747C(&arg0->f2C->f4), SwapF32p_8004747C(&arg0->f2C->f10)), AbkAction3_RandRange(arg0, off + 2, SwapF32p_8004747C(&arg0->f2C->f8), SwapF32p_8004747C(&arg0->f2C->f14)), 1.0f);
}

f32 AbkAction3_RandRange(AbkAction3 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction3_RandRange(AbkAction3 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    Obj803E6E38_f2C *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
    raw = obj->f18;
    type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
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

/* .data 0x803E6E38-0x803E6E78 */
void *AbkAction3_vtbl[16] = {
    0, 0, &AbkAction3_dtor, &AbkAction3_CalcEnter,
    &AbkAction3_CalcUpdate, &AbkAction_CalcExit, &AbkAction3_CalcHold, &AbkAction3_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction3_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

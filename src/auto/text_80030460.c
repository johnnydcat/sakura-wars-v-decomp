/* Functions from 0x80030460 to 0x80030978, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E57E0_2C: what AbkAction202.f2C points to (struct conversion, step 5) */
#define T_Obj803E57E0_2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    u32 f20; \
    u32 f24; \
    u32 f28;
typedef struct T_Obj803E57E0_2C { T_Obj803E57E0_2C_MEMBERS } T_Obj803E57E0_2C;
/* T_Obj803E57E0_28: what AbkAction202.f28 points to (struct conversion, step 5) */
#define T_Obj803E57E0_28_MEMBERS \
    u8 p0[0x10]; \
    u8 f10[0x46]; /* the second record (AbkAction_ApplyVec4Op) */ \
    u16 f56; \
    u16 f58;
typedef struct T_Obj803E57E0_28 { T_Obj803E57E0_28_MEMBERS } T_Obj803E57E0_28;
/* AbkAction202: vtable AbkAction202_vtbl (auto/text_80030460.c); ctor/dtor AbkAction202_ctor; alloc size 0x40 */
#define Obj803E57E0_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0x1C]; \
    struct Obj803E57E0_f24 *f24; \
    struct T_Obj803E57E0_28 *f28; \
    struct T_Obj803E57E0_2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct AbkAction202 { Obj803E57E0_MEMBERS } AbkAction202;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E57E0_f24 Obj803E57E0_f24;
typedef struct T_fn_80030604_arg0 T_fn_80030604_arg0;
#define Obj803E57E0_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E57E0_f24 { Obj803E57E0_f24_MEMBERS };
#define T_fn_80030604_arg0_MEMBERS \
    u32 f0;
struct T_fn_80030604_arg0 { T_fn_80030604_arg0_MEMBERS };
extern void *AbkAction202_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64); /* PC: __cvt_fp2unsigned(f1) */
#else
s32 IzFtoU();
#endif

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetColorRaw_800312B0(AbkAction202 *p, f32 x, f32 y, f32 z, f32 w) {
p->f3C=w;
p->f30=x;
p->f34=y;
p->f38=z;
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

M2C_UNK AbkAction_ApplyVec4Op(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);

/* Restore the surrounding C compilation state. */

M2C_UNK AbkAction202_ctor(AbkAction202 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction202_vtbl;
    arg0->f3C = 1.0f;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    return (M2C_UNK) arg0;
}

void *AbkAction202_dtor(void *arg0, s32 arg1) {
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
void * AbkAction202_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction202_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction202_ctor(AbkAction202 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction202_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction202_GetType(void) {
    return 0xCA;
}

void AbkAction202_CalcEnter(AbkAction202 *arg0) {
    void AbkAction202_RandomizeParams(AbkAction202 *);
    u32 raw;

    raw = arg0->f2C->f20;
    if ((s32) SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) != 3) {
        AbkAction202_RandomizeParams(arg0);
    }
    arg0->f0 |= 0x10000000;
}

#ifdef TARGET_PC
void AbkAction202_CalcUpdate(AbkAction202 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction202_CalcUpdate(AbkAction202 *arg0, f32 farg0) {
#endif
    void AbkAction202_RandomizeParams(AbkAction202 *);
    
    u32 raw;

    raw = arg0->f2C->f20;
    if ((s32) SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 3 && 0.0f != farg0) {
        AbkAction202_RandomizeParams(arg0);
    }
}

void AbkAction202_CalcHold(T_fn_80030604_arg0 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction202_CalcPost(AbkAction202 *arg0) {
    M2C_UNK AbkAction_ApplyVec4Op();
    u32 raw2;
    u32 raw;
    T_Obj803E57E0_2C *obj;

    if (arg0->f0 & 0x10000000) {
        obj = arg0->f2C;
        raw = obj->f24;
        if ((s32) SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
            raw2 = obj->f28;
            AbkAction_ApplyVec4Op(arg0, (s32)arg0->f28, SWV_SWAP32(raw2, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))), (u8 *)&arg0->f30, 0);
            arg0->f28->f58 |= 2;
        } else {
            raw2 = obj->f28;
            AbkAction_ApplyVec4Op(arg0, (s32)arg0->f28->f10, SWV_SWAP32(raw2, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))), (u8 *)&arg0->f30, 0);
        }
    }
}

void AbkAction202_RandomizeParams(AbkAction202 *arg0);
void AbkAction202_RandomizeParams(AbkAction202 *arg0) {
    f32 AbkAction_GetLocalTime(void *);
    f32 AbkAction202_RandRange(AbkAction202 *, s32, f32, f32);
#ifdef TARGET_PC
    s32 IzFtoU(f64);
#else
    s32 IzFtoU();
#endif
    T_Obj803E57E0_28 *obj;
    Obj803E57E0_f24 *other;
    u32 raw;
    s32 type;
    s32 off;
    s32 base, converted;
    f32 f3;
    f32 f2;
    f32 f1;
    f32 f0;

    off = 0;
    raw = arg0->f2C->f20;
    type = SWV_SWAP32(raw, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    switch (type) {
    case 0:
        obj = arg0->f28;
        base = obj->f56;
#ifdef TARGET_PC
        converted = IzFtoU(AbkAction_GetLocalTime(arg0));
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
        converted = IzFtoU(other->f30);
#else
        converted = IzFtoU(obj, other, other->f30);
#endif
        off = converted + base;
        break;
    }
    SetColorRaw_800312B0(arg0, AbkAction202_RandRange(arg0, off, SwapF32p_8004747C(&arg0->f2C->f0), SwapF32p_8004747C(&arg0->f2C->f4)), AbkAction202_RandRange(arg0, off + 1, SwapF32p_8004747C(&arg0->f2C->f8), SwapF32p_8004747C(&arg0->f2C->fC)), AbkAction202_RandRange(arg0, off + 2, SwapF32p_8004747C(&arg0->f2C->f10), SwapF32p_8004747C(&arg0->f2C->f14)), AbkAction202_RandRange(arg0, off + 3, SwapF32p_8004747C(&arg0->f2C->f18), SwapF32p_8004747C(&arg0->f2C->f1C)));
}

f32 AbkAction202_RandRange(AbkAction202 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction202_RandRange(AbkAction202 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    T_Obj803E57E0_2C *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
    raw = obj->f20;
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

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E57E0-0x803E5820 */
void *AbkAction202_vtbl[16] = {
    0, 0, &AbkAction202_dtor, &AbkAction202_CalcEnter,
    &AbkAction202_CalcUpdate, &AbkAction_CalcExit, &AbkAction202_CalcHold, &AbkAction202_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

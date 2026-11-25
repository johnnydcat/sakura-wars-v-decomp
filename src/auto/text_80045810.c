/* Functions from 0x80045810 to 0x80045D64, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction24: vtable AbkAction24_vtbl (auto/text_80045810.c); ctor/dtor AbkAction24_ctor; alloc size 0x50 */
typedef struct AbkAction24 {
    union { u32 f0; f32 f0_1; };
    union { f32 f4; void *f4_1; };
    f32 f8;
    f32 fC;
    u8 p10[0x14];
    struct T_fn_80045B3C_other *f24;
    struct T_fn_80045B3C_obj *f28;
    struct T_fn_80045CC8_obj *f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    u8 p3C[0x4];
    f32 f40;
    f32 f44;
    f32 f48;
} AbkAction24;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80045B3C_obj T_fn_80045B3C_obj;
typedef struct T_fn_80045B3C_other T_fn_80045B3C_other;
typedef struct T_fn_80045CC8_obj T_fn_80045CC8_obj;
#define T_fn_80045B3C_obj_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct T_fn_80045B3C_obj { T_fn_80045B3C_obj_MEMBERS };
#define T_fn_80045B3C_other_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_80045B3C_other { T_fn_80045B3C_other_MEMBERS };
#define T_fn_80045CC8_obj_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C;
struct T_fn_80045CC8_obj { T_fn_80045CC8_obj_MEMBERS };
extern void *AbkAction24_vtbl[16];
extern const f32 lbl_80571380[1];
extern const f32 lbl_80571384[1];
extern const f32 lbl_80571388[1];

/* float constants named at their pool position */
const f32 lbl_80571380[1] = {182.04444885253906f};
#pragma explicit_zero_data on
const f32 lbl_80571384[1] = {0.0f};
const f32 lbl_80571388[1] = {1.0f};

#ifdef TARGET_PC
s32 IzFtoU(f64); /* PC: f1 -> r3 (tail call to __cvt_fp2unsigned) */
#else
s32 IzFtoU();
#endif

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(AbkAction24 *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0_1 = x;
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

M2C_UNK AbkAction24_ctor(AbkAction24 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 forwarded */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4_1 = AbkAction24_vtbl;
    arg0->f38 = 0;
    arg0->f34 = 0;
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *AbkAction24_dtor(void *arg0, s32 arg1) {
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
void * AbkAction24_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction24_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction24_ctor(AbkAction24 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x50);
    if (ptr != NULL) {
        AbkAction24_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction24_GetType(void) {
    return 0x18;
}

void AbkAction24_CalcEnter(AbkAction24 *arg0) {
void AbkAction24_RandomizeParams(AbkAction24 *); f32 AbkAction_GetTime(void *,u32); s32 IzFtoI(f32);
f32 t; s32 y; s32 z; u32 raw;
AbkAction24_RandomizeParams(arg0);
raw=arg0->f2C->f1C;
t=AbkAction_GetTime(arg0,SWV_SWAP32(raw, ((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000))));
z=IzFtoI(lbl_80571380[0]*(arg0->f48*t));
y=IzFtoI(lbl_80571380[0]*(arg0->f44*t));
arg0->f30=IzFtoI(lbl_80571380[0]*(arg0->f40*t));
arg0->f34=y;
arg0->f38=z;
arg0->f0|=0x10000000;
}

#ifdef TARGET_PC
void AbkAction24_CalcUpdate(AbkAction24 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction24_CalcUpdate(AbkAction24 *arg0, f32 farg0) {
#endif
    void AbkAction24_RandomizeParams(AbkAction24 *);
    s32 IzFtoI(f32);
    u32 raw;
    u32 flags;

    flags = arg0->f0;
    if (flags & 1) {
        raw = arg0->f2C->f18;
        if ((s32) SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 3 && lbl_80571384[0] != farg0) {
            AbkAction24_RandomizeParams(arg0);
        }
        arg0->f30 = arg0->f30 + IzFtoI(lbl_80571380[0] * (arg0->f40 * farg0));
        arg0->f34 = arg0->f34 + IzFtoI(lbl_80571380[0] * (arg0->f44 * farg0));
        arg0->f38 = arg0->f38 + IzFtoI(lbl_80571380[0] * (arg0->f48 * farg0));
    }
    arg0->f0 |= 1;
}

void AbkAction24_CalcHold(AbkAction24 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction24_CalcPost(AbkAction24 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg0->f0 & 0x10000000) {
        IzMtx_CopyRotZYX(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
    }
}

void AbkAction24_RandomizeParams(AbkAction24 *arg0);
void AbkAction24_RandomizeParams(AbkAction24 *arg0) {
#ifdef TARGET_PC
    s32 IzFtoU(f64);
#else
    s32 IzFtoU();
#endif
    f32 AbkAction24_RandRange(AbkAction24 *, s32, f32, f32);
    T_fn_80045B3C_obj *obj;
    T_fn_80045B3C_other *other;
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
        converted = IzFtoU(AbkAction_GetLocalTime(arg0)); /* PC: f1 = the GetLocalTime result */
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
        converted = IzFtoU(other->f30); /* PC: the callee only reads f1 */
#else
        converted = IzFtoU(obj, other, other->f30);
#endif
        off = converted + base;
        break;
    }
    SetVec4_80031B38((AbkAction24 *)&arg0->f40, AbkAction24_RandRange(arg0, off, SwapF32p_8004747C(&arg0->f2C->f0), SwapF32p_8004747C(&arg0->f2C->fC)), AbkAction24_RandRange(arg0, off + 1, SwapF32p_8004747C(&arg0->f2C->f4), SwapF32p_8004747C(&arg0->f2C->f10)), AbkAction24_RandRange(arg0, off + 2, SwapF32p_8004747C(&arg0->f2C->f8), SwapF32p_8004747C(&arg0->f2C->f14)), lbl_80571388[0]);
}

f32 AbkAction24_RandRange(AbkAction24 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction24_RandRange(AbkAction24 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    T_fn_80045CC8_obj *obj;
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

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6078-0x803E60B8 */
void *AbkAction24_vtbl[16] = {
    0, 0, &AbkAction24_dtor, &AbkAction24_CalcEnter,
    &AbkAction24_CalcUpdate, &AbkAction_CalcExit, &AbkAction24_CalcHold, &AbkAction24_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

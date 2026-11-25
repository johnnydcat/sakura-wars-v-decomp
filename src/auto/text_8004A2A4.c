/* Functions from 0x8004A2A4 to 0x8004A7BC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction43: vtable AbkAction43_vtbl (auto/text_8004A2A4.c); ctor/dtor AbkAction43_ctor; alloc size 0x50 */
typedef struct AbkAction43 {
    union { u32 f0; f32 f0_1; };
    union { f32 f4; void *f4_1; };
    f32 f8;
    f32 fC;
    u8 p10[0x14];
    struct Obj803E63B8_f24 *f24;
    struct Obj803E63B8_f28 *f28;
    struct Obj803E63B8_f2C *  f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    u8 f40[0x10];
} AbkAction43;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E63B8_f28 Obj803E63B8_f28;
typedef struct Obj803E63B8_f24 Obj803E63B8_f24;
typedef struct Obj803E63B8_f2C Obj803E63B8_f2C;
#define Obj803E63B8_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct Obj803E63B8_f28 { Obj803E63B8_f28_MEMBERS };
#define Obj803E63B8_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E63B8_f24 { Obj803E63B8_f24_MEMBERS };
#define Obj803E63B8_f2C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u32 f1C;
struct Obj803E63B8_f2C { Obj803E63B8_f2C_MEMBERS };
extern void *AbkAction43_vtbl[16];

s32 IzFtoU();

void IzVec_Scale(void*,void*,f32);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(AbkAction43 *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0_1 = x;
    p->f4 = y;
    p->f8 = z;
    p->fC = w;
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

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);

M2C_UNK AbkAction43_ctor(AbkAction43 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4_1 = AbkAction43_vtbl;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    arg0->f3C = 1.0f;
    return (M2C_UNK) arg0;
}

void *AbkAction43_dtor(void *arg0, s32 arg1) {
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
void * AbkAction43_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction43_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction43_ctor(AbkAction43 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x50);
    if (ptr != NULL) {
        AbkAction43_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction43_GetType(void) {
    return 0x2B;
}

void AbkAction43_CalcEnter(s32 *arg0) {
#ifdef TARGET_PC
    void AbkAction43_RandomizeParams(AbkAction43 *);
    AbkAction43_RandomizeParams((AbkAction43 *)arg0);
#else
    void AbkAction43_RandomizeParams();
    AbkAction43_RandomizeParams();
#endif
    *arg0 |= 0x10000000;
}

#ifdef TARGET_PC
void AbkAction43_CalcUpdate(AbkAction43 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction43_CalcUpdate(AbkAction43 *arg0, f32 farg0) {
#endif
    void AbkAction43_RandomizeParams(AbkAction43 *);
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
        AbkAction43_RandomizeParams(arg0);
    }
    IzVec_Scale(&sp8, (char *)arg0->f40, farg0);
    sp18 = sp8;
    arg0->f30 = sp18.x;
    arg0->f34 = sp18.y;
    arg0->f38 = sp18.z;
    arg0->f3C = sp18.w;
    arg0->f0 |= 1;
}

void AbkAction43_CalcHold(AbkAction43 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction43_CalcPost(AbkAction43 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyScale(s32, s32, void *);

    if (arg0->f0 & 0x10000000) {
        IzMtx_CopyScale(arg1, arg1, (char *)&arg0->f30);
    }
}

void AbkAction43_RandomizeParams(AbkAction43 *arg0);
void AbkAction43_RandomizeParams(AbkAction43 *arg0) {
f32 AbkAction43_RandRange(AbkAction43 *,s32,f32,f32);
#ifdef TARGET_PC
s32 IzFtoU(f64);
#else
s32 IzFtoU();
#endif

s32 off=0,result; u16 base; Obj803E63B8_f28 *obj; Obj803E63B8_f24 *other; f32 t;
switch((s32)SwapU32_80048E44(arg0->f2C->f18)) {
#ifdef TARGET_PC
case 0: base=(arg0->f28)->f56; result=IzFtoU(AbkAction_GetLocalTime(arg0)); /* PC: f1 = local time */  off=result+base; break;
#else
case 0: base=(arg0->f28)->f56; AbkAction_GetLocalTime(arg0); result=IzFtoU(); off=result+base; break;
#endif
#ifdef TARGET_PC
case 1: other=arg0->f24; obj=arg0->f28; base=obj->f56; result=IzFtoU(other->f30); off=result+base; break;
#else
case 1: other=arg0->f24; obj=arg0->f28; base=obj->f56; result=IzFtoU(obj,other,other->f30); off=result+base; break;
#endif
}
if(SwapU32_80048E44(arg0->f2C->f1C)) {
t=AbkAction43_RandRange(arg0,off,SwapF32p_8004747C((float *)arg0->f2C+0),SwapF32p_8004747C((float *)arg0->f2C+3));
SetVec4_80031B38((AbkAction43 *)&arg0->f40,t,t,t,1.0f);
} else SetVec4_80031B38((AbkAction43 *)&arg0->f40,AbkAction43_RandRange(arg0,off,SwapF32p_8004747C((float *)arg0->f2C+0),SwapF32p_8004747C((float *)arg0->f2C+3)),AbkAction43_RandRange(arg0,off+1,SwapF32p_8004747C((float *)arg0->f2C+1),SwapF32p_8004747C((float *)arg0->f2C+4)),AbkAction43_RandRange(arg0,off+2,SwapF32p_8004747C((float *)arg0->f2C+2),SwapF32p_8004747C((float *)arg0->f2C+5)),1.0f);
}

f32 AbkAction43_RandRange(AbkAction43 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction43_RandRange(AbkAction43 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    Obj803E63B8_f2C *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = ((void*)arg0->f2C);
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

/* .data 0x803E63B8-0x803E63F8 */
void *AbkAction43_vtbl[16] = {
    0, 0, &AbkAction43_dtor, &AbkAction43_CalcEnter,
    &AbkAction43_CalcUpdate, &AbkAction_CalcExit, &AbkAction43_CalcHold, &AbkAction43_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

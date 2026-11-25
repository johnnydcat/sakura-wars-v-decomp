/* Functions from 0x80049324 to 0x8004989C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction44: vtable AbkAction44_vtbl (auto/text_80049324.c); ctor/dtor AbkAction44_ctor; alloc size 0x50 */
typedef struct AbkAction44 {
    union { u32 f0; f32 f0_1; };
    union { f32 f4; void *f4_1; };
    f32 f8;
    f32 fC;
    u8 p10[0x14];
    struct Obj803E6338_f24 *f24;
    struct Obj803E6338_f28 *f28;
    struct Obj803E6338_f2C *f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
} AbkAction44;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6338_f28 Obj803E6338_f28;
typedef struct Obj803E6338_f24 Obj803E6338_f24;
typedef struct Obj803E6338_f2C Obj803E6338_f2C;
#define Obj803E6338_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct Obj803E6338_f28 { Obj803E6338_f28_MEMBERS };
#define Obj803E6338_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E6338_f24 { Obj803E6338_f24_MEMBERS };
#define Obj803E6338_f2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20;
struct Obj803E6338_f2C { Obj803E6338_f2C_MEMBERS };
extern void *AbkAction44_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64);
#else
s32 IzFtoU();
#endif

void IzVec_Scale(void*,void*,f32);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(AbkAction44 *p, f32 x, f32 y, f32 z, f32 w) {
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

M2C_UNK AbkAction44_ctor(AbkAction44 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: PPC passed r4..r6 through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4_1 = AbkAction44_vtbl;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    arg0->f3C = 1.0f;
    return (M2C_UNK) arg0;
}

void *AbkAction44_dtor(void *arg0, s32 arg1) {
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
void * AbkAction44_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction44_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction44_ctor(AbkAction44 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x50);
    if (ptr != NULL) {
        AbkAction44_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction44_GetType(void) {
    return 0x2C;
}

void AbkAction44_CalcEnter(AbkAction44 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
    void AbkAction44_RandomizeParams(AbkAction44 *);
    
    f32 t;
    u32 raw;
    f32 x;
    f32 y;
    f32 z;

    AbkAction44_RandomizeParams(arg0);
    raw = arg0->f2C->f1C;
    t = AbkAction_GetTime(arg0, ABDA_SWAP32(raw));
    z = arg0->f48 * t + 1.0f;
    y = arg0->f44 * t + 1.0f;
    x = arg0->f40 * t + 1.0f;
    arg0->f38 = z;
    arg0->f30 = x;
    arg0->f34 = y;
    arg0->f3C = 1.0f;
    arg0->f0 |= 0x10000000;
}

#ifdef TARGET_PC
void AbkAction44_CalcUpdate(AbkAction44 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction44_CalcUpdate(AbkAction44 *arg0, f32 farg0) {
#endif
    void AbkAction44_RandomizeParams(AbkAction44 *);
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

    if ((arg0->f0 & 1) != 0) {
        raw = arg0->f2C->f18;
        if (((s32) SWV_SWAP32(raw, (((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF))) == 3) && (0.0f != farg0)) {
            AbkAction44_RandomizeParams(arg0);
        }
        IzVec_Scale(&sp8, &arg0->f40, farg0);
        sp18 = sp8;
        arg0->f30 = arg0->f30 + sp18.x;
        arg0->f34 = arg0->f34 + sp18.y;
        arg0->f38 = arg0->f38 + sp18.z;
    }
    arg0->f0 |= 1;
}

void AbkAction44_CalcHold(AbkAction44 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction44_CalcPost(AbkAction44 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyScale(s32, s32, void *);

    if (arg0->f0 & 0x10000000) {
        IzMtx_CopyScale(arg1, arg1, &arg0->f30);
    }
}

void AbkAction44_RandomizeParams(AbkAction44 *arg0);
void AbkAction44_RandomizeParams(AbkAction44 *arg0) {
#ifdef TARGET_PC
s32 IzFtoU(f64);
#else
s32 IzFtoU();
#endif
f32 AbkAction44_RandRange(AbkAction44 *,s32,f32,f32);

s32 result;
u16 base;
s32 index=0;
u32 raw,raw2;
Obj803E6338_f24 *other; Obj803E6338_f28 *obj; Obj803E6338_f2C *data;
f32 a,b,c;
raw=arg0->f2C->f18;
switch((s32)ABDA_SWAP32(raw)) {
#ifdef TARGET_PC
case 0: base=arg0->f28->f56;result=IzFtoU(AbkAction_GetLocalTime(arg0));index=result+base;break; /* PC: PPC passed f1 = the local time */
case 1: other=arg0->f24;obj=arg0->f28;base=obj->f56;result=IzFtoU(other->f30);index=result+base;break; /* PC: only f1 is read */
#else
case 0: base=arg0->f28->f56;AbkAction_GetLocalTime(arg0);result=IzFtoU();index=result+base;break;
case 1: other=arg0->f24;obj=arg0->f28;base=obj->f56;result=IzFtoU(obj,other,other->f30);index=result+base;break;
#endif
}
data=arg0->f2C;
raw2=data->f20;
if((s32)ABDA_SWAP32(raw2)!=0) {
c=AbkAction44_RandRange(arg0,index,SwapF32p_8004747C(&data->f0),SwapF32p_8004747C(&data->fC));
arg0->f40=c;arg0->f44=c;arg0->f48=c;arg0->f4C=1.0f;
} else {
SetVec4_80031B38((AbkAction44 *)(&arg0->f40),AbkAction44_RandRange(arg0,index,SwapF32p_8004747C(&arg0->f2C->f0),SwapF32p_8004747C(&arg0->f2C->fC)),AbkAction44_RandRange(arg0,index+1,SwapF32p_8004747C(&arg0->f2C->f4),SwapF32p_8004747C(&arg0->f2C->f10)),AbkAction44_RandRange(arg0,index+2,SwapF32p_8004747C(&data->f8),SwapF32p_8004747C(&data->f14)),1.0f);
}
}

f32 AbkAction44_RandRange(AbkAction44 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction44_RandRange(AbkAction44 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    Obj803E6338_f2C *obj;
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

/* .data 0x803E6338-0x803E6378 */
void *AbkAction44_vtbl[16] = {
    0, 0, &AbkAction44_dtor, &AbkAction44_CalcEnter,
    &AbkAction44_CalcUpdate, &AbkAction_CalcExit, &AbkAction44_CalcHold, &AbkAction44_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

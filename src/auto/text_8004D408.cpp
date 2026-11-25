/* Functions from 0x8004D408 to 0x8004DA24, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8004D754_1_0 { Vfn_8004D754_1_0 *f0; } Vfn_8004D754_1_0;
/* Obj803E6638_f2C: object pointed to by AbkAction706.f2C (pointee struct, s52) */
#define Obj803E6638_f2C_MEMBERS \
    struct Obj803E6638_f2C_f0 *f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    f32 f18; \
    f32 f1C;
typedef struct Obj803E6638_f2C { Obj803E6638_f2C_MEMBERS } Obj803E6638_f2C;
/* Obj803E6638_f28: object pointed to by AbkAction706.f28 (pointee struct, s52) */
#define Obj803E6638_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
typedef struct Obj803E6638_f28 { Obj803E6638_f28_MEMBERS } Obj803E6638_f28;
/* AbkAction706: vtable AbkAction706_vtbl (auto/text_8004D408.c); ctor/dtor AbkAction706_ctor; alloc size 0x40 */
typedef struct AbkAction706 {
    u32 f0;
    void *f4;
    u8 p8[0x14];
    struct Obj803E6638_f30 *f1C;
    u8 p20[0x4];
    struct Obj803E6638_f24 *f24;
    struct Obj803E6638_f28 *f28;
    struct Obj803E6638_f2C *f2C;
    struct Obj803E6638_f30 *f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} AbkAction706;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6638_f30 Obj803E6638_f30;
typedef struct Obj803E6638_f2C_f0 Obj803E6638_f2C_f0;
typedef struct Obj803E6638_f24 Obj803E6638_f24;
#define Obj803E6638_f30_MEMBERS \
    u8 p0[0x1C]; \
    struct Obj803E6638_f30 *f1C;
struct Obj803E6638_f30 { Obj803E6638_f30_MEMBERS };
#define Obj803E6638_f2C_f0_MEMBERS \
    u32 f0; \
    u32 f4;
struct Obj803E6638_f2C_f0 { Obj803E6638_f2C_f0_MEMBERS };
#define Obj803E6638_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E6638_f24 { Obj803E6638_f24_MEMBERS };
extern void *AbkAction706_vtbl[16];

s32 IzFtoU(f64);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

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

#ifdef TARGET_PC
f32 fn_80023768(s32 mode, f32 value, f32 min, f32 max);
#else
f32 fn_80023768(f32 value, s32 mode, f32 min, f32 max);
#endif

f32 IzFRand(f32);

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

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

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);

M2C_UNK AbkAction706_ctor(AbkAction706 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    void fn_80022E60(void *);
    u32 raw;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction706_vtbl;
    fn_80022E60(arg0);
    raw = *((u32 *)((Obj803E6638_f2C *)((u32 *)arg0->f2C))->f0);
    if (ABDA_SWAP32(raw) < 1) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    arg0->f30 = 0;
    arg0->f34 = 0.0f;
    arg0->f38 = 0.0f;
    return (M2C_UNK) arg0;
}

void *AbkAction706_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction706_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction706_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction706_ctor(AbkAction706 *, void *, M2C_UNK, M2C_UNK);
    AbkAction706 *ptr;

    ptr = (AbkAction706 *)AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction706_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction706_GetType(void) {
    return 0x2C2;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AbkAction706_CalcEnter(AbkAction706 *arg0) {
s32 fn_80022E70(void *);
void AbkAction706_RandomizeParams(AbkAction706 *);
f32 AbkAction_GetTime(void *,u32);

u32 raw;
f32 t,scaled;
arg0->f30=arg0->f1C;
while(arg0->f30!=0 && fn_80022E70(arg0->f30)!=0) {
arg0->f30=arg0->f30->f1C;
}
if(arg0->f30!=0) {
AbkAction706_RandomizeParams(arg0);
raw=arg0->f2C->f10;
if(ABDA_SWAP32(raw)!=0) {
t=AbkAction_GetTime(arg0,ABDA_SWAP32(raw));
scaled=0.5f*t;
arg0->f34=arg0->f3C*(scaled*t);
}
arg0->f0|=0x10000000;
} else arg0->f0|=0x40000000;
}

#ifdef TARGET_PC
void AbkAction706_CalcUpdate(AbkAction706 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction706_CalcUpdate(AbkAction706 *arg0, f32 farg0) {
#endif
    void AbkAction706_RandomizeParams(AbkAction706 *);
    f32 AbkAction_GetTime(void *, u32);

    u32 raw;
    f32 t, next, delta;
    if (!(arg0->f0 & 0x40000000)) {
        raw = arg0->f2C->fC;
        if ((s32)ABDA_SWAP32(raw) == 3 && 0.0f != farg0) AbkAction706_RandomizeParams(arg0);
        arg0->f34 += arg0->f38;
        raw = arg0->f2C->f10;
        t = AbkAction_GetTime(arg0, ABDA_SWAP32(raw));
        next = t + farg0;
        delta = next * next - t * t;
        arg0->f38 = arg0->f3C * (0.5f * delta);
        arg0->f0 |= 1;
    }
}

#pragma global_optimizer reset

void AbkAction706_CalcHold(AbkAction706 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction706_CalcPost(AbkAction706 *arg0) {
 u32 ub;
 f32 vb;
 u32 ua;
 f32 va;
 f32 value;
 u32 raw;
 Obj803E6638_f2C *data;
 u32 flags;
 u32 off;
 u32 count;
 u32 i;
 u32 val;
 Obj803E5180V *obj;
 flags=arg0->f0;
 if((flags&0x40000000)||!(flags&0x10000000)) return;
 data=arg0->f2C;
 va=data->f1C;
 raw=data->f14;
 ua=SwapU32p_8004747C(&va);
 va=*(f32 *)&ua;
 vb=data->f18;
 ub=SwapU32p_8004747C(&vb);
 vb=*(f32 *)&ub;
#ifdef TARGET_PC
 value=fn_80023768(SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)),arg0->f34,vb,va);
#else
 value=fn_80023768(arg0->f34,SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)),vb,va);
#endif
 i = 0;
 off = 0;
 val = arg0->f2C->f0->f0;
 count = SWV_SWAP32(val, ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF));
 while (i < count) {
  val = (u32)((Vfn_8004D754_1_0 *)((u8 *) arg0->f2C->f0->f4 + off))->f0;
  val = (u32)((Vfn_8004D754_1_0 *)((u8 *) val + 4))->f0->f0;
  obj = (Obj803E5180V *)arg0->f30;
  obj->m800233D8(SWV_SWAP32(val, ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF)), value);
  off += 4;
  i += 1;
 }
}
void AbkAction706_RandomizeParams(AbkAction706 *arg0) {

 s32 IzFtoU(f64);
 f32 IzFRand(f32);
 f32 low,high,range,base;
 u16 seed;
 s32 index;
 
 range=SwapF32p_8004747C(&arg0->f2C->f8)-SwapF32p_8004747C(&arg0->f2C->f4);
 switch((s32)SwapU32_80048E44(arg0->f2C->fC)) {
 case 0:
 seed=arg0->f28->f56;
 index=IzFtoU(AbkAction_GetLocalTime(arg0));
 index+=seed;
 base=SwapF32p_8004747C(&arg0->f2C->f4);
 arg0->f3C=range*AbkGetRandom(index)+base;
 break;
 case 1:
 low=arg0->f24->f30;
 seed=arg0->f28->f56;
 index=IzFtoU(low);
 index+=seed;
 base=SwapF32p_8004747C(&arg0->f2C->f4);
 arg0->f3C=range*AbkGetRandom(index)+base;
 break;
 case 2:
 base=SwapF32p_8004747C(&arg0->f2C->f4);
 high=IzFRand(range);
 arg0->f3C=high+base; break;
 case 3:
 base=SwapF32p_8004747C(&arg0->f2C->f4);
 high=IzFRand(range);
 arg0->f3C=high+base; break;
 }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6638-0x803E6678 */
void *AbkAction706_vtbl[16] = {
    0, 0, &AbkAction706_dtor, &AbkAction706_CalcEnter,
    &AbkAction706_CalcUpdate, &AbkAction_CalcExit, &AbkAction706_CalcHold, &AbkAction706_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */

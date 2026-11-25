/* Functions from 0x8004DA24 to 0x8004DFDC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* AbkAction705: vtable AbkAction705_vtbl (auto/text_8004DA24.c); ctor/dtor AbkAction705_ctor; alloc size 0x3C */
typedef struct AbkAction705 {
    u32 f0;
    void *f4;
    u8 p8[0x14];
    struct T_8004DA24_4 *f1C;
    u8 p20[0x4];
    struct T_fn_8004DE4C_other *f24;
    struct T_fn_8004DE4C_obj *f28;
    struct Obj803E6678_f2C *f2C;
    struct T_8004DA24_4 *f30;
    f32 f34;
    f32 f38;
} AbkAction705;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6678_f2C Obj803E6678_f2C;
typedef struct Obj803E6678_f2C_f0 Obj803E6678_f2C_f0;
typedef struct T_fn_8004DE4C_obj T_fn_8004DE4C_obj;
typedef struct T_fn_8004DE4C_other T_fn_8004DE4C_other;
typedef struct T_8004DA24_4 T_8004DA24_4;
#define Obj803E6678_f2C_MEMBERS \
    struct Obj803E6678_f2C_f0 *f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    f32 f18; \
    f32 f1C;
struct Obj803E6678_f2C { Obj803E6678_f2C_MEMBERS };
#define Obj803E6678_f2C_f0_MEMBERS \
    u32 f0; \
    struct V_fn_8004DD0C_val **f4;
struct Obj803E6678_f2C_f0 { Obj803E6678_f2C_f0_MEMBERS };
#define T_fn_8004DE4C_obj_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct T_fn_8004DE4C_obj { T_fn_8004DE4C_obj_MEMBERS };
#define T_fn_8004DE4C_other_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_8004DE4C_other { T_fn_8004DE4C_other_MEMBERS };
#define T_8004DA24_4_MEMBERS \
    u8 p0[0x1C]; \
    struct T_8004DA24_4 *f1C;
struct T_8004DA24_4 { T_8004DA24_4_MEMBERS };
extern void *AbkAction705_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
s32 IzFtoU(void *, void *, f64);
#endif

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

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


M2C_UNK AbkAction705_ctor(AbkAction705 *arg0, void *unused1, s32 unused2, s32 unused3) {
 void *AbkAction_ctor(void *, void *, s32, s32);
 void fn_80022E60(void *);

 u32 x;
 u32 **p;
#ifdef TARGET_PC
 AbkAction_ctor(arg0, unused1, unused2, unused3); /* PC: r4..r6 passed through */
#else
 ((Ret80022978 (*)(void *))AbkAction_ctor)(arg0);
#endif
 arg0->f4=AbkAction705_vtbl;
 fn_80022E60(arg0);
 p=(u32 **)arg0->f2C;
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return (M2C_UNK)arg0; }
 arg0->f30=0;
 arg0->f34=0.0f;
 return (M2C_UNK)arg0;
}

void *AbkAction705_dtor(void *arg0, s32 arg1) {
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
void * AbkAction705_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction705_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction705_ctor(AbkAction705 *arg0, void *unused1, s32 unused2, s32 unused3);
    AbkAction705 *ptr;

    ptr = (AbkAction705 *)AbkNew(0x3C);
    if (ptr != NULL) {
        AbkAction705_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction705_GetType(void) {
    return 0x2C1;
}

void AbkAction705_CalcEnter(AbkAction705 *arg0) {
    s32 fn_80022E70(void *);
    void AbkAction705_RandomizeParams(AbkAction705 *);
    f32 AbkAction_GetTime(void *, u32);
    u32 raw;

    arg0->f30 = arg0->f1C;
    while (arg0->f30 != NULL && fn_80022E70(arg0->f30) != 0) {
        arg0->f30 = arg0->f30->f1C;
    }
    if (arg0->f30 != NULL) {
        AbkAction705_RandomizeParams(arg0);
        raw = (arg0->f2C)->f10;
        arg0->f34 = arg0->f38 * AbkAction_GetTime(arg0, ABDA_SWAP32(raw));
        arg0->f0 |= 0x10000000;
    } else {
        arg0->f0 |= 0x40000000;
    }
}

#ifdef TARGET_PC
void AbkAction705_CalcUpdate(AbkAction705 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction705_CalcUpdate(AbkAction705 *arg0,f32 farg0) {
#endif
void AbkAction705_RandomizeParams(AbkAction705 *); 
s32 flags; u32 raw;
flags=(s32)arg0->f0;
if(!(flags&0x40000000)) {
if(flags&1) {
raw=(arg0->f2C)->fC;
if((s32)SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))))==3 && 0.0f!=farg0) AbkAction705_RandomizeParams(arg0);
arg0->f34=arg0->f38*farg0+arg0->f34;
}
arg0->f0|=1;
}
}

void AbkAction705_CalcHold(AbkAction705 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

typedef struct V_fn_8004DD0C_val {
    u8 p0[0x4];
    struct V_fn_8004DD0C_val__f4 *f4;
} V_fn_8004DD0C_val;
typedef struct V_fn_8004DD0C_val__f4 {
    V_fn_8004DD0C_val *f0;
} V_fn_8004DD0C_val__f4;
void AbkAction705_CalcPost(AbkAction705 *arg0) {
 u32 ub;
 f32 vb;
 u32 ua;
 f32 va;
 f32 value;
 u32 raw;
 Obj803E6678_f2C *data;
 u32 off;
 u32 count;
 u32 i;
 V_fn_8004DD0C_val *val;
 Obj803E5180V *obj;
 if((arg0->f0&0x40000000)||!(arg0->f0&0x10000000)) return;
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
 val = (V_fn_8004DD0C_val *)((arg0->f2C->f0)->f0);
 count = SWV_SWAP32((u32)val, (((u32)val << 24) & 0xFF000000) | (((u32)val << 8) & 0xFF0000) | (((u32)val >> 8) & 0xFF00) | (((u32)val >> 24) & 0xFF));
 while (i < count) {
  val = arg0->f2C->f0->f4[i];
  val = val->f4->f0;
  obj = (Obj803E5180V *)arg0->f30;
  obj->m800233D8(SWV_SWAP32((u32)val, (((u32)val << 24) & 0xFF000000) | (((u32)val << 8) & 0xFF0000) | (((u32)val >> 8) & 0xFF00) | (((u32)val >> 24) & 0xFF)), value);
  i += 1;
 }
}

void AbkAction705_RandomizeParams(AbkAction705 *arg0) {
#ifdef TARGET_PC
    s32 IzFtoU(f64);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
    s32 IzFtoU(void *, void *, f64);
#endif
    f32 AbkGetRandom(s32);
    f32 AbkAction_GetLocalTime(void *);
    f32 IzFRand(f32);
    T_fn_8004DE4C_obj *obj;
    T_fn_8004DE4C_other *other;
    u32 raw;
    s32 type;
    s32 tmp;
    s32 off;
    f32 diff;
    f32 base;
    f32 r;

    diff = SwapF32p_8004747C(&(arg0->f2C)->f8) - SwapF32p_8004747C(&(arg0->f2C)->f4);
    raw = (arg0->f2C)->fC;
    type = SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    switch (type) {
    case 0:
        obj = arg0->f28;
        tmp = obj->f56;
#ifdef TARGET_PC
        off = IzFtoU(AbkAction_GetLocalTime(arg0)); /* PC: f1 = the local time */
#else
        AbkAction_GetLocalTime(arg0);
        off = ((s32 (*)(void))IzFtoU)();
#endif
        off += tmp;
        base = SwapF32p_8004747C(&(arg0->f2C)->f4);
        arg0->f38 = diff * AbkGetRandom(off) + base;
        break;
    case 1:
        other = arg0->f24;
        obj = arg0->f28;
        tmp = obj->f56;
#ifdef TARGET_PC
        off = IzFtoU(other->f30);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
        off = IzFtoU(obj, other, other->f30);
#endif
        off += tmp;
        base = SwapF32p_8004747C(&(arg0->f2C)->f4);
        arg0->f38 = diff * AbkGetRandom(off) + base;
        break;
    case 2:
        base = SwapF32p_8004747C(&(arg0->f2C)->f4);
        r = IzFRand(diff);
        arg0->f38 = r + base;
        break;
    case 3:
        base = SwapF32p_8004747C(&(arg0->f2C)->f4);
        r = IzFRand(diff);
        arg0->f38 = r + base;
        break;
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6678-0x803E66B8 */
void *AbkAction705_vtbl[16] = {
    0, 0, &AbkAction705_dtor, &AbkAction705_CalcEnter,
    &AbkAction705_CalcUpdate, &AbkAction_CalcExit, &AbkAction705_CalcHold, &AbkAction705_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */

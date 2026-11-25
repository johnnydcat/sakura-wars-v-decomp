/* Functions from 0x8004C55C to 0x8004C920, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* AbkAction712: vtable AbkAction712_vtbl (auto/text_8004C55C.c); ctor/dtor AbkAction712_ctor; alloc size 0x38 */
#define Obj803E6578_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    struct S80022E70 *f1C; /* first of the chain */ \
    u8 p20[0x8]; \
    struct Obj803E6578_f28 *f28; \
    struct Obj803E6578_f2C *f2C; \
    struct S80022E70 *f30; \
    f32 f34;
typedef struct AbkAction712 { Obj803E6578_MEMBERS } AbkAction712;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6578_f28 Obj803E6578_f28;
typedef struct Obj803E6578_f2C Obj803E6578_f2C;
typedef struct Obj803E6578_f2C_f0 Obj803E6578_f2C_f0;
#define Obj803E6578_f28_MEMBERS \
    u8 p0[0x54]; \
    u16 f54; \
    u16 f56;
struct Obj803E6578_f28 { Obj803E6578_f28_MEMBERS };
#define Obj803E6578_f2C_MEMBERS \
    struct Obj803E6578_f2C_f0 *f0; \
    f32 f4; \
    f32 f8;
struct Obj803E6578_f2C { Obj803E6578_f2C_MEMBERS };
#define Obj803E6578_f2C_f0_MEMBERS \
    u32 f0; \
    u32 f4;
struct Obj803E6578_f2C_f0 { Obj803E6578_f2C_f0_MEMBERS };
extern void *AbkAction712_vtbl[16];

f32 IzUtoF(u32);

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

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcUpdate(void);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void AbkAction_AddParam(void);



void *AbkAction712_ctor(AbkAction712 *arg0, void *unused1, s32 unused2, s32 unused3) {
 void *AbkAction_ctor(void *, void *, s32, s32);
 void fn_80022E60(void *);

 u32 x;
 u32 **p;
#ifdef TARGET_PC
 AbkAction_ctor(arg0, unused1, unused2, unused3); /* PC: r4..r6 passed through */
#else
 ((Ret80022978 (*)(void *))AbkAction_ctor)(arg0);
#endif
 arg0->f4=AbkAction712_vtbl;
 fn_80022E60(arg0);
 p=((u32**)arg0->f2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return arg0; }
 arg0->f30 = 0;
 arg0->f34=0.0f;
 return arg0;
}

void *AbkAction712_dtor(void *arg0, s32 arg1) {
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
void * AbkAction712_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction712_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction712_ctor(AbkAction712 *arg0, void *unused1, s32 unused2, s32 unused3);
    AbkAction712 *ptr;

    ptr = (AbkAction712 *)AbkNew(0x38);
    if (ptr != NULL) {
        AbkAction712_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction712_GetType(void) {
    return 0x2C8;
}

void AbkAction712_CalcEnter(AbkAction712 *arg0) {
 f32 IzUtoF(u32);
 
 f32 diff, d, v;
 Obj803E6578_f28 *o; u16 m;
 arg0->f30=arg0->f1C;
 while(arg0->f30 && fn_80022E70(arg0->f30))
  arg0->f30=arg0->f30->f1C;
 if(arg0->f30) {
  diff=SwapF32p_8004747C(&arg0->f2C->f8)-SwapF32p_8004747C(&arg0->f2C->f4);
  v=SwapF32p_8004747C(&arg0->f2C->f4);
  arg0->f34=v;
  o=arg0->f28;
  if(o->f54<=1) {
   arg0->f34=0.5f*diff+v;
  } else {
   m=o->f56;
   d=IzUtoF(o->f54-1);
   arg0->f34+=diff*IzUtoF(m)/d;
  }
  arg0->f0|=0x10000000;
 } else {
  arg0->f0|=0x40000000;
 }
}

void AbkAction712_CalcHold(AbkAction712 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

typedef struct T8004C830_e {
    u32 f0;
} T8004C830_e;
typedef struct T8004C830_e_2 {
    struct T8004C830_e *f0;
} T8004C830_e_2;
#ifdef TARGET_PC
void AbkAction712_CalcPost(AbkAction712 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction712_CalcPost(AbkAction712 *arg0, f32 farg0) {
#endif
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    Obj803E5180V *obj;
    void (*fn)(void *, u32, f32);
    f32 scaled;

    flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    scaled = arg0->f34 * farg0;
    raw = arg0->f2C->f0->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    while (i < count) {
        val = ((T8004C830_e *)((u8 *) ((Obj803E6578_f2C_f0 *)((u32 *)arg0->f2C->f0))->f4 + off))->f0;
        val = ((T8004C830_e_2 *)((u8 *) val + 4))->f0->f0;
        obj = (Obj803E5180V *)arg0->f30;
        obj->m800233D8( SWV_SWAP32(val, ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF)), scaled);
        off += 4;
        i += 1;
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6578-0x803E65B8 */
void *AbkAction712_vtbl[16] = {
    0, 0, &AbkAction712_dtor, &AbkAction712_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction712_CalcHold, &AbkAction712_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */

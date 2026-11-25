/* Functions from 0x8004BA20 to 0x8004BDE8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* AbkAction701: vtable AbkAction701_vtbl (auto/text_8004BA20.c); ctor/dtor AbkAction701_ctor; alloc size 0x38 */
#define Obj803E64F8_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    struct S80022E70 *f1C; /* first of the chain */ \
    u8 p20[0xC]; \
    struct Obj803E64F8_f2C *f2C; \
    struct S80022E70 *f30; \
    f32 f34;
typedef struct AbkAction701 { Obj803E64F8_MEMBERS } AbkAction701;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E64F8_f2C Obj803E64F8_f2C;
typedef struct Obj803E64F8_f2C_f0 Obj803E64F8_f2C_f0;
typedef struct T_fn_8004BC68_arg0 T_fn_8004BC68_arg0;
#define Obj803E64F8_f2C_MEMBERS \
    struct Obj803E64F8_f2C_f0 *f0; \
    f32 f4; \
    u32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14;
struct Obj803E64F8_f2C { Obj803E64F8_f2C_MEMBERS };
#define Obj803E64F8_f2C_f0_MEMBERS \
    u32 f0; \
    u32 f4;
struct Obj803E64F8_f2C_f0 { Obj803E64F8_f2C_f0_MEMBERS };
#define T_fn_8004BC68_arg0_MEMBERS \
    u32 f0;
struct T_fn_8004BC68_arg0 { T_fn_8004BC68_arg0_MEMBERS };
extern void *AbkAction701_vtbl[16];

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
f32 fn_80023768(s32 mode, f32 value, f32 min, f32 max); /* PC: real parameter order (text_800233DC.cpp) */
#else
f32 fn_80023768(f32 value, s32 mode, f32 min, f32 max);
#endif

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

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

void AbkAction_AddParam(void);


void *AbkAction701_ctor(AbkAction701 *arg0, void *unused1, s32 unused2, s32 unused3) {
 void *AbkAction_ctor(void *, void *, s32, s32);
 void fn_80022E60(void *);

 u32 x;
 u32 **p;
#ifdef TARGET_PC
 ((Ret80022978 (*)(void *, void *, s32, s32))AbkAction_ctor)(arg0, unused1, unused2, unused3); /* PC: r4..r6 passed through per asm */
#else
 ((Ret80022978 (*)(void *))AbkAction_ctor)(arg0);
#endif
 arg0->f4=AbkAction701_vtbl;
 fn_80022E60(arg0);
 p=((u32**)arg0->f2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return arg0; }
 arg0->f30 = 0;
 arg0->f34=0.0f;
 return arg0;
}

void *AbkAction701_dtor(void *arg0, s32 arg1) {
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
void * AbkAction701_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction701_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction701_ctor(AbkAction701 *arg0, void *unused1, s32 unused2, s32 unused3);
    AbkAction701 *ptr;

    ptr = (AbkAction701 *)AbkNew(0x38);
    if (ptr != NULL) {
        AbkAction701_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction701_GetType(void) {
    return 0x2BD;
}

void AbkAction701_CalcEnter(AbkAction701 *arg0) {
    S80022E70 *vObj803E64F8_f30;
    s32 fn_80022E70(void *);

    arg0->f30 = arg0->f1C;
    while (arg0->f30 != NULL && fn_80022E70(arg0->f30) != 0) {
        vObj803E64F8_f30 = arg0->f30;
        arg0->f30 = vObj803E64F8_f30->f1C;
    }
    if (arg0->f30 != NULL) {
        arg0->f0 = (s32) (arg0->f0 | 0x10000000);
    } else {
        arg0->f0 = (s32) (arg0->f0 | 0x40000000);
    }
}

void AbkAction701_CalcUpdate(AbkAction701 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
    u32 raw;
    f32 t;

    if (!(arg0->f0 & 0x40000000)) {
        raw = arg0->f2C->f8;
        t = AbkAction_GetTime(arg0, ABDA_SWAP32(raw));
        arg0->f34 = t * SwapF32p_8004747C(&arg0->f2C->f4);
    }
}

void AbkAction701_CalcHold(T_fn_8004BC68_arg0 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}


typedef struct T_fn_8004BCA8_val {
    u8 pad0[0x4];
    struct T_fn_8004BCA8_f4 *f4;
} T_fn_8004BCA8_val;
typedef struct T_fn_8004BCA8_f4 {
    T_fn_8004BCA8_val *f0;
} T_fn_8004BCA8_f4;
void AbkAction701_CalcPost(AbkAction701 *arg0) {
 u32 ub;
 f32 vb;
 u32 ua;
 f32 va;
 f32 value;
 u32 raw;
 Obj803E64F8_f2C *data;
 u32 flags;
 u32 off;
 u32 count;
 u32 i;
 T_fn_8004BCA8_val *val;
 Obj803E5180V *obj;
 flags=((u32)arg0->f0);
 if((flags&0x40000000)||!(flags&0x10000000)) return;
 data=arg0->f2C;
 va=data->f14;
 raw=data->fC;
 ua=SwapU32p_8004747C(&va);
 va=*(f32 *)&ua;
 vb=data->f10;
 ub=SwapU32p_8004747C(&vb);
 vb=*(f32 *)&ub;
#ifdef TARGET_PC
 value=fn_80023768(SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)),arg0->f34,vb,va); /* PC: int arg first (r3), floats f1..f3 */
#else
 value=fn_80023768(arg0->f34,SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)),vb,va);
#endif
 i = 0;
 off = 0;
 val = (T_fn_8004BCA8_val *)((arg0->f2C->f0)->f0);
 count = SWV_SWAP32(((u32)val), ((((u32)val) << 24) & 0xFF000000) | ((((u32)val) << 8) & 0xFF0000) | ((((u32)val) >> 8) & 0xFF00) | ((((u32)val) >> 24) & 0xFF));
 while (i < count) {
  obj = (Obj803E5180V *)arg0->f30;
  val = (T_fn_8004BCA8_val *)(((T_fn_8004BC68_arg0 *)((u8 *) ((Obj803E64F8_f2C_f0 *)((u32 *)arg0->f2C->f0))->f4 + off))->f0);
  val = val->f4->f0;
  obj->m800233D8(SWV_SWAP32(((u32)val), ((((u32)val) << 24) & 0xFF000000) | ((((u32)val) << 8) & 0xFF0000) | ((((u32)val) >> 8) & 0xFF00) | ((((u32)val) >> 24) & 0xFF)), value);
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

/* .data 0x803E64F8-0x803E6538 */
void *AbkAction701_vtbl[16] = {
    0, 0, &AbkAction701_dtor, &AbkAction701_CalcEnter,
    &AbkAction701_CalcUpdate, &AbkAction_CalcExit, &AbkAction701_CalcHold, &AbkAction701_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */

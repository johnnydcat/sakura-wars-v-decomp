/* Functions from 0x80031B38 to 0x80031E9C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* AbkAction610: vtable AbkAction610_vtbl (auto/text_80031B38.c); ctor/dtor AbkAction610_ctor; alloc size 0x4C */
#define Obj803E58E0_MEMBERS \
    union { u32 f0; f32 f0_f; }; \
    union { f32 f4; void *f4_p; }; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x10]; \
    struct Obj803E58E0_f20 *f20; \
    u8 p24[0x4]; \
    struct Obj803E58E0_f28 *f28; \
    struct Obj803E58E0_f2C *f2C; \
    union { struct { f32 f30; f32 f34; f32 f38; }; f32 f30_v[3]; }; \
    u8 f3C[0x10];
typedef struct AbkAction610 { Obj803E58E0_MEMBERS } AbkAction610;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E58E0_f2C Obj803E58E0_f2C;
typedef struct Obj803E58E0_f28 Obj803E58E0_f28;
typedef struct Obj803E58E0_f20 Obj803E58E0_f20;
typedef struct Obj803E58E0_f28_f20 Obj803E58E0_f28_f20;
#define Obj803E58E0_f2C_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u32 f14; \
    u32 f18;
struct Obj803E58E0_f2C { Obj803E58E0_f2C_MEMBERS };
#define Obj803E58E0_f28_MEMBERS \
    u8 p0[0x20]; \
    struct Obj803E58E0_f28_f20 *f20; \
    s32 f24; \
    u8 p28[0x30]; \
    u16 f58;
struct Obj803E58E0_f28 { Obj803E58E0_f28_MEMBERS };
#define Obj803E58E0_f20_MEMBERS \
    u8 p0[0x6C]; \
    struct Obj803E58E0_f28_f20 *f6C;
struct Obj803E58E0_f20 { Obj803E58E0_f20_MEMBERS };
#define Obj803E58E0_f28_f20_MEMBERS \
    u8 p0[0x7C]; \
    u8 f7C[0x20]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x8]; \
    f32 fAC; \
    u8 pB0[0x18]; \
    s32 fC8;
struct Obj803E58E0_f28_f20 { Obj803E58E0_f28_f20_MEMBERS };
extern void *AbkAction610_vtbl[16];

M2C_UNK IzVec_Copy(s32, s32);

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

f32 IzSinIdx(s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

static inline void SetVec4_80031B38(AbkAction610 *p, f32 x, f32 y, f32 z, f32 w) {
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

static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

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

#pragma push
M2C_UNK AbkAction610_ctor(AbkAction610 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    Obj803E5180V *arg0_s = (Obj803E5180V *)arg0;
    arg0->f4_p = AbkAction610_vtbl;
    arg0_s->m80021C54();
    SetVec4_80031B38((AbkAction610 *)(arg0->f3C),
                     SwapF32p_8004747C(&arg0->f2C->f8),
                     SwapF32p_8004747C(&arg0->f2C->fC),
                     SwapF32p_8004747C(&arg0->f2C->f10),
                     1.0f);
    return (M2C_UNK) arg0;
}
#pragma pop

void *AbkAction610_dtor(void *arg0, s32 arg1) {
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
void * AbkAction610_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction610_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction610_ctor(AbkAction610 *, void *, M2C_UNK, M2C_UNK);
    AbkAction610 *ptr;

    ptr = (AbkAction610 *)AbkNew(0x4C);
    if (ptr != NULL) {
        AbkAction610_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction610_GetType(void) {
    return 0x262;
}

void AbkAction610_CalcEnter(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void AbkAction610_CalcHold(AbkAction610 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction610_CalcPost(AbkAction610 *arg0) {
 s32 IzFtoI(f32);
 f32 IzSinIdx(s32);
 f32 IzCosIdx(s32);
 
 f32 c;
 u32 x, y;
 s32 mode;
 s32 ang;
 Obj803E58E0_f28_f20 *obj;
 f32 r;
 u32 flags;
 flags = arg0->f0;
 if ((flags & 0x40000000) || !(flags & 0x10000000)) {
  return;
 }
  r = arg0->f34;
  ang = IzFtoI(182.04445f * r);
  obj = (Obj803E58E0_f28_f20 *)NULL;
  x = arg0->f2C->f18;
  mode = ABDA_SWAP32(x);
  if (mode == 0) {
   obj = arg0->f28->f20;
   arg0->f28->f24 = 5;
   y = arg0->f2C->f14;
   if (ABDA_SWAP32(y) != 0) arg0->f28->f58 |= 1;
  } else if (mode == 1) {
   obj = arg0->f20->f6C;
  }
  if (obj == NULL) return;
  obj->fC8 = 5;
  c = IzCosIdx(ang);
  obj->f9C = IzSinIdx(ang);
  obj->fA0 = c;
  SetVec4_80046DF0(&obj->fAC, arg0->f30,
      SwapF32p_8004747C(((f32*)arg0->f2C)),
      SwapF32p_8004747C(((f32*)arg0->f2C) + 1),
      arg0->f38);
  IzVec_Copy((long)(obj->f7C), (long)(arg0->f3C));
}

void AbkAction610_AddParam(AbkAction610 *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 3U) {
        arg0->f30_v[arg1] += farg0;
    }
}

void AbkAction610_ResetParams(AbkAction610 *arg0) {

    arg0->f30 = 0.0f;
    arg0->f34 = 0.0f;
    arg0->f38 = 0.0f;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E58E0-0x803E5920 */
void *AbkAction610_vtbl[16] = {
    0, 0, &AbkAction610_dtor, &AbkAction610_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction610_CalcHold, &AbkAction610_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction610_AddParam, &AbkAction610_ResetParams
};

} /* extern "C" */

/* Functions from 0x80032E5C to 0x8003402C, a part of text_8003242C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* AbkAction618: vtable AbkAction618_vtbl (auto/text_80032E5C.c); ctor/dtor AbkAction618_ctor; alloc size 0x30 */
#define Obj803E5A20_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x18]; \
    struct Obj803E5A20_f20 * f20; \
    struct Obj803E5A20_f24 * f24; \
    struct Obj803E5A20_f28 * f28; \
    struct Obj803E5A20_f2C * f2C;
typedef struct AbkAction618 { Obj803E5A20_MEMBERS } AbkAction618;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5A20_f2C Obj803E5A20_f2C;
typedef struct Obj803E5A20_f28 Obj803E5A20_f28;
typedef struct Obj803E5A20_f20 Obj803E5A20_f20;
typedef struct Obj803E5A20_f24 Obj803E5A20_f24;
typedef struct T_fn_80033F1C_temp_r5 T_fn_80033F1C_temp_r5;
typedef struct T_80032E5C_8 T_80032E5C_8;
typedef struct Obj803E5A20_f2C {
    u8 p0[0xC];
    struct T_fn_80033F1C_temp_r5 *fC;
} Obj803E5A20_f2C;
#define Obj803E5A20_f28_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct Obj803E5A20_f28 { Obj803E5A20_f28_MEMBERS };
#define Obj803E5A20_f20_MEMBERS \
    u8 p0[0x6C]; \
    s32 f6C;
struct Obj803E5A20_f20 { Obj803E5A20_f20_MEMBERS };
#define Obj803E5A20_f24_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
struct Obj803E5A20_f24 { Obj803E5A20_f24_MEMBERS };
#define T_fn_80033F1C_temp_r5_MEMBERS \
    f32 f0; \
    u32 f4; \
    u32 f8; \
    u8 pC[0x4]; \
    u32 f10;
struct T_fn_80033F1C_temp_r5 { T_fn_80033F1C_temp_r5_MEMBERS };
#define T_80032E5C_8_MEMBERS \
    u8 p0[0x4]; \
    struct T_Obj803E59E0_3C *f4;
struct T_80032E5C_8 { T_80032E5C_8_MEMBERS };

extern void *AbkAction501_vtbl[16];
extern void *AbkAction618_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
s32 IzFtoU(void *, void *, f64);
#endif

    M2C_UNK IzMtx_Copy(u32, u32);

extern s32 gAbkWorkHeap;


#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

static inline void VBase4_v13(Obj803E5180V *obj) { obj->m80021C54(); }

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

extern u8 GnkSystemMonitor_vtbl[];
extern

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

void * AbkData_GetResource(void *arg0, s32 arg1);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcEnter(void);

void AbkAction_CalcUpdate(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetLocalTime(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void AbkAction_AddParam(void);

u8 AbkGetRandomByte(s32 arg0);

void *AbkAction501_ctor(AbkAction501 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 M2C_UNK IzMtx_Copy(u32, u32);
 
 extern char gIzIdentityMtx[];
 u32 u;
 f32 v;
 T_Obj803E59E0_2C *p;
 u32 x, y;
 AbkAction_ctor(arg0, arg1, arg2, arg3);
 arg0->f4=AbkAction501_vtbl;
 p=arg0->f2C;
 arg0->f40=0.0f;
 arg0->f4C=0;
 arg0->f50=-1;
 arg0->f3C = (struct T_Obj803E59E0_3C *)0;
 arg0->f30=0;
 x=p->f4;
 arg0->f38=ABDA_SWAP32(x);
 y=p->f14->f0;
 arg0->f54=0.0f;
 arg0->f34=ABDA_SWAP32(y);
 v=p->f10;
 u=__lwbrx(&v,0);
 arg0->f64=0;
 arg0->f58=1.0f / (f32)*(f32*)&u;
 IzMtx_Copy((unsigned long)arg0->f68, (unsigned long)gIzIdentityMtx);
 IzMtx_Copy((unsigned long)arg0->f98, (unsigned long)gIzIdentityMtx);
 VBase4_v13((Obj803E5180V *)arg0);
 arg0->fC8=0;
 if(arg0->f34!=0) return arg0;
 arg0->f0|=0x40000000;
 return arg0;
}

void *AbkAction501_dtor(AbkAction501 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void fn_80033728(s32 *);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        arg0->f4 = AbkAction501_vtbl;
        fn_80033728((s32 *) arg0);
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction501_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction501_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction501_ctor(AbkAction501 *, void *, M2C_UNK, M2C_UNK);
    AbkAction501 *ptr;

    ptr = (AbkAction501 *)AbkNew(0xD8);
    if (ptr != NULL) {
        AbkAction501_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction501_GetType(void) {
    return 0x1F5;
}

void AbkAction501_CalcEnter(AbkAction501 *arg0) {
 void fn_80033738(AbkAction501 *);
 f32 HyMotion_GetFrameCount(void *);
 f32 len;
 f32 t;
 s32 n;
 if (arg0->f0 & 0x40000000) return;
 arg0->f4C = arg0->f28->f30;
 fn_80033738(arg0);
 t = arg0->fD0 * AbkAction_GetLocalTime(arg0) + arg0->f40;
 arg0->f40 = t;
 if (!(arg0->f0 & 8)) {
  len = arg0->f44;
  if (t >= len && 0.0f != t) {
   arg0->f40 = t - len * (f32)(s32)(t / len);
  }
 } else {
  if (arg0->f40 >= HyMotion_GetFrameCount(arg0->fD4) - 1.0f
      && 0.0f != arg0->f40) {
   n = arg0->f40 / (HyMotion_GetFrameCount(arg0->fD4) - 1.0f);
   arg0->f40 = arg0->f40 - (f32)n * (HyMotion_GetFrameCount(arg0->fD4) - 1.0f);
  }
 }
 arg0->f0 |= 0x10000000;
}

#ifdef TARGET_PC
void AbkAction501_CalcUpdate(AbkAction501 *arg0, s32 swv_r4, f32 farg1) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction501_CalcUpdate(AbkAction501 *arg0, f32 farg1) {
#endif
    void AbkAction501_SetFrame(AbkAction501 *);
    void AbkAction501_SetMorphFrame(AbkAction501 *);
    void fn_80033738(AbkAction501 *);
    void fn_80033D30(AbkAction501 *, s32, s32);
    M2C_UNK HyObject_BlendFromPrevious(s32, f32, f32);
    M2C_UNK HyObject_ClearBlend(s32);
    f32 HyMotion_GetFrameCount(void *);
    
    f32 f2;
    s32 handle;

    if (arg0->f0 & 0x40000000) {
        return;
    }
    if (!(arg0->f0 & 0x08000000)) {
        if (arg0->f28->f2C == 0) {
            if (ABDA_SWAP32(arg0->f3C->fC) == 0) {
                AbkAction501_SetFrame(arg0);
            } else {
                AbkAction501_SetMorphFrame(arg0);
            }
        }
        if (arg0->f0 & 0x40000000) {
            return;
        }
        f2 = arg0->fD0 * farg1 + arg0->f40;
        if (arg0->f48 != 0) {
            if (!(arg0->f0 & 8)) {
                if (f2 >= arg0->f44) {
                    if (arg0->f5C > 0.0f) {
                        arg0->f5C -= farg1;
                        goto block42;
                    }
                    if (ABDA_SWAP32(arg0->f2C->f24) != 0) {
                        fn_80033D30(arg0, (s32) f2, 0);
                    }
                    arg0->f40 = 0.0f;
                    if (arg0->f48 > 0) {
                        arg0->f48--;
                    }
                    goto block42;
                }
                arg0->f40 = f2;
            } else {
                if (f2 < arg0->f44) {
                    if (arg0->f5C > 0.0f) {
                        arg0->f5C -= farg1;
                        goto block42;
                    }
                    if (ABDA_SWAP32(arg0->f2C->f24) != 0) {
                        fn_80033D30(arg0, (s32) f2, 1);
                    }
                    arg0->f40 = HyMotion_GetFrameCount(arg0->fD4) - 1.0f;
                    if (arg0->f48 > 0) {
                        arg0->f48--;
                    }
                    goto block42;
                }
                arg0->f40 = f2;
            }
        } else {
            if (!(arg0->f0 & 8)) {
                if (f2 > arg0->f44 - 1.0f) {
                    if (arg0->f60 > 0.0f) {
                        arg0->f60 -= farg1;
                        goto block42;
                    }
                    if (ABDA_SWAP32(arg0->f2C->f24) != 0) {
                        fn_80033D30(arg0, (s32) f2, 0);
                    }
                    arg0->f40 = arg0->f44 - 1.0f;
                    if ((s32) ABDA_SWAP32(arg0->f2C->f0) != 2) {
                        fn_80033738(arg0);
                    }
                    goto block42;
                }
                arg0->f40 = f2;
            } else {
                if (f2 < arg0->f44) {
                    if (arg0->f60 > 0.0f) {
                        arg0->f60 -= farg1;
                        goto block42;
                    }
                    if (ABDA_SWAP32(arg0->f2C->f24) != 0) {
                        fn_80033D30(arg0, (s32) f2, 1);
                    }
                    arg0->f40 = arg0->f44;
                    if ((s32) ABDA_SWAP32(arg0->f2C->f0) != 2) {
                        fn_80033738(arg0);
                    }
                    goto block42;
                }
                arg0->f40 = f2;
            }
        }
    }
block42:
    handle = arg0->f28->f20;
    if (handle != 0 && (arg0->f0 & 2)) {
        f32 t;
        HyObject_BlendFromPrevious(handle, 0.0f, arg0->f54);
        t = arg0->f58 * farg1 + arg0->f54;
        arg0->f54 = t;
        if (t > 1.0f) {
            HyObject_ClearBlend(arg0->f28->f20);
            arg0->f0 &= ~2;
        }
    }
    arg0->f0 |= 1;
}

void AbkAction501_CalcHold(s32 *arg0) {
    M2C_UNK fn_80022D84(void *);
    void fn_80033728(s32 *);
    u32 flags;

    flags = *arg0;
    if ((flags & 0x40000000) != 0 || (flags & 0x08000000) != 0) {
        return;
    }
    if (fn_80022D84(arg0) == 0) {
        fn_80033728(arg0);
        *arg0 |= 0x08000000;
    }
}

void AbkAction501_CalcPost(AbkAction501 *arg0, s32 arg1) {
    M2C_UNK IzMtx_Concat(s32, s32, void *);

    if ((arg0->f0 & 0x10000000) == 0) {
        return;
    }
    if (arg0->f30 < arg0->f34 && arg0->f64 != 0) {
        IzMtx_Concat((s32) arg0->f68, (s32) arg0->f68, arg0->f98);
        arg0->f64 = 0;
    }
    IzMtx_Concat(arg1, arg1, arg0->f68);
}

void fn_8003362C(AbkAction501 *arg0) {
    f32 AbkAction_GetLocalTime(void *);
    u8 AbkGetRandomByte(s32);
    s32 IzIRand(s32);
    T_Obj803E59E0_28 *obj;
    Obj803E59E0_f24 *other;
    u32 raw;
    s32 kind;
    s32 off;

    raw = arg0->f2C->f8;
    kind = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    switch (kind) {
    case 0: {
        s32 v;
        obj = arg0->f28;
        off = obj->f56;
#ifdef TARGET_PC
        v = IzFtoU(AbkAction_GetLocalTime(arg0)); /* PC: f1 = the local time */
#else
        AbkAction_GetLocalTime(arg0);
        v = ((s32 (*)(void))IzFtoU)();
#endif
        arg0->f30 = AbkGetRandomByte(v + off) % arg0->f34;
        break;
    }
    case 1: {
        s32 v;
        other = arg0->f24;
        obj = arg0->f28;
        off = obj->f56;
#ifdef TARGET_PC
        v = IzFtoU(other->f30);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
        v = IzFtoU(obj, other, other->f30);
#endif
        arg0->f30 = AbkGetRandomByte(v + off) % arg0->f34;
        break;
    }
    case 2:
        arg0->f30 = IzIRand((s32)arg0->f34);
        break;
    }
}

void AbkAction501_SetFrame(AbkAction501 *arg0);

void AbkAction501_SetFrame(AbkAction501 *arg0) {
    M2C_UNK HyObject_SetFrame(s32, void *, f32);
    T_Obj803E59E0_28 *temp_r4;

    temp_r4 = arg0->f28;
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, f32))HyObject_SetFrame)(temp_r4->f20, arg0->f40); /* r4 is stale; callee takes (obj, f1) */
#else
    HyObject_SetFrame(temp_r4->f20, temp_r4, arg0->f40);
#endif
}

void AbkAction501_SetMorphFrame(AbkAction501 *arg0);

void AbkAction501_SetMorphFrame(AbkAction501 *arg0) {
    M2C_UNK HyObject_SetMorphFrame(s32, void *, f32);
    T_Obj803E59E0_28 *temp_r4;

    temp_r4 = arg0->f28;
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, f32))HyObject_SetMorphFrame)(temp_r4->f20, arg0->f40); /* r4 is stale; callee takes (obj, f1) */
#else
    HyObject_SetMorphFrame(temp_r4->f20, temp_r4, arg0->f40);
#endif
}

void fn_80033728(s32 *arg0);

void fn_80033728(s32 *arg0) {
    *arg0 &= 0xFFFFFFFB;
}

#pragma opt_common_subs off
void fn_80033738(AbkAction501 *arg0) {
    f32 AbkAction_GetLocalTime(void *);
    void fn_80033728(s32 *);
    void fn_80033C74(AbkAction501 *);
    f32 HyMotion_GetFrameCount(void *);
    f32 HyMorphMotion_GetFrameCount(void *);
    void *AbkData_GetResource(void *, s32);
    M2C_UNK HyObject_SetMotion(s32, u32);
    M2C_UNK HyObject_SetMorphMotion(s32, u32);
    M2C_UNK HyObject_SetFrame(s32, void *, f32);
    M2C_UNK HyObject_SetMorphFrame(s32, void *, f32);
    
    u32 a;
    u32 b;
    T_Obj803E59E0_2C *hdr;
    T_Obj803E59E0_3C *e;
    Obj803E59E0_f4C *t;
    T_Obj803E59E0_28 *o;
    u32 raw;
    f32 dur;
    AbkAction501 *self = arg0;

    hdr = self->f2C;
    raw = hdr->f0;
    raw = ABDA_SWAP32(raw);
    switch ((s32)raw) {
    case 0:
        if (self->f0 & 1) {
            if (self->f30 == self->f34 - 1) {
                if (self->f38 == 0) {
                    raw = hdr->f18;
                    if (ABDA_SWAP32(raw) != 0 && self->f20->f74 != 0) {
                        b = hdr->f20;
                        a = hdr->f1C;
                        AbkAction_GetLocalTime(self);
                        ((void (*)(s32, u32, u32))self->f20->f74)(3, ABDA_SWAP32(a), ABDA_SWAP32(b));
                    }
                    fn_80033728((s32 *)self);
                    self->f0 |= 0x08000000;
                    self->f30++;
                    return;
                }
                if (self->f38 > 0) {
                    self->f38--;
                }
                self->f30 = 0;
            } else {
                self->f30++;
            }
        }
        break;
    case 2:
        if (!(self->f0 & 1)) {
            fn_8003362C(self);
        }
        break;
    case 1:
        fn_8003362C(self);
        break;
    }
    self->f3C = self->f2C->f14->f4[self->f30]->f4;
    if (self->fD0 >= 0.0f) {
        self->f0 &= ~8;
    } else {
        self->f0 |= 8;
    }
    dur = 0.0f;
    if (self->f28->f2C == 0) {
        e = self->f3C;
        raw = e->fC;
        if (ABDA_SWAP32(raw) == 0) {
            t = self->f4C;
            a = e->f0;
            b = t->f8;
            if (ABDA_SWAP32(a) >= ABDA_SWAP32(b)) {
                self->f0 |= 0x40000000;
            } else {
                raw = *t->fC[ABDA_SWAP32(a)];
                self->fD4 = AbkData_GetResource(self->f8, ABDA_SWAP32(raw));
                dur = HyMotion_GetFrameCount(self->fD4);
                HyObject_SetMotion(self->f28->f20, (u32)self->fD4);
                fn_80033C74(self);
            }
        } else {
            t = self->f4C;
            a = e->f0;
            b = t->f10;
            if (ABDA_SWAP32(a) >= ABDA_SWAP32(b)) {
                self->f0 |= 0x40000000;
            } else {
                raw = *t->f14[ABDA_SWAP32(a)];
                self->fD4 = AbkData_GetResource(self->f8, ABDA_SWAP32(raw));
                dur = HyMorphMotion_GetFrameCount(self->fD4);
                HyObject_SetMorphMotion(self->f28->f20, (u32)self->fD4);
            }
        }
    } else {
        self->f0 |= 0x40000000;
        return;
    }
    if (!(self->f0 & 8)) {
        if (self->fC8 >= 1 && ABDA_SWAP32(self->f2C->f2C) != 0) {
            self->f40 = 0.0f;
        } else {
            self->f40 = self->fCC;
        }
        if (self->f40 < 0.0f) {
            self->f40 = 0.0f;
        }
        self->f44 = ReadSwapF32(&self->f3C->f4);
        if (self->f44 < 0.0f) {
            self->f44 = dur;
        }
    } else {
        if (self->fC8 >= 1 && ABDA_SWAP32(self->f2C->f2C) != 0) {
            self->f40 = 0.0f;
        } else {
            self->f40 = self->fCC;
        }
        if (self->f40 < 0.0f) {
            self->f40 = dur - 1.0f;
        }
        self->f44 = ReadSwapF32(&self->f3C->f4);
        if (self->f44 < 0.0f) {
            self->f44 = 0.0f;
        }
    }
    e = self->f3C;
    raw = self->f3C->f8;
    self->f48 = ABDA_SWAP32(raw);
    self->f5C = ReadSwapF32(&self->f3C->f10);
    self->f60 = ReadSwapF32(&self->f3C->f14);
    o = self->f28;
    if (o->f2C == 0) {
        raw = self->f3C->fC;
        if (ABDA_SWAP32(raw) == 0) {
            ((M2C_UNK (*)(s32, f32))HyObject_SetFrame)(o->f20, self->f40);
        } else {
            ((M2C_UNK (*)(s32, f32))HyObject_SetMorphFrame)(o->f20, self->f40);
        }
    }
    self->fC8++;
}

void fn_80033C74(AbkAction501 *arg0) {
    M2C_UNK HyObject_ClearBlend(s32);
    u32 raw;
    u32 swapped;

    if (arg0->f0 & 2) {
        HyObject_ClearBlend(arg0->f28->f20);
        arg0->f0 &= ~2;
    }
    raw = arg0->f2C->fC;
    swapped = SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    if (swapped != 0) {
        if (((volatile AbkAction501 *)arg0)->f0 & 1) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            arg0->f54 = 0.0f;
            arg0->f0 |= 2;
        }
    }
}

typedef struct T_fn_80033D00_arg0 {
    u8 pad0[0xCC];
    f32 fCC[1];
} T_fn_80033D00_arg0;
void AbkAction501_AddParam(T_fn_80033D00_arg0 *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 2U) {
        (arg0->fCC[arg1]) += farg0;
    }
}

void AbkAction501_ResetParams(AbkAction501 *arg0) {

    arg0->fCC = 0.0f;
    arg0->fD0 = 0.0f;
}

f32 HyMotion_GetFrameCount(void *);
void HyMotion_CalcNode(void *, void *, s32, u32, f32);
void fn_80033D30(AbkAction501 *arg0, s32 arg1, s32 arg2);

void fn_80033D30(AbkAction501 *arg0, s32 arg1, s32 arg2) {
 M2C_UNK IzMtx_Inverse(void *, void *);
 u32 x;
 if (arg2) {
 x=arg0->f2C->f28;
 HyMotion_CalcNode(arg0->fD4,arg0->f98,0,ABDA_SWAP32(x),HyMotion_GetFrameCount(arg0->fD4)-1.0f);
 } else {
 x=arg0->f2C->f28;
 HyMotion_CalcNode(arg0->fD4,arg0->f98,0,ABDA_SWAP32(x),(f32)arg1-1.0f);
 }
 if(arg2) IzMtx_Inverse(arg0->f98,arg0->f98);
 arg0->f64=1;
}

/* vtable setup for AbkAction618_vtbl */

void *AbkAction618_ctor(AbkAction618 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor(void *, void *, s32, s32);

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = (void *) AbkAction618_vtbl;
    return arg0;
}

void *AbkAction618_dtor(void *arg0, s32 arg1) {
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
void * AbkAction618_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction618_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction618_ctor(AbkAction618 *, void *, M2C_UNK, M2C_UNK);
    AbkAction618 *ptr;

    ptr = (AbkAction618 *)AbkNew(0x30);
    if (ptr != NULL) {
        AbkAction618_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction618_GetType(void) {
    return 0x26A;
}

void AbkAction618_CalcPost(AbkAction618 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
    M2C_UNK HyObject_SetNodeFlag(s32, s32, s32);
    u32 spC;
    f32 sp8;
    f32 temp_f1;
    s32 temp_r0;
    s32 var_r3;
    T_fn_80033F1C_temp_r5 *temp_r5;
    u32 temp_r6;
    u32 temp_r7;
    u32 temp_r8;
    u32 temp_s4;
    u32 temp_s8;

    if (!(arg0->f0 & 1)) {
        temp_r5 = arg0->f2C->fC;
        temp_f1 = AbkAction_GetTime(arg0, SWV_SWAP32((u32)temp_r5, (((u32)temp_r5 >> 24) | (((u32)temp_r5 >> 8) & 0xFF00)) | (((u32)temp_r5 << 24) | (((u32)temp_r5 << 8) & 0xFF0000))));
        temp_r5 = (T_fn_80033F1C_temp_r5 *)arg0->f2C;
        sp8 = temp_r5->f0;
        spC = __lwbrx(&sp8, 0);
        if (!(temp_f1 < *(f32 *) &spC)) {
            temp_r6 = temp_r5->f10;
            var_r3 = 0;
            temp_r0 = (s32) SWV_SWAP32(temp_r6, (((temp_r6 >> 24) | ((temp_r6 >> 8) & 0xFF00)) | ((temp_r6 << 24) | ((temp_r6 << 8) & 0xFF0000))));
            if (temp_r0 == 0) {
                var_r3 = arg0->f28->f20;
            } else if (temp_r0 == 1) {
                var_r3 = arg0->f20->f6C;
            } else if (temp_r0 == 2) {
                var_r3 = arg0->f24->f40;
            }
            if (var_r3 != 0) {
                temp_r7 = temp_r5->f4;
                temp_r8 = temp_r5->f8;
                temp_s4 = SWV_SWAP32(temp_r7, ((temp_r7 >> 24) | ((temp_r7 >> 8) & 0xFF00)) | ((temp_r7 << 24) | ((temp_r7 << 8) & 0xFF0000)));
                temp_s8 = SWV_SWAP32(temp_r8, ((temp_r8 >> 24) | ((temp_r8 >> 8) & 0xFF00)) | ((temp_r8 << 24) | ((temp_r8 << 8) & 0xFF0000)));
                HyObject_SetNodeFlag(var_r3, temp_s4, temp_s8);
                arg0->f0 |= 1;
            }
        }
    }
}



s32 IzIRand(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E59E0-0x803E5A60 */

void *AbkAction501_vtbl[16] = {
    0, 0, &AbkAction501_dtor, &AbkAction501_CalcEnter,
    &AbkAction501_CalcUpdate, &AbkAction_CalcExit, &AbkAction501_CalcHold, &AbkAction501_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction501_AddParam, &AbkAction501_ResetParams
};
void *AbkAction618_vtbl[16] = {
    0, 0, &AbkAction618_dtor, &AbkAction_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction618_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */

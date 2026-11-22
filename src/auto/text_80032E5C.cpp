/* Functions from 0x80032E5C to 0x8003402C, a part of text_8003242C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
#include "cpp/Obj803E5180.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5A20: vtable lbl_803E5A20 (auto/text_80032E5C.c); ctor/dtor fn_80033E20; alloc size 0x30 */
#define Obj803E5A20_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x18]; \
    void *f20; \
    void *f24; \
    void *f28; \
    void *f2C;
typedef struct Obj803E5A20 { Obj803E5A20_MEMBERS } Obj803E5A20;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E59E0_f24 Obj803E59E0_f24;
typedef struct T_Obj803E59E0_2C_f14 T_Obj803E59E0_2C_f14;
typedef struct Obj803E59E0_f4C Obj803E59E0_f4C;
typedef struct Obj803E5A20_f2C Obj803E5A20_f2C;
typedef struct Obj803E5A20_f28 Obj803E5A20_f28;
typedef struct Obj803E5A20_f20 Obj803E5A20_f20;
typedef struct Obj803E5A20_f24 Obj803E5A20_f24;
typedef struct T_fn_80033F1C_temp_r5 T_fn_80033F1C_temp_r5;
typedef struct T_80032E5C_8 T_80032E5C_8;
#define Obj803E59E0_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E59E0_f24 { Obj803E59E0_f24_MEMBERS };
#define T_Obj803E59E0_2C_f14_MEMBERS \
    u8 p0[0x4]; \
    struct T_80032E5C_8 **f4;
struct T_Obj803E59E0_2C_f14 { T_Obj803E59E0_2C_f14_MEMBERS };
#define Obj803E59E0_f4C_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u32 **fC; \
    u32 f10; \
    u32 **f14;
struct Obj803E59E0_f4C { Obj803E59E0_f4C_MEMBERS };
#define Obj803E5A20_f2C_MEMBERS \
    u8 p0[0xC]; \
    u32 fC;
struct Obj803E5A20_f2C { Obj803E5A20_f2C_MEMBERS };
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

extern void *lbl_803E59E0[16];
extern void *lbl_803E5A20[16];

s32 fn_8038155C(void *, void *, f64);

    M2C_UNK fn_8039E270(u32, u32);

extern s32 lbl_8056FDA0;

typedef struct Unk80033D30 { u8 pad[0x98]; f32 mtx[12]; } Unk80033D30;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline void VBase4_v13(void *obj) { ((Obj803E5180V *)obj)->m80021C54(); }

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

extern u8 lbl_803DFDC8[];
extern

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

void * fn_8001FE80(void *arg0, s32 arg1);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

u8 fn_800233DC(s32 arg0);

void *fn_80032E5C(Obj803E59E0 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 M2C_UNK fn_8039E270(u32, u32);
 
 extern char lbl_804396A0[];
 u32 u;
 f32 v;
 T_Obj803E59E0_2C *p;
 u32 x, y;
 fn_80022978(arg0, arg1, arg2, arg3);
 arg0->f4=lbl_803E59E0;
 p=arg0->f2C;
 arg0->f40=0.0f;
 arg0->f4C=0;
 arg0->f50=-1;
 arg0->f3C = (struct T_Obj803E59E0_3C *)0;
 arg0->f30=0;
 x=p->f4;
 arg0->f38=ABDA_SWAP32(x);
 y=*p->f14;
 arg0->f54=0.0f;
 arg0->f34=ABDA_SWAP32(y);
 v=p->f10;
 u=__lwbrx(&v,0);
 arg0->f64=0;
 arg0->f58=1.0f / (f32)*(f32*)&u;
 fn_8039E270((unsigned long)((u8*)arg0+0x68), (unsigned long)lbl_804396A0);
 fn_8039E270((unsigned long)((u8*)arg0+0x98), (unsigned long)lbl_804396A0);
 VBase4_v13(arg0);
 arg0->fC8=0;
 if(arg0->f34!=0) return arg0;
 arg0->f0|=0x40000000;
 return arg0;
}

void *fn_80032F88(Obj803E59E0 *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_80033728(s32 *);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E59E0;
        fn_80033728((s32 *) arg0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80032FF4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80032E5C(Obj803E59E0 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xD8);
    if (ptr != NULL) {
        fn_80032E5C((Obj803E59E0 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_80033054(void) {
    return 0x1F5;
}

void fn_8003305C(Obj803E59E0 *arg0) {
 void fn_80033738(void *);
 f32 fn_8035FA74(void *);
 f32 len;
 f32 t;
 s32 n;
 if (arg0->f0 & 0x40000000) return;
 arg0->f4C = arg0->f28->f30;
 fn_80033738(arg0);
 t = arg0->fD0 * fn_80022D94(arg0) + arg0->f40;
 arg0->f40 = t;
 if (!(arg0->f0 & 8)) {
  len = arg0->f44;
  if (t >= len && 0.0f != t) {
   arg0->f40 = t - len * (f32)(s32)(t / len);
  }
 } else {
  if (arg0->f40 >= fn_8035FA74(arg0->fD4) - 1.0f
      && 0.0f != arg0->f40) {
   n = arg0->f40 / (fn_8035FA74(arg0->fD4) - 1.0f);
   arg0->f40 = arg0->f40 - (f32)n * (fn_8035FA74(arg0->fD4) - 1.0f);
  }
 }
 arg0->f0 |= 0x10000000;
}

void fn_800331B4(Obj803E59E0 *arg0, f32 farg1) {
    void fn_80033708(Obj803E59E0 *);
    void fn_80033718(Obj803E59E0 *);
    void fn_80033738(void *);
    void fn_80033D30(Unk80033D30 *, s32, s32);
    M2C_UNK fn_8036B394(s32, f32, f32);
    M2C_UNK fn_8036B3BC(s32);
    f32 fn_8035FA74(void *);
    
    f32 f2;
    s32 handle;

    if (arg0->f0 & 0x40000000) {
        return;
    }
    if (!(arg0->f0 & 0x08000000)) {
        if (arg0->f28->f2C == 0) {
            if (ABDA_SWAP32(arg0->f3C->fC) == 0) {
                fn_80033708(arg0);
            } else {
                fn_80033718(arg0);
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
                        fn_80033D30((Unk80033D30 *) arg0, (s32) f2, 0);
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
                        fn_80033D30((Unk80033D30 *) arg0, (s32) f2, 1);
                    }
                    arg0->f40 = fn_8035FA74(arg0->fD4) - 1.0f;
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
                        fn_80033D30((Unk80033D30 *) arg0, (s32) f2, 0);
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
                        fn_80033D30((Unk80033D30 *) arg0, (s32) f2, 1);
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
        fn_8036B394(handle, 0.0f, arg0->f54);
        t = arg0->f58 * farg1 + arg0->f54;
        arg0->f54 = t;
        if (t > 1.0f) {
            fn_8036B3BC(arg0->f28->f20);
            arg0->f0 &= ~2;
        }
    }
    arg0->f0 |= 1;
}

void fn_80033548(s32 *arg0) {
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

void fn_800335A8(Obj803E59E0 *arg0, s32 arg1) {
    M2C_UNK fn_8039E2A8(s32, s32, void *);

    if ((arg0->f0 & 0x10000000) == 0) {
        return;
    }
    if (arg0->f30 < arg0->f34 && arg0->f64 != 0) {
        fn_8039E2A8((s32) ((u8 *) arg0 + 0x68), (s32) ((u8 *) arg0 + 0x68), (u8 *) arg0 + 0x98);
        arg0->f64 = 0;
    }
    fn_8039E2A8(arg1, arg1, (u8 *) arg0 + 0x68);
}

void fn_8003362C(Obj803E59E0 *arg0) {
    f32 fn_80022D94(void *);
    u8 fn_800233DC(s32);
    s32 fn_8039E1C8(s32);
    T_Obj803E59E0_28 *obj;
    void *other;
    u32 raw;
    s32 kind;
    s32 off;

    raw = arg0->f2C->f8;
    kind = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (kind) {
    case 0: {
        s32 v;
        obj = arg0->f28;
        off = obj->f56;
        fn_80022D94(arg0);
        v = ((s32 (*)(void))fn_8038155C)();
        arg0->f30 = fn_800233DC(v + off) % arg0->f34;
        break;
    }
    case 1: {
        s32 v;
        other = arg0->f24;
        obj = arg0->f28;
        off = obj->f56;
        v = fn_8038155C(obj, other, ((Obj803E59E0_f24 *)other)->f30);
        arg0->f30 = fn_800233DC(v + off) % arg0->f34;
        break;
    }
    case 2:
        arg0->f30 = fn_8039E1C8((s32)arg0->f34);
        break;
    }
}

void fn_80033708(Obj803E59E0 *arg0);

void fn_80033708(Obj803E59E0 *arg0) {
    M2C_UNK fn_8036AF3C(s32, void *, f32);
    T_Obj803E59E0_28 *temp_r4;

    temp_r4 = arg0->f28;
    fn_8036AF3C(temp_r4->f20, temp_r4, arg0->f40);
}

void fn_80033718(Obj803E59E0 *arg0);

void fn_80033718(Obj803E59E0 *arg0) {
    M2C_UNK fn_8036AF68(s32, void *, f32);
    T_Obj803E59E0_28 *temp_r4;

    temp_r4 = arg0->f28;
    fn_8036AF68(temp_r4->f20, temp_r4, arg0->f40);
}

void fn_80033728(s32 *arg0);

void fn_80033728(s32 *arg0) {
    *arg0 &= 0xFFFFFFFB;
}

#pragma opt_common_subs off
void fn_80033738(void *arg0) {
    f32 fn_80022D94(void *);
    void fn_80033728(s32 *);
    void fn_80033C74(Obj803E59E0 *);
    f32 fn_8035FA74(void *);
    f32 fn_8036F7A4(void *);
    void *fn_8001FE80(void *, s32);
    M2C_UNK fn_8036AEF4(s32, u32);
    M2C_UNK fn_8036AF2C(s32, u32);
    M2C_UNK fn_8036AF3C(s32, void *, f32);
    M2C_UNK fn_8036AF68(s32, void *, f32);
    
    u32 a;
    u32 b;
    T_Obj803E59E0_2C *hdr;
    T_Obj803E59E0_3C *e;
    void *t;
    T_Obj803E59E0_28 *o;
    u32 raw;
    f32 dur;
    Obj803E59E0 *self = (Obj803E59E0 *)arg0;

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
                        fn_80022D94(self);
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
    self->f3C = (T_Obj803E59E0_3C *)((T_Obj803E59E0_2C_f14 *)((void *)self->f2C->f14))->f4[self->f30]->f4;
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
            t = (void *)self->f4C;
            a = e->f0;
            b = ((Obj803E59E0_f4C *)t)->f8;
            if (ABDA_SWAP32(a) >= ABDA_SWAP32(b)) {
                self->f0 |= 0x40000000;
            } else {
                raw = *((Obj803E59E0_f4C *)t)->fC[ABDA_SWAP32(a)];
                self->fD4 = fn_8001FE80(self->f8, ABDA_SWAP32(raw));
                dur = fn_8035FA74(self->fD4);
                fn_8036AEF4(self->f28->f20, (u32)self->fD4);
                fn_80033C74(self);
            }
        } else {
            t = (void *)self->f4C;
            a = e->f0;
            b = ((Obj803E59E0_f4C *)t)->f10;
            if (ABDA_SWAP32(a) >= ABDA_SWAP32(b)) {
                self->f0 |= 0x40000000;
            } else {
                raw = *((Obj803E59E0_f4C *)t)->f14[ABDA_SWAP32(a)];
                self->fD4 = fn_8001FE80(self->f8, ABDA_SWAP32(raw));
                dur = fn_8036F7A4(self->fD4);
                fn_8036AF2C(self->f28->f20, (u32)self->fD4);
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
            ((M2C_UNK (*)(s32, f32))fn_8036AF3C)(o->f20, self->f40);
        } else {
            ((M2C_UNK (*)(s32, f32))fn_8036AF68)(o->f20, self->f40);
        }
    }
    self->fC8++;
}

void fn_80033C74(Obj803E59E0 *arg0) {
    M2C_UNK fn_8036B3BC(s32);
    u32 raw;
    u32 swapped;

    if (arg0->f0 & 2) {
        fn_8036B3BC(arg0->f28->f20);
        arg0->f0 &= ~2;
    }
    raw = arg0->f2C->fC;
    swapped = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if (swapped != 0) {
        if (((volatile Obj803E59E0 *)arg0)->f0 & 1) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            arg0->f54 = 0.0f;
            arg0->f0 |= 2;
        }
    }
}

typedef struct T_fn_80033D00_arg0 {
    u8 pad0[0xCC];
    f32 fCC[1];
} T_fn_80033D00_arg0;
void fn_80033D00(T_fn_80033D00_arg0 *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 2U) {
        (arg0->fCC[arg1]) += farg0;
    }
}

void fn_80033D20(Obj803E59E0 *arg0) {

    arg0->fCC = 0.0f;
    arg0->fD0 = 0.0f;
}

f32 fn_8035FA74(void *);
void fn_8035FA90(void *, void *, s32, u32, f32);
void fn_80033D30(Unk80033D30 *arg0, s32 arg1, s32 arg2);

void fn_80033D30(Unk80033D30 *arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_8039E414(void *, void *);
 u32 x;
 if (arg2) {
 x=((Obj803E59E0 *)arg0)->f2C->f28;
 fn_8035FA90(((Obj803E59E0 *)arg0)->fD4,&arg0->mtx,0,ABDA_SWAP32(x),fn_8035FA74(((Obj803E59E0 *)arg0)->fD4)-1.0f);
 } else {
 x=((Obj803E59E0 *)arg0)->f2C->f28;
 fn_8035FA90(((Obj803E59E0 *)arg0)->fD4,&arg0->mtx,0,ABDA_SWAP32(x),(f32)arg1-1.0f);
 }
 if(arg2) fn_8039E414(&arg0->mtx,&arg0->mtx);
 ((Obj803E59E0 *)arg0)->f64=1;
}

/* vtable setup for lbl_803E5A20 */

void *fn_80033E20(Obj803E5A20 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978(void *, void *, s32, s32);

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = (void *) lbl_803E5A20;
    return arg0;
}

void *fn_80033E5C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80033EB4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80033E20(Obj803E5A20 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80033E20((Obj803E5A20 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_80033F14(void) {
    return 0x26A;
}

void fn_80033F1C(Obj803E5A20 *arg0) {
    f32 fn_80022DB8(void *, u32);
    M2C_UNK fn_8036BD48(s32, s32, s32);
    u32 spC;
    f32 sp8;
    f32 temp_f1;
    s32 temp_r0;
    s32 var_r3;
    u32 temp_r5;
    u32 temp_r6;
    u32 temp_r7;
    u32 temp_r8;
    u32 temp_s4;
    u32 temp_s8;

    if (!(arg0->f0 & 1)) {
        temp_r5 = ((Obj803E5A20_f2C *)arg0->f2C)->fC;
        temp_f1 = fn_80022DB8(arg0, ((temp_r5 >> 24) | ((temp_r5 >> 8) & 0xFF00)) | ((temp_r5 << 24) | ((temp_r5 << 8) & 0xFF0000)));
        temp_r5 = (u32) arg0->f2C;
        sp8 = ((T_fn_80033F1C_temp_r5 *)temp_r5)->f0;
        spC = __lwbrx(&sp8, 0);
        if (!(temp_f1 < *(f32 *) &spC)) {
            temp_r6 = ((T_fn_80033F1C_temp_r5 *)temp_r5)->f10;
            var_r3 = 0;
            temp_r0 = (s32) (((temp_r6 >> 24) | ((temp_r6 >> 8) & 0xFF00)) | ((temp_r6 << 24) | ((temp_r6 << 8) & 0xFF0000)));
            if (temp_r0 == 0) {
                var_r3 = ((Obj803E5A20_f28 *)arg0->f28)->f20;
            } else if (temp_r0 == 1) {
                var_r3 = ((Obj803E5A20_f20 *)arg0->f20)->f6C;
            } else if (temp_r0 == 2) {
                var_r3 = ((Obj803E5A20_f24 *)arg0->f24)->f40;
            }
            if (var_r3 != 0) {
                temp_r7 = ((T_fn_80033F1C_temp_r5 *)temp_r5)->f4;
                temp_r8 = ((T_fn_80033F1C_temp_r5 *)temp_r5)->f8;
                temp_s4 = ((temp_r7 >> 24) | ((temp_r7 >> 8) & 0xFF00)) | ((temp_r7 << 24) | ((temp_r7 << 8) & 0xFF0000));
                temp_s8 = ((temp_r8 >> 24) | ((temp_r8 >> 8) & 0xFF00)) | ((temp_r8 << 24) | ((temp_r8 << 8) & 0xFF0000));
                fn_8036BD48(var_r3, temp_s4, temp_s8);
                arg0->f0 |= 1;
            }
        }
    }
}



s32 fn_8039E1C8(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E59E0-0x803E5A60 */

void *lbl_803E59E0[16] = {
    0, 0, &fn_80032F88, &fn_8003305C,
    &fn_800331B4, &fn_80022C44, &fn_80033548, &fn_800335A8,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_80033D00, &fn_80033D20
};
void *lbl_803E5A20[16] = {
    0, 0, &fn_80033E5C, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80033F1C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */

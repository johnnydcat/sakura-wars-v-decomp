/* Functions from 0x8004BA20 to 0x8004BDE8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj803E5180.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803E64F8: vtable lbl_803E64F8 (auto/text_8004BA20.c); ctor/dtor fn_8004BA20; alloc size 0x38 */
#define Obj803E64F8_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    void *f1C; \
    u8 p20[0xC]; \
    struct Obj803E64F8_f2C *f2C; \
    struct S80022E70 *f30; \
    f32 f34;
typedef struct Obj803E64F8 { Obj803E64F8_MEMBERS } Obj803E64F8;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E64F8_f30 Obj803E64F8_f30;
typedef struct Obj803E64F8_f2C Obj803E64F8_f2C;
typedef struct Obj803E64F8_f2C_f0 Obj803E64F8_f2C_f0;
typedef struct T_fn_8004BC68_arg0 T_fn_8004BC68_arg0;
#define Obj803E64F8_f30_MEMBERS \
    u8 p0[0x1C]; \
    struct Obj803E64F8_f30 *f1C;
struct Obj803E64F8_f30 { Obj803E64F8_f30_MEMBERS };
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
extern void *lbl_803E64F8[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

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

f32 fn_80023768(f32 value, s32 mode, f32 min, f32 max);

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

void fn_800233D8(void);


void *fn_8004BA20(Obj803E64F8 *arg0, void *unused1, s32 unused2, s32 unused3) {
 void *fn_80022978(void *, void *, s32, s32);
 void fn_80022E60(void *);

 u32 x;
 u32 **p;
 ((Ret80022978 (*)(void *))fn_80022978)(arg0);
 arg0->f4=lbl_803E64F8;
 fn_80022E60(arg0);
 p=((u32**)arg0->f2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return arg0; }
 arg0->f30 = 0;
 arg0->f34=0.0f;
 return arg0;
}

void *fn_8004BAB0(void *arg0, s32 arg1) {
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

void fn_8004BB08(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8004BA20(Obj803E64F8 *arg0, void *unused1, s32 unused2, s32 unused3);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8004BA20((Obj803E64F8 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004BB68(void) {
    return 0x2BD;
}

void fn_8004BB70(Obj803E64F8 *arg0) {
    s32 fn_80022E70(void *);

    arg0->f30 = (S80022E70 *)arg0->f1C;
    while (arg0->f30 != NULL && fn_80022E70(arg0->f30) != 0) {
        arg0->f30 = (S80022E70 *)((Obj803E64F8_f30 *)arg0->f30)->f1C;
    }
    if (arg0->f30 != NULL) {
        arg0->f0 = (s32) (arg0->f0 | 0x10000000);
    } else {
        arg0->f0 = (s32) (arg0->f0 | 0x40000000);
    }
}

void fn_8004BBF0(Obj803E64F8 *arg0) {
    f32 fn_80022DB8(void *, u32);
    u32 raw;
    f32 t;

    if (!(arg0->f0 & 0x40000000)) {
        raw = arg0->f2C->f8;
        t = fn_80022DB8(arg0, ABDA_SWAP32(raw));
        arg0->f34 = t * SwapF32p_8004747C(&arg0->f2C->f4);
    }
}

void fn_8004BC68(T_fn_8004BC68_arg0 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

typedef struct T_fn_8004BCA8_off {
    u32 f0;
} T_fn_8004BCA8_off;

typedef struct T_fn_8004BCA8_val {
    u8 pad0[0x4];
    struct T_fn_8004BCA8_f4 *f4;
} T_fn_8004BCA8_val;
typedef struct T_fn_8004BCA8_f4 {
    u32 f0;
} T_fn_8004BCA8_f4;
void fn_8004BCA8(Obj803E64F8 *arg0) {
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
 value=fn_80023768(arg0->f34,((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF),vb,va);
 i = 0;
 off = 0;
 val = (T_fn_8004BCA8_val *)(((Obj803E64F8_f2C_f0 *)((u32 *)arg0->f2C->f0))->f0);
 count = ((((u32)val) << 24) & 0xFF000000) | ((((u32)val) << 8) & 0xFF0000) | ((((u32)val) >> 8) & 0xFF00) | ((((u32)val) >> 24) & 0xFF);
 while (i < count) {
  obj = (Obj803E5180V *)arg0->f30;
  val = (T_fn_8004BCA8_val *)(((T_fn_8004BCA8_off *)((u8 *) ((Obj803E64F8_f2C_f0 *)((u32 *)arg0->f2C->f0))->f4 + off))->f0);
  val = (T_fn_8004BCA8_val *)val->f4->f0;
  obj->m800233D8(((((u32)val) << 24) & 0xFF000000) | ((((u32)val) << 8) & 0xFF0000) | ((((u32)val) >> 8) & 0xFF00) | ((((u32)val) >> 24) & 0xFF), value);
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
void *lbl_803E64F8[16] = {
    0, 0, &fn_8004BAB0, &fn_8004BB70,
    &fn_8004BBF0, &fn_80022C44, &fn_8004BC68, &fn_8004BCA8,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */

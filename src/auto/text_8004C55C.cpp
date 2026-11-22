/* Functions from 0x8004C55C to 0x8004C920, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj803E5180.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6578: vtable lbl_803E6578 (auto/text_8004C55C.c); ctor/dtor fn_8004C55C; alloc size 0x38 */
#define Obj803E6578_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    void *f1C; \
    u8 p20[0x8]; \
    struct Obj803E6578_f28 *f28; \
    void *f2C; \
    struct S80022E70 *f30; \
    f32 f34;
typedef struct Obj803E6578 { Obj803E6578_MEMBERS } Obj803E6578;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6578_f30 Obj803E6578_f30;
typedef struct Obj803E6578_f28 Obj803E6578_f28;
typedef struct Obj803E6578_f2C Obj803E6578_f2C;
typedef struct Obj803E6578_f2C_f0 Obj803E6578_f2C_f0;
#define Obj803E6578_f30_MEMBERS \
    u8 p0[0x1C]; \
    struct Obj803E6578_f30 *f1C;
struct Obj803E6578_f30 { Obj803E6578_f30_MEMBERS };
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
extern void *lbl_803E6578[16];

f32 fn_80381588(u32);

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

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void fn_800233D8(void);

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

void *fn_8004C55C(Obj803E6578 *arg0, void *unused1, s32 unused2, s32 unused3) {
 void *fn_80022978(void *, void *, s32, s32);
 void fn_80022E60(void *);

 u32 x;
 u32 **p;
 ((Ret80022978 (*)(void *))fn_80022978)(arg0);
 arg0->f4=lbl_803E6578;
 fn_80022E60(arg0);
 p=((u32**)arg0->f2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return arg0; }
 arg0->f30 = 0;
 arg0->f34=0.0f;
 return arg0;
}

void *fn_8004C5EC(void *arg0, s32 arg1) {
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

void fn_8004C644(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8004C55C(Obj803E6578 *arg0, void *unused1, s32 unused2, s32 unused3);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8004C55C((Obj803E6578 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004C6A4(void) {
    return 0x2C8;
}

void fn_8004C6AC(Obj803E6578 *arg0) {
 f32 fn_80381588(u32);
 
 f32 diff, d, v;
 void *o; u16 m;
 arg0->f30=(S80022E70 *)arg0->f1C;
 while(arg0->f30 && fn_80022E70(arg0->f30))
  arg0->f30=(S80022E70 *)((Obj803E6578_f30 *)arg0->f30)->f1C;
 if(arg0->f30) {
  diff=SwapF32p_8004747C(&((Obj803E6578_f2C *)arg0->f2C)->f8)-SwapF32p_8004747C(&((Obj803E6578_f2C *)arg0->f2C)->f4);
  v=SwapF32p_8004747C(&((Obj803E6578_f2C *)arg0->f2C)->f4);
  arg0->f34=v;
  o=arg0->f28;
  if(((Obj803E6578_f28 *)o)->f54<=1) {
   arg0->f34=0.5f*diff+v;
  } else {
   m=((Obj803E6578_f28 *)o)->f56;
   d=fn_80381588(((Obj803E6578_f28 *)o)->f54-1);
   arg0->f34+=diff*fn_80381588(m)/d;
  }
  arg0->f0|=0x10000000;
 } else {
  arg0->f0|=0x40000000;
 }
}

void fn_8004C7F0(Obj803E6578 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

typedef struct T8004C830_e {
    u32 f0;
} T8004C830_e;
typedef struct T8004C830_e_2 {
    u32 f0;
} T8004C830_e_2;
void fn_8004C830(Obj803E6578 *arg0, f32 farg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    void *obj;
    void (*fn)(void *, u32, f32);
    f32 scaled;

    flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    scaled = arg0->f34 * farg0;
    raw = ((Obj803E6578_f2C_f0 *)((u32 *)((Obj803E6578_f2C *)arg0->f2C)->f0))->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    while (i < count) {
        val = ((T8004C830_e *)((u8 *) ((Obj803E6578_f2C_f0 *)((u32 *)((Obj803E6578_f2C *)arg0->f2C)->f0))->f4 + off))->f0;
        val = M2C_FIELD((u8 *) ((T8004C830_e_2 *)((u8 *) val + 4))->f0, u32 *, 0);
        obj = arg0->f30;
        ((Obj803E5180V *)obj)->m800233D8( ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), scaled);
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
void *lbl_803E6578[16] = {
    0, 0, &fn_8004C5EC, &fn_8004C6AC,
    &fn_80022C40, &fn_80022C44, &fn_8004C7F0, &fn_8004C830,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */

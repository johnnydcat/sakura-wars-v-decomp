/* Functions from 0x8004DA24 to 0x8004DFDC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj803E5180.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6678: vtable lbl_803E6678 (auto/text_8004DA24.c); ctor/dtor fn_8004DA24; alloc size 0x3C */
#define Obj803E6678_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    void *f1C; \
    u8 p20[0x4]; \
    struct T_fn_8004DE4C_other *f24; \
    struct T_fn_8004DE4C_obj *f28; \
    struct Obj803E6678_f2C *f2C; \
    void *f30; \
    f32 f34; \
    f32 f38;
typedef struct Obj803E6678 { Obj803E6678_MEMBERS } Obj803E6678;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6678_f2C Obj803E6678_f2C;
typedef struct Obj803E6678_f2C_f0 Obj803E6678_f2C_f0;
typedef struct T_fn_8004DE4C_obj T_fn_8004DE4C_obj;
typedef struct T_fn_8004DE4C_other T_fn_8004DE4C_other;
typedef struct T_8004DA24_4 T_8004DA24_4;
typedef struct T_8004DA24_5 T_8004DA24_5;
#define Obj803E6678_f2C_MEMBERS \
    struct Obj803E6678_f2C_f0 *f0; \
    u8 p4[0x10]; \
    u32 f14; \
    f32 f18; \
    f32 f1C;
struct Obj803E6678_f2C { Obj803E6678_f2C_MEMBERS };
#define Obj803E6678_f2C_f0_MEMBERS \
    u32 f0; \
    u32 f4;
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
#define T_8004DA24_5_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    u32 f10;
struct T_8004DA24_5 { T_8004DA24_5_MEMBERS };
extern void *lbl_803E6678[16];

s32 fn_8038155C(void *, void *, f64);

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

f32 fn_8039E128(f32);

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

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);


M2C_UNK fn_8004DA24(Obj803E6678 *arg0, void *unused1, s32 unused2, s32 unused3) {
 void *fn_80022978(void *, void *, s32, s32);
 void fn_80022E60(void *);

 u32 x;
 u32 **p;
 ((Ret80022978 (*)(void *))fn_80022978)(arg0);
 arg0->f4=lbl_803E6678;
 fn_80022E60(arg0);
 p=(u32 **)arg0->f2C;
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return (M2C_UNK)arg0; }
 arg0->f30=0;
 arg0->f34=0.0f;
 return (M2C_UNK)arg0;
}

void *fn_8004DAB4(void *arg0, s32 arg1) {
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

void fn_8004DB0C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004DA24(Obj803E6678 *arg0, void *unused1, s32 unused2, s32 unused3);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x3C);
    if (ptr != NULL) {
        fn_8004DA24((Obj803E6678 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004DB6C(void) {
    return 0x2C1;
}

void fn_8004DB74(Obj803E6678 *arg0) {
    s32 fn_80022E70(void *);
    void fn_8004DE4C(Obj803E6678 *);
    f32 fn_80022DB8(void *, u32);
    u32 raw;

    arg0->f30 = arg0->f1C;
    while (arg0->f30 != NULL && fn_80022E70(arg0->f30) != 0) {
        arg0->f30 = ((T_8004DA24_4 *)arg0->f30)->f1C;
    }
    if (arg0->f30 != NULL) {
        fn_8004DE4C(arg0);
        raw = ((T_8004DA24_5 *)arg0->f2C)->f10;
        arg0->f34 = arg0->f38 * fn_80022DB8(arg0, ABDA_SWAP32(raw));
        arg0->f0 |= 0x10000000;
    } else {
        arg0->f0 |= 0x40000000;
    }
}

void fn_8004DC2C(Obj803E6678 *arg0,f32 farg0) {
void fn_8004DE4C(Obj803E6678 *); 
s32 flags; u32 raw;
flags=(s32)arg0->f0;
if(!(flags&0x40000000)) {
if(flags&1) {
raw=((T_8004DA24_5 *)arg0->f2C)->fC;
if((s32)(((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))==3 && 0.0f!=farg0) fn_8004DE4C(arg0);
arg0->f34=arg0->f38*farg0+arg0->f34;
}
arg0->f0|=1;
}
}

void fn_8004DCCC(Obj803E6678 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

typedef struct V_fn_8004DD0C_val {
    u8 p0[0x4];
    u32 f4;
} V_fn_8004DD0C_val;
typedef struct V_fn_8004DD0C_val__f4 {
    u32 f0;
} V_fn_8004DD0C_val__f4;
typedef struct V_fn_8004DD0C_arg0_f2C__f0__f4_off {
    u32 f0;
} V_fn_8004DD0C_arg0_f2C__f0__f4_off;
void fn_8004DD0C(Obj803E6678 *arg0) {
 u32 ub;
 f32 vb;
 u32 ua;
 f32 va;
 f32 value;
 u32 raw;
 void *data;
 u32 off;
 u32 count;
 u32 i;
 u32 val;
 void *obj;
 if((arg0->f0&0x40000000)||!(arg0->f0&0x10000000)) return;
 data=arg0->f2C;
 va=((Obj803E6678_f2C *)data)->f1C;
 raw=((Obj803E6678_f2C *)data)->f14;
 ua=SwapU32p_8004747C(&va);
 va=*(f32 *)&ua;
 vb=((Obj803E6678_f2C *)data)->f18;
 ub=SwapU32p_8004747C(&vb);
 vb=*(f32 *)&ub;
 value=fn_80023768(arg0->f34,((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF),vb,va);
 i = 0;
 off = 0;
 val = ((Obj803E6678_f2C_f0 *)((u32 *)((Obj803E6678_f2C *)arg0->f2C)->f0))->f0;
 count = ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF);
 while (i < count) {
  val = ((V_fn_8004DD0C_arg0_f2C__f0__f4_off *)((u8 *) ((Obj803E6678_f2C_f0 *)((u32 *)((Obj803E6678_f2C *)arg0->f2C)->f0))->f4 + off))->f0;
  val = ((V_fn_8004DD0C_val__f4 *)((V_fn_8004DD0C_val *)val)->f4)->f0;
  obj = arg0->f30;
  ((Obj803E5180V *)obj)->m800233D8(((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), value);
  off += 4;
  i += 1;
 }
}

void fn_8004DE4C(Obj803E6678 *arg0) {
    s32 fn_8038155C(void *, void *, f64);
    f32 fn_800233F0(s32);
    f32 fn_80022D94(void *);
    f32 fn_8039E128(f32);
    void *obj;
    void *other;
    u32 raw;
    s32 type;
    s32 tmp;
    s32 off;
    f32 diff;
    f32 base;
    f32 r;

    diff = SwapF32p_8004747C(&((T_8004DA24_5 *)arg0->f2C)->f8) - SwapF32p_8004747C(&((T_8004DA24_5 *)arg0->f2C)->f4);
    raw = ((T_8004DA24_5 *)arg0->f2C)->fC;
    type = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    switch (type) {
    case 0:
        obj = arg0->f28;
        tmp = ((T_fn_8004DE4C_obj *)obj)->f56;
        fn_80022D94(arg0);
        off = ((s32 (*)(void))fn_8038155C)();
        off += tmp;
        base = SwapF32p_8004747C(&((T_8004DA24_5 *)arg0->f2C)->f4);
        arg0->f38 = diff * fn_800233F0(off) + base;
        break;
    case 1:
        other = arg0->f24;
        obj = arg0->f28;
        tmp = ((T_fn_8004DE4C_obj *)obj)->f56;
        off = fn_8038155C(obj, other, ((T_fn_8004DE4C_other *)other)->f30);
        off += tmp;
        base = SwapF32p_8004747C(&((T_8004DA24_5 *)arg0->f2C)->f4);
        arg0->f38 = diff * fn_800233F0(off) + base;
        break;
    case 2:
        base = SwapF32p_8004747C(&((T_8004DA24_5 *)arg0->f2C)->f4);
        r = fn_8039E128(diff);
        arg0->f38 = r + base;
        break;
    case 3:
        base = SwapF32p_8004747C(&((T_8004DA24_5 *)arg0->f2C)->f4);
        r = fn_8039E128(diff);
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
void *lbl_803E6678[16] = {
    0, 0, &fn_8004DAB4, &fn_8004DB74,
    &fn_8004DC2C, &fn_80022C44, &fn_8004DCCC, &fn_8004DD0C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */

/* Functions from 0x80045810 to 0x80045D64, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6078: vtable lbl_803E6078 (auto/text_80045810.c); ctor/dtor fn_80045810; alloc size 0x50 */
#define Obj803E6078_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x14]; \
    struct T_fn_80045B3C_other *f24; \
    struct T_fn_80045B3C_obj *f28; \
    struct T_fn_80045CC8_obj *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x4]; \
    f32 f40; \
    f32 f44; \
    f32 f48;
typedef struct Obj803E6078 { Obj803E6078_MEMBERS } Obj803E6078;
/* pointee structs (pointer analysis, s58) */
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
typedef struct T_fn_80045B3C_obj T_fn_80045B3C_obj;
typedef struct T_fn_80045B3C_other T_fn_80045B3C_other;
typedef struct T_fn_80045CC8_obj T_fn_80045CC8_obj;
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
#define T_fn_80045B3C_obj_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct T_fn_80045B3C_obj { T_fn_80045B3C_obj_MEMBERS };
#define T_fn_80045B3C_other_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_80045B3C_other { T_fn_80045B3C_other_MEMBERS };
#define T_fn_80045CC8_obj_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C;
struct T_fn_80045CC8_obj { T_fn_80045CC8_obj_MEMBERS };
extern void *lbl_803E6078[16];
extern const f32 lbl_80571380[1];
extern const f32 lbl_80571384[1];
extern const f32 lbl_80571388[1];

/* float constants named at their pool position */
const f32 lbl_80571380[1] = {182.04444885253906f};
#pragma explicit_zero_data on
const f32 lbl_80571384[1] = {0.0f};
const f32 lbl_80571388[1] = {1.0f};

s32 fn_8038155C();

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_SetVec4_80031B38_p *)p)->f0 = x;
    ((Obj803E6078 *)p)->f4 = y;
    ((Obj803E6078 *)p)->f8 = z;
    ((Obj803E6078 *)p)->fC = w;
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

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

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

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

typedef struct V_fn_80045810_arg0 {
    u8 p0[0x4];
    void * f4;
} V_fn_80045810_arg0;
M2C_UNK fn_80045810(Obj803E6078 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    ((V_fn_80045810_arg0 *)arg0)->f4 = lbl_803E6078;
    arg0->f38 = 0;
    arg0->f34 = 0;
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *fn_8004585C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800458B4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80045810(Obj803E6078 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80045810(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80045914(void) {
    return 0x18;
}

void fn_8004591C(Obj803E6078 *arg0) {
void fn_80045B3C(Obj803E6078 *); f32 fn_80022DB8(void *,u32); s32 fn_80381544(f32);
f32 t; s32 y; s32 z; u32 raw;
fn_80045B3C(arg0);
raw=((T_fn_80045CC8_obj *)arg0->f2C)->f1C;
t=fn_80022DB8(arg0,((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)));
z=fn_80381544(lbl_80571380[0]*(arg0->f48*t));
y=fn_80381544(lbl_80571380[0]*(arg0->f44*t));
arg0->f30=fn_80381544(lbl_80571380[0]*(arg0->f40*t));
arg0->f34=y;
arg0->f38=z;
arg0->f0|=0x10000000;
}

void fn_800459EC(Obj803E6078 *arg0, f32 farg0) {
    void fn_80045B3C(Obj803E6078 *);
    s32 fn_80381544(f32);
    u32 raw;
    u32 flags;

    flags = arg0->f0;
    if (flags & 1) {
        raw = ((T_fn_80045CC8_obj *)arg0->f2C)->f18;
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 3 && lbl_80571384[0] != farg0) {
            fn_80045B3C(arg0);
        }
        arg0->f30 = arg0->f30 + fn_80381544(lbl_80571380[0] * (arg0->f40 * farg0));
        arg0->f34 = arg0->f34 + fn_80381544(lbl_80571380[0] * (arg0->f44 * farg0));
        arg0->f38 = arg0->f38 + fn_80381544(lbl_80571380[0] * (arg0->f48 * farg0));
    }
    arg0->f0 |= 1;
}

void fn_80045AD4(Obj803E6078 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_80045B14(Obj803E6078 *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg0->f0 & 0x10000000) {
        fn_8039EA48(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
    }
}

void fn_80045B3C(Obj803E6078 *arg0);
void fn_80045B3C(Obj803E6078 *arg0) {
    s32 fn_8038155C();
    f32 fn_80045CC8(Obj803E6078 *, s32, f32, f32);
    T_fn_80045B3C_obj *obj;
    T_fn_80045B3C_other *other;
    u32 raw;
    s32 type;
    s32 off;
    s32 base, converted;

    off = 0;
    raw = ((T_fn_80045CC8_obj *)arg0->f2C)->f18;
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (type) {
    case 0:
        obj = arg0->f28;
        base = obj->f56;
        fn_80022D94(arg0);
        converted = fn_8038155C();
        off = converted + base;
        break;
    case 1:
        other = arg0->f24;
        obj = arg0->f28;
        base = obj->f56;
        converted = fn_8038155C(obj, other, other->f30);
        off = converted + base;
        break;
    }
    SetVec4_80031B38((u8 *)arg0 + 0x40, fn_80045CC8(arg0, off, SwapF32p_8004747C(&((T_fn_80045CC8_obj *)arg0->f2C)->f0), SwapF32p_8004747C(&((T_fn_80045CC8_obj *)arg0->f2C)->fC)), fn_80045CC8(arg0, off + 1, SwapF32p_8004747C(&((T_fn_80045CC8_obj *)arg0->f2C)->f4), SwapF32p_8004747C(&((T_fn_80045CC8_obj *)arg0->f2C)->f10)), fn_80045CC8(arg0, off + 2, SwapF32p_8004747C(&((T_fn_80045CC8_obj *)arg0->f2C)->f8), SwapF32p_8004747C(&((T_fn_80045CC8_obj *)arg0->f2C)->f14)), lbl_80571388[0]);
}

f32 fn_80045CC8(Obj803E6078 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_80045CC8(Obj803E6078 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    T_fn_80045CC8_obj *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
    raw = obj->f18;
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6078-0x803E60B8 */
void *lbl_803E6078[16] = {
    0, 0, &fn_8004585C, &fn_8004591C,
    &fn_800459EC, &fn_80022C44, &fn_80045AD4, &fn_80045B14,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

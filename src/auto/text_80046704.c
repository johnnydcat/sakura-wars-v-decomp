/* Functions from 0x80046704 to 0x80046BC0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E60F8: vtable lbl_803E60F8 (auto/text_80046704.c); ctor/dtor fn_80046704; alloc size 0x50 */
#define Obj803E60F8_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x14]; \
    struct T_fn_80046998_other *f24; \
    struct T_fn_80046998_obj *f28; \
    struct T_fn_80046B24_obj *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x4]; \
    f32 f40; \
    f32 f44; \
    f32 f48;
typedef struct Obj803E60F8 { Obj803E60F8_MEMBERS } Obj803E60F8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
typedef struct T_fn_80046998_obj T_fn_80046998_obj;
typedef struct T_fn_80046998_other T_fn_80046998_other;
typedef struct T_fn_80046B24_obj T_fn_80046B24_obj;
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
#define T_fn_80046998_obj_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct T_fn_80046998_obj { T_fn_80046998_obj_MEMBERS };
#define T_fn_80046998_other_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_80046998_other { T_fn_80046998_other_MEMBERS };
#define T_fn_80046B24_obj_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18;
struct T_fn_80046B24_obj { T_fn_80046B24_obj_MEMBERS };
extern void *lbl_803E60F8[16];
extern const f32 lbl_80571398[1];
extern const f32 lbl_8057139C[1];
extern const f32 lbl_805713A0[1];

/* float constants named at their pool position */
#pragma explicit_zero_data on
const f32 lbl_80571398[1] = {0.0f};
const f32 lbl_8057139C[1] = {182.04444885253906f};
const f32 lbl_805713A0[1] = {1.0f};

s32 fn_8038155C();

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_SetVec4_80031B38_p *)p)->f0 = x;
    ((Obj803E60F8 *)p)->f4 = y;
    ((Obj803E60F8 *)p)->f8 = z;
    ((Obj803E60F8 *)p)->fC = w;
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

f32 fn_8039E128(f32);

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

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

typedef struct V_fn_80046704_arg0 {
    u8 p0[0x4];
    void * f4;
} V_fn_80046704_arg0;
M2C_UNK fn_80046704(Obj803E60F8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    ((V_fn_80046704_arg0 *)arg0)->f4 = lbl_803E60F8;
    arg0->f38 = 0;
    arg0->f34 = 0;
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *fn_80046750(void *arg0, s32 arg1) {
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

void fn_800467A8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80046704(Obj803E60F8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80046704(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80046808(void) {
    return 0x17;
}

void fn_80046810(s32 *arg0) {
    void fn_80046998();
    fn_80046998();
    *arg0 |= 0x10000000;
}

void fn_80046848(Obj803E60F8 *arg0, f32 farg0) {
void fn_80046998(); s32 fn_80381544(f32);
s32 y; s32 z; u32 raw;
raw=((T_fn_80046B24_obj *)arg0->f2C)->f18;
if((s32)(((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)))==3 && lbl_80571398[0]!=farg0 && (arg0->f0&1)) fn_80046998(arg0);
z=fn_80381544(lbl_8057139C[0]*(arg0->f48*farg0));
y=fn_80381544(lbl_8057139C[0]*(arg0->f44*farg0));
arg0->f30=fn_80381544(lbl_8057139C[0]*(arg0->f40*farg0));
arg0->f34=y;
arg0->f38=z;
arg0->f0|=1;
}

void fn_80046930(Obj803E60F8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_80046970(Obj803E60F8 *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg0->f0 & 0x10000000) {
        fn_8039EA48(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
    }
}

void fn_80046998(Obj803E60F8 *arg0);
void fn_80046998(Obj803E60F8 *arg0) {
    s32 fn_8038155C();
    f32 fn_80046B24(Obj803E60F8 *, s32, f32, f32);
    T_fn_80046998_obj *obj;
    T_fn_80046998_other *other;
    u32 raw;
    s32 type;
    s32 off;
    s32 base, converted;

    off = 0;
    raw = ((T_fn_80046B24_obj *)arg0->f2C)->f18;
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
    SetVec4_80031B38((u8 *)arg0 + 0x40, fn_80046B24(arg0, off, SwapF32p_8004747C(&((T_fn_80046B24_obj *)arg0->f2C)->f0), SwapF32p_8004747C(&((T_fn_80046B24_obj *)arg0->f2C)->fC)), fn_80046B24(arg0, off + 1, SwapF32p_8004747C(&((T_fn_80046B24_obj *)arg0->f2C)->f4), SwapF32p_8004747C(&((T_fn_80046B24_obj *)arg0->f2C)->f10)), fn_80046B24(arg0, off + 2, SwapF32p_8004747C(&((T_fn_80046B24_obj *)arg0->f2C)->f8), SwapF32p_8004747C(&((T_fn_80046B24_obj *)arg0->f2C)->f14)), lbl_805713A0[0]);
}

f32 fn_80046B24(Obj803E60F8 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_80046B24(Obj803E60F8 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    T_fn_80046B24_obj *obj;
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

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E60F8-0x803E6138 */
void *lbl_803E60F8[16] = {
    0, 0, &fn_80046750, &fn_80046810,
    &fn_80046848, &fn_80022C44, &fn_80046930, &fn_80046970,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

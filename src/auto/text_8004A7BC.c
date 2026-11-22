/* Functions from 0x8004A7BC to 0x8004B040, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E63F8: vtable lbl_803E63F8 (auto/text_8004A7BC.c); ctor/dtor fn_8004A7BC; alloc size 0x68 */
#define Obj803E63F8_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x14]; \
    struct Obj803E63F8_f24 *f24; \
    struct Obj803E63F8_f28 *f28; \
    struct Obj803E63F8_f2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    u8 p54[0x10]; \
    f32 f64;
typedef struct Obj803E63F8 { Obj803E63F8_MEMBERS } Obj803E63F8;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E63F8_f28 Obj803E63F8_f28;
typedef struct Obj803E63F8_f24 Obj803E63F8_f24;
typedef struct Obj803E63F8_f2C Obj803E63F8_f2C;
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
#define Obj803E63F8_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct Obj803E63F8_f28 { Obj803E63F8_f28_MEMBERS };
#define Obj803E63F8_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E63F8_f24 { Obj803E63F8_f24_MEMBERS };
#define Obj803E63F8_f2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    u32 f40; \
    u32 f44; \
    u32 f48;
struct Obj803E63F8_f2C { Obj803E63F8_f2C_MEMBERS };
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
extern void *lbl_803E63F8[16];

s32 fn_8038155C();

void fn_803A12B0(void*,void*,f32);

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

f32 fn_8039DFA8(s32);

typedef void *Ret80022978;
Ret80022978 fn_80022978();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_SetVec4_80031B38_p *)p)->f0 = x;
    ((Obj803E63F8 *)p)->f4 = y;
    ((Obj803E63F8 *)p)->f8 = z;
    ((Obj803E63F8 *)p)->fC = w;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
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

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

typedef struct T_fn_8004A7BC_arg0 {
    u8 pad0[0x4];
    void * f4;
} T_fn_8004A7BC_arg0;
void *fn_8004A7BC(Obj803E63F8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    ((T_fn_8004A7BC_arg0 *)arg0)->f4 = lbl_803E63F8;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    arg0->f3C = 1.0f;
    return arg0;
}

void *fn_8004A80C(void *arg0, s32 arg1) {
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

void fn_8004A864(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *ptr;

    ptr = (void *) fn_8001BB14(0x68);
    if (ptr != NULL) {
        fn_8004A7BC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004A8C4(void) {
    return 0x2F;
}

void fn_8004A8CC(s32 *arg0) {
    void fn_8004A9E8();
    void fn_8004AF60(s32 *);
    fn_8004A9E8();
    fn_8004AF60(arg0);
    *arg0 |= 0x10000000;
}

void fn_8004A90C(Obj803E63F8 *arg0, f32 farg0) {
    
    void fn_8004A9E8(Obj803E63F8 *);
    void fn_8004AF60(s32 *);
    u32 raw;
    if (arg0->f0 & 1) {
        raw = ((Obj803E63F8_f2C *)arg0->f2C)->f40;
        if ((s32)((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)) == 3 && 0.0f != farg0) fn_8004A9E8(arg0);
        fn_8004AF60((s32 *)arg0);
    }
    arg0->f0 |= 1;
}

void fn_8004A988(Obj803E63F8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8004A9C8(Obj803E63F8 *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (arg0->f0 & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

void fn_8004A9E8(Obj803E63F8 *arg0);
void fn_8004A9E8(Obj803E63F8 *arg0) {
    f32 fn_8004AEC4(Obj803E63F8 *, s32, f32, f32);
    s32 fn_8038155C();
    f32 fn_8039DF18(f32);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A11D0();
    
    Vec4_80048EF0 a;
    Vec4_80048EF0 b;
    Vec4_80048EF0 u;
    Vec4_80048EF0 s;
    Vec4_80048EF0 r;
    Vec4_80048EF0 t;
    s32 off = 0;
    s32 result;
    u16 base;
    Obj803E63F8_f28 *obj;
    Obj803E63F8_f24 *other;
    f32 x, y, z;

    switch ((s32) ABDA_SWAP32(((Obj803E63F8_f2C *)arg0->f2C)->f40)) {
    case 0:
        base = ((Obj803E63F8_f28 *)arg0->f28)->f56;
        fn_80022D94(arg0);
        result = fn_8038155C();
        off = result + base;
        break;
    case 1:
        other = arg0->f24;
        obj = arg0->f28;
        base = obj->f56;
        result = fn_8038155C(obj, other, other->f30);
        off = result + base;
        break;
    }
    arg0->f40 = 360.0f / fn_8004AEC4(arg0, off, SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f0), SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f4));
    if (SwapU32_80048E44(((Obj803E63F8_f2C *)arg0->f2C)->f48)) {
        x = fn_8004AEC4(arg0, off + 1, SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f10), SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f14));
        SetVec4_80031B38(&a, x, x, x, 1.0f);
        x = fn_8004AEC4(arg0, off + 2, SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f8), SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->fC));
        SetVec4_80031B38(&b, x, x, x, 1.0f);
        arg0->f64 = fn_8004AEC4(arg0, off + 3, SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f38), SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f3C));
    } else {
        SetVec4_80031B38(&a,
            fn_8004AEC4(arg0, off + 1, SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f10), SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f14)),
            fn_8004AEC4(arg0, off + 2, SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f20), SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f24)),
            fn_8004AEC4(arg0, off + 3, SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f30), SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f34)),
            1.0f);
        SetVec4_80031B38(&b,
            fn_8004AEC4(arg0, off + 4, SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f8), SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->fC)),
            fn_8004AEC4(arg0, off + 5, SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f18), SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f1C)),
            fn_8004AEC4(arg0, off + 6, SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f28), SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f2C)),
            1.0f);
        arg0->f64 = fn_8004AEC4(arg0, off + 7, SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f38), SwapF32p_8004747C(&((Obj803E63F8_f2C *)arg0->f2C)->f3C));
    }
    z = 0.5f * fn_8039DF18(b.z - a.z);
    y = 0.5f * fn_8039DF18(b.y - a.y);
    x = 0.5f * fn_8039DF18(b.x - a.x);
    SetVec4_80031B38((u8 *) arg0 + 0x54, x, y, z, 1.0f);
    fn_803A11D0(&r, &b, &a);
    s = r;
    fn_803A12B0(&t, &s, 0.5f);
    u = t;
    arg0->f44 = u.x;
    arg0->f48 = u.y;
    arg0->f4C = u.z;
    arg0->f50 = u.w;
}

f32 fn_8004AEC4(Obj803E63F8 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_8004AEC4(Obj803E63F8 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    Obj803E63F8_f2C *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
    raw = obj->f40;
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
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

void fn_8004AF60(s32 *arg0);
typedef struct T_fn_8004AF60_sp28 {
    s32 f0;
    s32 f4;
    s32 f8;
} T_fn_8004AF60_sp28;
void fn_8004AF60(s32 *arg0) {
    s32 fn_80381544(f32);
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80022DB8(void *, u32);
    
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp38;
    Vec4 sp28;
    Vec4 sp18;
    Vec4 sp8;
    Obj803E63F8_f2C *obj;
    u32 raw;

    obj = ((Obj803E63F8 *)arg0)->f2C;
    raw = obj->f44;
    fn_8039DFA8(fn_80381544(182.04445f * (((Obj803E63F8 *)arg0)->f40 * fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) + ((Obj803E63F8 *)arg0)->f64)));
    ((void (*)(void *, void *)) fn_803A12B0)(&sp18, (char *) arg0 + 0x54);
    sp28 = sp18;
    fn_803A11D0(&sp8, (char *) arg0 + 0x44, &sp28, ((T_fn_8004AF60_sp28 *)(&sp28))->f8, ((T_fn_8004AF60_sp28 *)(&sp28))->f4, ((T_fn_8004AF60_sp28 *)(&sp28))->f0);
    sp38 = sp8;
    ((Obj803E63F8 *)arg0)->f30 = sp38.x;
    ((Obj803E63F8 *)arg0)->f34 = sp38.y;
    ((Obj803E63F8 *)arg0)->f38 = sp38.z;
    ((Obj803E63F8 *)arg0)->f3C = sp38.w;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E63F8-0x803E6438 */
void *lbl_803E63F8[16] = {
    0, 0, &fn_8004A80C, &fn_8004A8CC,
    &fn_8004A90C, &fn_80022C44, &fn_8004A988, &fn_8004A9C8,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

/* Functions from 0x8004A7BC to 0x8004B040, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E63F8[16];

s32 fn_8038155C();

void fn_803A12B0(void*,void*,f32);

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

f32 fn_8039DFA8(s32);

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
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

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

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

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

void *fn_8004A7BC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E63F8;
    M2C_FIELD(arg0, f32 *, 0x30) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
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

void fn_8004A90C(void *arg0, f32 farg0) {
    
    void fn_8004A9E8(void *);
    void fn_8004AF60(s32 *);
    u32 raw;
    if (M2C_FIELD(arg0, u32 *, 0) & 1) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x40);
        if ((s32)((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)) == 3 && 0.0f != farg0) fn_8004A9E8(arg0);
        fn_8004AF60((s32 *)arg0);
    }
    M2C_FIELD(arg0, u32 *, 0) |= 1;
}

void fn_8004A988(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8004A9C8(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

void fn_8004A9E8(void *arg0);
void fn_8004A9E8(void *arg0) {
    f32 fn_8004AEC4(void *, s32, f32, f32);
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
    void *obj;
    void *other;
    f32 x, y, z;

    switch ((s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x40))) {
    case 0:
        base = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x56);
        fn_80022D94(arg0);
        result = fn_8038155C();
        off = result + base;
        break;
    case 1:
        other = M2C_FIELD(arg0, void **, 0x24);
        obj = M2C_FIELD(arg0, void **, 0x28);
        base = M2C_FIELD(obj, u16 *, 0x56);
        result = fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30));
        off = result + base;
        break;
    }
    M2C_FIELD(arg0, f32 *, 0x40) = 360.0f / fn_8004AEC4(arg0, off, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 4)));
    if (SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x48))) {
        x = fn_8004AEC4(arg0, off + 1, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x10)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x14)));
        SetVec4_80031B38(&a, x, x, x, 1.0f);
        x = fn_8004AEC4(arg0, off + 2, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 8)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xC)));
        SetVec4_80031B38(&b, x, x, x, 1.0f);
        M2C_FIELD(arg0, f32 *, 0x64) = fn_8004AEC4(arg0, off + 3, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x38)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x3C)));
    } else {
        SetVec4_80031B38(&a,
            fn_8004AEC4(arg0, off + 1, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x10)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x14))),
            fn_8004AEC4(arg0, off + 2, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x20)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x24))),
            fn_8004AEC4(arg0, off + 3, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x30)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x34))),
            1.0f);
        SetVec4_80031B38(&b,
            fn_8004AEC4(arg0, off + 4, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 8)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xC))),
            fn_8004AEC4(arg0, off + 5, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x18)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x1C))),
            fn_8004AEC4(arg0, off + 6, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x28)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x2C))),
            1.0f);
        M2C_FIELD(arg0, f32 *, 0x64) = fn_8004AEC4(arg0, off + 7, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x38)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x3C)));
    }
    z = 0.5f * fn_8039DF18(b.z - a.z);
    y = 0.5f * fn_8039DF18(b.y - a.y);
    x = 0.5f * fn_8039DF18(b.x - a.x);
    SetVec4_80031B38((u8 *) arg0 + 0x54, x, y, z, 1.0f);
    fn_803A11D0(&r, &b, &a);
    s = r;
    fn_803A12B0(&t, &s, 0.5f);
    u = t;
    M2C_FIELD(arg0, f32 *, 0x44) = u.x;
    M2C_FIELD(arg0, f32 *, 0x48) = u.y;
    M2C_FIELD(arg0, f32 *, 0x4C) = u.z;
    M2C_FIELD(arg0, f32 *, 0x50) = u.w;
}

f32 fn_8004AEC4(void *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_8004AEC4(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x40);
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
    void *obj;
    u32 raw;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x44);
    fn_8039DFA8(fn_80381544(182.04445f * (M2C_FIELD(arg0, f32 *, 0x40) * fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) + M2C_FIELD(arg0, f32 *, 0x64))));
    ((void (*)(void *, void *)) fn_803A12B0)(&sp18, (char *) arg0 + 0x54);
    sp28 = sp18;
    fn_803A11D0(&sp8, (char *) arg0 + 0x44, &sp28, M2C_FIELD(&sp28, s32 *, 8), M2C_FIELD(&sp28, s32 *, 4), M2C_FIELD(&sp28, s32 *, 0));
    sp38 = sp8;
    M2C_FIELD(arg0, f32 *, 0x30) = sp38.x;
    M2C_FIELD(arg0, f32 *, 0x34) = sp38.y;
    M2C_FIELD(arg0, f32 *, 0x38) = sp38.z;
    M2C_FIELD(arg0, f32 *, 0x3C) = sp38.w;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E63F8-0x803E6438 */
void *lbl_803E63F8[16] = {
    0, 0, &fn_8004A80C, &fn_8004A8CC,
    &fn_8004A90C, &fn_80022C44, &fn_8004A988, &fn_8004A9C8,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

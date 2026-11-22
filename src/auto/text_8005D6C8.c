/* Functions from 0x8005D6C8 to 0x8005DF04, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6E78[16];

s32 fn_8038155C();

void fn_803A12B0(void*,void*,f32);

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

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

static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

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

s32 fn_80022D84(void *arg0);

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

M2C_UNK fn_80022F6C(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4);

void fn_800230DC(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

/* Constructor uses the offset loop
/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK fn_8005D6C8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    u32 raw;
    s32 type;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6E78;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x48);
    type = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if ((u32) (type - 5) <= 1) {
        M2C_FIELD(arg0, s32 *, 0) |= 2;
        M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    }
    return (M2C_UNK) arg0;
}

void *fn_8005D75C(void *arg0, s32 arg1) {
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

void fn_8005D7B4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005D6C8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x68);
    if (ptr != NULL) {
        fn_8005D6C8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005D814(void) {
    return 7;
}

void fn_8005D81C(s32 *arg0) {
    M2C_UNK fn_8005D9A8();
    void fn_8005DE24(s32 *);
    fn_8005D9A8();
    fn_8005DE24(arg0);
    *arg0 |= 0x10000000;
}

void fn_8005D85C(void *arg0, f32 farg0) {
    
    M2C_UNK fn_8005D9A8();
    void fn_8005DE24(s32 *);
    u32 raw;
    if (M2C_FIELD(arg0, u32 *, 0) & 1) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x40);
        if ((s32)((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)) == 3 && 0.0f != farg0) fn_8005D9A8(arg0);
        fn_8005DE24((s32 *)arg0);
    }
    M2C_FIELD(arg0, u32 *, 0) |= 1;
}

void fn_8005D8D8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005D918(void *arg0, void *arg1) {
    M2C_UNK fn_80022F6C();
    u32 raw;
    s32 type;

    if (((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) || ((M2C_FIELD(arg0, u32 *, 0) & 2) != 0)) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x48);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_80022F6C(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), 0);
}

void fn_8005D95C(void *arg0, void *arg1) {
    void fn_800230DC(void *, void *, s32, void *, s32);
    void *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) {
        return;
    }
    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x48);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    raw2 = M2C_FIELD(obj, u32 *, 0x4C);
    type2 = ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF);
    fn_800230DC(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), type2);
}

M2C_UNK fn_8005D9A8(void *arg0);
M2C_UNK fn_8005D9A8(void *arg0) {
    f32 fn_80022D94(void *);
    s32 fn_8038155C();
    f32 fn_8005DD88(void *, s32, f32, f32);
    f32 fn_8039DF18(f32);
    M2C_UNK fn_803A11D0();
    void fn_803A12B0(void *, void *, f32);

    Vec4_80048EF0 spD8;
    Vec4_80048EF0 spC8;
    Vec4_80048EF0 spB8;
    Vec4_80048EF0 spA8;
    Vec4_80048EF0 sp98;
    Vec4_80048EF0 sp88;
    s32 tmp;
    s32 off;
    u32 raw;
    void *other;
    s32 r;
    f32 x, y, z;

    off = 0;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x40);
    switch ((s32)(((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) {
    case 0:
        tmp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x56);
        fn_80022D94(arg0);
        r = fn_8038155C();
        off = r + tmp;
        break;
    case 1:
        other = M2C_FIELD(arg0, void **, 0x24);
        tmp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x56);
        r = fn_8038155C(M2C_FIELD(arg0, void **, 0x28), other, M2C_FIELD(other, f32 *, 0x30));
        off = r + tmp;
        break;
    }
    M2C_FIELD(arg0, f32 *, 0x40) = 360.0f / fn_8005DD88(arg0, off, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x0)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4)));
    tmp = 0;
    M2C_FIELD(&spD8, s32 *, 0) = tmp;
    M2C_FIELD(&spD8, s32 *, 4) = tmp;
    M2C_FIELD(&spD8, s32 *, 8) = tmp;
    M2C_FIELD(&spD8, s32 *, 12) = tmp;
    spD8.x = fn_8005DD88(arg0, off + 1, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x10)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x14)));
    spD8.y = fn_8005DD88(arg0, off + 2, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x20)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x24)));
    spD8.z = fn_8005DD88(arg0, off + 3, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x30)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x34)));
    M2C_FIELD(&spC8, s32 *, 0) = tmp;
    M2C_FIELD(&spC8, s32 *, 4) = tmp;
    M2C_FIELD(&spC8, s32 *, 8) = tmp;
    M2C_FIELD(&spC8, s32 *, 12) = tmp;
    spC8.x = fn_8005DD88(arg0, off + 4, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x8)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xC)));
    spC8.y = fn_8005DD88(arg0, off + 5, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x18)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x1C)));
    spC8.z = fn_8005DD88(arg0, off + 6, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x28)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x2C)));
    z = 0.5f * fn_8039DF18(spC8.z - spD8.z);
    y = 0.5f * fn_8039DF18(spC8.y - spD8.y);
    x = 0.5f * fn_8039DF18(spC8.x - spD8.x);
    SetVec4_80046DF0(&M2C_FIELD(arg0, f32 *, 0x54), x, y, z, 1.0f);
    fn_803A11D0(&sp98, &spC8, &spD8);
    spA8 = sp98;
    fn_803A12B0(&sp88, &spA8, 0.5f);
    spB8 = sp88;
    M2C_FIELD(arg0, f32 *, 0x44) = spB8.x;
    M2C_FIELD(arg0, f32 *, 0x48) = spB8.y;
    M2C_FIELD(arg0, f32 *, 0x4C) = spB8.z;
    M2C_FIELD(arg0, f32 *, 0x50) = spB8.w;
    M2C_FIELD(arg0, f32 *, 0x64) = fn_8005DD88(arg0, off + 7, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x38)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x3C)));
}

f32 fn_8005DD88(void *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_8005DD88(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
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

void fn_8005DE24(s32 *arg0);
void fn_8005DE24(s32 *arg0) {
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

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6E78-0x803E6EB8 */
void *lbl_803E6E78[16] = {
    0, 0, &fn_8005D75C, &fn_8005D81C,
    &fn_8005D85C, &fn_80022C44, &fn_8005D8D8, &fn_8005D918,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_8005D95C, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

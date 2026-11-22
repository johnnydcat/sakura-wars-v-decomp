/* Functions from 0x80046BC0 to 0x80047370, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6138_f2C: object pointed to by Obj803E6138.f2C (pointee struct, s52) */
#define Obj803E6138_f2C_MEMBERS \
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
    u32 f44;
typedef struct Obj803E6138_f2C { Obj803E6138_f2C_MEMBERS } Obj803E6138_f2C;
/* Obj803E6138_f28: object pointed to by Obj803E6138.f28 (pointee struct, s52) */
#define Obj803E6138_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
typedef struct Obj803E6138_f28 { Obj803E6138_f28_MEMBERS } Obj803E6138_f28;
/* Obj803E6138: vtable lbl_803E6138 (auto/text_80046BC0.c); ctor/dtor fn_80046BC0; alloc size 0x68 */
#define Obj803E6138_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x1C]; \
    void *f24; \
    struct Obj803E6138_f28 *f28; \
    struct Obj803E6138_f2C *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x4]; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    u8 p58[0xC]; \
    f32 f64;
typedef struct Obj803E6138 { Obj803E6138_MEMBERS } Obj803E6138;
extern void *lbl_803E6138[16];

s32 fn_8038155C();

void fn_803A12B0(void*,void*,f32);

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

f32 fn_8039DFA8(s32);

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;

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

extern "C" s32 lbl_8056FD14;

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

M2C_UNK fn_80046BC0(Obj803E6138 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E6138;
    arg0->f38 = 0;
    arg0->f34 = 0;
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *fn_80046C0C(void *arg0, s32 arg1) {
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

void fn_80046C64(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80046BC0(Obj803E6138 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x68);
    if (ptr != NULL) {
        fn_80046BC0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80046CC4(void) {
    return 0x1B;
}

typedef void Ret80046DF0;

void fn_80046CCC(s32 *arg0) {
    Ret80046DF0 fn_80046DF0();
    M2C_UNK fn_8004726C(s32 *);
    fn_80046DF0();
    fn_8004726C(arg0);
    *arg0 |= 0x10000000;
}

void fn_80046D0C(void *arg0, f32 farg0) {
Ret80046DF0 fn_80046DF0();
M2C_UNK fn_8004726C(s32 *);

u32 raw;
if(((Obj803E6138 *)arg0)->f0&1) {
raw=(((Obj803E6138 *)arg0)->f2C)->f40;
if((s32)((raw<<24)|((raw<<8)&0xFF0000)|((raw>>8)&0xFF00)|(raw>>24))==3 && 0.0f!=farg0) fn_80046DF0(arg0);
fn_8004726C(arg0);
}
((Obj803E6138 *)arg0)->f0|=1;
}

void fn_80046D88(Obj803E6138 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_80046DC8(Obj803E6138 *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg0->f0 & 0x10000000) {
        fn_8039EA48(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
    }
}

Ret80046DF0 fn_80046DF0(Obj803E6138 *arg0);
Ret80046DF0 fn_80046DF0(Obj803E6138 *arg0) {
    f32 fn_80022D94(void *);
    s32 fn_8038155C();
    f32 fn_800471D0(Obj803E6138 *, s32, f32, f32);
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
    raw = arg0->f2C->f40;
    switch ((s32)(((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) {
    case 0:
        tmp = arg0->f28->f56;
        fn_80022D94(arg0);
        r = fn_8038155C();
        off = r + tmp;
        break;
    case 1:
        other = arg0->f24;
        tmp = arg0->f28->f56;
        r = fn_8038155C(arg0->f28, other, M2C_FIELD(other, f32 *, 0x30));
        off = r + tmp;
        break;
    }
    arg0->f40 = 360.0f / fn_800471D0(arg0, off, SwapF32p_8004747C(&arg0->f2C->f0), SwapF32p_8004747C(&arg0->f2C->f4));
    tmp = 0;
    M2C_FIELD(&spD8, s32 *, 0) = tmp;
    M2C_FIELD(&spD8, s32 *, 4) = tmp;
    M2C_FIELD(&spD8, s32 *, 8) = tmp;
    M2C_FIELD(&spD8, s32 *, 12) = tmp;
    spD8.x = fn_800471D0(arg0, off + 1, SwapF32p_8004747C(&arg0->f2C->f10), SwapF32p_8004747C(&arg0->f2C->f14));
    spD8.y = fn_800471D0(arg0, off + 2, SwapF32p_8004747C(&arg0->f2C->f20), SwapF32p_8004747C(&arg0->f2C->f24));
    spD8.z = fn_800471D0(arg0, off + 3, SwapF32p_8004747C(&arg0->f2C->f30), SwapF32p_8004747C(&arg0->f2C->f34));
    M2C_FIELD(&spC8, s32 *, 0) = tmp;
    M2C_FIELD(&spC8, s32 *, 4) = tmp;
    M2C_FIELD(&spC8, s32 *, 8) = tmp;
    M2C_FIELD(&spC8, s32 *, 12) = tmp;
    spC8.x = fn_800471D0(arg0, off + 4, SwapF32p_8004747C(&arg0->f2C->f8), SwapF32p_8004747C(&arg0->f2C->fC));
    spC8.y = fn_800471D0(arg0, off + 5, SwapF32p_8004747C(&arg0->f2C->f18), SwapF32p_8004747C(&arg0->f2C->f1C));
    spC8.z = fn_800471D0(arg0, off + 6, SwapF32p_8004747C(&arg0->f2C->f28), SwapF32p_8004747C(&arg0->f2C->f2C));
    z = 0.5f * fn_8039DF18(spC8.z - spD8.z);
    y = 0.5f * fn_8039DF18(spC8.y - spD8.y);
    x = 0.5f * fn_8039DF18(spC8.x - spD8.x);
    SetVec4_80046DF0(&arg0->f54, x, y, z, 1.0f);
    fn_803A11D0(&sp98, &spC8, &spD8);
    spA8 = sp98;
    fn_803A12B0(&sp88, &spA8, 0.5f);
    spB8 = sp88;
    arg0->f44 = spB8.x;
    arg0->f48 = spB8.y;
    arg0->f4C = spB8.z;
    arg0->f50 = spB8.w;
    arg0->f64 = fn_800471D0(arg0, off + 7, SwapF32p_8004747C(&arg0->f2C->f38), SwapF32p_8004747C(&arg0->f2C->f3C));
}

f32 fn_800471D0(Obj803E6138 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_800471D0(Obj803E6138 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    Obj803E6138_f2C *obj;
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

M2C_UNK fn_8004726C(s32 *arg0);
M2C_UNK fn_8004726C(s32 *arg0) {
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
    Obj803E6138_f2C *obj;
    u32 raw;
    s32 z;
    s32 y;
    f32 t;

    obj = ((Obj803E6138 *)arg0)->f2C;
    raw = obj->f44;
    fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    fn_8039DFA8(fn_80381544(65536.0f));
    ((void (*)(void *, void *)) fn_803A12B0)(&sp18, (char *) arg0 + 0x54);
    sp28 = sp18;
    fn_803A11D0(&sp8, (char *) arg0 + 0x44, &sp28, M2C_FIELD(&sp28, s32 *, 8), M2C_FIELD(&sp28, s32 *, 4), M2C_FIELD(&sp28, s32 *, 0));
    sp38 = sp8;
    t = sp38.z;
    z = fn_80381544(182.04445f * t);
    t = sp38.y;
    y = fn_80381544(182.04445f * t);
    t = sp38.x;
    ((Obj803E6138 *)arg0)->f30 = fn_80381544(182.04445f * t);
    ((Obj803E6138 *)arg0)->f34 = y;
    ((Obj803E6138 *)arg0)->f38 = z;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6138-0x803E6178 */
void *lbl_803E6138[16] = {
    0, 0, &fn_80046C0C, &fn_80046CCC,
    &fn_80046D0C, &fn_80022C44, &fn_80046D88, &fn_80046DC8,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

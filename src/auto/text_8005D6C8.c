/* Functions from 0x8005D6C8 to 0x8005DF04, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6E78: vtable lbl_803E6E78 (auto/text_8005D6C8.c); ctor/dtor fn_8005D6C8; alloc size 0x68 */
#define Obj803E6E78_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0xC]; \
    struct Obj803E6E78_f24 *f24; \
    void *f28; \
    struct Obj803E6E78_f2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    u8 p58[0xC]; \
    f32 f64;
typedef struct Obj803E6E78 { Obj803E6E78_MEMBERS } Obj803E6E78;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6E78_f2C Obj803E6E78_f2C;
typedef struct Obj803E6E78_f28 Obj803E6E78_f28;
typedef struct Obj803E6E78_f24 Obj803E6E78_f24;
#define Obj803E6E78_f2C_MEMBERS \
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
    u32 f48; \
    u32 f4C;
struct Obj803E6E78_f2C { Obj803E6E78_f2C_MEMBERS };
#define Obj803E6E78_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct Obj803E6E78_f28 { Obj803E6E78_f28_MEMBERS };
#define Obj803E6E78_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E6E78_f24 { Obj803E6E78_f24_MEMBERS };
extern void *lbl_803E6E78[16];

s32 fn_8038155C();

void fn_803A12B0(void*,void*,f32);

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

f32 fn_8039DFA8(s32);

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

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK fn_8005D6C8(Obj803E6E78 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    u32 raw;
    s32 type;

    fn_80022978(arg0);
    arg0->f4 = lbl_803E6E78;
    arg0->f38 = 0.0f;
    arg0->f34 = 0.0f;
    arg0->f30 = 0.0f;
    arg0->f3C = 1.0f;
    raw = arg0->f2C->f48;
    type = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if ((u32) (type - 5) <= 1) {
        arg0->f0 |= 2;
        arg0->f14 |= 0x40;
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
    M2C_UNK fn_8005D6C8(Obj803E6E78 *, void *, M2C_UNK, M2C_UNK);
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

void fn_8005D85C(Obj803E6E78 *arg0, f32 farg0) {
    
    M2C_UNK fn_8005D9A8();
    void fn_8005DE24(s32 *);
    u32 raw;
    if (arg0->f0 & 1) {
        raw = arg0->f2C->f40;
        if ((s32)((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)) == 3 && 0.0f != farg0) fn_8005D9A8(arg0);
        fn_8005DE24((s32 *)arg0);
    }
    arg0->f0 |= 1;
}

void fn_8005D8D8(Obj803E6E78 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8005D918(Obj803E6E78 *arg0, void *arg1) {
    M2C_UNK fn_80022F6C();
    u32 raw;
    s32 type;

    if (((arg0->f0 & 0x10000000) == 0) || ((arg0->f0 & 2) != 0)) {
        return;
    }
    raw = arg0->f2C->f48;
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_80022F6C(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), 0);
}

void fn_8005D95C(Obj803E6E78 *arg0, void *arg1) {
    void fn_800230DC(void *, void *, s32, void *, s32);
    Obj803E6E78_f2C *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((arg0->f0 & 0x10000000) == 0) {
        return;
    }
    obj = arg0->f2C;
    raw = obj->f48;
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    raw2 = obj->f4C;
    type2 = ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF);
    fn_800230DC(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), type2);
}

M2C_UNK fn_8005D9A8(Obj803E6E78 *arg0);
typedef struct T_fn_8005D9A8_spD8 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
} T_fn_8005D9A8_spD8;

typedef struct T_fn_8005D9A8_spC8 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
} T_fn_8005D9A8_spC8;
M2C_UNK fn_8005D9A8(Obj803E6E78 *arg0) {
    f32 fn_80022D94(void *);
    s32 fn_8038155C();
    f32 fn_8005DD88(Obj803E6E78 *, s32, f32, f32);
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
    Obj803E6E78_f24 *other;
    s32 r;
    f32 x, y, z;

    off = 0;
    raw = arg0->f2C->f40;
    switch ((s32)(((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) {
    case 0:
        tmp = ((Obj803E6E78_f28 *)arg0->f28)->f56;
        fn_80022D94(arg0);
        r = fn_8038155C();
        off = r + tmp;
        break;
    case 1:
        other = arg0->f24;
        tmp = ((Obj803E6E78_f28 *)arg0->f28)->f56;
        r = fn_8038155C(arg0->f28, other, other->f30);
        off = r + tmp;
        break;
    }
    arg0->f40 = 360.0f / fn_8005DD88(arg0, off, SwapF32p_8004747C(&arg0->f2C->f0), SwapF32p_8004747C(&arg0->f2C->f4));
    tmp = 0;
    ((T_fn_8005D9A8_spD8 *)(&spD8))->f0 = tmp;
    ((T_fn_8005D9A8_spD8 *)(&spD8))->f4 = tmp;
    ((T_fn_8005D9A8_spD8 *)(&spD8))->f8 = tmp;
    ((T_fn_8005D9A8_spD8 *)(&spD8))->fC = tmp;
    spD8.x = fn_8005DD88(arg0, off + 1, SwapF32p_8004747C(&arg0->f2C->f10), SwapF32p_8004747C(&arg0->f2C->f14));
    spD8.y = fn_8005DD88(arg0, off + 2, SwapF32p_8004747C(&arg0->f2C->f20), SwapF32p_8004747C(&arg0->f2C->f24));
    spD8.z = fn_8005DD88(arg0, off + 3, SwapF32p_8004747C(&arg0->f2C->f30), SwapF32p_8004747C(&arg0->f2C->f34));
    ((T_fn_8005D9A8_spC8 *)(&spC8))->f0 = tmp;
    ((T_fn_8005D9A8_spC8 *)(&spC8))->f4 = tmp;
    ((T_fn_8005D9A8_spC8 *)(&spC8))->f8 = tmp;
    ((T_fn_8005D9A8_spC8 *)(&spC8))->fC = tmp;
    spC8.x = fn_8005DD88(arg0, off + 4, SwapF32p_8004747C(&arg0->f2C->f8), SwapF32p_8004747C(&arg0->f2C->fC));
    spC8.y = fn_8005DD88(arg0, off + 5, SwapF32p_8004747C(&arg0->f2C->f18), SwapF32p_8004747C(&arg0->f2C->f1C));
    spC8.z = fn_8005DD88(arg0, off + 6, SwapF32p_8004747C(&arg0->f2C->f28), SwapF32p_8004747C(&arg0->f2C->f2C));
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
    arg0->f64 = fn_8005DD88(arg0, off + 7, SwapF32p_8004747C(&arg0->f2C->f38), SwapF32p_8004747C(&arg0->f2C->f3C));
}

f32 fn_8005DD88(Obj803E6E78 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_8005DD88(Obj803E6E78 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    Obj803E6E78_f2C *obj;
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

void fn_8005DE24(s32 *arg0);
typedef struct T_fn_8005DE24_sp28 {
    s32 f0;
    s32 f4;
    s32 f8;
} T_fn_8005DE24_sp28;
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
    Obj803E6E78_f2C *obj;
    u32 raw;

    obj = ((Obj803E6E78 *)arg0)->f2C;
    raw = obj->f44;
    fn_8039DFA8(fn_80381544(182.04445f * (((Obj803E6E78 *)arg0)->f40 * fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) + ((Obj803E6E78 *)arg0)->f64)));
    ((void (*)(void *, void *)) fn_803A12B0)(&sp18, (char *) arg0 + 0x54);
    sp28 = sp18;
    fn_803A11D0(&sp8, (char *) arg0 + 0x44, &sp28, ((T_fn_8005DE24_sp28 *)(&sp28))->f8, ((T_fn_8005DE24_sp28 *)(&sp28))->f4, ((T_fn_8005DE24_sp28 *)(&sp28))->f0);
    sp38 = sp8;
    ((Obj803E6E78 *)arg0)->f30 = sp38.x;
    ((Obj803E6E78 *)arg0)->f34 = sp38.y;
    ((Obj803E6E78 *)arg0)->f38 = sp38.z;
    ((Obj803E6E78 *)arg0)->f3C = sp38.w;
}

/* .data 0x803E6E78-0x803E6EB8 */
void *lbl_803E6E78[16] = {
    0, 0, &fn_8005D75C, &fn_8005D81C,
    &fn_8005D85C, &fn_80022C44, &fn_8005D8D8, &fn_8005D918,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_8005D95C, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

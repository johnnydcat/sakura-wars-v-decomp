/* Functions from 0x80041AA0 to 0x80041D64, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5D18_f2C: object pointed to by Obj803E5D18.f2C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj803E5D18_f2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14;
typedef struct Obj803E5D18_f2C { Obj803E5D18_f2C_MEMBERS } Obj803E5D18_f2C;
/* Obj803E5D18_f28: object pointed to by Obj803E5D18.f28 (pointee struct, s52) */
#define Obj803E5D18_f28_MEMBERS \
    u8 p0[0x54]; \
    u16 f54; \
    u16 f56;
typedef struct Obj803E5D18_f28 { Obj803E5D18_f28_MEMBERS } Obj803E5D18_f28;
/* Obj803E5D18: vtable lbl_803E5D18 (auto/text_80041AA0.c); ctor/dtor fn_80041AA0; alloc size 0x40 */
#define Obj803E5D18_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x20]; \
    struct Obj803E5D18_f28 *f28; \
    struct Obj803E5D18_f2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct Obj803E5D18 { Obj803E5D18_MEMBERS } Obj803E5D18;
extern void *lbl_803E5D18[16];

M2C_UNK fn_8039E338(s32,s32,s32);

void fn_803A12B0(void*,void*,f32);

f32 fn_80381588(u32);

extern s32 lbl_8056FDA0;

#pragma cplusplus on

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
    ((Obj803E5D18_f2C *)p)->f0 = x;
    ((Obj803E5D18_f2C *)p)->f4 = y;
    ((Obj803E5D18_f2C *)p)->f8 = z;
    ((Obj803E5D18_f2C *)p)->fC = w;
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32Pair_8005F35C(f32 *p) {
    f32 pair[2];
    f32 raw = *p;
    pair[0] = raw;
    *(u32 *)&pair[1] = SwapU32p_8004747C(&pair[0]);
    return pair[1];
}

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

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

M2C_UNK fn_80041AA0(Obj803E5D18 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = (void *) lbl_803E5D18;
    return (M2C_UNK) arg0;
}

void *fn_80041ADC(void *arg0, s32 arg1) {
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

void fn_80041B34(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80041AA0(Obj803E5D18 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80041AA0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80041B94(void) {
    return 0x3D;
}

void fn_80041B9C(Obj803E5D18 *arg0) {
    M2C_UNK fn_803A11D0();
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A1308();
    f32 fn_80381588(u32);
    
    Vec4_80048EF0 a;
    Vec4_80048EF0 b;
    Vec4_80048EF0 f;
    Vec4_80048EF0 d;
    Vec4_80048EF0 c;
    Vec4_80048EF0 e;
    u16 cnt2;
    u16 count;
    Obj803E5D18_f28 *obj;

    SetVec4_80031B38(&a, SwapF32Pair_8005F35C(&arg0->f2C->f0), SwapF32Pair_8005F35C(&arg0->f2C->f4), SwapF32Pair_8005F35C(&arg0->f2C->f8), 1.0f);
    SetVec4_80031B38(&b, SwapF32Pair_8005F35C(&arg0->f2C->fC), SwapF32Pair_8005F35C(&arg0->f2C->f10), SwapF32Pair_8005F35C(&arg0->f2C->f14), 1.0f);
    obj = arg0->f28;
    count = obj->f54;
    if (count <= 1) {
        fn_803A11D0(&c, &a, &b);
        d = c;
        fn_803A12B0(&e, &d, 0.5f);
        f = e;
        arg0->f30 = f.x;
        arg0->f34 = f.y;
        arg0->f38 = f.z;
        arg0->f3C = f.w;
        return;
    }
    cnt2 = obj->f56;
    fn_803A1308((u8 *) arg0 + 0x30, &a, &b, fn_80381588(cnt2) / fn_80381588(count - 1));
}

void fn_80041D54(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039E338(s32, s32, s32);
    fn_8039E338(arg1, arg1, arg0 + 0x30);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5D18-0x803E5D58 */
void *lbl_803E5D18[16] = {
    0, 0, &fn_80041ADC, &fn_80041B9C,
    &fn_80041D54, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

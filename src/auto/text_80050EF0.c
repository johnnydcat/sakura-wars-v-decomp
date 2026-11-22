/* Functions from 0x80050EF0 to 0x80051248, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E68F8: vtable lbl_803E68F8 (auto/text_80050EF0.c); ctor/dtor fn_80050EF0; alloc size 0x40 */
#define Obj803E68F8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x18]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct Obj803E68F8 { Obj803E68F8_MEMBERS } Obj803E68F8;
/* Obj803E6938: vtable lbl_803E6938 (auto/text_80050EF0.c); ctor/dtor fn_80051098; alloc size 0x30 */
#define Obj803E6938_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x14]; \
    f32 *f2C;
typedef struct Obj803E6938 { Obj803E6938_MEMBERS } Obj803E6938;
extern void *lbl_803E68F8[16];
extern void *lbl_803E6938[16];

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct VBase4 {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
};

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

static inline void SetColorBE_800511A0(s32 h, f32 *p) {
    M2C_UNK fn_803629D4(s32, f32 *);
    f32 color[4];

    color[0] = SwapF32p_8004747C(&p[0]);
    color[1] = SwapF32p_8004747C(&p[1]);
    color[2] = SwapF32p_8004747C(&p[2]);
    color[3] = SwapF32p_8004747C(&p[3]);
    fn_803629D4(h, color);
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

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

void fn_80022C3C(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

M2C_UNK fn_80050EF0(Obj803E68F8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    arg0->f4 = lbl_803E68F8;
    arg0->f14 |= 0x40;
#pragma cplusplus on
    ((VBase4 *) arg0)->v13();
#pragma cplusplus reset
    return (M2C_UNK) arg0;
}

void *fn_80050F4C(void *arg0, s32 arg1) {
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

void fn_80050FA4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80050EF0(Obj803E68F8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80050EF0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80051004(void) {
    return 0x272;
}

void fn_8005100C(Obj803E68F8 *arg0) {
    M2C_UNK fn_803629D4(s32, f32 *);
    extern s32 lbl_805709A0;
    f32 sp8[4];

    if (!(arg0->f0 & 0x40000000)) {
        sp8[0] = arg0->f30;
        sp8[1] = arg0->f34;
        sp8[2] = arg0->f38;
        sp8[3] = arg0->f3C;
        fn_803629D4(lbl_805709A0, sp8);
    }
}

void fn_80051060(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 4U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_80051080(Obj803E68F8 *arg0) {
    
    arg0->f30 = (f32) 0.0f;
    arg0->f34 = (f32) 0.0f;
    arg0->f38 = (f32) 0.0f;
    arg0->f3C = (f32) 0.0f;
}

void *fn_80051098(Obj803E6938 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E6938;
    arg0->f14 = (s32) (arg0->f14 | 0x40);
    return arg0;
}

void *fn_800510E0(void *arg0, s32 arg1) {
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

void fn_80051138(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80051098(Obj803E6938 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80051098(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80051198(void) {
    return 0x273;
}

void fn_800511A0(Obj803E6938 *arg0) {
    extern s32 lbl_805709A0;

    if (!(arg0->f0 & 0x40000000)) {
        SetColorBE_800511A0(lbl_805709A0, arg0->f2C);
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

/* .data 0x803E68F8-0x803E6978 */
void *lbl_803E68F8[16] = {
    0, 0, &fn_80050F4C, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8005100C, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_80051060, &fn_80051080
};
void *lbl_803E6938[16] = {
    0, 0, &fn_800510E0, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_800511A0, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

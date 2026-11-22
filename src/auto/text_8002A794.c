/* Functions from 0x8002A794 to 0x8002A9F8, a part of text_800299FC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E54E0[16];

M2C_UNK fn_80362BB0(void*);

u8 __cvt_fp2unsigned(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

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

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

#pragma cplusplus on
extern "C" M2C_UNK fn_8002A794(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E54E0;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    ((VBase4 *) arg0)->v13();
    return (M2C_UNK) arg0;
}
#pragma cplusplus reset

void *fn_8002A7F0(void *arg0, s32 arg1) {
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

void fn_8002A848(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8002A794(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8002A794(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002A8A8(void) {
    return 0x190;
}

void fn_8002A8B0(u8 *arg0) {
    extern s32 lbl_805709A0;
    
    u8 __cvt_fp2unsigned(f32);
    M2C_UNK fn_80362BB0(void *);
    u8 *p;
    f32 e, d, b, a;
    f32 *c;
    u8 *r;
    r = (u8 *)lbl_805709A0;
    c = *(f32 **)(arg0 + 0x28);
    fn_80362BB0(r);
    *(u32 *)(*(u8 **)(r + 0x120) + 0x34) = __cvt_fp2unsigned(255.0f * c[0]) | (__cvt_fp2unsigned(255.0f * c[1]) << 8) | ((__cvt_fp2unsigned(255.0f * c[3]) << 24) | (__cvt_fp2unsigned(255.0f * c[2]) << 16));
    a = *(f32 *)(arg0 + 0x3C);
    b = *(f32 *)(arg0 + 0x38);
    d = *(f32 *)(arg0 + 0x34);
    e = *(f32 *)(arg0 + 0x30);
    fn_80362BB0(r);
    p = *(u8 **)(r + 0x120);
    *(f32 *)(p + 0x28) = e;
    *(f32 *)(p + 0x24) = d;
    *(f32 *)(p + 0x2C) = b;
    *(f32 *)(p + 0x30) = a;
}

void fn_8002A9C0(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 4U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_8002A9E0(void *arg0) {
    
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) 0.0f;
}

/* vtable set

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

#define SWF(o) SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, (o)))

#undef SWF

f32 fn_8003FB24(const f32 *arg0);

u32 fn_8003FD4C(u32 *arg0);

#define DEF(o) ((u8 *) M2C_FIELD(arg0, void **, 0x2C) + (o))

#undef DEF

f32 fn_800415F4(f32 farg0, f32 farg1);

s32 fn_80041670(void *arg0, s32 arg1, s32 arg2);

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 

struct Colli060E50 { u8 pad[0x6C]; virtua

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;

void fn_800643CC(void *arg0);

s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E54E0-0x803E5520 */
void *lbl_803E54E0[16] = {
    0, 0, &fn_8002A7F0, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8002A8B0, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_8002A9C0, &fn_8002A9E0
};

/* Functions from 0x80043650 to 0x8004380C, a part of text_80043650.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E5E78[16];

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

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

/* vtable setup for lbl_803E5D18 */

#pragma cplusplus on
extern "C" M2C_UNK fn_80043650(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5E78;
    ((VBase4 *) arg0)->v13();
    return (M2C_UNK) arg0;
}
#pragma cplusplus reset

void *fn_800436A0(void *arg0, s32 arg1) {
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

void fn_800436F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80043650(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_80043650(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80043758(void) {
    return 0x259;
}

void fn_80043760(void *arg0) {
    void *q2;
    void *p2;
    void *q;
    void *p;
    void *p0;
    u32 raw;
    f32 w;
    f32 a;
    f32 b;
    f32 x;
    f32 y;
    f32 z;

    p0 = M2C_FIELD(arg0, void **, 0x28);
    w = 0.0f;
    M2C_FIELD(p0, s32 *, 0x24) = 4;
    p = M2C_FIELD(arg0, void **, 0x28);
    b = M2C_FIELD(arg0, f32 *, 0x30);
    q = M2C_FIELD(p, void **, 0x20);
    a = M2C_FIELD(p, f32 *, 0x1C);
    M2C_FIELD(q, f32 *, 0x9C) = a;
    M2C_FIELD(q, f32 *, 0xA0) = b;
    p2 = M2C_FIELD(arg0, void **, 0x28);
    z = M2C_FIELD(p2, f32 *, 0x18);
    y = M2C_FIELD(p2, f32 *, 0x14);
    q2 = M2C_FIELD(p2, void **, 0x20);
    x = M2C_FIELD(p2, f32 *, 0x10);
    M2C_FIELD(q2, f32 *, 0xAC) = x;
    M2C_FIELD(q2, f32 *, 0xB0) = y;
    M2C_FIELD(q2, f32 *, 0xB4) = z;
    M2C_FIELD(q2, f32 *, 0xB8) = w;
    raw = *M2C_FIELD(arg0, u32 **, 0x2C);
    if (((raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x58) |= 1;
    }
}

void fn_800437E0(s32 arg0, u32 arg1, f32 farg0) {
    s32 p;
    f32 f;

    if (arg1 < 1U) {
        p = arg0 + (arg1 * 4);
        f = (f32) M2C_FIELD(p, f32 *, 0x30);
        M2C_FIELD(p, f32 *, 0x30) = (f32) (f + farg0);
    }
}

void fn_80043800(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) 0.0f;
}

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5E78-0x803E5EF8 */
void *lbl_803E5E78[16] = {
    0, 0, &fn_800436A0, &fn_80022C3C,
    &fn_80043760, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800437E0, &fn_80043800
};


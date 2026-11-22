/* Functions from 0x80043650 to 0x8004380C, a part of text_80043650.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj803E5180.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5E78: vtable lbl_803E5E78 (auto/text_80043650.c); ctor/dtor fn_80043650; alloc size 0x34 */
#define Obj803E5E78_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x20]; \
    void *f28; \
    u32 *f2C; \
    f32 f30;
typedef struct Obj803E5E78 { Obj803E5E78_MEMBERS } Obj803E5E78;
extern void *lbl_803E5E78[16];

extern s32 lbl_8056FDA0;

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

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

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

M2C_UNK fn_80043650(Obj803E5E78 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E5E78;
    ((Obj803E5180V *) arg0)->m80021C54();
    return (M2C_UNK) arg0;
}

void *fn_800436A0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800436F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80043650(Obj803E5E78 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_80043650((Obj803E5E78 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_80043758(void) {
    return 0x259;
}

void fn_80043760(Obj803E5E78 *arg0) {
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

    p0 = arg0->f28;
    w = 0.0f;
    M2C_FIELD(p0, s32 *, 0x24) = 4;
    p = arg0->f28;
    b = arg0->f30;
    q = M2C_FIELD(p, void **, 0x20);
    a = M2C_FIELD(p, f32 *, 0x1C);
    M2C_FIELD(q, f32 *, 0x9C) = a;
    M2C_FIELD(q, f32 *, 0xA0) = b;
    p2 = arg0->f28;
    z = M2C_FIELD(p2, f32 *, 0x18);
    y = M2C_FIELD(p2, f32 *, 0x14);
    q2 = M2C_FIELD(p2, void **, 0x20);
    x = M2C_FIELD(p2, f32 *, 0x10);
    M2C_FIELD(q2, f32 *, 0xAC) = x;
    M2C_FIELD(q2, f32 *, 0xB0) = y;
    M2C_FIELD(q2, f32 *, 0xB4) = z;
    M2C_FIELD(q2, f32 *, 0xB8) = w;
    raw = *arg0->f2C;
    if (((raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))) != 0) {
        M2C_FIELD(arg0->f28, u16 *, 0x58) |= 1;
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

void fn_80043800(Obj803E5E78 *arg0) {
    arg0->f30 = (f32) 0.0f;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5E78-0x803E5EB8 */
void *lbl_803E5E78[16] = {
    0, 0, &fn_800436A0, &fn_80022C3C,
    &fn_80043760, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800437E0, &fn_80043800
};

} /* extern "C" */

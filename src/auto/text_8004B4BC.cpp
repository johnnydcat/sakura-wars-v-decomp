/* Functions from 0x8004B4BC to 0x8004B64C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj803E5180.hpp"

extern "C" {
void fn_8036EBB0(void *, s32);
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6478: vtable lbl_803E6478 (auto/text_8004B4BC.c); ctor/dtor fn_8004B4BC; alloc size 0x34 */
#define Obj803E6478_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0x28]; \
    f32 f30;
typedef struct Obj803E6478 { Obj803E6478_MEMBERS } Obj803E6478;
#include "cls/Obj80438A40.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_8004B620_p T_fn_8004B620_p;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    struct Obj804392A0 *f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_8004B620_p_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_8004B620_p { T_fn_8004B620_p_MEMBERS };
extern void *lbl_803E6478[16];

s32 fn_80381544(f32);

extern T_lbl_805709A0 *lbl_805709A0;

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

M2C_UNK fn_8004B4BC(Obj803E6478 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    Obj803E5180V *self = (Obj803E5180V *)arg0;

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E6478;
    self->m80021C54();
    return (M2C_UNK) arg0;
}

void *fn_8004B50C(void *arg0, s32 arg1) {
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

void fn_8004B564(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004B4BC(Obj803E6478 *, void *, M2C_UNK, M2C_UNK);
    Obj803E6478 *ptr;

    ptr = (Obj803E6478 *)fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_8004B4BC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004B5C4(void) {
    return 0x226;
}

void fn_8004B5CC(Obj803E6478 *arg0) {
    
    extern T_lbl_805709A0 *lbl_805709A0;
    s32 fn_80381544(f32);
    f32 x;
    Obj804392A0 *p;

    if (!(arg0->f0 & 0x40000000)) {
        x = arg0->f30;
        p = lbl_805709A0->f28;
        fn_8036EBB0(p, fn_80381544(182.04445f * x));
    }
}

void fn_8004B620(s32 arg0, u32 arg1, f32 farg0) {
    T_fn_8004B620_p *p;
    f32 f;

    if (arg1 < 1U) {
        p = (T_fn_8004B620_p *)(arg0 + (arg1 * 4));
        f = (f32) p->f30;
        p->f30 = (f32) (f + farg0);
    }
}

void fn_8004B640(Obj803E6478 *arg0) {
    
    arg0->f30 = (f32) 0.0f;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6478-0x803E64B8 */
void *lbl_803E6478[16] = {
    0, 0, &fn_8004B50C, &fn_80022C3C,
    &fn_8004B5CC, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_8004B620, &fn_8004B640
};

} /* extern "C" */

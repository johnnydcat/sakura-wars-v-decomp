/* Functions from 0x80059D2C to 0x80059E94, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
#include "cpp/Obj803E5180.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80059E68_p T_fn_80059E68_p;
#define T_fn_80059E68_p_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_80059E68_p { T_fn_80059E68_p_MEMBERS };

extern "C" {
extern void *lbl_803E6BF8[16];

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

void fn_800233A8(void *arg0, f32 farg0);


M2C_UNK fn_80059D2C(Obj803E6BF8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    Obj803E5180V *self = (Obj803E5180V *)arg0;

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E6BF8;
    self->m80021C54();
    return (M2C_UNK) arg0;
}

void *fn_80059D7C(Obj803E6BF8 *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_800233C4(void *, void *);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E6BF8;
        fn_800233C4(arg0, lbl_803E6BF8);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}
void fn_80059DE8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80059D2C(Obj803E6BF8 *, void *, M2C_UNK, M2C_UNK);
    Obj803E6BF8 *ptr;

    ptr = (Obj803E6BF8 *)fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_80059D2C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80059E48(void) {
    return 0x28A;
}

void fn_80059E50(Obj803E6BF8 *arg0) {

    f32 temp_f1;

    temp_f1 = arg0->f30;
    if (temp_f1 < 0.0f) {
        return;
    }
    fn_800233A8(arg0, temp_f1);
}

void fn_80059E68(s32 arg0, u32 arg1, f32 farg0) {
    T_fn_80059E68_p *p;
    f32 f;

    if (arg1 < 1U) {
        p = (T_fn_80059E68_p *)(arg0 + (arg1 * 4));
        f = (f32) p->f30;
        p->f30 = (f32) (f + farg0);
    }
}

void fn_80059E88(Obj803E6BF8 *arg0) {

    arg0->f30 = (f32) 0.0f;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6BF8-0x803E6C38 */
void *lbl_803E6BF8[16] = {
    0, 0, &fn_80059D7C, &fn_80022C3C,
    &fn_80059E50, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_80059E68, &fn_80059E88
};

} /* extern "C" */

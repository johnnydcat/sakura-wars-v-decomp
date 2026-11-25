/* Functions from 0x80059D2C to 0x80059E94, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
#include "cpp/AbkAction.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80059E68_p T_fn_80059E68_p;
#define T_fn_80059E68_p_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_80059E68_p { T_fn_80059E68_p_MEMBERS };

extern "C" {
extern void *AbkAction650_vtbl[16];

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcEnter(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void fn_800233A8(void *arg0, f32 farg0);


M2C_UNK AbkAction650_ctor(AbkAction650 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    Obj803E5180V *self = (Obj803E5180V *)arg0;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction650_vtbl;
    self->m80021C54();
    return (M2C_UNK) arg0;
}

void *AbkAction650_dtor(AbkAction650 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void fn_800233C4(void *, void *);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        arg0->f4 = AbkAction650_vtbl;
        fn_800233C4(arg0, AbkAction650_vtbl);
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}
#ifdef TARGET_PC
void * AbkAction650_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction650_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction650_ctor(AbkAction650 *, void *, M2C_UNK, M2C_UNK);
    AbkAction650 *ptr;

    ptr = (AbkAction650 *)AbkNew(0x34);
    if (ptr != NULL) {
        AbkAction650_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction650_GetType(void) {
    return 0x28A;
}

void AbkAction650_CalcUpdate(AbkAction650 *arg0) {

    f32 temp_f1;

    temp_f1 = arg0->f30;
    if (temp_f1 < 0.0f) {
        return;
    }
    fn_800233A8(arg0, temp_f1);
}

void AbkAction650_AddParam(s32 arg0, u32 arg1, f32 farg0) {
    T_fn_80059E68_p *p;
    f32 f;

    if (arg1 < 1U) {
        p = (T_fn_80059E68_p *)(arg0 + (arg1 * 4));
        f = (f32) p->f30;
        p->f30 = (f32) (f + farg0);
    }
}

void AbkAction650_ResetParams(AbkAction650 *arg0) {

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
void *AbkAction650_vtbl[16] = {
    0, 0, &AbkAction650_dtor, &AbkAction_CalcEnter,
    &AbkAction650_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction650_AddParam, &AbkAction650_ResetParams
};

} /* extern "C" */

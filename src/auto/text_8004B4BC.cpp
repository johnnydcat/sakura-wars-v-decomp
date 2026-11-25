/* Functions from 0x8004B4BC to 0x8004B64C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
void HyScreen_SetFov(void *, s32);
/* structs of this unit (struct conversion, hgen) */
/* AbkAction550: vtable AbkAction550_vtbl (auto/text_8004B4BC.c); ctor/dtor AbkAction550_ctor; alloc size 0x34 */
#define Obj803E6478_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0x28]; \
    f32 f30;
typedef struct AbkAction550 { Obj803E6478_MEMBERS } AbkAction550;
#include "cls/HyBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_8004B620_p T_fn_8004B620_p;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    struct HyScreen *f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_8004B620_p_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_8004B620_p { T_fn_8004B620_p_MEMBERS };
extern void *AbkAction550_vtbl[16];

s32 IzFtoI(f32);

extern T_lbl_805709A0 *gHyCurrentEnv;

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

M2C_UNK AbkAction550_ctor(AbkAction550 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    Obj803E5180V *self = (Obj803E5180V *)arg0;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction550_vtbl;
    self->m80021C54();
    return (M2C_UNK) arg0;
}

void *AbkAction550_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction550_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction550_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction550_ctor(AbkAction550 *, void *, M2C_UNK, M2C_UNK);
    AbkAction550 *ptr;

    ptr = (AbkAction550 *)AbkNew(0x34);
    if (ptr != NULL) {
        AbkAction550_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction550_GetType(void) {
    return 0x226;
}

void AbkAction550_CalcUpdate(AbkAction550 *arg0) {
    
    extern T_lbl_805709A0 *gHyCurrentEnv;
    s32 IzFtoI(f32);
    f32 x;
    HyScreen *p;

    if (!(arg0->f0 & 0x40000000)) {
        x = arg0->f30;
        p = gHyCurrentEnv->f28;
        HyScreen_SetFov(p, IzFtoI(182.04445f * x));
    }
}

void AbkAction550_AddParam(s32 arg0, u32 arg1, f32 farg0) {
    T_fn_8004B620_p *p;
    f32 f;

    if (arg1 < 1U) {
        p = (T_fn_8004B620_p *)(arg0 + (arg1 * 4));
        f = (f32) p->f30;
        p->f30 = (f32) (f + farg0);
    }
}

void AbkAction550_ResetParams(AbkAction550 *arg0) {
    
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
void *AbkAction550_vtbl[16] = {
    0, 0, &AbkAction550_dtor, &AbkAction_CalcEnter,
    &AbkAction550_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction550_AddParam, &AbkAction550_ResetParams
};

} /* extern "C" */

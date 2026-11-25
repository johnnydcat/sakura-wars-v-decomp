/* Functions from 0x80043650 to 0x8004380C, a part of text_80043650.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* AbkAction601: vtable AbkAction601_vtbl (auto/text_80043650.c); ctor/dtor AbkAction601_ctor; alloc size 0x34 */
#define Obj803E5E78_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x20]; \
    struct Obj803E5E78_f28 *f28; \
    u32 *f2C; \
    f32 f30;
typedef struct AbkAction601 { Obj803E5E78_MEMBERS } AbkAction601;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5E78_f28 Obj803E5E78_f28;
typedef struct Obj803E5E78_f28_f20 Obj803E5E78_f28_f20;
typedef struct T_fn_800437E0_p T_fn_800437E0_p;
#define Obj803E5E78_f28_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    struct Obj803E5E78_f28_f20 *f20; \
    s32 f24; \
    u8 p28[0x30]; \
    u16 f58;
struct Obj803E5E78_f28 { Obj803E5E78_f28_MEMBERS };
#define Obj803E5E78_f28_f20_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x8]; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8;
struct Obj803E5E78_f28_f20 { Obj803E5E78_f28_f20_MEMBERS };
#define T_fn_800437E0_p_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_800437E0_p { T_fn_800437E0_p_MEMBERS };
extern void *AbkAction601_vtbl[16];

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



M2C_UNK AbkAction601_ctor(AbkAction601 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    Obj803E5180V *arg0_s = (Obj803E5180V *)arg0;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction601_vtbl;
    arg0_s->m80021C54();
    return (M2C_UNK) arg0;
}

void *AbkAction601_dtor(void *arg0, s32 arg1) {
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
void * AbkAction601_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction601_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction601_ctor(AbkAction601 *, void *, M2C_UNK, M2C_UNK);
    AbkAction601 *ptr;

    ptr = (AbkAction601 *)AbkNew(0x34);
    if (ptr != NULL) {
        AbkAction601_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction601_GetType(void) {
    return 0x259;
}

void AbkAction601_CalcUpdate(AbkAction601 *arg0) {
    Obj803E5E78_f28_f20 *q2;
    Obj803E5E78_f28 *p2;
    Obj803E5E78_f28_f20 *q;
    Obj803E5E78_f28 *p;
    Obj803E5E78_f28 *p0;
    u32 raw;
    f32 w;
    f32 a;
    f32 b;
    f32 x;
    f32 y;
    f32 z;

    p0 = arg0->f28;
    w = 0.0f;
    p0->f24 = 4;
    p = arg0->f28;
    b = arg0->f30;
    q = p->f20;
    a = p->f1C;
    q->f9C = a;
    q->fA0 = b;
    p2 = arg0->f28;
    z = p2->f18;
    y = p2->f14;
    q2 = p2->f20;
    x = p2->f10;
    q2->fAC = x;
    q2->fB0 = y;
    q2->fB4 = z;
    q2->fB8 = w;
    raw = *arg0->f2C;
    if (SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) != 0) {
        (arg0->f28)->f58 |= 1;
    }
}

void AbkAction601_AddParam(s32 arg0, u32 arg1, f32 farg0) {
    T_fn_800437E0_p *p;
    f32 f;

    if (arg1 < 1U) {
        p = (T_fn_800437E0_p *)(arg0 + (arg1 * 4));
        f = (f32) p->f30;
        p->f30 = (f32) (f + farg0);
    }
}

void AbkAction601_ResetParams(AbkAction601 *arg0) {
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
void *AbkAction601_vtbl[16] = {
    0, 0, &AbkAction601_dtor, &AbkAction_CalcEnter,
    &AbkAction601_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction601_AddParam, &AbkAction601_ResetParams
};

} /* extern "C" */

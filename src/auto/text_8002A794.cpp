/* Functions from 0x8002A794 to 0x8002A9F8, a part of text_800299FC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"
#include "cls/S80362BB0.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* AbkAction400: vtable AbkAction400_vtbl (auto/text_8002A794.c); ctor/dtor AbkAction400_ctor; alloc size 0x40 */
#define Obj803E54E0_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x10]; \
    f32 *f28; /* colour (4 floats) */ \
    u8 p2C[0x4]; \
    union { \
        struct { f32 f30; f32 f34; f32 f38; f32 f3C; }; \
        f32 f30_a[4]; /* the parameters (AddParam) */ \
    };
typedef struct AbkAction400 { Obj803E54E0_MEMBERS } AbkAction400;
extern void *AbkAction400_vtbl[16];

M2C_UNK HyEnv_CommitAttr(void*);

#ifdef TARGET_PC
u8 __cvt_fp2unsigned(f64);
#else
u8 __cvt_fp2unsigned(f32);
#endif

extern void *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcEnter(void);

void AbkAction_CalcUpdate(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

M2C_UNK AbkAction400_ctor(AbkAction400 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction400_vtbl;
    arg0->f14 |= 0x40;
    ((Obj803E5180V *) arg0)->m80021C54();
    return (M2C_UNK) arg0;
}

void *AbkAction400_dtor(void *arg0, s32 arg1) {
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
void * AbkAction400_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction400_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction400_ctor(AbkAction400 *, void *, M2C_UNK, M2C_UNK);
    AbkAction400 *ptr;

    ptr = (AbkAction400 *)AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction400_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction400_GetType(void) {
    return 0x190;
}

void AbkAction400_DrawUpdate(AbkAction400 *arg0) {
    extern void *gHyCurrentEnv;
    
#ifdef TARGET_PC
    u8 __cvt_fp2unsigned(f64);
#else
    u8 __cvt_fp2unsigned(f32);
#endif
    M2C_UNK HyEnv_CommitAttr(void *);
    S80362BB0_f120 *p;
    f32 e, d, b, a;
    f32 *c;
    S80362BB0 *r;
    r = (S80362BB0 *)gHyCurrentEnv; /* void * global: a typed S80362BB0 * global swaps r28/r29 */
    c = arg0->f28;
    HyEnv_CommitAttr(r);
    r->f120->f34 = __cvt_fp2unsigned(255.0f * c[0]) | (__cvt_fp2unsigned(255.0f * c[1]) << 8) | ((__cvt_fp2unsigned(255.0f * c[3]) << 24) | (__cvt_fp2unsigned(255.0f * c[2]) << 16));
    a = arg0->f3C;
    b = arg0->f38;
    d = arg0->f34;
    e = arg0->f30;
    HyEnv_CommitAttr(r);
    p = r->f120;
    p->f28 = e;
    p->f24 = d;
    p->f2C = b;
    p->f30 = a;
}

void AbkAction400_AddParam(AbkAction400 *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 4U) {
        arg0->f30_a[arg1] += farg0;
    }
}

void AbkAction400_ResetParams(AbkAction400 *arg0) {
    
    arg0->f30 = (f32) 0.0f;
    arg0->f34 = (f32) 0.0f;
    arg0->f38 = (f32) 0.0f;
    arg0->f3C = (f32) 0.0f;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E54E0-0x803E5520 */
void *AbkAction400_vtbl[16] = {
    0, 0, &AbkAction400_dtor, &AbkAction_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction400_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction400_AddParam, &AbkAction400_ResetParams
};

} /* extern "C" */

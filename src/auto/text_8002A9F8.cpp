/* Functions from 0x8002A9F8 to 0x8002AC78, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* AbkAction623: vtable AbkAction623_vtbl (auto/text_8002A9F8.c); ctor/dtor AbkAction623_ctor; alloc size 0x40 */
typedef struct AbkAction623 {
    u32 f0;
    void *f4;
    u8 p8[0xC];
    s32 f14;
    u8 p18[0x14];
    struct Obj803E5520_f2C *f2C;
    union { struct { f32 f30; f32 f34; f32 f38; f32 f3C; }; f32 f30_a[4]; };
} AbkAction623;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5520_f2C Obj803E5520_f2C;
typedef struct T_fn_8002AB14_sp8 T_fn_8002AB14_sp8;
#define Obj803E5520_f2C_MEMBERS \
    u32 f0; \
    u32 f4;
struct Obj803E5520_f2C { Obj803E5520_f2C_MEMBERS };
#define T_fn_8002AB14_sp8_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    s32 f14; \
    u8 p18[0x8];
struct T_fn_8002AB14_sp8 { T_fn_8002AB14_sp8_MEMBERS };
extern void *AbkAction623_vtbl[16];

extern s32 gHyCurrentEnv;

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

s32 fn_8001BAA0(s32 arg0);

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

#pragma push

M2C_UNK AbkAction623_ctor(AbkAction623 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    Obj803E5180V *self = (Obj803E5180V *)arg0;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction623_vtbl;
    arg0->f14 |= 0x40;
    self->m80021C54();
    return (M2C_UNK) arg0;
}
#pragma pop

void *AbkAction623_dtor(void *arg0, s32 arg1) {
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
void * AbkAction623_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction623_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction623_ctor(AbkAction623 *, void *, M2C_UNK, M2C_UNK);
    AbkAction623 *ptr;

    ptr = (AbkAction623 *)AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction623_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction623_GetType(void) {
    return 0x26F;
}
void AbkAction623_DrawUpdate(AbkAction623 *arg0) {
s32 fn_8001BAA0(s32);
void HyEnv_AddGlareFilter(s32,s32,s32,s32,void *);

s32 a,b,c,ctx;
T_fn_8002AB14_sp8 sp8;
if (!(arg0->f0&0x40000000)) {
a=fn_8001BAA0(0);
b=fn_8001BAA0(1);
c=fn_8001BAA0(2);
if (a==0 || b==0) return;
ctx=gHyCurrentEnv;
sp8.f0=(s32)ABDA_SWAP32(arg0->f2C->f0);
sp8.f4=arg0->f30;
sp8.f8=arg0->f34;
sp8.fC=arg0->f38;
sp8.f10=arg0->f3C;
if (ABDA_SWAP32(arg0->f2C->f4)!=0 && !(arg0->f0&1)) {
sp8.f14=1;
} else {
sp8.f14=0;
}
HyEnv_AddGlareFilter(ctx,a,b,0.0f==sp8.f10?0:c,&sp8);
arg0->f0|=1;
}
}

void AbkAction623_AddParam(AbkAction623 *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 4U) {
        arg0->f30_a[arg1] += farg0;
    }
}

void AbkAction623_ResetParams(AbkAction623 *arg0) {
    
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

/* .data 0x803E5520-0x803E5560 */
void *AbkAction623_vtbl[16] = {
    0, 0, &AbkAction623_dtor, &AbkAction_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction623_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction623_AddParam, &AbkAction623_ResetParams
};

} /* extern "C" */

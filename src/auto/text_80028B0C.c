/* Functions from 0x80028B0C to 0x80028CB8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction450: vtable AbkAction450_vtbl (auto/text_80028B0C.c); ctor/dtor AbkAction450_ctor; alloc size 0x50 */
#define Obj803E52E0_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x38]; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C;
typedef struct AbkAction450 { Obj803E52E0_MEMBERS } AbkAction450;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
extern void *AbkAction450_vtbl[16];

    M2C_UNK IzMtx_MultVec();

M2C_UNK HyCamera_GetPosition(s32,f32*);

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

typedef struct Unk80028C20 {
    u8 pad0[0x2C];
    u32 **unk2C;
    f32 unk30[4];
    f32 unk40[4];
} Unk80028C20;

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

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

void AbkAction_AddParam(void);

M2C_UNK AbkAction450_ctor(AbkAction450 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 forwarded */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction450_vtbl;
    arg0->f48 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f40 = 0.0f;
    arg0->f4C = 1.0f;
    return (M2C_UNK) arg0;
}

void *AbkAction450_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction450_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction450_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction450_ctor(AbkAction450 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x50);
    if (ptr != NULL) {
        AbkAction450_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction450_GetType(void) {
    return 0x1C2;
}

void AbkAction450_CalcUpdate(Unk80028C20 *arg0, void *arg1) {
    M2C_UNK HyCamera_SetPosition(s32, f32 *);
    M2C_UNK HyCamera_GetPosition(s32, f32 *);
    M2C_UNK IzMtx_GetTrans(f32 *, void *);
    M2C_UNK IzMtx_MultVec(f32 *, void *, f32 *);
    extern T_lbl_805709A0 *gHyCurrentEnv;
    s32 ctx;
    u32 raw;

    ctx = gHyCurrentEnv->f24;
    raw = *(u32 *) arg0->unk2C;
    if (SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) != 0) {
        HyCamera_GetPosition(ctx, arg0->unk30);
        IzMtx_MultVec(arg0->unk40, arg1, arg0->unk30);
    } else {
        IzMtx_GetTrans(arg0->unk40, arg1);
    }
    HyCamera_SetPosition(ctx, arg0->unk40);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E52E0-0x803E5320 */
void *AbkAction450_vtbl[16] = {
    0, 0, &AbkAction450_dtor, &AbkAction_CalcEnter,
    &AbkAction450_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

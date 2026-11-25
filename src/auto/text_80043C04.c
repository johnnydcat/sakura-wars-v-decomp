/* Functions from 0x80043C04 to 0x80043F84, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction21: vtable AbkAction21_vtbl (auto/text_80043C04.c); ctor/dtor AbkAction21_ctor; alloc size 0x40 */
#define Obj803E5EF8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x24]; \
    struct T_80043C04_1 *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38;
typedef struct AbkAction21 { Obj803E5EF8_MEMBERS } AbkAction21;
/* pointee structs (pointer analysis, s58) */
typedef struct T_80043C04_1 T_80043C04_1;
#define T_80043C04_1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC;
struct T_80043C04_1 { T_80043C04_1_MEMBERS };
extern void *AbkAction21_vtbl[16];

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void AbkAction_AddParam(void);

M2C_UNK AbkAction21_ctor(AbkAction21 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction21_vtbl;
    arg0->f38 = 0;
    arg0->f34 = 0;
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *AbkAction21_dtor(void *arg0, s32 arg1) {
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
void * AbkAction21_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction21_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction21_ctor(AbkAction21 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction21_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction21_GetType(void) {
    return 0x15;
}

void AbkAction21_CalcEnter(AbkAction21 *arg0) {
 s32 IzFtoI(f32);
 f32 AbkAction_GetTime(void*,u32);
 
 u32 b0; f32 v0; u32 b4; f32 v4; u32 b8; f32 v8;
 s32 r30; s32 r29; u32 raw; f32 t;
 raw=arg0->f2C->fC;
 t=AbkAction_GetTime(arg0,ABDA_SWAP32(raw));
 v8=arg0->f2C->f8;
 b8=__lwbrx(&v8,0);
 r29=IzFtoI(182.04445f*(t* *(f32*)&b8));
 v4=arg0->f2C->f4;
 b4=__lwbrx(&v4,0);
 r30=IzFtoI(182.04445f*(t* *(f32*)&b4));
 v0=arg0->f2C->f0;
 b0=__lwbrx(&v0,0);
 arg0->f30=IzFtoI(182.04445f*(t* *(f32*)&b0));
 arg0->f34=r30;
 arg0->f38=r29;
 arg0->f0|=0x10000000;
}

#ifdef TARGET_PC
void AbkAction21_CalcUpdate(AbkAction21 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction21_CalcUpdate(AbkAction21 *arg0, f32 farg0) {
#endif
 s32 IzFtoI(f32);
 
 u32 b0; f32 v0;
 u32 b4; f32 v4;
 u32 b8; f32 v8;
 if(arg0->f0&1) {
 v0=(arg0->f2C)->f0;
 b0=__lwbrx(&v0,0);
 arg0->f30+=IzFtoI(182.04445f*(farg0 * *(f32 *)&b0));
v4=(arg0->f2C)->f4;
 b4=__lwbrx(&v4,0);
 arg0->f34+=IzFtoI(182.04445f*(farg0 * *(f32 *)&b4));
v8=(arg0->f2C)->f8;
 b8=__lwbrx(&v8,0);
 arg0->f38+=IzFtoI(182.04445f*(farg0 * *(f32 *)&b8));
 }
 arg0->f0|=1;
}

void AbkAction21_CalcHold(AbkAction21 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction21_CalcPost(AbkAction21 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg0->f0 & 0x10000000) {
        IzMtx_CopyRotZYX(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5EF8-0x803E5F38 */
void *AbkAction21_vtbl[16] = {
    0, 0, &AbkAction21_dtor, &AbkAction21_CalcEnter,
    &AbkAction21_CalcUpdate, &AbkAction_CalcExit, &AbkAction21_CalcHold, &AbkAction21_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

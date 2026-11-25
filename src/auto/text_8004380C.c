/* Functions from 0x8004380C to 0x80043C04, a part of text_80043650.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E5EB8_2C: what AbkAction22.f2C points to (struct conversion, step 5) */
#define T_Obj803E5EB8_2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC;
typedef struct T_Obj803E5EB8_2C { T_Obj803E5EB8_2C_MEMBERS } T_Obj803E5EB8_2C;
/* AbkAction22: vtable AbkAction22_vtbl (auto/text_8004380C.c); ctor/dtor AbkAction22_ctor; alloc size 0x50 */
#define Obj803E5EB8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x24]; \
    struct T_Obj803E5EB8_2C *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x4]; \
    s32 f40; \
    s32 f44; \
    s32 f48;
typedef struct AbkAction22 { Obj803E5EB8_MEMBERS } AbkAction22;

extern void *AbkAction22_vtbl[16];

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

M2C_UNK AbkAction22_ctor(AbkAction22 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction22_vtbl;
    arg0->f30 = arg0->f34 = arg0->f38 = 0;
    arg0->f40 = arg0->f44 = arg0->f48 = 0;
    return (M2C_UNK) arg0;
}

void *AbkAction22_dtor(void *arg0, s32 arg1) {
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
void * AbkAction22_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction22_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction22_ctor(AbkAction22 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x50);
    if (ptr != NULL) {
        AbkAction22_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction22_GetType(void) {
    return 0x16;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AbkAction22_CalcEnter(AbkAction22 *arg0) {
 s32 IzFtoI(f32);
 f32 AbkAction_GetTime(void*,u32);

 u32 b0; f32 v0; u32 b4; f32 v4; u32 b8; f32 v8;
 s32 r30; s32 r29; u32 raw; f32 t; f32 time; f32 half; f32 value;
 raw=arg0->f2C->fC;
 if(ABDA_SWAP32(raw)!=0) {
 time=AbkAction_GetTime(arg0,ABDA_SWAP32(raw));
 half=0.5f*time;
 t=half*time;
 value=arg0->f2C->f8;
 v8=value;
 b8=__lwbrx(&v8,0);
 r29=IzFtoI(182.044449f*(t* *(f32*)&b8));
 v4=arg0->f2C->f4;
 b4=__lwbrx(&v4,0);
 r30=IzFtoI(182.044449f*(t* *(f32*)&b4));
 v0=arg0->f2C->f0;
 b0=__lwbrx(&v0,0);
 arg0->f30=IzFtoI(182.044449f*(t* *(f32*)&b0));
 arg0->f34=r30;
 arg0->f38=r29;
 }
 arg0->f0|=0x10000000;
}

#ifdef TARGET_PC
void AbkAction22_CalcUpdate(AbkAction22 *arg0, s32 swv_r4, f32 dt) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction22_CalcUpdate(AbkAction22 *arg0, f32 dt) {
#endif
 s32 IzFtoI(f32);
 f32 AbkAction_GetTime(void*,u32);

 u32 b0; f32 v0; u32 b4; f32 v4; u32 b8; f32 v8;
 s32 r30; s32 r29; u32 raw; f32 t, next;
 s32 x,y,z;
 x=arg0->f30+arg0->f40;
 y=arg0->f34+arg0->f44;
 z=arg0->f38+arg0->f48;
 arg0->f30=x;
 arg0->f34=y;
 arg0->f38=z;
 raw=arg0->f2C->fC;
 t=AbkAction_GetTime(arg0,ABDA_SWAP32(raw));
 next=t+dt;
 v8=arg0->f2C->f8;
 t=0.5f*(next*next-t*t);
 b8=__lwbrx(&v8,0);
 r29=IzFtoI(182.044449f*(t* *(f32*)&b8));
 v4=arg0->f2C->f4;
 b4=__lwbrx(&v4,0);
 r30=IzFtoI(182.044449f*(t* *(f32*)&b4));
 v0=arg0->f2C->f0;
 b0=__lwbrx(&v0,0);
 arg0->f40=IzFtoI(182.044449f*(t* *(f32*)&b0));
 arg0->f44=r30;
 arg0->f48=r29;
}

void AbkAction22_CalcHold(AbkAction22 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction22_CalcPost(AbkAction22 *arg0, s32 arg1) {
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

/* .data 0x803E5E78-0x803E5EF8 */

void *AbkAction22_vtbl[16] = {
    0, 0, &AbkAction22_dtor, &AbkAction22_CalcEnter,
    &AbkAction22_CalcUpdate, &AbkAction_CalcExit, &AbkAction22_CalcHold, &AbkAction22_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

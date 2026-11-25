/* Functions from 0x80043300 to 0x80043650, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"
#include "cls/AbkBase.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_8001FE80: object returned by AbkData_GetResource (s52) */
#define R_fn_8001FE80_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
typedef struct R_fn_8001FE80 { R_fn_8001FE80_MEMBERS } R_fn_8001FE80;
/* Obj803E5E38_f28_f30: object pointed to by Obj803E5E38_f28.f30 (pointee struct, s52) */
#define Obj803E5E38_f28_f30_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u32 **f1C;
typedef struct Obj803E5E38_f28_f30 { Obj803E5E38_f28_f30_MEMBERS } Obj803E5E38_f28_f30;
/* Obj803E5E38_f28_f20: object pointed to by Obj803E5E38_f28.f20 (pointee struct, s52) */
#define Obj803E5E38_f28_f20_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x8]; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8;
typedef struct Obj803E5E38_f28_f20 { Obj803E5E38_f28_f20_MEMBERS } Obj803E5E38_f28_f20;
/* Obj803E5E38_f28: object pointed to by AbkAction608.f28 (pointee struct, s52) */
#define Obj803E5E38_f28_MEMBERS \
    u8 p0[0x20]; \
    struct Obj803E5E38_f28_f20 *f20; \
    s32 f24; \
    u8 p28[0x4]; \
    s32 f2C; \
    Obj803E5E38_f28_f30 *f30; \
    u8 p34[0x24]; \
    u16 f58;
typedef struct Obj803E5E38_f28 { Obj803E5E38_f28_MEMBERS } Obj803E5E38_f28;
/* Obj803E5E38_f2C: object pointed to by AbkAction608.f2C (pointee struct, s52) */
#define Obj803E5E38_f2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
typedef struct Obj803E5E38_f2C { Obj803E5E38_f2C_MEMBERS } Obj803E5E38_f2C;
/* AbkAction608: vtable AbkAction608_vtbl (auto/text_80043300.c); ctor/dtor AbkAction608_ctor; alloc size 0x34 */
#define Obj803E5E38_MEMBERS \
    u32 f0; \
    void *f4; \
    AbkData *f8; \
    u8 pC[0x1C]; \
    Obj803E5E38_f28 *f28; \
    struct Obj803E5E38_f2C *f2C; \
    f32 f30;
typedef struct AbkAction608 { Obj803E5E38_MEMBERS } AbkAction608;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80043624_p T_fn_80043624_p;
#define T_fn_80043624_p_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_80043624_p { T_fn_80043624_p_MEMBERS };
extern void *AbkAction608_vtbl[16];

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

static inline void VBase4_v13(Obj803E5180V *obj) { obj->m80021C54(); }

typedef void *Ret80022978;
#ifdef TARGET_PC
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);
#else
Ret80022978 AbkAction_ctor(void *);
#endif

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

void * AbkData_GetResource(void *arg0, s32 arg1);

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



#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

M2C_UNK AbkAction608_ctor(AbkAction608 *arg0,void *arg1,M2C_UNK arg2,M2C_UNK arg3) {
#ifdef TARGET_PC
 void *AbkAction_ctor(void *, void *, s32, s32);
#else
 void *AbkAction_ctor(void *);
#endif
 void *AbkData_GetResource(void *,s32);
 Obj803E5E38_f28 *data; u32 count; R_fn_8001FE80 *found;
 u32 index; Obj803E5E38_f28_f30 *table; u32 raw;
#ifdef TARGET_PC
 AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through per asm */
#else
 AbkAction_ctor(arg0);
#endif
 data=arg0->f28;
 arg0->f4=AbkAction608_vtbl;
 if(data->f2C==0) {
 index=arg0->f2C->f4;
 table=data->f30;
 count=table->f18;
 if(ABDA_SWAP32(index)<ABDA_SWAP32(count)) {
 raw=*table->f1C[ABDA_SWAP32(index)];
 found=(R_fn_8001FE80 *)AbkData_GetResource(arg0->f8,ABDA_SWAP32(raw));
 raw=arg0->f2C->f8;
 if((s32)ABDA_SWAP32(raw)<found->f3C) {
 VBase4_v13((Obj803E5180V *)arg0); return (M2C_UNK)arg0;
 }
 }
 }
 arg0->f0|=0x40000000;
 return (M2C_UNK)arg0;
}
#pragma global_optimizer reset

void *AbkAction608_dtor(void *arg0, s32 arg1) {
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
void * AbkAction608_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction608_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction608_ctor(AbkAction608 *, void *, M2C_UNK, M2C_UNK);
    AbkAction608 *ptr;

    ptr = (AbkAction608 *)(void *) AbkNew(0x34);
    if (ptr != NULL) {
        AbkAction608_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction608_GetType(void) {
    return 0x260;
}

void AbkAction608_CalcUpdate(AbkAction608 *arg0) {

void *AbkData_GetResource(void *,s32);
void HyObject_SetTextureSlot(void *,u32,void *,u32);
void *result;
Obj803E5E38_f28_f20 *o;
u32 raw;
u32 raw2;
if ((arg0->f0&0x40000000) || arg0->f28->f20==0) return;
{
arg0->f28->f24 = 3;
o=(Obj803E5E38_f28_f20 *)(void *)arg0->f28->f20;
o->f9C = arg0->f30;
o->fA0 = 0.0f;
o=(Obj803E5E38_f28_f20 *)(void *)arg0->f28->f20;
o->fAC = 0.0f;
o->fB0 = 0.0f;
o->fB4 = 1.0f;
o->fB8 = 1.0f;
raw=*arg0->f28->f30->f1C[ABDA_SWAP32(arg0->f2C->f4)];
result=AbkData_GetResource(arg0->f8,ABDA_SWAP32(raw));
raw2=arg0->f2C->f8;
raw=arg0->f2C->f0;
HyObject_SetTextureSlot((void *)arg0->f28->f20,ABDA_SWAP32(raw),result,ABDA_SWAP32(raw2));
if (ABDA_SWAP32(arg0->f2C->fC) != 0) {
arg0->f28->f58|=1;
}
}
}

void AbkAction608_AddParam(s32 arg0, u32 arg1, f32 farg0) {
    T_fn_80043624_p *p;
    f32 f;

    if (arg1 < 1U) {
        p = (T_fn_80043624_p *)(arg0 + (arg1 * 4));
        f = (f32) p->f30;
        p->f30 = (f32) (f + farg0);
    }
}

void AbkAction608_ResetParams(AbkAction608 *arg0) {
    
    arg0->f30 = (f32) 0.0f;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5E38-0x803E5E78 */
void *AbkAction608_vtbl[16] = {
    0, 0, &AbkAction608_dtor, &AbkAction_CalcEnter,
    &AbkAction608_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction608_AddParam, &AbkAction608_ResetParams
};

} /* extern "C" */

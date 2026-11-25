/* Functions from 0x800416C4 to 0x80041AA0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction60: vtable AbkAction60_vtbl (auto/text_800416C4.c); ctor/dtor AbkAction60_ctor; alloc size 0x34 */
#define Obj803E5CD8_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x20]; \
    struct Obj803E5CD8_f28 *f28; \
    struct Obj803E5CD8_f2C *f2C; \
    s32 f30;
typedef struct AbkAction60 { Obj803E5CD8_MEMBERS } AbkAction60;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5CD8_f28 Obj803E5CD8_f28;
typedef struct Obj803E5CD8_f2C Obj803E5CD8_f2C;
#define Obj803E5CD8_f28_MEMBERS \
    u8 p0[0x54]; \
    u16 f54; \
    u16 f56;
struct Obj803E5CD8_f28 { Obj803E5CD8_f28_MEMBERS };
#define Obj803E5CD8_f2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    f32 fC; \
    u32 f10;
struct Obj803E5CD8_f2C { Obj803E5CD8_f2C_MEMBERS };
extern void *AbkAction60_vtbl[16];

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);

void IzMtx_CopyRotZ(void*,void*,s32);

extern s32 gAbkWorkHeap;

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

f32 IzSinIdx(s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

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

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);

#undef U

M2C_UNK AbkAction60_ctor(AbkAction60 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 forwarded per asm */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction60_vtbl;
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *AbkAction60_dtor(void *arg0, s32 arg1) {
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
void * AbkAction60_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction60_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction60_ctor(AbkAction60 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x34);
    if (ptr != NULL) {
        AbkAction60_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction60_GetType(void) {
    return 0x3C;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AbkAction60_CalcEnter(AbkAction60 *arg0){
 s32 divisor;
 Obj803E5CD8_f28 *header=arg0->f28;
 s32 count=header->f54;
 s32 equal, delta;
 u32 a,b;
 Obj803E5CD8_f2C *p;
 if(count>1U){
 p=arg0->f2C;
 divisor=count-1;
 a=p->f4;
 b=p->f8;
 equal=ABDA_SWAP32(a)==ABDA_SWAP32(b);
 if(equal) divisor=count;
 if(equal) delta=0x10000;
 else delta=ABDA_SWAP32(b)-ABDA_SWAP32(a);
 arg0->f30=ABDA_SWAP32(a)+delta*header->f56/divisor;
 }
}

#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */

void AbkAction60_CalcUpdate(AbkAction60 *arg0,void *arg1,f32 farg0) {
f32 IzCosIdx(s32);
M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);
void IzMtx_CopyRotX(void *,void *,s32);
void IzMtx_CopyRotY(void *,void *,s32);
void IzMtx_CopyRotZ(void *,void *,s32);
Vec4_8003EB0C v, a,b,c;
f32 scale,sine,cosine;
scale=farg0*SwapF32p_8004747C(&(arg0->f2C)->fC);
if(abda_swap32s((arg0->f2C)->f10)) {
switch(abda_swap32s((arg0->f2C)->f0)) {
case 0:
IzMtx_CopyRotX(arg1,arg1,arg0->f30);
((u32*)&a)[2]=0; ((u32*)&a)[0]=0; ((u32*)&a)[1]=0; ((u32*)&a)[3]=0; a.z=scale;
IzMtx_CopyTranslate((s32)arg1,(s32)arg1,(s32)&a); break;
case 1:
IzMtx_CopyRotY(arg1,arg1,arg0->f30);
((u32*)&b)[2]=0; ((u32*)&b)[0]=0; ((u32*)&b)[1]=0; ((u32*)&b)[3]=0; b.z=scale;
IzMtx_CopyTranslate((s32)arg1,(s32)arg1,(s32)&b); break;
case 2:
IzMtx_CopyRotZ(arg1,arg1,arg0->f30);
((u32*)&c)[0]=0; ((u32*)&c)[1]=0; ((u32*)&c)[2]=0; ((u32*)&c)[3]=0; c.x=scale;
IzMtx_CopyTranslate((s32)arg1,(s32)arg1,(s32)&c); break;
}
} else {
sine=scale*IzSinIdx(arg0->f30);
cosine=scale*IzCosIdx(arg0->f30);
switch(abda_swap32s((arg0->f2C)->f0)) {
case 0: v.x=0.0f; v.y=sine; v.z=cosine; v.w=1.0f; break;
case 1: v.x=sine; v.y=0.0f; v.z=cosine; v.w=1.0f; break;
case 2: v.x=cosine; v.y=sine; v.z=0.0f; v.w=1.0f; break;
}
IzMtx_CopyTranslate((s32)arg1,(s32)arg1,(s32)&v);
}
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5CD8-0x803E5D18 */
void *AbkAction60_vtbl[16] = {
    0, 0, &AbkAction60_dtor, &AbkAction60_CalcEnter,
    &AbkAction60_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

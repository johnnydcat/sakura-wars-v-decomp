/* Functions from 0x80043004 to 0x80043300, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkBase.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E5DF8_2C: what AbkAction615.f2C points to (struct conversion, step 5) */
#define T_Obj803E5DF8_2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
typedef struct T_Obj803E5DF8_2C { T_Obj803E5DF8_2C_MEMBERS } T_Obj803E5DF8_2C;
/* T_T_Obj803E5DF8_28_20: what T_Obj803E5DF8_28.f20 points to (struct conversion, step 5) */
#define T_T_Obj803E5DF8_28_20_MEMBERS \
    u8 p0[0xAC]; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8;
typedef struct T_T_Obj803E5DF8_28_20 { T_T_Obj803E5DF8_28_20_MEMBERS } T_T_Obj803E5DF8_28_20;
/* T_Obj803E5DF8_28: what AbkAction615.f28 points to (struct conversion, step 5) */
#define T_Obj803E5DF8_28_MEMBERS \
    u8 p0[0x20]; \
    T_T_Obj803E5DF8_28_20 *f20; \
    s32 f24; \
    u8 p28[0x4]; \
    s32 f2C; \
    struct T_Obj803E5DF8_28_f30 *f30; \
    u8 p34[0x24]; \
    u16 f58;
typedef struct T_Obj803E5DF8_28 { T_Obj803E5DF8_28_MEMBERS } T_Obj803E5DF8_28;
/* AbkAction615: vtable AbkAction615_vtbl (auto/text_80043004.c); ctor/dtor AbkAction615_ctor; alloc size 0x30 */
#define Obj803E5DF8_MEMBERS \
    u32 f0; \
    void *f4; \
    AbkData *f8; \
    u8 pC[0x1C]; \
    T_Obj803E5DF8_28 *f28; \
    struct T_Obj803E5DF8_2C *f2C;
typedef struct AbkAction615 { Obj803E5DF8_MEMBERS } AbkAction615;
/* pointee structs (pointer analysis, s58) */
typedef struct T_Obj803E5DF8_28_f30 T_Obj803E5DF8_28_f30;
typedef struct T_fn_80043004_found T_fn_80043004_found;
#define T_Obj803E5DF8_28_f30_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u32 **f1C;
struct T_Obj803E5DF8_28_f30 { T_Obj803E5DF8_28_f30_MEMBERS };
#define T_fn_80043004_found_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
struct T_fn_80043004_found { T_fn_80043004_found_MEMBERS };
extern void *AbkAction615_vtbl[16];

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

void * AbkData_GetResource(void *arg0, s32 arg1);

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

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *AbkAction615_ctor(AbkAction615 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *AbkData_GetResource(void *,s32);
 
 T_Obj803E5DF8_28 *data; u32 count; T_fn_80043004_found *found;
 u32 index; T_Obj803E5DF8_28_f30 *table; u32 raw;
#ifdef TARGET_PC
 AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
 AbkAction_ctor(arg0);
#endif
 data=arg0->f28;
 arg0->f4=AbkAction615_vtbl;
 if(data->f2C==0) {
  index=arg0->f2C->f4;
  table=data->f30;
  count=table->f18;
  if(ABDA_SWAP32(index)<ABDA_SWAP32(count)) {
   raw=*table->f1C[ABDA_SWAP32(index)];
   found=AbkData_GetResource(arg0->f8,ABDA_SWAP32(raw));
   raw=arg0->f2C->f8;
   if((s32)ABDA_SWAP32(raw)<found->f3C) {
    return arg0;
   }
  }
 }
 arg0->f0|=0x40000000;
 return arg0;
}
#pragma global_optimizer reset

void *AbkAction615_dtor(void *arg0, s32 arg1) {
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
void * AbkAction615_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction615_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction615_ctor(AbkAction615 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x30);
    if (ptr != NULL) {
        AbkAction615_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction615_GetType(void) {
    return 0x267;
}

void AbkAction615_CalcUpdate(AbkAction615 *arg0) {

void *AbkData_GetResource(void *,s32);
void HyObject_SetTextureSlot(void *,u32,void *,u32);
void *result;
T_T_Obj803E5DF8_28_20 *o;
u32 raw;
u32 raw2;
if ((arg0->f0&0x40000000) || arg0->f28->f20==0) return;
{
arg0->f28->f24=7;
o=(void *)arg0->f28->f20;
o->fAC=0.0f;
o->fB0=0.0f;
o->fB4=1.0f;
o->fB8=1.0f;
raw=*(arg0->f28->f30)->f1C[ABDA_SWAP32(arg0->f2C->f4)];
result=AbkData_GetResource(arg0->f8,ABDA_SWAP32(raw));
raw2=arg0->f2C->f8;
raw=arg0->f2C->f0;
HyObject_SetTextureSlot((void *)arg0->f28->f20,ABDA_SWAP32(raw),result,ABDA_SWAP32(raw2));
if (ABDA_SWAP32(arg0->f2C->fC) != 0) {
arg0->f28->f58|=1;
}
}
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5DF8-0x803E5E38 */
void *AbkAction615_vtbl[16] = {
    0, 0, &AbkAction615_dtor, &AbkAction_CalcEnter,
    &AbkAction615_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

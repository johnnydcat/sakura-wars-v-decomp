/* Functions from 0x800554BC to 0x800558BC, a part of text_80054184.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
#include "cpp/GnkTask.hpp"

extern "C" {
extern void *AbkAction252_vtbl[16];

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;

f32 HySystem_GetScreenWidth(void);
f32 HySystem_GetScreenHeight(void);

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);

void *AbkAction252_ctor(AbkAction252 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction252_vtbl;
    arg0->f34 = (void *)0;
    arg0->f30 = (void *)0;
    return arg0;
}

void *AbkAction252_dtor(AbkAction252 *arg0, s32 arg1) {
    void fn_8005583C(AbkAction252 *);
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        arg0->f4 = AbkAction252_vtbl;
        if (!(arg0->f0 & 0x08000000)) {
            fn_8005583C(arg0);
        }
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction252_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction252_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction252_ctor(AbkAction252 *, void *, M2C_UNK, M2C_UNK);
    AbkAction252 *ptr;

    ptr = (AbkAction252 *)AbkNew(0x38);
    if (ptr != NULL) {
        AbkAction252_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction252_GetType(void) {
    return 0xFC;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AbkAction252_CalcEnter(AbkAction252 *arg0) {
void *HyTexSurface_ctor2(void *,s32,s32,u32,s32,s32,s32);
void *HyTexture_ctor2(void *,void *,s32);
s32 HyTexture_IsReady(void *);
void OSSleepTicks(u64);
void fn_8005583C(AbkAction252 *);
void HyObject_SetTextureSlot(void *,u32,void *,u32);
M2C_UNK HyObject_SetF44(s32,s32);
void *obj;
T_Obj803E69F8_28 *parent;
void *slot;
u32 raw;
obj=(void *)GnkNew(0x40);
if(obj) obj=HyTexSurface_ctor2(obj,0,0,0xf2000000,0,0,0);
arg0->f34=obj;
if(obj) {
slot=&arg0->f34;
obj=(void *)GnkNew(0x48);
if(obj) obj=HyTexture_ctor2(obj,slot,1);
arg0->f30=obj;
if(obj) {
while(!HyTexture_IsReady(arg0->f30))
OSSleepTicks(((s64)((*(u32 *)0x800000f8/4)/125000)*5)/8);
parent=arg0->f28;
if(parent->f2C==8) {
parent->f34=arg0->f30;
arg0->f28->f38=0;
} else if(parent->f20) {
raw=*arg0->f2C;
if((s32)ABDA_SWAP32(raw)>=0)
HyObject_SetTextureSlot(parent->f20,ABDA_SWAP32(raw),arg0->f30,0);
else HyObject_SetF44((s32)parent->f20,(s32)arg0->f30);
}
arg0->f28->f58|=8;
return;
}
}
fn_8005583C(arg0);
arg0->f0|=0x40000000;
}
#pragma global_optimizer reset

void AbkAction252_CalcUpdate(AbkAction252 *arg0) {
    f32 HySystem_GetScreenWidth();
    f32 HySystem_GetScreenHeight();
    T_Obj803E69F8_28 *p;
    f32 div;

    if (!((s32)arg0->f0 & 0x40000000) && arg0->f28->f2C == 8) {
        div = HySystem_GetScreenWidth() <= 512.0f ? 512.0f : 1024.0f;
        p = arg0->f28;
        p->f44 = p->f3C + HySystem_GetScreenWidth() / div;
        p = arg0->f28;
        p->f48 = HySystem_GetScreenHeight() / 512.0f + p->f40;
    }
}

void AbkAction252_CalcHold(AbkAction252 *arg0) {
    void fn_8005583C(AbkAction252 *);

    if ((s32)arg0->f0 & 0x08000000) {
        return;
    }
    fn_8005583C(arg0);
}

void fn_8005583C(AbkAction252 *arg0) {
    GnkTaskV *obj;

    obj = (GnkTaskV *)arg0->f34;
    if (obj != 0) {
        obj->m803ABC68();
        arg0->f34 = 0;
    }
    obj = (GnkTaskV *)arg0->f30;
    if (obj != 0) {
        obj->m803ABC68();
        arg0->f30 = 0;
    }
    arg0->f0 |= 0x08000000;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* MrsDebugScene_SInit is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E69F8-0x803E6A38 */
void *AbkAction252_vtbl[16] = {
    0, 0, &AbkAction252_dtor, &AbkAction252_CalcEnter,
    &AbkAction252_CalcUpdate, &AbkAction_CalcExit, &AbkAction252_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */

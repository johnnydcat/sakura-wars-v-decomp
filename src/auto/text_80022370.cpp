/* Functions from 0x80022370 to 0x80022978, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkBase.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
#include "cls/HyBase.h"
#include "cls/S80362C34.h"
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

s32 GnkNew(s32);

extern s32 gHyCurrentEnv;

extern s32 gAbkWorkHeap;

static inline void CallVTask03(GnkTaskV *p) { p->m803ABC68(); } 

void AbkLightServer_FreeLight(AbkLightServer *arg0, S80362C34 *arg1, s32 arg2, s32 arg3) {
M2C_UNK HyEnv_CommitLight(void *);
M2C_UNK HyLightSet_SetLight(s32,s32,s32);
M2C_UNK HyLightSet_SetAmbient(s32,s32);
M2C_UNK HyLight_SetColor(void *,M2C_UNK);

f32 v[4];
s32 value;
s32 off;
if((arg0->f0&0x40000000) || arg1 == 0) {
return;
}
if(arg2<8) {
HyEnv_CommitLight((void *)arg1);
HyLightSet_SetLight(arg1->f180,arg2,0);
arg0->f8[arg3].f2C[arg2]=0;
} else {
off=arg3*0x6C;
v[3]=1.0f;
v[0]=0.0f;
v[1]=0.0f;
v[2]=0.0f;
HyLight_SetColor(((Obj803E5170_joint *)((u8 *)arg0->f8+off))->f0,(s32)v);
value=(s32)arg0->fC->f0;
HyEnv_CommitLight((void *)arg1);
HyLightSet_SetAmbient(arg1->f180,value);
((Obj803E5170_joint *)((u8 *)arg0->f8+off))->f28=0;
}
}

s32 AbkLightServer_GetLight(AbkLightServer *arg0, s32 arg1) {
    if (arg0->f0 & 0x40000000) {
        return 0;
    }
    if (arg1 < 8) {
        return (s32)arg0->fC->f4[arg1];
    }
    return (s32)arg0->fC->f0;
}



void AbkLightServer_CreateLights(AbkLightServer *arg0) {
s32 GnkNew(s32);
void *HyLight_ctor(void *);
s32 off, jj, i, j, v;
Obj803E5170_joint *p;
if (!(arg0->f0 & 0x40000000)) {
arg0->fC= arg0->f8;
i=0; off=0;
while (i<arg0->f10) {
arg0->f8[i].f24=0;
arg0->f8[i].f0=0;
if((v=GnkNew(0x98))!=0) v=(s32)HyLight_ctor((void *)v);
arg0->f8[i].f0=(void *)v;
arg0->f8[i].f28=0;
p=&arg0->f8[i];
if(p->f0==0) {
arg0->f0|=0x40000000;
return;
}
j=0;
while (j<8) {
p->f4[j]=0;
if((v=GnkNew(0x98))!=0) v=(s32)HyLight_ctor((void *)v);
arg0->f8[i].f4[j]=(void *)v;
arg0->f8[i].f2C[j]=0;
arg0->f8[i].f4C[j]=1;
p=(Obj803E5170_joint *)(off+((s32)arg0->f8));
if(p->f4[j]==0) {
arg0->f0|=0x40000000;
return;
}
j++;
}
off+=0x6C;
i++;
}
}
}

void AbkLightServer_PushLight(void *arg0, Obj803E5170_joint *arg1, Obj803E5170_joint *arg2) {
M2C_UNK HyLight_SetType(void *, M2C_UNK);
s32 HyLight_GetType(void *);
void HyLight_GetColor(void *,void *);
M2C_UNK HyLight_SetColor(void *,M2C_UNK);
void HyLight_GetColor2(void *,void *);
void HyLight_SetColor2(void *,void *);
M2C_UNK HyLight_GetDirection(s32,f32 *);
M2C_UNK HyLight_SetDirection(void *,M2C_UNK);
f32 HyLight_GetRangeFar(void *);
f32 HyLight_GetRangeNear(void *);
M2C_UNK HyLight_SetRange(s32,f32,f32);
void HyEnv_PushLight(s32);
extern s32 gHyCurrentEnv;
#ifdef TARGET_PC
f32 vec[4]; /* PC: HyLight_GetColor/GetColor2 copy 16 bytes (RGBA) */
#else
f32 vec[3];
#endif
f32 rot[4];
f32 scale;
s32 i;
Obj803E5170_joint *src =arg2;
Obj803E5170_joint *dst=arg1;
HyLight_SetType(dst->f0,0);
HyLight_GetColor(src->f0,vec);
HyLight_SetColor(dst->f0,(M2C_UNK)vec);
dst->f28=src->f28;
dst->f24=(s32)src;
for(i=0;i<8;i++) {
if(dst->f4[i] && src->f4[i]) {
dst->f2C[i]=src->f2C[i];
dst->f4C[i]=src->f4C[i];
HyLight_SetType(dst->f4[i],HyLight_GetType(src->f4[i]));
HyLight_GetDirection(((s32)src->f4[i]),rot);
HyLight_SetDirection(dst->f4[i],(M2C_UNK)rot);
HyLight_GetColor(src->f4[i],vec);
HyLight_SetColor(dst->f4[i],(M2C_UNK)vec);
HyLight_GetColor2(src->f4[i],vec);
HyLight_SetColor2(dst->f4[i],vec);
scale=HyLight_GetRangeFar(src->f4[i]);
HyLight_SetRange(((s32)dst->f4[i]),HyLight_GetRangeNear(src->f4[i]),scale);
}
}
HyEnv_PushLight(gHyCurrentEnv);
}

void AbkLightServer_PopLight(void *arg0, Obj803E5170_joint *arg1, Obj803E5170_joint *arg2) {
M2C_UNK HyLight_SetType(void *, M2C_UNK);
s32 HyLight_GetType(void *);
void HyLight_GetColor(void *,void *);
M2C_UNK HyLight_SetColor(void *,M2C_UNK);
void HyLight_GetColor2(void *,void *);
void HyLight_SetColor2(void *,void *);
M2C_UNK HyLight_GetDirection(s32,f32 *);
M2C_UNK HyLight_SetDirection(void *,M2C_UNK);
f32 HyLight_GetRangeFar(void *);
f32 HyLight_GetRangeNear(void *);
M2C_UNK HyLight_SetRange(s32,f32,f32);
void HyEnv_PopLight(s32);
extern s32 gHyCurrentEnv;
#ifdef TARGET_PC
f32 vec[4]; /* PC: HyLight_GetColor/GetColor2 copy 16 bytes (RGBA) */
#else
f32 vec[3];
#endif
f32 rot[4];
f32 scale;
s32 i;
Obj803E5170_joint *src =arg2;
Obj803E5170_joint *dst=arg1;
HyLight_SetType(dst->f0,0);
HyLight_GetColor(src->f0,vec);
HyLight_SetColor(dst->f0,(M2C_UNK)vec);
dst->f28=src->f28;
dst->f24=src->f24;
for(i=0;i<8;i++) {
if(dst->f4[i] && src->f4[i]) {
dst->f2C[i]=src->f2C[i];
dst->f4C[i]=src->f4C[i];
HyLight_SetType(dst->f4[i],HyLight_GetType(src->f4[i]));
HyLight_GetDirection(((s32)src->f4[i]),rot);
HyLight_SetDirection(dst->f4[i],(M2C_UNK)rot);
HyLight_GetColor(src->f4[i],vec);
HyLight_SetColor(dst->f4[i],(M2C_UNK)vec);
HyLight_GetColor2(src->f4[i],vec);
HyLight_SetColor2(dst->f4[i],vec);
scale=HyLight_GetRangeFar(src->f4[i]);
HyLight_SetRange(((s32)dst->f4[i]),HyLight_GetRangeNear(src->f4[i]),scale);
}
}
HyEnv_PopLight(gHyCurrentEnv);
}



void AbkLightServer_ReleaseLights(AbkLightServer *arg0) {
    M2C_UNK IzFree(void *, s32);
    s32 zero;
    s32 offset;
    s32 inner;
    s32 i;
    s32 j;
    AbkLightServer *self = arg0;
    zero = 0;
    for (i = 0; i < self->f10; i++) {
        GnkTaskV *obj = (GnkTaskV *)self->f8[i].f0;
        if (obj != NULL) {
            CallVTask03(obj);
            self->f8[i].f0 = (void *)zero;
        }
        for (j = 0; j < 8; j++) {
            obj = (GnkTaskV *)self->f8[i].f4[j];
            if (obj != NULL) {
                CallVTask03(obj);
                self->f8[i].f4[j] = (void *)zero;
            }
        }
    }
    if (self->f8 != NULL) {
        IzFree(self->f8, 0);
        self->f8 = (Obj803E5170_joint *)zero;
    }
}

s32 AbkSetLightServer(s32 arg0) {
    extern s32 gAbkLightServer;

    if (gAbkLightServer == 0) {
        gAbkLightServer = arg0;
        return 1;
    }
    return 0;
}

void AbkClearLightServer(void) {
    extern s32 gAbkLightServer;
    gAbkLightServer = 0;
}

s32 AbkGetLightServer(void) {
    extern s32 gAbkLightServer;
    return gAbkLightServer;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

M2C_UNK HyLight_GetDirection(s32,f32*);

s32 HyLight_GetType(void *);

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
s32 gAbkLightServer = 0;

} /* extern "C" */

/* Functions from 0x800B065C to 0x800B1700, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnuCameraCtrl.h"
#include "cls/GnuGro3.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_GnuGtpa_GetCount_arg0: first parameter of GnuGtpa_GetCount */
#define T_GnuGtpa_GetCount_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 *f4;
typedef struct T_GnuGtpa_GetCount_arg0 { T_GnuGtpa_GetCount_arg0_MEMBERS } T_GnuGtpa_GetCount_arg0;
#include "cls/HyBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_GnuGtpa_Init_arg1 T_GnuGtpa_Init_arg1;
typedef struct T_GnuCameraCtrl_InterpVec_end T_GnuCameraCtrl_InterpVec_end;
#define T_GnuGtpa_Init_arg1_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8; \
    u16 fC; \
    u16 fE;
struct T_GnuGtpa_Init_arg1 { T_GnuGtpa_Init_arg1_MEMBERS };
#define T_GnuCameraCtrl_InterpVec_end_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_GnuCameraCtrl_InterpVec_end { T_GnuCameraCtrl_InterpVec_end_MEMBERS };
extern const char lbl_803B91D8[];
extern void *GnuCameraCtrl_vtbl[];

typedef struct Vec4B111C { f32 x, y, z, w; } Vec4B111C;

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct DrawParams1034 { f32 x,y,z,w; u32 color; s32 a,b; } DrawParams1034;

M2C_UNK GnkDelete(void *);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

s32 HyTexture_IsReady(void *);

s32 GnuGro3_IsReady(GnuGro3 *arg0) {
    s32 HyTexture_IsReady(void *);
    u32 i;
    HyModel *model;
    HyTexture *p;

    for (i = 0; i < arg0->modelCount; i++) {
        model = arg0->models[i];
        if (model != NULL && model->f90 == 0) {
            return 0;
        }
    }
    for (i = 0; i < arg0->textureCount; i++) {
        p = arg0->textures[i];
        if (p != NULL && HyTexture_IsReady(p) == 0) {
            return 0;
        }
    }
    return 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
M2C_UNK GnuGtpa_Init(GnuCameraCtrl *arg0, T_GnuGtpa_Init_arg1 *arg1) {
void *GnuGtpa_GetString(GnuCameraCtrl *,u32);
u32 count,x,i,n,zero;
u32 *base;
u32 *entry;
s8 *p;
u32 flags,flags2;
arg0->f0=(s32)arg1;
zero=0;
arg0->f4=zero;
if(arg1 && arg1->f0==SWV_FOURCC(0x47545041)){
flags=arg1->fC;
if(SWV_SWAP16(flags, (((s32)flags>>8)|(flags<<8)))&0x100){
x=arg1->f8;
arg0->f4=(s32)arg1+SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000))));
} else {
x=arg1->f8;
arg0->f4=(s32)arg1+SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000))));
x=*arg0->f4_p;
count=SWV_SWAP32(x, (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)));
for(i=0,n=0;i<count;i++,n+=4){
base=arg0->f4_p;
entry=(u32*)((u8*)base+n);
x=entry[1];
entry[1]=(u32)base+SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000))));
}
flags2=arg1->fE;
if(SWV_SWAP16(flags2, (((s32)flags2>>8)|(flags2<<8)))&1){
for(i=0;i<count;i++){
p=(s8*)GnuGtpa_GetString(arg0,i);
while(*p){(*p)--;p++;}
}
}
#ifdef TARGET_PC
arg1->fC=0x100; /* PC: the PPC stored u16 1, i.e. the LE file flag 0x100 ("relocated") */
#else
arg1->fC=1;
#endif
}
}
return (s32)arg0;
}
#pragma global_optimizer reset

u32 GnuGtpa_GetCount(T_GnuGtpa_GetCount_arg0 *arg0) {
    u32 *p = arg0->f4;
    u32 x;
    u32 result = 0;

    if (p != NULL) {
        x = *p;
        result = SWV_SWAP32(x, (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)));
    }
    return result;
}

s32 GnuGtpa_GetEntry(GnuCameraCtrl *arg0, u32 arg1) {
    u32 GnuGtpa_GetCount(T_GnuGtpa_GetCount_arg0 *arg0);
    Obj803EC338_tbl *temp_r4;
    s32 var_r31;
    u32 temp_r3;

    var_r31 = 0;
    temp_r3 = GnuGtpa_GetCount((T_GnuGtpa_GetCount_arg0 *)arg0);
    temp_r4 = arg0->f4_t;
    if ((temp_r4 != 0) && (arg1 < temp_r3)) {
        var_r31 = temp_r4->entries[arg1];
    }
    return var_r31;
}

void *GnuGtpa_GetString(GnuCameraCtrl *arg0, u32 arg1) {

    void *def = (void *) lbl_803B91D8;
    u32 *p;
    u32 x;

    p = (u32 *) GnuGtpa_GetEntry(arg0, arg1);
    if (p != NULL) {
        x = *p;
        return &p[SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)))) + 1];
    }
    return def;
}

s32 GnuGtpa_GetParamInt(GnuCameraCtrl *arg0, u32 arg1, s32 arg2, s32 arg3) {
    u32 *p;
    u32 x;
    u32 *items;

    p = (u32 *) GnuGtpa_GetEntry(arg0, arg1);
    if (p != NULL) {
        x = *p;
        items = p + 1;
        if (arg2 < (s32) SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000))))) {
            x = items[arg2];
            arg3 = SWV_SWAP32(x, (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)));
        }
    }
    return arg3;
}

f32 GnuGtpa_GetParamFloat(GnuCameraCtrl *arg0, u32 arg1, s32 arg2, f32 arg3) {
    u32 *p;
    u32 x;
    f32 *items;
    f32 v;
    u32 u;

    p = (u32 *) GnuGtpa_GetEntry(arg0, arg1);
    if (p != NULL) {
        x = *p;
        items = (f32 *) (p + 1);
        if (arg2 < (s32) SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000))))) {
            v = items[arg2];
            u = __lwbrx(&v, 0);
            arg3 = *(f32 *) &u;
        }
    }
    return arg3;
}

s32 GnuLerpColorSin(u32 arg0,u32 arg1,f32 farg0) {
s32 IzFtoI(f32);
f32 IzItoF(s32);
f32 IzSinIdx(s32);

s32 r,a,g,b,red,alpha,green,blue,angle;
f32 f,delta;
angle=IzFtoI(182.044449f*(90.0f*farg0));
red=(arg0>>16)&255;
f=IzSinIdx(angle);
delta=IzItoF(((arg1>>16)&255)-red);
r=red+IzFtoI(delta*f);
angle=IzFtoI(182.044449f*(90.0f*farg0));
alpha=arg0>>24;
f=IzSinIdx(angle);
delta=IzItoF((arg1>>24)-alpha);
a=alpha+IzFtoI(delta*f);
angle=IzFtoI(182.044449f*(90.0f*farg0));
green=(arg0>>8)&255;
f=IzSinIdx(angle);
delta=IzItoF(((arg1>>8)&255)-green);
g=green+IzFtoI(delta*f);
angle=IzFtoI(182.044449f*(90.0f*farg0));
blue=arg0&255;
f=IzSinIdx(angle);
delta=IzItoF((arg1&255)-blue);
b=blue+IzFtoI(delta*f);
return (b&255)|((g<<8)&0xFF00)|((a<<24)|((r<<16)&0xFF0000));
}

#ifdef TARGET_PC
void * GnuCameraCtrl_ctor(GnuCameraCtrl *arg0,s32 arg1,s32 arg2) { /* PC: callers read r3 */
#else
void GnuCameraCtrl_ctor(GnuCameraCtrl *arg0,s32 arg1,s32 arg2) {
#endif

extern const f32 lbl_80571DAC;
extern const f32 lbl_80571DB0;
arg0->f4=0;
arg0->f8=0;
arg0->fC=0;
arg0->f10=GnuCameraCtrl_vtbl;
arg0->f0=0x434C5547;
arg0->f14= (void *)(arg1);
arg0->f18= (void *)(arg2);
arg0->f24=1;
arg0->f28=0;
arg0->f2C=0;
arg0->f20=10.0f;
arg0->f1C=1.0f;
arg0->f30=0.0f;
arg0->f34=0.0f;
arg0->f38=lbl_80571DAC;
arg0->f3C=1.0f;
arg0->f40=0.0f;
arg0->f44=0.0f;
arg0->f48=lbl_80571DAC;
arg0->f4C=1.0f;
arg0->f50=0.0f;
arg0->f54=0.0f;
arg0->f58=lbl_80571DAC;
arg0->f5C=1.0f;
arg0->f60=2;
arg0->f64=1.0f;
arg0->f68=lbl_80571DB0;
arg0->f6C=1;
arg0->f78=0.0f;
arg0->f74=0.0f;
arg0->f70=0.0f;
arg0->f7C=1.0f;
arg0->f80=0.0f;
arg0->f84=0.0f;
arg0->f88=0.0f;
arg0->f8C=1.0f;
arg0->f90=0.0f;
arg0->f94=0.0f;
arg0->f98=0.0f;
arg0->f9C=1.0f;
arg0->fA0=2;
arg0->fA4=1.0f;
arg0->fA8=lbl_80571DB0;
arg0->fAC=1;
arg0->fB0=0x2AAA;
arg0->fB4=0x2AAA;
arg0->fB8=0x2AAA;
arg0->fBC=2;
arg0->fC0=1.0f;
arg0->fC4=lbl_80571DB0;
arg0->fC8=1;
arg0->fCC=0;
arg0->fD0=0;
arg0->fD4=0;
arg0->fD8=2;
arg0->fDC=1.0f;
arg0->fE0=lbl_80571DB0;
arg0->fE4=1;
arg0->fE8=0;
arg0->fEC=0;
arg0->fF4=0.0f;
arg0->fF8=1.0f;
arg0->fFC=0;
arg0->f108=0.0f;
arg0->f104=0.0f;
arg0->f100=0.0f;
arg0->f10C=1.0f;
arg0->f118=0.0f;
arg0->f114=0.0f;
arg0->f110=0.0f;
arg0->f11C=1.0f;
arg0->f120=0;
arg0->f124=0;
arg0->f130=0.0f;
arg0->f12C=0.0f;
arg0->f128=0.0f;
arg0->f134=1.0f;
arg0->f140=0;
arg0->f13C=0;
arg0->f138=0;
#ifdef TARGET_PC
    return (void *)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void *GnuCameraCtrl_dtor(GnuCameraCtrl *arg0, s32 arg1) {

    extern u8 IzBase_vtbl[];
    GnkTaskV *child;

    if (arg0 != NULL) {
        child = ((GnkTaskV *)arg0->fE8);
        arg0->f10 = GnuCameraCtrl_vtbl;
        if (child != NULL) {
            child->m803ABC68();
        }
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void GnuCameraCtrl_Update(GnuCameraCtrl *arg0) {
s32 GnuCameraCtrl_InterpVec(GnuCameraCtrl *,T_GnuCameraCtrl_InterpVec_end *,f32 *,s32,void*,T_GnuCameraCtrl_InterpVec_end *,f32);
s32 GnuCameraCtrl_InterpInt(GnuCameraCtrl *,s32*,f32*,s32,s32,s32,f32);
void GnuCameraCtrl_UpdateMotion(GnuCameraCtrl *);
void HyCamera_SetLookAt(s32,void*,void*,s32);
void HyScreen_SetFov(s32,s32);
if (((s32)(arg0)->f14)) {
if (!arg0->f28) {
if (!arg0->fE8) {
if(!arg0->f6C) arg0->f6C=GnuCameraCtrl_InterpVec(arg0, (T_GnuCameraCtrl_InterpVec_end *)&arg0->f30, &arg0->f64, arg0->f60, &arg0->f40, (T_GnuCameraCtrl_InterpVec_end *)&arg0->f50, arg0->f68);
if(!arg0->fAC) arg0->fAC=GnuCameraCtrl_InterpVec(arg0, (T_GnuCameraCtrl_InterpVec_end *)&arg0->f70, &arg0->fA4, arg0->fA0, &arg0->f80, (T_GnuCameraCtrl_InterpVec_end *)&arg0->f90, arg0->fA8);
if(!arg0->fC8) arg0->fC8=GnuCameraCtrl_InterpInt(arg0, &arg0->fB0, &arg0->fC0, arg0->fBC, arg0->fB4, arg0->fB8, arg0->fC4);
if(!arg0->fE4) arg0->fE4=GnuCameraCtrl_InterpInt(arg0, &arg0->fCC, &arg0->fDC, arg0->fD8, arg0->fD0, arg0->fD4, arg0->fE0);
} else GnuCameraCtrl_UpdateMotion(arg0);
}
if(arg0->f24) {
if(arg0->fE8) {
HyCamera_SetLookAt(((s32)(arg0)->f14),&arg0->f100,&arg0->f110,arg0->f124);
HyScreen_SetFov(((s32)(arg0)->f18),arg0->f120);
} else {
HyCamera_SetLookAt(((s32)(arg0)->f14),&arg0->f30,&arg0->f70,arg0->fCC);
HyScreen_SetFov(((s32)(arg0)->f18),arg0->fB0);
}
}
}
}

void GnuCameraCtrl_DrawDebug(GnuCameraCtrl *arg0){
extern void *gHyCurrentEnv;

s32 HyEnv_PushMatrix(void *);
s32 HyEnv_GetMatrix(void *);
M2C_UNK HyEnv_PopMatrix(void *);
M2C_UNK IzMtx_CopyTranslate(void *,void *,void *);
M2C_UNK HyDrawSphere(void *,s32);
DrawParams1034 p;
void *m;
if(((s32)arg0->f2C)){
p.x=arg0->f20;p.y=p.x;p.z=p.x;
p.w=1.0f;
p.color=-1;p.a=10;p.b=10;
if(HyEnv_PushMatrix(gHyCurrentEnv)){
m=(void*)HyEnv_GetMatrix(gHyCurrentEnv);IzMtx_CopyTranslate(m,m,&arg0->f70);
HyDrawSphere(&p,0);HyEnv_PopMatrix(gHyCurrentEnv);
}
if(!arg0->f24){
p.color=0xFF0000FF;
if(HyEnv_PushMatrix(gHyCurrentEnv)){
m=(void*)HyEnv_GetMatrix(gHyCurrentEnv);IzMtx_CopyTranslate(m,m,&arg0->f30);
HyDrawSphere(&p,0);HyEnv_PopMatrix(gHyCurrentEnv);
}
}
}
}

typedef struct Vec4B111CWords { u32 w[sizeof(Vec4B111C) / 4]; } Vec4B111CWords; /* Vec4B111C as words: C++ would copy it member by member */
s32 GnuCameraCtrl_InterpVec(GnuCameraCtrl *self,T_GnuCameraCtrl_InterpVec_end *out,f32 *progress,s32 mode,void *start,T_GnuCameraCtrl_InterpVec_end *end,f32 speed) {
 void IzVec_Lerp(void *,void *,void *,f32);
 void IzVec_Sub(void *,void *,void *);
 void IzVec_Scale(void *,void *,f32);
 void IzVec_Add(void *,void *,void *);
 
 Vec4B111C result,scaled,delta,tmpDelta,tmpScaled,tmpResult;
 f32 t,ease;
 s32 done=0;
 *progress=speed*self->f1C+*progress;
 if(*progress>1.0f) {*progress=1.0f;done=1;}
 switch(mode) {
 default: {
 f32 w,z,y,x;
 y=end->f4;z=end->f8;w=end->fC;x=end->f0;
 out->f0=x;out->f4=y;out->f8=z;out->fC=w;
 *progress=1.0f;
 done=1;break;
 }
 case 1: IzVec_Lerp(out,start,end,*progress);break;
 case 2:
 t=1.0f-*progress;
 ease=1.0f-t*t;
 IzVec_Sub(&tmpDelta,end,start);
 *(Vec4B111CWords *)&delta = *(Vec4B111CWords *)&tmpDelta;
 IzVec_Scale(&tmpScaled,&delta,ease);
 *(Vec4B111CWords *)&scaled = *(Vec4B111CWords *)&tmpScaled;
 IzVec_Add(&tmpResult,start,&scaled);
 *(Vec4B111CWords *)&result = *(Vec4B111CWords *)&tmpResult;
 {f32 w,z,y,x;
 x=result.x;y=result.y;z=result.z;w=result.w;
 out->f0=x;out->f4=y;out->f8=z;out->fC=w;
 }
 break;
 }
 return done;
}

s32 GnuCameraCtrl_InterpInt(GnuCameraCtrl *arg0,s32 *out,f32 *t,s32 mode,s32 start,s32 end,f32 delta){
 s32 IzFtoI(f32);
 f32 IzItoF(s32);
 
 s32 done=0;
 u16 a,b;
 *t=delta*arg0->f1C+*t;
 if(*t>1.0f){*t=1.0f;done=1;}
 switch(mode){
 default:*out=end;done=1;*t=1.0f;break;
 case 1:{
 f32 f;
 start=(u16)start;b=end; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
 f=*t;
 *out=(s16)((s16)start+(s16)IzFtoI(f*IzItoF((s16)b-(s16)start)));
 break;
 }
 case 2:{
 f32 f=1.0f-*t;
 f=1.0f-f*f;
 *out=start+IzFtoI(f*IzItoF(end-start));
 break;
 }
 }
 return done;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void GnuCameraCtrl_UpdateMotion(GnuCameraCtrl *arg0) {
    void GnuCameraCtrl_EndMotion(GnuCameraCtrl *);
    M2C_UNK HyCamera_GetPosition(s32, void *);
    M2C_UNK HyCamera_GetTarget(s32, void *);
    s32 HyCamera_GetRoll(s32);
    M2C_UNK HyCamera_ApplyMotion(s32, s32);
    M2C_UNK HyCamera_ApplyMotionMatrix(s32, s32);
    M2C_UNK HyCameraMotion_SetFrame(s32, f32);
    f32 HyCameraMotion_GetFrameCount(s32);
    s32 HyScreen_GetFov(s32);

    if (arg0->fE8 != 0) {
        HyCameraMotion_SetFrame(arg0->fE8, arg0->fF4);
        if (arg0->fF0 != 0) {
            HyCamera_ApplyMotionMatrix(((s32)arg0->f14), arg0->fE8);
        } else {
            HyCamera_ApplyMotion(((s32)arg0->f14), arg0->fE8);
        }
        HyCamera_GetPosition(((s32)arg0->f14), &arg0->f100);
        HyCamera_GetTarget(((s32)arg0->f14), &arg0->f110);
        arg0->f124 = HyCamera_GetRoll(((s32)arg0->f14));
        arg0->f120 = HyScreen_GetFov(((s32)arg0->f18));
        arg0->fF4 += arg0->fF8;
        if (arg0->fFC < 0) {
            if (arg0->fF4 >= HyCameraMotion_GetFrameCount(arg0->fE8)) {
                arg0->fF4 -= HyCameraMotion_GetFrameCount(arg0->fE8);
            }
        } else if (arg0->fFC == 0) {
            if (arg0->fF4 > HyCameraMotion_GetFrameCount(arg0->fE8) - 1.0f) {
                GnuCameraCtrl_EndMotion(arg0);
            }
        } else {
            if (arg0->fF4 >= HyCameraMotion_GetFrameCount(arg0->fE8)) {
                arg0->fF4 -= HyCameraMotion_GetFrameCount(arg0->fE8);
                arg0->fFC--;
            }
        }
    }
}
#pragma global_optimizer reset
void GnuCameraCtrl_EndMotion(GnuCameraCtrl *arg0) {

f32 temp_f1,temp_f2,temp_f3,temp_f4,temp_f5,temp_f6,temp_f7,temp_f8;
if((arg0->fE8)) {
((GnkTaskV *)arg0->fE8)->m803ABC68();
arg0->fE8=0;
}
if(arg0->fEC) {
arg0->fEC=0;
temp_f8=arg0->f100;
temp_f7=arg0->f104;
temp_f6=arg0->f108;
temp_f5=arg0->f10C;
temp_f4=arg0->f110;
temp_f3=arg0->f114;
temp_f2=arg0->f118;
temp_f1=arg0->f11C;
arg0->f50=temp_f8;
arg0->f54=temp_f7;
arg0->f58=temp_f6;
arg0->f5C=temp_f5;
arg0->f30=temp_f8;
arg0->f34=temp_f7;
arg0->f38=temp_f6;
arg0->f3C=temp_f5;
arg0->f90=temp_f4;
arg0->f94=temp_f3;
arg0->f98=temp_f2;
arg0->f9C=temp_f1;
arg0->f70=temp_f4;
arg0->f74=temp_f3;
arg0->f78=temp_f2;
arg0->f7C=temp_f1;
arg0->fB0=arg0->fB8=arg0->f120;
arg0->fCC=arg0->fD4=arg0->f124;
arg0->fDC=1.0f;
arg0->fC0=1.0f;
arg0->fA4=1.0f;
arg0->f64=1.0f;
arg0->fE4=1;
arg0->fC8=1;
arg0->fAC=1;
arg0->f6C=1;
}
}

void GnuCameraCtrl_SetEye(GnuCameraCtrl *arg0,const T_GnuCameraCtrl_InterpVec_end *arg1) {
    if ((arg0->f50 != arg1->f0) || (arg0->f54 != arg1->f4) || (arg0->f58 != arg1->f8)) {
        f32 k, h, g, f, e, d, c, b, a;
        a = arg0->f30;
        b = arg0->f34;
        c = arg0->f38;
        d = arg0->f3C;
        e = arg1->f0;
        f = arg1->f4;
        g = arg1->f8;
        h = arg1->fC;
        k = 0.0f;
        arg0->f40 = a;
        arg0->f44 = b;
        arg0->f48 = c;
        arg0->f4C = d;
        arg0->f50 = e;
        arg0->f54 = f;
        arg0->f58 = g;
        arg0->f5C = h;
        arg0->f64 = k;
        arg0->f6C = 0;
    }
}

void GnuCameraCtrl_SetTarget(GnuCameraCtrl *arg0,const T_GnuCameraCtrl_InterpVec_end *arg1) {
    if ((arg0->f90 != arg1->f0) || (arg0->f94 != arg1->f4) || (arg0->f98 != arg1->f8)) {
        f32 k, h, g, f, e, d, c, b, a;
        a = arg0->f70;
        b = arg0->f74;
        c = arg0->f78;
        d = arg0->f7C;
        e = arg1->f0;
        f = arg1->f4;
        g = arg1->f8;
        h = arg1->fC;
        k = 0.0f;
        arg0->f80 = a;
        arg0->f84 = b;
        arg0->f88 = c;
        arg0->f8C = d;
        arg0->f90 = e;
        arg0->f94 = f;
        arg0->f98 = g;
        arg0->f9C = h;
        arg0->fA4 = k;
        arg0->fAC = 0;
    }
}

M2C_UNK HyEnv_GetMatrix(void *);

extern u8 GnuMovie_vtbl[];

extern const f32 lbl_80571DAC = 200.0f;
extern const f32 lbl_80571DB0 = 0.2f;

/* .data 803EC338-803EC348 */
void *GnuCameraCtrl_vtbl[4] = {
    0, 0, &GnuCameraCtrl_dtor, 0
};

/* .rodata 803B91D8-803B91E0 */
extern const char lbl_803B91D8[8] = "";

} /* extern "C" */

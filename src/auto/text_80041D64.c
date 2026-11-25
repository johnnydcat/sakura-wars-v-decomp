/* Functions from 0x80041D64 to 0x80042AF4, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
#include "cls/S8039F67C.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
extern u32 lbl_803E5D58[4];
extern u32 lbl_803E5D68[4];
extern void *AbkAction63_vtbl[16];

void IzVec_Normalize(s32,s32);

M2C_UNK IzVec_Sub(void*,void*,void*);
f32 IzVec_Dot(void*,void*);
f32 IzVec_Length(void*);

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);

void IzVec_Scale(void*,void*,f32);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

f32 IzSinIdx(s32);

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(T_SetVec4_80031B38_p *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0 = x;
    p->f4 = y;
    p->f8 = z;
    p->fC = w;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

s32 IzHeap_Alloc(s32, s32, s32);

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

void *AbkAction63_ctor(AbkAction63 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction63_vtbl;
    arg0->f38 = 0.0f;
    arg0->f34 = 0.0f;
    arg0->f30 = 0.0f;
    arg0->f3C = 1.0f;
    arg0->f48 = 0;
    arg0->f44 = 0;
    arg0->f40 = 0;
    arg0->f58 = 0.0f;
    arg0->f54 = 0.0f;
    arg0->f50 = 0.0f;
    arg0->f5C = 1.0f;
    arg0->f68 = 0.0f;
    arg0->f64 = 0.0f;
    arg0->f60 = 0.0f;
    arg0->f6C = 1.0f;
    arg0->f78 = 0;
    arg0->f70 = 0;
    return arg0;
}

void *AbkAction63_dtor(AbkAction63 *arg0, s32 arg1) {
    M2C_UNK IzHeap_Free(s32, s32, s32);
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif
    extern s32 gAbkWorkHeap;

    if (arg0 != NULL) {
        arg0->f4 = AbkAction63_vtbl;
        if ((s32)arg0->f78 != 0) {
            IzHeap_Free(gAbkWorkHeap, (s32)arg0->f78, 0);
        }
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction63_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction63_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction63_ctor(AbkAction63 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x7C);
    if (ptr != NULL) {
        AbkAction63_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction63_GetType(void) {
    return 0x3F;
}

#pragma opt_dead_assignments off /* hack: needed for the target's code (pmin-verified); no natural form found */

/* b17x: the dead sum loop is the optimizer's guarded 8x unroll written out by hand so its remainder can reload cnt;
   lwbrx results in named locals and store-performing swap inlines put node below/above the right temps. */
static inline void SetTime_80041ED8(s32 *d, u32 x) { *d=ABDA_SWAP32(x); }
#pragma ppc_unroll_instructions_limit 1
void AbkAction63_CalcEnter(AbkAction63 *self) {
s32 IzHeap_Alloc(s32,s32,s32);
void IzVec_Normalize(s32,s32);
f32 IzVec_Length(void*);
void IzVec_Scale(void*,void*,f32);
M2C_UNK IzVec_Add();
M2C_UNK IzVec_Cross();
M2C_UNK IzTriangleNormal();
void fn_8004277C(AbkAction63 *,void*,void*);
void fn_800429C0(AbkAction63 *,void*,f32*,s32);

extern u8 lbl_8043BA58[];
f32 delta[4],axis[4];s32 off3;T_Obj803E5D78_28 *hdr3;Obj803E5D78_pt *pts3;int i3;s32 se,sf,sb;struct{s32 v;}sw;

u32 ix; f32 ax; u32 iy; f32 ay; u32 iz; f32 az;
u32 jx; f32 bx; u32 jy; f32 by; u32 jz; f32 bz;
f32 remaining, distance,length;
u32 elapsed;
s32 segment;
int j,step;
s32 total,cnt;
int si;
s32 sum;
u32 closed;
s32 offset;
T_Obj803E5D78_74 *node; T_Obj803E5D78_2C *initial; T_Obj803E5D78_28 *header;
struct {T_Obj803E5D78_2C *value;} data;
u8 *points;
f32 z,y,x;
int i;
u32 tw,tv;
u32 sv,siz,siy,six,sjz,sjy,sjx;
if(self->f28->f54<=1)return;
initial=self->f2C;
self->f70=SwapU32_80048E44(initial->fC->f0);
closed=initial->f0;
if ((!SwapU32_80048E44(closed) && self->f70<=1) || (SwapU32_80048E44(closed) && self->f70<=2)) return;
if(SwapU32_80048E44(closed))self->f70++;
self->f78 = (Obj803E5D78_pt *)(IzHeap_Alloc(gAbkWorkHeap,self->f70*24,0));
if((void*)self->f78) {
for(i=0;i<(s32)(cnt=self->f70);i++) {
data.value=self->f2C;
if(SwapU32_80048E44(data.value->f0) && i==(s32)cnt-1) {
node=data.value->fC->f4[3]->f4;
self->f74=node;
az=node->f8;siz=__lwbrx(&az,0);iz=siz;z=*(f32*)&iz;ay=node->f4;siy=__lwbrx(&ay,0);iy=siy;y=*(f32*)&iy;ax=node->f0;ix=__lwbrx(&ax,0);x=*(f32*)&ix;
SetVec4_80031B38((T_SetVec4_80031B38_p *)(&self->f78[i]),x,y,z,1.0f);
} else {
node=data.value->fC->f4[i]->f4;
self->f74=node;
bz=node->f8;sjz=__lwbrx(&bz,0);jz=sjz;z=*(f32*)&jz;by=node->f4;sjy=__lwbrx(&by,0);jy=sjy;y=*(f32*)&jy;bx=node->f0;jx=__lwbrx(&bx,0);x=*(f32*)&jx;
SetVec4_80031B38((T_SetVec4_80031B38_p *)(&self->f78[i]),x,y,z,1.0f);
}
SetTime_80041ED8(&self->f78[i].time,self->f74->fC);
SetTime_80041ED8(&self->f78[i].mode,self->f74->f10);
}
segment=0;
remaining=0.0f;
distance=remaining;
if(!SwapU32_80048E44(self->f2C->f4)) {
for(j=0,step=0;j<self->f70-1;step+=24,j++) {
points=(u8 *)self->f78;IzVec_Sub(delta,&self->f78[j+1],points+step);
remaining+=IzVec_Length(delta);
}
if(SwapU32_80048E44(self->f2C->f0))
{header=self->f28;remaining=remaining*(f32)header->f56/(f32)header->f54;}
else {header=self->f28;remaining=remaining*(f32)header->f56/(f32)((u32)header->f54-1);}
for(j=0,step=0;j<self->f70-1;step+=24,j++){
points=(u8 *)self->f78;IzVec_Sub(delta,&self->f78[j+1],points+step);
length=IzVec_Length(delta);
distance=remaining;
remaining-=length;
if(remaining<=0.0001f){segment=j;break;}
}
} else {
sb=cnt-1;sum=0;si=0;
if(sb>0){
se=cnt-9;if(sb>8){sf=0;sw.v=sb;if(sb>=0){if(*(s32*)&sw<=0x7FFFFFFE)sf=1;}
if(sf){for(;si<se;si+=8){sum+=self->f78[si].time;sum+=self->f78[si+1].time;sum+=self->f78[si+2].time;sum+=self->f78[si+3].time;sum+=self->f78[si+4].time;sum+=self->f78[si+5].time;sum+=self->f78[si+6].time;sum+=self->f78[si+7].time;}}
}
for(;si<(cnt=self->f70)-1;si++)sum+=self->f78[si].time;
}
elapsed=0;hdr3=self->f28;hdr3=(T_Obj803E5D78_28*)(u32)hdr3; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
for(i3=0,off3=0;i3<(s32)cnt-1;off3+=24,i3++){
pts3=self->f78;
elapsed+=pts3[i3].time;
if(hdr3->f56<elapsed){
segment=i3;elapsed-=pts3[i3].time;break;}
}
offset=segment*24;
points=(u8 *)self->f78;
IzVec_Sub(delta,&self->f78[segment+1],points+offset);
length=IzVec_Length(delta);distance=length*(f32)(self->f28->f56-elapsed)/(f32)((Obj803E5D78_pt *)((u8 *)self->f78+offset))->time;
}
offset=segment*24;
points=(u8 *)self->f78;
IzVec_Sub(delta,&self->f78[segment+1],points+offset);
IzVec_Normalize((s32)delta,(s32)delta);
if(distance<0.0001f)distance=0.1f;
IzVec_Scale(delta,delta,distance);
IzVec_Add(&self->f30,(u8 *)self->f78+offset,delta);
total=SwapU32_80048E44(self->f2C->f8);
if(total==0)goto axis0;if(total==1)goto axis1;if(total==2)goto axis2;if(total==3)goto axis3;if(total==4)goto axis4;if(total==5)goto axis5;goto axisEnd;{ /* goto ladder: a switch compiles to a different compare sequence */
axis0:SetVec4_80031B38((T_SetVec4_80031B38_p *)axis,10000.0f,0.0f,0.0f,1.0f);goto axisEnd;
axis1:SetVec4_80031B38((T_SetVec4_80031B38_p *)axis,-10000.0f,0.0f,0.0f,1.0f);goto axisEnd;
axis2:SetVec4_80031B38((T_SetVec4_80031B38_p *)axis,0.0f,10000.0f,0.0f,1.0f);goto axisEnd;
axis3:SetVec4_80031B38((T_SetVec4_80031B38_p *)axis,0.0f,-10000.0f,0.0f,1.0f);goto axisEnd;
axis4:SetVec4_80031B38((T_SetVec4_80031B38_p *)axis,0.0f,0.0f,10000.0f,1.0f);goto axisEnd;
axis5:SetVec4_80031B38((T_SetVec4_80031B38_p *)axis,0.0f,0.0f,-10000.0f,1.0f);goto axisEnd;
}axisEnd:
IzVec_Add(axis,axis,&self->f30);
IzVec_Cross(&self->f50,delta,axis);
IzVec_Normalize((s32)&self->f50,(s32)&self->f50);
IzVec_Scale(&self->f50,&self->f50,10.0f);
IzTriangleNormal(&self->f60,lbl_8043BA58,&self->f50,delta);
IzVec_Normalize((s32)&self->f60,(s32)&self->f60);
IzVec_Scale(&self->f60,&self->f60,10.0f);
total=((Obj803E5D78_pt *)((u8 *)self->f78+offset))->mode;
if(total==1)goto rotateEnd;if(total==2)goto rotatePlus;if(total==3)goto rotateMinus; /* goto ladder: a switch compiles to a different compare sequence */
self->f48=0;self->f44=0;self->f40=0;return;
rotatePlus:fn_800429C0(self,delta,(f32*)(&self->f60),0x4000);goto rotateEnd;
rotateMinus:fn_800429C0(self,delta,(f32*)(&self->f60),-0x4000);
rotateEnd:fn_8004277C(self,&self->f60,delta);
} else self->f0|=0x40000000;
}

void AbkAction63_CalcUpdate(AbkAction63 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyTranslate(s32, s32, s32);
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, s32, s32, s32);

    if (!((s32)arg0->f0 & 0x40000000)) {
        IzMtx_CopyTranslate(arg1, arg1, (s32) &arg0->f30);
        IzMtx_CopyRotZYX(arg1, arg1, arg0->f40, arg0->f44, arg0->f48);
    }
}

void fn_8004277C(AbkAction63 *arg0, void *arg1, void *arg2);
void fn_8004277C(AbkAction63 *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_80042850(AbkAction63 *, S8039F67C *, void *, void *, void *);
    M2C_UNK IzQuat_ToMtx();
    M2C_UNK IzMtx_MultVecRot();
    M2C_UNK IzVec_Cross();
    M2C_UNK IzQuat_Mul();
    M2C_UNK IzQuat_ToEulerIdx();

    f32 matrix[12];
    f32 result[4];
    f32 a[4];
    f32 b[4];
    f32 c[4];
    f32 d[4];
    result[0] = 0.0f;
    result[1] = 0.0f;
    result[2] = 0.0f;
    result[3] = 1.0f;
    fn_80042850(arg0, (S8039F67C *)a, lbl_803E5D68, arg1, 0);
    IzQuat_ToMtx(matrix, a);
    IzMtx_MultVecRot(c, matrix, lbl_803E5D58);
    IzVec_Cross(d, arg1, arg2);
    fn_80042850(arg0, (S8039F67C *)b, c, d, arg2);
    IzQuat_Mul(result, b, a);
    IzQuat_ToEulerIdx(&arg0->f40, result);
}

M2C_UNK fn_80042850(AbkAction63 *arg0,S8039F67C *arg1,void *arg2,void *arg3,void *arg4);
M2C_UNK fn_80042850(AbkAction63 *arg0,S8039F67C *arg1,void *arg2,void *arg3,void *arg4) {
f32 IzFSqrt(f32);
M2C_UNK IzQuat_FromAxisAngle(void *,void *,s32);
M2C_UNK IzVec_Cross(void *,void *,void *);
f32 IzVec_Dot(void *,void *);
void IzVec_Normalize(s32,s32);
void IzVec_Scale(void *,void *,f32);

f32 sp48[4],sp38[4],sp28[4],sp18[4],sp8[4];
f32 dot;
f32 value;
IzVec_Normalize((s32)sp48,(s32)arg2);
IzVec_Normalize((s32)sp38,(s32)arg3);
dot=IzVec_Dot(sp48,sp38);
if(dot<-0.999f) {
if(arg4!=0) {
IzVec_Normalize((s32)sp28,(s32)arg4);
IzQuat_FromAxisAngle(arg1,sp28,0x8000);
return;
}
value=IzVec_Dot(sp48,lbl_803E5D58);
if(value>0.999f || value<-0.999f) {
IzQuat_FromAxisAngle(arg1,lbl_803E5D68,0x8000);
return;
}
IzVec_Cross(sp18,sp48,lbl_803E5D58);
IzVec_Normalize((s32)sp18,(s32)sp18);
IzQuat_FromAxisAngle(arg1,sp18,0x8000);
return;
}
IzVec_Cross(sp8,sp48,sp38);
dot=IzFSqrt(2.0f*(1.0f+dot));
IzVec_Scale(arg1,sp8,1.0f/dot);
arg1->fC=0.5f*dot;
}

void fn_800429C0(AbkAction63 *arg0, void *arg1, f32 *axis, s32 angle);
void fn_800429C0(AbkAction63 *arg0, void *arg1, f32 *axis, s32 angle) {
 f32 IzSinIdx(s32);
 f32 IzCosIdx(s32);
 M2C_UNK IzMtx_MultVecRot();
 M2C_UNK IzMtx_Copy34();
 
 f32 m[3][4];
 u8 tmp[0x30];
 f32 s, t, c, x, y, z;
 x = axis[0];
 y = axis[1];
 z = axis[2];
 c = IzCosIdx(angle);
 s = IzSinIdx(angle);
 t = 1.0f - c;
 m[0][0] = t * (x * x) + c;
 m[0][1] = t * (x * y) - z * s;
 m[0][2] = t * (x * z) + y * s;
 m[0][3] = 0.0f;
 m[1][0] = t * (x * y) + z * s;
 m[1][1] = t * (y * y) + c;
 m[1][2] = t * (y * z) - x * s;
 m[1][3] = 0.0f;
 m[2][0] = t * (x * z) - y * s;
 m[2][1] = t * (y * z) + x * s;
 m[2][2] = t * (z * z) + c;
 m[2][3] = 0.0f;
 IzMtx_Copy34(tmp, m);
 IzMtx_MultVecRot(arg1, tmp, arg1);
}

/* .data 0x803E5D58-0x803E5DB8 */
u32 lbl_803E5D58[4] = {
    0x3F800000, 0, 0, 0
};
u32 lbl_803E5D68[4] = {
    0, 0x3F800000, 0, 0
};
void *AbkAction63_vtbl[16] = {
    0, 0, &AbkAction63_dtor, &AbkAction63_CalcEnter,
    &AbkAction63_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

u8 lbl_8043BA58[16] = {0};

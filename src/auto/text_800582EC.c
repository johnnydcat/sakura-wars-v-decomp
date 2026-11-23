/* Functions from 0x800582EC to 0x80059D2C, a part of text_80057188.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_Obj803E6BB8_2C_f2C T_Obj803E6BB8_2C_f2C;
typedef struct T_Obj803E6BB8_2C_f30 T_Obj803E6BB8_2C_f30;
typedef struct Obj803E6BB8_f24 Obj803E6BB8_f24;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_Obj803E6BB8_2C_f2C_f4 T_Obj803E6BB8_2C_f2C_f4;
typedef struct T_fn_80058CF0_texture T_fn_80058CF0_texture;
typedef struct T_fn_80058EAC_point T_fn_80058EAC_point;
#define T_Obj803E6BB8_2C_f2C_MEMBERS \
    u8 p0[0x4]; \
    struct T_Obj803E6BB8_2C_f2C_f4 *f4;
struct T_Obj803E6BB8_2C_f2C { T_Obj803E6BB8_2C_f2C_MEMBERS };
#define T_Obj803E6BB8_2C_f30_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4;
struct T_Obj803E6BB8_2C_f30 { T_Obj803E6BB8_2C_f30_MEMBERS };
#define Obj803E6BB8_f24_MEMBERS \
    u8 p0[0x40]; \
    void *f40;
struct Obj803E6BB8_f24 { Obj803E6BB8_f24_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    u8 *f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_Obj803E6BB8_2C_f2C_f4_MEMBERS \
    u32 f0; \
    u32 f4;
struct T_Obj803E6BB8_2C_f2C_f4 { T_Obj803E6BB8_2C_f2C_f4_MEMBERS };
#define T_fn_80058CF0_texture_MEMBERS \
    u8 p0[0x3C]; \
    u32 f3C;
struct T_fn_80058CF0_texture { T_fn_80058CF0_texture_MEMBERS };
#define T_fn_80058EAC_point_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_80058EAC_point { T_fn_80058EAC_point_MEMBERS };
/* pointee structs (pointer analysis, s58) */

extern void *AbkAction600_vtbl[16];

void IzVec_Normalize(s32,s32);

    M2C_UNK IzMtx_MultVec();
M2C_UNK HyEnv_PushMatrix(void*);
M2C_UNK HyEnv_PopMatrix(void*);
s32 HyEnv_GetMatrix(void*);

M2C_UNK IzVec_Sub(void*,void*,void*);

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);

static inline u32 PackColor8002B424(f32 scale, const f32 *c) {
    u32 rg=(u8)(s32)(scale*c[0]);
    rg=(rg&~0xFF00)|(((s32)(scale*c[1])<<8)&0xFF00);
    return rg|(((s32)(scale*c[3])<<24)|(((s32)(scale*c[2])<<16)&0xFF0000));
}

M2C_UNK IzKeyCurve_Eval(void*,void*,f32);

f32 IzUtoF(u32);

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 lbl_8056FDA0;

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

static inline void CopyVec4_80014FB4(Vec4_8003EB0C *dst, const Vec4_8003EB0C *src) {
 dst->x=src->x;dst->y=src->y;dst->z=src->z;dst->w=src->w;
}

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline void SetVec4_80031B38(T_fn_80058EAC_point *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0 = x;
    p->f4 = y;
    p->f8 = z;
    p->fC = w;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32Pair_8005F35C(f32 *p) {
    f32 pair[2];
    f32 raw = *p;
    pair[0] = raw;
    *(u32 *)&pair[1] = SwapU32p_8004747C(&pair[0]);
    return pair[1];
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}
f32 IzFRand(f32);

static inline void SetTrackVec4_800582EC(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[3] = w; dst[0] = x; dst[1] = y; dst[2] = z;
}

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void);

s32 IzHeap_Alloc(s32, s32, s32);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

void AbkAction_AddParam(void);

void fn_8002359C(void *arg0);

void *AbkAction600_ctor(AbkAction600 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
void IzKeyCurve_ctor(void*); f32 IzUtoF(u32); void fn_80059C58(AbkAction600 *,f32*,f32*);

Obj803E6BB8_track *v;
u32 i,mask;
u32 count,groups,divisor,quotient;
T_Obj803E6BB8_2C *data; void *values;
f32 zero, value;
AbkAction_ctor(arg0);arg0->f4=AbkAction600_vtbl;IzKeyCurve_ctor(arg0->f34);
arg0->f14|=0x40;arg0->f60=0;
arg0->f70=0;arg0->f6C=0;arg0->f68=0;
count=SwapU32_80048E44(arg0->f2C->f0)+1;
arg0->f74=count;
if(count>=2) {
arg0->f78=IzUtoF(count);
groups=SwapU32_80048E44(*arg0->f2C->f30);arg0->f64=groups;
if(groups>=2) {
arg0->f170=0.0f;arg0->f174=0.0f;
arg0->f30=SwapU32_80048E44(arg0->f2C->f10);
divisor=SwapU32_80048E44(arg0->f2C->f8);arg0->f144=divisor;
count=arg0->f74;quotient=(arg0->f74-1)/arg0->f144;
arg0->f148=quotient;
value=SwapF32Pair_8005F35C((f32*)arg0->f2C+1);
arg0->f14C=0.0f!=value;
if(quotient==0) {arg0->f144=arg0->f74;arg0->f148=1;}
zero=0.0f;v=arg0->f84_t;i=0;
goto dispatch;
for(;;) {
case0:
values=arg0->f2C->f1C->f4;mask=2;goto body;
case1: values=arg0->f2C->f20->f4;mask=4;goto body;
case2: values=arg0->f2C->f24->f4;mask=8;
body:
SetTrackVec4_800582EC(&v->f10,SwapF32p_8004747C((f32*)values+3),SwapF32p_8004747C((f32*)values+5),SwapF32p_8004747C((f32*)values+7),SwapF32p_8004747C((f32*)values+9));
SetTrackVec4_800582EC(&v->f20,SwapF32p_8004747C((f32*)values+4),SwapF32p_8004747C((f32*)values+6),SwapF32p_8004747C((f32*)values+8),SwapF32p_8004747C((f32*)values+10));
fn_80059C58(arg0,&v->f20,&v->f10);
if(zero!=v->f20||zero!=v->f24||zero!=v->f28||zero!=v->f2C) arg0->f0|=mask;
else {v->f0=v->f10;v->f4=v->f14;v->f8=v->f18;v->fC=v->f1C;}
i++;v++;
dispatch:
if(i==0)goto case0; /* goto ladder: a switch compiles to a different compare sequence */
if(i==1)goto case1;
if(i==2)goto case2;
break;
}
done:
data=arg0->f2C;
arg0->f7C=SwapF32p_8004747C(data->f18->f4);
arg0->f80=SwapF32p_8004747C(data->f18->f4+1);
if(0.0f!=arg0->f80)arg0->f0|=0x10;
return arg0;
}
}
arg0->f0|=0x40000000;return arg0;
}

void *AbkAction600_dtor(AbkAction600 *arg0, s32 arg1) {
    void AbkDelete();
    M2C_UNK AbkAction_dtor(void *, s32);
    M2C_UNK fn_80058C48();
    M2C_UNK IzKeyCurve_dtor(void *, s32);

    if (arg0 != NULL) {
        arg0->f4 = AbkAction600_vtbl;
        fn_80058C48(arg0);
        IzKeyCurve_dtor(arg0->f34, -1);
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

void AbkAction600_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *AbkAction600_ctor(AbkAction600 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x184);
    if (ptr != NULL) {
        AbkAction600_ctor(ptr, arg0, arg1, arg2);
    }
}

s32 AbkAction600_GetType(void) {
    return 0x258;
}

void AbkAction600_CalcEnter(AbkAction600 *arg0,s32 arg1){
s32 IzHeap_Alloc(s32,s32,s32);f32 IzUtoF(u32);f32 IzItoF(s32);
M2C_UNK fn_80058C48(AbkAction600 *);void fn_80058EAC(AbkAction600 *,s32,s32);void fn_80059364(AbkAction600 *);
extern s32 lbl_8056FDA0;
u32 start,end,last;Obj803E6BB8_f70 *item;
    Obj803E6BB8_f6C *matrix;s32 groups;u32 i,a,b,total; s32 left;T_Obj803E6BB8_2C_f2C_f4 *data; f32 *values;
f32 step,pos,one,zero,progress;
if(arg0->f0&0x40000000)return;
if(!(arg0->f60=IzHeap_Alloc(lbl_8056FDA0,arg0->f64*0x58,0)))goto fail;
if(!(arg0->f68=IzHeap_Alloc(lbl_8056FDA0,arg0->f64*0x10,0)))goto fail;
if(!(arg0->f70=(Obj803E6BB8_f70 *)IzHeap_Alloc(lbl_8056FDA0,arg0->f74*0x4C,0)))goto fail;
if(!(arg0->f6C=(Obj803E6BB8_f6C *)IzHeap_Alloc(lbl_8056FDA0,arg0->f74*0x30,0)))goto fail;
{
T_Obj803E6BB8_2C_f2C *vT_Obj803E6BB8_2C_f2C = (T_Obj803E6BB8_2C_f2C *)arg0->f2C->f2C;
data=vT_Obj803E6BB8_2C_f2C->f4;
}
a=data->f0;b=data->f4;
start=ABDA_SWAP32(a);end=ABDA_SWAP32(b);
arg0->f178=IzUtoF(start);
arg0->f17C=IzUtoF(end);
last=arg0->f74-1-end;IzUtoF(last);
step=IzItoF(ABDA_SWAP32(arg0->f2C->fC));
pos=0.0f;left=0;
groups=(s32)arg0->f144-1;i=0;progress=pos;
arg0->f180=step;zero=pos;
item=arg0->f70;matrix=arg0->f6C;
one=1.0f;
for(;i<(total=arg0->f74);){
if(i==0)(item)->f30=(u32)arg0->f2C->f1C->f4;
else if(i==total-1)(item)->f30=(u32)arg0->f2C->f24->f4;
else item->f30=(u32)arg0->f2C->f20->f4;
if(i<start)(item)->f48=-1;
else if(i>=last)(item)->f48=1;
else item->f48=0;
if(!left){
if(!groups){step=arg0->f180/IzUtoF(arg0->f74-i-1);left=arg0->f74-i;}
else{step=arg0->f180/IzUtoF((u32)arg0->f148);groups--;left=arg0->f148;}
pos=0.0f;
}
if(!(arg0->f0&0x10))(item)->f34=arg0->f7C;
matrix->fC=zero;progress+=one;left--;i++;
matrix->f10=pos;item++;matrix->f24=one;matrix->f28=pos;pos+=step;matrix++;
}
values=arg0->f2C->f28->f4;
if(ReadSwapF32(values)<=0.0f)fn_80058EAC(arg0,arg1,1);else arg0->f0|=0x20;
if(ReadSwapF32(values+1)<=0.0f)fn_80059364(arg0);else arg0->f0|=0x40;
return;
fail:
fn_80058C48(arg0);arg0->f0|=0x40000000;
}

void AbkAction600_CalcUpdate(AbkAction600 *arg0, s32 arg1, f32 farg0) {
void fn_80058EAC(AbkAction600 *,s32,s32);
void fn_80059364(AbkAction600 *);
void fn_80059708(AbkAction600 *,s32);
M2C_UNK IzMtx_Inverse();

if (!(arg0->f0&0x40000000)) {
IzMtx_Inverse(arg0->f114);
if(arg0->f0&0x20) {
if(arg0->f170<=0.0f) {
fn_80058EAC(arg0,arg1,1);
arg0->f170=ReadSwapF32(arg0->f2C->f28->f4);
} else fn_80058EAC(arg0,arg1,0);
arg0->f170-=farg0;
} else fn_80058EAC(arg0,arg1,0);
if(arg0->f0&0x40) {
if(arg0->f174<=0.0f) {
fn_80059364(arg0);
arg0->f174=ReadSwapF32(arg0->f2C->f28->f4+1);
}
arg0->f174-=farg0;
}
if(!(arg0->f0&1)||0.0f!=farg0) {
arg0->f0|=1;
fn_80059708(arg0,arg1);
}
}
}

void AbkAction600_CalcExit(void) {
    M2C_UNK fn_80058C48();
    fn_80058C48();
}

M2C_UNK fn_80058C48(AbkAction600 *arg0);

M2C_UNK fn_80058C48(AbkAction600 *arg0) {
    M2C_UNK IzHeap_Free(s32, s32, s32);
    extern s32 lbl_8056FDA0;

    if (arg0->f6C != 0) {
        IzHeap_Free(lbl_8056FDA0, (s32)arg0->f6C, 0);
        arg0->f6C = 0;
    }
    if (arg0->f70 != 0) {
        IzHeap_Free(lbl_8056FDA0, (s32)arg0->f70, 0);
        arg0->f70 = 0;
    }
    if (arg0->f68 != 0) {
        IzHeap_Free(lbl_8056FDA0, arg0->f68, 0);
        arg0->f68 = 0;
    }
    if (arg0->f60 != 0) {
        IzHeap_Free(lbl_8056FDA0, arg0->f60, 0);
        arg0->f60 = 0;
    }
}

void AbkAction600_DrawUpdate(AbkAction600 *arg0) {
s32 HyObject_GetF50(void *);
M2C_UNK HyEnv_PushMatrix(void *);
M2C_UNK HyEnv_PopMatrix(void *);
s32 HyEnv_GetMatrix(void *);
M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);
M2C_UNK HyPrim_Begin(void);
M2C_UNK HyPrim_End(void);
M2C_UNK fn_8036E4CC(s32,s32);
M2C_UNK fn_8036E624(s32);
M2C_UNK HyPrim_SetTextureUnit(s32,u32);
M2C_UNK fn_8036E664(s32);
M2C_UNK fn_8036E6F8(s32,s32,s32);
extern T_lbl_805709A0 *gHyCurrentEnv;

T_fn_80058CF0_texture *texture;
u32 frame;
u32 frames;
s32 remaining;
Obj803E6BB8_vtx *vertices;
u32 i;
T_Obj803E6BB8_28 *data;
s32 count;
f32 zero;
if(!(arg0->f0&0x40000000)){
data=arg0->f28;
texture=NULL;frame=0;
if(data->f2C==8) {
texture=data->f34;frame=data->f38;
}else {
data=data->f20;
if(data){
texture=data->f44;
frame=HyObject_GetF50(data)>=0?HyObject_GetF50(arg0->f28->f20):0;
}
}
if(texture){
frames=texture->f3C;
if(arg0->f14C){
s32 matrix;
HyEnv_PushMatrix((void*)gHyCurrentEnv);
matrix=HyEnv_GetMatrix((void*)gHyCurrentEnv);
IzMtx_CopyTranslate(matrix,matrix,(s32)&arg0->f160);
}
HyPrim_Begin();
fn_8036E4CC(1,1);
fn_8036E624(1);
remaining=(s32)arg0->f74;
vertices=arg0->f6C_v;
zero=0.0f;
for(i=0;i<arg0->f144;i++){
HyPrim_SetTextureUnit((s32)texture,frame);
fn_8036E664((s32)arg0->f30);
if(i!=arg0->f144-1)count=arg0->f148*2+2;
else count=(remaining-1)*2+2;
vertices[0].s=zero;
vertices[1].s=zero;
vertices[count-2].s=arg0->f180;
vertices[count-1].s=arg0->f180;
fn_8036E6F8((s32)vertices,count,count);
remaining-=arg0->f148;
vertices+=arg0->f148<<1;
frame++;
if(frame>=frames)frame=0;
}
HyPrim_End();
if(arg0->f14C)HyEnv_PopMatrix((void*)gHyCurrentEnv);
}
}
}

void fn_80058EAC(AbkAction600 *arg0,s32 arg1,s32 arg2);

typedef struct T80058EAC_e {
    u8 p0[0x4];
    f32* f4;
} T80058EAC_e;
void fn_80058EAC(AbkAction600 *arg0,s32 arg1,s32 arg2) {
    volatile AbkAction600 *varg0 = arg0;
M2C_UNK HyObject_GetNodeWorldMatrix();void IzKeyCurve_SetKeys(void*,void*,u32);M2C_UNK IzKeyCurve_Eval(void*,void*,f32);
void fn_8037ED84(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
f32 IzFRand(f32);M2C_UNK IzMtx_GetTrans();M2C_UNK IzMtx_MultVec(f32*,void*,f32*);M2C_UNK IzVec_Add();

f32 matrix[12];Vec4_8003EB0C position,offset,sum,temp;
s32 tableOffset,vectorOffset,curveOffset;u32 i;f32 *data;f32 *point;void *handle;
f32 one=1.0f;
for(i=0,tableOffset=0,vectorOffset=0,curveOffset=0;i<varg0->f64;tableOffset+=4,vectorOffset+=16,curveOffset+=0x58,i++){ /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
point=(f32*)((u8*)arg0->f68+vectorOffset);
{
T_Obj803E6BB8_2C_f30 *vT_Obj803E6BB8_2C_f30 = (T_Obj803E6BB8_2C_f30 *)arg0->f2C->f30;
data=((T80058EAC_e *)M2C_FIELD(vT_Obj803E6BB8_2C_f30->f4,void**,tableOffset))->f4;
}
if(arg2){
SetVec4_80031B38((T_fn_80058EAC_point *)point,SwapF32Pair_8005F35C(data+3),SwapF32Pair_8005F35C(data+5),SwapF32Pair_8005F35C(data+7),one);
if(0.0f!=SwapF32Pair_8005F35C(data+4)||0.0f!=SwapF32Pair_8005F35C(data+6)||0.0f!=SwapF32Pair_8005F35C(data+8)){
SetVec4_80031B38((T_fn_80058EAC_point *)point,
SwapF32Pair_8005F35C(data+4)*(IzFRand(2.0f)-one)+point[0],
SwapF32Pair_8005F35C(data+6)*(IzFRand(2.0f)-one)+point[1],
SwapF32Pair_8005F35C(data+8)*(IzFRand(2.0f)-one)+point[2],one);
}}
switch((s32)SwapU32_80048E44(((u32*)data)[1])){
case -1:
{
Obj803E6BB8_f24 *vObj803E6BB8_f24 = (Obj803E6BB8_f24 *)arg0->f24;
handle=vObj803E6BB8_f24->f40;
}
if(handle){HyObject_GetNodeWorldMatrix(handle,matrix,arg1,SwapU32_80048E44(((u32*)data)[2]));IzMtx_MultVec((f32*)&position,matrix,point);IzMtx_MultVec((f32*)&position,arg0->f114,(f32*)&position);}
else CopyVec4_80014FB4(&position,(Vec4_8003EB0C*)point);
break;
case 0:CopyVec4_80014FB4(&position,(Vec4_8003EB0C*)point);break;
case 1:IzMtx_MultVec((f32*)&position,arg0->f114,point);break;
case 2:IzMtx_GetTrans(&offset,arg1);IzVec_Add(&temp,point,&offset);sum=temp;CopyVec4_80014FB4(&position,&sum);IzMtx_MultVec((f32*)&position,arg0->f114,(f32*)&position);break;
}
fn_8037ED84((u8*)arg0->f60+curveOffset,SwapF32p_8004747C(data),position.x,position.y,position.z,
SwapF32p_8004747C(data+9),SwapF32p_8004747C(data+10),SwapF32p_8004747C(data+11),SwapF32p_8004747C(data+12),SwapF32p_8004747C(data+13));
}
IzKeyCurve_SetKeys(arg0->f34,(void*)arg0->f60,arg0->f64);
{
f32 t;
f32 step;
struct { f32 v; } one2;
u8 *s;
u32 k;
one2.v=1.0f;
t=0.0f;step=one2.v/(arg0->f78-one2.v);s=(u8*)arg0->f70;
for(k=0;k<arg0->f74;k++,s+=0x4c){if(t>one2.v)t=one2.v;IzKeyCurve_Eval(arg0->f34,s,t);t+=step;}
}
if(arg0->f14C)IzKeyCurve_Eval(arg0->f34,&arg0->f150,0.5f);
}
typedef struct Obj803E6BB8_800582EC {
    u8 p0[0x84];
    Vec4_80048EF0 f84;
} Obj803E6BB8_800582EC;
void fn_80059364(AbkAction600 *arg0) {
f32 IzFRand(f32);
void fn_80059B48(AbkAction600 *, f32 *, const f32 *, const f32 *);

Vec4_80048EF0 d1, d2, pos;
f32 one, zero;
Obj803E6BB8_f70 *e;
u32 i;
if (arg0->f0 & 2) fn_80059B48(arg0,(&arg0->f84),arg0->f94,arg0->fA4);
if (arg0->f0 & 4) fn_80059B48(arg0,(&arg0->fB4),arg0->fC4,arg0->fD4);
if (arg0->f0 & 8) fn_80059B48(arg0,(&arg0->fE4),arg0->fF4,arg0->f104);
d1.x=(arg0->fB4-arg0->f84);
d1.y=(arg0->fB8-arg0->f88);
d1.z=(arg0->fBC-arg0->f8C);
d1.w=(arg0->fC0-arg0->f90);
d2.x=(arg0->fE4-arg0->fB4);
d2.y=(arg0->fE8-arg0->fB8);
d2.z=(arg0->fEC-arg0->fBC);
d2.w=(arg0->fF0-arg0->fC0);
d1.x/=arg0->f178; d1.y/=arg0->f178; d1.z/=arg0->f178; d1.w/=arg0->f178;
d2.x/=arg0->f17C; d2.y/=arg0->f17C; d2.z/=arg0->f17C; d2.w/=arg0->f17C;
{
Obj803E6BB8_800582EC *vObj803E6BB8_800582EC = (Obj803E6BB8_800582EC *)arg0;
pos=vObj803E6BB8_800582EC->f84;
}
e=arg0->f70;
one=1.0f;
zero=0.0f;
for(i=0;i<arg0->f74;i++,e++) {
if(arg0->f0&0x10) e->f34=arg0->f80*(IzFRand(2.0f)-one)+arg0->f7C;
if(SwapF32Pair_8005F35C((f32*)e->f30+0)!=zero ||
   SwapF32Pair_8005F35C((f32*)e->f30+1)!=zero ||
   SwapF32Pair_8005F35C((f32*)e->f30+2)!=zero) {
SetVec4_80031B38((T_fn_80058EAC_point *)(&e->f10), SwapF32Pair_8005F35C((f32*)e->f30+0)*(IzFRand(2.0f)-one), SwapF32Pair_8005F35C((f32*)e->f30+1)*(IzFRand(2.0f)-one), SwapF32Pair_8005F35C((f32*)e->f30+2)*(IzFRand(2.0f)-one), one);
} else {
e->f18=zero;
e->f14=zero;
e->f10=zero;
e->f1C=one;
}
CopyVec4_80014FB4((Vec4_8003EB0C *)(e->f38), (const Vec4_8003EB0C *)&pos);
if(e->f48!=0) {
if(e->f48<0) {
pos.x+=d1.x; pos.y+=d1.y; pos.z+=d1.z; pos.w+=d1.w;
} else {
pos.x+=d2.x; pos.y+=d2.y; pos.z+=d2.z; pos.w+=d2.w;
}
}
}
}

void fn_80059708(AbkAction600 *arg0, s32 arg1);

void fn_80059708(AbkAction600 *arg0, s32 arg1) {
 M2C_UNK IzMtx_MultVecRot();
 M2C_UNK IzMtx_MultVec(f32 *,void *,f32 *);
 M2C_UNK IzVec_Cross();
 M2C_UNK IzVec_Add();
 void IzVec_Normalize(s32,s32);
 extern T_lbl_805709A0 *gHyCurrentEnv;
 
 Vec4_8003EB0C view, direction, side, color;
 Vec4_8003EB0C sum, delta0, delta1;
 Vec4_8003EB0C tview, tsum, tdelta0, tdelta1;
 Obj803E6BB8_f70 *node;
 u8 *previous;
 Obj803E6BB8_f6C *out;
 u8 *camera;
 u32 i;
 Vec4_8003EB0C *position;
 camera=gHyCurrentEnv->f24;
 IzVec_Sub(&tview,camera+0xD0,camera+0xC0);
 view=tview;
 IzMtx_MultVecRot(&view,arg0->f114,&view);
 IzVec_Normalize((s32)&view,(s32)&view);
 if(arg0->f14C) {
  f32 scale;
  IzMtx_MultVec((&arg0->f160),arg0->f114,(f32 *)(camera+0xC0));
  arg0->f160-=arg0->f150;
  arg0->f164-=arg0->f154;
  arg0->f168-=arg0->f158;
  IzVec_Normalize((s32)(&arg0->f160),(s32)(&arg0->f160));
  scale=SwapF32p_8004747C(&arg0->f2C->f4);
  arg0->f160*=scale;arg0->f164*=scale;arg0->f168*=scale;
 }
 node=arg0->f70;
 previous=0;
 out=arg0->f6C;
 for(i=0;i<arg0->f74;i++,node++,out++) {
  position=(Vec4_8003EB0C *)(node->f20);
  IzVec_Add(&tsum,node,&node->f10);
  sum=tsum;
  CopyVec4_80014FB4(position,&sum);
  if(i==0) {
   IzVec_Sub(&tdelta0,&arg0->f70[1],position);
   delta0=tdelta0;
   CopyVec4_80014FB4(&direction,&delta0);
  } else {
   IzVec_Sub(&tdelta1,position,previous);
   delta1=tdelta1;
   CopyVec4_80014FB4(&direction,&delta1);
  }
  IzVec_Cross(&side,&view,&direction);
  IzVec_Normalize((s32)&side,(s32)&side);
  { f32 width=node->f34;
  side.x*=width;side.y*=width;side.z*=width; }
  if(arg0->f28->f58&2) {
   u32 raw=arg0->f2C->f14;
   fn_80022E7C(arg0,(f32 *)&color,ABDA_SWAP32(raw),(f32 *)(node->f38),(f32 *)arg0->f28);
   fn_8002359C(&color);
  } else {
   CopyVec4_80014FB4(&color,(Vec4_8003EB0C *)(node->f38));
  }
  previous=(u8 *)position;
 { u32 packed=PackColor8002B424(255.0f,&color.x);
 f32 z=position->z+side.z, x=position->x+side.x, y=position->y+side.y;
 out->f0=x;
 out->f4=y;
 out->f8=z;
 out->f14=packed;
 }
 { u32 packed=PackColor8002B424(255.0f,&color.x);
 f32 z=position->z-side.z, x=position->x-side.x, y=position->y-side.y;
 out->f18=x;
 out->f1C=y;
 out->f20=z;
 out->f2C=packed;
 }
 }
}
void fn_80059B48(AbkAction600 *arg0, f32 *out, const f32 *base, const f32 *spread);

void fn_80059B48(AbkAction600 *arg0, f32 *out, const f32 *base, const f32 *spread) {
f32 IzFRand(f32);

Vec4_80048EF0 offset;
f32 x,y,z,w; f32 ox,oy,oz,ow;
w=spread[3]*(IzFRand(2.0f)-1.0f);
z=spread[2]*(IzFRand(2.0f)-1.0f);
y=spread[1]*(IzFRand(2.0f)-1.0f);
x=spread[0]*(IzFRand(2.0f)-1.0f);
offset.x=x; offset.y=y; offset.w=w; offset.z=z;
ow=base[3]+offset.w;
oz=base[2]+offset.z;
oy=base[1]+offset.y;
ox=base[0]+offset.x;
out[3]=ow; out[1]=oy; out[0]=ox; out[2]=oz;
}
void fn_80059C58(AbkAction600 *arg0, f32 *a, f32 *b);

void fn_80059C58(AbkAction600 *arg0, f32 *a, f32 *b) {
    
    if (a[0] > b[0]) a[0] = b[0];
    if (a[0] + b[0] > 1.0f) a[0] = 1.0f - b[0];
    if (a[1] > b[1]) a[1] = b[1];
    if (a[1] + b[1] > 1.0f) a[1] = 1.0f - b[1];
    if (a[2] > b[2]) a[2] = b[2];
    if (a[2] + b[2] > 1.0f) a[2] = 1.0f - b[2];
    if (a[3] > b[3]) a[3] = b[3];
    if (a[3] + b[3] > 1.0f) a[3] = 1.0f - b[3];
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6BB8-0x803E6BF8 */

void *AbkAction600_vtbl[16] = {
    0, 0, &AbkAction600_dtor, &AbkAction600_CalcEnter,
    &AbkAction600_CalcUpdate, &AbkAction600_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction600_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

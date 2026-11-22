/* Functions from 0x800582EC to 0x80059D2C, a part of text_80057188.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_Obj803E6BB8_2C_f2C T_Obj803E6BB8_2C_f2C;
typedef struct T_Obj803E6BB8_2C_f30 T_Obj803E6BB8_2C_f30;
typedef struct Obj803E6BB8_f24 Obj803E6BB8_f24;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj803E6BB8_f70 Obj803E6BB8_f70;
typedef struct Obj803E6BB8_f6C Obj803E6BB8_f6C;
typedef struct T_Obj803E6BB8_2C_f2C_f4 T_Obj803E6BB8_2C_f2C_f4;
typedef struct T_fn_800582EC_v T_fn_800582EC_v;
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
#define Obj803E6BB8_f70_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    u8 p20[0x10]; \
    void *f30; \
    f32 f34; \
    u8 p38[0x10]; \
    s32 f48;
struct Obj803E6BB8_f70 { Obj803E6BB8_f70_MEMBERS };
#define Obj803E6BB8_f6C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    u32 f2C;
struct Obj803E6BB8_f6C { Obj803E6BB8_f6C_MEMBERS };
#define T_Obj803E6BB8_2C_f2C_f4_MEMBERS \
    u32 f0; \
    u32 f4;
struct T_Obj803E6BB8_2C_f2C_f4 { T_Obj803E6BB8_2C_f2C_f4_MEMBERS };
#define T_fn_800582EC_v_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C;
struct T_fn_800582EC_v { T_fn_800582EC_v_MEMBERS };
#define T_fn_80058CF0_texture_MEMBERS \
    u8 p0[0x3C]; \
    u32 f3C;
struct T_fn_80058CF0_texture { T_fn_80058CF0_texture_MEMBERS };
#define T_fn_80058EAC_point_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_fn_80058EAC_point { T_fn_80058EAC_point_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6BB8_f70_2 Obj803E6BB8_f70_2;
#define Obj803E6BB8_f70_2_MEMBERS \
    u8 p0[0x30]; \
    u32 f30;
struct Obj803E6BB8_f70_2 { Obj803E6BB8_f70_2_MEMBERS };

extern void *lbl_803E6BB8[16];

void fn_803A1100(s32,s32);

    M2C_UNK fn_8039E5C8();
M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);

M2C_UNK fn_803A1240(void*,void*,void*);

M2C_UNK fn_8039E338(s32,s32,s32);

static inline u32 PackColor8002B424(f32 scale, const f32 *c) {
    u32 rg=(u8)(s32)(scale*c[0]);
    rg=(rg&~0xFF00)|(((s32)(scale*c[1])<<8)&0xFF00);
    return rg|(((s32)(scale*c[3])<<24)|(((s32)(scale*c[2])<<16)&0xFF0000));
}

M2C_UNK fn_8037EAF8(void*,void*,f32);

f32 fn_80381588(u32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

static inline void CopyVec4_80014FB4(Vec4_8003EB0C *dst, const Vec4_8003EB0C *src) {
 dst->x=src->x;dst->y=src->y;dst->z=src->z;dst->w=src->w;
}

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

M2C_UNK fn_8037D388(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 fn_80022978();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_fn_80058EAC_point *)p)->f0 = x;
    ((T_fn_80058EAC_point *)p)->f4 = y;
    ((Obj803E6BB8 *)p)->f8 = z;
    ((Obj803E6BB8 *)p)->fC = w;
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
f32 fn_8039E128(f32);

static inline void SetTrackVec4_800582EC(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[3] = w; dst[0] = x; dst[1] = y; dst[2] = z;
}

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

s32 fn_8037D2CC(s32, s32, s32);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

void fn_800233D8(void);

void fn_8002359C(void *arg0);

void *fn_800582EC(Obj803E6BB8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
void fn_8037E2BC(void*); f32 fn_80381588(u32); void fn_80059C58(void*,f32*,f32*);

u8 *v;
u32 i,mask;
u32 count,groups,divisor,quotient;
void *data,*values;
f32 zero, value;
fn_80022978(arg0);arg0->f4=lbl_803E6BB8;fn_8037E2BC((u8*)arg0+0x34);
arg0->f14|=0x40;arg0->f60=0;
arg0->f68=arg0->f6C=arg0->f70=0;
count=SwapU32_80048E44(arg0->f2C->f0)+1;
arg0->f74=count;
if(count>=2) {
arg0->f78=fn_80381588(count);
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
zero=0.0f;v=(u8*)arg0+0x84;i=0;
goto dispatch;
for(;;) {
case0:
values=arg0->f2C->f1C->f4;mask=2;goto body;
case1: values=arg0->f2C->f20->f4;mask=4;goto body;
case2: values=arg0->f2C->f24->f4;mask=8;
body:
SetTrackVec4_800582EC((f32*)(v+0x10),SwapF32p_8004747C((f32*)values+3),SwapF32p_8004747C((f32*)values+5),SwapF32p_8004747C((f32*)values+7),SwapF32p_8004747C((f32*)values+9));
SetTrackVec4_800582EC((f32*)(v+0x20),SwapF32p_8004747C((f32*)values+4),SwapF32p_8004747C((f32*)values+6),SwapF32p_8004747C((f32*)values+8),SwapF32p_8004747C((f32*)values+10));
fn_80059C58(arg0,(f32*)(v+0x20),(f32*)(v+0x10));
if(zero!=((T_fn_800582EC_v *)v)->f20||zero!=((T_fn_800582EC_v *)v)->f24||zero!=((T_fn_800582EC_v *)v)->f28||zero!=((T_fn_800582EC_v *)v)->f2C) arg0->f0|=mask;
else {((T_fn_800582EC_v *)v)->f0=((T_fn_800582EC_v *)v)->f10;((T_fn_800582EC_v *)v)->f4=((T_fn_800582EC_v *)v)->f14;((T_fn_800582EC_v *)v)->f8=((T_fn_800582EC_v *)v)->f18;((T_fn_800582EC_v *)v)->fC=((T_fn_800582EC_v *)v)->f1C;}
i++;v+=0x30;
dispatch:
if(i==0)goto case0; /* goto ladder: a switch compiles to a different compare sequence */
if(i==1)goto case1;
if(i==2)goto case2;
break;
}
done:
data=arg0->f2C;
arg0->f7C=SwapF32p_8004747C(((T_Obj803E6BB8_2C *)data)->f18->f4);
arg0->f80=SwapF32p_8004747C(((T_Obj803E6BB8_2C *)data)->f18->f4+1);
if(0.0f!=arg0->f80)arg0->f0|=0x10;
return arg0;
}
}
arg0->f0|=0x40000000;return arg0;
}

void *fn_80058688(Obj803E6BB8 *arg0, s32 arg1) {
    void fn_8001BB1C();
    M2C_UNK fn_80022A28(void *, s32);
    M2C_UNK fn_80058C48();
    M2C_UNK fn_8037E394(void *, s32);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E6BB8;
        fn_80058C48(arg0);
        fn_8037E394((u8 *) arg0 + 0x34, -1);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80058700(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_800582EC(Obj803E6BB8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x184);
    if (ptr != NULL) {
        fn_800582EC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80058760(void) {
    return 0x258;
}

void fn_80058768(Obj803E6BB8 *arg0,s32 arg1){
s32 fn_8037D2CC(s32,s32,s32);f32 fn_80381588(u32);f32 fn_80381560(s32);
M2C_UNK fn_80058C48(Obj803E6BB8 *);void fn_80058EAC(Obj803E6BB8 *,s32,s32);void fn_80059364(Obj803E6BB8 *);
extern s32 lbl_8056FDA0;
u32 start,end,last;u8 *item,*matrix;s32 groups;u32 i,a,b,total; s32 left;T_Obj803E6BB8_2C_f2C_f4 *data; f32 *values;
f32 step,pos,one,zero,progress;
if(arg0->f0&0x40000000)return;
if(!(arg0->f60=fn_8037D2CC(lbl_8056FDA0,arg0->f64*0x58,0)))goto fail;
if(!(arg0->f68=fn_8037D2CC(lbl_8056FDA0,arg0->f64*0x10,0)))goto fail;
if(!(arg0->f70=fn_8037D2CC(lbl_8056FDA0,arg0->f74*0x4C,0)))goto fail;
if(!(arg0->f6C=fn_8037D2CC(lbl_8056FDA0,arg0->f74*0x30,0)))goto fail;
data=((T_Obj803E6BB8_2C_f2C *)arg0->f2C->f2C)->f4;
a=data->f0;b=data->f4;
start=ABDA_SWAP32(a);end=ABDA_SWAP32(b);
arg0->f178=fn_80381588(start);
arg0->f17C=fn_80381588(end);
last=arg0->f74-1-end;fn_80381588(last);
step=fn_80381560(ABDA_SWAP32(arg0->f2C->fC));
pos=0.0f;left=0;
groups=(s32)arg0->f144-1;i=0;progress=pos;
arg0->f180=step;zero=pos;
item=(u8*)arg0->f70;matrix=(u8*)arg0->f6C;
one=1.0f;
for(;i<(total=arg0->f74);){
if(i==0)((Obj803E6BB8_f70_2 *)item)->f30=(u32)arg0->f2C->f1C->f4;
else if(i==total-1)((Obj803E6BB8_f70_2 *)item)->f30=(u32)arg0->f2C->f24->f4;
else ((Obj803E6BB8_f70_2 *)item)->f30=(u32)arg0->f2C->f20->f4;
if(i<start)((Obj803E6BB8_f70 *)item)->f48=-1;
else if(i>=last)((Obj803E6BB8_f70 *)item)->f48=1;
else ((Obj803E6BB8_f70 *)item)->f48=0;
if(!left){
if(!groups){step=arg0->f180/fn_80381588(arg0->f74-i-1);left=arg0->f74-i;}
else{step=arg0->f180/fn_80381588((u32)arg0->f148);groups--;left=arg0->f148;}
pos=0.0f;
}
if(!(arg0->f0&0x10))((Obj803E6BB8_f70 *)item)->f34=arg0->f7C;
((Obj803E6BB8_f6C *)matrix)->fC=zero;progress+=one;left--;i++;
((Obj803E6BB8_f6C *)matrix)->f10=pos;item+=0x4C;((Obj803E6BB8_f6C *)matrix)->f24=one;((Obj803E6BB8_f6C *)matrix)->f28=pos;pos+=step;matrix+=0x30;
}
values=arg0->f2C->f28->f4;
if(ReadSwapF32(values)<=0.0f)fn_80058EAC(arg0,arg1,1);else arg0->f0|=0x20;
if(ReadSwapF32(values+1)<=0.0f)fn_80059364(arg0);else arg0->f0|=0x40;
return;
fail:
fn_80058C48(arg0);arg0->f0|=0x40000000;
}

void fn_80058AD0(Obj803E6BB8 *arg0, s32 arg1, f32 farg0) {
void fn_80058EAC(Obj803E6BB8 *,s32,s32);
void fn_80059364(Obj803E6BB8 *);
void fn_80059708(Obj803E6BB8 *,s32);
M2C_UNK fn_8039E414();

if (!(arg0->f0&0x40000000)) {
fn_8039E414((u8*)arg0+0x114);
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

void fn_80058C44(void) {
    M2C_UNK fn_80058C48();
    fn_80058C48();
}

M2C_UNK fn_80058C48(Obj803E6BB8 *arg0);

M2C_UNK fn_80058C48(Obj803E6BB8 *arg0) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FDA0;

    if (arg0->f6C != 0) {
        fn_8037D388(lbl_8056FDA0, arg0->f6C, 0);
        arg0->f6C = 0;
    }
    if (arg0->f70 != 0) {
        fn_8037D388(lbl_8056FDA0, arg0->f70, 0);
        arg0->f70 = 0;
    }
    if (arg0->f68 != 0) {
        fn_8037D388(lbl_8056FDA0, arg0->f68, 0);
        arg0->f68 = 0;
    }
    if (arg0->f60 != 0) {
        fn_8037D388(lbl_8056FDA0, arg0->f60, 0);
        arg0->f60 = 0;
    }
}

void fn_80058CF0(Obj803E6BB8 *arg0) {
s32 fn_8036B8D8(void *);
M2C_UNK fn_80362950(void *);
M2C_UNK fn_80362968(void *);
s32 fn_80362980(void *);
M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_8036E2B0(void);
M2C_UNK fn_8036E3A4(void);
M2C_UNK fn_8036E4CC(s32,s32);
M2C_UNK fn_8036E624(s32);
M2C_UNK fn_8036E4D0(s32,u32);
M2C_UNK fn_8036E664(s32);
M2C_UNK fn_8036E6F8(s32,s32,s32);
extern s32 lbl_805709A0;

void *texture;
u32 frame;
u32 frames;
s32 remaining;
u8 *vertices;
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
frame=fn_8036B8D8(data)>=0?fn_8036B8D8(arg0->f28->f20):0;
}
}
if(texture){
frames=((T_fn_80058CF0_texture *)texture)->f3C;
if(arg0->f14C){
s32 matrix;
fn_80362950((void*)lbl_805709A0);
matrix=fn_80362980((void*)lbl_805709A0);
fn_8039E338(matrix,matrix,(s32)arg0+0x160);
}
fn_8036E2B0();
fn_8036E4CC(1,1);
fn_8036E624(1);
remaining=(s32)arg0->f74;
vertices=(u8*)arg0->f6C;
zero=0.0f;
for(i=0;i<arg0->f144;i++){
fn_8036E4D0((s32)texture,frame);
fn_8036E664((s32)arg0->f30);
if(i!=arg0->f144-1)count=arg0->f148*2+2;
else count=(remaining-1)*2+2;
((Obj803E6BB8_f6C *)vertices)->f10=zero;
((Obj803E6BB8_f6C *)vertices)->f28=zero;
M2C_FIELD(vertices+count*0x18,f32*,-0x20)=arg0->f180;
M2C_FIELD(vertices+count*0x18,f32*,-8)=arg0->f180;
fn_8036E6F8((s32)vertices,count,count);
remaining-=arg0->f148;
vertices+=(arg0->f148<<1)*0x18;
frame++;
if(frame>=frames)frame=0;
}
fn_8036E3A4();
if(arg0->f14C)fn_80362968((void*)lbl_805709A0);
}
}
}

void fn_80058EAC(Obj803E6BB8 *arg0,s32 arg1,s32 arg2);

typedef struct T80058EAC_e {
    u8 p0[0x4];
    f32* f4;
} T80058EAC_e;
void fn_80058EAC(Obj803E6BB8 *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_8036B194();void fn_8037E458(void*,void*,u32);M2C_UNK fn_8037EAF8(void*,void*,f32);
void fn_8037ED84(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
f32 fn_8039E128(f32);M2C_UNK fn_8039E528();M2C_UNK fn_8039E5C8(f32*,void*,f32*);M2C_UNK fn_803A11D0();

f32 matrix[12];Vec4_8003EB0C position,offset,sum,temp;
s32 tableOffset,vectorOffset,curveOffset;u32 i;f32 *data;f32 *point;void *handle;
f32 one=1.0f;
for(i=0,tableOffset=0,vectorOffset=0,curveOffset=0;i<((volatile Obj803E6BB8 *)arg0)->f64;tableOffset+=4,vectorOffset+=16,curveOffset+=0x58,i++){ /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
point=(f32*)((u8*)arg0->f68+vectorOffset);
data=((T80058EAC_e *)M2C_FIELD(((T_Obj803E6BB8_2C_f30 *)((void*)arg0->f2C->f30))->f4,void**,tableOffset))->f4;
if(arg2){
SetVec4_80031B38(point,SwapF32Pair_8005F35C(data+3),SwapF32Pair_8005F35C(data+5),SwapF32Pair_8005F35C(data+7),one);
if(0.0f!=SwapF32Pair_8005F35C(data+4)||0.0f!=SwapF32Pair_8005F35C(data+6)||0.0f!=SwapF32Pair_8005F35C(data+8)){
SetVec4_80031B38(point,
SwapF32Pair_8005F35C(data+4)*(fn_8039E128(2.0f)-one)+point[0],
SwapF32Pair_8005F35C(data+6)*(fn_8039E128(2.0f)-one)+point[1],
SwapF32Pair_8005F35C(data+8)*(fn_8039E128(2.0f)-one)+point[2],one);
}}
switch((s32)SwapU32_80048E44(((u32*)data)[1])){
case -1:
handle=((Obj803E6BB8_f24 *)arg0->f24)->f40;
if(handle){fn_8036B194(handle,matrix,arg1,SwapU32_80048E44(((u32*)data)[2]));fn_8039E5C8((f32*)&position,matrix,point);fn_8039E5C8((f32*)&position,(void*)((s32)arg0+0x114),(f32*)&position);}
else CopyVec4_80014FB4(&position,(Vec4_8003EB0C*)point);
break;
case 0:CopyVec4_80014FB4(&position,(Vec4_8003EB0C*)point);break;
case 1:fn_8039E5C8((f32*)&position,(void*)((u32)arg0+0x114),point);break;
case 2:fn_8039E528(&offset,arg1);fn_803A11D0(&temp,point,&offset);sum=temp;CopyVec4_80014FB4(&position,&sum);fn_8039E5C8((f32*)&position,(u8*)arg0+0x114,(f32*)&position);break;
}
fn_8037ED84((u8*)arg0->f60+curveOffset,SwapF32p_8004747C(data),position.x,position.y,position.z,
SwapF32p_8004747C(data+9),SwapF32p_8004747C(data+10),SwapF32p_8004747C(data+11),SwapF32p_8004747C(data+12),SwapF32p_8004747C(data+13));
}
fn_8037E458((u8*)arg0+0x34,(void*)arg0->f60,arg0->f64);
{
f32 t;
f32 step;
struct { f32 v; } one2;
u8 *s;
u32 k;
one2.v=1.0f;
t=0.0f;step=one2.v/(arg0->f78-one2.v);s=(u8*)arg0->f70;
for(k=0;k<arg0->f74;k++,s+=0x4c){if(t>one2.v)t=one2.v;fn_8037EAF8((u8*)arg0+0x34,s,t);t+=step;}
}
if(arg0->f14C)fn_8037EAF8((u8*)arg0+0x34,(u8*)arg0+0x150,0.5f);
}
typedef struct Obj803E6BB8_800582EC {
    u8 p0[0x84];
    Vec4_80048EF0 f84;
} Obj803E6BB8_800582EC;
void fn_80059364(Obj803E6BB8 *arg0) {
f32 fn_8039E128(f32);
void fn_80059B48(void *, f32 *, const f32 *, const f32 *);

Vec4_80048EF0 d1, d2, pos;
f32 one, zero;
u8 *e;
u32 i;
if (arg0->f0 & 2) fn_80059B48(arg0,(f32*)((u8*)arg0+0x84),(f32*)((u8*)arg0+0x94),(f32*)((u8*)arg0+0xA4));
if (arg0->f0 & 4) fn_80059B48(arg0,(f32*)((u8*)arg0+0xB4),(f32*)((u8*)arg0+0xC4),(f32*)((u8*)arg0+0xD4));
if (arg0->f0 & 8) fn_80059B48(arg0,(f32*)((u8*)arg0+0xE4),(f32*)((u8*)arg0+0xF4),(f32*)((u8*)arg0+0x104));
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
pos=((Obj803E6BB8_800582EC *)arg0)->f84;
e=(u8*)arg0->f70;
one=1.0f;
zero=0.0f;
for(i=0;i<arg0->f74;i++,e+=0x4C) {
if(arg0->f0&0x10) ((Obj803E6BB8_f70 *)e)->f34=arg0->f80*(fn_8039E128(2.0f)-one)+arg0->f7C;
if(SwapF32Pair_8005F35C((f32*)((Obj803E6BB8_f70 *)e)->f30+0)!=zero ||
   SwapF32Pair_8005F35C((f32*)((Obj803E6BB8_f70 *)e)->f30+1)!=zero ||
   SwapF32Pair_8005F35C((f32*)((Obj803E6BB8_f70 *)e)->f30+2)!=zero) {
SetVec4_80031B38(e+0x10, SwapF32Pair_8005F35C((f32*)((Obj803E6BB8_f70 *)e)->f30+0)*(fn_8039E128(2.0f)-one), SwapF32Pair_8005F35C((f32*)((Obj803E6BB8_f70 *)e)->f30+1)*(fn_8039E128(2.0f)-one), SwapF32Pair_8005F35C((f32*)((Obj803E6BB8_f70 *)e)->f30+2)*(fn_8039E128(2.0f)-one), one);
} else {
((Obj803E6BB8_f70 *)e)->f18=zero;
((Obj803E6BB8_f70 *)e)->f14=zero;
((Obj803E6BB8_f70 *)e)->f10=zero;
((Obj803E6BB8_f70 *)e)->f1C=one;
}
CopyVec4_80014FB4((Vec4_8003EB0C *)(e+0x38), (const Vec4_8003EB0C *)&pos);
if(((Obj803E6BB8_f70 *)e)->f48!=0) {
if(((Obj803E6BB8_f70 *)e)->f48<0) {
pos.x+=d1.x; pos.y+=d1.y; pos.z+=d1.z; pos.w+=d1.w;
} else {
pos.x+=d2.x; pos.y+=d2.y; pos.z+=d2.z; pos.w+=d2.w;
}
}
}
}

void fn_80059708(Obj803E6BB8 *arg0, s32 arg1);

void fn_80059708(Obj803E6BB8 *arg0, s32 arg1) {
 M2C_UNK fn_8039E750();
 M2C_UNK fn_8039E5C8(f32 *,void *,f32 *);
 M2C_UNK fn_803A1018();
 M2C_UNK fn_803A11D0();
 void fn_803A1100(s32,s32);
 extern s32 lbl_805709A0;
 
 Vec4_8003EB0C view, direction, side, color;
 Vec4_8003EB0C sum, delta0, delta1;
 Vec4_8003EB0C tview, tsum, tdelta0, tdelta1;
 u8 *node, *previous, *out, *camera;
 u32 i;
 Vec4_8003EB0C *position;
 camera=((T_lbl_805709A0 *)lbl_805709A0)->f24;
 fn_803A1240(&tview,camera+0xD0,camera+0xC0);
 view=tview;
 fn_8039E750(&view,(u8 *)arg0+0x114,&view);
 fn_803A1100((s32)&view,(s32)&view);
 if(arg0->f14C) {
  f32 scale;
  fn_8039E5C8((f32 *)((u8 *)arg0+0x160),(u8 *)arg0+0x114,(f32 *)(camera+0xC0));
  arg0->f160-=arg0->f150;
  arg0->f164-=arg0->f154;
  arg0->f168-=arg0->f158;
  fn_803A1100((s32)((u8 *)arg0+0x160),(s32)((u8 *)arg0+0x160));
  scale=SwapF32p_8004747C(&arg0->f2C->f4);
  arg0->f160*=scale;arg0->f164*=scale;arg0->f168*=scale;
 }
 node=(u8 *)arg0->f70;
 previous=0;
 out=(u8 *)arg0->f6C;
 for(i=0;i<arg0->f74;i++,node+=0x4C,out+=0x30) {
  position=(Vec4_8003EB0C *)(node+0x20);
  fn_803A11D0(&tsum,node,node+0x10);
  sum=tsum;
  CopyVec4_80014FB4(position,&sum);
  if(i==0) {
   fn_803A1240(&tdelta0,(u8 *)arg0->f70+0x4C,position);
   delta0=tdelta0;
   CopyVec4_80014FB4(&direction,&delta0);
  } else {
   fn_803A1240(&tdelta1,position,previous);
   delta1=tdelta1;
   CopyVec4_80014FB4(&direction,&delta1);
  }
  fn_803A1018(&side,&view,&direction);
  fn_803A1100((s32)&side,(s32)&side);
  { f32 width=((Obj803E6BB8_f70 *)node)->f34;
  side.x*=width;side.y*=width;side.z*=width; }
  if(arg0->f28->f58&2) {
   u32 raw=arg0->f2C->f14;
   fn_80022E7C(arg0,(f32 *)&color,ABDA_SWAP32(raw),(f32 *)(node+0x38),(f32 *)arg0->f28);
   fn_8002359C(&color);
  } else {
   CopyVec4_80014FB4(&color,(Vec4_8003EB0C *)(node+0x38));
  }
  previous=(u8 *)position;
 { u32 packed=PackColor8002B424(255.0f,&color.x);
 f32 z=position->z+side.z, x=position->x+side.x, y=position->y+side.y;
 ((Obj803E6BB8_f6C *)out)->f0=x;
 ((Obj803E6BB8_f6C *)out)->f4=y;
 ((Obj803E6BB8_f6C *)out)->f8=z;
 ((Obj803E6BB8_f6C *)out)->f14=packed;
 }
 { u32 packed=PackColor8002B424(255.0f,&color.x);
 f32 z=position->z-side.z, x=position->x-side.x, y=position->y-side.y;
 ((Obj803E6BB8_f6C *)out)->f18=x;
 ((Obj803E6BB8_f6C *)out)->f1C=y;
 ((Obj803E6BB8_f6C *)out)->f20=z;
 ((Obj803E6BB8_f6C *)out)->f2C=packed;
 }
 }
}
void fn_80059B48(void *arg0, f32 *out, const f32 *base, const f32 *spread);

void fn_80059B48(void *arg0, f32 *out, const f32 *base, const f32 *spread) {
f32 fn_8039E128(f32);

Vec4_80048EF0 offset;
f32 x,y,z,w; f32 ox,oy,oz,ow;
w=spread[3]*(fn_8039E128(2.0f)-1.0f);
z=spread[2]*(fn_8039E128(2.0f)-1.0f);
y=spread[1]*(fn_8039E128(2.0f)-1.0f);
x=spread[0]*(fn_8039E128(2.0f)-1.0f);
offset.x=x; offset.y=y; offset.w=w; offset.z=z;
ow=base[3]+offset.w;
oz=base[2]+offset.z;
oy=base[1]+offset.y;
ox=base[0]+offset.x;
out[3]=ow; out[1]=oy; out[0]=ox; out[2]=oz;
}
void fn_80059C58(void *arg0, f32 *a, f32 *b);

void fn_80059C58(void *arg0, f32 *a, f32 *b) {
    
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

void *lbl_803E6BB8[16] = {
    0, 0, &fn_80058688, &fn_80058768,
    &fn_80058AD0, &fn_80058C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80058CF0, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

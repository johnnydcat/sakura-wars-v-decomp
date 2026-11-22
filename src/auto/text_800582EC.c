/* Functions from 0x800582EC to 0x80059D2C, a part of text_80057188.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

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

#include "stdarg.h"

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

static inline void CopyVec4_80014FB4(Vec4_8003EB0C *dst, const Vec4_8003EB0C *src) {
 dst->x=src->x;dst->y=src->y;dst->z=src->z;dst->w=src->w;
}

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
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

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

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

/* Constructor uses the offset loop form. */

/* Re

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

void *fn_800582EC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
void fn_8037E2BC(void*); f32 fn_80381588(u32); void fn_80059C58(void*,f32*,f32*);

u8 *v;
u32 i,mask;
u32 count,groups,divisor,quotient;
void *data,*values;
f32 zero, value;
fn_80022978(arg0);M2C_FIELD(arg0,void**,4)=lbl_803E6BB8;fn_8037E2BC((u8*)arg0+0x34);
M2C_FIELD(arg0,u32*,0x14)|=0x40;M2C_FIELD(arg0,s32*,0x60)=0;
M2C_FIELD(arg0,s32*,0x68)=M2C_FIELD(arg0,s32*,0x6c)=M2C_FIELD(arg0,s32*,0x70)=0;
count=SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),u32*,0))+1;
M2C_FIELD(arg0,u32*,0x74)=count;
if(count>=2) {
M2C_FIELD(arg0,f32*,0x78)=fn_80381588(count);
groups=SwapU32_80048E44(*M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),u32**,0x30));M2C_FIELD(arg0,u32*,0x64)=groups;
if(groups>=2) {
M2C_FIELD(arg0,f32*,0x170)=0.0f;M2C_FIELD(arg0,f32*,0x174)=0.0f;
M2C_FIELD(arg0,u32*,0x30)=SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),u32*,0x10));
divisor=SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),u32*,8));M2C_FIELD(arg0,u32*,0x144)=divisor;
count=M2C_FIELD(arg0,u32*,0x74);quotient=(M2C_FIELD(arg0,u32*,0x74)-1)/M2C_FIELD(arg0,u32*,0x144);
M2C_FIELD(arg0,u32*,0x148)=quotient;
value=SwapF32Pair_8005F35C((f32*)M2C_FIELD(arg0,void**,0x2c)+1);
M2C_FIELD(arg0,s32*,0x14c)=0.0f!=value;
if(quotient==0) {M2C_FIELD(arg0,u32*,0x144)=M2C_FIELD(arg0,u32*,0x74);M2C_FIELD(arg0,u32*,0x148)=1;}
zero=0.0f;v=(u8*)arg0+0x84;i=0;
goto dispatch;
for(;;) {
case0:
values=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),void**,0x1c),void**,4);mask=2;goto body;
case1: values=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),void**,0x20),void**,4);mask=4;goto body;
case2: values=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),void**,0x24),void**,4);mask=8;
body:
SetTrackVec4_800582EC((f32*)(v+0x10),SwapF32p_8004747C((f32*)values+3),SwapF32p_8004747C((f32*)values+5),SwapF32p_8004747C((f32*)values+7),SwapF32p_8004747C((f32*)values+9));
SetTrackVec4_800582EC((f32*)(v+0x20),SwapF32p_8004747C((f32*)values+4),SwapF32p_8004747C((f32*)values+6),SwapF32p_8004747C((f32*)values+8),SwapF32p_8004747C((f32*)values+10));
fn_80059C58(arg0,(f32*)(v+0x20),(f32*)(v+0x10));
if(zero!=M2C_FIELD(v,f32*,0x20)||zero!=M2C_FIELD(v,f32*,0x24)||zero!=M2C_FIELD(v,f32*,0x28)||zero!=M2C_FIELD(v,f32*,0x2c)) M2C_FIELD(arg0,u32*,0)|=mask;
else {M2C_FIELD(v,f32*,0)=M2C_FIELD(v,f32*,0x10);M2C_FIELD(v,f32*,4)=M2C_FIELD(v,f32*,0x14);M2C_FIELD(v,f32*,8)=M2C_FIELD(v,f32*,0x18);M2C_FIELD(v,f32*,12)=M2C_FIELD(v,f32*,0x1c);}
i++;v+=0x30;
dispatch:
if(i==0)goto case0;
if(i==1)goto case1;
if(i==2)goto case2;
break;
}
done:
data=M2C_FIELD(arg0,void**,0x2c);
M2C_FIELD(arg0,f32*,0x7c)=SwapF32p_8004747C(M2C_FIELD(M2C_FIELD(data,void**,0x18),f32**,4));
M2C_FIELD(arg0,f32*,0x80)=SwapF32p_8004747C(M2C_FIELD(M2C_FIELD(data,void**,0x18),f32**,4)+1);
if(0.0f!=M2C_FIELD(arg0,f32*,0x80))M2C_FIELD(arg0,u32*,0)|=0x10;
return arg0;
}
}
M2C_FIELD(arg0,u32*,0)|=0x40000000;return arg0;
}

void *fn_80058688(void *arg0, s32 arg1) {
    void fn_8001BB1C();
    M2C_UNK fn_80022A28(void *, s32);
    M2C_UNK fn_80058C48();
    M2C_UNK fn_8037E394(void *, s32);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E6BB8;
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
    void *fn_800582EC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x184);
    if (ptr != NULL) {
        fn_800582EC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80058760(void) {
    return 0x258;
}

void fn_80058768(void *arg0,s32 arg1){
s32 fn_8037D2CC(s32,s32,s32);f32 fn_80381588(u32);f32 fn_80381560(s32);
M2C_UNK fn_80058C48(void*);void fn_80058EAC(void*,s32,s32);void fn_80059364(void*);
extern s32 lbl_8056FDA0;
u32 start,end,last;u8 *item,*matrix;s32 groups;u32 i,a,b,total; s32 left;void *data; f32 *values;
f32 step,pos,one,zero,progress;
if(M2C_FIELD(arg0,u32*,0)&0x40000000)return;
if(!(M2C_FIELD(arg0,s32*,0x60)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,u32*,0x64)*0x58,0)))goto fail;
if(!(M2C_FIELD(arg0,s32*,0x68)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,u32*,0x64)*0x10,0)))goto fail;
if(!(M2C_FIELD(arg0,s32*,0x70)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,u32*,0x74)*0x4C,0)))goto fail;
if(!(M2C_FIELD(arg0,s32*,0x6C)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,u32*,0x74)*0x30,0)))goto fail;
data=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x2C),void**,4);
a=M2C_FIELD(data,u32*,0);b=M2C_FIELD(data,u32*,4);
start=ABDA_SWAP32(a);end=ABDA_SWAP32(b);
M2C_FIELD(arg0,f32*,0x178)=fn_80381588(start);
M2C_FIELD(arg0,f32*,0x17C)=fn_80381588(end);
last=M2C_FIELD(arg0,u32*,0x74)-1-end;fn_80381588(last);
step=fn_80381560(ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,12)));
pos=0.0f;left=0;
groups=M2C_FIELD(arg0,s32*,0x144)-1;i=0;progress=pos;
M2C_FIELD(arg0,f32*,0x180)=step;zero=pos;
item=M2C_FIELD(arg0,u8**,0x70);matrix=M2C_FIELD(arg0,u8**,0x6C);
one=1.0f;
for(;i<(total=M2C_FIELD(arg0,u32*,0x74));){
if(i==0)M2C_FIELD(item,u32*,0x30)=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x1C),u32*,4);
else if(i==total-1)M2C_FIELD(item,u32*,0x30)=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x24),u32*,4);
else M2C_FIELD(item,u32*,0x30)=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x20),u32*,4);
if(i<start)M2C_FIELD(item,s32*,0x48)=-1;
else if(i>=last)M2C_FIELD(item,s32*,0x48)=1;
else M2C_FIELD(item,s32*,0x48)=0;
if(!left){
if(!groups){step=M2C_FIELD(arg0,f32*,0x180)/fn_80381588(M2C_FIELD(arg0,u32*,0x74)-i-1);left=M2C_FIELD(arg0,u32*,0x74)-i;}
else{step=M2C_FIELD(arg0,f32*,0x180)/fn_80381588(M2C_FIELD(arg0,u32*,0x148));groups--;left=M2C_FIELD(arg0,s32*,0x148);}
pos=0.0f;
}
if(!(M2C_FIELD(arg0,u32*,0)&0x10))M2C_FIELD(item,f32*,0x34)=M2C_FIELD(arg0,f32*,0x7C);
M2C_FIELD(matrix,f32*,12)=zero;progress+=one;left--;i++;
M2C_FIELD(matrix,f32*,16)=pos;item+=0x4C;M2C_FIELD(matrix,f32*,0x24)=one;M2C_FIELD(matrix,f32*,0x28)=pos;pos+=step;matrix+=0x30;
}
values=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x28),f32**,4);
if(ReadSwapF32(values)<=0.0f)fn_80058EAC(arg0,arg1,1);else M2C_FIELD(arg0,u32*,0)|=0x20;
if(ReadSwapF32(values+1)<=0.0f)fn_80059364(arg0);else M2C_FIELD(arg0,u32*,0)|=0x40;
return;
fail:
fn_80058C48(arg0);M2C_FIELD(arg0,u32*,0)|=0x40000000;
}

void fn_80058AD0(void *arg0, s32 arg1, f32 farg0) {
void fn_80058EAC(void *,s32,s32);
void fn_80059364(void *);
void fn_80059708(void *,s32);
M2C_UNK fn_8039E414();

if (!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
fn_8039E414((u8*)arg0+0x114);
if(M2C_FIELD(arg0,u32*,0)&0x20) {
if(M2C_FIELD(arg0,f32*,0x170)<=0.0f) {
fn_80058EAC(arg0,arg1,1);
M2C_FIELD(arg0,f32*,0x170)=ReadSwapF32(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x28),f32**,4));
} else fn_80058EAC(arg0,arg1,0);
M2C_FIELD(arg0,f32*,0x170)-=farg0;
} else fn_80058EAC(arg0,arg1,0);
if(M2C_FIELD(arg0,u32*,0)&0x40) {
if(M2C_FIELD(arg0,f32*,0x174)<=0.0f) {
fn_80059364(arg0);
M2C_FIELD(arg0,f32*,0x174)=ReadSwapF32(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x28),f32**,4)+1);
}
M2C_FIELD(arg0,f32*,0x174)-=farg0;
}
if(!(M2C_FIELD(arg0,u32*,0)&1)||0.0f!=farg0) {
M2C_FIELD(arg0,u32*,0)|=1;
fn_80059708(arg0,arg1);
}
}
}

void fn_80058C44(void) {
    M2C_UNK fn_80058C48();
    fn_80058C48();
}

M2C_UNK fn_80058C48(void *arg0);

M2C_UNK fn_80058C48(void *arg0) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FDA0;

    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x6C), 0);
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x70), 0);
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x68), 0);
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x60), 0);
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
}

void fn_80058CF0(void *arg0) {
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
void *data;
s32 count;
f32 zero;
if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)){
data=M2C_FIELD(arg0,void**,0x28);
texture=NULL;frame=0;
if(M2C_FIELD(data,s32*,0x2C)==8) {
texture=M2C_FIELD(data,void**,0x34);frame=M2C_FIELD(data,u32*,0x38);
}else {
data=M2C_FIELD(data,void**,0x20);
if(data){
texture=M2C_FIELD(data,void**,0x44);
frame=fn_8036B8D8(data)>=0?fn_8036B8D8(M2C_FIELD(M2C_FIELD(arg0,void**,0x28),void**,0x20)):0;
}
}
if(texture){
frames=M2C_FIELD(texture,u32*,0x3C);
if(M2C_FIELD(arg0,s32*,0x14C)){
s32 matrix;
fn_80362950((void*)lbl_805709A0);
matrix=fn_80362980((void*)lbl_805709A0);
fn_8039E338(matrix,matrix,(s32)arg0+0x160);
}
fn_8036E2B0();
fn_8036E4CC(1,1);
fn_8036E624(1);
remaining=M2C_FIELD(arg0,s32*,0x74);
vertices=M2C_FIELD(arg0,u8**,0x6C);
zero=0.0f;
for(i=0;i<M2C_FIELD(arg0,u32*,0x144);i++){
fn_8036E4D0((s32)texture,frame);
fn_8036E664(M2C_FIELD(arg0,s32*,0x30));
if(i!=M2C_FIELD(arg0,u32*,0x144)-1)count=M2C_FIELD(arg0,s32*,0x148)*2+2;
else count=(remaining-1)*2+2;
M2C_FIELD(vertices,f32*,0x10)=zero;
M2C_FIELD(vertices,f32*,0x28)=zero;
M2C_FIELD(vertices+count*0x18,f32*,-0x20)=M2C_FIELD(arg0,f32*,0x180);
M2C_FIELD(vertices+count*0x18,f32*,-8)=M2C_FIELD(arg0,f32*,0x180);
fn_8036E6F8((s32)vertices,count,count);
remaining-=M2C_FIELD(arg0,s32*,0x148);
vertices+=(M2C_FIELD(arg0,s32*,0x148)<<1)*0x18;
frame++;
if(frame>=frames)frame=0;
}
fn_8036E3A4();
if(M2C_FIELD(arg0,s32*,0x14C))fn_80362968((void*)lbl_805709A0);
}
}
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off
void fn_80058EAC(void *arg0,s32 arg1,s32 arg2);

void fn_80058EAC(void *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_8036B194();void fn_8037E458(void*,void*,u32);M2C_UNK fn_8037EAF8(void*,void*,f32);
void fn_8037ED84(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
f32 fn_8039E128(f32);M2C_UNK fn_8039E528();M2C_UNK fn_8039E5C8(f32*,void*,f32*);M2C_UNK fn_803A11D0();

f32 matrix[12];Vec4_8003EB0C position,offset,sum,temp;
s32 tableOffset,vectorOffset,curveOffset;u32 i;f32 *data;f32 *point;void *handle;
f32 one=1.0f;
for(i=0,tableOffset=0,vectorOffset=0,curveOffset=0;i<M2C_FIELD(arg0,volatile u32*,0x64);tableOffset+=4,vectorOffset+=16,curveOffset+=0x58,i++){
point=(f32*)(M2C_FIELD(arg0,u8**,0x68)+vectorOffset);
data=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),void**,0x30),u8**,4),void**,tableOffset),f32**,4);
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
handle=M2C_FIELD(M2C_FIELD(arg0,void**,0x24),void**,0x40);
if(handle){fn_8036B194(handle,matrix,arg1,SwapU32_80048E44(((u32*)data)[2]));fn_8039E5C8((f32*)&position,matrix,point);fn_8039E5C8((f32*)&position,(void*)((s32)arg0+0x114),(f32*)&position);}
else CopyVec4_80014FB4(&position,(Vec4_8003EB0C*)point);
break;
case 0:CopyVec4_80014FB4(&position,(Vec4_8003EB0C*)point);break;
case 1:fn_8039E5C8((f32*)&position,(void*)((u32)arg0+0x114),point);break;
case 2:fn_8039E528(&offset,arg1);fn_803A11D0(&temp,point,&offset);sum=temp;CopyVec4_80014FB4(&position,&sum);fn_8039E5C8((f32*)&position,(u8*)arg0+0x114,(f32*)&position);break;
}
fn_8037ED84(M2C_FIELD(arg0,u8**,0x60)+curveOffset,SwapF32p_8004747C(data),position.x,position.y,position.z,
SwapF32p_8004747C(data+9),SwapF32p_8004747C(data+10),SwapF32p_8004747C(data+11),SwapF32p_8004747C(data+12),SwapF32p_8004747C(data+13));
}
fn_8037E458((u8*)arg0+0x34,M2C_FIELD(arg0,void**,0x60),M2C_FIELD(arg0,u32*,0x64));
{
f32 t;
f32 step;
struct { f32 v; } one2;
u8 *s;
u32 k;
one2.v=1.0f;
t=0.0f;step=one2.v/(M2C_FIELD(arg0,f32*,0x78)-one2.v);s=M2C_FIELD(arg0,u8**,0x70);
for(k=0;k<M2C_FIELD(arg0,u32*,0x74);k++,s+=0x4c){if(t>one2.v)t=one2.v;fn_8037EAF8((u8*)arg0+0x34,s,t);t+=step;}
}
if(M2C_FIELD(arg0,s32*,0x14c))fn_8037EAF8((u8*)arg0+0x34,(u8*)arg0+0x150,0.5f);
}
void fn_80059364(void *arg0) {
f32 fn_8039E128(f32);
void fn_80059B48(void *, f32 *, const f32 *, const f32 *);

Vec4_80048EF0 d1, d2, pos;
f32 one, zero;
u8 *e;
u32 i;
if (M2C_FIELD(arg0,u32*,0) & 2) fn_80059B48(arg0,(f32*)((u8*)arg0+0x84),(f32*)((u8*)arg0+0x94),(f32*)((u8*)arg0+0xA4));
if (M2C_FIELD(arg0,u32*,0) & 4) fn_80059B48(arg0,(f32*)((u8*)arg0+0xB4),(f32*)((u8*)arg0+0xC4),(f32*)((u8*)arg0+0xD4));
if (M2C_FIELD(arg0,u32*,0) & 8) fn_80059B48(arg0,(f32*)((u8*)arg0+0xE4),(f32*)((u8*)arg0+0xF4),(f32*)((u8*)arg0+0x104));
d1.x=(M2C_FIELD(arg0,f32*,0xB4)-M2C_FIELD(arg0,f32*,0x84));
d1.y=(M2C_FIELD(arg0,f32*,0xB8)-M2C_FIELD(arg0,f32*,0x88));
d1.z=(M2C_FIELD(arg0,f32*,0xBC)-M2C_FIELD(arg0,f32*,0x8C));
d1.w=(M2C_FIELD(arg0,f32*,0xC0)-M2C_FIELD(arg0,f32*,0x90));
d2.x=(M2C_FIELD(arg0,f32*,0xE4)-M2C_FIELD(arg0,f32*,0xB4));
d2.y=(M2C_FIELD(arg0,f32*,0xE8)-M2C_FIELD(arg0,f32*,0xB8));
d2.z=(M2C_FIELD(arg0,f32*,0xEC)-M2C_FIELD(arg0,f32*,0xBC));
d2.w=(M2C_FIELD(arg0,f32*,0xF0)-M2C_FIELD(arg0,f32*,0xC0));
d1.x/=M2C_FIELD(arg0,f32*,0x178); d1.y/=M2C_FIELD(arg0,f32*,0x178); d1.z/=M2C_FIELD(arg0,f32*,0x178); d1.w/=M2C_FIELD(arg0,f32*,0x178);
d2.x/=M2C_FIELD(arg0,f32*,0x17C); d2.y/=M2C_FIELD(arg0,f32*,0x17C); d2.z/=M2C_FIELD(arg0,f32*,0x17C); d2.w/=M2C_FIELD(arg0,f32*,0x17C);
pos=M2C_FIELD(arg0,Vec4_80048EF0 *,0x84);
e=M2C_FIELD(arg0,u8**,0x70);
one=1.0f;
zero=0.0f;
for(i=0;i<M2C_FIELD(arg0,u32*,0x74);i++,e+=0x4C) {
if(M2C_FIELD(arg0,u32*,0)&0x10) M2C_FIELD(e,f32*,0x34)=M2C_FIELD(arg0,f32*,0x80)*(fn_8039E128(2.0f)-one)+M2C_FIELD(arg0,f32*,0x7C);
if(SwapF32Pair_8005F35C((f32*)M2C_FIELD(e,void**,0x30)+0)!=zero ||
   SwapF32Pair_8005F35C((f32*)M2C_FIELD(e,void**,0x30)+1)!=zero ||
   SwapF32Pair_8005F35C((f32*)M2C_FIELD(e,void**,0x30)+2)!=zero) {
SetVec4_80031B38(e+0x10, SwapF32Pair_8005F35C((f32*)M2C_FIELD(e,void**,0x30)+0)*(fn_8039E128(2.0f)-one), SwapF32Pair_8005F35C((f32*)M2C_FIELD(e,void**,0x30)+1)*(fn_8039E128(2.0f)-one), SwapF32Pair_8005F35C((f32*)M2C_FIELD(e,void**,0x30)+2)*(fn_8039E128(2.0f)-one), one);
} else {
M2C_FIELD(e,f32*,0x18)=zero;
M2C_FIELD(e,f32*,0x14)=zero;
M2C_FIELD(e,f32*,0x10)=zero;
M2C_FIELD(e,f32*,0x1C)=one;
}
CopyVec4_80014FB4((Vec4_8003EB0C *)(e+0x38), (const Vec4_8003EB0C *)&pos);
if(M2C_FIELD(e,s32*,0x48)!=0) {
if(M2C_FIELD(e,s32*,0x48)<0) {
pos.x+=d1.x; pos.y+=d1.y; pos.z+=d1.z; pos.w+=d1.w;
} else {
pos.x+=d2.x; pos.y+=d2.y; pos.z+=d2.z; pos.w+=d2.w;
}
}
}
}

void fn_80059708(void *arg0, s32 arg1);

void fn_80059708(void *arg0, s32 arg1) {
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
 camera=M2C_FIELD(lbl_805709A0,u8 **,0x24);
 fn_803A1240(&tview,camera+0xD0,camera+0xC0);
 view=tview;
 fn_8039E750(&view,(u8 *)arg0+0x114,&view);
 fn_803A1100((s32)&view,(s32)&view);
 if(M2C_FIELD(arg0,s32 *,0x14C)) {
  f32 scale;
  fn_8039E5C8((f32 *)((u8 *)arg0+0x160),(u8 *)arg0+0x114,(f32 *)(camera+0xC0));
  M2C_FIELD(arg0,f32 *,352)-=M2C_FIELD(arg0,f32 *,0x150);
  M2C_FIELD(arg0,f32 *,356)-=M2C_FIELD(arg0,f32 *,0x154);
  M2C_FIELD(arg0,f32 *,360)-=M2C_FIELD(arg0,f32 *,0x158);
  fn_803A1100((s32)((u8 *)arg0+0x160),(s32)((u8 *)arg0+0x160));
  scale=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,4));
  M2C_FIELD(arg0,f32 *,352)*=scale;M2C_FIELD(arg0,f32 *,356)*=scale;M2C_FIELD(arg0,f32 *,360)*=scale;
 }
 node=M2C_FIELD(arg0,u8 **,0x70);
 previous=0;
 out=M2C_FIELD(arg0,u8 **,0x6C);
 for(i=0;i<M2C_FIELD(arg0,u32 *,0x74);i++,node+=0x4C,out+=0x30) {
  position=(Vec4_8003EB0C *)(node+0x20);
  fn_803A11D0(&tsum,node,node+0x10);
  sum=tsum;
  CopyVec4_80014FB4(position,&sum);
  if(i==0) {
   fn_803A1240(&tdelta0,M2C_FIELD(arg0,u8 **,0x70)+0x4C,position);
   delta0=tdelta0;
   CopyVec4_80014FB4(&direction,&delta0);
  } else {
   fn_803A1240(&tdelta1,position,previous);
   delta1=tdelta1;
   CopyVec4_80014FB4(&direction,&delta1);
  }
  fn_803A1018(&side,&view,&direction);
  fn_803A1100((s32)&side,(s32)&side);
  { f32 width=M2C_FIELD(node,f32 *,0x34);
  side.x*=width;side.y*=width;side.z*=width; }
  if(M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x58)&2) {
   u32 raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x14);
   fn_80022E7C(arg0,(f32 *)&color,ABDA_SWAP32(raw),(f32 *)(node+0x38),(f32 *)M2C_FIELD(arg0,void **,0x28));
   fn_8002359C(&color);
  } else {
   CopyVec4_80014FB4(&color,(Vec4_8003EB0C *)(node+0x38));
  }
  previous=(u8 *)position;
 { u32 packed=PackColor8002B424(255.0f,&color.x);
 f32 z=position->z+side.z, x=position->x+side.x, y=position->y+side.y;
 M2C_FIELD(out,f32 *,0)=x;
 M2C_FIELD(out,f32 *,4)=y;
 M2C_FIELD(out,f32 *,8)=z;
 M2C_FIELD(out,u32 *,20)=packed;
 }
 { u32 packed=PackColor8002B424(255.0f,&color.x);
 f32 z=position->z-side.z, x=position->x-side.x, y=position->y-side.y;
 M2C_FIELD(out,f32 *,24)=x;
 M2C_FIELD(out,f32 *,28)=y;
 M2C_FIELD(out,f32 *,32)=z;
 M2C_FIELD(out,u32 *,44)=packed;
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

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6AF8-0x803E6BF8 */

void *lbl_803E6BB8[16] = {
    0, 0, &fn_80058688, &fn_80058768,
    &fn_80058AD0, &fn_80058C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80058CF0, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

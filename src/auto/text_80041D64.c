/* Functions from 0x80041D64 to 0x80042AF4, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern u32 lbl_803E5D58[4];
extern u32 lbl_803E5D68[4];
extern void *lbl_803E5D78[16];

void fn_803A1100(s32,s32);

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);
f32 fn_803A1194(void*);

M2C_UNK fn_8039E338(s32,s32,s32);

void fn_803A12B0(void*,void*,f32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

f32 fn_8039DFA8(s32);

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

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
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

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

void *fn_80041D64(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5D78;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x5C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x60) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x6C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    return arg0;
}

void *fn_80041DF0(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern s32 lbl_8056FDA0;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5D78;
        if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x78), 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80041E70(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80041D64(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x7C);
    if (ptr != NULL) {
        fn_80041D64(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80041ED0(void) {
    return 0x3F;
}

#pragma opt_dead_assignments off
#pragma opt_common_subs off

/* b17x: the dead sum loop is the optimizer's guarded 8x unroll written out by hand so its remainder can reload cnt;
   lwbrx results in named locals and store-performing swap inlines put node below/above the right temps. */
static inline void SetTime_80041ED8(s32 *d, u32 x) { *d=ABDA_SWAP32(x); }
#pragma ppc_unroll_instructions_limit 1
void fn_80041ED8(void *self) {
s32 fn_8037D2CC(s32,s32,s32);
void fn_803A1100(s32,s32);
f32 fn_803A1194(void*);
void fn_803A12B0(void*,void*,f32);
M2C_UNK fn_803A11D0();
M2C_UNK fn_803A1018();
M2C_UNK fn_80378670();
void fn_8004277C(void*,void*,void*);
void fn_800429C0(void*,void*,f32*,s32);

extern u8 lbl_8043BA58[]; typedef struct { f32 pos[4]; s32 time; s32 mode; } PathPt_80041ED8;
f32 delta[4],axis[4];s32 off3;u8 *hdr3;u8 *pts3;int i3;s32 se,sf,sb;struct{s32 v;}sw;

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
void *node,*initial,*header;
struct {void *value;} data;
u8 *points;
f32 z,y,x;
int i;
u32 tw,tv;
u32 sv,siz,siy,six,sjz,sjy,sjx;
if(M2C_FIELD(M2C_FIELD(self,void**,0x28),u16*,0x54)<=1)return;
initial=M2C_FIELD(self,void**,0x2c);
M2C_FIELD(self,s32*,0x70)=SwapU32_80048E44(M2C_FIELD(M2C_FIELD(initial,void**,0xc),u32*,0));
closed=M2C_FIELD(initial,u32*,0);
if ((!SwapU32_80048E44(closed) && M2C_FIELD(self,s32*,0x70)<=1) || (SwapU32_80048E44(closed) && M2C_FIELD(self,s32*,0x70)<=2)) return;
if(SwapU32_80048E44(closed))M2C_FIELD(self,s32*,0x70)++;
M2C_FIELD(self,s32*,0x78)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(self,s32*,0x70)*24,0);
if(M2C_FIELD(self,void**,0x78)) {
for(i=0;i<(s32)(cnt=M2C_FIELD(self,s32*,0x70));i++) {
data.value=M2C_FIELD(self,void**,0x2c);
if(SwapU32_80048E44(M2C_FIELD(data.value,u32*,0)) && i==(s32)cnt-1) {
node=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(data.value,void**,0xc),void**,4),void**,0xc),void**,4);
M2C_FIELD(self,void**,0x74)=node;
az=((f32*)node)[2];siz=__lwbrx(&az,0);iz=siz;z=*(f32*)&iz;ay=((f32*)node)[1];siy=__lwbrx(&ay,0);iy=siy;y=*(f32*)&iy;ax=((f32*)node)[0];ix=__lwbrx(&ax,0);x=*(f32*)&ix;
SetVec4_80031B38(&M2C_FIELD(self,PathPt_80041ED8**,0x78)[i],x,y,z,1.0f);
} else {
node=M2C_FIELD(M2C_FIELD(M2C_FIELD(data.value,void**,0xc),void***,4)[i],void**,4);
M2C_FIELD(self,void**,0x74)=node;
bz=((f32*)node)[2];sjz=__lwbrx(&bz,0);jz=sjz;z=*(f32*)&jz;by=((f32*)node)[1];sjy=__lwbrx(&by,0);jy=sjy;y=*(f32*)&jy;bx=((f32*)node)[0];jx=__lwbrx(&bx,0);x=*(f32*)&jx;
SetVec4_80031B38(&M2C_FIELD(self,PathPt_80041ED8**,0x78)[i],x,y,z,1.0f);
}
SetTime_80041ED8(&M2C_FIELD(self,PathPt_80041ED8**,0x78)[i].time,M2C_FIELD(M2C_FIELD(self,void**,0x74),u32*,0xc));
SetTime_80041ED8(&M2C_FIELD(self,PathPt_80041ED8**,0x78)[i].mode,M2C_FIELD(M2C_FIELD(self,void**,0x74),u32*,0x10));
}
segment=0;
remaining=0.0f;
distance=remaining;
if(!SwapU32_80048E44(M2C_FIELD(M2C_FIELD(self,void**,0x2c),u32*,4))) {
for(j=0,step=0;j<M2C_FIELD(self,s32*,0x70)-1;step+=24,j++) {
points=M2C_FIELD(self,u8**,0x78);fn_803A1240(delta,&((PathPt_80041ED8*)points)[j+1],points+step);
remaining+=fn_803A1194(delta);
}
if(SwapU32_80048E44(M2C_FIELD(M2C_FIELD(self,void**,0x2c),u32*,0)))
{header=M2C_FIELD(self,void**,0x28);remaining=remaining*(f32)M2C_FIELD(header,u16*,0x56)/(f32)M2C_FIELD(header,u16*,0x54);}
else {header=M2C_FIELD(self,void**,0x28);remaining=remaining*(f32)M2C_FIELD(header,u16*,0x56)/(f32)((u32)M2C_FIELD(header,u16*,0x54)-1);}
for(j=0,step=0;j<M2C_FIELD(self,s32*,0x70)-1;step+=24,j++){
points=M2C_FIELD(self,u8**,0x78);fn_803A1240(delta,&((PathPt_80041ED8*)points)[j+1],points+step);
length=fn_803A1194(delta);
distance=remaining;
remaining-=length;
if(remaining<=0.0001f){segment=j;break;}
}
} else {
sb=cnt-1;sum=0;si=0;
if(sb>0){
se=cnt-9;if(sb>8){sf=0;sw.v=sb;if(sb>=0){if(*(s32*)&sw<=0x7FFFFFFE)sf=1;}
if(sf){for(;si<se;si+=8){sum+=M2C_FIELD(self,PathPt_80041ED8**,0x78)[si].time;sum+=M2C_FIELD(self,PathPt_80041ED8**,0x78)[si+1].time;sum+=M2C_FIELD(self,PathPt_80041ED8**,0x78)[si+2].time;sum+=M2C_FIELD(self,PathPt_80041ED8**,0x78)[si+3].time;sum+=M2C_FIELD(self,PathPt_80041ED8**,0x78)[si+4].time;sum+=M2C_FIELD(self,PathPt_80041ED8**,0x78)[si+5].time;sum+=M2C_FIELD(self,PathPt_80041ED8**,0x78)[si+6].time;sum+=M2C_FIELD(self,PathPt_80041ED8**,0x78)[si+7].time;}}
}
for(;si<(cnt=M2C_FIELD(self,s32*,0x70))-1;si++)sum+=M2C_FIELD(self,PathPt_80041ED8**,0x78)[si].time;
}
elapsed=0;hdr3=M2C_FIELD(self,u8**,0x28);hdr3=(u8*)(u32)hdr3;
for(i3=0,off3=0;i3<(s32)cnt-1;off3+=24,i3++){
pts3=M2C_FIELD(self,u8**,0x78);
elapsed+=M2C_FIELD(pts3+off3,s32*,0x10);
if(M2C_FIELD(hdr3,u16*,0x56)<elapsed){
segment=i3;elapsed-=M2C_FIELD(pts3+i3*24,s32*,0x10);break;}
}
offset=segment*24;
points=M2C_FIELD(self,u8**,0x78);
fn_803A1240(delta,points+(segment+1)*24,points+offset);
length=fn_803A1194(delta);distance=length*(f32)(M2C_FIELD(M2C_FIELD(self,void**,0x28),u16*,0x56)-elapsed)/(f32)M2C_FIELD(M2C_FIELD(self,u8**,0x78)+offset,s32*,0x10);
}
offset=segment*24;
points=M2C_FIELD(self,u8**,0x78);
fn_803A1240(delta,points+(segment+1)*24,points+offset);
fn_803A1100((s32)delta,(s32)delta);
if(distance<0.0001f)distance=0.1f;
fn_803A12B0(delta,delta,distance);
fn_803A11D0((u8*)self+0x30,M2C_FIELD(self,u8**,0x78)+offset,delta);
total=SwapU32_80048E44(M2C_FIELD(M2C_FIELD(self,void**,0x2c),u32*,8));
if(total==0)goto axis0;if(total==1)goto axis1;if(total==2)goto axis2;if(total==3)goto axis3;if(total==4)goto axis4;if(total==5)goto axis5;goto axisEnd;{
axis0:SetVec4_80031B38(axis,10000.0f,0.0f,0.0f,1.0f);goto axisEnd;
axis1:SetVec4_80031B38(axis,-10000.0f,0.0f,0.0f,1.0f);goto axisEnd;
axis2:SetVec4_80031B38(axis,0.0f,10000.0f,0.0f,1.0f);goto axisEnd;
axis3:SetVec4_80031B38(axis,0.0f,-10000.0f,0.0f,1.0f);goto axisEnd;
axis4:SetVec4_80031B38(axis,0.0f,0.0f,10000.0f,1.0f);goto axisEnd;
axis5:SetVec4_80031B38(axis,0.0f,0.0f,-10000.0f,1.0f);goto axisEnd;
}axisEnd:
fn_803A11D0(axis,axis,(u8*)self+0x30);
fn_803A1018((u8*)self+0x50,delta,axis);
fn_803A1100((s32)self+0x50,(s32)self+0x50);
fn_803A12B0((u8*)self+0x50,(u8*)self+0x50,10.0f);
fn_80378670((u8*)self+0x60,lbl_8043BA58,(u8*)self+0x50,delta);
fn_803A1100((s32)self+0x60,(s32)self+0x60);
fn_803A12B0((u8*)self+0x60,(u8*)self+0x60,10.0f);
total=M2C_FIELD(M2C_FIELD(self,u8**,0x78)+offset,s32*,0x14);
if(total==1)goto rotateEnd;if(total==2)goto rotatePlus;if(total==3)goto rotateMinus;
M2C_FIELD(self,s32*,0x48)=0;M2C_FIELD(self,s32*,0x44)=0;M2C_FIELD(self,s32*,0x40)=0;return;
rotatePlus:fn_800429C0(self,delta,(f32*)((u8*)self+0x60),0x4000);goto rotateEnd;
rotateMinus:fn_800429C0(self,delta,(f32*)((u8*)self+0x60),-0x4000);
rotateEnd:fn_8004277C(self,(u8*)self+0x60,delta);
} else M2C_FIELD(self,u32*,0)|=0x40000000;
}

void fn_80042718(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E338(s32, s32, s32);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_8039E338(arg1, arg1, (s32) arg0 + 0x30);
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48));
    }
}

void fn_8004277C(void *arg0, void *arg1, void *arg2);
void fn_8004277C(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_80042850(void *, void *, void *, void *, void *);
    M2C_UNK fn_8039F828();
    M2C_UNK fn_8039E750();
    M2C_UNK fn_803A1018();
    M2C_UNK fn_8039F728();
    M2C_UNK fn_8039FB14();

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
    fn_80042850(arg0, a, lbl_803E5D68, arg1, 0);
    fn_8039F828(matrix, a);
    fn_8039E750(c, matrix, lbl_803E5D58);
    fn_803A1018(d, arg1, arg2);
    fn_80042850(arg0, b, c, d, arg2);
    fn_8039F728(result, b, a);
    fn_8039FB14((u8 *)arg0 + 0x40, result);
}

M2C_UNK fn_80042850(void *arg0,void *arg1,void *arg2,void *arg3,void *arg4);
M2C_UNK fn_80042850(void *arg0,void *arg1,void *arg2,void *arg3,void *arg4) {
f32 fn_8039DF20(f32);
M2C_UNK fn_8039F67C(void *,void *,s32);
M2C_UNK fn_803A1018(void *,void *,void *);
f32 fn_803A10FC(void *,void *);
void fn_803A1100(s32,s32);
void fn_803A12B0(void *,void *,f32);

f32 sp48[4],sp38[4],sp28[4],sp18[4],sp8[4];
f32 dot;
f32 value;
fn_803A1100((s32)sp48,(s32)arg2);
fn_803A1100((s32)sp38,(s32)arg3);
dot=fn_803A10FC(sp48,sp38);
if(dot<-0.999f) {
if(arg4!=0) {
fn_803A1100((s32)sp28,(s32)arg4);
fn_8039F67C(arg1,sp28,0x8000);
return;
}
value=fn_803A10FC(sp48,lbl_803E5D58);
if(value>0.999f || value<-0.999f) {
fn_8039F67C(arg1,lbl_803E5D68,0x8000);
return;
}
fn_803A1018(sp18,sp48,lbl_803E5D58);
fn_803A1100((s32)sp18,(s32)sp18);
fn_8039F67C(arg1,sp18,0x8000);
return;
}
fn_803A1018(sp8,sp48,sp38);
dot=fn_8039DF20(2.0f*(1.0f+dot));
fn_803A12B0(arg1,sp8,1.0f/dot);
M2C_FIELD(arg1,f32 *,0xC)=0.5f*dot;
}

void fn_800429C0(void *arg0, void *arg1, f32 *axis, s32 angle);
void fn_800429C0(void *arg0, void *arg1, f32 *axis, s32 angle) {
 f32 fn_8039DFA8(s32);
 f32 fn_8039DFF4(s32);
 M2C_UNK fn_8039E750();
 M2C_UNK fn_8039EB40();
 
 f32 m[3][4];
 u8 tmp[0x30];
 f32 s, t, c, x, y, z;
 x = axis[0];
 y = axis[1];
 z = axis[2];
 c = fn_8039DFF4(angle);
 s = fn_8039DFA8(angle);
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
 fn_8039EB40(tmp, m);
 fn_8039E750(arg1, tmp, arg1);
}

/* vtable setup for lbl_803E5F78 */

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5D58-0x803E5DB8 */
u32 lbl_803E5D58[4] = {
    0x3F800000, 0, 0, 0
};
u32 lbl_803E5D68[4] = {
    0, 0x3F800000, 0, 0
};
void *lbl_803E5D78[16] = {
    0, 0, &fn_80041DF0, &fn_80041ED8,
    &fn_80042718, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

u8 lbl_8043BA58[16] = {0};

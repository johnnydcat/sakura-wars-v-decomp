/* Functions from 0x800BF600 to 0x800BFEDC, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803B9770[];
extern void *lbl_803EC8D0[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

f32 fn_8039DF20(f32);

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017884(void *);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90,lbl_80571F94;
extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
extern "C" static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

typedef struct VoiceEntry18 {
    u8 pad[0x14];
    u32 field14;
} VoiceEntry18;

void *fn_8000D760(s32);

extern "C" u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

#pragma cplusplus reset

u8 lbl_803EC7C0[];

M2C_UNK fn_800BF1D8(void *, s32);

M2C_UNK fn_800BF080(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803B9758[];
#pragma cplusplus on
extern "C" void fn_800BF260(VTask *arg0);
#pragma cplusplus reset

void fn_800BF2AC(void *arg0);

u8 lbl_803B9758[];

M2C_UNK fn_800BF56C(void *arg0);

u32 fn_800BF5A0(void *arg0, u32 arg1, u32 arg2, u32 arg3);

const f32 lbl_80571EE0[1] = {0.5f};
void *fn_800BF600(void *arg0) {
    M2C_UNK fn_800BF080();
    f32 fn_8039DF20(f32);

    f32 len;
    f32 dy;
    f32 k;
    f32 dx;
    f32 x;
    fn_800BF080(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC8D0;
    dx = M2C_FIELD(arg0, f32 *, 0x44) - M2C_FIELD(arg0, f32 *, 0x3C);
    dy = M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(arg0, f32 *, 0x40);
    k = lbl_80571EE0[0];
    x = dx * k;
    dy *= k;
    M2C_FIELD(arg0, f32 *, 0x74) = x;
    M2C_FIELD(arg0, f32 *, 0x78) = dy;
    len = fn_8039DF20(x * x + dy * dy) / 30.0f;
    M2C_FIELD(arg0, s32 *, 0x80) = 1;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, f32 *, 0x90) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, f32 *, 0x7C) = len;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    return arg0;
}

void *fn_800BF6A0(void *arg0, s32 arg1) {

    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800BF1D8(void *, s32);
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x8C);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC8D0;
        if (temp_r0 != 0) {
            fn_8000D82C(temp_r0);
            M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        }
        fn_800BF1D8(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800BF724(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2) {
    f64 d = farg2;

    M2C_FIELD(arg0, f32 *, 0x74) = farg0;
    M2C_FIELD(arg0, f32 *, 0x78) = farg1;
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
    M2C_FIELD(arg0, f32 *, 0x7C) = farg2;
    if ((f32)d < 5.0f) {
        M2C_FIELD(arg0, f32 *, 0x7C) = 5.0f;
    }
    M2C_FIELD(arg0, s32 *, 0x84) = arg2;
}

#pragma global_optimizer off

void fn_800BF750(void *arg0) {
 s32 fn_8000D7B8(s32);
 M2C_UNK fn_800179FC(s32,void *,...);
 M2C_UNK fn_800BF56C(void *);
 f32 fn_8039DF20(f32);
 f32 fn_8039DFA8(s32);
 f32 fn_8039DFF4(s32);

 void *self=arg0;
 s32 accum;
 f32 *tp;
 s32 angle,k;
 f32 trig[30][2];
 f32 radius,w,h,dx,dy,inner,outer,left,x,u,umax,y,s,c,top,v,vmax;
 s32 offset;
 s32 j;
s32 next;
 f32 *pair;
 QuadVertex *vertex;
 s32 i;
 w=M2C_FIELD(self,f32*,0x44);dx=M2C_FIELD(self,f32*,0x74);
 if(dx<w*lbl_80571EE0[0])dx=w-dx;
 h=M2C_FIELD(self,f32*,0x48);dy=M2C_FIELD(self,f32*,0x78);
 if(dy<h*lbl_80571EE0[0])dy=h-dy;
 radius=fn_8039DF20(dx*dx+dy*dy);
 tp=&trig[0][0];k=0;accum=0;
 for(;k<30;k++,accum+=0x10000,tp+=2){
 angle=accum/29;
 tp[0]=fn_8039DFF4(angle);
 tp[1]=fn_8039DFA8(angle);
 }
 if(M2C_FIELD(self,f32*,0x7c)<radius)M2C_FIELD(self,s32*,0x88)=(s32)(radius/M2C_FIELD(self,f32*,0x7c));
 else M2C_FIELD(self,s32*,0x88)=1;
 M2C_FIELD(self,s32*,0x8c)=fn_8000D7B8(M2C_FIELD(self,s32*,0x88)*0x5b0);
 if(!M2C_FIELD(self,void**,0x8c)){
 fn_800179FC((s32)self,(void *)lbl_803B9770);fn_800BF56C(self);return;
 }
 for(i=0,offset=0;i<M2C_FIELD(self,s32*,0x88);i++,offset+=0x5b0){
 inner=M2C_FIELD(self,f32*,0x7c)*(f32)i;
 outer=M2C_FIELD(self,f32*,0x7c)*(f32)(i+1);
 pair=&trig[0][0];
 for(j=0,next=1;j<60;j+=2,next+=2,pair+=2){
 c=pair[0];s=pair[1];
 vertex=(QuadVertex*)((M2C_FIELD(self,u8**,0x8c)+offset)+j*24);
 x=inner*c+(M2C_FIELD(self,f32*,0x3c)+M2C_FIELD(self,f32*,0x74));
 vertex->x=x;
 y=inner*s+(M2C_FIELD(self,f32*,0x40)+M2C_FIELD(self,f32*,0x78));
 vertex->y=y;vertex->z=0.0f;
 left=M2C_FIELD(self,f32*,0x3c);umax=M2C_FIELD(self,f32*,0x58);u=M2C_FIELD(self,f32*,0x50);
 vertex->u=(umax-u)*((x-left)/(M2C_FIELD(self,f32*,0x44)-left))+u;
 top=M2C_FIELD(self,f32*,0x40);vmax=M2C_FIELD(self,f32*,0x5c);v=M2C_FIELD(self,f32*,0x54);
 vertex->v=(vmax-v)*((y-top)/(M2C_FIELD(self,f32*,0x48)-top))+v;
 vertex->color=0xffffffff;
 vertex=(QuadVertex*)((M2C_FIELD(self,u8**,0x8c)+offset)+next*24);
 x=outer*c+(M2C_FIELD(self,f32*,0x3c)+M2C_FIELD(self,f32*,0x74));
 vertex->x=x;
 y=outer*s+(M2C_FIELD(self,f32*,0x40)+M2C_FIELD(self,f32*,0x78));
 vertex->y=y;vertex->z=0.0f;
 left=M2C_FIELD(self,f32*,0x3c);umax=M2C_FIELD(self,f32*,0x58);u=M2C_FIELD(self,f32*,0x50);
 vertex->u=(umax-u)*((x-left)/(M2C_FIELD(self,f32*,0x44)-left))+u;
 top=M2C_FIELD(self,f32*,0x40);vmax=M2C_FIELD(self,f32*,0x5c);v=M2C_FIELD(self,f32*,0x54);
 vertex->v=(vmax-v)*((y-top)/(M2C_FIELD(self,f32*,0x48)-top))+v;
 vertex->color=0xffffffff;
 }
 M2C_FIELD(M2C_FIELD(self,u8**,0x8c)+offset,s32*,0x5a0)=255;
 M2C_FIELD(M2C_FIELD(self,u8**,0x8c)+offset,s32*,0x5a4)=255;
 M2C_FIELD(M2C_FIELD(self,u8**,0x8c)+offset,s32*,0x5a8)=255;
 M2C_FIELD(M2C_FIELD(self,u8**,0x8c)+offset,s32*,0x5ac)=255;
 }
 fn_800BF56C(self);
}
#pragma global_optimizer reset

void fn_800BFA74(void *arg0) {
u32 __cvt_fp2unsigned(f32);
f32 fn_80381588(s32);
s32 a,b,offset,done,i;
f32 x,y,denom;
done=0; i=0; offset=0;
M2C_FIELD(arg0,f32*,0x90)=M2C_FIELD(arg0,f32*,0x60)*((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44))+M2C_FIELD(arg0,f32*,0x90);
while(i<M2C_FIELD(arg0,s32*,0x88)) {
denom=fn_80381588(M2C_FIELD(arg0,s32*,0x80));
x=1.0f-(M2C_FIELD(arg0,f32*,0x90)-fn_80381588(i))/denom;
denom=fn_80381588(M2C_FIELD(arg0,s32*,0x80));
y=1.0f-(M2C_FIELD(arg0,f32*,0x90)-fn_80381588(i+1))/denom;
if(x<=0.0f && y<=0.0f) done++;
if(x<0.0f) x=0.0f;
if(1.0f<x) x=1.0f;
if(y<0.0f) y=0.0f;
if(1.0f<y) y=1.0f;
a=__cvt_fp2unsigned(255.0f*((3.0f-2.0f*x)*(x*x)));
b=__cvt_fp2unsigned(255.0f*((3.0f-2.0f*y)*(y*y)));
if(M2C_FIELD(arg0,s32*,0x84)==0) {
M2C_FIELD(M2C_FIELD(arg0,u8**,0x8C)+offset,s32*,0x5A0)=a;
M2C_FIELD(M2C_FIELD(arg0,u8**,0x8C)+offset,s32*,0x5A4)=b;
} else {
M2C_FIELD(M2C_FIELD(arg0,u8**,0x8C)+(M2C_FIELD(arg0,s32*,0x88)-1-i)*0x5B0,s32*,0x5A0)=b;
M2C_FIELD(M2C_FIELD(arg0,u8**,0x8C)+(M2C_FIELD(arg0,s32*,0x88)-1-i)*0x5B0,s32*,0x5A4)=a;
}
offset+=0x5B0; i++;
}
if(M2C_FIELD(arg0,s32*,0x88)==done) fn_800BF56C(arg0);
}

void fn_800BFCB8(void *arg0) {
M2C_UNK fn_8036E2B0();
M2C_UNK fn_8036E3A4();
M2C_UNK fn_8036E4CC(s32,u32);
M2C_UNK fn_8036E564(s32);
M2C_UNK fn_8036E6F8(s32,s32,s32);
s32 offset;
s32 i;
VoiceEntry18 *base;
s32 n;
u32 a,b;
void *p;
fn_8036E2B0();
fn_8036E4CC(3,1);
fn_8036E564(M2C_FIELD(arg0,s32*,0x34));
for(i=0,offset=0;i<M2C_FIELD(arg0,s32*,0x88);offset+=0x5B0,i++){
p=(u8*)M2C_FIELD(arg0,void**,0x8C)+offset;
a=fn_800BF5A0(arg0,M2C_FIELD(p,s32*,0x5A8),M2C_FIELD(p,s32*,0x5A0),255);
p=(u8*)M2C_FIELD(arg0,void**,0x8C)+offset;
b=fn_800BF5A0(arg0,M2C_FIELD(p,s32*,0x5AC),M2C_FIELD(p,s32*,0x5A4),255);
p=(u8*)M2C_FIELD(arg0,void**,0x8C)+offset;
M2C_FIELD(p,s32*,0x5A8)=M2C_FIELD(p,s32*,0x5A0);
p=(u8*)M2C_FIELD(arg0,void**,0x8C)+offset;
M2C_FIELD(p,s32*,0x5AC)=M2C_FIELD(p,s32*,0x5A4);
if(a || b){
base=(VoiceEntry18*)((u8*)M2C_FIELD(arg0,void**,0x8C)+offset);
for(n=0;n<30;n++){
base[n<<1].field14=(a<<24)|(base[n<<1].field14&0xFFFFFF);
base[(n<<1)+1].field14=(b<<24)|(base[(n<<1)+1].field14&0xFFFFFF);
}
fn_8036E6F8((s32)M2C_FIELD(arg0,void**,0x8C)+offset,0x3C,0x3C);
}
}
fn_8036E3A4();
}

#pragma cplusplus on

extern const char lbl_803B9A80[];

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

/* .data 803EC8D0-803EC918 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC8D0[18] = {
    0, 0, &fn_800BF6A0, &fn_803ABC60,
    &fn_803ABC64, &fn_800BF260, &fn_803ABC6C, &fn_800BF2AC,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_800BF750, &fn_800BFA74,
    &fn_800BFCB8, 0
};

/* .rodata 803B9770-803B9788 */
const char lbl_803B9770[24] = "Fail Create CircleStrip";

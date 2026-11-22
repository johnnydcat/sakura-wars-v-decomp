/* Functions from 0x800C015C to 0x800C0510, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803EC960[];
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

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}
typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;
static inline void ColorVertex_Set(ColorVertex *p,f32 x,f32 y,f32 z,u32 color) { p->x=x; p->y=y; p->z=z; p->color=color; }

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

void *fn_8000D760(s32);

extern "C" u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

#pragma cplusplus reset

u8 lbl_803EC7C0[];

#pragma cplusplus on
extern "C" M2C_UNK fn_800BF1D8(void *, s32);

#pragma cplusplus off
M2C_UNK fn_800BF080(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

extern u8 lbl_803B9758[];
extern "C" void fn_800BF260(VTask *arg0);

#pragma cplusplus off
void fn_800BF2AC(void *arg0);
#pragma cplusplus reset

extern "C" u8 lbl_803B9758[];

#pragma cplusplus off
M2C_UNK fn_800BF56C(void *arg0);

void *fn_800C015C(void *arg0) {
    M2C_UNK fn_800BF080();

    fn_800BF080();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC960;
    return arg0;
}

void *fn_800C0198(void *arg0, s32 arg1) {
    M2C_UNK fn_800BF1D8(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_800BF1D8(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800C01F0(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0x80) = farg0;
    M2C_FIELD(arg0, f32 *, 0x84) = farg1;
    M2C_FIELD(arg0, f32 *, 0x88) = farg2;
    M2C_FIELD(arg0, s32 *, 0x90) = arg1;
}

void fn_800C0204(void) {
    M2C_UNK fn_800BF56C();
    fn_800BF56C();
}

void fn_800C0208(void *arg0) {
u32 __cvt_fp2unsigned(f32);
extern M2C_UNK lbl_8043B210[24];

s32 state;
u32 value,delta;
s32 old;
s32 alpha;
f32 time,end;
state=M2C_FIELD(arg0,s32*,0x38);
switch(state) {
case 0:
M2C_FIELD(arg0,s32*,0x74)=0;
M2C_FIELD(arg0,s32*,0x78)=255;
M2C_FIELD(arg0,s32*,0x7C)=0;
M2C_FIELD(arg0,f32*,0x8C)=0.0f;
M2C_FIELD(arg0,s32*,0x38)=state+1;
case 1:
time=M2C_FIELD(arg0,f32*,0x8C)+M2C_FIELD(arg0,f32*,0x60)*((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
M2C_FIELD(arg0,f32*,0x8C)=time;
if(time<M2C_FIELD(arg0,f32*,0x80)) {
value=__cvt_fp2unsigned(255.0f*(time/M2C_FIELD(arg0,f32*,0x80)));
old=M2C_FIELD(arg0,u32*,0x74);
M2C_FIELD(arg0,s32*,0x78)=255;
if(old==255) M2C_FIELD(arg0,u32*,0x7C)=old;
else {
delta=value-old; alpha=(delta*255)/(255-old);
if(alpha>255) alpha=255;
if(alpha<0) alpha=0;
M2C_FIELD(arg0,s32*,0x7C)=alpha;
}
M2C_FIELD(arg0,u32*,0x74)=value;
return;
}
end=M2C_FIELD(arg0,f32*,0x80)+M2C_FIELD(arg0,f32*,0x84);
if(time<end) { M2C_FIELD(arg0,s32*,0x78)=0; M2C_FIELD(arg0,s32*,0x7C)=255; return; }
end=M2C_FIELD(arg0,f32*,0x88)+end;
if(time<end) { M2C_FIELD(arg0,s32*,0x78)=0; M2C_FIELD(arg0,u32*,0x7C)=__cvt_fp2unsigned(255.0f*((end-time)/M2C_FIELD(arg0,f32*,0x88))); return; }
fn_800BF56C(arg0);
}
}

void fn_800C0378(void *arg0) {
M2C_UNK fn_8036E2B0();
M2C_UNK fn_8036E3A4();
s32 fn_8036E4CC(s32,u32);
M2C_UNK fn_8036E564(s32);
M2C_UNK fn_8036E6F8(s32,s32,s32);
void fn_8036E734(void*,s32,s32);
QuadVertex tex[4];
ColorVertex plain[4];
u32 color;
if (M2C_FIELD(arg0,s32*,0x78)>0 || M2C_FIELD(arg0,s32*,0x7c)>0) {
fn_8036E2B0();
if(M2C_FIELD(arg0,s32*,0x78)>0) {
color=M2C_FIELD(arg0,u32*,0x78)<<24;
color = (M2C_FIELD(arg0,u32*,0x90)&0xffffff) | (color & 0xff000000);
fn_8036E4CC(3,1); fn_8036E564(M2C_FIELD(arg0,s32*,0x34));
QuadVertex_Set(&tex[0],M2C_FIELD(arg0,f32*,0x3c),M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x50),M2C_FIELD(arg0,f32*,0x54),color);
QuadVertex_Set(&tex[1],M2C_FIELD(arg0,f32*,0x3c),M2C_FIELD(arg0,f32*,0x48),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x50),M2C_FIELD(arg0,f32*,0x5c),color);
QuadVertex_Set(&tex[2],M2C_FIELD(arg0,f32*,0x44),M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x58),M2C_FIELD(arg0,f32*,0x54),color);
QuadVertex_Set(&tex[3],M2C_FIELD(arg0,f32*,0x44),M2C_FIELD(arg0,f32*,0x48),M2C_FIELD(arg0,f32*,0x4c),M2C_FIELD(arg0,f32*,0x58),M2C_FIELD(arg0,f32*,0x5c),color);

fn_8036E6F8((s32)tex,4,4);
}
if(M2C_FIELD(arg0,s32*,0x7c)>0) {
color=M2C_FIELD(arg0,u32*,0x7c)<<24;
color = (M2C_FIELD(arg0,u32*,0x90)&0xffffff) | (color & 0xff000000);
fn_8036E4CC(4,1);
ColorVertex_Set(&plain[0],M2C_FIELD(arg0,f32*,0x3c),M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x4c),color);
ColorVertex_Set(&plain[1],M2C_FIELD(arg0,f32*,0x3c),M2C_FIELD(arg0,f32*,0x48),M2C_FIELD(arg0,f32*,0x4c),color);
ColorVertex_Set(&plain[2],M2C_FIELD(arg0,f32*,0x44),M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x4c),color);
ColorVertex_Set(&plain[3],M2C_FIELD(arg0,f32*,0x44),M2C_FIELD(arg0,f32*,0x48),M2C_FIELD(arg0,f32*,0x4c),color);

fn_8036E734(plain,4,4);
}
fn_8036E3A4();
}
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

/* .data 803EC960-803EC9A8 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC960[18] = {
    0, 0, &fn_800C0198, &fn_803ABC60,
    &fn_803ABC64, &fn_800BF260, &fn_803ABC6C, &fn_800BF2AC,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_800C0204, &fn_800C0208,
    &fn_800C0378, 0
};

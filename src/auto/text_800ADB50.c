/* Functions from 0x800ADB50 to 0x800ADEE0, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803B9118[];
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

M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_8000FC40();

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;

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

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8001787C(s32);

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

extern "C" M2C_UNK fn_8039E28C();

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

#pragma cplusplus reset

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

M2C_UNK fn_800ADB50(s32 arg0, s32 arg1, f32 ax, f32 ay, f32 height) {
M2C_UNK fn_80362950(void*); M2C_UNK fn_80363004(void*); M2C_UNK fn_80362BB0(void*); M2C_UNK fn_80362980(void*); M2C_UNK fn_80363074(void*); M2C_UNK fn_80362968(void*);
M2C_UNK fn_8035E06C(void*,s32,s32); M2C_UNK fn_8039E28C();
void fn_80360E3C(void); void fn_80360E18(s32); void fn_80360EA0(void);
void fn_8039F0F0(const char*,...);
M2C_UNK fn_8036E2B0(); M2C_UNK fn_8036E3A4(); s32 fn_8036E4CC(s32,u32);
void fn_8036E734(void*,s32,s32); void fn_8037D40C(s32,void*,s32); f32 fn_80381588(s32);
extern void *lbl_805709A0;
ColorVertex v[4];
s32 info[8];
f32 h=height;
f32 width=5.0f;
f32 left;
void *mgr=lbl_805709A0;
f32 denom,used,ratio,x=ax,y=ay;
u32 color,i;
if(arg0) {
fn_8000FC28(); fn_8000FCF8(); fn_8037D40C(arg0,info,0);
fn_80362950(mgr); fn_80363004(mgr); fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u32*,0x10)&=~0x40;
fn_80362BB0(mgr); fn_8035E06C(M2C_FIELD(mgr,void**,0x120),0,0x800);
fn_80362BB0(mgr); M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42)=0xffff;
fn_80362980(mgr); fn_8039E28C(); fn_80360E3C(); fn_80360E18(10);
(void)0.0f; /* pool order: the original creates 0.0f before 2.0f */
fn_8039F0F0(lbl_803B9118,(s8)arg1,x-5.0f,2.0f+y);
fn_80360EA0(); fn_8036E2B0(); fn_8036E4CC(4,0);
denom=fn_80381588(info[0]); ratio=fn_80381588(info[0]-info[5])/denom;
denom=fn_80381588(info[0]); used=fn_80381588(info[2])/denom;
v[0].x=x-width/2.0f; v[0].y=y; v[0].z=0.0f;
v[1].x=x+width/2.0f; v[1].y=y; v[1].z=0.0f;
v[2].x=x-width/2.0f; v[2].y=y-h*ratio; v[2].z=0.0f;
v[3].x=x+width/2.0f; v[3].y=y-h*ratio; v[3].z=0.0f;
v[0].color=0xff00ff00;v[1].color=0xff00ff00;v[2].color=0xff00ff00;v[3].color=0xff00ff00;
fn_8036E734(v,4,4);
v[0].x=x-width/2.0f; v[0].y=y; v[0].z=-1.0f;
v[1].x=x+width/2.0f; v[1].y=y; v[1].z=-1.0f;
v[2].x=x-width/2.0f; v[2].y=y-h*used; v[2].z=-1.0f;
v[3].x=x+width/2.0f; v[3].y=y-h*used; v[3].z=-1.0f;
color=0xffff0000; if(ratio>0.800000012f) color=0xff0000ff;
v[0].color=color;v[1].color=color;v[2].color=color;v[3].color=color; fn_8036E734(v,4,4);
left=x-width;
h*=0.25f;
for(i=0;i<5;i++) {
v[0].x=left;v[0].y=y-h*(f32)i;v[0].z=-2.0f;
v[1].x=left;v[1].y=(y-2.0f)-h*(f32)i;v[1].z=-2.0f;
v[2].x=x+width;v[2].y=y-h*(f32)i;v[2].z=-2.0f;
v[3].x=x+width;v[3].y=(y-2.0f)-h*(f32)i;v[3].z=-2.0f;
v[0].color=-1;v[1].color=-1;v[2].color=-1;v[3].color=-1;fn_8036E734(v,4,4);
}
fn_8036E3A4();fn_80363074(mgr);fn_80362968(mgr);fn_8000FC40();
}
}

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK fn_80362980(void *);

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

void fn_8039F0F0(const char *, ...);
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

/* .rodata 803B9118-803B9120 */
const char lbl_803B9118[4] = "%c\n";

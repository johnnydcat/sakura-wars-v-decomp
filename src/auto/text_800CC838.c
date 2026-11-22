/* Functions from 0x800CC838 to 0x800CD074, a part of text_800CA060.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803B9CD8[];
extern const char lbl_803B9CE8[];
extern const char lbl_803B9CFC[];
extern const char lbl_803B9D10[];
extern const char lbl_803B9D28[];
extern const char lbl_803B9D48[];
extern const char lbl_803B9D60[];
extern const char lbl_803B9D78[];
extern const char lbl_803B9D88[];
extern const char lbl_803B9DA0[];
extern const char lbl_803B9DB8[];
extern const char lbl_803B9DCC[];
extern const char lbl_803B9DE0[];
extern const char lbl_803B9DF8[];
extern const char lbl_803B9E10[];
extern const char lbl_803B9E24[];
/* 0x803ECB90..0x803ECBC0: what this file's .data starts with in the game (objects the code here only declares) */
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

extern s32 lbl_803ECCD8[14];

M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_8000FC40();

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}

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

struct VDeleteC4224 { u8 pad[0x10]; virtual ~VDeleteC4224(); };
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017824(void *, s32);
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

extern "C" M2C_UNK fn_8039E28C();

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);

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
void *fn_(void *,s32);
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
static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

#pragma cplusplus reset

void fn_80354900(u64);
s32 fn_803718D8(void *);

void *fn_80370FFC(void *, s32, s32);
void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

void * fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK fn_80362980(void *);

u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

u8 lbl_803B9758[];

const char lbl_803B9A80[];

#pragma cplusplus on

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

#pragma cplusplus reset

#pragma cplusplus on

extern "C" const f32 lbl_80571FA4;

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

#pragma cplusplus reset

extern void fn_803ABC64();

extern void fn_803ABC6C();

extern void fn_803ABC74();

extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern void fn_803ABC60();

extern void fn_803ABC78();

s32 lbl_803ECCD8[14] = { (s32)&lbl_803B9CD8, (s32)&lbl_803B9CE8, (s32)&lbl_803B9CFC, (s32)&lbl_803B9D10, (s32)&lbl_803B9D28, (s32)&lbl_803B9D48, (s32)&lbl_803B9D60, (s32)&lbl_803B9D78, (s32)&lbl_803B9D88, (s32)&lbl_803B9DA0, (s32)&lbl_803B9DB8, (s32)&lbl_803B9DCC, (s32)&lbl_803B9DE0, (s32)&lbl_803B9DF8 };

void *fn_800CC838(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_800CC904(void *);
    extern M2C_UNK lbl_803ECDB8[14];

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ECDB8;
    fn_800CC904(arg0);
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void *fn_800CC898(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800CC95C(void *, void *);
    extern M2C_UNK lbl_803ECDB8[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ECDB8;
        fn_800CC95C(arg0, lbl_803ECDB8);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800CC904(void *arg0);
void fn_800CC904(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s8 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

#pragma cplusplus on
extern "C" void fn_800CC95C(void *arg0, void *unused) {
u8 *p;
s32 i;
u8 *q;
s32 j;
VDeleteC4224 *obj;
for(i=0,p=(u8*)arg0;i<11;i++,p+=4) {
obj=M2C_FIELD(p,VDeleteC4224**,0x4C);
if(obj) { delete obj; M2C_FIELD(p,void**,0x4C)=0; }
}
for(j=0,q=(u8*)arg0;j<2;j++,q+=4) {
obj=M2C_FIELD(q,VDeleteC4224**,0x40);
if(obj) { delete obj; M2C_FIELD(q,void**,0x40)=0; }
}
obj=M2C_FIELD(arg0,VDeleteC4224**,0x48);
if(obj) { delete obj; M2C_FIELD(arg0,void**,0x48)=0; }
obj=M2C_FIELD(arg0,VDeleteC4224**,0x78);
if(obj) { delete obj; M2C_FIELD(arg0,void**,0x78)=0; }
if(M2C_FIELD(arg0,void**,0x80)) {
while(!fn_803718D8(M2C_FIELD(arg0,void**,0x80)))
fn_80354900((s64)5*((*(u32*)0x800000F8/4)/1000));
M2C_FIELD(arg0,VTask**,0x80)->v03();
M2C_FIELD(arg0,void**,0x80)=0;
}
if(M2C_FIELD(arg0,VTask**,0x3C)) {
M2C_FIELD(arg0,VTask**,0x3C)->v11(); M2C_FIELD(arg0,void**,0x3C)=0;
}
if(M2C_FIELD(arg0,VTask**,0x7C)) {
M2C_FIELD(arg0,VTask**,0x7C)->v11(); M2C_FIELD(arg0,void**,0x7C)=0;
}
M2C_FIELD(arg0,u32*,4)&=0xFFFF0000;
}

#pragma cplusplus reset

void fn_800CCB2C(void *arg0) {
extern void *lbl_8043B948[4];
void *p; u32 flags; f32 dt;
void *fn_8001787C(s32); void *fn_8000D760(s32);
void *fn_80370FFC(void*,s32,s32);
M2C_UNK fn_8000CD34(s32,s32,s32);
switch(M2C_FIELD(arg0,s32*,0x34)) {
case -1:
failed:
M2C_FIELD(arg0,s32*,0x34)=-1;
((void (*)(void*))fn_800CC95C)(arg0);
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7FFFFFFF)|0x40000000;
M2C_FIELD(arg0,u32*,0x18)|=0x0EF08000;
break;
case 0:
if((u32)(M2C_FIELD(arg0,s32*,0x38)-4)<=2 || M2C_FIELD(arg0,s32*,0x38)==13) fn_8000CD34(1,0,0);
if(M2C_FIELD(arg0,void**,0x7C)) {
#pragma cplusplus on
M2C_FIELD(arg0,VTask**,0x7C)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x7C)=0;
}
p=fn_8001787C(0x168);
if(p) p=fn_800AEEC0(p,(s32)arg0,(s32)lbl_803B9E10,lbl_803ECCD8[M2C_FIELD(arg0,s32*,0x38)],1,0,0);
M2C_FIELD(arg0,void**,0x7C)=p;
M2C_FIELD(arg0,s32*,0x34)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x7C),u32*,4);
if(flags&0x80000000) break;
if(!(flags&0x20000000) || (flags&0x40000000)) {
fn_800179FC((s32)arg0,(void *)lbl_803B9E24); goto failed;
}
M2C_FIELD(arg0,s32*,0x34)++;
case 2:
p=M2C_FIELD(arg0,void**,0x80);
if(!p) {
p=fn_8000D760(0x48);
if(p) p=fn_80370FFC(p,(s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x7C),void**,0x48),0);
M2C_FIELD(arg0,void**,0x80)=p;
break;
}
if(!fn_803718D8(p)) break;
M2C_FIELD(arg0,s32*,0x34)++;
M2C_FIELD(arg0,u32*,4)|=0x8000;
case 10:
M2C_FIELD(arg0,f32*,0x88)=30.0f;
M2C_FIELD(arg0,u8*,0x84)=0;
M2C_FIELD(arg0,s32*,0x34)=11;
case 11:
dt=(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44);
if(M2C_FIELD(arg0,f32*,0x88)>0.0f) {
M2C_FIELD(arg0,f32*,0x88)-=dt;
M2C_FIELD(arg0,u8*,0x84)=(s32)(255.899994f*(1.0f-M2C_FIELD(arg0,f32*,0x88)/30.0f)); break;
}
M2C_FIELD(arg0,u8*,0x84)=255;
case 20:
M2C_FIELD(arg0,s32*,0x34)=20;
if(!(M2C_FIELD(lbl_8043B948[0],u64*,0x50)&0x200020)) break;
case 30:
M2C_FIELD(arg0,s32*,0x34)=30;
if((u32)(M2C_FIELD(arg0,s32*,0x38)-4)<=2 || M2C_FIELD(arg0,s32*,0x38)==13) fn_8000CD34(2,0,0);
M2C_FIELD(arg0,f32*,0x88)=30.0f;
M2C_FIELD(arg0,u8*,0x84)=255;
M2C_FIELD(arg0,s32*,0x34)++;
case 31:
dt=(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44);
if(M2C_FIELD(arg0,f32*,0x88)>0.0f) {
M2C_FIELD(arg0,f32*,0x88)-=dt;
M2C_FIELD(arg0,u8*,0x84)=(s32)(255.899994f*(M2C_FIELD(arg0,f32*,0x88)/30.0f)); break;
}
M2C_FIELD(arg0,u8*,0x84)=0;
case 40:
M2C_FIELD(arg0,s32*,0x34)=40;
((void (*)(void*))fn_800CC95C)(arg0);
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7FFFFFFF)|0x20000000;
M2C_FIELD(arg0,u32*,0x18)|=0x0EF08000;
break;
}
}
void fn_800CCE88(void *arg0);
s32 lbl_803ECDB8[14] = { 0x0, 0x0, (s32)fn_800CC898, (s32)fn_803ABC60, (s32)fn_803ABC64, (s32)fn_800CCB2C, (s32)fn_803ABC6C, (s32)fn_800CCE88, (s32)fn_803ABC74, (s32)fn_803ABC78, (s32)fn_803ABC7C, (s32)fn_803ABC80, (s32)fn_803ABC88, (s32)fn_800074F8 };

void fn_800CCE88(void *arg0) {
M2C_UNK fn_8000FC28(); M2C_UNK fn_8000FCF8(); M2C_UNK fn_8000FC40();
M2C_UNK fn_80362950(void *); M2C_UNK fn_80363004(void *); M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_8035E06C(void *,s32,s32);
M2C_UNK fn_80362980(void *); M2C_UNK fn_8039E28C();
M2C_UNK fn_803629A8(void *,s32,s32);
M2C_UNK fn_80362428(void *,s32,s32);
M2C_UNK fn_80363074(void *); M2C_UNK fn_80362968(void *);
extern void *lbl_805709A0;
QuadVertex v[4];
void *mgr,*state;
u64 saved;
if(M2C_FIELD(arg0,u32*,4)&0x8000) {
fn_8000FC28(); fn_8000FCF8();
mgr=lbl_805709A0;
fn_80362950(mgr); fn_80363004(mgr);
saved=M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42);
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42)=0xFFFF;
fn_80362BB0(mgr);
fn_8035E06C(M2C_FIELD(mgr,void**,0x120),-1,0x800);
fn_80362980(lbl_805709A0); fn_8039E28C();
fn_803629A8(mgr,M2C_FIELD(arg0,s32*,0x80),0);
fn_80362BB0(mgr);
state=M2C_FIELD(mgr,void**,0x120);
M2C_FIELD(state,u8*,0x4D)=(M2C_FIELD(state,u8*,0x4D)&0xF8)|1;
QuadVertex_Set(&v[0],0.0f,0.0f,0.0f,0.0f,0.0f,((u32)M2C_FIELD(arg0,u8*,0x84)<<24)|0xFF0000|0xFFFF);
QuadVertex_Set(&v[1],0.0f,480.0f,0.0f,0.0f,1.0f,((u32)M2C_FIELD(arg0,u8*,0x84)<<24)|0xFF0000|0xFFFF);
QuadVertex_Set(&v[2],640.0f,0.0f,0.0f,1.0f,0.0f,((u32)M2C_FIELD(arg0,u8*,0x84)<<24)|0xFF0000|0xFFFF);
QuadVertex_Set(&v[3],640.0f,480.0f,0.0f,1.0f,1.0f,((u32)M2C_FIELD(arg0,u8*,0x84)<<24)|0xFF0000|0xFFFF);
fn_80362428(v,4,1);
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42)=saved & 0xFFFFULL;
fn_80363074(mgr); fn_80362968(mgr); fn_8000FC40();
}
}

void fn_800CD034(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800CD074(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_800CD074(obj, arg0);
    }
}

M2C_UNK fn_800CD074(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" u8 lbl_803ED120[];

/* .rodata 803B9CD8-803B9E38 */
const char lbl_803B9CD8[16] = "SYS_EXP_ADV.htx";
const char lbl_803B9CE8[18] = "SYS_EXP_ADV_2.htx";
const char lbl_803B9CFC[20] = "SYS_EXP_ADVMOVE.htx";
const char lbl_803B9D10[24] = "SYS_EXP_ADVMOVE_1st.htx";
const char lbl_803B9D28[25] = "SYS_EXP_CAMERA_EVENT.htx";
const char lbl_803B9D48[24] = "SYS_EXP_CAMERA_FREE.htx";
const char lbl_803B9D60[20] = "SYS_EXP_BACKLOG.htx";
const char lbl_803B9D78[16] = "SYS_EXP_SLG.htx";
const char lbl_803B9D88[21] = "SYS_EXP_SLGEVENT.htx";
const char lbl_803B9DA0[23] = "SYS_EXP_SLGEVENT_2.htx";
const char lbl_803B9DB8[17] = "SYS_EXP_LONG.htx";
const char lbl_803B9DCC[19] = "SYS_EXP_LONG_2.htx";
const char lbl_803B9DE0[21] = "SYS_EXP_LONGMOVE.htx";
const char lbl_803B9DF8[22] = "SYS_EXP_EBGVIEWER.htx";
const char lbl_803B9E10[19] = "def+IF/EXPLANATION";
const char lbl_803B9E24[15] = "Fail Read File";

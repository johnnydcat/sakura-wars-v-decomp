/* Functions from 0x800DA24C to 0x800DB724, a part of text_800DA24C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803BA588[];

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

void *fn_800D88EC(void);

M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_8000FC40();

void fn_80011F40(f32);

void fn_80011E6C(void *);

M2C_UNK fn_8037D388(s32, s32, s32);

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

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);

extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Vec12 {
    f32 x;
    f32 y;
    f32 z;
} Vec12;
extern struct Triple lbl_803ED664;
typedef struct { u8 pad0[0x44]; f32 timer; u32 unk48; u32 state; u8 pad50[0x6C]; f32 duration, elapsed; } StateDAAB4;
extern void *lbl_8056FEDC;

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;
void fn_800DA50C(void *arg0);
void fn_800DA68C(void *arg0);
void fn_800DA7B8(void *input);
s32 lbl_803ED5F8[3] = { 0, -1, (s32)fn_800DA50C };
Triple lbl_803ED604 = { 0, -1, (s32)fn_800DA68C };
Triple lbl_803ED610 = { 0, -1, (s32)fn_800DA7B8 };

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

M2C_UNK fn_80362980(void *);

M2C_UNK fn_800BA014(void *arg0);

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

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

void * fn_800CC838(void *arg0, s32 arg1, s32 arg2);

void *fn_800CF5F4(void *, void *, s32);

s32 fn_8001BA34(void);
s32 fn_8001BA3C(s32);

#pragma cplusplus on
extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_800D7E74(void*,s32);
extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

M2C_UNK fn_800D7F0C(void *ptr);

void * fn_800D8E94(void *arg0, void *parent);

#pragma cplusplus on
extern "C" void *fn_800DA24C(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
void *fn_800D7E74(void *,s32);
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_800D88EC(void);
extern u32 lbl_803ED6F0[];
  extern s32 lbl_803ED5F8[3];

extern s32 lbl_8056FED8;
void *p;
s32 i;
fn_800D7E74(arg0,arg1);
M2C_FIELD(arg0,void **,0x10)=lbl_803ED6F0;
M2C_FIELD(arg0,s32 *,0x54)=arg3;
M2C_FIELD(arg0,s32 *,0x58)=arg2;
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,s32 *,0x50)=0;
for(i=0;i<4;i++) M2C_FIELD(arg0,s32 *,0x5C+i*4)=0;
for(i=0;i<14;i++) M2C_FIELD(arg0,s32 *,0x70+i*4)=0;
M2C_FIELD(arg0,s32 *,0xA8)=arg4;
M2C_FIELD(arg0,s32 *,0xC4)=0;
M2C_FIELD(arg0,s32 *,0xC8)=0;
p=M2C_FIELD(arg0,void **,0x50);
if(p) { delete (VDeleteC4224 *)p; M2C_FIELD(arg0,void **,0x50)=0; }
p=fn_8000D760(0x218);
if(p) p=fn_8001480C(p,0);
M2C_FIELD(arg0,void **,0x50)=p;
M2C_FIELD(p,f32 *,0x30)=26.0f;
M2C_FIELD(p,f32 *,0x34)=12.0f;
M2C_FIELD(M2C_FIELD(arg0,void **,0x50),void **,0x1B0)=fn_800D88EC();
M2C_FIELD(arg0,u32 *,4)=(M2C_FIELD(arg0,u32 *,4)&0xDFFFFFFF)|0x80000000;
lbl_8056FED8=(s32)arg0;
M2C_FIELD(arg0,s32 *,0x40)=1;
M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ED5F8;
M2C_FIELD(arg0,s32 *,0x4C)=0;
return arg0;
}

#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *fn_800DA3B0(void *arg0, s32 arg1) {
    extern u32 lbl_803ED6F0[];
    extern s32 lbl_8056FED8;
    DelObj10 *p;
    VTask *q;
    s32 offset;
    s32 i;
    if (arg0) {
        p = M2C_FIELD(arg0, DelObj10 **, 0x50);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ED6F0;
        if (p) { delete p; M2C_FIELD(arg0, void **, 0x50) = 0; }
        q = M2C_FIELD(arg0, VTask **, 0xC8);
        if (q) { q->v11(); M2C_FIELD(arg0, void **, 0xC8) = 0; }
        M2C_FIELD(arg0, s32 *, 0xC4) = fn_8001BA34();
        fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x58));
        q = M2C_FIELD(arg0, VTask **, 0x5C);
        if (q) { q->v11(); M2C_FIELD(arg0, void **, 0x5C) = 0; }
        fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0xC4));
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
        for (i = 0, offset = 0; i < 12; i++, offset += 4) {
            if (M2C_FIELD((u8 *)arg0 + offset, DelObj10 **, 0x70)) { delete M2C_FIELD((u8 *)arg0 + offset, DelObj10 **, 0x70); M2C_FIELD((u8 *)arg0 + offset, DelObj10 **, 0x70) = 0; }
        }
        if ((u32)lbl_8056FED8 == (u32)arg0) lbl_8056FED8 = 0;
        if (arg0) fn_80017824(arg0, 0);
        if (arg1 > 0) fn_80017884(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
extern "C" void fn_800DA50C(void *arg0) {
s32 fn_800081A4(void); s32 fn_80008058(void);
s32 fn_8021AD08(char*,s32,const char*,...);
void fn_8000B1DC(void*,const char*,char*,s32,s32);

extern char lbl_8044ADF0[16];
extern Triple lbl_803ED604;
void *p;
s32 n;
switch(M2C_FIELD(arg0,s32*,0x4c)) {
case 0:
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,M2C_FIELD(arg0,s32*,0x58),lbl_803BA588,lbl_803BA588+13,3);
M2C_FIELD(arg0,void**,0x5c)=p;
fn_8000B440(p,1000);
M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 1:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x5c),u32*,4)&0x20000000) {
n=fn_800081A4()?0:fn_80008058();
if(n<0 || 8<n) { fn_800179FC((s32)arg0,(void*)(lbl_803BA588+0x1b),lbl_803BA588+0x33,n); n=0; }
fn_8021AD08(lbl_8044ADF0,15,lbl_803BA588+0x35,lbl_803BA588+0x33,n);
fn_8000B1DC(M2C_FIELD(arg0,void**,0x5c),lbl_803BA588,lbl_8044ADF0,1,0);
M2C_FIELD(arg0,s32*,0x4c)++;
} break;
case 2:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x5c),u32*,4)&0x20000000) {
M2C_FIELD(arg0,Triple*,0x34)=lbl_803ED604;
M2C_FIELD(arg0,s32*,0x4c)=0;
} break;
}
}

extern "C" void fn_800DB120(void*);
extern "C" void fn_800DA68C(void *arg0) {

extern Triple lbl_803ED610;
s32 state; VMotion *p; f32 time;
state=M2C_FIELD(arg0,s32*,0x4C);
switch(state) {
case 0:
p=(VMotion*)fn_8000B214(M2C_FIELD(arg0,s32*,0x5C),0);
M2C_FIELD(arg0,VMotion**,0x60)=p;
M2C_FIELD(arg0,s32*,0xAC)=10;
if(!M2C_FIELD(arg0,s32*,0xA8)) { p->v06(11); M2C_FIELD(arg0,s32*,0xB0)=14; }
else { p->v06(14); M2C_FIELD(arg0,s32*,0xB0)=11; }
state=M2C_FIELD(arg0,s32*,0x4C);
time=15.0f;
M2C_FIELD(arg0,s32*,0xB4)=12;
M2C_FIELD(arg0,s32*,0xB8)=13;
M2C_FIELD(arg0,s32*,0xA0)=1;
M2C_FIELD(arg0,f32*,0x44)=time;
M2C_FIELD(arg0,s32*,0x4C)=state+1;
break;
case 1:
M2C_FIELD(arg0,f32*,0x44)=25.0f;
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)|0x20000000)&0x7FFFFFFF;
M2C_FIELD(arg0,s32*,0x4C)=state+1;
break;
case 2:
fn_800DB120(arg0);
M2C_FIELD(arg0,f32*,0x44)=10.0f;
M2C_FIELD(arg0,Triple*,0x34)=lbl_803ED610;
M2C_FIELD(arg0,s32*,0x4C)=0;
break;
}
#pragma cplusplus off
}

void fn_800DAF28(void *arg0);
void fn_800DA9C4(void *arg0);
void fn_800DAAB4(void *arg0);
void fn_800DACBC(void *arg0);
static Triple stateDA7B8_0={0,-1,(s32)fn_800DAF28}, stateDA7B8_1={0,-1,(s32)fn_800DA9C4}, stateDA7B8_2={0,-1,(s32)fn_800DAAB4}, stateDA7B8_3={0,-1,(s32)fn_800DACBC}, stateDA7B8_4={0,-1,(s32)fn_800DAF28};
#pragma global_optimizer off
void fn_800DA7B8(void *input) {
    M2C_UNK fn_8000CD34(s32,s32,s32);
void fn_800DB170(void*);void fn_800DB208(void*);

    void *arg0=input;
    s32 mask;
    s32 temp_r0;
    s32 var_r29;
    void *temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        temp_r4 = M2C_FIELD(arg0, void **, 0x50);
        var_r29 = 0;
        temp_r5 = M2C_FIELD(temp_r4, s32 *, 0x64);
        if (temp_r5 & 0x20000000) {
            var_r29 = 1;
        }
        if (temp_r5 & 0x10000000) {
            var_r29 -= 1;
        }
        if (var_r29 != 0) {
            fn_8000CD34(7, 0, 0);
            if (var_r29 > 0) {
                fn_800DB208(arg0);
            } else {
                fn_800DB170(arg0);
            }
            M2C_FIELD(arg0, f32 *, 0x44) = (f32) 8.0f;
            return;
        }
        temp_r5_2 = M2C_FIELD(temp_r4, s32 *, 0x54);
        if ((temp_r5_2 & 0x02000000) || ((mask=0x41000), (temp_r5_2 & mask))) {
            fn_8000CD34(2, 0, 0);
            M2C_FIELD(arg0,Triple*,0x34)=stateDA7B8_0;
            M2C_FIELD(arg0,s32*,0x4C)=0;
            return;
        }
        if (temp_r5_2 & 0x01000000) {
            if (((s32) M2C_FIELD(arg0, s32 *, 0x68) == 1) && ((s32) M2C_FIELD(arg0, s32 *, 0xA8) == 0)) {
                fn_8000CD34(3, 0, 0);
                M2C_FIELD(arg0, f32 *, 0x44) = (f32) 8.0f;
                return;
            }
            fn_8000CD34(1, 0, 0);
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x68);
            if(temp_r0==0) goto state0;
if(temp_r0==1) goto state1;
if(temp_r0==2) goto state2;
goto stateDefault;
{
state0:
M2C_FIELD(arg0,Triple*,0x34)=stateDA7B8_1;
M2C_FIELD(arg0,s32*,0x4C)=0;
                return;
state1:
M2C_FIELD(arg0,Triple*,0x34)=stateDA7B8_2;
M2C_FIELD(arg0,s32*,0x4C)=0;
                return;
state2:
M2C_FIELD(arg0,Triple*,0x34)=stateDA7B8_3;
M2C_FIELD(arg0,s32*,0x4C)=0;
                return;
stateDefault:
M2C_FIELD(arg0,Triple*,0x34)=stateDA7B8_4;
M2C_FIELD(arg0,s32*,0x4C)=0;
                return;
            }
        }
    }
}
#pragma global_optimizer reset
void fn_800DA9C4(void *arg0) {
    M2C_UNK fn_800DB2A4(void *);
    void fn_800DB414(void *);
    extern s32 lbl_803ED658[3];
    s32 next;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        if (M2C_FIELD(arg0, void **, 0xA4) != NULL
            && !(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u32 *, 4) & 0x80000000)) {
            fn_800DB2A4(arg0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u32 *, 4) |= 0x10000000;
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 1:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u32 *, 4) & 0x10000000)
            && !(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 2:
        fn_800DB414(arg0);
        next = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        M2C_FIELD(arg0, f32 *, 0x44) = 30.0f;
        M2C_FIELD(arg0, s32 *, 0x4C) = next;
        break;
    case 3:
        M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *)lbl_803ED658;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        break;
    }
}

s32 lbl_803ED658[3] = { 0x0, -1, (s32)fn_800DA7B8 };
Triple lbl_803ED664 = { 0, -1, (s32)fn_800DA7B8 };
void fn_800DAAB4(void *arg0) {
M2C_UNK fn_800DB2A4(void*);
void fn_800DB414(void*);
M2C_UNK fn_800160A8(s32);
void fn_8001595C();
void *p;
f32 t;
u32 next;
switch(((StateDAAB4*)arg0)->state){
case 0:
fn_800DB2A4(arg0);
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->timer=60.0f;
((StateDAAB4*)arg0)->state=next;
break;
case 1:
p=fn_8001787C(0x7C);
if(p)p=fn_800D8E94(p,arg0);
next=((StateDAAB4*)arg0)->state+1;
lbl_8056FEDC=p;
((StateDAAB4*)arg0)->state=next;
break;
case 2:
if(M2C_FIELD(lbl_8056FEDC,u32*,4)&0x80000000)break;
if(M2C_FIELD(lbl_8056FEDC,u32*,4)&0x08000000)((StateDAAB4*)arg0)->state=10;
else ((StateDAAB4*)arg0)->state=20;
if(lbl_8056FEDC){
#pragma cplusplus on
((VTask*)lbl_8056FEDC)->v11();
#pragma cplusplus reset
lbl_8056FEDC=0;
}
break;
case 10:
#pragma cplusplus on
((VMotion*)M2C_FIELD(arg0,void**,0x60))->v03(0x33,1);
#pragma cplusplus reset
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->duration=90.0f;
((StateDAAB4*)arg0)->elapsed=0.0f;
((StateDAAB4*)arg0)->state=next;
break;
case 11:
t=(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44);
((StateDAAB4*)arg0)->elapsed+=t;
if(((StateDAAB4*)arg0)->elapsed<((StateDAAB4*)arg0)->duration)
fn_80011F40(1.0f-((StateDAAB4*)arg0)->elapsed/((StateDAAB4*)arg0)->duration);
else {
fn_80011E6C((void*)-1);
fn_80011F40(1.0f);
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->timer=120.0f-((StateDAAB4*)arg0)->duration;
((StateDAAB4*)arg0)->state=next;
}
break;
case 12:
fn_800160A8(1);fn_8001595C();
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->state=next;
break;
case 20:
fn_800DB414(arg0);
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->timer=30.0f;
((StateDAAB4*)arg0)->state=next;
break;
case 21:
M2C_FIELD(arg0,Triple*,0x34)=lbl_803ED664;
((StateDAAB4*)arg0)->state=0;
break;
}
}

#pragma cplusplus on
extern "C" void fn_800DACBC(void *arg0) {
 M2C_UNK fn_800DB2A4(void *);
 void fn_800DB414(void *);
 s32 fn_800075F8(void);
 s32 fn_800081A4(void);
 s32 fn_80008058(void);
 void *fn_800CC838(void *, s32, s32);
 void OSReport(const char *, ...);

 extern s32 lbl_803ED6C8[10];
 void *self = arg0;
 s32 state;
 s32 mode;
 void *p;
 s32 next;
 s32 type;
 f32 f;
 state = M2C_FIELD(self,s32 *,0x4C);
 if (state == 0) goto s0;
 if (state == 1) goto s1;
 if (state == 2) goto s2;
 if (state == 3) goto s3;
 if (state == 4) goto s4;
 return;
s0:
  fn_800DB2A4(self);
  next=M2C_FIELD(self,s32 *,0x4C)+1;
  M2C_FIELD(self,f32 *,0x44)=30.0f;
  M2C_FIELD(self,s32 *,0x4C)=next;
  return;
s1:
  mode = M2C_FIELD(self,s32 *,0x54);
  if (mode == 1) goto m1;
  if (mode == 2) goto m2;
  if (mode == 3) goto m3;
  if (mode == 4) goto m4;
  if (mode == 5) goto m5;
   if (fn_800081A4()) {
    if (fn_800075F8()) type=0xB; else type=0xA;
   } else if (fn_800075F8()) type=1; else type=0;
   goto done;
m1:
   if (fn_800081A4()) type=0xC;
   else if (fn_80008058()==1) type=3;
   else type=2;
   goto done;
m2:
   OSReport(lbl_803BA588+0x40);
   type=4;
   goto done;
m3:
   OSReport(lbl_803BA588+0x68);
   type=6;
   goto done;
m4:
   type=7;
   goto done;
m5:
   next = fn_800075F8();
   type=8;
   if (next) type=9;
done:
  p=M2C_FIELD(self,void **,0xC8);
  if(p) { ((VTask *)p)->v11(); M2C_FIELD(self,void **,0xC8)=0; }
  p=fn_8001787C(0x8C);
  if(p) p=fn_800CC838(p,(s32)self,type);
  M2C_FIELD(self,void **,0xC8)=p;
  M2C_FIELD(self,f32 *,0x44)=30.0f;
  M2C_FIELD(self,s32 *,0x4C)+=1;
  return;
s2:
  p=M2C_FIELD(self,void **,0xC8);
  if(p && !(M2C_FIELD(p,u32 *,4)&0x80000000)) {
   fn_8000CD34(2,0,0);
   M2C_FIELD(self,s32 *,0x4C)++;
  }
  return;
s3:
  p=M2C_FIELD(self,void **,0xC8);
  if(p) { ((VTask *)p)->v11(); M2C_FIELD(self,void **,0xC8)=0; }
  fn_800DB414(self);
  next=M2C_FIELD(self,s32 *,0x4C)+1;
  M2C_FIELD(self,f32 *,0x44)=30.0f;
  M2C_FIELD(self,s32 *,0x4C)=next;
  return;
s4:
  M2C_FIELD(self,Vec12 *,0x34)=*(Vec12 *)lbl_803ED6C8;
  M2C_FIELD(self,s32 *,0x4C)=0;
}
#pragma cplusplus reset

void fn_800DAF28(void *arg0) {
M2C_UNK fn_800DB2A4(void *);

s32 state=M2C_FIELD(arg0,s32 *,0x4C);
s32 next;
switch(state) {
case 0:
M2C_FIELD(arg0,s32 *,0x68)=3;
fn_800DB2A4(arg0);
next=M2C_FIELD(arg0,s32 *,0x4C)+1;
M2C_FIELD(arg0,f32 *,0x44)=15.0f;
M2C_FIELD(arg0,s32 *,0x4C)=next;
break;
case 1:
M2C_FIELD(arg0,f32 *,0x44)=15.0f;
M2C_FIELD(arg0,u32 *,4)=(M2C_FIELD(arg0,u32 *,4)&0xDFFFFFFF)|0x80000000;
M2C_FIELD(arg0,s32 *,0x4C)=state+1;
break;
case 2:
M2C_FIELD(arg0,u32 *,4)|=0x08000000;
break;
}
}

void fn_800DAFC4(void *arg0) {
void *fn_8001787C(s32);
void *fn_800CF5F4(void *, void *, s32);
void *p;
switch (M2C_FIELD(arg0,u32 *,0xA0)) {
case 1:
p=fn_8001787C(0x74);
if(p) p=fn_800CF5F4(p,arg0,M2C_FIELD(arg0,s32 *,0x58));
M2C_FIELD(arg0,void **,0xA4)=p;
M2C_FIELD(arg0,u32 *,0xA0)=2;
case 2:
p=M2C_FIELD(arg0,void **,0xA4);
if(!p) {M2C_FIELD(arg0,u32 *,0xA0)=1; return;}
if(!(M2C_FIELD(p,u32 *,4)&0x80000000)) M2C_FIELD(arg0,u32 *,0xA0)=3;
}
}

void fn_800DB058(void *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80362980(void *);
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_80363074(void *);
    M2C_UNK fn_80362968(void *);
    M2C_UNK fn_800BA014(void *);
    extern void *lbl_805709A0;
    void *obj;
    u8 *p;
    s32 i;
    void *mgr;

    fn_8000FC28();
    fn_8000FCF8();
    mgr = lbl_805709A0;
    fn_80362950(mgr);
    fn_80363004(mgr);
    fn_80362BB0(mgr);
    obj = M2C_FIELD(mgr, void **, 0x120);
    M2C_FIELD(obj, u32 *, 0x10) &= ~0x40;
    fn_80362BB0(mgr);
    obj = M2C_FIELD(mgr, void **, 0x120);
    M2C_FIELD(obj, u16 *, 0x42) = 0xFFFF;
    fn_80362980(mgr);
    fn_8039E28C();
    p = (u8 *) arg0;
    for (i = 0; i < 12; i++) {
        if (M2C_FIELD(p, void **, 0x70) != NULL) {
            fn_800BA014(M2C_FIELD(p, void **, 0x70));
        }
        p += 4;
    }
    fn_80363074(mgr);
    fn_80362968(mgr);
    fn_8000FC40();
}

void fn_800DB120(void *arg0) {
    M2C_UNK fn_8001B480(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 2, 1, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xA, 1, 2);
}

void fn_800DB170(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);

    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x68) * 4, s32 *, 0xAC), 1, 3);
    if (--M2C_FIELD(arg0, s32 *, 0x68) < 0) {
        M2C_FIELD(arg0, s32 *, 0x68) = 3;
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x68) * 4, s32 *, 0xAC), 1, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 2, 1, M2C_FIELD(arg0, s32 *, 0x68) + 5);
}

void fn_800DB208(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);

    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x68) * 4, s32 *, 0xAC), 1, 3);
    if (++M2C_FIELD(arg0, s32 *, 0x68) > 3) {
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x68) * 4, s32 *, 0xAC), 1, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 2, 1, M2C_FIELD(arg0, s32 *, 0x68) + 5);
}

M2C_UNK fn_800DB2A4(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 index;

    if (M2C_FIELD(arg0, s32 *, 0x68) == 3) {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 1, 1, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 2, 1, 9);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xA, 1, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xB, 1, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xC, 1, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xD, 1, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xE, 1, 1);
    } else {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 1, 1, 4);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 2, 1, 9);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xA, 1, 4);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xB, 1, 4);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xC, 1, 4);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xD, 1, 4);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), 0xE, 1, 4);
        index = M2C_FIELD(arg0, s32 *, 0x68);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD((u8 *)arg0 + index * 4, s32 *, 0xAC), 1, 5);
    }
}

void fn_800DB414(void *arg0) {
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),1,1,6);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),2,1,M2C_FIELD(arg0,s32 *,0x68)+5);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),10,1,6);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),11,1,6);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),12,1,6);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),13,1,6);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),14,1,6);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x60),M2C_FIELD((u8 *)arg0+M2C_FIELD(arg0,s32 *,0x68)*4,s32 *,0xAC),1,7);
}

s32 fn_800DB4EC(void *arg0) {
    return !(M2C_FIELD(arg0, s32 *, 4) & 0x80000000);
}

s32 fn_800DB500(void) {
    s32 fn_800DB4EC(void *);
    extern s32 lbl_8056FED8;

    if (lbl_8056FED8 != 0) {
        return fn_800DB4EC((void *) lbl_8056FED8);
    }
    return 0;
}

void fn_800DB518(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0xC4));
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
}

void fn_800DB550(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);

    M2C_FIELD(arg0, s32 *, 0xC4) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x58));
}

void fn_800DB588(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0xC4));
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
}

void fn_800DB5C0(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);
    void fn_800DB058(void *);

    M2C_FIELD(arg0, s32 *, 0xC4) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x58));
    fn_800DB058(arg0);
}

void fn_800DB600(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0xC4));
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
}

void fn_800DB638(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);

    extern M2C_UNK lbl_8043B210[24];

    M2C_FIELD(arg0, s32 *, 0xC4) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x58));
    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
    fn_800D7F0C(arg0);
    fn_800DAFC4(arg0);
}

void fn_800DB6B4(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0xC4));
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
}

void fn_800DB6EC(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);

    M2C_FIELD(arg0, s32 *, 0xC4) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x58));
}

s32 lbl_803ED6C8[10] = { 0x0, -1, (s32)fn_800DA7B8, 0x45464748, 0x494A4B4C, 0x4E4D4F50, 0x2C2D2E2F, 0x30313233, 0x34353600, 0x0 };
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
u32 lbl_803ED6F0[14] = { 0x0, 0x0, (u32)fn_800DA3B0, (u32)fn_800DB6EC, (u32)fn_800DB6B4, (u32)fn_800DB638, (u32)fn_800DB600, (u32)fn_800DB5C0, (u32)fn_800DB588, (u32)fn_800DB550, (u32)fn_800DB518, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };

/* .rodata 803BA588-803BA620 */
const char lbl_803BA588[152] = "def+IF/SMENU\0startmenu.dia\0" "bg:%s%02d.htx Not Found\0m\0%s%02d.htx\0[SYS]SysStartMenu:error CAMERA Explain\n\0[SYS]SysStartMenu:error BACKLOG Explain\n";

s32 lbl_8056FED8 = 0;
void *lbl_8056FEDC = 0;

char lbl_8044ADF0[16] = {0};

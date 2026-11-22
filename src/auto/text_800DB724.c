/* Functions from 0x800DB724 to 0x800DCA10, a part of text_800DA24C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803BA620[];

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

extern u32 lbl_803ED858[14];
extern s32 lbl_8044AE00[4];
void fn_80011E6C(void *);
void fn_800121F0(void *);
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

struct VObj10 {
    u8 pad[0x10];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
};

struct VEntry {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03(s32 arg, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg);
};

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);
extern "C" void fn_800D8980(u32, s32, s32);

extern "C" M2C_UNK fn_80011F34(s32, f32, f32);

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Vec12 {
    f32 x;
    f32 y;
    f32 z;
} Vec12;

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

M2C_UNK fn_800C9F70(s32 arg0);

void fn_800C9FE4(void *arg0);

#pragma cplusplus on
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

extern "C" void *fn_800D7E74(void*,s32);
extern "C" void *fn_8001480C(void*,s32);

extern "C" s32 fn_800D6754(void);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

s32 fn_800D62DC(void);
void *fn_800D6868(void *,s32,s32,s32,s32);

void fn_800D62F4(void *arg0,s32 arg1,s32 arg2);

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

M2C_UNK fn_800D7F0C(void *ptr);

void fn_800D88F8(s32 arg0);

s32 fn_800D8970(void);

void * fn_800D8B90(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800DB724(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800DB784(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_800DB784(obj, arg0);
    }
}

void fn_800DB764(void) {
    extern s32 lbl_8056FEE0;
    lbl_8056FEE0 = 1;
}

void fn_800DB770(void) {
    extern s32 lbl_8056FEE0;
    lbl_8056FEE0 = 0;
}

s32 fn_800DB77C(void) {
    extern s32 lbl_8056FEE0;
    return lbl_8056FEE0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800DB784(void *arg0, s32 arg1) {
 void *fn_800D7E74(void *,s32);
 u32 VIGetTvFormat(void);
 void *fn_8000D760(s32);
 s32 fn_8000F530(void);
 s32 fn_8000F660(u32);
 void fn_8000FC58(s32, s32);
 void *fn_8001480C(void *,s32);
 void fn_800D62F4(void *,s32,s32);
 void *fn_800D8B90(s32, s32, s32, s32);
 void *fn_800DF564(void *, s32, s32, s32);
 void *fn_800E15CC(void *, s32, s32);
 void *fn_8037D1B4(void *, s32, s32, s32);
 extern s32 lbl_803ED728[3];
 
 s32 b;
 void *obj;
 void *p;
 fn_800D7E74(arg0,arg1);
 M2C_FIELD(arg0,s32 *,0x50)=0;
 M2C_FIELD(arg0,void **,0x10)=lbl_803ED858;
 M2C_FIELD(arg0,void **,0x70)=0;
 M2C_FIELD(arg0,void **,0x6C)=0;
 M2C_FIELD(arg0,s32 *,0x74)=0;
 M2C_FIELD(arg0,s32 *,0x54)=0;
 M2C_FIELD(arg0,void **,0x58)=0;
 M2C_FIELD(arg0,s32 *,0x78)=0;
 M2C_FIELD(arg0,s32 *,0x7C)=0;
 M2C_FIELD(arg0,s32 *,0x5C)=0;
 M2C_FIELD(arg0,s32 *,0x60)=0;
 M2C_FIELD(arg0,s32 *,0x90)=0;
 M2C_FIELD(arg0,s32 *,0x94)=0;
 M2C_FIELD(arg0,s32 *,0x64)=0;
 M2C_FIELD(arg0,s32 *,0x68)=0;
 M2C_FIELD(arg0,void **,0x80)=0;
 M2C_FIELD(arg0,s32 *,0x84)=0;
 M2C_FIELD(arg0,f32 *,0x88)=240.0f;
 M2C_FIELD(arg0,s32 *,0x8C)=0;
 if(VIGetTvFormat()==1) M2C_FIELD(arg0,f32 *,0x88)*=1.20000005f;
 fn_8000FC58(0,0);
 fn_8000FC58(1,0);
 p=M2C_FIELD(arg0,void **,0x6C);
 if(p) { delete (VDeleteC4224 *)p; M2C_FIELD(arg0,void **,0x6C)=0; }
 obj=fn_8000D760(0x24);
 if(obj) { b=fn_8000F530(); obj=fn_8037D1B4(obj,fn_8000F660(1),b,0x40); }
 M2C_FIELD(arg0,void **,0x6C)=obj;
 M2C_FIELD(obj,s32 *,0x18)=0;
 fn_800D8B90((s32)arg0,1,0x80,0x80);
 p=M2C_FIELD(arg0,void **,0x6C);
 fn_800D62F4(arg0,(s32)p,(s32)p);
 p=fn_8000D760(0x218);
 if(p) p=fn_8001480C(p,0);
 M2C_FIELD(arg0,void **,0x70)=p;
 M2C_FIELD(p,f32 *,0x30)=26.0f;
 M2C_FIELD(p,f32 *,0x34)=12.0f;
 p=fn_8001787C(0x50);
 if(p) p=fn_800DF564(p,(s32)arg0,0,2);
 M2C_FIELD(arg0,void **,0x58)=p;
 p=M2C_FIELD(arg0,void **,0x80);
 if(p) { delete (VDeleteC4224 *)p; M2C_FIELD(arg0,void **,0x80)=0; }
 p=fn_8001787C(0x54);
 if(p) p=fn_800E15CC(p,(s32)arg0,3);
 M2C_FIELD(arg0,void **,0x80)=p;
 lbl_8044AE00[1]=(s32)p;
 M2C_FIELD(arg0,s32 *,0x40)=1;
 M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ED728;
 M2C_FIELD(arg0,s32 *,0x4C)=0;
 return (s32)arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_800DB9CC(void *arg0, s32 arg1) {
VDeleteC4224 *p;
if(arg0) {
M2C_FIELD(arg0,void**,0x10)=lbl_803ED858;
fn_80011E6C(M2C_FIELD(arg0,void**,0x74));
M2C_FIELD(arg0,void**,0x74)=0;
fn_800121F0(M2C_FIELD(arg0,void**,0x98));
p=M2C_FIELD(arg0,VDeleteC4224**,0x80); if(p) { delete p; M2C_FIELD(arg0,void**,0x80)=0; }
lbl_8044AE00[1]=0;
p=M2C_FIELD(arg0,VDeleteC4224**,0x70); if(p) { delete p; M2C_FIELD(arg0,void**,0x70)=0; }
p=M2C_FIELD(arg0,VDeleteC4224**,0x6c); if(p) { delete p; M2C_FIELD(arg0,void**,0x6c)=0; }
if(arg0) fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
} return arg0;
}
#pragma cplusplus reset

void fn_800DBAE8(void *arg0) {
 s32 fn_800121E8(void);
 extern s32 lbl_8056F4B8;
 extern s32 lbl_803ED734[3],lbl_803ED740[3];
 switch(M2C_FIELD(arg0,s32 *,0x4C)) {
 case 0:
 if(fn_800D62DC()==0) {
 M2C_FIELD(arg0,s32 *,0x64)=fn_800D6754();
 M2C_FIELD(arg0,s32 *,0x4C)++;
 } break;
 case 1:
 M2C_FIELD(arg0,s32 *,0x98)=fn_800121E8();
 fn_800D88F8((s32)arg0);
 M2C_FIELD(arg0,s32 *,0x4C)++;
 break;
 case 2:
 if(fn_800D8970()==0) M2C_FIELD(arg0,s32 *,0x4C)++;
 break;
 case 3:
 if(lbl_8056F4B8) {
 M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ED734;
 M2C_FIELD(arg0,s32 *,0x4C)=0;
 } else {
 M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ED740;
 M2C_FIELD(arg0,s32 *,0x4C)=0;
 } break;
 }
}

#pragma cplusplus on
extern "C" void fn_800DBBF0(void *);

void fn_800DBBF0(void *arg0) {
    extern Triple lbl_803ED74C;
    extern Triple lbl_803ED758;
    VObj10 *obj;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        obj = M2C_FIELD(arg0, VObj10 **, 0x68);
        M2C_FIELD(arg0, s32 *, 0x84) = 1;
        if (obj != 0) {
            obj->v11();
            M2C_FIELD(arg0, VObj10 **, 0x68) = 0;
        }
        obj = (VObj10 *)fn_8001787C(0x84);
        if (obj != 0) {
            obj = (VObj10 *)fn_800D6868(obj, (s32)arg0, M2C_FIELD(arg0, s32 *, 0x64), 1, 1);
        }
        M2C_FIELD(arg0, VObj10 **, 0x68) = obj;
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 1:
        obj = M2C_FIELD(arg0, VObj10 **, 0x68);
        if (!(M2C_FIELD(obj, u32 *, 4) & 0x80000000)) {
            if (obj != 0) {
                obj->v11();
                M2C_FIELD(arg0, VObj10 **, 0x68) = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 2:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x64));
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 3:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), u32 *, 4) & 0x80000000)) {
            if (fn_800DB77C() != 0) {
                M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *)&lbl_803ED74C;
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            } else {
                M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *)&lbl_803ED758;
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            }
        }
        break;
    }
#pragma cplusplus reset
    ;
}

void *fn_800DCA10(void *, s32);
s32 fn_8001941C(s32);
s32 fn_80011DF4(s32, s32, s32, s32);
s32 fn_80011F10(s32);
void fn_800DF8CC(void *);

extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();

s32 lbl_803ED728[3] = { 0x0, -1, (s32)fn_800DBAE8 };
void fn_800DC5FC(void *arg0);
s32 lbl_803ED734[3] = { 0x0, -1, (s32)fn_800DC5FC };
s32 lbl_803ED740[3] = { 0x0, -1, (s32)fn_800DBBF0 };
void fn_800DC104(void *arg0);
Triple lbl_803ED74C = { 0, -1, (s32)fn_800DC104 };
void fn_800DBD68(void *arg0);
Triple lbl_803ED758 = { 0, -1, (s32)fn_800DBD68 };
void fn_800DC004(void *arg0);
s32 lbl_803ED764[3] = { 0x0, -1, (s32)fn_800DC004 };

s32 lbl_803ED770[3] = { 0x0, -1, (s32)fn_800DC104 };

void fn_800DBD68(void *arg0) {

    extern s32 lbl_803ED764[];
    extern s32 lbl_803ED770[];
    
    void *p;
    u32 flags;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        if (M2C_FIELD(arg0, void **, 0x54) != NULL) {
#pragma cplusplus on
            ((VTask *) M2C_FIELD(arg0, void **, 0x54))->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0x54) = NULL;
        }
        p = fn_8001787C(0x4C);
        if (p != NULL) {
            p = fn_800DCA10(p, (s32) arg0);
        }
        M2C_FIELD(arg0, void **, 0x54) = p;
        fn_8001941C(1);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 1:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), volatile u32 *, 4) & 0x20000000) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u32 *, 4) |= 0x10000000;
            M2C_FIELD(arg0, s32 *, 0x4C) = 10;
        }
        break;
    case 10:
        if (M2C_FIELD(arg0, void **, 0x78) == NULL) {
            p = fn_8001787C(0x80);
            if (p != NULL) {
                p = fn_8000A7C0(p, arg0, 0, lbl_803BA620, lbl_803BA620 + 0xD, 2);
            }
            M2C_FIELD(arg0, void **, 0x78) = p;
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 11:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 4) & 0x20000000) {
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 12:
        if (M2C_FIELD(arg0, void **, 0x74) == NULL) {
            M2C_FIELD(arg0, s32 *, 0x74) = fn_80011DF4(0x1C, 0, 1, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 13:
        if (fn_80011F10(M2C_FIELD(arg0, s32 *, 0x74)) != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x14;
        }
        break;
    case 20:
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            M2C_FIELD(arg0, volatile f32 *, 0x44) = 3.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 21:
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            p = M2C_FIELD(arg0, void **, 0x58);
            M2C_FIELD(p, u32 *, 4) |= 0x10000000;
            M2C_FIELD(arg0, volatile s32 *, 0x90) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 0x1E;
        break;
    case 30:
        flags = M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u32 *, 4);
        if (flags & 0x80000000) {
            break;
        }
        if (flags & 0x04000000) {
            fn_800DF8CC(M2C_FIELD(arg0, void **, 0x58));
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 31:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u32 *, 4) & 0x04000000)) {
            M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *) lbl_803ED764;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        } else {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), u32 *, 4) & 0x80000000) {
                break;
            }
            M2C_FIELD(arg0, s32 *, 0x90) = 0;
            M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *) lbl_803ED770;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        if (M2C_FIELD(arg0, void **, 0x54) != NULL) {
#pragma cplusplus on
            ((VTask *) M2C_FIELD(arg0, void **, 0x54))->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0x54) = NULL;
        }
        break;
    }
}

typedef struct UnkDC004 { s32 a, b, c; } UnkDC004;
extern UnkDC004 lbl_803ED7FC;

void fn_800DC004(void *arg0) {
    
    s32 state;
    s32 temp_r5_2;
    void *temp_r4;

    state = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (state) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            M2C_FIELD(arg0, f32 *, 0x44) = 3.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        return;
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 4);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 4) = temp_r5_2 | 0x10000000;
            M2C_FIELD(arg0, s32 *, 0x90) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        return;
    case 2:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 4) & 0x20000000) {
            M2C_FIELD(arg0, s32 *, 0x4C) = state + 1;
        }
        return;
    case 3:
        temp_r4 = M2C_FIELD(arg0, void **, 0x58);
        M2C_FIELD(temp_r4, s32 *, 4) = M2C_FIELD(temp_r4, s32 *, 4) | 0x10000000;
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        return;
    case 4:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x90) = 0;
            M2C_FIELD(arg0, UnkDC004 *, 0x34) = lbl_803ED7FC;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        return;
    }
}

UnkDC004 lbl_803ED7FC = { 0, -1, (s32)fn_800DC104 };
void fn_800DC48C(void *arg0);
Triple lbl_803ED808 = { 0, -1, (s32)fn_800DC48C };
Triple lbl_803ED814 = { 0, -1, (s32)fn_800DBD68 };

void fn_800DC104(void *arg0) {
s32 fn_800193F8();
void *fn_800DCE94(void *,s32);
void fn_8001595C();
void fn_80011EB8(s32);
s32 fn_8000F1B8();
M2C_UNK fn_800160A8(s32);

extern Triple lbl_803ED808,lbl_803ED814;
struct St { u8 pad[0x34]; Triple pos; u8 pad2[0x4C-0x40]; s32 state; };
void *p;
switch(M2C_FIELD(arg0,s32*,0x4C)) {
case 0:
fn_800193F8();
if(!M2C_FIELD(arg0,void**,0x78)) {
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,0,lbl_803BA620,lbl_803BA620+13,2);
M2C_FIELD(arg0,void**,0x78)=p;
}
M2C_FIELD(arg0,s32*,0x4C)++; break;
case 1:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),u32*,4)&0x20000000) M2C_FIELD(arg0,s32*,0x4C)++;
break;
case 2:
if(!M2C_FIELD(arg0,s32*,0x74)) M2C_FIELD(arg0,s32*,0x74)=fn_80011DF4(28,0,1,0);
M2C_FIELD(arg0,s32*,0x4C)++; break;
case 3:
if(fn_80011F10(M2C_FIELD(arg0,s32*,0x74))) M2C_FIELD(arg0,s32*,0x4C)++;
break;
case 4:
M2C_FIELD(arg0,s32*,0x7C)=fn_8000B214(M2C_FIELD(arg0,s32*,0x78),0);
M2C_FIELD(arg0,f32*,0x44)=130.0f;
if(!M2C_FIELD(arg0,void**,0x5C)) {
p=fn_8001787C(0x7C);
if(p) p=fn_800DCE94(p,(s32)arg0);
M2C_FIELD(arg0,void**,0x5C)=p;
}
M2C_FIELD(arg0,s32*,0x4C)++; break;
case 5:
fn_80011EB8(M2C_FIELD(arg0,s32*,0x74));
M2C_FIELD(arg0,f32*,0x44)=110.0f;
M2C_FIELD(arg0,s32*,0x4C)++; break;
case 6:
fn_800DB764();
M2C_FIELD(arg0,s32*,0x40)=0;
M2C_FIELD(arg0,f32*,0x44)=1800.0f;
M2C_FIELD(arg0,s32*,0x4C)++; break;
case 7:
if(fn_8000F1B8() && (M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u64*,0x50)&0x82000)) {
fn_800160A8(1010);
fn_8001595C();
((struct St*)arg0)->pos=lbl_803C9750;
((struct St*)arg0)->state=0;
break;
}
if((M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u64*,0x50)&0x41000) || (M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u64*,0x50)&0x100010)) {
fn_800D8980(40001,0,0);
fn_80011F34(M2C_FIELD(arg0,s32*,0x74),0.0f,1.5f);
fn_8001B480(M2C_FIELD(arg0,s32*,0x7C),10,1,2);
#pragma cplusplus on
M2C_FIELD(arg0,VEntry**,0x7C)->v01(10);
#pragma cplusplus reset
M2C_FIELD(arg0,s32*,0x40)=1;
M2C_FIELD(arg0,f32*,0x44)=15.0f;
M2C_FIELD(arg0,Triple*,0x34)=lbl_803ED808;
M2C_FIELD(arg0,s32*,0x4C)=0;
break;
}
if(M2C_FIELD(arg0,f32*,0x44)<=0.0f) M2C_FIELD(arg0,s32*,0x4C)++;
break;
case 8:
fn_8001B480(M2C_FIELD(arg0,s32*,0x7C),11,1,1);
fn_80011F34(M2C_FIELD(arg0,s32*,0x74),0.0f,2.0f);
M2C_FIELD(arg0,s32*,0x40)=1;
M2C_FIELD(arg0,f32*,0x44)=60.0f;
M2C_FIELD(arg0,s32*,0x4C)++; break;
case 9:
p=M2C_FIELD(arg0,void**,0x78);
if(p) {
#pragma cplusplus on
((VTask*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x78)=0;
}
p=M2C_FIELD(arg0,void**,0x5C);
if(p) {
#pragma cplusplus on
((VTask*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x5C)=0;
}
fn_80011E6C(M2C_FIELD(arg0,void**,0x74));
M2C_FIELD(arg0,s32*,0x74)=0;
M2C_FIELD(arg0,Triple*,0x34)=lbl_803ED814;
M2C_FIELD(arg0,s32*,0x4C)=0;
break;
}
}

void fn_800DC48C(void *arg0) {
void *fn_800DCE94(void *,s32);
void fn_8001595C(void *);

s32 state=M2C_FIELD(arg0,s32 *,0x4C);
void *p;
Triple *data;
switch(state) {
case 0:
fn_80011E6C(M2C_FIELD(arg0,void **,0x74));
M2C_FIELD(arg0,s32 *,0x74)=0;
M2C_FIELD(arg0,s32 *,0x4C)++; break;
case 1:
if(!M2C_FIELD(arg0,void **,0x5C)) {
p=fn_8001787C(0x7C);
if(p) p=fn_800DCE94(p,(s32)arg0);
M2C_FIELD(arg0,void **,0x5C)=p;
}
M2C_FIELD(arg0,s32 *,0x4C)++; break;
case 2:
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x5C),u32 *,4)&0x20000000) M2C_FIELD(arg0,s32 *,0x4C)=state+1;
break;
case 3:
M2C_FIELD(M2C_FIELD(arg0,void **,0x5C),u32 *,4)|=0x10000000;
M2C_FIELD(arg0,f32 *,0x44)=30.0f;
M2C_FIELD(arg0,s32 *,0x4C)++; break;
case 4:
p=M2C_FIELD(arg0,void **,0x78);
if(p) {
#pragma cplusplus on
((VTask *)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void **,0x78)=0;
}
M2C_FIELD(arg0,s32 *,0x4C)++; break;
case 5:
p=M2C_FIELD(arg0,void **,0x5C);
if(!(M2C_FIELD(p,u32 *,4)&0x80000000)) {
fn_8001595C(p);
data=(Triple *)&lbl_803C9750;
M2C_FIELD(arg0,s32 *,0x40)=1;
M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)data;
M2C_FIELD(arg0,s32 *,0x4C)=0;
} break;
}
}

s32 fn_800193F8();
#pragma cplusplus on
extern "C" void fn_800E22A0(void);
extern "C" void *fn_800E0908(void *,s32);

extern "C" void fn_800DC5FC(void *arg0) {

extern Triple lbl_803ED848;
extern s32 lbl_8056F4B8;
void *p;
switch(M2C_FIELD(arg0,s32*,0x4C)) {
case 0:
fn_800E22A0();
if(M2C_FIELD(arg0,VObj10**,0x60)) {
M2C_FIELD(arg0,VObj10**,0x60)->v11();
M2C_FIELD(arg0,void**,0x60)=0;
}
p=fn_8001787C(0x6C);
if(p) p=fn_800E0908(p,(s32)arg0);
M2C_FIELD(arg0,void**,0x60)=p;
fn_8001941C(0);
M2C_FIELD(arg0,s32*,0x4C)++;
break;
case 1:
p=M2C_FIELD(arg0,void**,0x60);
if((bool)(M2C_FIELD(p,u32*,4)&0x20000000)) {
M2C_FIELD(p,volatile u32*,4)|=0x10000000;
M2C_FIELD(arg0,s32*,0x4C)++;
}
break;
case 2:
if(!M2C_FIELD(arg0,s32*,0x8C)) {
M2C_FIELD(arg0,f32*,0x88)-=1.0f;
if(M2C_FIELD(arg0,f32*,0x88)<=0.0f) {
M2C_FIELD(arg0,s32*,0x8C)=1;
fn_8001941C(1);
}
}
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),u32*,4)&0x80000000)) {
fn_800193F8();
M2C_FIELD(arg0,s32*,0x4C)++;
}
break;
case 3:
lbl_8056F4B8=0;
M2C_FIELD(arg0,Triple*,0x34)=lbl_803ED848;
M2C_FIELD(arg0,s32*,0x4C)=0;
if(M2C_FIELD(arg0,VObj10**,0x60)) {
M2C_FIELD(arg0,VObj10**,0x60)->v11();
M2C_FIELD(arg0,void**,0x60)=0;
}
break;
}
#pragma cplusplus reset
}

void fn_800DC788(void *arg0) {
 void *state,*child; u32 mode;
 switch(M2C_FIELD(arg0,u32 *,0x50)) {
 case 0:
 if(!M2C_FIELD(arg0,s32 *,0x84)) return;
 state=M2C_FIELD(arg0,void **,0x80);
 M2C_FIELD(state,u32 *,4)|=0x10000000;
 M2C_FIELD(arg0,u32 *,0x50)++;
 case 1:
 state=M2C_FIELD(arg0,void **,0x80);
 mode=M2C_FIELD(state,u32 *,0x3C);
 if(mode==1 && M2C_FIELD(state,s32 *,0x40)==0) {
 child=M2C_FIELD(arg0,void **,0x54); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x58); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x78); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x5c); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x64); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x68); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
 M2C_FIELD(M2C_FIELD(arg0,void **,0x70),s32 *,0x40)=0;
 M2C_FIELD(M2C_FIELD(arg0,void **,0x80),s32 *,0x40)=1;
 } else if(mode==0 && M2C_FIELD(state,u32 *,0x40)==1) {
 child=M2C_FIELD(arg0,void **,0x54); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x58); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x78); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x5c); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x64); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
 child=M2C_FIELD(arg0,void **,0x68); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
 M2C_FIELD(M2C_FIELD(arg0,void **,0x70),s32 *,0x40)=1;
 M2C_FIELD(M2C_FIELD(arg0,void **,0x80),s32 *,0x40)=0;
 }
 }
}

void fn_800DC998(void *arg0) {
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    void fn_800DC788(void *);
    extern M2C_UNK lbl_8043B210[24];

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), s32 *, 0x40) == 0) {
        fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
        fn_800D7F0C(arg0);
    }
    fn_800DC788(arg0);
}

Triple lbl_803ED848 = { 0, -1, (s32)fn_800DBBF0 };
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_8000C40C();
extern void fn_803ABC74();
extern void fn_8000C3FC();
extern void fn_803ABC7C();
u32 lbl_803ED858[14] __attribute__((aligned(8))) = { 0x0, 0x0, (u32)fn_800DB9CC, (u32)fn_800C9FE4, (u32)fn_803ABC64, (u32)fn_800DC998, (u32)fn_803ABC6C, (u32)fn_8000C40C, (u32)fn_803ABC74, (u32)fn_8000C3FC, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };

void * fn_800DCE94(void *arg0, s32 arg1);

void * fn_800DF564(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800E15CC(void *arg0, s32 arg1, s32 arg2);

/* .rodata 803BA620-803BA640 */
const char lbl_803BA620[32] = "def+IF/TITLE\0maintitle.dia";

s32 lbl_8056FEE0 = 0;

s32 lbl_8044AE00[4] = {0};

s32 lbl_8056F4B8 = 1;

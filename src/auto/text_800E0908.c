/* Functions from 0x800E0908 to 0x800E15CC, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const u8 lbl_803BA6D8[];

extern u8 lbl_803B9758[];

extern void *lbl_803EDC10[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

static inline void DrawVertexE1084(s16 x, s16 y, u8 *alpha) {
u8 a;
*(volatile s16*)0xCC008000=x;
*(volatile s16*)0xCC008000=y;
*(volatile s16*)0xCC008000=0;
a=*alpha;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=a;
*(volatile s16*)0xCC008000=x;
*(volatile s16*)0xCC008000=y;
}

void DCFlushRange(void *, u32);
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

#pragma cplusplus on

struct VAtC { u8 pad[0xC]; virtual void v01(s32); };

#pragma cplusplus reset

M2C_UNK fn_8037D388(s32, s32, s32);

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

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

extern "C" M2C_UNK fn_80010E90(s32, s32);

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
extern const f32 lbl_80571F90;extern const f32 lbl_80571F94;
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

extern "C" u8 lbl_803B9758[];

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

void *fn_800E0908(void *arg0, s32 arg1) {
 M2C_UNK fn_800177E8(void *, s32);
 void *fn_8000D760(M2C_UNK);
 void *fn_8001480C(void *, s32);
 u32 VIGetTvFormat(void);

 void *p;
 fn_800177E8(arg0,arg1);
 M2C_FIELD(arg0,void **,0x10)=((M2C_UNK *)lbl_803EDC10);
 M2C_FIELD(arg0,s32 *,0x34)=0;
 M2C_FIELD(arg0,f32 *,0x38)=0.0f;
 M2C_FIELD(arg0,f32 *,0x3c)=0.0f;
 M2C_FIELD(arg0,f32 *,0x40)=0.0f;
 p=fn_8000D760(0x218);
 if(p) p=fn_8001480C(p,0);
 M2C_FIELD(arg0,void **,0x48)=p;
 M2C_FIELD(arg0,s32 *,76)=0;
M2C_FIELD(arg0,s32 *,80)=0;
M2C_FIELD(arg0,s32 *,84)=0;
M2C_FIELD(arg0,s32 *,88)=0;
M2C_FIELD(arg0,s32 *,92)=0;
M2C_FIELD(arg0,s32 *,96)=0;
M2C_FIELD(arg0,s32 *,100)=0;
 M2C_FIELD(arg0,u8 *,0x68)=0;
 switch(VIGetTvFormat()){case 0:case 5:M2C_FIELD(arg0,f32 *,0x44)=1.0f;break;case 1:M2C_FIELD(arg0,f32 *,0x44)=1.20000005f;break;}
 p=M2C_FIELD(arg0,void **,0x48);
 M2C_FIELD(p,f32 *,0x30)=26.0f;
 M2C_FIELD(p,f32 *,0x34)=12.0f;
 M2C_FIELD(arg0,u32 *,4)=0;
 M2C_FIELD(arg0,u32 *,4)|=0x80000000;
 return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800E09F0(void *arg0, s32 arg1) {
    
    DelObj10 *child;

    if (arg0 != 0) {
        child = M2C_FIELD(arg0, DelObj10 **, 0x48);
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803EDC10);
        delete child;
        fn_80010E90(M2C_FIELD(arg0, s32 *, 0x58), 0);
        fn_80010E90(M2C_FIELD(arg0, s32 *, 0x5C), 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off
extern "C" void fn_800E0A94(void *arg0) {
    void *fn_8000D760(s32);
    M2C_UNK fn_800E1464(void *, s32);
    void *fn_8037A0D0(void *, const char *, s32, s32);
    s32 fn_8037A394(void *);
    void fn_8037A3D8(void *);
    s32 fn_8037A468(void *);
    s32 fn_80010E2C(s32, s32);
    void fn_8037A3FC(void *, s32, s32, s32);
    M2C_UNK fn_802B8A70(s32);

    u8 buf[0x20];
    u8 buf2[0x20];
    void *h, *p;
 VAtC *resource;
 void *input;
    u32 w, mask, finalFlags, buttons;
    f32 f, f0, f1;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        fn_800E1464(buf, 0);
        p = fn_8000D760(0x10);
        if (p != 0) p = fn_8037A0D0(p, (const char *)lbl_803BA6D8, (s32)buf, 0);
        M2C_FIELD(arg0, void **, 0x4C) = p;
        if (fn_8037A394(p) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        fn_8037A3D8(M2C_FIELD(arg0, void **, 0x4C));
        M2C_FIELD(arg0, s32 *, 0x34) = 1;
    case 1:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x4C)) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        p = M2C_FIELD(arg0, void **, 0x4C);
        h = M2C_FIELD(p, void **, 0);
        w = (h != 0) ? (M2C_FIELD(h, u32 *, 4) & 0x80000000) : 0;
        if (w != 0) break;
        M2C_FIELD(arg0, s32 *, 0x50) = fn_8037A468(p);
        if (M2C_FIELD(arg0, s32 *, 0x50) == 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        M2C_FIELD(arg0, s32 *, 0x34) = 2;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x54) = fn_80010E2C(M2C_FIELD(arg0, s32 *, 0x50), 0);
        if (M2C_FIELD(arg0, s32 *, 0x54) == 0) break;
        fn_8037A3FC(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x54), 0, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 3;
    case 3:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x4C)) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        p = M2C_FIELD(arg0, void **, 0x4C);
        p = M2C_FIELD(p, void **, 0);
        w = (p != 0) ? (M2C_FIELD(p, u32 *, 4) & 0x80000000) : 0;
        if (w != 0) break;
        DCFlushRange(M2C_FIELD(arg0, void **, 0x54), M2C_FIELD(arg0, u32 *, 0x50));
        fn_802B8A70(M2C_FIELD(arg0, s32 *, 0x54));
        resource = (VAtC*)M2C_FIELD(arg0, void **, 0x4C);
        if(resource) resource->v01(1);
        M2C_FIELD(arg0, void **, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
    case 4:
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x54);
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 5;
        break;
    case 5:
        fn_800E1464(buf2, 1);
        p = fn_8000D760(0x10);
        if (p != 0) p = fn_8037A0D0(p, (const char *)lbl_803BA6D8, (s32)buf2, 0);
        M2C_FIELD(arg0, void **, 0x4C) = p;
        if (fn_8037A394(p) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        fn_8037A3D8(M2C_FIELD(arg0, void **, 0x4C));
        M2C_FIELD(arg0, s32 *, 0x34) = 6;
    case 6:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x4C)) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        p = M2C_FIELD(arg0, void **, 0x4C);
        h = M2C_FIELD(p, void **, 0);
        w = (h != 0) ? (M2C_FIELD(h, u32 *, 4) & 0x80000000) : 0;
        if (w != 0) break;
        M2C_FIELD(arg0, s32 *, 0x50) = fn_8037A468(p);
        if (M2C_FIELD(arg0, s32 *, 0x50) == 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        M2C_FIELD(arg0, s32 *, 0x34) = 7;
    case 7:
        M2C_FIELD(arg0, s32 *, 0x54) = fn_80010E2C(M2C_FIELD(arg0, s32 *, 0x50), 0);
        if (M2C_FIELD(arg0, s32 *, 0x54) == 0) break;
        fn_8037A3FC(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x54), 0, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 8;
    case 8:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x4C)) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0x10; break; }
        p = M2C_FIELD(arg0, void **, 0x4C);
        p = M2C_FIELD(p, void **, 0);
        w = (p != 0) ? (M2C_FIELD(p, u32 *, 4) & 0x80000000) : 0;
        if (w != 0) break;
        DCFlushRange(M2C_FIELD(arg0, void **, 0x54), M2C_FIELD(arg0, u32 *, 0x50));
        fn_802B8A70(M2C_FIELD(arg0, s32 *, 0x54));
        resource = (VAtC*)M2C_FIELD(arg0, void **, 0x4C);
        if(resource) resource->v01(1);
        M2C_FIELD(arg0, void **, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 9;
    case 9:
        M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x54);
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
        M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
        M2C_FIELD(arg0, s32 *, 0x34) = 0xA;
        break;
    case 10:
        if ((M2C_FIELD(arg0, u32 *, 4) & 0x10000000) == 0) break;
        M2C_FIELD(arg0, s32 *, 0x34) = 0xB;
        M2C_FIELD(arg0, s32 *, 0x60) = 1;
        M2C_FIELD(arg0, f32 *, 0x40) = 30.0f / M2C_FIELD(arg0, f32 *, 0x44);
        break;
    case 11:
        if(M2C_FIELD(arg0,f32*,0x40)>0.0f) {
          M2C_FIELD(arg0,f32*,0x40)-=1.0f;
          M2C_FIELD(arg0,u8*,0x68)=(s32)(255.899994f*(1.0f-M2C_FIELD(arg0,f32*,0x40)/(30.0f/M2C_FIELD(arg0,f32*,0x44))));
        } else {
        M2C_FIELD(arg0, u8 *, 0x68) = 0xFF;
        M2C_FIELD(arg0, s32 *, 0x34) = 0xC;
        M2C_FIELD(arg0, f32 *, 0x38) = 1200.0f / M2C_FIELD(arg0, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x3C) = 300.0f / M2C_FIELD(arg0, f32 *, 0x44);
        }
        break;
    case 12:
        M2C_FIELD(arg0,f32*,0x38)-=1.0f;
        if(M2C_FIELD(arg0,f32*,0x38)<=0.0f) {
          M2C_FIELD(arg0,s32*,0x34)=0xD;
          M2C_FIELD(arg0,f32*,0x40)=30.0f/M2C_FIELD(arg0,f32*,0x44);
          break;
        }
        M2C_FIELD(arg0,f32*,0x3C)-=1.0f;
        if(M2C_FIELD(arg0,f32*,0x3C)<=0.0f) {
          if(M2C_FIELD(arg0,s32*,0x64)==0) M2C_FIELD(arg0,s32*,0x64)=1;
          else M2C_FIELD(arg0,s32*,0x64)=0;
          M2C_FIELD(arg0,f32*,0x3C)=300.0f/M2C_FIELD(arg0,f32*,0x44);
        }
        if(M2C_FIELD(arg0,f32*,0x38)<=1200.0f/M2C_FIELD(arg0,f32*,0x44)-60.0f/M2C_FIELD(arg0,f32*,0x44)) {
          input=M2C_FIELD(arg0,void**,0x48);
          mask=0xFF3FFF;
          buttons=M2C_FIELD(input,u32*,0x54);
          if(buttons&mask) {
            M2C_FIELD(arg0,s32*,0x34)=0xD;
            M2C_FIELD(arg0,f32*,0x40)=30.0f/M2C_FIELD(arg0,f32*,0x44);
          }
        }
        break;
    case 13:
        if(M2C_FIELD(arg0,f32*,0x40)>0.0f) {
          M2C_FIELD(arg0,f32*,0x40)-=1.0f;
          M2C_FIELD(arg0,u8*,0x68)=(s32)(255.899994f*(M2C_FIELD(arg0,f32*,0x40)/(30.0f/M2C_FIELD(arg0,f32*,0x44))));
        } else {
            M2C_FIELD(arg0, u8 *, 0x68) = 0;
            M2C_FIELD(arg0, s32 *, 0x34) = 0xE;
        }
        break;
    case 14:
        finalFlags=M2C_FIELD(arg0,u32*,4);
        M2C_FIELD(arg0,s32*,0x60)=0;
        M2C_FIELD(arg0,u32*,4)=finalFlags&0x7FFFFFFF;
        M2C_FIELD(arg0,s32*,0x34)=15;
        break;
    }
}

extern "C" M2C_UNK fn_800E11BC(M2C_UNK *, s32, M2C_UNK);
extern "C" M2C_UNK fn_800E12F4();
extern "C" M2C_UNK GXBegin(M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK GXLoadTexObj(M2C_UNK *, M2C_UNK);
extern "C" void fn_800E1084(void *arg0) {
M2C_UNK sp8[8]; u8 a; s16 width, height;
if(M2C_FIELD(arg0,s32*,0x60)) {
if(M2C_FIELD(arg0,s32*,0x64)==0) fn_800E11BC(sp8,M2C_FIELD(arg0,s32*,0x58),0);
else fn_800E11BC(sp8,M2C_FIELD(arg0,s32*,0x5C),0);
fn_800E12F4(); GXLoadTexObj(sp8,0); GXBegin(0x80,0,4);
DrawVertexE1084(0,0,(u8*)arg0+0x68);
DrawVertexE1084(640,0,(u8*)arg0+0x68);
DrawVertexE1084(640,480,(u8*)arg0+0x68);
DrawVertexE1084(0,480,(u8*)arg0+0x68);
}}
#pragma cplusplus off

M2C_UNK fn_800E11BC(M2C_UNK *arg0, s32 arg1, M2C_UNK arg2) {
    void *fn_802B8B90(void *, u32);
    M2C_UNK fn_80314D70(void *, s32, u16, u16, s32, s32, s32, M2C_UNK);
    M2C_UNK fn_80314F80(void *, s32, u16, u16, s32, s32, s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80314FD0(void *, s32, s32, s32, f32, f32, f32, u8, s32);
    M2C_UNK GXInitTlutObj(void *, s32, s32, u16);
    M2C_UNK GXLoadTlut(void *, s32);
    s32 sp10[4];
    u32 flag;
    u32 var_r5;
    s32 type;
    void *temp_r3;
    void *temp_r9;
    void *temp_r7;
    void *temp_r6;

    var_r5 = arg2;
    if (var_r5 >= M2C_FIELD(arg1, u32 *, 4)) {
        var_r5 = 0;
    }
    temp_r3 = fn_802B8B90((void *) arg1, var_r5);
    temp_r9 = M2C_FIELD(temp_r3, void **, 0);
    type = M2C_FIELD(temp_r9, s32 *, 4);
    flag = M2C_FIELD(temp_r9, u8 *, 0x21) != M2C_FIELD(temp_r9, u8 *, 0x22);
    if ((u32) (type - 8) <= 1U) {
        fn_80314F80(arg0, M2C_FIELD(temp_r9, s32 *, 8), M2C_FIELD(temp_r9, u16 *, 2), M2C_FIELD(temp_r9, u16 *, 0), type, M2C_FIELD(temp_r9, s32 *, 0xC), M2C_FIELD(temp_r9, s32 *, 0x10), flag, 0);
        temp_r6 = M2C_FIELD(temp_r3, void **, 4);
        GXInitTlutObj(sp10, M2C_FIELD(temp_r6, s32 *, 8), M2C_FIELD(temp_r6, s32 *, 4), M2C_FIELD(temp_r6, u16 *, 0));
        GXLoadTlut(sp10, 0);
    } else {
        fn_80314D70(arg0, M2C_FIELD(temp_r9, s32 *, 8), M2C_FIELD(temp_r9, u16 *, 2), M2C_FIELD(temp_r9, u16 *, 0), type, M2C_FIELD(temp_r9, s32 *, 0xC), M2C_FIELD(temp_r9, s32 *, 0x10), flag);
    }
    temp_r7 = M2C_FIELD(temp_r3, void **, 0);
    fn_80314FD0(arg0, M2C_FIELD(temp_r7, s32 *, 0x14), M2C_FIELD(temp_r7, s32 *, 0x18), 0, (f32) M2C_FIELD(temp_r7, u8 *, 0x21), (f32) M2C_FIELD(temp_r7, u8 *, 0x22), M2C_FIELD(temp_r7, f32 *, 0x1C), M2C_FIELD(temp_r7, u8 *, 0x20), 0);
}

M2C_UNK fn_800E12F4(void) {
    M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
    M2C_UNK GXClearVtxDesc();
    M2C_UNK GXSetVtxAttrFmt(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTexCoordGen2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTexGens(M2C_UNK);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetTevOp(M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTevStages(M2C_UNK);
    M2C_UNK fn_803169A0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80316A50(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetProjection(void *, M2C_UNK);
    M2C_UNK GXLoadPosMtxImm(void *, M2C_UNK);
    M2C_UNK GXSetCurrentMtx(M2C_UNK);
    M2C_UNK GXLoadTexMtxImm(void *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80345F00(void *);
    M2C_UNK fn_80346350(void *, f32, f32, f32);
    M2C_UNK fn_80346660(void *, f32, f32, f32, f32, f32, f32);

    u8 sp68[0x40];
    u8 sp38[0x30];
    u8 sp8[0x30];

    fn_80346660(sp68, 0.0f, 480.0f, 0.0f, 640.0f, 0.0f, -100.0f);
    GXSetProjection(sp68, 1);
    fn_80345F00(sp38);
    GXLoadPosMtxImm(sp38, 0);
    GXSetCurrentMtx(0);
    fn_80316A50(1, 7, 1);
    GXSetNumChans(1);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 0);
    GXSetTevOrder(0, 0, 0, 4);
    fn_803169A0(1, 4, 5, 0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(0, 9, 1, 3, 0);
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 3, 0);
    fn_80346350(sp8, 0.00156250002f, 0.00208333344f, 1.0f);
    GXLoadTexMtxImm(sp8, 0x1E, 1);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x1E, 0, 0x7D);
#pragma cplusplus on
}
extern "C" void fn_800E1464(s32 arg0,s32 arg1) {
M2C_UNK strcpy(s32,s32);
M2C_UNK fn_8021C4B8(s32,void *);
u8 SCGetLanguage(void);
if(arg1==0) strcpy(arg0,(s32)(lbl_803BA6D8+0xD));
else strcpy(arg0,(s32)(lbl_803BA6D8+0x15));
switch(SCGetLanguage()) {
case 0: fn_8021C4B8(arg0,(char *)lbl_803BA6D8+29); break;
case 1: fn_8021C4B8(arg0,(char *)lbl_803BA6D8+37); break;
case 2: fn_8021C4B8(arg0,(char *)lbl_803BA6D8+45); break;
case 3: fn_8021C4B8(arg0,(char *)lbl_803BA6D8+53); break;
case 4: fn_8021C4B8(arg0,(char *)lbl_803BA6D8+61); break;
case 5: fn_8021C4B8(arg0,(char *)lbl_803BA6D8+69); break;
case 6: fn_8021C4B8(arg0,(char *)lbl_803BA6D8+77); break;
case 7: fn_8021C4B8(arg0,(char *)lbl_803BA6D8+85); break;
case 9: fn_8021C4B8(arg0,(char *)lbl_803BA6D8+93); break;
default: fn_8021C4B8(arg0,(char *)lbl_803BA6D8+0x1D); break;
}
}

#pragma cplusplus off
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803EDC10[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800E09F0, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800E0A94, (void *)fn_803ABC6C, (void *)fn_800E1084, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

/* .rodata 803BA6D8-803BA740 */
const u8 lbl_803BA6D8[104] = {
    0x64, 0x65, 0x66, 0x2B, 0x49, 0x46, 0x2F, 0x54, 0x49, 0x54, 0x4C, 0x45, 0, 0x73, 0x74, 0x72,
    0x61, 0x70, 0x41, 0x5F, 0, 0x73, 0x74, 0x72, 0x61, 0x70, 0x42, 0x5F, 0, 0x4A, 0x50, 0x4E,
    0x2E, 0x74, 0x70, 0x6C, 0, 0x45, 0x4E, 0x47, 0x2E, 0x74, 0x70, 0x6C, 0, 0x47, 0x45, 0x52,
    0x2E, 0x74, 0x70, 0x6C, 0, 0x46, 0x52, 0x41, 0x2E, 0x74, 0x70, 0x6C, 0, 0x53, 0x50, 0x41,
    0x2E, 0x74, 0x70, 0x6C, 0, 0x49, 0x54, 0x41, 0x2E, 0x74, 0x70, 0x6C, 0, 0x4E, 0x45, 0x44,
    0x2E, 0x74, 0x70, 0x6C, 0, 0x43, 0x48, 0x4E, 0x2E, 0x74, 0x70, 0x6C, 0, 0x4B, 0x4F, 0x52,
    0x2E, 0x74, 0x70, 0x6C, 0, 0, 0, 0
};

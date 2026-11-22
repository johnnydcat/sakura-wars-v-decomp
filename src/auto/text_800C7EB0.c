/* Functions from 0x800C7EB0 to 0x800CA060, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803B9B58[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

void fn_800C8680(void *arg0);

void fn_800C8F70(void *arg0);
void fn_800C9FE4(void *arg0);
void fn_800C9FF4(void);
void fn_800C9FF8(void *arg0);
extern void *lbl_803ECB10[];
extern void *lbl_803ECB3C[];
extern void *lbl_803ECB48[];
extern void *lbl_803ECB58[];
extern void fn_800074F8();
extern void fn_8000C3FC();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803ECB10[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800C8680 };

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

M2C_UNK fn_8001788C(s32,void*,...);
void fn_800C91EC(void*);void fn_800C9264(void*,s32*,s32*);void fn_800C9520(void*);void fn_800C95B0(void*);void fn_800C93A0(void*);void fn_800C9640(void*);void fn_800C9A94(void*);void fn_800C9B68(void*);void fn_800C9C98(void*);
s32 fn_800D8434(void*,s32);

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
#pragma cplusplus on
struct VAt10 { u8 pad[0x10]; virtual void v01(s32); };

struct VAtC { u8 pad[0xC]; virtual void v01(s32); };

struct VAt10b { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v13(); };
#pragma cplusplus reset

M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_8000FC40();

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

struct VSlot10Arg {
    u8 pad[0x10];
    virtual void v00(s32);
};
struct VObj4Set {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32, s32);
};
#pragma cplusplus reset

void *fn_800D85C8(void *, s32);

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

struct DelObjC {
    u8 pad[0xC];
    virtual ~DelObjC();
};

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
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

extern "C" void fn_800BB2C4(void *, s32);
extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);
extern "C" void fn_800D8980(u32, s32, s32);
extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);

extern "C" s32 fn_8000B214(s32, s32);
extern "C" M2C_UNK fn_8001B8D0(s32, s32, s32, s8);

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

#pragma cplusplus reset

M2C_UNK fn_800B071C(void *arg0, void *arg1);

s32 fn_800B0A58(void *arg0, u32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_80362980(void *);

M2C_UNK fn_800B9868(void *arg0, s32 arg1, s32 arg2);

f32 fn_800B9EA0(void *arg0);

M2C_UNK fn_800BA014(void *arg0);

void fn_800BBAC0(void *arg0, s32 arg1);

s32 fn_800BC29C(s32 a0,s32 a1,s32 index);

M2C_UNK fn_800BC65C(s32 arg0, s32 arg1, s32 arg2);

u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

const char lbl_803B9A80[];

M2C_UNK fn_8001B6A0(s32, s32, s32, s32, s32);

#pragma cplusplus on
extern "C" void fn_800C7EB0(void *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r3_2 = M2C_FIELD(temp_r3, VEntry **, 0x1C);
            if (temp_r3_2 != NULL) {
                temp_r3_2->v01(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800C7F2C(void *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r3_2 = M2C_FIELD(temp_r3, VEntry **, 0x1C);
            if (temp_r3_2 != NULL) {
                temp_r3_2->v02(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800C7FA8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r3_2 = M2C_FIELD(temp_r3, VEntry **, 0x1C);
            if (temp_r3_2 != NULL) {
                temp_r3_2->v03(arg1, arg2);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800C802C(void *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r3_2 = M2C_FIELD(temp_r3, VEntry **, 0x1C);
            if (temp_r3_2 != NULL) {
                temp_r3_2->v06(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

extern "C" void fn_800C80A8(void *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VSwitch *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r3_2 = M2C_FIELD(temp_r3, VSwitch **, 0x1C);
            if (temp_r3_2 != NULL) {
                temp_r3_2->v04(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800C8124(void *arg0, s32 arg1) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    VSwitch *temp_r3_2;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r3_2 = M2C_FIELD(temp_r3, VSwitch **, 0x1C);
            if (temp_r3_2 != NULL) {
                temp_r3_2->v05(arg1);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}
#pragma cplusplus reset

void fn_800C81A0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x1C);
            if (temp_r0 != 0) {
                fn_8001B480(temp_r0, arg1, arg2, arg3);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

void fn_800C8220(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8001B6A0(s32, s32, s32, s32, s32);
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x1C);
            if (temp_r0 != 0) {
                fn_8001B6A0(temp_r0, arg1, arg2, arg3, arg4);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

void fn_800C82A8(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_UNK fn_8001B7E4(s32, s32, s32, s8);
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x1C);
            if (temp_r0 != 0) {
                fn_8001B7E4(temp_r0, arg1, arg2, arg3);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

void fn_800C8328(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_UNK fn_8001B8D0(s32, s32, s32, s8);
    s32 var_r31;
    u32 var_r30;
    u32 temp_r29;
    void *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    var_r31 = 0;
    temp_r29 = M2C_FIELD(arg0, u32 *, 0x78);
    while (var_r30 < temp_r29) {
        temp_r3 = *(void **) (M2C_FIELD(arg0, u8 **, 0x74) + var_r31);
        if (temp_r3 != NULL) {
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x1C);
            if (temp_r0 != 0) {
                fn_8001B8D0(temp_r0, arg1, arg2, arg3);
            }
        }
        var_r31 += 4;
        var_r30 += 1;
    }
}

void *fn_800C83A8(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
void *fn_800D7E74(void *,s32);
s32 fn_800116AC(void);

fn_800D7E74(arg0,arg1);
M2C_FIELD(arg0,void **,0x10)=((u8 *)lbl_803ECB58);
M2C_FIELD(arg0,s32 *,0)=0x43535953;
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,s32 *,176)=0;
M2C_FIELD(arg0,s32 *,180)=-1;
M2C_FIELD(arg0,s32 *,184)=-1;
M2C_FIELD(arg0,s32 *,80)=-1;
M2C_FIELD(arg0,s32 *,84)=-1;
M2C_FIELD(arg0,s32 *,92)=4;
M2C_FIELD(arg0,s32 *,88)=0;
M2C_FIELD(arg0,s32 *,100)=-1;
M2C_FIELD(arg0,s32 *,104)=0;
M2C_FIELD(arg0,s32 *,108)=-1;
M2C_FIELD(arg0,s32 *,112)=-1;
M2C_FIELD(arg0,s32 *,116)=-1;
M2C_FIELD(arg0,s32 *,120)=0;
M2C_FIELD(arg0,s32 *,128)=0;
arg4 = arg4 ? arg4 : fn_800116AC();
M2C_FIELD(arg0,s32 *,132)=arg4;
M2C_FIELD(arg0,s32 *,144)=0;
M2C_FIELD(arg0,s32 *,148)=0;
M2C_FIELD(arg0,s32 *,152)=arg2;
M2C_FIELD(arg0,s32 *,156)=arg3;
M2C_FIELD(arg0,s32 *,160)=0;
M2C_FIELD(arg0,s32 *,164)=0;
M2C_FIELD(arg0,s32 *,168)=0;
M2C_FIELD(arg0,s32 *,172)=0;
M2C_FIELD(arg0,s32 *,136)=0;
M2C_FIELD(arg0,s32 *,140)=0;
M2C_FIELD(arg0,s32 *,124)=0;
M2C_FIELD(arg0,s32 *,188)=1;
M2C_FIELD(arg0,s32 *,192)=1;
M2C_FIELD(arg0,s32 *,196)=1;
M2C_FIELD(arg0,s32 *,64)=1;
M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)((u8 *)lbl_803ECB10);
M2C_FIELD(arg0,s32 *,0x4C)=0;
M2C_FIELD(arg0,u32 *,4)|=0x80000000;
return arg0;
}

#pragma cplusplus on

extern "C" void *fn_800C84E4(void *arg0,s32 arg1) {
 
 if(arg0) {
 M2C_FIELD(arg0,void**,0x10)=((u8 *)lbl_803ECB58);
 if(M2C_FIELD(arg0,DelObjC**,0x90)) {delete M2C_FIELD(arg0,DelObjC**,0x90); M2C_FIELD(arg0,void**,0x90)=0;}
 if(M2C_FIELD(arg0,DelObj10**,0xAC)) {delete M2C_FIELD(arg0,DelObj10**,0xAC); M2C_FIELD(arg0,void**,0xAC)=0;}
 if(M2C_FIELD(arg0,DelObj10**,0xA8)) {delete M2C_FIELD(arg0,DelObj10**,0xA8); M2C_FIELD(arg0,void**,0xA8)=0;}
 if(M2C_FIELD(arg0,s32*,0x84) && M2C_FIELD(arg0,s32*,0xA0)) {
 fn_8037D388(M2C_FIELD(arg0,s32*,0x84),M2C_FIELD(arg0,s32*,0xA0),0);
 M2C_FIELD(arg0,s32*,0xA0)=0;
 }
 M2C_FIELD(arg0,s32*,0x84)=0;
 if(M2C_FIELD(arg0,void**,0xA4)) {fn_8000D810(M2C_FIELD(arg0,void**,0xA4));M2C_FIELD(arg0,void**,0xA4)=0;}
 if(M2C_FIELD(arg0,DelObj10**,0x80)) {delete M2C_FIELD(arg0,DelObj10**,0x80); M2C_FIELD(arg0,void**,0x80)=0;}
 if(M2C_FIELD(arg0,DelObj10**,0x68)) {delete M2C_FIELD(arg0,DelObj10**,0x68); M2C_FIELD(arg0,void**,0x68)=0;}
 if(arg0) fn_80017824(arg0,0);
 if(arg1>0) fn_80017884(arg0);
 }
 return arg0;
}

extern "C" void fn_800C8680(void *arg0) {
 void *o;
 s32 v;
 u32 w;
 switch(M2C_FIELD(arg0,s32*,0x4c)) {
 case 0:
  o=M2C_FIELD(arg0,void**,0x80);
  if(o) {
   if(o) ((VAt10 *)o)->v01(1);
   M2C_FIELD(arg0,void**,0x80)=0;
  }
  o=fn_8000D760(0x218);
  if(o) o=fn_8001480C(o,0);
  M2C_FIELD(arg0,void**,0x80)=o;
  M2C_FIELD(o,f32*,0x30)=26.0f;
  M2C_FIELD(o,f32*,0x34)=12.0f;
  M2C_FIELD(M2C_FIELD(arg0,void**,0x80),void**,0x1b0)=fn_800D88EC();
  if(M2C_FIELD(arg0,s32*,0x9c)==0) { M2C_FIELD(arg0,s32*,0x4c)=0xc8; return; }
  M2C_FIELD(arg0,s32*,0x4c)=0x64;
  return;
 case 0x64:
  o=M2C_FIELD(arg0,void**,0x90);
  if(o) {
   if(o) ((VAtC *)o)->v01(1);
   M2C_FIELD(arg0,void**,0x90)=0;
  }
  o=fn_8000D760(0x10);
  if(o) o=fn_8037A0D0(o,(const char *)M2C_FIELD(arg0,void**,0x98),M2C_FIELD(arg0,s32*,0x9c),0);
  M2C_FIELD(arg0,void**,0x90)=o;
  if(fn_8037A394(o)!=0) { M2C_FIELD(arg0,s32*,0x4c)=0x64; return; }
  fn_8037A3D8(M2C_FIELD(arg0,void**,0x90));
  M2C_FIELD(arg0,s32*,0x4c)++;
  return;
 case 0x65:
  if(fn_8037A394(M2C_FIELD(arg0,void**,0x90))!=0) { M2C_FIELD(arg0,s32*,0x4c)=0x64; return; }
  o=M2C_FIELD(arg0,void**,0x90);
  v=(M2C_FIELD(o,void**,0)!=0)?(M2C_FIELD(M2C_FIELD(o,void**,0),u32*,4)&0x80000000U):0;
  if(v!=0) return;
  v=fn_8037A468(M2C_FIELD(arg0,void**,0x90));
  M2C_FIELD(arg0,s32*,0x94)=v;
  if(v==0) { M2C_FIELD(arg0,s32*,0x4c)=0x64; return; }
  M2C_FIELD(arg0,s32*,0x4c)++;
  return;
 case 0x66:
  if(M2C_FIELD(arg0,void**,0x84)!=0 && M2C_FIELD(arg0,void**,0xa0)!=0) {
   fn_8037D388(M2C_FIELD(arg0,s32*,0x84),M2C_FIELD(arg0,s32*,0xa0),0);
   M2C_FIELD(arg0,void**,0xa0)=0;
  }
  v=fn_8037D2CC(M2C_FIELD(arg0,s32*,0x84),M2C_FIELD(arg0,s32*,0x94),0);
  M2C_FIELD(arg0,s32*,0xa0)=v;
  if(v!=0) {
   fn_8037A3FC(M2C_FIELD(arg0,void**,0x90),v,0,0);
   M2C_FIELD(arg0,s32*,0x4c)++;
   return;
  }
  break;
 case 0x67:
  if(fn_8037A394(M2C_FIELD(arg0,void**,0x90))!=0) { M2C_FIELD(arg0,s32*,0x4c)=0x64; return; }
  o=M2C_FIELD(arg0,void**,0x90);
  v=(M2C_FIELD(o,void**,0)!=0)?(M2C_FIELD(M2C_FIELD(o,void**,0),u32*,4)&0x80000000U):0;
  if(v!=0) return;
  if(o) {
   if(o) ((VAtC *)o)->v01(1);
   M2C_FIELD(arg0,void**,0x90)=0;
  }
  if(M2C_FIELD(arg0,void**,0xa4)!=0) {
   fn_8000D810(M2C_FIELD(arg0,void**,0xa4));
   M2C_FIELD(arg0,void**,0xa4)=0;
  }
  o=fn_8000D760(8);
  if(o) o=(void *)fn_800B071C(o,M2C_FIELD(arg0,void**,0xa0));
  M2C_FIELD(arg0,void**,0xa4)=o;
  M2C_FIELD(arg0,s32*,0x4c)=0xc8;
  return;
 case 0xc8:
  o=M2C_FIELD(arg0,void**,0x88);
  if(o) {
   ((VAt10b *)o)->v13();
   M2C_FIELD(arg0,void**,0x88)=0;
  }
  o=fn_8001787C(0x80);
  if(o) o=fn_8000A7C0(o,arg0,M2C_FIELD(arg0,s32*,0x84),lbl_803B9B58,lbl_803B9B58+0xf,3);
  M2C_FIELD(arg0,void**,0x88)=o;
  fn_8000B440(o,0xfc17);
  M2C_FIELD(arg0,s32*,0x4c)++;
  return;
 case 0xc9:
  o=M2C_FIELD(arg0,void**,0x88);
  if((M2C_FIELD(o,u32*,4)&0x20000000U)!=0) {
   s32 n=fn_8000B214(M2C_FIELD(arg0,s32*,0x88),0);
   M2C_FIELD(arg0,void**,0x8c)=(void *)n;
   ((VEntry *)(void *)n)->v06(-1);
   w=M2C_FIELD(arg0,u32*,4);
   w|=0x20000000;
   M2C_FIELD(arg0,u32*,4)=w;
   M2C_FIELD(arg0,Triple*,0x34)=lbl_803C9750;
   M2C_FIELD(arg0,s32*,0x4c)=0;
  }
  break;
 }
}

extern "C" void fn_800C8A48(void *arg0) {

extern u8 lbl_80570B6C;
s32 a,b,count,direction,old,id;void *node;u32 flags;
switch(M2C_FIELD(arg0,s32*,0x4c)){
case 0:if(M2C_FIELD(arg0,s32*,0xa8)){fn_800C91EC(arg0);M2C_FIELD(arg0,f32*,0x44)=10.0f;}M2C_FIELD(arg0,s32*,0x4c)++;break;
case 1:
if(M2C_FIELD(arg0,s32*,0x50)==0 && M2C_FIELD(arg0,s32*,0x54)==-1){SetStateDA7B8(arg0,&lbl_803C9750);break;}
M2C_FIELD(arg0,s32*,0x4c)++;break;
case 2:
if(M2C_FIELD(arg0,s32*,0x58)){
fn_800C9264(arg0,&a,0);{s32 av=*(volatile s32*)&a;if(M2C_FIELD(arg0,s32*,0x5c)!=av){fn_800C9520(arg0);M2C_FIELD(arg0,f32*,0x44)=15.0f;}
else{fn_800C9264(arg0,0,&b);{s32 bv=*(volatile s32*)&b;if(M2C_FIELD(arg0,s32*,0x60)!=bv){fn_800C95B0(arg0);M2C_FIELD(arg0,f32*,0x44)=15.0f;}}}}}
M2C_FIELD(arg0,s32*,0x4c)++;break;
case 3:if(!M2C_FIELD(arg0,s32*,0x58)){fn_800C93A0(arg0);M2C_FIELD(arg0,f32*,0x44)=15.0f;}M2C_FIELD(arg0,s32*,0x4c)++;break;
case 4:fn_800C9640(arg0);M2C_FIELD(arg0,f32*,0x44)=15.0f;M2C_FIELD(arg0,s32*,0x4c)++;break;
case 5:
node=M2C_FIELD(arg0,void**,0x68);count=M2C_FIELD(node,s32*,0x34);count=count<=0?0:count;
if(!count){fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x1b),M2C_FIELD(arg0,s32*,0x54));SetStateDA7B8(arg0,&lbl_803C9750);break;}
switch(M2C_FIELD(arg0,s32*,0x50)){
case 0:M2C_FIELD(arg0,s32*,0x7c)=fn_800B0A58(M2C_FIELD(arg0,void**,0xa4),M2C_FIELD(arg0,u32*,0x54),22,0)!=0;break;
case 1:case 2:case 3:case 4:M2C_FIELD(arg0,s32*,0x7c)=1;break;
case 5:M2C_FIELD(arg0,s32*,0x7c)=0;break;}
M2C_FIELD(arg0,s32*,0x4c)++;break;
case 6:
if(M2C_FIELD(arg0,s32*,0xb0)){fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x2d),M2C_FIELD(arg0,s32*,0x54));fn_800C9A94(arg0);M2C_FIELD(arg0,f32*,0x44)=10.0f;M2C_FIELD(arg0,s32*,0x4c)++;break;}
if(M2C_FIELD(arg0,s32*,0x7c) && (M2C_FIELD(M2C_FIELD(arg0,void**,0x80),u32*,0x54)&0x02000000)){
node=M2C_FIELD(arg0,void**,0x68);count=M2C_FIELD(node,s32*,0x34);count=count<=0?0:count;
switch(count){case 1:M2C_FIELD(arg0,s32*,0x78)=1;break;case 2:case 3:M2C_FIELD(arg0,s32*,0x78)=2;break;}
switch(M2C_FIELD(arg0,s32*,0x78)){case 1:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x42),M2C_FIELD(arg0,s32*,0x54));break;case 2:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x5f),M2C_FIELD(arg0,s32*,0x54));break;default:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x7f),M2C_FIELD(arg0,s32*,0x54));break;}
fn_800C9A94(arg0);M2C_FIELD(arg0,f32*,0x44)=10.0f;M2C_FIELD(arg0,s32*,0x4c)++;break;}
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x80),u32*,0x54)&0x01000000){
node=M2C_FIELD(arg0,void**,0x68);
if(__rlwnm(1,__cntlzw(M2C_FIELD(node,u32*,0x34)),31,31))id=-1;else id=M2C_FIELD(fn_800D85C8(node,M2C_FIELD(node,s32*,0x1c)),s32*,0x14);
M2C_FIELD(arg0,s32*,0x78)=id;
switch(id){case 1:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x42),M2C_FIELD(arg0,s32*,0x54));break;case 2:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x5f),M2C_FIELD(arg0,s32*,0x54));break;case 3:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x99),M2C_FIELD(arg0,s32*,0x54));break;default:fn_8001788C((s32)arg0,(void*)(lbl_803B9B58+0x7f),M2C_FIELD(arg0,s32*,0x54));break;}
fn_800C9B68(arg0);M2C_FIELD(arg0,f32*,0x44)=10.0f;M2C_FIELD(arg0,s32*,0x4c)++;break;}
direction=0;flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x80),u32*,0x64);if(flags&0x10000000)direction=-1;if(flags&0x20000000)direction++;
node=M2C_FIELD(arg0,void**,0x68);count=M2C_FIELD(node,s32*,0x34);count=count<=0?0:count;
if(count>=2 && direction){old=M2C_FIELD(node,s32*,0x1c);fn_800D8434(node,direction);if(old!=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x1c)){fn_800C9C98(arg0);}M2C_FIELD(arg0,f32*,0x44)=6.0f;}break;
case 7:lbl_80570B6C &= 0x10;SetStateDA7B8(arg0,&lbl_803C9750);break;
}
}
void *lbl_803ECB3C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800C8A48 };
void *lbl_803ECB48[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800C8F70, (void *)0x00000000 };
void *lbl_803ECB58[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800C84E4, (void *)fn_800C9FE4, (void *)fn_803ABC64, (void *)fn_800C9FF8, (void *)fn_803ABC6C, (void *)fn_800C9FF4, (void *)fn_803ABC74, (void *)fn_8000C3FC, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" void fn_800C8F70(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        if (M2C_FIELD(arg0, void **, 0xA8) != NULL) {
            fn_800C91EC(arg0);
            M2C_FIELD(arg0, f32 *, 0x44) = 10.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
            fn_800C9520(arg0);
            M2C_FIELD(arg0, f32 *, 0x44) = 15.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 2:
        if (M2C_FIELD(arg0, DelObj10 **, 0xA8) != NULL) {
            delete M2C_FIELD(arg0, DelObj10 **, 0xA8);
            M2C_FIELD(arg0, void **, 0xA8) = NULL;
        }
        if (M2C_FIELD(arg0, DelObj10 **, 0xAC) != NULL) {
            delete M2C_FIELD(arg0, DelObj10 **, 0xAC);
            M2C_FIELD(arg0, void **, 0xAC) = NULL;
        }
        M2C_FIELD(arg0, VEntry **, 0x8C)->v06(-1);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 3:
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803C9750;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void fn_800C90B4(void *arg0) {
    s32 n;
    s32 off;
    void *obj;
    f32 h;

    if (M2C_FIELD(arg0, s32 *, 0x54) != -1) {
        n = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x34);
        switch (n <= 0 ? 0 : n) {
        case 0:
            off = 0xE0;
            break;
        case 1:
            off = 0xC4;
            break;
        case 2:
            off = 0xBC;
            break;
        }
        if (M2C_FIELD(arg0, DelObj10 **, 0xA8) != NULL) {
            delete M2C_FIELD(arg0, DelObj10 **, 0xA8);
            M2C_FIELD(arg0, void **, 0xA8) = NULL;
        }
        obj = fn_8000D760(0xA0);
        if (obj != NULL) {
            obj = (void *)fn_800B9868(obj, 1, 1);
        }
        M2C_FIELD(arg0, void **, 0xA8) = obj;
        fn_800BC29C(M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD(arg0, s32 *, 0x54));
        fn_800BC65C(M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD(arg0, s32 *, 0x54));
        fn_800BBAC0(M2C_FIELD(arg0, void **, 0xA8), 1);
        h = fn_800B9EA0(M2C_FIELD(arg0, void **, 0xA8));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), f32 *, 0x28) = (f32)off - h / 2.0f;
        fn_800BC65C(M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD(arg0, s32 *, 0x54));
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800C91EC(void *arg0) {
    DelObj10 *owned;
    void *next;

    if (M2C_FIELD(arg0, void **, 0xA8) != NULL) {
        owned = M2C_FIELD(arg0, DelObj10 **, 0xAC);
        if (owned != NULL) {
            delete owned;
            M2C_FIELD(arg0, void **, 0xAC) = NULL;
        }
        next = M2C_FIELD(arg0, void **, 0xA8);
        M2C_FIELD(arg0, void **, 0xAC) = next;
        M2C_FIELD(arg0, void **, 0xA8) = NULL;
        fn_800BB2C4(next, 0);
    }
}

extern "C" void fn_800C9264(void *arg0, s32 *arg1, s32 *arg2) {
    M2C_UNK fn_800179FC(void *, const char *, ...);
    s32 fn_800B0A58(s32, s32, M2C_UNK, M2C_UNK);

    s32 a;
    s32 b;
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 0x50)) {
    case 0:
        r = fn_800B0A58(M2C_FIELD(arg0, s32 *, 0xA4), M2C_FIELD(arg0, s32 *, 0x54), 0x13, 0);
        switch (r) {
        default:
            fn_800179FC(arg0, lbl_803B9B58 + 0xB4, M2C_FIELD(arg0, s32 *, 0x54), r);
        case 0:
            a = 1; b = 1;
            break;
        case 1:
            a = 1; b = 0;
            break;
        case 2:
            a = 1; b = 2;
            break;
        case 3:
            a = 3; b = 1;
            break;
        case 4:
            a = 3; b = 0;
            break;
        case 5:
            a = 3; b = 2;
            break;
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        a = 2; b = 1;
        break;
    case 5:
        a = 4; b = 0;
        break;
    }
    if (arg1 != NULL) {
        *arg1 = a;
    }
    if (arg2 != NULL) {
        *arg2 = b;
    }
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800C93A0(void *arg0) {
    struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
    s32 mode;
    s32 sub;
    s32 a;
    s32 b;
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = 1;
        fn_8000CD34(4, 0, 0);
        fn_800C9264(arg0, &mode, 0);
        switch (mode) {
        case 0: M2C_FIELD(arg0, s32 *, 0x64) = 0; break;
        case 1: M2C_FIELD(arg0, s32 *, 0x64) = 1; break;
        case 2: M2C_FIELD(arg0, s32 *, 0x64) = 0xA; break;
        case 3: M2C_FIELD(arg0, s32 *, 0x64) = 0xB; break;
        case 4: M2C_FIELD(arg0, s32 *, 0x64) = 0x1E; break;
        case 5: M2C_FIELD(arg0, s32 *, 0x64) = 0x1F; break;
        }
        fn_800C9264(arg0, 0, &sub);
        switch (sub) {
        case 1: value = 1; break;
        case 0: value = 0; break;
        case 2: value = 0xA; break;
        }
        M2C_FIELD(arg0, V4 **, 0x8C)->v03(M2C_FIELD(arg0, s32 *, 0x64), 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x8C), M2C_FIELD(arg0, s32 *, 0x64), 1, value);
        fn_800C9264(arg0, &a, 0);
        M2C_FIELD(arg0, s32 *, 0x5C) = a;
        fn_800C9264(arg0, 0, &b);
        M2C_FIELD(arg0, s32 *, 0x60) = b;
    }
}
#pragma cplusplus reset

void fn_800C9520(void *arg0) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
        fn_8000CD34(5, 0, 0);
        switch (M2C_FIELD(arg0, s32 *, 0x60)) {
        case 1:
            value = 5;
            break;
        case 0:
            value = 4;
            break;
        case 2:
            value = 0xC;
            break;
        }
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x8C), M2C_FIELD(arg0, s32 *, 0x64), 1, value);
    }
}

void fn_800C95B0(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
        s32 mode;
    s32 next;
    s32 value;

    fn_800C9264(arg0, 0, &mode);
    switch (mode) {
    case 1:
        value = 8;
        break;
    case 0:
        value = 7;
        break;
    case 2:
        value = 0xB;
        break;
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x8C), M2C_FIELD(arg0, s32 *, 0x64), 1, value);
    fn_800C9264(arg0, 0, &next);
    M2C_FIELD(arg0, s32 *, 0x60) = next;
}

#pragma cplusplus on
extern "C" void fn_800C9640(void *arg0) {
void *fn_8000D760(s32);
void *fn_800D8200(void *, s32);
void *fn_800D8670(void *, void *);
s32 fn_800D8640(void *, s32);
s32 fn_800D82F8(void *, s32);
s32 fn_800B0A58(void *, u32, s32, s32);
void fn_800C90B4(void *);
M2C_UNK fn_800179FC(s32, void *, ...);
M2C_UNK fn_8001B480(s32, s32, s32, s32);
extern u8 lbl_80570B6C;

void *p, *e;
VSlot10Arg *old;
void *slot;
s32 *idp;
s32 sel, count, i, n;
old=M2C_FIELD(arg0,VSlot10Arg**,0x68);
if(old) {
if(old) old->v00(1);
M2C_FIELD(arg0,void**,0x68)=0;
}
M2C_FIELD(arg0,s32*,0x6C)=-1;
M2C_FIELD(arg0,s32*,0x70)=-1;
M2C_FIELD(arg0,s32*,0x74)=-1;
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,-1);
M2C_FIELD(arg0,void**,0x68)=p;
M2C_FIELD(p,s32*,0x28)=1;
M2C_FIELD(p,s32*,0x24)=0;
switch(M2C_FIELD(arg0,s32*,0x50)) {
case 0:
sel=fn_800B0A58(M2C_FIELD(arg0,void**,0xA4),M2C_FIELD(arg0,u32*,0x54),0x15,0);
count=fn_800B0A58(M2C_FIELD(arg0,void**,0xA4),M2C_FIELD(arg0,u32*,0x54),0x14,0);
if(count>1 && (sel<0 || count<=sel)) {
fn_800179FC((s32)arg0,(void*)(lbl_803B9B58+0xDA),M2C_FIELD(arg0,s32*,0x54),sel,count);
sel=0;
}
if(count>=1) { e=M2C_FIELD(arg0,void**,0x68); p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p); }
if(count>=2) { e=M2C_FIELD(arg0,void**,0x68); p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,2); fn_800D8670(e,p); }
fn_800D82F8(M2C_FIELD(arg0,void**,0x68),sel);
break;
case 1: case 3: case 4:
e=M2C_FIELD(arg0,void**,0x68); p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p);
e=M2C_FIELD(arg0,void**,0x68); p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,3); fn_800D8670(e,p);
e=M2C_FIELD(arg0,void**,0x68); p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,2); fn_800D8670(e,p);
e=M2C_FIELD(arg0,void**,0x68); fn_800D82F8(e,fn_800D8640(e,1));
break;
case 2: case 5:
e=M2C_FIELD(arg0,void**,0x68); p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p);
e=M2C_FIELD(arg0,void**,0x68); p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,2); fn_800D8670(e,p);
e=M2C_FIELD(arg0,void**,0x68); fn_800D82F8(e,fn_800D8640(e,1));
break;
}
switch(M2C_FIELD(arg0,s32*,0x50)) {
case 0:
n=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x34);
switch(n<=0?0:n) {
case 1: M2C_FIELD(arg0,s32*,0x6C)=4; break;
case 2: M2C_FIELD(arg0,s32*,0x6C)=2; M2C_FIELD(arg0,s32*,0x70)=3; lbl_80570B6C|=1; break;
}
break;
case 1: M2C_FIELD(arg0,s32*,0x6C)=6; M2C_FIELD(arg0,s32*,0x70)=7; M2C_FIELD(arg0,s32*,0x74)=8; break;
case 2: M2C_FIELD(arg0,s32*,0x6C)=0x29; M2C_FIELD(arg0,s32*,0x70)=0x2A; break;
case 3: case 4: M2C_FIELD(arg0,s32*,0x6C)=5; M2C_FIELD(arg0,s32*,0x70)=7; M2C_FIELD(arg0,s32*,0x74)=8; break;
case 5: M2C_FIELD(arg0,s32*,0x6C)=0x15; M2C_FIELD(arg0,s32*,0x70)=0x16; break;
}
fn_800C90B4(arg0);
slot=arg0;
for(i=0;i<(n=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x34),n<=0?0:n);i++) {
idp=(s32*)M2C_FIELD(slot,s32*,0x6C);
if((s32)idp>=0) {
M2C_FIELD(arg0,VObj4Set**,0x8C)->v03((s32)idp,1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x8C),(s32)idp,1,i!=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x1C));
}
slot=(s32*)slot+1;
}
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800C9A94(void *arg0) {
s32 *p;
s32 i;
fn_800C91EC(arg0);
p=(s32*)arg0;
for(i=0;i<(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x34)<=0?0:M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x34));i++){
if(M2C_FIELD(p,s32*,0x6C)>=0) fn_8001B480(M2C_FIELD(arg0,s32*,0x8C),M2C_FIELD(p,s32*,0x6C),1,(i==M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x1C))+5);
p++;
}
if(M2C_FIELD(arg0,void**,0x68)){
delete (VDeleteC4224*)M2C_FIELD(arg0,void**,0x68);
M2C_FIELD(arg0,void**,0x68)=0;
}
M2C_FIELD(arg0,s32*,0x6C)=-1;
M2C_FIELD(arg0,s32*,0x70)=-1;
M2C_FIELD(arg0,s32*,0x74)=-1;
}

extern "C" void fn_800C9B68(void *arg0) {
s32 *p;
s32 i;
s32 v;
if(M2C_FIELD(arg0,s32*,0x78)==1) v=M2C_FIELD((u8*)arg0+M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x1C)*4,s32*,0xBC);
else v=1;
if(v>=0x9C41) fn_800D8980(v,0,0);
else fn_8000CD34(v,0,0);
fn_800C91EC(arg0);
p=(s32*)arg0;
for(i=0;i<(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x34)<=0?0:M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x34));i++){
if(M2C_FIELD(p,s32*,0x6C)>=0) fn_8001B480(M2C_FIELD(arg0,s32*,0x8C),M2C_FIELD(p,s32*,0x6C),1,i==M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x1C)?4:5);
p++;
}
if(M2C_FIELD(arg0,void**,0x68)){
delete (VDeleteC4224*)M2C_FIELD(arg0,void**,0x68);
M2C_FIELD(arg0,void**,0x68)=0;
}
M2C_FIELD(arg0,s32*,0x6C)=-1;
M2C_FIELD(arg0,s32*,0x70)=-1;
M2C_FIELD(arg0,s32*,0x74)=-1;
}

#pragma cplusplus reset

void fn_800C9C98(void *arg0) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 *p;
    s32 i;

    fn_8000CD34(7, 0, 0);
    p = arg0;
    for (i = 0; i < (M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x34) <= 0 ? 0 : M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x34)); i++) {
        if (M2C_FIELD(p, s32 *, 0x6C) >= 0) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x8C), M2C_FIELD(p, s32 *, 0x6C), 1, i == M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x1C) ? 2 : 3);
        }
        p++;
    }
}

M2C_UNK fn_800C9D44(void *arg0) {
M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FC40();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_800BA014(void *);
M2C_UNK fn_80362950(void *);
M2C_UNK fn_80362968(void *);
M2C_UNK fn_80362980(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_8039E28C();
extern void *lbl_805709A0;
void *p;
if(M2C_FIELD(arg0,s32 *,0x58)) {
fn_8000FC28(); fn_8000FCF8();
p=lbl_805709A0;
fn_80362950(p); fn_80363004(p); fn_80362BB0(p);
M2C_FIELD(M2C_FIELD(p,void **,0x120),u32 *,0x10)&=~0x40;
fn_80362BB0(p);
M2C_FIELD(M2C_FIELD(p,void **,0x120),u16 *,0x42)=0xffff;
fn_80362980(p); fn_8039E28C();
if(M2C_FIELD(arg0,void **,0xAC)) fn_800BA014(M2C_FIELD(arg0,void **,0xAC));
if(M2C_FIELD(arg0,void **,0xA8)) fn_800BA014(M2C_FIELD(arg0,void **,0xA8));
fn_80363074(p); fn_80362968(p); fn_8000FC40();
}
}

void fn_800C9E0C(void *arg0) {
 M2C_UNK fn_8001788C(s32,void *,...);
 s32 __ptmf_test(s32);

 Vec12 state = M2C_FIELD(arg0,Vec12 *,0x34);
 if (__ptmf_test((s32)&state)==0) {
 if (M2C_FIELD(arg0,s32 *,0xB0)) {
 M2C_FIELD(arg0,s32 *,0xB0)=0;
 M2C_FIELD(arg0,s32 *,0x78)=0;
 if (M2C_FIELD(arg0,s32 *,0xA8) && M2C_FIELD(arg0,s32 *,0x54)==M2C_FIELD(arg0,s32 *,0xB8)) {
 fn_8001788C((s32)arg0,(void *)(lbl_803B9B58+0x107),M2C_FIELD(arg0,s32 *,0xB8)); return;
 }
 if (M2C_FIELD(arg0,s32 *,0xB4)!=-1) {
 M2C_FIELD(arg0,s32 *,0x50)=M2C_FIELD(arg0,s32 *,0xB4);
 M2C_FIELD(arg0,s32 *,0x54)=M2C_FIELD(arg0,s32 *,0xB8);
 M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)((u8 *)lbl_803ECB3C);
 M2C_FIELD(arg0,s32 *,0x4C)=0;
 } else {
 M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)((u8 *)lbl_803ECB48);
 M2C_FIELD(arg0,s32 *,0x4C)=0;
 }
 } else M2C_FIELD(arg0,u32 *,4)&=0x7FFFFFFF;
 }
}

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8001788C(s32, void *, ...);

    u32 flags;
    s32 valid;
    s32 value;

    flags = M2C_FIELD(arg0, u32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
    M2C_FIELD(arg0, u32 *, 4) = flags | 0x80000000;
    valid = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = arg1;
    if (arg2 >= 0) {
        valid = 1;
    }
    value = -1;
    if (valid != 0) {
        value = arg2;
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = value;
    fn_8001788C((s32) arg0, (void *) (lbl_803B9B58 + 0x11A));
}

M2C_UNK fn_800C9F70(void *arg0) {
    M2C_UNK fn_8001788C(s32, void *, ...);

    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
    M2C_FIELD(arg0, s32 *, 0xB4) = -1;
    M2C_FIELD(arg0, s32 *, 0xB8) = -1;
    return fn_8001788C((s32)arg0, (void *)(lbl_803B9B58 + 0x12B));
}

s32 fn_800C9FA4(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x78);
}

void fn_800C9FC0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xBC) = arg2;
}

void fn_800C9FD0(s32 arg0, s32 arg1) {
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xBC) = 1;
}

void fn_800C9FE4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x08000000);
}

void fn_800C9FF4(void) {
    M2C_UNK fn_800C9D44();
    fn_800C9D44();
}

void fn_800C9FF8(void *arg0) {
    void fn_800C9E0C();
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];

    fn_800C9E0C();
    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
    fn_800D7F0C(arg0);
}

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

s32 fn_800D82F8(void *,s32);
s32 fn_800D8640(void *,s32);

extern "C" void *fn_800D7E74(void*,s32);
extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

extern "C" M2C_UNK __ptmf_test(s32);

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

extern "C" M2C_UNK fn_800D7F0C(void *ptr);

void * fn_800D8200(void *arg0, s32 arg1);

void * fn_800D8670(void *arg0, void *arg1);

/* .rodata 803B9B58-803B9C90 */
const char lbl_803B9B58[312] = "def+IF/CAUTION\0" "caution.dia\0" "CmdPrint(%d) ---.\0" "CmdPrint(%d) Cancel.\0" "CmdPrint(%d) Ret : Ok / Yes.\0" "CmdPrint(%d) Ret : No / Cancel.\0" "CmdPrint(%d) Ret : Error.\0" "CmdPrint(%d) Ret : Delete.\0" "CmdPrint(%d) Error (Bg %d Not Found).\0" "CmdPrint(%d) Error (Caret %d /%d Not Found).\0" "CmdPrint(%d) Skip.\0Req CmdPrint(%d)\0Req CmdClose";

/* Functions from 0x800CF5F4 to 0x800D1A60, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803B9F90[];
/* 0x803ECFA0..0x803ECFAC: what this file's .data starts with in the game (objects the code here only declares) */
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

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

s32 fn_8000C10C(void);

s32 fn_80095D1C(s32);
void fn_80212E0C(f32);
void fn_80011F40(f32);
void fn_800D02A8(void*);
void fn_800D0314(void*);
void fn_800D1328(void*);
void fn_800D0A24(void*,s32);
void fn_800D0CD0(void*,s32);
void fn_800D125C(void*,s32);
s32 fn_800D89B8(void);

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on
struct VObj4 {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(s32);
};
struct VSlot10Arg {
    u8 pad[0x10];
    virtual void v00(s32);
};

#pragma cplusplus reset

void *fn_800D85C8(void *, s32);
void *fn_800D861C(void *, s32);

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

typedef struct TaskFlags {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 pad : 24;
    u32 b29 : 1;
    u32 b30 : 1;
    u32 b31 : 1;
} TaskFlags;

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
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
extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);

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

void fn_800CF910(void *); void fn_800CF984(void *); void fn_800CFB4C(void *);

void fn_800D0180(void *);
void fn_800CF81C(void *);
Triple lbl_803ECFA0={0,-1,(s32)fn_800CF81C};
Triple lbl_803ECFAC={0,-1,(s32)fn_800CF910};
Triple lbl_803ECFB8={0,-1,(s32)fn_800CF984};
Triple lbl_803ECFC4={0,-1,(s32)fn_800CFB4C};
static Triple stateCFB4C_4={0,-1,(s32)fn_800D0180};
static Triple stateCFB4C_5={0,-1,(s32)fn_800D0180};
static Triple stateCFB4C_6={0,-1,(s32)fn_800D0180};
Triple lbl_803ECFF4={0,-1,(s32)fn_800CF910};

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

void fn_800BDB64(s32 arg0);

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

s32 fn_8000C308(void);

M2C_UNK fn_8000B2C0(s32, s32);

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

#pragma cplusplus on
extern "C" void *fn_800CF5F4(void *arg0,void *arg1,s32 arg2) {
 void *fn_800D7E74(void *,s32);
 void fn_800D02A8(void *);
 void *fn_8000D760(s32);
 void *fn_8001480C(void *,s32);
 extern u32 lbl_803ED028[];
 extern Triple lbl_803ECFA0;
 
 void *fn_800D88EC(void);
 void *p;
 fn_800D7E74(arg0,(s32)arg1);
 M2C_FIELD(arg0,void **,0x10)=lbl_803ED028;
 M2C_FIELD(arg0,s32 *,4)=0;
 M2C_FIELD(arg0,s32 *,0x50)=0;
 M2C_FIELD(arg0,void **,0x58)=0;
 M2C_FIELD(arg0,s32 *,0x5C)=arg2;
 M2C_FIELD(arg0,s32 *,0x60)=0;
 M2C_FIELD(arg0,s32 *,0x64)=0;
 M2C_FIELD(arg0,s32 *,0x68)=0;
 M2C_FIELD(arg0,s32 *,0x6C)=-1;
 M2C_FIELD(arg0,s32 *,0x70)=0;
 fn_800D02A8(arg0);
 p=M2C_FIELD(arg0,void **,0x58);
 if(p) { delete (VDeleteC4224 *)p; M2C_FIELD(arg0,void **,0x58)=0; }
 p=fn_8000D760(0x218);
 if(p) p=fn_8001480C(p,0);
 M2C_FIELD(arg0,void **,0x58)=p;
 M2C_FIELD(p,f32 *,0x30)=20.0f;
 M2C_FIELD(p,f32 *,0x34)=10.0f;
 M2C_FIELD(M2C_FIELD(arg0,void **,0x58),void **,0x1B0)=fn_800D88EC();
 M2C_FIELD(arg0,s32 *,0x40)=1;
 M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)&lbl_803ECFA0;
 M2C_FIELD(arg0,s32 *,0x4C)=0;
 M2C_FIELD(arg0,u32 *,4)|=0x80000000;
 return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8001BA34(void);
extern "C" s32 fn_8001BA3C(s32);
extern "C" void *fn_800CF70C(void *arg0, s32 arg1) {
 extern u32 lbl_803ED028[];
 DelObj10 *p;
 VTask *q;
 if(arg0) {
 p=M2C_FIELD(arg0,DelObj10**,0x58);
 M2C_FIELD(arg0,void**,0x10)=lbl_803ED028;
 if(p) { delete p; M2C_FIELD(arg0,void**,0x58)=0; }
 p=M2C_FIELD(arg0,DelObj10**,0x50);
 if(p) { delete p; M2C_FIELD(arg0,void**,0x50)=0; }
 M2C_FIELD(arg0,s32*,0x70)=fn_8001BA34();
 fn_8001BA3C(M2C_FIELD(arg0,s32*,0x5C));
 q=M2C_FIELD(arg0,VTask**,0x60);
 if(q) { q->v11(); M2C_FIELD(arg0,void**,0x60)=0; }
 fn_8001BA3C(M2C_FIELD(arg0,s32*,0x70));
 M2C_FIELD(arg0,s32*,0x70)=0;
 if(arg0) fn_80017824(arg0,0);
 if(arg1>0) fn_80017884(arg0);
 }
 return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8000B440(void *, s32);

extern "C" Triple lbl_803ECFAC;
extern "C" void fn_800CF81C(void *arg0) {
void *p;
switch(M2C_FIELD(arg0,s32 *,0x4C)) {
case 0:
if(M2C_FIELD(arg0,VObj10 **,0x60)) {
M2C_FIELD(arg0,VObj10 **,0x60)->v11();
M2C_FIELD(arg0,void **,0x60)=NULL;
}
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,M2C_FIELD(arg0,s32 *,0x5C),lbl_803B9F90,lbl_803B9F90+0xE,3);
M2C_FIELD(arg0,void **,0x60)=p;
fn_8000B440(p,0x7D0);
M2C_FIELD(arg0,s32 *,0x4C)++;
break;
case 1:
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x60),u32 *,4)&0x20000000) {
M2C_FIELD(arg0,s32 *,0x64)=M2C_FIELD(M2C_FIELD(arg0,void **,0x60),s32 *,0x64);
M2C_FIELD(arg0,u32 *,4)|=0x20000000;
M2C_FIELD(arg0,Triple *,0x34)=lbl_803ECFAC;
M2C_FIELD(arg0,s32 *,0x4C)=0;
}
break;
}
}
#pragma cplusplus reset

void fn_800CF910(void *arg0) {
 extern Triple lbl_803ECFB8;
 s32 flags;
 s32 state=M2C_FIELD(arg0,s32*,0x4C);
 switch(state) {
 case 0:
 flags=M2C_FIELD(arg0,s32*,4);
 M2C_FIELD(arg0,s32*,0x4C)=state+1;
 M2C_FIELD(arg0,s32*,4)=flags&0x7FFFFFFF&0xEFFFFFFF;
 return;
 case 1:
 if(M2C_FIELD(arg0,volatile u32*,4)&0x10000000) {
 M2C_FIELD(arg0,u32*,4)|=0x80000000;
 M2C_FIELD(arg0,Triple*,0x34)=lbl_803ECFB8;
 M2C_FIELD(arg0,s32*,0x4C)=0;
 }
 return;
 }
}

#pragma cplusplus on
extern "C" void fn_800CF984(void *arg0) {

extern Triple lbl_803ECFC4;
VEntry *p;
switch(M2C_FIELD(arg0,s32*,0x4c)) {
case 0:
fn_80095D1C(0x100f); fn_80212E0C(0.5f); fn_80011F40(0.5f);
fn_800D02A8(arg0);fn_800D0314(arg0);fn_800D1328(arg0);
p=(VEntry*)fn_8000B214(M2C_FIELD(arg0,s32*,0x60),0);
M2C_FIELD(arg0,VEntry**,0x68)=p;
p->v06(-1);
M2C_FIELD(arg0,VEntry**,0x68)->v03(1,1);
M2C_FIELD(arg0,VEntry**,0x68)->v03(2,1);
M2C_FIELD(arg0,VEntry**,0x68)->v03(5,1);
fn_800D0A24(arg0,0);fn_800D0CD0(arg0,0);fn_800D125C(arg0,0);
M2C_FIELD(arg0,f32*,0x44)=25.0f;M2C_FIELD(arg0,s32*,0x4c)++;break;
case 1:
if(fn_800D89B8()) fn_800D8980(0x9c45,0,0);
M2C_FIELD(arg0,f32*,0x44)=35.0f;M2C_FIELD(arg0,s32*,0x4c)++;break;
case 2:
fn_8001B480(M2C_FIELD(arg0,s32*,0x68),3,1,1);fn_800D125C(arg0,1);
M2C_FIELD(arg0,f32*,0x44)=15.0f;M2C_FIELD(arg0,s32*,0x4c)++;break;
case 3:
M2C_FIELD(arg0,Triple*,0x34)=lbl_803ECFC4;M2C_FIELD(arg0,s32*,0x4c)=0;break;
}
}
#pragma cplusplus reset

s32 fn_800160C8(void);
void fn_800D1594(void *arg0);
void fn_800D17D4(void *arg0);
void fn_800D1818(void *arg0, s32 arg1);
s32 fn_8000C1C8(void);
s32 fn_8000C358(void);
M2C_UNK fn_8000905C(M2C_UNK);
s32 fn_80009B38(s32);

#pragma push
#pragma opt_propagation off
void fn_800CFB4C(void *arg0) {
    s32 fn_800160C8(void);
    s32 fn_8000C10C(void);
    s32 fn_8000C1C8(void);
    s32 fn_8000C308(void);
    s32 fn_8000C358(void);
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_8000905C(M2C_UNK);
    s32 fn_80009B38(s32);
    void fn_800BDB64(s32);
    void fn_800D17D4(void *);
    void fn_800D0CD0(void *, s32);
    void fn_800D125C(void *, s32);
    void fn_800D0A24(void *, s32);
    void fn_800D1328(void *);
    void fn_800D1594(void *);
    void fn_800D1818(void *, s32);
    s32 fn_800D8434(void *, s32);
    void *fn_800D85C8(void *, s32);
    void *fn_800D861C(void *, s32);
    extern s32 lbl_8056FEA8;

    extern Triple stateCFB4C_4;
    extern Triple stateCFB4C_5;
    extern Triple stateCFB4C_6;
    s32 dir;
    s32 v;
    s32 saved;
    s32 id;
    void *node;
    void *e;
    s32 flags;
    u32 highBit;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        if (fn_800160C8() == 1) {
            if (fn_8000C10C() != 0) {
                return;
            }
            lbl_8056FEA8 = fn_8000C1C8();
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        break;
    case 1:
        if (fn_800160C8() == 1) {
            dir = 0;
            if (lbl_8056FEA8 != 0) {
                if (fn_8000C308() != 0) {
                    dir = 1;
                }
            } else if (fn_8000C358() != 0) {
                dir = 1;
            }
            if (dir != 0) {
                fn_800D17D4(arg0);
                fn_800D0CD0(arg0, 4);
                M2C_FIELD(arg0, Triple *, 0x34) = stateCFB4C_4;
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
                return;
            }
        }
        flags = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x64);
        dir = 0;
        if (flags & 0x20000000) {
            dir = 1;
        }
        if (flags & 0x10000000) {
            dir -= 1;
        }
        if (dir != 0) {
            fn_800D17D4(arg0);
            fn_8000CD34(7, 0, 0);
            node = M2C_FIELD(arg0, void **, 0x50);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(node, u32 *, 0x34)), 31, 31)) {
                v = -1;
            } else {
                v = M2C_FIELD(fn_800D85C8(node, M2C_FIELD(node, s32 *, 0x1C)), s32 *, 0x14);
            }
            M2C_FIELD(arg0, s32 *, 0x54) = v;
            fn_800D8434(M2C_FIELD(arg0, void **, 0x50), dir);
            fn_800D0CD0(arg0, 1);
            fn_800D0A24(arg0, 1);
            fn_800D125C(arg0, 1);
            M2C_FIELD(arg0, f32 *, 0x44) = 8.0f;
            return;
        }
        highBit=0x80000000U;
        dir = 0;
        if (flags & highBit) {
            dir = 1;
        }
        if (flags & 0x40000000) {
            dir -= 1;
        }
        if (dir != 0) {
            node = M2C_FIELD(arg0, void **, 0x50);
            if (M2C_FIELD(node, s32 *, 0x34) <= 0) {
                e = 0;
            } else {
                e = fn_800D85C8(node, M2C_FIELD(node, s32 *, 0x1C));
            }
            v = M2C_FIELD(e, s32 *, 0x34);
            if ((v & ~((v | ~-v) >> 31)) > 1) {
                node = M2C_FIELD(arg0, void **, 0x50);
                if (M2C_FIELD(node, s32 *, 0x34) <= 0) {
                    e = 0;
                } else {
                    e = fn_800D85C8(node, M2C_FIELD(node, s32 *, 0x1C));
                }
                saved = M2C_FIELD(e, s32 *, 0x1C);
                node = M2C_FIELD(arg0, void **, 0x50);
                if (M2C_FIELD(node, s32 *, 0x34) <= 0) {
                    e = 0;
                } else {
                    e = fn_800D85C8(node, M2C_FIELD(node, s32 *, 0x1C));
                }
                fn_800D8434(e, dir);
                node = M2C_FIELD(arg0, void **, 0x50);
                if (M2C_FIELD(node, s32 *, 0x34) <= 0) {
                    e = 0;
                } else {
                    e = fn_800D85C8(node, M2C_FIELD(node, s32 *, 0x1C));
                }
                if (saved != M2C_FIELD(e, s32 *, 0x1C)) {
                    fn_8000CD34(8, 0, 0);
                    fn_800D125C(arg0, 1);
                    fn_800D1594(arg0);
                }
                M2C_FIELD(arg0, f32 *, 0x44) = 8.0f;
                node = M2C_FIELD(arg0, void **, 0x50);
                if (M2C_FIELD(node, s32 *, 0x34) <= 0) {
                    e = 0;
                } else {
                    e = fn_800D85C8(node, M2C_FIELD(node, s32 *, 0x1C));
                }
                if (saved == M2C_FIELD(e, s32 *, 0x1C)) {
                    return;
                }
                node = M2C_FIELD(arg0, void **, 0x50);
                if (__rlwnm(1, __cntlzw(M2C_FIELD(node, u32 *, 0x34)), 31, 31)) {
                    id = -1;
                } else {
                    id = M2C_FIELD(fn_800D85C8(node, M2C_FIELD(node, s32 *, 0x1C)), s32 *, 0x14);
                }
                switch (id) {
                case 1:
                    node = M2C_FIELD(arg0, void **, 0x50);
                    if (M2C_FIELD(node, s32 *, 0x34) <= 0) {
                        node = 0;
                    } else {
                        node = fn_800D861C(node, 2);
                    }
                    e = M2C_FIELD(arg0, void **, 0x50);
                    if (M2C_FIELD(e, s32 *, 0x34) <= 0) {
                        e = 0;
                    } else {
                        e = fn_800D861C(e, 1);
                    }
                    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) {
                        v = -1;
                    } else {
                        v = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
                    }
                    M2C_FIELD(node, s32 *, 0x18) = v - 1 == 0;
                    fn_800D125C(arg0, 1);
                    break;
                case 4:
                    e = M2C_FIELD(arg0, void **, 0x50);
                    if (M2C_FIELD(e, s32 *, 0x34) <= 0) {
                        e = 0;
                    } else {
                        e = fn_800D861C(e, 4);
                    }
                    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) {
                        v = -1;
                    } else {
                        v = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
                    }
                    if (v == 0) {
                        fn_800D1818(arg0, 0x1AF4B);
                    } else {
                        fn_800D17D4(arg0);
                    }
                    break;
                case 5:
                    e = M2C_FIELD(arg0, void **, 0x50);
                    if (M2C_FIELD(e, s32 *, 0x34) <= 0) {
                        e = 0;
                    } else {
                        e = fn_800D861C(e, 5);
                    }
                    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) {
                        v = -1;
                    } else {
                        v = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
                    }
                    if (v == 0) {
                        fn_800BDB64(6);
                        M2C_FIELD(arg0, f32 *, 0x44) = 15.0f;
                    }
                    break;
                case 6:
                    e = M2C_FIELD(arg0, void **, 0x50);
                    if (M2C_FIELD(e, s32 *, 0x34) <= 0) {
                        e = 0;
                    } else {
                        e = fn_800D861C(e, 6);
                    }
                    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) {
                        v = -1;
                    } else {
                        v = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
                    }
                    fn_800D1818(arg0, fn_80009B38(v));
                    M2C_FIELD(arg0, f32 *, 0x44) = 15.0f;
                    break;
                }
                return;
            }
        }
        flags = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x54);
        if (flags & 0x01000000) {
            node = M2C_FIELD(arg0, void **, 0x50);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(node, u32 *, 0x34)), 31, 31)) {
                id = -1;
            } else {
                id = M2C_FIELD(fn_800D85C8(node, M2C_FIELD(node, s32 *, 0x1C)), s32 *, 0x14);
            }
            switch (id) {
            case 7:
                fn_8000CD34(1, 0, 0);
                fn_8000905C(1);
                fn_800D1328(arg0);
                fn_800D125C(arg0, 1);
                M2C_FIELD(arg0, f32 *, 0x44) = 5.0f;
                return;
            case 8:
                fn_800D17D4(arg0);
                fn_8000CD34(1, 0, 0);
                fn_800D0CD0(arg0, 3);
                M2C_FIELD(arg0, Triple *, 0x34) = stateCFB4C_5;
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
                M2C_FIELD(arg0, f32 *, 0x44) = 15.0f;
                return;
            }
        } else if (flags & 0x02000000) {
            fn_800D17D4(arg0);
            fn_8000CD34(2, 0, 0);
            fn_800D0CD0(arg0, 4);
            M2C_FIELD(arg0, Triple *, 0x34) = stateCFB4C_6;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        break;
    }
}
#pragma pop
#pragma cplusplus on

extern "C" void fn_800D0180(void *arg0) {

extern Triple lbl_803ECFF4;
VObj4 *p;
switch(M2C_FIELD(arg0,s32*,0x4c)) {
case 0:
fn_8001B480(M2C_FIELD(arg0,s32*,0x68),1,1,1);
fn_8001B480(M2C_FIELD(arg0,s32*,0x68),5,1,1);
fn_800D0A24(arg0,4); fn_800D125C(arg0,4); fn_80095D1C(0x100f);
fn_80212E0C(1.0f); fn_80011F40(1.0f);
M2C_FIELD(arg0,f32*,0x44)=30.0f;
M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 1:
p=M2C_FIELD(arg0,VObj4**,0x68);
p->v06(4);
M2C_FIELD(arg0,f32*,0x44)=30.0f;
M2C_FIELD(arg0,TaskFlags*,4).b0=0;
M2C_FIELD(arg0,TaskFlags*,4).b3=0;
M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 2:
fn_8000B2C0(M2C_FIELD(arg0,s32*,0x60),0);
M2C_FIELD(arg0,Triple*,0x34)=lbl_803ECFF4;
M2C_FIELD(arg0,s32*,0x4c)=0;
break;
}
}

extern "C" void fn_800D02A8(void *arg0) {
    DelObj10 *child = M2C_FIELD(arg0, DelObj10 **, 0x50);

    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 0x50) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        fn_8000B2C0(M2C_FIELD(arg0, s32 *, 0x60), 0);
    }
}

extern "C" void fn_800D0314(void *arg0) {
void *fn_8000D760(s32);
void *fn_800D8200(void *, s32);
void *fn_800D861C(void *, s32);
void *fn_800D8670(void *, void *);
void *p, *parent, *e;
VSlot10Arg *old;
M2C_FIELD(arg0,s32*,0x54)=-1;
old=M2C_FIELD(arg0,VSlot10Arg**,0x50);
if(old) {
if(old) old->v00(1);
M2C_FIELD(arg0,void**,0x50)=0;
}
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,-1);
M2C_FIELD(arg0,void**,0x50)=p;
M2C_FIELD(p,s32*,0x24)=1;
M2C_FIELD(p,s32*,0x28)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,0x2C)=1;
parent=M2C_FIELD(arg0,void**,0x50);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,0); fn_800D8670(parent,p);
parent=M2C_FIELD(arg0,void**,0x50);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(parent,p);
parent=M2C_FIELD(arg0,void**,0x50);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,2); fn_800D8670(parent,p);
parent=M2C_FIELD(arg0,void**,0x50);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,3); fn_800D8670(parent,p);
parent=M2C_FIELD(arg0,void**,0x50);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,4); fn_800D8670(parent,p);
parent=M2C_FIELD(arg0,void**,0x50);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,5); fn_800D8670(parent,p);
parent=M2C_FIELD(arg0,void**,0x50);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,6); fn_800D8670(parent,p);
parent=M2C_FIELD(arg0,void**,0x50);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,7); fn_800D8670(parent,p);
parent=M2C_FIELD(arg0,void**,0x50);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,8); fn_800D8670(parent,p);

parent=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(parent,s32*,0x34)<=0) e=NULL; else e=fn_800D861C(parent,0);
M2C_FIELD(e,s32*,0x28)=1; M2C_FIELD(e,s32*,0x24)=0;
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,0); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,2); fn_800D8670(e,p);

parent=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(parent,s32*,0x34)<=0) e=NULL; else e=fn_800D861C(parent,1);
M2C_FIELD(e,s32*,0x28)=1; M2C_FIELD(e,s32*,0x24)=0;
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,0); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p);

parent=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(parent,s32*,0x34)<=0) e=NULL; else e=fn_800D861C(parent,2);
M2C_FIELD(e,s32*,0x28)=1; M2C_FIELD(e,s32*,0x24)=0;
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,0); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,2); fn_800D8670(e,p);

parent=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(parent,s32*,0x34)<=0) e=NULL; else e=fn_800D861C(parent,3);
M2C_FIELD(e,s32*,0x28)=1; M2C_FIELD(e,s32*,0x24)=0;
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,0); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p);

parent=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(parent,s32*,0x34)<=0) e=NULL; else e=fn_800D861C(parent,4);
M2C_FIELD(e,s32*,0x28)=1; M2C_FIELD(e,s32*,0x24)=0;
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,0); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p);

parent=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(parent,s32*,0x34)<=0) e=NULL; else e=fn_800D861C(parent,5);
M2C_FIELD(e,s32*,0x28)=1; M2C_FIELD(e,s32*,0x24)=0;
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,0); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,1); fn_800D8670(e,p);

parent=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(parent,s32*,0x34)<=0) e=NULL; else e=fn_800D861C(parent,6);
M2C_FIELD(e,s32*,0x24)=1; M2C_FIELD(e,s32*,0x28)=0; M2C_FIELD(e,s32*,0x2C)=1;
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,0); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,2); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,3); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,4); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,5); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,6); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,7); fn_800D8670(e,p);
p=fn_8000D760(0x40); if(p) p=fn_800D8200(p,8); fn_800D8670(e,p);
}

extern "C" void fn_800D0A24(void *arg0, s32 arg1) {
    void *node;
    s32 value;
    s32 id;

    node = M2C_FIELD(arg0, void **, 0x50);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(node, u32 *, 0x34)), 31, 31)) value = -1;
    else value = M2C_FIELD(fn_800D85C8(node, M2C_FIELD(node, s32 *, 0x1C)), s32 *, 0x14);
    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, VEntry **, 0x68)->v03(6, 1);
        M2C_FIELD(arg0, VEntry **, 0x68)->v03(7, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 0);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 7, 1, 0);
        break;
    case 1:
        node = M2C_FIELD(arg0, void **, 0x50);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(node, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(node, M2C_FIELD(node, s32 *, 0x1C)), s32 *, 0x14);
        switch (id) {
        default:
            switch (M2C_FIELD(arg0, s32 *, 0x54)) {
            default:
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 7, 1, value + 3);
                break;
            case 7:
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 6);
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 7, 1, 0xC);
                break;
            case 8:
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 8);
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 7, 1, 0xD);
                break;
            }
            break;
        case 7:
            if (M2C_FIELD(arg0, s32 *, 0x54) != 8) {
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 5);
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 7, 1, 0xB);
            } else {
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 0xA);
            }
            break;
        case 8:
            if (M2C_FIELD(arg0, s32 *, 0x54) == 7) {
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 9);
            } else {
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 7);
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 7, 1, 0xE);
            }
            break;
        }
        break;
    case 4:
        node = M2C_FIELD(arg0, void **, 0x50);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(node, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(node, M2C_FIELD(node, s32 *, 0x1C)), s32 *, 0x14);
        if ((u32) (id - 7) > 1) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 7, 1, 0xF);
        }
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 6, 1, 4);
        break;
    }
}

extern "C" void fn_800D0CD0(void *arg0,s32 arg1) {
void *node=M2C_FIELD(arg0,void **,0x50);
void *obj;
s32 value;
s32 index;
if (__rlwnm(1, __cntlzw(M2C_FIELD(node,u32 *,0x34)),31,31)) value=-1;
else value=M2C_FIELD(fn_800D85C8(node,M2C_FIELD(node,s32 *,0x1c)),s32 *,0x14);
switch(arg1) {
case 0:
obj=M2C_FIELD(arg0,void **,0x68);
((VEntry *)obj)->v03(4,1);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x68),4,1,0);
break;
case 1:
index=value+3;
if(value>=7) index++;
fn_8001B480(M2C_FIELD(arg0,s32 *,0x68),4,1,index);
break;
case 3: fn_8001B480(M2C_FIELD(arg0,s32 *,0x68),4,1,2); break;
case 4: fn_8001B480(M2C_FIELD(arg0,s32 *,0x68),4,1,13); break;
}
}

extern "C" void fn_800D0DDC(void *arg0, s32 arg1, s32 arg2) {
    void *node = M2C_FIELD(arg0, void **, 0x50);
    void *e = M2C_FIELD(node, s32 *, 0x34) <= 0 ? NULL : fn_800D861C(node, arg1);
    s32 id;
    s32 value;
    s32 n;
    s32 kind;

    switch (arg1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        id = arg1 + 0xB;
        if (arg2 == 0) {
            M2C_FIELD(arg0, VEntry **, 0x68)->v03(id, 1);
        }
        switch (arg1) {
        default:
            switch (arg2) {
            case 0: value = 0; break;
            case 1: value = 2; break;
            case 2: value = 1; break;
            case 4: value = 3; break;
            }
            break;
        case 2:
            if (M2C_FIELD(e, s32 *, 0x18) != 0) {
                switch (arg2) {
                case 0: value = 0; break;
                case 1: value = 2; break;
                case 2: value = 1; break;
                case 4: value = 3; break;
                }
            } else {
                switch (arg2) {
                case 0: value = 4; break;
                case 1: value = 5; break;
                case 2: value = 5; break;
                case 4: value = 6; break;
                }
            }
            break;
        }
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), id, 1, value);
        id = arg1 + 0x1F;
        if (arg2 == 0) {
            M2C_FIELD(arg0, VEntry **, 0x68)->v03(id, 1);
        }
        switch (arg1) {
        default:
            switch (arg2) {
            case 0: value = 0; break;
            case 1:
                n = M2C_FIELD(e, s32 *, 0x34);
                value = n <= 0 ? 0 : n;
                break;
            case 2:
                n = M2C_FIELD(e, s32 *, 0x34);
                value = (n <= 0 ? 0 : n) * 2;
                break;
            case 4:
                n = M2C_FIELD(e, s32 *, 0x34);
                value = (n <= 0 ? 0 : n) * 3;
                break;
            }
            value += M2C_FIELD(e, s32 *, 0x1C);
            break;
        case 2:
            if (M2C_FIELD(e, s32 *, 0x18) != 0) {
                switch (arg2) {
                case 0: value = 1; break;
                case 1: value = 4; break;
                case 2: value = 7; break;
                case 4: value = 11; break;
                }
                value += M2C_FIELD(e, s32 *, 0x1C);
            } else {
                value = 0x14;
            }
            break;
        case 6:
            switch (arg2) {
            case 0: value = 0; break;
            case 1: value = 8; break;
            case 2: value = 24; break;
            case 4: value = 16; break;
            }
            if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) {
                kind = -1;
            } else {
                kind = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
            }
            switch (kind) {
            case 1: value += 1; break;
            case 2: value += 1; break;
            case 3: value += 2; break;
            case 4: value += 3; break;
            case 5: value += 4; break;
            case 6: value += 5; break;
            case 7: value += 6; break;
            case 8: value += 7; break;
            }
            break;
        }
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), id, 1, value);
        if (arg1 == 6) {
            if (arg2 == 0) {
                M2C_FIELD(arg0, VEntry **, 0x68)->v03(0x26, 1);
            }
            switch (arg2) {
            case 0: value = 0; break;
            case 1: value = 2; break;
            case 2: value = 1; break;
            case 4: value = 3; break;
            }
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), 0x26, 1, value);
        }
        break;
    case 7:
    case 8: {
        s32 id2 = arg1 + 0x22;
        if (arg2 == 0) {
            M2C_FIELD(arg0, VEntry **, 0x68)->v03(id2, 1);
        }
        switch (arg2) {
        case 0: value = 0; break;
        case 1: value = 1; break;
        case 2: value = 4; break;
        case 4: value = 5; break;
        }
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x68), id2, 1, value);
        break;
    }
    }
}
#pragma cplusplus off
void fn_800D1A28(void *arg0);
void fn_800D19F0(void *arg0);
void fn_800D197C(void *arg0);
void fn_800D1944(void *arg0);
void fn_800D190C(void *arg0);
void fn_800D18D4(void *arg0);
void fn_800D189C(void *arg0);
void fn_800D1864(void *arg0);
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
u32 lbl_803ED028[14] = { 0x0, 0x0, (u32)fn_800CF70C, (u32)fn_800D1A28, (u32)fn_800D19F0, (u32)fn_800D197C, (u32)fn_800D1944, (u32)fn_800D190C, (u32)fn_800D18D4, (u32)fn_800D189C, (u32)fn_800D1864, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };
#pragma cplusplus reset
void fn_800D125C(void *arg0, s32 arg1) {
void fn_800D0DDC(void *, s32, s32);
void *node;
void *list;
s32 id;
u32 one = 1;
node=M2C_FIELD(M2C_FIELD(arg0,void **,0x50),void **,0x30);
while(node) {
if(arg1==1) {
list=M2C_FIELD(arg0,void **,0x50);
if(__rlwnm(one, __cntlzw(M2C_FIELD(list,u32 *,0x34)), 31, 31)) id=-1;
else id=M2C_FIELD(fn_800D85C8(list,M2C_FIELD(list,s32 *,0x1C)),s32 *,0x14);
if(M2C_FIELD(node,s32 *,0x14)==id) fn_800D0DDC(arg0,M2C_FIELD(node,s32 *,0x14),1);
else fn_800D0DDC(arg0,M2C_FIELD(node,s32 *,0x14),2);
} else fn_800D0DDC(arg0,M2C_FIELD(node,s32 *,0x14),arg1);
node=M2C_FIELD(node,void **,0x3C);
}
}

extern "C" s32 fn_800093DC(void);
extern "C" s32 fn_800094F8(void);
extern "C" s32 fn_80009614(void);
extern "C" s32 fn_80009740(void);
extern "C" s32 fn_80009854(void);
extern "C" s32 fn_8000997C(void);
extern "C" s32 fn_80009A94(void);
extern "C" s32 fn_80009B5C(s32);
extern "C" s32 fn_800D82F8(void *,s32);
extern "C" s32 fn_800D8640(void *,s32);
extern "C" void fn_800D1328(void *arg0) {
void *list, *e, *p;
s32 id;
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) e=NULL;
else e=fn_800D861C(list,0);
fn_800D82F8(e,fn_800D8640(e,fn_800093DC()));
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) e=NULL;
else e=fn_800D861C(list,1);
fn_800D82F8(e,fn_800D8640(e,fn_800094F8()));
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) e=NULL;
else e=fn_800D861C(list,2);
fn_800D82F8(e,fn_800D8640(e,fn_80009614()));
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) p=NULL;
else p=fn_800D861C(list,1);
if (__rlwnm(1, __cntlzw(M2C_FIELD(p, u32 *, 0x34)), 31, 31)) id=-1;
else id=M2C_FIELD(fn_800D85C8(p,M2C_FIELD(p,s32*,0x1C)),s32*,0x14);
M2C_FIELD(e,s32*,0x18)=(id==1);
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) e=NULL;
else e=fn_800D861C(list,3);
fn_800D82F8(e,fn_800D8640(e,fn_80009740()));
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) e=NULL;
else e=fn_800D861C(list,4);
fn_800D82F8(e,fn_800D8640(e,fn_80009854()));
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) e=NULL;
else e=fn_800D861C(list,5);
fn_800D82F8(e,fn_800D8640(e,fn_8000997C()));
list=M2C_FIELD(arg0,void**,0x50);
if(M2C_FIELD(list,s32*,0x34)<=0) e=NULL;
else e=fn_800D861C(list,6);
fn_800D82F8(e,fn_800D8640(e,fn_80009A94()));
for(p=M2C_FIELD(e,void**,0x30);p;p=M2C_FIELD(p,void**,0x3C)) M2C_FIELD(p,s32*,0x18)=fn_80009B5C(M2C_FIELD(p,s32*,0x14));
}

extern "C" void fn_80009360(s32);
extern "C" void fn_80009480(s32);
extern "C" void fn_80009598(s32);
extern "C" void fn_800096B8(s32);
extern "C" void fn_800097E0(s32);
extern "C" void fn_800098F4(s32);
extern "C" void fn_80009A1C(s32);
extern "C" void fn_800D1594(void *arg0) {
    void *list;
    void *e;
    s32 id;

    list = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
    else e = fn_800D861C(list, 0);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
    fn_80009360(id);
    list = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
    else e = fn_800D861C(list, 1);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
    fn_80009480(id);
    list = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
    else e = fn_800D861C(list, 2);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
    fn_80009598(id);
    list = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
    else e = fn_800D861C(list, 3);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
    fn_800096B8(id);
    list = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
    else e = fn_800D861C(list, 4);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
    fn_800097E0(id);
    list = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
    else e = fn_800D861C(list, 5);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
    fn_800098F4(id);
    list = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
    else e = fn_800D861C(list, 6);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(e, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(e, M2C_FIELD(e, s32 *, 0x1C)), s32 *, 0x14);
    fn_80009A1C(id);
}

#pragma cplusplus reset

void fn_800D17D4(void *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C);
    if (temp_r0 != -1) {
        fn_80011CA0(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    }
}

void fn_800D1818(void *arg0, s32 arg1) {
    s32 fn_80011C84(s32, s32, s32);

    fn_800D17D4(arg0);
    M2C_FIELD(arg0, s32 *, 0x6C) = fn_80011C84(arg1, 0, 0);
}

void fn_800D1864(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x70));
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
}

void fn_800D189C(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);

    M2C_FIELD(arg0, s32 *, 0x70) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x5C));
}

void fn_800D18D4(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x70));
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
}

void fn_800D190C(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);

    M2C_FIELD(arg0, s32 *, 0x70) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x5C));
}

void fn_800D1944(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x70));
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
}

void fn_800D197C(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];

    M2C_FIELD(arg0, s32 *, 0x70) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x5C));
    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
    fn_800D7F0C(arg0);
}

void fn_800D19F0(void *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x70));
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
}

void fn_800D1A28(void *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);

    M2C_FIELD(arg0, s32 *, 0x70) = fn_8001BA34();
    fn_8001BA3C(M2C_FIELD(arg0, s32 *, 0x5C));
}

void *fn_800D7E74(void*,s32);
void *fn_8001480C(void*,s32);

u8 lbl_803ED120[];

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

M2C_UNK fn_800D7F0C(void *ptr);

void * fn_800D8200(void *arg0, s32 arg1);

void * fn_800D8670(void *arg0, void *arg1);

/* .rodata 803B9F90-803B9FB0 */
const char lbl_803B9F90[32] = "def+IF/ECATCH\0option.dia";

s32 lbl_8056FEA8 = 0;

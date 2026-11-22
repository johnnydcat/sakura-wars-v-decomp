/* Functions from 0x800EC200 to 0x800ED830, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const u8 lbl_803BBA80[];
extern const u8 lbl_803BBBD0[];
extern const u8 lbl_803BBC80[];
extern const char lbl_803BBC90[];

extern u8 lbl_803B9758[];

extern void *lbl_803F77B8[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

void fn_800EC9CC(void *arg0);
void fn_800ECB1C(void *arg0);
void * fn_800ED068(void *arg0, s32 arg1);
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F77B8[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800ED068, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800ECB1C, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800EC9CC };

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

M2C_UNK fn_8000ED4C(char *, ...);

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

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);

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

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

s32 fn_80020690(s32 *,s32,s32);

void * fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

s32 * fn_800BE5A4(s32 *arg0);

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

extern "C" void fn_800EC334(void *);

#pragma cplusplus off

s32 fn_800EC200(void *obj, s32 arg1) {
    struct StateEC200 { u8 pad[0x38]; s32 unk38; };
    struct StateEC200 *arg0 = (struct StateEC200 *)obj;
    M2C_UNK fn_8000CD34(s32, s32, s32);

    fn_8000CD34(7, 0, 0);
    if (arg1 != 0) {
        if (--arg0->unk38 <= -1) {
            arg0->unk38 = 3;
        }
    } else {
        if (++arg0->unk38 >= 4) {
            arg0->unk38 = 0;
        }
    }
    return arg0->unk38;
}

void fn_800EC28C(void *arg0, s32 arg1) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);

    if (M2C_FIELD(arg0, s32 *, 0x3C) != arg1) {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), 2, 1, arg1 + 5);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), arg1 + 0xA, 1, 2);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x3C) + 0xA, 1, 3);
        M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    }
}

void fn_800EC3D4(void *);

void fn_800EC310(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    case 0:
    case 1:
    case 2:
        fn_800EC3D4(arg0);
        break;
    case 3:
        fn_800EC334(arg0);
        break;
    }
}

void fn_800EC334(void *arg0) {
    s32 i;

    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), 1, 1, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), 2, 1, 9);
    for (i = 0; i < 4; i++) {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), i + 0xA, 1, 1);
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), 0x63, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x34) = 4;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x3A;
}

void fn_800EC3D4(void *arg0) {
    s32 i;

    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), 1, 1, 4);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), 2, 1, 9);
    for (i = 0; i < 4; i++) {
        if (i == M2C_FIELD(arg0, s32 *, 0x38)) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), i + 0xA, 1, 5);
        } else {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), i + 0xA, 1, 4);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 2) {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x44), 0x63, 1, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 5;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x1C;
}

const void *fn_800EC4A4(s32 arg0) {

    switch (arg0) {
    case 0:
        return lbl_803BBA80;
    case 1:
        return lbl_803BBBD0;
    }
    return NULL;
}

s32 fn_800EC4D8(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0:
        return 0x2A;
    case 1:
        return 0x16;
    default:
        return 0;
    }
}

M2C_UNK fn_800EC504(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_UNK fn_800ED424(const void *, s32, s32, s32, void *);
    const void *temp_r31;

    temp_r31 = fn_800EC4A4(arg0);
    return fn_800ED424(temp_r31, fn_800EC4D8(arg0), arg1, arg2, arg3);
}

M2C_UNK fn_800EC560(s32 arg0) {
    M2C_UNK fn_800ED39C(const void *, s32);
    const void *temp_r31;

    temp_r31 = fn_800EC4A4(arg0);
    return fn_800ED39C(temp_r31, fn_800EC4D8(arg0));
}

s32 fn_800EC5AC(s32 arg0) {
    M2C_UNK fn_800EC560();
    M2C_UNK fn_800EE1A4(void);

    fn_800EC560(arg0);
    return fn_800EE1A4();
}

s32 fn_800EC5D0(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0:
        return 0x10;
    case 1:
        return 0xC;
    default:
        return 0;
    }
}

void fn_800EC5FC(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800EC560();
    M2C_UNK fn_800ED510(s32, M2C_UNK, const void *, s32, s32);
    const void *temp_r31;
    s32 temp_r30;

    temp_r31 = fn_800EC4A4(arg1);
    temp_r30 = fn_800EC4D8(arg1);
    fn_800ED510(arg0, fn_800EC560(arg1), temp_r31, temp_r30, arg2);
}

void fn_800EC664(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    M2C_UNK fn_800EC560();
    s32 fn_800ED5C4(s32, s32, const void *, s32, s32, u32);
    const void *temp_r31;
    s32 temp_r30;

    temp_r31 = fn_800EC4A4(arg1);
    temp_r30 = fn_800EC4D8(arg1);
    fn_800ED5C4(arg0, fn_800EC560(arg1), temp_r31, temp_r30, arg2, arg3);
}

void fn_800EC6D4(s32 arg0, s32 arg1) {
    M2C_UNK fn_800EC560();
    M2C_UNK fn_800EC504(s32, s32, s32, void *);
    M2C_UNK fn_800ED740(s32, M2C_UNK, void *);
    u8 sp8[0xC];
    M2C_UNK temp_r31;

    temp_r31 = fn_800EC560(arg1);
    fn_800EC504(arg1, 2, 0, sp8);
    fn_800ED740(arg0, temp_r31, sp8);
}

void fn_800EC740(s32 arg0, s32 arg1) {
    M2C_UNK fn_800EC560();
    M2C_UNK fn_800EC504(s32, s32, s32, void *);
    M2C_UNK fn_800ED7C0(s32, M2C_UNK, void *);
    u8 sp8[0xC];
    M2C_UNK temp_r31;

    temp_r31 = fn_800EC560(arg1);
    fn_800EC504(arg1, 2, 0, sp8);
    fn_800ED7C0(arg0, temp_r31, sp8);
}

s32 fn_800EC7AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_800EC560();
    s32 fn_800ED5C4(s32, s32, const void *, s32, s32, u32);
    s32 fn_800ED4A4(const void *, s32, s32);
    s32 fn_800ED0C0();
    const void *temp_r31;
    s32 temp_r30;
    M2C_UNK temp_r29;

    temp_r31 = fn_800EC4A4(arg1);
    temp_r30 = fn_800EC4D8(arg1);
    temp_r29 = fn_800EC560(arg1);
    fn_800ED5C4(arg0, temp_r29, temp_r31, temp_r30, 3, 0);
    fn_800ED5C4(arg0, temp_r29, temp_r31, temp_r30, 4, fn_800ED0C0(fn_800ED4A4(temp_r31, temp_r30, 4)));
    return 1;
}

s32 fn_800EC864(s32 arg0, s32 arg1) {
    M2C_UNK fn_800EC560();
    M2C_UNK fn_800ED510(s32, M2C_UNK, const void *, s32, s32);
    s32 fn_800ED4A4(const void *, s32, s32);
    s32 fn_800ED0C0();
    s32 temp_r31;
    const void *temp_r30;
    s32 temp_r29;
    M2C_UNK temp_r28;

    temp_r30 = fn_800EC4A4(arg1);
    temp_r29 = fn_800EC4D8(arg1);
    temp_r28 = fn_800EC560(arg1);
    if (fn_800ED510(arg0, temp_r28, temp_r30, temp_r29, 3) != 0) {
        return 0;
    }
    temp_r31 = fn_800ED0C0(fn_800ED4A4(temp_r30, temp_r29, 4));
    return temp_r31 == fn_800ED510(arg0, temp_r28, temp_r30, temp_r29, 4);
}

void *fn_800EC918(void) {

    return (void *)&lbl_803BBC80;
}

void *fn_800EC924(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_800EC990(void *);

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803F77B8);
    fn_800EC990(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x40) = arg3;
    return arg0;
}

void fn_800EC990(void *arg0);

void fn_800EC990(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0x5352444C;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
}

#pragma cplusplus on
extern "C" void fn_800EC9CC(void *arg0) {
u32 i;
DelObj4 *obj;
if(M2C_FIELD(arg0,void**,0x44)) {
for(i=0;i<M2C_FIELD(arg0,u32*,0x48);i++){
obj=M2C_FIELD(arg0,DelObj4***,0x44)[i];
if(obj){delete obj; M2C_FIELD(arg0,DelObj4***,0x44)[i]=0;}
}
if(M2C_FIELD(arg0,void**,0x44)){
fn_8000D82C(M2C_FIELD(arg0,s32*,0x44)); M2C_FIELD(arg0,s32*,0x44)=0;
}
M2C_FIELD(arg0,s32*,0x48)=0;
}
if(M2C_FIELD(arg0,void**,0x4C)){
if(M2C_FIELD(arg0,void**,0x4C)){
fn_8000D82C(M2C_FIELD(arg0,s32*,0x4C)); M2C_FIELD(arg0,s32*,0x4C)=0;
}
M2C_FIELD(arg0,s32*,0x50)=0;
}
if(M2C_FIELD(arg0,VTask**,0x38)){
M2C_FIELD(arg0,VTask**,0x38)->v11();
M2C_FIELD(arg0,s32*,0x38)=0;
}
if(M2C_FIELD(arg0,void**,0x58)){fn_8000D810(M2C_FIELD(arg0,void**,0x58));M2C_FIELD(arg0,s32*,0x58)=0;}
if(M2C_FIELD(arg0,VTask**,0x54)){
M2C_FIELD(arg0,VTask**,0x54)->v11();
M2C_FIELD(arg0,s32*,0x54)=0;
}
M2C_FIELD(arg0,u32*,0x18)|=0x80000000;
}

extern "C" void fn_800ECB1C(void *arg0) {
s32 *fn_800BE5A4(s32 *);
s32 fn_800ECD8C(void *,s32);
void *p;
u32 flags;
s32 *chunk;
if(M2C_FIELD(arg0,u32*,4)&0x40000000) return;
switch(M2C_FIELD(arg0,s32*,0x34)) {
case 0:
p=M2C_FIELD(arg0,void**,0x38);
if(p) {
((VTask*)p)->v11();
M2C_FIELD(arg0,void**,0x38)=0;
}
p=fn_8001787C(0x168);
if(p) p=fn_800AEEC0(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x3C),M2C_FIELD(arg0,s32*,0x40),0,0,0);
M2C_FIELD(arg0,void**,0x38)=p;
if(!p) { fn_8000ED4C((char*)lbl_803BBC90); M2C_FIELD(arg0,s32*,0x34)=0; return; }
M2C_FIELD(arg0,s32*,0x34)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x38),u32*,4);
if(flags&0x40000000) { fn_8000ED4C((char*)lbl_803BBC90+0x31); M2C_FIELD(arg0,s32*,0x34)=0; return; }
if(flags&0x80000000) return;
M2C_FIELD(arg0,s32*,0x34)++;
case 2:
p=M2C_FIELD(arg0,void**,0x54);
if(p) {
((VTask*)p)->v11();
M2C_FIELD(arg0,void**,0x54)=0;
}
p=fn_8001787C(0x168);
if(p) p=fn_800AEEC0(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x3C),(s32)(lbl_803BBC90+0x54),0,0,0);
M2C_FIELD(arg0,void**,0x54)=p;
if(!p) { fn_8000ED4C((char*)lbl_803BBC90); M2C_FIELD(arg0,s32*,0x34)=0; return; }
M2C_FIELD(arg0,s32*,0x34)++;
case 3:
p=M2C_FIELD(arg0,void**,0x54);
flags=M2C_FIELD(p,u32*,4);
if(flags&0x40000000) { fn_8000ED4C((char*)lbl_803BBC90+0x31); M2C_FIELD(arg0,s32*,0x34)=0; return; }
if(flags&0x80000000) return;
M2C_FIELD(arg0,s32**,0x58)=M2C_FIELD(p,s32**,0x48);
while((chunk=M2C_FIELD(arg0,s32**,0x58))!=0) {
if((u32)*chunk==0x47545041) break;
M2C_FIELD(arg0,s32**,0x58)=fn_800BE5A4((s32*)M2C_FIELD(arg0,u32*,0x58));
}
if(!fn_800ECD8C(arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x48))) {
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return;
}
M2C_FIELD(arg0,s32*,0x34)++;
case 4:
M2C_FIELD(arg0,u32*,4)|=0x20000000;
M2C_FIELD(arg0,s32*,0x34)++;
}
}

#pragma cplusplus reset

s32 fn_800ECD8C(void *arg0, s32 arg1);

s32 fn_800ECD8C(void *arg0, s32 arg1) {
s32 *fn_800BE5A4(s32 *);
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EEDC(s32, u8, s32);
void *fn_8001BB14(s32);
s32 *fn_8001E1F0(void *, u32 *);
s32 fn_8001FB40(s32 *, u32 *, s32);
s32 fn_800ECFC8(void *, s32 *);
void *fn_8001DF18(s32 *);
void *fn_8001E0A4(void *, s32);
M2C_UNK fn_8000ED4C(char *, ...);
s32 *p; s32 *next; s32 i; s32 j; void *obj; s32 k;
p=(s32*)arg1;
while(p) {
switch(*p) {
case 0x41424441: p=fn_800BE5A4(p); M2C_FIELD(arg0,s32*,0x48)++; break;
case 0x47545041: M2C_FIELD(arg0,s32*,0x50)++; break;
}
p=fn_800BE5A4(p);
}
if(M2C_FIELD(arg0,s32*,0x48)) {
if(!(M2C_FIELD(arg0,s32*,0x44)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x48)*4))) goto fail;
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x44),0,M2C_FIELD(arg0,s32*,0x48)*4);
}
if(M2C_FIELD(arg0,s32*,0x50)) {
if(!(M2C_FIELD(arg0,s32*,0x4C)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x50)*4))) goto fail;
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x4C),0,M2C_FIELD(arg0,s32*,0x50)*4);
}
p=(s32*)arg1; i=0; j=0;
while(p) {
switch(*p) {
case 0x41424441:
next=fn_800BE5A4(p);
obj=fn_8001BB14(0x3C);
if(obj) obj=fn_8001E1F0(obj,(u32*)p);
M2C_FIELD(arg0,void***,0x44)[i]=obj;
if(!M2C_FIELD(arg0,s32***,0x44)[i]) goto fail;
fn_8001FB40(M2C_FIELD(arg0,s32***,0x44)[i],(u32*)next,0);
p=next; i++;
break;
case 0x47545041:
M2C_FIELD(arg0,s32***,0x4C)[j]=p; j++;
break;
}
p=fn_800BE5A4(p);
}
while(!fn_800ECFC8(arg0,(s32*)arg1)) fn_80354900((u64)((*(u32*)0x800000F8/4)/1000000));
obj=fn_8001E0A4(fn_8001DF18((s32*)arg1),0);
for(k=0;k<M2C_FIELD(obj,u32*,0x24);k++) {
if(k==1||k==2||(u32)(k-9)<=1) M2C_FIELD(M2C_FIELD(obj,u8***,0x28)[k],s32*,4)=0xD;
}
return 1;
fail:
fn_8000ED4C((char*)lbl_803BBC90+0x5F);
return 0;
}

s32 fn_800ECFC8(void *arg0, s32 *p);

s32 fn_800ECFC8(void *arg0, s32 *p) {
s32 *fn_800BE5A4(s32 *);
s32 fn_80020690(s32 *,s32,s32);
s32 i=0; void *next;
while(p) {
if(*p==0x41424441) {
next=fn_800BE5A4(p);
if(!fn_80020690(M2C_FIELD(arg0,s32 ***,0x44)[i],(s32)next,1)) return 0;
p=next; ++i;
}
p=fn_800BE5A4(p);
}
return 1;
}

void *fn_800ED068(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_800ED0C0(u32 arg0);

s32 fn_800ED0C0(u32 arg0) {
    s32 i;
    s32 mask;

    mask = 0;
    for (i = 0; i < arg0; i++) {
        mask <<= 1;
        mask |= 1;
    }
    return mask;
}

void fn_800ED13C(u8 *arg0, u32 arg1, u32 arg2, u8 arg3) {
    u32 i;
    u32 j;

    if (arg2 == 0) {
        return;
    }
    for (i = 0; i < arg1; i++) {
        j = i + arg2;
        if (j < arg1) {
            arg0[i] = arg0[j];
        } else {
            arg0[i] = arg3;
        }
    }
}

void fn_800ED184(u8 *arg0, s32 arg1, s32 arg2, u8 arg3) {
    s32 i;
    s32 j;

    if (arg2 == 0) {
        return;
    }
    for (i = arg1 - 1; i >= 0; i--) {
        j = i - arg2;
        if (j >= 0) {
            arg0[i] = arg0[j];
        } else {
            arg0[i] = arg3;
        }
    }
}

s32 fn_800ED1C8(u8 *arg0, u32 arg1, const u32 *arg2) {
    s32 fn_800ED0C0();
    u32 pos;
    u32 value;
    u32 width;
    s32 shift;
    u32 mask;
    s32 i;

    pos = arg2[0];
    arg0 += pos;
    value = 0;
    for (i = 0; i < 4; i++) {
        value <<= 8;
        if (pos < arg1) {
            value |= arg0[i];
        }
        pos++;
    }
    width = arg2[2];
    shift = arg2[1] + 0x18 - (width - 1);
    mask = fn_800ED0C0(width);
    return mask & (value >> shift);
}

#pragma global_optimizer off

s32 fn_800ED274(s32 base,s32 size,const void *info,u32 arg3) {
s32 fn_800ED0C0(u32);
u8 *arg0=(u8 *)base;
u32 arg1=(u32)size;
const u32 *arg2=(const u32 *)info;
u32 word;
u32 shift,mask;
u32 writePos;
s32 k;
u32 pos=arg2[0];
u8 *p=arg0+pos;
u32 i;
word=0;
for(k=0,i=pos;k<4;k++,i++){
word<<=8;
if(i<arg1) word|=p[k];
}
shift=(arg2[1]+24)-(arg2[2]-1);
mask=fn_800ED0C0(arg2[2]);
word &= ~(mask<<shift);
word |= (arg3&mask)<<shift;
writePos=arg2[0];
if(writePos+3<arg1) *(arg0+writePos+3)=word;
word>>=8;
writePos=arg2[0];
if(writePos+2<arg1) *(arg0+writePos+2)=word;
word>>=8;
writePos=arg2[0];
if(writePos+1<arg1) *(arg0+writePos+1)=word;
word>>=8;
writePos=arg2[0];
if(writePos<arg1) arg0[writePos]=word;
return 1;
}
#pragma global_optimizer reset

M2C_UNK fn_800ED39C(const void *arg0, s32 arg1);

M2C_UNK fn_800ED39C(const void *arg0, s32 arg1) {
    struct Entry { u32 id; u32 size; };
    const struct Entry *p;
    s32 i;
    u32 n;
    u32 total;

    total = 0;
    p = arg0;
    n = (u32)arg1;
    for (i = 0; i < n; i++) {
        total += p->size;
        p++;
    }
    return (total + 7) >> 3;
}

M2C_UNK fn_800ED424(const void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

M2C_UNK fn_800ED424(const void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    struct Entry { u32 id; u32 size; };
    u32 bit;
    u32 i;

    bit = 0;
    for (i = 0; i < arg1; i++) {
        if (arg2 == ((const struct Entry *) arg0)[i].id) {
            if (arg3 == 0) {
                if (arg4 != NULL) {
                    ((u32 *) arg4)[0] = bit >> 3;
                    ((u32 *) arg4)[1] = 7 - (bit & 7);
                    ((u32 *) arg4)[2] = ((const struct Entry *) arg0)[i].size;
                }
                return 1;
            }
            arg3--;
        }
        bit += ((const struct Entry *) arg0)[i].size;
    }
    return 0;
}

s32 fn_800ED4A4(const void *arg0, s32 arg1, s32 arg2);

s32 fn_800ED4A4(const void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800ED424(const void *, s32, s32, s32, void *);
    u32 sp8[3];
    s32 total;
    s32 i;

    total = 0;
    i = 0;
    for (;;) {
        if (fn_800ED424(arg0, arg1, arg2, i, sp8) == 0) {
            break;
        }
        i++;
        total += sp8[2];
    }
    return total;
}

s32 fn_800ED510(s32 arg0, s32 arg1, const void *arg2, s32 arg3, s32 arg4);

s32 fn_800ED510(s32 arg0, s32 arg1, const void *arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800ED424(const void *, s32, s32, s32, void *);
    s32 fn_800ED4A4(const void *, s32, s32);
    u32 sp8[3];
    s32 value;
    s32 remaining;
    s32 i;

    value = 0;
    remaining = fn_800ED4A4(arg2, arg3, arg4);
    if (remaining == 0) {
        return 0;
    }
    for (i = 0; remaining != 0; i++) {
        fn_800ED424(arg2, arg3, arg4, i, sp8);
        remaining -= sp8[2];
        value = (value << sp8[2]) | fn_800ED1C8((u8 *) arg0, arg1, sp8);
    }
    return value;
}

s32 fn_800ED5C4(s32 arg0, s32 arg1, const void *arg2, s32 arg3, s32 arg4, u32 arg5);

s32 fn_800ED5C4(s32 arg0, s32 arg1, const void *arg2, s32 arg3, s32 arg4, u32 arg5) {
    M2C_UNK fn_800ED274();
    M2C_UNK fn_800ED424(const void *, s32, s32, s32, void *);
    s32 fn_800ED4A4(const void *, s32, s32);
    u32 sp8[3];
    s32 remaining;
    s32 i;

    remaining = fn_800ED4A4(arg2, arg3, arg4);
    if (remaining == 0) {
        return 0;
    }
    for (i = 0; remaining != 0; i++) {
        fn_800ED424(arg2, arg3, arg4, i, sp8);
        remaining -= sp8[2];
        fn_800ED274(arg0, arg1, sp8, arg5 >> remaining);
    }
    return 1;
}

s32 fn_800ED670(s32 arg0, s32 arg1, const void *arg2) {
    s32 fn_800ED0C0();
    s32 sum;
    s32 mask;
    s32 sp8[3];

    sum = 0;
    sp8[0] = 0;
    sp8[1] = 7;
    sp8[2] = M2C_FIELD(arg2, s32 *, 8);
    while ((u32)sp8[0] < (u32)arg1) {
        sum += fn_800ED1C8((u8 *)arg0, arg1, (u32 *)sp8);
        sp8[1] -= sp8[2];
        if (sp8[1] < 0) {
            sp8[1] += 8;
            sp8[0]++;
        }
    }
    mask = fn_800ED0C0(M2C_FIELD(arg2, s32 *, 8));
    sum = (sum & mask) + ((u32)sum >> M2C_FIELD(arg2, s32 *, 8));
    return (sum & mask) + ((u32)sum >> M2C_FIELD(arg2, s32 *, 8));
}

M2C_UNK fn_800ED740(s32 arg0, M2C_UNK arg1, void *arg2);

M2C_UNK fn_800ED740(s32 arg0, M2C_UNK arg1, void *arg2) {
    M2C_UNK fn_800ED274();
    s32 fn_800ED670(s32, s32, const void *);
    s32 fn_800ED7C0(s32, s32, void *);
    s32 temp;

    fn_800ED274(arg0, arg1, arg2, 0);
    temp = fn_800ED670(arg0, arg1, arg2);
    fn_800ED274(arg0, arg1, arg2, temp ^ 0xFF);
    return fn_800ED7C0(arg0, arg1, arg2);
}

s32 fn_800ED7C0(s32 arg0, s32 arg1, void *arg2);

s32 fn_800ED7C0(s32 arg0, s32 arg1, void *arg2) {
    s32 fn_800ED0C0();
    s32 fn_800ED670(s32, s32, const void *);
    s32 temp_r31;

    temp_r31 = fn_800ED0C0(M2C_FIELD(arg2, s32 *, 8));
    return temp_r31 == fn_800ED670(arg0, arg1, arg2);
}

s32 fn_800EE1A4();

/* .rodata 803BBA80-803BBD18 */
const u8 lbl_803BBA80[336] = {
    0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 5, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 6, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 2, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 8, 0, 0, 0, 1,
    0, 0, 0, 9, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2,
    0, 0, 0, 0x0A, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0x0B, 0, 0, 0, 1,
    0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 0x0C, 0, 0, 0, 1,
    0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 1,
    0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 0x0D, 0, 0, 0, 1,
    0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 1,
    0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 0x0E, 0, 0, 0, 1,
    0, 0, 0, 4, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 1,
    0, 0, 0, 0x0F, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2
};
const u8 lbl_803BBBD0[176] = {
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 0x10, 0, 0, 0, 5, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 0x11, 0, 0, 0, 1, 0, 0, 0, 0x12, 0, 0, 0, 1,
    0, 0, 0, 0x13, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 4,
    0, 0, 0, 0x14, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 8,
    0, 0, 0, 0x15, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 0x16, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2,
    0, 0, 0, 0x17, 0, 0, 0, 1, 0, 0, 0, 0x18, 0, 0, 0, 1,
    0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2,
    0, 0, 0, 0x19, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2,
    0, 0, 0, 0x1A, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2
};
const u8 lbl_803BBC80[16] = {
    0, 0, 0, 7, 0, 0, 0, 0x0B, 0, 0, 0, 3, 0, 0, 0, 0
};
const char lbl_803BBC90[136] = "[Ld][Pot][Res] Retry!! A memory is insufficient.\0[Ld][Pot][Res] Retry!! Read error.\0ld_pot.gtp\0[Ld][Pot][Res] Resource create failed.";

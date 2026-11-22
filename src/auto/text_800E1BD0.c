/* Functions from 0x800E1BD0 to 0x800E21C8, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern u8 lbl_803EDCE0[];
extern u8 lbl_803EF1E0[];
extern u8 lbl_803F06E0[];
extern u8 lbl_803F1BE0[];
extern u8 lbl_803F30E0[];
extern u8 lbl_803F4600[];
extern u8 lbl_803F5AE0[];
extern const u8 lbl_803BA760[];
extern const u8 lbl_803BA76C[];
extern const u8 lbl_803BA778[];
extern const u8 lbl_803BA784[];
extern const u8 lbl_803BA790[];
extern const u8 lbl_803BA79C[];
extern const u8 lbl_803BA7A8[];

extern u8 lbl_803B9758[];

extern void *lbl_803EDC80[];
extern void *lbl_8044AE10[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

void *lbl_803EDC80[0x18] = { (void *)&lbl_803BA760, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803BA76C, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803BA778, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803BA784, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803BA790, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803BA79C, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803BA7A8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };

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

extern "C" M2C_UNK fn_800E11BC(M2C_UNK *, s32, M2C_UNK);
extern "C" M2C_UNK fn_800E12F4();
extern "C" M2C_UNK GXBegin(M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK GXLoadTexObj(M2C_UNK *, M2C_UNK);

#pragma cplusplus off

s32 *fn_800E1BD0(void *arg0) {
u32 VIGetTvFormat(void);

M2C_FIELD(arg0,s32 *,0)=0;
M2C_FIELD(arg0,f32 *,0xC)=0.0f;
M2C_FIELD(arg0,f32 *,0x10)=0.0f;
M2C_FIELD(arg0,s32 *,0x18)=0;
M2C_FIELD(arg0,s32 *,0x1C)=0;
M2C_FIELD(arg0,s32 *,0x20)=0;
M2C_FIELD(arg0,s32 *,0x24)=0;
M2C_FIELD(arg0,s32 *,0x28)=0;
M2C_FIELD(arg0,u8 *,0x2C)=0;
M2C_FIELD(arg0,s32 *,4)=-1;
switch(VIGetTvFormat()) {
case 0:case 5:M2C_FIELD(arg0,f32 *,0x14)=1.0f;break;
case 1:M2C_FIELD(arg0,f32 *,0x14)=1.20000005f;break;
}
lbl_8044AE10[0]=lbl_803F4600;
lbl_8044AE10[1]=lbl_803F5AE0;
lbl_8044AE10[2]=lbl_803EDCE0;
lbl_8044AE10[3]=lbl_803EF1E0;
lbl_8044AE10[4]=lbl_803F06E0;
lbl_8044AE10[5]=lbl_803F1BE0;
lbl_8044AE10[6]=lbl_803F30E0;
return (s32 *)arg0;
}

void fn_800E1CC0(void *arg0) {

    f32 timer;

    timer = M2C_FIELD(arg0, f32 *, 0xC) - 1.0f;
    M2C_FIELD(arg0, f32 *, 0xC) = timer;
    if (timer <= 0.0f) {
        switch (M2C_FIELD(arg0, s32 *, 4)) {
        case -1:
            timer = 7.0f / M2C_FIELD(arg0, f32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 4) = 0;
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
            M2C_FIELD(arg0, f32 *, 0xC) = timer;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            timer = 7.0f / M2C_FIELD(arg0, f32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) + 1;
            M2C_FIELD(arg0, s32 *, 0x28) = M2C_FIELD(arg0, s32 *, 0x28) + 1;
            M2C_FIELD(arg0, f32 *, 0xC) = timer;
            break;
        case 5:
            timer = 60.0f / M2C_FIELD(arg0, f32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) + 1;
            M2C_FIELD(arg0, s32 *, 0x28) = M2C_FIELD(arg0, s32 *, 0x28) + 1;
            M2C_FIELD(arg0, f32 *, 0xC) = timer;
            break;
        case 6:
            timer = 7.0f / M2C_FIELD(arg0, f32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 4) = -1;
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
            M2C_FIELD(arg0, f32 *, 0xC) = timer;
            break;
        }
    }
}

void fn_800E1D9C(void *arg0) {
void fn_800E2288(void);
M2C_UNK fn_802B8A70(s32);
M2C_UNK DCStoreRange(s32,s32);

void **buffer=lbl_8044AE10;
s32 *entry=((s32 *)lbl_803EDC80);
s32 i;
for(i=0;i<7;i++,buffer++,entry+=3) {
switch(M2C_FIELD(arg0,u32 *,0)) {
case 0: M2C_FIELD(arg0,u32 *,0)=1;
case 1: M2C_FIELD(arg0,s32 *,0x1c)=0x1800; M2C_FIELD(arg0,u32 *,0)=2;
case 2: M2C_FIELD(arg0,void **,0x20)=*buffer; M2C_FIELD(arg0,u32 *,0)=3;
case 3:
DCFlushRange(M2C_FIELD(arg0,void **,0x20),M2C_FIELD(arg0,u32 *,0x1c));
fn_802B8A70(M2C_FIELD(arg0,s32 *,0x20));
DCStoreRange(M2C_FIELD(arg0,s32 *,0x20),M2C_FIELD(arg0,s32 *,0x1c));
M2C_FIELD(arg0,u32 *,0)=4;
case 4:
entry[2]=M2C_FIELD(arg0,s32 *,0x20);
M2C_FIELD(arg0,s32 *,0x20)=0;
M2C_FIELD(arg0,u32 *,0x28)++;
entry[1]=1;
if(M2C_FIELD(arg0,u32 *,0x28)<7) M2C_FIELD(arg0,u32 *,0)=0;
else {
M2C_FIELD(arg0,u32 *,0x28)=0;
M2C_FIELD(arg0,u32 *,0)=5;
fn_800E2288();
return;
}
break;
case 12: return;
default: return;
}
}
}

void fn_800E1EC4(void *arg0) {
void fn_800E1CC0(void*);

    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0,u32*,0x0);
    switch (temp_r0) {                              /* irregular */
    case 6:
        temp_f0 = 20.0f;
        temp_f2 = M2C_FIELD(arg0,f32*,0x14);
        M2C_FIELD(arg0,u32*,0x0) = 7U;
        M2C_FIELD(arg0,u32*,0x24) = 1;
        M2C_FIELD(arg0,u32*,0x4) = 6;
        M2C_FIELD(arg0,u32*,0x28) = 6;
        M2C_FIELD(arg0,f32*,0x10) = (f32) (temp_f0 / temp_f2);
        M2C_FIELD(arg0,f32*,0xC) = (f32) (60.0f / temp_f2);
        /* fallthrough */
    case 7:
        fn_800E1CC0(arg0);
        temp_f2_2 = M2C_FIELD(arg0,f32*,0x10);
        if (temp_f2_2 > 0.0f) {
            temp_f0 = temp_f2_2 - 1.0f;
            M2C_FIELD(arg0,f32*,0x10) = temp_f0;
            if (temp_f0 <= 0.0f) {
                M2C_FIELD(arg0,f32*,0x10) = (f32) 0.0f;
            }
            M2C_FIELD(arg0,u8*,0x2C) = (s8) (255.899994f * (1.0f - (M2C_FIELD(arg0,f32*,0x10) / (20.0f / M2C_FIELD(arg0,f32*,0x14)))));
            return;
        }
        M2C_FIELD(arg0,u8*,0x2C) = -1;
        M2C_FIELD(arg0,u32*,0x0) = 8U;
        M2C_FIELD(arg0,f32*,0x10) = (f32) (20.0f / M2C_FIELD(arg0,f32*,0x14));
        return;
    case 8:
        fn_800E1CC0(arg0);
        return;
    case 9:
        fn_800E1CC0(arg0);
        temp_f2_3 = M2C_FIELD(arg0,f32*,0x10);
        if (temp_f2_3 > 0.0f) {
            temp_f0_2 = temp_f2_3 - 1.0f;
            M2C_FIELD(arg0,f32*,0x10) = temp_f0_2;
            if (temp_f0_2 <= 0.0f) {
                M2C_FIELD(arg0,f32*,0x10) = (f32) 0.0f;
            }
            M2C_FIELD(arg0,u8*,0x2C) = (s8) (255.899994f * (M2C_FIELD(arg0,f32*,0x10) / (20.0f / M2C_FIELD(arg0,f32*,0x14))));
            return;
        }
        M2C_FIELD(arg0,u8*,0x2C) = 0;
        M2C_FIELD(arg0,u32*,0x0) = 0xAU;
        return;
    case 10:
        M2C_FIELD(arg0,u32*,0x24) = 0;
        M2C_FIELD(arg0,u32*,0x0) = 0xBU;
        /* fallthrough */
    case 11:
        M2C_FIELD(arg0,u32*,0x0) = 5U;
        return;
    }
}

void fn_800E2080(void *arg0) {
M2C_UNK fn_800E11BC(M2C_UNK *,s32,M2C_UNK);
M2C_UNK fn_800E12F4();
M2C_UNK GXLoadTexObj(M2C_UNK *,M2C_UNK);
M2C_UNK GXBegin(M2C_UNK,M2C_UNK,M2C_UNK);

M2C_UNK tex[8];
u8 alpha;
if(M2C_FIELD(arg0,s32 *,0x24) && M2C_FIELD(arg0,s32 *,4)>=0) {
fn_800E11BC(tex,((s32 *)lbl_803EDC80)[M2C_FIELD(arg0,s32 *,0x28)*3+2],0);
fn_800E12F4();
GXLoadTexObj(tex,0);
GXBegin(0x80,0,4);
*(volatile s16 *)0xCC008000=416;
*(volatile s16 *)0xCC008000=393;
*(volatile s16 *)0xCC008000=0;
alpha=M2C_FIELD(arg0,u8 *,0x2C);
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=alpha;
*(volatile s16 *)0xCC008000=0;
*(volatile s16 *)0xCC008000=0;
*(volatile s16 *)0xCC008000=576;
*(volatile s16 *)0xCC008000=393;
*(volatile s16 *)0xCC008000=0;
alpha=M2C_FIELD(arg0,u8 *,0x2C);
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=alpha;
*(volatile s16 *)0xCC008000=640;
*(volatile s16 *)0xCC008000=0;
*(volatile s16 *)0xCC008000=576;
*(volatile s16 *)0xCC008000=425;
*(volatile s16 *)0xCC008000=0;
alpha=M2C_FIELD(arg0,u8 *,0x2C);
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=alpha;
*(volatile s16 *)0xCC008000=640;
*(volatile s16 *)0xCC008000=480;
*(volatile s16 *)0xCC008000=416;
*(volatile s16 *)0xCC008000=425;
*(volatile s16 *)0xCC008000=0;
alpha=M2C_FIELD(arg0,u8 *,0x2C);
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=alpha;
*(volatile s16 *)0xCC008000=0;
*(volatile s16 *)0xCC008000=480;
}
}

void fn_800E2288(void);

/* .rodata 803BA760-803BA7B8 */
const u8 lbl_803BA760[11] = {
    0x4C, 0x6F, 0x61, 0x64, 0x69, 0x6E, 0x67, 0x5F, 0x30, 0x30, 0
};
const u8 lbl_803BA76C[11] = {
    0x4C, 0x6F, 0x61, 0x64, 0x69, 0x6E, 0x67, 0x5F, 0x30, 0x31, 0
};
const u8 lbl_803BA778[11] = {
    0x4C, 0x6F, 0x61, 0x64, 0x69, 0x6E, 0x67, 0x5F, 0x30, 0x32, 0
};
const u8 lbl_803BA784[11] = {
    0x4C, 0x6F, 0x61, 0x64, 0x69, 0x6E, 0x67, 0x5F, 0x30, 0x33, 0
};
const u8 lbl_803BA790[11] = {
    0x4C, 0x6F, 0x61, 0x64, 0x69, 0x6E, 0x67, 0x5F, 0x30, 0x34, 0
};
const u8 lbl_803BA79C[11] = {
    0x4C, 0x6F, 0x61, 0x64, 0x69, 0x6E, 0x67, 0x5F, 0x30, 0x35, 0
};
const u8 lbl_803BA7A8[11] = {
    0x4C, 0x6F, 0x61, 0x64, 0x69, 0x6E, 0x67, 0x5F, 0x30, 0x36, 0
};

/* .data 803EDCE0-803F6FC0 */
u8 lbl_803EDCE0[0x1500] = {
#include "assets/lbl_803EDCE0.inc"
};  /* 0x803EDCE0 tpl asset: binary blob */
u8 lbl_803EF1E0[0x1500] = {
#include "assets/lbl_803EF1E0.inc"
};  /* 0x803EF1E0 tpl asset: binary blob */
u8 lbl_803F06E0[0x1500] = {
#include "assets/lbl_803F06E0.inc"
};  /* 0x803F06E0 tpl asset: binary blob */
u8 lbl_803F1BE0[0x1500] = {
#include "assets/lbl_803F1BE0.inc"
};  /* 0x803F1BE0 tpl asset: binary blob */
u8 lbl_803F30E0[0x1520] = {
#include "assets/lbl_803F30E0.inc"
};  /* 0x803F30E0 tpl asset: binary blob */
u8 lbl_803F4600[0x14E0] = {
#include "assets/lbl_803F4600.inc"
};  /* 0x803F4600 tpl asset: binary blob */
u8 lbl_803F5AE0[0x14E0] = {
#include "assets/lbl_803F5AE0.inc"
};  /* 0x803F5AE0 tpl asset: binary blob */

void *lbl_8044AE10[8] = {0};

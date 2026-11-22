/* Functions from 0x800E85D8 to 0x800E8938, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const u8 lbl_803BB9D8[];

extern u8 lbl_803B9758[];

extern void *lbl_803F7668[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

void *fn_800E8620(void *arg0, s32 arg1);
void fn_800E86DC(void *arg0);
void fn_800E87C4(void *arg0);
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F7668[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800E8620, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0, (void *)fn_800E86DC, (void *)fn_800E87C4 };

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

extern "C" M2C_UNK fn_80093D04(void *, s32);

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

u8 lbl_803B9758[];

void fn_800C1188(void *arg0, s32 arg1);

s32 fn_800C11BC(void *arg0);

s32 fn_800C11D4(void *arg0);

s32 fn_800C136C(void);

#pragma cplusplus on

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

void *fn_800E85D8(void *arg0) {
    M2C_UNK fn_800EF33C();

    fn_800EF33C(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803F7668);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800E8620(void *arg0, s32 arg1) {
    
    VTask *obj;

    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, VTask **, 0x98);
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803F7668);
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x98) = NULL;
        }
        obj = M2C_FIELD(arg0, VTask **, 0x94);
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x94) = NULL;
        }
        if (arg0 != NULL) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

extern "C" void fn_8009429C(void *,s32 *);
extern "C" void *fn_800EC924(void *,s32,s32,s32);
extern "C" void fn_800E86DC(void *arg0) {

s32 spC;
s32 sp8;
u32 flags;
void *p;
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case -1:
cancel:
M2C_FIELD(arg0,s32 *,0x58)=-1;
spC=-1;
fn_8009429C(arg0,&spC);
return;
case 0:
p=M2C_FIELD(arg0,void **,0x94);
if(p) { ((VTask *)p)->v11(); M2C_FIELD(arg0,void **,0x94)=0; }
p=fn_8001787C(0x5C);
if(p) p=fn_800EC924(p,(s32)arg0,(s32)lbl_803BB9D8,(s32)(lbl_803BB9D8+0x10));
M2C_FIELD(arg0,void **,0x94)=p;
M2C_FIELD(arg0,s32 *,0x58)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void **,0x94),u32 *,4);
if(flags&0x40000000) goto cancel;
if(flags&0x20000000) { sp8=0;fn_8009429C(arg0,&sp8); }
break;
}
}

extern "C" void *fn_800EB9F4(void *, s32, s32);
extern "C" void fn_800E87C4(void *arg0) {
s32 spC;
s32 sp8;
void *p;
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case -1:
cancel:
M2C_FIELD(arg0,s32 *,0x58)=-1;
spC=-1;
fn_8009429C(arg0,&spC);
return;
case 0:
if(!M2C_FIELD(arg0,s32 *,0x94)) goto cancel;
p=M2C_FIELD(arg0,void **,0x98);
if(p) { ((VTask *)p)->v11(); M2C_FIELD(arg0,void **,0x98)=0; }
p=fn_8001787C(0x60);
if(p) p=fn_800EB9F4(p,(s32)arg0,M2C_FIELD(arg0,s32 *,0x94));
M2C_FIELD(arg0,void **,0x98)=p;
M2C_FIELD(arg0,s32 *,0x58)++;
return;
case 1:
fn_800C11BC((void *)fn_800C136C());
M2C_FIELD(arg0,s32 *,0x58)++;
return;
case 2:
if(!fn_800C11D4((void *)fn_800C136C())) M2C_FIELD(arg0,s32 *,0x58)++;
return;
case 3:
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x98),u32 *,4)&0x08000000) M2C_FIELD(arg0,s32 *,0x58)++;
return;
case 4:
fn_800C1188((void *)fn_800C136C(),1);
p=M2C_FIELD(arg0,void **,0x98);
if(p) { ((VTask *)p)->v11(); M2C_FIELD(arg0,void **,0x98)=0; }
sp8=0;
fn_8009429C(arg0,&sp8);
break;
}
}

#pragma cplusplus off

M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);

/* .rodata 803BB9D8-803BB9F8 */
const u8 lbl_803BB9D8[32] = {
    0x64, 0x65, 0x66, 0x2B, 0x4C, 0x4F, 0x4E, 0x47, 0x44, 0x41, 0x59, 0x2F, 0x50, 0x4F, 0x54, 0,
    0x6C, 0x64, 0x5F, 0x70, 0x6F, 0x74, 0x5F, 0x6D, 0x65, 0x6E, 0x75, 0x2E, 0x62, 0x66, 0x31, 0
};

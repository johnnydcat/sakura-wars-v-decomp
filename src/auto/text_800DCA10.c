/* Functions from 0x800DCA10 to 0x800DCE94, a part of text_800DA24C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803BA640[];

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

#pragma cplusplus on
struct VAt10 { u8 pad[0x10]; virtual void v01(s32); };

#pragma cplusplus reset

extern s32 lbl_8056FEE8;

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

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern "C" const char lbl_803B9A80[];

extern "C" s32 fn_8001B544(s32);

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

extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();

void *fn_800DCA10(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);
    extern u32 lbl_803ED8C0[14];

    void *temp_r3;
    void *var_r5;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED8C0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    temp_r3 = fn_8000D760(0x218);
    var_r5 = temp_r3;
    if (temp_r3 != NULL) {
        var_r5 = fn_8001480C(temp_r3, 0);
    }
    M2C_FIELD(arg0, void **, 0x3C) = var_r5;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(var_r5, f32 *, 0x30) = 26.0f;
    M2C_FIELD(var_r5, f32 *, 0x34) = 12.0f;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

#pragma push
#pragma cplusplus on
extern "C" void *fn_800DCAA4(void *arg0, s32 arg1) {
    extern u32 lbl_803ED8C0[];
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x3C);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ED8C0;
        if (temp_r0 != NULL) {
            ((VAt10 *) temp_r0)->v01(1);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma pop

extern void fn_803ABC64();
extern void fn_803ABC6C();

extern void fn_803ABC74();

extern void fn_803ABC7C();

void fn_800DCB30(void *arg0) {
void *fn_8001787C(s32);
s32 fn_8001B544(s32);
void *p;
#pragma cplusplus on
if(lbl_8056FEE8 && (M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),u64*,0x50)&0x41000)) M2C_FIELD(arg0,s32*,0x48)=1;
switch(M2C_FIELD(arg0,u32*,0x34)) {
case 0:
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,0,lbl_803BA640,lbl_803BA640+13,2);
M2C_FIELD(arg0,void**,0x40)=p;
M2C_FIELD(arg0,s32*,0x34)=1;
case 1:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x40),u32*,4)&0x20000000)) break;
M2C_FIELD(arg0,u32*,4)|=0x20000000;
M2C_FIELD(arg0,s32*,0x34)=2;
case 2:
if(!(M2C_FIELD(arg0,u32*,4)&0x10000000)) break;
M2C_FIELD(arg0,s32*,0x44)=fn_8000B214(M2C_FIELD(arg0,s32*,0x40),0);
if(lbl_8056FEE8) M2C_FIELD(arg0,s32*,0x34)=6;
else M2C_FIELD(arg0,s32*,0x34)=4;
break;
case 3:
if(M2C_FIELD(arg0,s32*,0x38)>0) {M2C_FIELD(arg0,s32*,0x38)--;break;}
M2C_FIELD(arg0,VEntry**,0x44)->v06(7);
M2C_FIELD(arg0,s32*,0x34)=4;
case 4:
M2C_FIELD(arg0,s32*,0x34)=6;
case 5:
if(M2C_FIELD(arg0,s32*,0x38)>0) {M2C_FIELD(arg0,s32*,0x38)--;break;}
M2C_FIELD(arg0,VEntry**,0x44)->v06(6);
M2C_FIELD(arg0,s32*,0x34)=6;
case 6:
M2C_FIELD(arg0,VEntry**,0x44)->v03(1,1);
M2C_FIELD(arg0,s32*,0x34)=7;
M2C_FIELD(arg0,s32*,0x38)=30;
case 7:
if(--M2C_FIELD(arg0,s32*,0x38)>0) break;
if(M2C_FIELD(arg0,s32*,0x48)) {
M2C_FIELD(arg0,VEntry**,0x44)->v06(1);
M2C_FIELD(arg0,s32*,0x34)=10;
break;
}
if(!fn_8001B544(M2C_FIELD(arg0,s32*,0x44))) break;
M2C_FIELD(arg0,VEntry**,0x44)->v03(2,1);
M2C_FIELD(arg0,s32*,0x34)=8;
M2C_FIELD(arg0,s32*,0x38)=30;
case 8:
if(--M2C_FIELD(arg0,s32*,0x38)>0) break;
if(M2C_FIELD(arg0,s32*,0x48)) {
M2C_FIELD(arg0,VEntry**,0x44)->v06(2);
M2C_FIELD(arg0,s32*,0x34)=10;
break;
}
if(!fn_8001B544(M2C_FIELD(arg0,s32*,0x44))) break;
M2C_FIELD(arg0,VEntry**,0x44)->v03(8,1);
M2C_FIELD(arg0,s32*,0x34)=9;
M2C_FIELD(arg0,s32*,0x38)=30;
case 9:
if(--M2C_FIELD(arg0,s32*,0x38)>0) break;
if(M2C_FIELD(arg0,s32*,0x48)) {
M2C_FIELD(arg0,VEntry**,0x44)->v06(8);
M2C_FIELD(arg0,s32*,0x34)=10;
break;
}
if(!fn_8001B544(M2C_FIELD(arg0,s32*,0x44))) break;
M2C_FIELD(arg0,s32*,0x34)=10;
case 10:
if(!fn_8001B544(M2C_FIELD(arg0,s32*,0x44))) break;
M2C_FIELD(arg0,u32*,4)&=0x7fffffff;
if(M2C_FIELD(arg0,s32*,0x48)) M2C_FIELD(arg0,u32*,4)|=0x04000000;
lbl_8056FEE8=1;
M2C_FIELD(arg0,VObj10**,0x40)->v11();
M2C_FIELD(arg0,void**,0x40)=0;
M2C_FIELD(arg0,s32*,0x34)=11;
}
}

#pragma cplusplus off
extern void fn_803ABC60();
extern void fn_803ABC70();
extern void fn_803ABC78();
u32 lbl_803ED8C0[14] = { 0x0, 0x0, (u32)fn_800DCAA4, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_800DCB30, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };

/* .rodata 803BA640-803BA658 */
const char lbl_803BA640[24] = "def+IF/TITLE\0logo.dia";

s32 lbl_8056FEE8 = 0;

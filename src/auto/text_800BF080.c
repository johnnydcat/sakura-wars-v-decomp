/* Functions from 0x800BF080 to 0x800BF600, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S800BF544.h"
#include "cls/Obj803EC888.h"
/* structs of this unit (struct conversion, hgen) */
/* S800BF478: first parameter of fn_800BF478 */
#define S800BF478_MEMBERS \
    u8 p0[0x68]; \
    s32 f68;
typedef struct S800BF478 { S800BF478_MEMBERS } S800BF478;
/* S800BF484: first parameter of fn_800BF484 */
#define S800BF484_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    u8 p3C[0x28]; \
    s32 f64;
typedef struct S800BF484 { S800BF484_MEMBERS } S800BF484;
extern const u8 lbl_803B9758[];
extern void *lbl_803EC888[];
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

M2C_UNK fn_8000FC28();

M2C_UNK fn_8000FC40();

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}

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

extern "C" { static inline void TaskCall14(void *p) { ((VTask *)p)->v14(); } }
extern "C" M2C_UNK fn_800B6A00(void *, s32);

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

struct VChild {
    u8 pad[0x10];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
};

extern "C" M2C_UNK fn_8039E28C();

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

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

extern "C" M2C_UNK fn_800B6A00(void *, s32);
extern "C" u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

#pragma cplusplus reset

M2C_UNK fn_80362980(void *);

u8 lbl_803EC7C0[];

M2C_UNK fn_800BF080(Obj803EC888 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8036EB8C(s32, f32 *, f32 *);
    M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
    void *fn_8000D760(s32);
    void *fn_80370B34(void *, s32, s32, u32, s32, s32, s32);
    M2C_UNK fn_8000FC40();

    extern void *lbl_805709A0;

    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    s32 var_r31;
    void *obj;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC888;
    fn_8000FC28();
    fn_8000FB90(arg2);
    var_r31 = M2C_FIELD(lbl_805709A0, s32 *, 0x28);
    fn_8036EB8C(var_r31, &sp1C, &sp18);
    fn_8036ED10(var_r31, &sp14, &sp10);
    fn_8036ECD0(var_r31, &spC, &sp8);
    obj = fn_8000D760(0x40);
    if (obj) obj = fn_80370B34(obj, 0, 0, 0xF2000000, 0, 0, 0);
    M2C_FIELD(arg0, void **, 0x34) = obj;
    arg0->f3C = spC;
    arg0->f40 = sp8;
    arg0->f44 = spC + (sp1C / sp14);
    arg0->f48 = sp8 + (sp18 / sp10);
    arg0->f4C = 0.0f;
    arg0->f50 = 0.0f;
    arg0->f54 = 0.0f;
    arg0->f58 = sp1C / sp1C;
    arg0->f5C = sp18 / sp18;
    arg0->f60 = 1.0f;
    arg0->f6C = arg2;
    arg0->f70 = arg3;
    arg0->f68 = 0;
    arg0->f64 = 0;
    fn_8000FC40();
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800BF1D8(Obj803EC888 *arg0, s32 arg1) {

    VChild *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VChild **, 0x34);
        arg0->f10 = lbl_803EC888;
        if (child != NULL) {
            child->v03();
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800BF260(VTask *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x64)) {
    case 1:
        arg0->v12();
        break;
    case 3:
    case 4:
        M2C_FIELD(arg0, s32 *, 0x64) = 4;
        arg0->v13();
        break;
    }
}
#pragma cplusplus reset

void fn_800BF2A4(void) {
    M2C_UNK fn_800BF56C();
    fn_800BF56C();
}

void fn_800BF2A8(void) {
    M2C_UNK fn_800BF56C();
    fn_800BF56C();
}

void fn_800BF2AC(void *arg0) {
M2C_UNK fn_8000FC28(void); M2C_UNK fn_8000FC40(void); M2C_UNK fn_8000FB90(s32);
M2C_UNK fn_80363004(void *); M2C_UNK fn_80363074(void *);
M2C_UNK fn_80362BB0(void *); M2C_UNK fn_80362998(void *,s32);
M2C_UNK fn_80362950(void *); M2C_UNK fn_80362988(void *);
M2C_UNK fn_8039E28C(void);
M2C_UNK fn_80362420(QuadVertex *,s32,s32,s32);
extern void *lbl_805709A0;
QuadVertex v[4];
u64 value;
u64 saved;
void *mgr;
fn_8000FC28();
fn_8000FB90(M2C_FIELD(arg0,s32 *,0x6c));
fn_80363004(lbl_805709A0);
mgr=lbl_805709A0;
value=M2C_FIELD(arg0,u32 *,0x70);
saved=M2C_FIELD(M2C_FIELD(mgr,void* *,0x120),u16 *,0x42);
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void* *,0x120),u16 *,0x42)=value&0xffff;
{
u32 restore=(u32)lbl_805709A0;
fn_80362BB0((void *)restore);
M2C_FIELD(M2C_FIELD((void *)restore,void* *,0x120),u8 *,0x4d)&=0xf8;
}
fn_80362998(lbl_805709A0,M2C_FIELD(arg0,s32 *,0x34));
fn_80362950(lbl_805709A0);
fn_80362980(lbl_805709A0);
fn_8039E28C();
switch(M2C_FIELD(arg0,s32 *,0x64)) {
case 0: case 1: case 2: case 3:
if(M2C_FIELD(arg0,s32 *,0x68)!=0) {
QuadVertex_Set(&v[0],M2C_FIELD(arg0,f32 *,0x3c),M2C_FIELD(arg0,f32 *,0x40),M2C_FIELD(arg0,f32 *,0x4c),M2C_FIELD(arg0,f32 *,0x50),M2C_FIELD(arg0,f32 *,0x54),-1);
QuadVertex_Set(&v[1],M2C_FIELD(arg0,f32 *,0x3c),M2C_FIELD(arg0,f32 *,0x48),M2C_FIELD(arg0,f32 *,0x4c),M2C_FIELD(arg0,f32 *,0x50),M2C_FIELD(arg0,f32 *,0x5c),-1);
QuadVertex_Set(&v[2],M2C_FIELD(arg0,f32 *,0x44),M2C_FIELD(arg0,f32 *,0x40),M2C_FIELD(arg0,f32 *,0x4c),M2C_FIELD(arg0,f32 *,0x58),M2C_FIELD(arg0,f32 *,0x54),-1);
QuadVertex_Set(&v[3],M2C_FIELD(arg0,f32 *,0x44),M2C_FIELD(arg0,f32 *,0x48),M2C_FIELD(arg0,f32 *,0x4c),M2C_FIELD(arg0,f32 *,0x58),M2C_FIELD(arg0,f32 *,0x5c),-1);
fn_80362420(v,4,4,1);
}
break;
case 4: TaskCall14(arg0); break;
}
fn_80362968(lbl_805709A0);
{
u32 restore=(u32)lbl_805709A0;
fn_80362BB0((void *)restore);
M2C_FIELD(M2C_FIELD((void *)restore,void* *,0x120),u16 *,0x42)=saved&0xffff;
}
fn_80363074(lbl_805709A0);
fn_8000FC40();
}

void fn_800BF474(void) {

}

s32 fn_800BF478(S800BF478 *arg0, s32 arg1) {
    arg0->f68 = arg1;
    return 1;
}

#pragma cplusplus on

extern "C" M2C_UNK fn_800BF484(S800BF484 *arg0) {
    if (arg0->f64 != 0) {
        fn_800179FC((s32) arg0, (char *)lbl_803B9758);
        return 0;
    }
    arg0->f64 = 1;
    arg0->f38 = 0;
    ((VTask *) arg0)->v12();
    return 1;
}
#pragma cplusplus reset

M2C_UNK fn_800BF4E8(Obj803EC888 *arg0) {
    M2C_UNK fn_800179FC(s32, void *, ...);

    if (arg0->f64 != 2) {
        fn_800179FC((s32) arg0, (void *)lbl_803B9758);
        return 0;
    }
    arg0->f68 = 1;
    arg0->f64 = 3;
    arg0->f38 = 0;
    return 1;
}

s32 fn_800BF544(S800BF544 *arg0) {
    s32 temp_r3;

    temp_r3 = arg0->f64;
    if (((u32) (temp_r3 - 3) <= 1U) || (temp_r3 == 1)) {
        return 1;
    }
    return 0;
}

M2C_UNK fn_800BF56C(void *arg0);

M2C_UNK fn_800BF56C(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x64)) {
    case 1:
        M2C_FIELD(arg0, s32 *, 0x64) = 2;
        break;
    case 3:
    case 4:
        M2C_FIELD(arg0, s32 *, 0x64) = 5;
        break;
    }
}

#pragma push
#pragma force_active on
void fn_800BF59C(void) {

}
#pragma pop

u32 fn_800BF5A0(void *arg0, u32 arg1, u32 arg2, u32 arg3) {
    
    u32 var_r3;

    if (arg1 == 0) {
        return 0;
    }
    var_r3 = (arg2 * arg3) / arg1;
    if ((f32)var_r3 > 0.984375f * (f32)arg3) {
        var_r3 = arg3;
    }
    return var_r3;
}

#pragma cplusplus on

extern const char lbl_803B9A80[];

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

/* .data 803EC888-803EC8D0 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC888[18] = {
    0, 0, &fn_800BF1D8, &fn_803ABC60,
    &fn_803ABC64, &fn_800BF260, &fn_803ABC6C, &fn_800BF2AC,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_800BF2A4, &fn_800BF2A8,
    &fn_800BF474, 0
};

/* .rodata 803B9758-803B9770 */
const u8 lbl_803B9758[18] = {
    0x77, 0x69, 0x70, 0x65, 0x20, 0x73, 0x74, 0x61, 0x74, 0x75, 0x73, 0x20, 0x65, 0x72, 0x72, 0x6F,
    0x72, 0
};

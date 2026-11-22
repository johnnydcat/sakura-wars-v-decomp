/* Functions from 0x800D4234 to 0x800D6868, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const u8 lbl_803BA020[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

M2C_UNK fn_8001788C(s32,void*,...);

void fn_8037D0E8();

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

void *fn_800CF168(void *, s32);
void *fn_8000E708(void *, s32, s32, s32);
s32 fn_8000CB44(void *);
s32 fn_8000C10C(void);
s32 fn_8000C150(void);
void fn_800D6480(s32);
s32 fn_800D8794(s32, s32);
s32 fn_8039E1C8(s32);

typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;
struct Unk803ED228 { s32 a, b, c; };
extern struct Triple lbl_803ED158;
extern u32 lbl_803ED188[14];

extern s32 lbl_8044AE00[4];

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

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

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

void fn_800D8064(s32,void*,s32);

extern Triple lbl_803ECFAC;

void fn_800D43A0(void *); void fn_800D4AD4(void *); void fn_800D4C6C(void *); void fn_800D4A24(void *);
Triple lbl_803ED158={0,-1,(s32)fn_800D43A0};
static Triple menuStateD43A0_1={0,-1,(s32)fn_800D4AD4};
static Triple menuStateD43A0_2={0,-1,(s32)fn_800D4C6C};
static Triple menuStateD43A0_3={0,-1,(s32)fn_800D4A24};

extern Triple lbl_803ED1CC;

#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90;
extern const f32 lbl_80571F94;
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
#pragma cplusplus reset

M2C_UNK fn_8037EDD0(s32,s32,s32);

void fn_800A6B68(void *arg0, s32 arg1, s32 arg2);

void fn_800A6BDC(s32 arg0, s32 arg1, void *arg2);

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

u8 lbl_803B9758[];

const char lbl_803B9A80[];

void * fn_800C83A8(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

#pragma cplusplus on

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

#pragma cplusplus reset

#pragma cplusplus on

extern "C" const f32 lbl_80571FA4;

#pragma cplusplus reset

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800C9F70(s32 arg0);

s32 fn_800C9FA4(void *arg0);

#pragma cplusplus on
extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

#pragma cplusplus reset

s32 fn_8000C308(void);

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

s32 fn_800D9CAC(void);

#pragma cplusplus on
extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

#pragma cplusplus reset

void *fn_8001480C(void*,s32);

s32 fn_800D6754(void);

u8 lbl_803ED120[];

void *fn_800D4234(void *arg0) {
M2C_UNK fn_800D7FE8();
s32 fn_800116AC();
void fn_800D62F4(void *,s32,s32);
void fn_800A6B68(void *,s32,s32);
void fn_800A6BDC(s32,s32,void *);
void fn_8037D0E8(void *,s32);
Variant a,b;
s32 value;
void *obj;
s32 count;
fn_800D7FE8();
M2C_FIELD(arg0,void **,0x10)=lbl_803ED188;
M2C_FIELD(arg0,s32 *,0x70)=0;
M2C_FIELD(arg0,s32 *,0x74)=0;
M2C_FIELD(arg0,s32 *,0x78)=0;
fn_800D62F4(arg0,fn_800116AC(lbl_803ED188),0);
fn_800A6B68(&a,0,0xB8);
if(a.type==0) value=a.value.i;
else if(a.type==1) value=(s32)a.value.f;
else value=0;
M2C_FIELD(arg0,s32 *,0x78)=value==1;
if(&a.obj != NULL) {
obj=a.obj;
if(obj != NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}}
if(M2C_FIELD(arg0,s32 *,0x78)==0) {
b.obj=NULL; b.value.i=1; b.type=0;
fn_800A6BDC(0,0xB8,&b);
if(&b.obj != NULL) {
obj=b.obj;
if(obj != NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}}
}
*(struct Unk803ED228 *)((u8*)arg0+0x34)=*(struct Unk803ED228 *)&lbl_803ED158;
M2C_FIELD(arg0,s32 *,0x4C)=0;
M2C_FIELD(arg0,u32 *,4)|=0x80000000;
return arg0;
}

#pragma cplusplus on
extern "C" void fn_800DB770(void);
extern "C" void fn_800D43A0(void *arg0) {
M2C_UNK __ptmf_test(s32);
s32 fn_800D62DC(void); s32 fn_800D6754(void); s32 fn_8000C308(void);
void *fn_800D6868(void *,s32,s32,s32,s32);
void *fn_800D992C(void *,s32,s32);
void fn_800DB770(void);
Triple tmp1,tmp2,tmp3; VObj10 *obj; void *p;
switch(M2C_FIELD(arg0,s32*,0x4C)) {
case 0: if(fn_800D62DC()==0) { M2C_FIELD(arg0,s32*,0x70)=fn_800D6754(); M2C_FIELD(arg0,s32*,0x4C)=100; } break;
case 100: tmp1=menuStateD43A0_1; fn_800D8064((s32)arg0,&tmp1,0); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 101: if(!__ptmf_test((s32)arg0+0x50)) M2C_FIELD(arg0,s32*,0x4C)=200; break;
case 200: fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,83); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 201: switch(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) { case 1: M2C_FIELD(arg0,s32*,0x4C)=300; break; case 2: M2C_FIELD(arg0,s32*,0x4C)=700; break; } break;
case 700: fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,86); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 701: switch(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) { case 1: M2C_FIELD(arg0,s32*,0x4C)=1000; break; case 2: M2C_FIELD(arg0,s32*,0x4C)=200; break; } break;
case 300: obj=M2C_FIELD(arg0,VObj10 **,0x74); if(obj) { obj->v11(); M2C_FIELD(arg0,VObj10 **,0x74)=0; } p=fn_8001787C(0x84); if(p) p=fn_800D6868(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x70),0,0); M2C_FIELD(arg0,void **,0x74)=p; M2C_FIELD(arg0,s32*,0x4C)++; break;
case 301: if(!(M2C_FIELD(M2C_FIELD(arg0,VObj10 **,0x74),u32*,4)&0x80000000)) { if(!(M2C_FIELD(M2C_FIELD(arg0,VObj10 **,0x74),u32*,4)&0x40000000)) M2C_FIELD(arg0,s32*,0x4C)=400; else M2C_FIELD(arg0,s32*,0x4C)=200; obj=M2C_FIELD(arg0,VObj10 **,0x74); if(obj) { obj->v11(); M2C_FIELD(arg0,VObj10 **,0x74)=0; } } break;
case 400: obj=M2C_FIELD(arg0,VObj10 **,0x74); if(obj) { obj->v11(); M2C_FIELD(arg0,VObj10 **,0x74)=0; } p=fn_8001787C(0x78); if(p) p=fn_800D992C(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x70)); M2C_FIELD(arg0,void **,0x74)=p; M2C_FIELD(arg0,s32*,0x4C)++; break;
case 401: if(!(M2C_FIELD(M2C_FIELD(arg0,VObj10 **,0x74),u32*,4)&0x80000000)) { switch(M2C_FIELD(M2C_FIELD(arg0,VObj10 **,0x74),s32*,0x74)) { case 1: M2C_FIELD(arg0,s32*,0x4C)=500; break; case 2: M2C_FIELD(arg0,s32*,0x4C)=600; break; case 3: M2C_FIELD(arg0,s32*,0x4C)=200; break; default: M2C_FIELD(arg0,s32*,0x4C)=300; break; } obj=M2C_FIELD(arg0,VObj10 **,0x74); if(obj) { obj->v11(); M2C_FIELD(arg0,VObj10 **,0x74)=0; } } break;
case 500: fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,40); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 501: switch(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) { case 1: M2C_FIELD(arg0,s32*,0x4C)=600; break; case 2: M2C_FIELD(arg0,s32*,0x4C)=700; break; default: if(fn_8000C308()) M2C_FIELD(arg0,s32*,0x4C)=300; break; } break;
case 600: tmp2=menuStateD43A0_2; fn_800D8064((s32)arg0,&tmp2,0); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 601: if(!__ptmf_test((s32)arg0+0x50)) { if(M2C_FIELD(arg0,s32*,0x64)==0) M2C_FIELD(arg0,s32*,0x4C)=900; else M2C_FIELD(arg0,s32*,0x4C)=800; } break;
case 800: fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,84); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 801: if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) { if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))==1) M2C_FIELD(arg0,s32*,0x4C)=1000; else M2C_FIELD(arg0,s32*,0x4C)=200; } break;
case 900: fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,34); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 901: if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) M2C_FIELD(arg0,s32*,0x4C)=1100; break;
case 1000: fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,85); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 1001: if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) M2C_FIELD(arg0,s32*,0x4C)=1200; break;
case 1100: tmp3=menuStateD43A0_3; fn_800D8064((s32)arg0,&tmp3,0); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 1101: if(!__ptmf_test((s32)arg0+0x50)) M2C_FIELD(arg0,s32*,0x4C)++; break;
case 1102: fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,35); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 1103: if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) M2C_FIELD(arg0,s32*,0x4C)=1200; break;
case 1200: fn_800C9F70(M2C_FIELD(arg0,s32*,0x70)); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 1201: if(!(M2C_FIELD(M2C_FIELD(arg0,void **,0x70),u32*,4)&0x80000000)) { fn_800DB770(); M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)|0x08000000)&0x7FFFFFFF; } break;
}
}
#pragma cplusplus off

void fn_800D4A24(void *arg0) {
    M2C_UNK fn_800D80E4(void *, M2C_UNK);
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x6C);
    switch (temp_r4) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
            fn_800D80E4(arg0, 0);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
        M2C_FIELD(arg0, s32 *, 0x6C) = temp_r4 + 1;
        break;
    case 1:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 3);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 2:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) != 0) {
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_800D4AD4(void *arg0) {
    s32 fn_80008B0C(void);
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    void fn_800087B0(void);
    M2C_UNK fn_800D80E4(void *, s32);

    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        if (fn_80008B0C() == 0) {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 4);
        } else {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 7);
        }
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 1:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) != 0) {
            if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) == 1) {
                M2C_FIELD(arg0, s32 *, 0x6C) = 10;
            } else {
                M2C_FIELD(arg0, s32 *, 0x6C) = 20;
            }
        }
        break;
    case 10:
        if (fn_80008B0C() == 0) {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 5);
        } else {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 8);
        }
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 11:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) != 0) {
            fn_800087B0();
            fn_800D80E4(arg0, 0);
        }
        break;
    case 20:
        if (fn_80008B0C() == 0) {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 6);
        } else {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 9);
        }
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 21:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) != 0) {
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_800D4C6C(void *arg0) {
    M2C_UNK fn_800C9F70(s32);
    M2C_UNK fn_8001743C();
    M2C_UNK fn_8001941C(M2C_UNK);
    void fn_800D65AC();
    s32 fn_800116AC();
    void fn_800D63C0();
    s32 fn_800D62DC(void);
    M2C_UNK fn_800173EC();
    M2C_UNK fn_800193F8();
    s32 fn_800D62E8();
    M2C_UNK fn_800D80E4(void *, M2C_UNK);
    extern s32 lbl_8056FCE8;

    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x70));
        fn_8001743C();
        lbl_8056FCE8 = 1;
        fn_8001941C(1);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 1:
        fn_800D65AC();
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 2:
        fn_800116AC();
        fn_800D63C0();
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 3:
        if (fn_800D62DC() == 0) {
            fn_800173EC();
            lbl_8056FCE8 = 0;
            fn_800193F8();
            if (fn_800D62E8() != 0) {
                M2C_FIELD(arg0, s32 *, 0x64) = 1;
            }
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void *fn_800D4D50(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_800D4DB0(void *arg0) {
    s32 fn_800116AC(M2C_UNK *);
    void fn_800D62F4(void *, s32, M2C_UNK);
    M2C_UNK fn_800D7FE8();
    struct V3 {
        s32 a;
        s32 b;
        s32 c;
    };
    extern Triple lbl_803ED1C0;
    extern M2C_UNK lbl_803ED1D8[14];

    fn_800D7FE8();
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_803ED1D8;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    fn_800D62F4(arg0, fn_800116AC(lbl_803ED1D8), 0);
    *(Triple *) ((char *) arg0 + 0x34) = lbl_803ED1C0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x80000000);
    return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_800D62DC(void);
extern "C" void *fn_800D6868(void *,s32,s32,s32,s32);
extern "C" void *fn_800D992C(void *,s32,s32);

extern "C" void fn_800D4E40(void *arg0) {
M2C_UNK __ptmf_test(s32);
Triple tmp; VObj10 *obj; void *p;
switch(M2C_FIELD(arg0,s32*,0x4C)) {
case 0: if(fn_800D62DC()==0) { M2C_FIELD(arg0,s32*,0x70)=fn_800D6754(); M2C_FIELD(arg0,s32*,0x4C)=100; } break;
case 100: fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,0x57); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 101: if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) { if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))==1) M2C_FIELD(arg0,s32*,0x4C)=300; else M2C_FIELD(arg0,s32*,0x4C)=200; } break;
case 200: fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,0x58); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 201: if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) { if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))==1) M2C_FIELD(arg0,s32*,0x4C)=800; else M2C_FIELD(arg0,s32*,0x4C)=100; } break;
case 300: obj=M2C_FIELD(arg0,VObj10 **,0x74); if(obj) { obj->v11(); M2C_FIELD(arg0,VObj10 **,0x74)=0; } p=fn_8001787C(0x84); if(p) p=fn_800D6868(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x70),0,0); M2C_FIELD(arg0,void **,0x74)=p; M2C_FIELD(arg0,s32*,0x4C)++; break;
case 301: if(!(M2C_FIELD(M2C_FIELD(arg0,VObj10 **,0x74),u32*,4)&0x80000000)) { if(!(M2C_FIELD(M2C_FIELD(arg0,VObj10 **,0x74),u32*,4)&0x40000000)) M2C_FIELD(arg0,s32*,0x4C)=400; else M2C_FIELD(arg0,s32*,0x4C)=100; obj=M2C_FIELD(arg0,VObj10 **,0x74); if(obj) { obj->v11(); M2C_FIELD(arg0,VObj10 **,0x74)=0; } } break;
case 400: obj=M2C_FIELD(arg0,VObj10 **,0x74); if(obj) { obj->v11(); M2C_FIELD(arg0,VObj10 **,0x74)=0; } p=fn_8001787C(0x78); if(p) p=fn_800D992C(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x70)); M2C_FIELD(arg0,void **,0x74)=p; M2C_FIELD(arg0,s32*,0x4C)++; break;
case 401: if(!(M2C_FIELD(M2C_FIELD(arg0,VObj10 **,0x74),u32*,4)&0x80000000)) { switch(M2C_FIELD(M2C_FIELD(arg0,VObj10 **,0x74),s32*,0x74)) { case 1: M2C_FIELD(arg0,s32*,0x4C)=500; break; case 2: M2C_FIELD(arg0,s32*,0x4C)=600; break; case 3: M2C_FIELD(arg0,s32*,0x4C)=100; break; default: M2C_FIELD(arg0,s32*,0x4C)=300; break; } obj=M2C_FIELD(arg0,VObj10 **,0x74); if(obj) { obj->v11(); M2C_FIELD(arg0,VObj10 **,0x74)=0; } } break;
case 500: fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,0x28); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 501: switch(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) { case 1: M2C_FIELD(arg0,s32*,0x4C)=600; break; case 2: M2C_FIELD(arg0,s32*,0x4C)=200; break; default: if(fn_8000C308()) M2C_FIELD(arg0,s32*,0x4C)=300; break; } break;
case 600: tmp=lbl_803ED1CC; fn_800D8064((s32)arg0,&tmp,0); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 601: if(!__ptmf_test((s32)arg0+0x50)) { if(M2C_FIELD(arg0,s32*,0x64)==0) M2C_FIELD(arg0,u32*,4)|=0x08000000; M2C_FIELD(arg0,s32*,0x4C)=700; } break;
case 700: if(M2C_FIELD(arg0,u32*,4)&0x08000000) fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,0x24); else fn_800C9F20(M2C_FIELD(arg0,void **,0x70),0,0x25); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 701: if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x70))) { if(M2C_FIELD(arg0,u32*,4)&0x08000000) M2C_FIELD(arg0,s32*,0x4C)=800; else M2C_FIELD(arg0,s32*,0x4C)=100; } break;
case 800: fn_800C9F70(M2C_FIELD(arg0,s32*,0x70)); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 801: if(!(M2C_FIELD(M2C_FIELD(arg0,void **,0x70),u32*,4)&0x80000000)) M2C_FIELD(arg0,u32*,4)&=0x7FFFFFFF; break;
}
}
#pragma cplusplus reset

void fn_800D530C(void *arg0) {
    M2C_UNK fn_800C9F70(s32);
    M2C_UNK fn_8001743C();
    M2C_UNK fn_8001941C(M2C_UNK);
    void fn_800D65AC();
    s32 fn_800116AC();
    void fn_800D63C0();
    s32 fn_800D62DC(void);
    M2C_UNK fn_800173EC();
    M2C_UNK fn_800193F8();
    s32 fn_800D62E8();
    M2C_UNK fn_800D80E4(void *, M2C_UNK);
    extern s32 lbl_8056FCE8;

    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x70));
        fn_8001743C();
        lbl_8056FCE8 = 1;
        fn_8001941C(1);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 1:
        fn_800D65AC();
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 2:
        fn_800116AC();
        fn_800D63C0();
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 3:
        if (fn_800D62DC() == 0) {
            fn_800173EC();
            lbl_8056FCE8 = 0;
            fn_800193F8();
            if (fn_800D62E8() != 0) {
                M2C_FIELD(arg0, s32 *, 0x64) = 1;
            }
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void *fn_800D53F0(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_800D5450(void *arg0, void *arg1) {
    struct Unk803ED210 { s32 a, b, c; };
    M2C_UNK fn_800D7FE8();
    void fn_800D8064(s32, void *, s32);
    extern Triple lbl_803ED210;
    extern M2C_UNK lbl_803ED288[14];
    extern s32 lbl_8056FEB0;
    Triple tmp;

    fn_800D7FE8();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED288;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D4C5353;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
    tmp = lbl_803ED210;
    fn_800D8064((s32) arg0, &tmp, 0);
    lbl_8056FEB0 = (s32) arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800D5500(void *arg0, s32 arg1) {
    extern M2C_UNK lbl_803ED288[14];
    extern s32 lbl_8056FEB0;
    void *p;

    if (arg0 != NULL) {
        p = M2C_FIELD(arg0, void **, 0x84);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ED288;
        if (p != NULL) {
            if (p != NULL && M2C_FIELD(arg0, void **, 0x88) != NULL) {
                fn_8037D388((s32) p, (s32) M2C_FIELD(arg0, void **, 0x88), 0);
                M2C_FIELD(arg0, void **, 0x88) = NULL;
            }
            M2C_FIELD(arg0, void **, 0x84) = NULL;
        }
        p = M2C_FIELD(arg0, void **, 0x94);
        if (p != NULL) {
            if (p != NULL && M2C_FIELD(arg0, void **, 0x98) != NULL) {
                fn_8037D388((s32) p, (s32) M2C_FIELD(arg0, void **, 0x98), 0);
                M2C_FIELD(arg0, void **, 0x98) = NULL;
            }
            M2C_FIELD(arg0, void **, 0x94) = NULL;
        }
        p = M2C_FIELD(arg0, VDeleteC4224 **, 0x9C);
        if (p != NULL) { delete (VDeleteC4224 *) p; M2C_FIELD(arg0, void **, 0x9C) = NULL; }
        p = M2C_FIELD(arg0, VDeleteC4224 **, 0xA0);
        if (p != NULL) { delete (VDeleteC4224 *) p; M2C_FIELD(arg0, void **, 0xA0) = NULL; }
        if ((u32) lbl_8056FEB0 == (u32) arg0) {
            lbl_8056FEB0 = 0;
        }
        if (arg0 != NULL) {
            if (arg0 != NULL) fn_80017824(arg0, 0);
        }
        if (arg1 > 0) fn_80017884(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_800D564C(void *arg0) {
    void *temp_r3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x9C);
    if ((temp_r4 != NULL) && (M2C_FIELD(temp_r4, s32 *, 4) & 0x80000000)) {
        return 0;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0xA0);
    if ((temp_r3 != NULL) && (M2C_FIELD(temp_r3, s32 *, 4) & 0x80000000)) {
        return 0;
    }
    return 1;
}

void fn_800D5694(void *arg0) {
    M2C_UNK fn_8001788C(s32, void *, ...);
    M2C_UNK fn_800D80E4(void *, s32);
    void fn_800D6448(void);
    M2C_UNK fn_8000BDBC(void *);
    void fn_800D9C6C(s32);
    void fn_800D96DC(s32);
    s32 fn_800D9CAC(void);
    s32 fn_800D971C(void);

    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        fn_8001788C((s32)arg0, (void *)lbl_803BA020, 0x1B, 6, 1, 1, 0x11);
        fn_800D6448();
        fn_8000BDBC(arg0);
        fn_800D9C6C((s32)arg0);
        fn_800D96DC((s32)arg0);
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 1:
        if (fn_800D9CAC() != 0 && (M2C_FIELD(fn_800D9CAC(), u32 *, 4) & 0x20000000) &&
            fn_800D971C() != 0 && (M2C_FIELD(fn_800D971C(), u32 *, 4) & 0x20000000)) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_800D5774(void *arg0) {
void *fn_8001787C(s32);
void fn_800D6588(void);
M2C_UNK fn_800D80E4(void*,s32);
s32 fn_800D8794(s32,s32);

s32 busy;
void *p;
s32 value;
s32 *objects;
s32 i;
switch(M2C_FIELD(arg0,s32*,0x6c)) {
case 0:
objects=lbl_8044AE00;
for(i=0;i<4;i++) {
value=objects[i];
if(value && M2C_FIELD(value,u32*,0x3c)==1 && M2C_FIELD(value,s32*,0x40)==0) { busy=1; goto checked; }
}
busy=0;
checked:
if(!busy) {
value=M2C_FIELD(arg0,s32*,0x84);
if(value && M2C_FIELD(arg0,s32*,0x88)) {
fn_8037D388(value,M2C_FIELD(arg0,s32*,0x88),0);
M2C_FIELD(arg0,s32*,0x88)=0;
}
value=fn_800D8794(M2C_FIELD(arg0,s32*,0x84),0x53100);
M2C_FIELD(arg0,s32*,0x88)=value;
if(value) {
p=fn_8001787C(0xc8);
if(p) p=fn_800C83A8(p,(s32)arg0,(s32)(lbl_803BA020+0x65),(s32)(lbl_803BA020+0x74),M2C_FIELD(arg0,s32*,0x90));
M2C_FIELD(arg0,void**,0x8c)=p;
M2C_FIELD(arg0,s32*,0x6c)++;
}
}
break;
case 1:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8c),u32*,4)&0x20000000) {
fn_800D6588();
fn_800D80E4(arg0,0);
}
break;
}
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800D80E4(void *, s32);

extern "C" void fn_800D591C(void *arg0) {
    VTask *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x6C) == 0) {
        temp_r3 = M2C_FIELD(arg0, VTask **, 0xA4);
        if (temp_r3 != NULL) {
            temp_r3->v11();
            M2C_FIELD(arg0, void **, 0xA4) = NULL;
        }
        if (M2C_FIELD(arg0, s32 *, 0x84) != 0 && M2C_FIELD(arg0, s32 *, 0x88) != 0) {
            fn_8037D388(M2C_FIELD(arg0, s32 *, 0x84), M2C_FIELD(arg0, s32 *, 0x88), 0);
            M2C_FIELD(arg0, s32 *, 0x88) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        fn_800D80E4(arg0, 0);
    }
}

extern "C" void fn_8000BF74(s32, s32, s32 *, s32 *);
extern "C" void fn_800D59B0(void *arg0) {
    void *p;
    void *q;
    u8 *a4;
    s32 v;

    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        if (M2C_FIELD(arg0, void **, 0xA4) == NULL) {
            p = fn_8001787C(0xB4);
            if (p != NULL) p = fn_800CF168(p, (s32)arg0);
            M2C_FIELD(arg0, void **, 0xA4) = p;
        }
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 1:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x64;
        }
        break;
    case 0x64:
        fn_8000CB44(M2C_FIELD(arg0, void **, 0x88));
        M2C_FIELD(arg0, s32 *, 0x6C) = 0xC8;
        break;
    case 0xC8:
        v = M2C_FIELD(arg0, s32 *, 0x94);
        if (v != 0 && M2C_FIELD(arg0, void **, 0x98) != NULL) {
            fn_8037D388(v, (s32)M2C_FIELD(arg0, void **, 0x98), 0);
            M2C_FIELD(arg0, void **, 0x98) = NULL;
        }
        p = (void *)fn_800D8794(M2C_FIELD(arg0, s32 *, 0x94), 0x53100);
        M2C_FIELD(arg0, void **, 0x98) = p;
        if (p == NULL) break;
        fn_8037EDD0((s32)p, M2C_FIELD(arg0, s32 *, 0x88), 0x53100);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 4) = fn_8039E1C8(0xFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 5) = fn_8039E1C8(0xFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 6) = fn_8039E1C8(0xFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 7) = fn_8039E1C8(0xFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 8) = fn_8039E1C8(0xFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 9) = fn_8039E1C8(0xFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 0xA) = fn_8039E1C8(0xFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u8 *, 0xB) = fn_8039E1C8(0xFF);
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 0xC9:
        p = M2C_FIELD(arg0, void **, 0x9C);
        if (p) {
            delete (DelObj10 *)p;
            M2C_FIELD(arg0, void **, 0x9C) = NULL;
        }
        p = fn_8000D760(0x30);
        if (p != NULL) {
            q = M2C_FIELD(arg0, void **, 0x98);
            p = fn_8000E708(p, M2C_FIELD(q, u8 *, 4), (s32)((u8 *)q + 5), 0x530FB);
        }
        M2C_FIELD(arg0, void **, 0x9C) = p;
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 0xCA:
        p = M2C_FIELD(arg0, void **, 0x9C);
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            if (p) {
                delete (DelObj10 *)p;
                M2C_FIELD(arg0, void **, 0x9C) = NULL;
            }
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x12C;
        }
        break;
    case 0x12C:
        if (fn_8000C10C() == 0) {
            a4 = (u8 *)M2C_FIELD(arg0, void **, 0xA4);
            ((void (*)(s32, s32, s32 *, s32 *))fn_8000BF74)((s32)M2C_FIELD(arg0, void **, 0x98), 0x53100,
                        (s32 *)(a4 + 0x44), (s32 *)(a4 + 0x68));
            M2C_FIELD(arg0, s32 *, 0x6C)++;
        }
        break;
    case 0x12D:
        if (fn_8000C10C() == 0) {
            if (fn_8000C150() != 0) {
                fn_800D6480(1);
                M2C_FIELD(arg0, s32 *, 0x6C) = 0x1F4;
            } else {
                M2C_FIELD(arg0, s32 *, 0x6C) = 0x190;
            }
        }
        break;
    case 0x190:
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        M2C_FIELD(arg0, s32 *, 0x6C) = 0x1F4;
        break;
    case 0x1F4:
        v = M2C_FIELD(arg0, s32 *, 0x94);
        if (v != 0 && M2C_FIELD(arg0, void **, 0x98) != NULL) {
            fn_8037D388(v, (s32)M2C_FIELD(arg0, void **, 0x98), 0);
            M2C_FIELD(arg0, void **, 0x98) = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 0x1F5:
        fn_800D80E4(arg0, 0);
        break;
    }
}

extern "C" s32 fn_8000CB78(void*);
extern "C" void *fn_8000E82C(void*,u8,void*,s32);
extern "C" M2C_UNK fn_8000C054(void*,s32);

extern "C" void fn_800D5D28(void *arg0) {
void *p; s32 value;
switch(M2C_FIELD(arg0,s32*,0x6c)) {
case 0:
value=M2C_FIELD(arg0,s32*,0x94);
if(value && M2C_FIELD(arg0,s32*,0x98)) {
fn_8037D388(value,M2C_FIELD(arg0,s32*,0x98),0);
M2C_FIELD(arg0,s32*,0x98)=0;
}
value=fn_800D8794(M2C_FIELD(arg0,s32*,0x94),0x53100);
M2C_FIELD(arg0,s32*,0x98)=value;
if(value) M2C_FIELD(arg0,s32*,0x6c)++;
break;
case 1:
if(!fn_8000C10C()) { fn_8000C054(M2C_FIELD(arg0,void**,0x98),0x53100); M2C_FIELD(arg0,s32*,0x6c)++; }
break;
case 2:
if(!fn_8000C10C()) { if(fn_8000C150()) M2C_FIELD(arg0,s32*,0x6c)=200; else M2C_FIELD(arg0,s32*,0x6c)=100; }
break;
case 100: M2C_FIELD(arg0,s32*,0x64)=1; M2C_FIELD(arg0,s32*,0x6c)=300; break;
case 200:
p=M2C_FIELD(arg0,void**,0xa0);
if(p) { delete (DelObj10*)p; M2C_FIELD(arg0,void**,0xa0)=0; }
p=fn_8000D760(0x30);
if(p) p=fn_8000E82C(p,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),u8*,4),(u8*)M2C_FIELD(arg0,void**,0x98)+5,0x530fb);
M2C_FIELD(arg0,void**,0xa0)=p;
M2C_FIELD(arg0,s32*,0x6c)++;
break;
case 201:
p=M2C_FIELD(arg0,void**,0xa0);
if(!(M2C_FIELD(p,u32*,4)&0x80000000)) {
if(p) { delete (DelObj10*)p; M2C_FIELD(arg0,void**,0xa0)=0; }
if(!fn_8000CB78(M2C_FIELD(arg0,void**,0x98))) { M2C_FIELD(arg0,s32*,0x64)=1; M2C_FIELD(arg0,s32*,0x6c)=300; }
else { fn_8037EDD0(M2C_FIELD(arg0,s32*,0x88),M2C_FIELD(arg0,s32*,0x98),0x53100); M2C_FIELD(arg0,s32*,0x6c)=300; }
}
break;
case 300:
value=M2C_FIELD(arg0,s32*,0x94);
if(value && M2C_FIELD(arg0,s32*,0x98)) { fn_8037D388(value,M2C_FIELD(arg0,s32*,0x98),0); M2C_FIELD(arg0,s32*,0x98)=0; }
M2C_FIELD(arg0,s32*,0x94)=0; M2C_FIELD(arg0,s32*,0x6c)++; break;
case 301: fn_800D80E4(arg0,0); break;
}
}

#pragma cplusplus reset
void fn_800D5FA4(s32 arg0, s32 arg1, s32 arg2) {
M2C_UNK __ptmf_test(s32);
M2C_UNK fn_800179FC(s32, void *, ...);
M2C_UNK fn_8001788C(s32, void *, ...);
void fn_800D8064(s32, void *, s32);

extern Triple lbl_803ED21C;
Triple tmp;
if (__ptmf_test(arg0+0x50)!=0 || M2C_FIELD(arg0,s32 *,0x84)!=0) {
fn_800179FC(arg0,(void *)(lbl_803BA020+0x80));
return;
}
M2C_FIELD(arg0,s32 *,0x84)=arg1;
M2C_FIELD(arg0,s32 *,0x90)=arg2;
tmp=lbl_803ED21C;
fn_800D8064(arg0,&tmp,0);
fn_8001788C(arg0,(void *)(lbl_803BA020+0x94));
}

#pragma cplusplus on
extern "C" M2C_UNK __ptmf_test(s32);

#pragma global_optimizer off
extern "C" void fn_800D6068(s32 arg0) {

    extern Triple lbl_803ED228;
    Triple tmp;
    VTask *obj;
    if (__ptmf_test(arg0 + 0x50) != 0 || M2C_FIELD(arg0, s32 *, 0x84) == 0) {
        fn_800179FC(arg0, (void *) (lbl_803BA020 + 0xA2));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
    tmp = lbl_803ED228;
    fn_800D8064(arg0, &tmp, 0);
    obj = M2C_FIELD(arg0, VTask **, 0x8C);
    if (obj) {
        obj->v11();
        M2C_FIELD(arg0, void **, 0x8C) = NULL;
    }
    fn_8001788C(arg0, (void *) (lbl_803BA020 + 0xB4));
    }
}
#pragma global_optimizer reset
#pragma cplusplus reset

M2C_UNK fn_800D6134(s32 arg0, s32 arg1) {
    struct Unk803ED234 { s32 a, b, c; };
    M2C_UNK __ptmf_test(s32);
    M2C_UNK fn_800179FC(s32, void *, ...);
    M2C_UNK fn_8001788C(s32, void *, ...);
    void fn_800D8064(s32, void *, s32);

    extern Triple lbl_803ED234;
    Triple tmp;

    if (__ptmf_test(arg0 + 0x50) != 0 || M2C_FIELD(arg0, s32 *, 0x84) == 0) {
        fn_800179FC(arg0, (void *) (lbl_803BA020 + 0xC0));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = arg1;
    tmp = lbl_803ED234;
    fn_800D8064(arg0, &tmp, 0);
    fn_8001788C(arg0, (void *) (lbl_803BA020 + 0xD5));
}

void fn_800D61E8(s32 arg0, s32 arg1) {
    struct Unk803ED240 { s32 a, b, c; };
    M2C_UNK __ptmf_test(s32);
    M2C_UNK fn_800179FC(s32, void *, ...);
    M2C_UNK fn_8001788C(s32, void *, ...);
    void fn_800D8064(s32, void *, s32);

    extern Triple lbl_803ED240;
    Triple tmp;

    if (__ptmf_test(arg0 + 0x50) != 0 || M2C_FIELD(arg0, s32 *, 0x84) == 0) {
        fn_800179FC(arg0, (void *) (lbl_803BA020 + 0xE4));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = arg1;
    tmp = lbl_803ED240;
    fn_800D8064(arg0, &tmp, 0);
    fn_8001788C(arg0, (void *) (lbl_803BA020 + 0xF9));
}

void fn_800D629C(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_800D5450(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0xA8);
    if (ptr != NULL) {
        fn_800D5450(ptr, arg0);
    }
}

s32 fn_800D62DC(void) {
    M2C_UNK __ptmf_test(s32);
    extern s32 lbl_8056FEB0;
    return __ptmf_test(lbl_8056FEB0 + 0x50);
}

s32 fn_800D62E8(void) {
    extern s32 lbl_8056FEB0;
    return M2C_FIELD(lbl_8056FEB0, s32 *, 0x64);
}

extern void *lbl_8056FEB4;

#pragma cplusplus on
extern "C" void fn_800D62F4(void *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_800177E8(void *,s32);
M2C_UNK fn_8001788C(s32,void *,...);
extern u32 lbl_803ED250[]; extern char lbl_803ED2C0[];
extern s32 lbl_8056FEB0;
VTask *old;
void *p=fn_8001787C(0x34);
if(p) {
fn_800177E8(p,(s32)arg0);
M2C_FIELD(p,void **,0x10)=lbl_803ED250;
M2C_FIELD(p,u32 *,0)=0x494C5353;
fn_8001788C((s32)p,lbl_803ED2C0);
fn_800D5FA4(lbl_8056FEB0,arg1,arg2);
old=(VTask *)lbl_8056FEB4;
if(old) ((VTask *)lbl_8056FEB4)->v11();
lbl_8056FEB4=(void *)p;
M2C_FIELD(p,u32 *,4)|=0x80000000;
}
}
#pragma cplusplus reset

void fn_800D63C0(s32 arg0) {
    M2C_UNK fn_800D6134(s32, s32);
    extern s32 lbl_8056FEB0;
    fn_800D6134(lbl_8056FEB0, arg0);
}

void fn_800D63CC(s32 arg0) {
    void fn_800D61E8(s32, s32);
    extern s32 lbl_8056FEB0;
    fn_800D61E8(lbl_8056FEB0, arg0);
}

s32 fn_800D63D8(void) {
    extern s32 lbl_8056FEB0;
    return M2C_FIELD(lbl_8056FEB0, s32 *, 0x88);
}

s32 fn_800D63E4(s32 arg0) {
    struct Elem { u8 pad[0x11CC]; };
    struct Owner { u8 pad[0xD3C4]; struct Elem e[1]; };
    s32 fn_800D63D8(void);
    return (s32) &((struct Owner *) fn_800D63D8())->e[arg0];
}

u16 *fn_800D6420(void) {
    s32 fn_800D63D8(void);

    return (u16 *) (fn_800D63D8() + 0x42A04);
}

void fn_800D6448(void) {
    M2C_UNK fn_8000905C(M2C_UNK);
    M2C_UNK fn_80009D30();
    void fn_800D6480(s32);
    void fn_800D8848(M2C_UNK);
    fn_800D8848(0);
    fn_80009D30();
    fn_8000905C(1);
    fn_800D6480(0);
}

void fn_800D6480(s32 arg0) {
extern s32 lbl_8056FEB0;
s32 i;
if(arg0) {
M2C_FIELD(lbl_8056FEB0,s32 *,0x70)=1;
for(i=0;i<16;i++) { u8 *src=M2C_FIELD(lbl_8056FEB0,u8 **,0x88); u8 *dst=(u8 *)lbl_8056FEB0; dst[i+0x74]=src[i+0x14]; }
} else M2C_FIELD(lbl_8056FEB0,s32 *,0x70)=0;
}

s32 fn_800D657C(void) {
    extern s32 lbl_8056FEB0;
    return M2C_FIELD(lbl_8056FEB0, s32 *, 0x70);
}

void fn_800D6588(void) {
    M2C_UNK fn_800D63D8(void);
    M2C_UNK fn_8000C4E0(void);

    fn_800D63D8();
    fn_8000C4E0();
}

void fn_800D65AC(void) {
    M2C_UNK fn_800D63D8(void);
    M2C_UNK fn_8000C5EC(void);

    fn_800D63D8();
    fn_8000C5EC();
}

void fn_800D65D0(void) {
    M2C_UNK fn_8000C684();
    void fn_800D6480(s32);
    M2C_UNK fn_800D63D8(void);

    fn_800D63D8();
    fn_8000C684();
    fn_800D6480(1);
}

void fn_800D65FC(s32 arg0) {
    s32 fn_800D63D8();
    M2C_UNK fn_8000C6F4(s32, s32);

    fn_8000C6F4(fn_800D63D8(), arg0);
}

void fn_800D6630(s32 arg0) {
    s32 fn_800D63D8();
    M2C_UNK fn_8000C7EC(s32, s32);

    fn_8000C7EC(fn_800D63D8(), arg0);
}

void fn_800D6664(s32 arg0) {
    s32 fn_800D63D8(void);
    s32 fn_800D63E4(s32);
    s32 temp_r3;

    temp_r3 = fn_800D63E4(arg0);
    M2C_FIELD(temp_r3, s8 *, 4) = 0;
    temp_r3 = fn_800D63D8();
    M2C_FIELD(temp_r3, s8 *, 0x530F4) = 0;
}

void fn_800D66A0(void) {
    s32 fn_80008168(void);
    M2C_UNK fn_8000C884(s32, s32);
    s32 fn_800D63D8(void);
    s32 temp_r31;

    temp_r31 = fn_80008168();
    fn_8000C884(fn_800D63D8(), temp_r31);
}

void fn_800D66D8(void) {
    M2C_UNK fn_800D63D8(void);
    M2C_UNK fn_8000C9CC(void);

    fn_800D63D8();
    fn_8000C9CC();
}

void fn_800D66FC(void) {
    u16 *fn_800D6420();
    u16 *temp_r3;

    temp_r3 = fn_800D6420();
    M2C_FIELD(temp_r3, s8 *, 4) = 0;
}

s32 fn_800D6724(void) {
    u16 *fn_800D6420();
    return (*fn_800D6420() - 0x11) == 0;
}

s32 fn_800D6754(void) {
    extern s32 lbl_8056FEB0;

    if (lbl_8056FEB0 != 0) {
        return M2C_FIELD(lbl_8056FEB0, s32 *, 0x8C);
    }
    return 0;
}

s32 fn_800D6770(u32 arg0) {
    void fn_800D6068(s32);
    s32 fn_800D62DC(void);
    s32 fn_800D63D8(void);
    extern s32 lbl_8056FEB0;

    if (fn_800D62DC() != 0) {
        return 0;
    }
    if (fn_800D63D8() != 0) {
        fn_800D6068(lbl_8056FEB0);
        return 0;
    }
    if ((u32) lbl_8056FEB4 == arg0) {
        lbl_8056FEB4 = 0;
    }
    return 1;
}

void *fn_800D67E0(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800179FC(s32, void *, ...);
    s32 fn_800D63D8(void);
    extern u32 lbl_803ED250[];
    extern char lbl_803ED2D0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ED250;
        if (fn_800D63D8() != 0) {
            fn_800179FC((s32) arg0, lbl_803ED2D0);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_800D7FE8(void *arg0, s32 arg1);

void fn_800D8848(M2C_UNK arg0);

void fn_800D96DC(s32 arg0);

s32 fn_800D971C(void);

void fn_800D9C6C(s32 arg0);

M2C_UNK fn_8001941C(s32);

s32 fn_800193F8();

extern void fn_8000C47C();
extern void fn_803ABC64();
extern void fn_8000C41C();
extern void fn_803ABC6C();
extern void fn_8000C40C();
extern void fn_803ABC74();
extern void fn_8000C3FC();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
u32 lbl_803ED188[14] = { 0x0, 0x0, (u32)fn_800D4D50, (u32)fn_8000C47C, (u32)fn_803ABC64, (u32)fn_8000C41C, (u32)fn_803ABC6C, (u32)fn_8000C40C, (u32)fn_803ABC74, (u32)fn_8000C3FC, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };
Triple lbl_803ED1C0 = { 0x0, -1, (s32)fn_800D4E40 };
Triple lbl_803ED1CC = { 0x0, -1, (s32)fn_800D530C };

s32 lbl_803ED1D8[14] = { 0x0, 0x0, (s32)fn_800D53F0, (s32)fn_8000C47C, (s32)fn_803ABC64, (s32)fn_8000C41C, (s32)fn_803ABC6C, (s32)fn_8000C40C, (s32)fn_803ABC74, (s32)fn_8000C3FC, (s32)fn_803ABC7C, (s32)fn_803ABC80, (s32)fn_803ABC88, (s32)fn_800074F8 };
Triple lbl_803ED210 = { 0x0, -1, (s32)fn_800D5694 };
Triple lbl_803ED21C = { 0x0, -1, (s32)fn_800D5774 };
Triple lbl_803ED228 = { 0x0, -1, (s32)fn_800D591C };
Triple lbl_803ED234 = { 0x0, -1, (s32)fn_800D59B0 };
Triple lbl_803ED240 = { 0x0, -1, (s32)fn_800D5D28 };
extern void fn_803ABC60();

extern void fn_803ABC68();

extern void fn_803ABC70();

extern void fn_803ABC78();

u32 lbl_803ED250[14]__attribute__((aligned(8))) = { 0x0, 0x0, (u32)fn_800D67E0, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_800D6770, (u32)fn_803ABC88, (u32)fn_800074F8 };

s32 lbl_803ED288[14] = { 0x0, 0x0, (s32)fn_800D5500, (s32)fn_8000C47C, (s32)fn_803ABC64, (s32)fn_8000C41C, (s32)fn_803ABC6C, (s32)fn_8000C40C, (s32)fn_803ABC74, (s32)fn_8000C3FC, (s32)fn_803ABC7C, (s32)fn_800D564C, (s32)fn_803ABC88, (s32)fn_800074F8 };
char lbl_803ED2C0[] = "SysSaveLoadInit";
char lbl_803ED2D0[] = "SysSaveLoadInit Error";

/* .rodata 803BA020-803BA128 */
const u8 lbl_803BA020[264] = {
    0x53, 0x61, 0x76, 0x65, 0x44, 0x61, 0x74, 0x61, 0x20, 0x56, 0x65, 0x72, 0x73, 0x69, 0x6F, 0x6E,
    0x20, 0x49, 0x6E, 0x66, 0x6F, 0x20, 0x0A, 0x20, 0x47, 0x61, 0x6D, 0x65, 0x46, 0x69, 0x6C, 0x65,
    0x20, 0x20, 0x20, 0x20, 0x3A, 0x20, 0x25, 0x78, 0x2E, 0x25, 0x78, 0x20, 0x0A, 0x20, 0x53, 0x79,
    0x73, 0x74, 0x65, 0x6D, 0x46, 0x69, 0x6C, 0x65, 0x20, 0x20, 0x3A, 0x20, 0x25, 0x78, 0x20, 0x0A,
    0x20, 0x50, 0x6C, 0x61, 0x79, 0x46, 0x69, 0x6C, 0x65, 0x20, 0x20, 0x20, 0x20, 0x3A, 0x20, 0x25,
    0x78, 0x20, 0x0A, 0x20, 0x53, 0x75, 0x73, 0x70, 0x65, 0x6E, 0x64, 0x46, 0x69, 0x6C, 0x65, 0x20,
    0x3A, 0x20, 0x25, 0x78, 0, 0x64, 0x65, 0x66, 0x2B, 0x49, 0x46, 0x2F, 0x43, 0x41, 0x55, 0x54,
    0x49, 0x4F, 0x4E, 0, 0x6D, 0x63, 0x63, 0x68, 0x65, 0x63, 0x6B, 0x2E, 0x67, 0x74, 0x70, 0,
    0x43, 0x6D, 0x64, 0x53, 0x74, 0x61, 0x72, 0x74, 0x20, 0x70, 0x6F, 0x73, 0x74, 0x20, 0x65, 0x72,
    0x72, 0x6F, 0x72, 0, 0x43, 0x6D, 0x64, 0x53, 0x74, 0x61, 0x72, 0x74, 0x20, 0x70, 0x6F, 0x73,
    0x74, 0, 0x43, 0x6D, 0x64, 0x45, 0x6E, 0x64, 0x20, 0x70, 0x6F, 0x73, 0x74, 0x20, 0x65, 0x72,
    0x72, 0x6F, 0x72, 0, 0x43, 0x6D, 0x64, 0x45, 0x6E, 0x64, 0x20, 0x70, 0x6F, 0x73, 0x74, 0,
    0x43, 0x6D, 0x64, 0x4D, 0x63, 0x53, 0x61, 0x76, 0x65, 0x20, 0x70, 0x6F, 0x73, 0x74, 0x20, 0x65,
    0x72, 0x72, 0x6F, 0x72, 0, 0x43, 0x6D, 0x64, 0x4D, 0x63, 0x53, 0x61, 0x76, 0x65, 0x20, 0x70,
    0x6F, 0x73, 0x74, 0, 0x43, 0x6D, 0x64, 0x4D, 0x63, 0x4C, 0x6F, 0x61, 0x64, 0x20, 0x70, 0x6F,
    0x73, 0x74, 0x20, 0x65, 0x72, 0x72, 0x6F, 0x72, 0, 0x43, 0x6D, 0x64, 0x4D, 0x63, 0x4C, 0x6F,
    0x61, 0x64, 0x20, 0x70, 0x6F, 0x73, 0x74, 0
};

s32 lbl_8056FEB0 = 0;
void *lbl_8056FEB4 = 0;

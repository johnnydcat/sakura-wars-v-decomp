/* Functions from 0x800D6868 to 0x800D7E74, a part of text_800D6868.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803BA128[];

extern void *lbl_803ED348[];

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

M2C_UNK fn_8001788C(s32,void*,...);

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

s32 fn_8000C10C(void);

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

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

void fn_800D8064(s32,void*,s32);

extern Triple lbl_803ECFAC;

void fn_800D6918(void*); void fn_800D74F0(void*); void fn_800D7588(void*); void fn_800D7A74(void*); void fn_800D7A78(void*); void fn_800D7B60(void*);
Triple lbl_803ED2E8={0,-1,(s32)fn_800D6918};
static Triple menuStateD6918_1={0,-1,(s32)fn_800D74F0};
static Triple menuStateD6918_2={0,-1,(s32)fn_800D7588};
static Triple menuStateD6918_3={0,-1,(s32)fn_800D7A74};
static Triple menuStateD6918_4={0,-1,(s32)fn_800D7A78};
static Triple menuStateD6918_5={0,-1,(s32)fn_800D7B60};
static Triple menuStateD6918_6={0,-1,(s32)fn_800D6918};
static Triple menuStateD6918_7={0,-1,(s32)fn_800D6918};

#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90,lbl_80571F94;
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

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800C9F70(s32 arg0);

s32 fn_800C9FA4(void *arg0);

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

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

s32 fn_800D62DC(void);

M2C_UNK fn_800D80E4(void *, s32);

M2C_UNK __ptmf_test(s32);

s32 fn_800D62E8(void);

void fn_800D63C0(s32 arg0);

void fn_800D63CC(s32 arg0);

void fn_800D6448(void);

void fn_800D6588(void);

void fn_800D65D0(void);

void *fn_800D6868(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800D7FE8(void *, s32);
    extern Triple lbl_803ED2E8;

    fn_800D7FE8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x70) = arg2;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ED348;
    M2C_FIELD(arg0, s32 *, 0) = 0x434D4C53;
    M2C_FIELD(arg0, s32 *, 0x74) = arg3;
    M2C_FIELD(arg0, s32 *, 0x78) = arg4;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ED2E8;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
    return arg0;
}

/* the pads are cleared through an inline getter in a loop: the array base is then a late backend temp
   (the target colours it before the element loads) */
extern void *lbl_8043B948[4];
static inline void *GetPadD6918(s32 i) { return lbl_8043B948[i]; }
void fn_800D6918(void *self) {

extern Triple lbl_803ED2E8;

void *arg0=self;
u8 *data=(u8*)&lbl_803ED2E8;
Triple tmp0,tmp1,tmp2,tmp3,tmp4;
s32 __ptmf_test(s32);
void fn_8000BE78(void); void fn_8000BF20(void); s32 fn_8000C10C(void); u64 fn_8000C3EC(void);
void fn_800D8064(s32,void*,s32);
void fn_800C9F20(void*,s32,s32); s32 fn_800C9FA4(void*);
void fn_80019518(void);
extern void *lbl_8043B948[4]; extern s32 lbl_8056FCE4,lbl_8056FCE8;
extern const f32 lbl_80572088,lbl_8057208C;
    f32 timer;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r3_10;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_7;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0,s32*,0x4C);
    switch (temp_r5) {
    case 0x0:
        fn_8001788C((s32)arg0,(void*)(lbl_803BA128));
        if ((s32) M2C_FIELD(arg0,s32*,0x74) != 0) {
            fn_800D6448();
        }
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x1:
        if (fn_800D62DC() == 0) {
            fn_800D6588();
            M2C_FIELD(arg0,s32*,0x4C) = 0x64;
        }
        return;
    case 0x64:
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (temp_r5 + 1);
    case 0x65:
        if (fn_8000C10C() == 0) {
            fn_8000BE78();
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0x66:
        if (fn_8000C10C() == 0) {
            fn_8000BF20();
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0x67:
        if(fn_8000C10C()==0) {
            switch(fn_8000C3EC()) {
            case 0: M2C_FIELD(arg0,s32*,0x4C)=0x12C; break;
            case 1: case 2: M2C_FIELD(arg0,s32*,0x4C)=0xBB8; break;
            case 6: case 8: case 9: M2C_FIELD(arg0,s32*,0x4C)=0xC80; break;
            default: M2C_FIELD(arg0,s32*,0x4C)=0xC1C; break;
            }
        }
        break;
    case 0x12C:
        tmp0=menuStateD6918_1;
        fn_800D8064((s32)arg0,&tmp0,0);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x12D:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0 = M2C_FIELD(arg0,s32*,0x60);
            switch (temp_r0) {
            case 9:
                M2C_FIELD(arg0,s32*,0x4C) = 0x190;
                return;
            case 10:
                M2C_FIELD(arg0,s32*,0x4C) = 0x3E8;
                return;
            }
        }
        break;
    case 0x190:
        tmp1=menuStateD6918_2;
        fn_800D8064((s32)arg0,&tmp1,0);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x191:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0_2 = M2C_FIELD(arg0,s32*,0x60);
            switch (temp_r0_2) {
            case 11:
                M2C_FIELD(arg0,s32*,0x4C) = 0x1F4;
                return;
            case 12:
                M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
                return;
            case 13:
                M2C_FIELD(arg0,s32*,0x4C) = 0x834;
                return;
            default:
                switch(fn_8000C3EC()) {
                case 6: case 8: case 9: M2C_FIELD(arg0,s32*,0x4C)=0xC80; break;
                default: M2C_FIELD(arg0,s32*,0x4C)=0xC1C; break;
                }
                return;
            }
        }
        break;
    case 0x192:
        if (fn_8000C10C() == 0) {
            fn_8000BF20();
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0x193:
        if(fn_8000C10C()==0) {
            switch(fn_8000C3EC()) {
            case 0: M2C_FIELD(arg0,s32*,0x4C)=0x194; break;
            case 1: case 2: M2C_FIELD(arg0,s32*,0x4C)=0xBB8; break;
            case 6: case 8: case 9: M2C_FIELD(arg0,s32*,0x4C)=0xC80; break;
            default: M2C_FIELD(arg0,s32*,0x4C)=0xC1C; break;
            }
        }
        break;
    case 0x194:
        tmp2=menuStateD6918_3;
        fn_800D8064((s32)arg0,&tmp2,0);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x195:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0_3 = M2C_FIELD(arg0,s32*,0x60);
            switch (temp_r0_3) {
            case 7:
                M2C_FIELD(arg0,s32*,0x4C) = 0x514;
                return;
            case 8:
                M2C_FIELD(arg0,s32*,0x4C) = 0x7D0;
                return;
            }
        }
        break;
    case 0x1F4:
        if ((s32) M2C_FIELD(arg0,s32*,0x74) == 0) {
            fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, -1);
            M2C_FIELD(arg0,s32*,0x4C) = 0x8FC;
            return;
        }
        fn_800D65D0();
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x1F5:
        fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, 0x2F);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x1F6:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            M2C_FIELD(arg0,s32*,0x40) = 0;
            M2C_FIELD(arg0,f32*,0x44) = lbl_80572088;
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (temp_r5 + 1);
            return;
        }
        break;
    case 0x1F7:
        timer=M2C_FIELD(arg0,f32*,0x44);
        if (!(lbl_8057208C < timer)) {
            fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, -1);
            M2C_FIELD(arg0,s32*,0x4C) = 0x8FC;
            return;
        }
        break;
    case 0x3E8:
        tmp3=menuStateD6918_4;
        fn_800D8064((s32)arg0,&tmp3,0);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x3E9:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0_4 = M2C_FIELD(arg0,s32*,0x60);
            switch (temp_r0_4) {
            case 7:
                M2C_FIELD(arg0,s32*,0x4C) = 0x44C;
                return;
            case 8:
                M2C_FIELD(arg0,s32*,0x4C) = 0x7D0;
                return;
            }
        }
        break;
    case 0x44C:
        fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, 0x2A);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x44D:
        temp_r3_4 = fn_800C9FA4(M2C_FIELD(arg0,void**,0x70));
        switch (temp_r3_4) {
        case 1:
            M2C_FIELD(arg0,s32*,0x4C) = 0x514;
            return;
        case 2:
            M2C_FIELD(arg0,s32*,0x4C) = 0x834;
            return;
        }
        break;
    case 0x514:
        tmp4=menuStateD6918_5;
        fn_800D8064((s32)arg0,&tmp4,0);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x515:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0_5 = M2C_FIELD(arg0,s32*,0x60);
            switch (temp_r0_5) {
            case 14:
                M2C_FIELD(arg0,s32*,0x4C) = 0x8FC;
                return;
            case 15:
                M2C_FIELD(arg0,s32*,0x4C) = 0x834;
                return;
            default:
                M2C_FIELD(arg0,s32*,0x4C) = 0xC80;
                return;
            }
        }
        break;
    case 0x7D0:
        if (fn_8000C10C() == 0) {
            if ((s32) M2C_FIELD(arg0,s32*,0x78) == 0) {
                M2C_FIELD(arg0,s32*,0x4C) = 0x960;
                return;
            }
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0x7D1:
        fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, 0x30);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x7D2:
        temp_r3_5 = fn_800C9FA4(M2C_FIELD(arg0,void**,0x70));
        switch (temp_r3_5) {
        case 1:
            M2C_FIELD(arg0,s32*,0x4C) = 0x960;
            return;
        case 2:
            M2C_FIELD(arg0,Triple*,0x34)=menuStateD6918_6;
            M2C_FIELD(arg0,s32*,0x4C) = 0;
            return;
        }
        break;
    case 0x834:
        if (fn_8000C10C() == 0) {
            if ((s32) M2C_FIELD(arg0,s32*,0x78) == 0) {
                M2C_FIELD(arg0,s32*,0x4C) = 0x960;
                return;
            }
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0x835:
        fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, 0x2C);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x836:
        temp_r3_7 = fn_800C9FA4(M2C_FIELD(arg0,void**,0x70));
        switch (temp_r3_7) {
        case 1:
            M2C_FIELD(arg0,s32*,0x4C) = 0x960;
            return;
        case 2:
            M2C_FIELD(arg0,Triple*,0x34)=menuStateD6918_7;
            M2C_FIELD(arg0,s32*,0x4C) = 0;
            return;
        }
        break;
    case 0x8FC:
        fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, -1);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x8FD:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x1D));
            M2C_FIELD(arg0,s32*,0x4) = (s32) (M2C_FIELD(arg0,s32*,0x4) & 0x3FFFFFFF);
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0x960:
        fn_800C9F20(M2C_FIELD(arg0,void**,0x70), 0, -1);
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0x961:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x3C));
            M2C_FIELD(arg0,s32*,0x4) = (s32) ((M2C_FIELD(arg0,s32*,0x4) | 0x40000000) & 0x7FFFFFFF);
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0xBB8:
        switch(fn_8000C3EC()) {
        case 1: fn_800C9F20(M2C_FIELD(arg0,void**,0x70),0,0x62); break;
        case 2: fn_800C9F20(M2C_FIELD(arg0,void**,0x70),0,0x63); break;
        }
        M2C_FIELD(arg0,s32*,0x4C)++;
        return;
    case 0xBB9:
        temp_r3_10 = fn_800C9FA4(M2C_FIELD(arg0,void**,0x70));
        switch (temp_r3_10) {
        case 1:
            M2C_FIELD(arg0,s32*,0x4C) = 0xBBB;
            return;
        case 2:
            M2C_FIELD(arg0,s32*,0x4C) = 0xBBA;
            return;
        }
        break;
    case 0xBBA:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x58));
            M2C_FIELD(arg0,s32*,0x4C) = 0x7D0;
            return;
        }
        break;
    case 0xBBB:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            lbl_8056FCE4 = 1;
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x71));
            M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
            return;
        }
        break;
    case 0xC1C:
        fn_8000C3EC();
        M2C_FIELD(arg0,s32*,0x4C) = (s32) (M2C_FIELD(arg0,s32*,0x4C) + 1);
        return;
    case 0xC1D:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x9A));
            M2C_FIELD(arg0,s32*,0x4C) = 0x834;
            return;
        }
        break;
    case 0xC80:
        switch(fn_8000C3EC()) {
        case 8: case 9: fn_800C9F20(M2C_FIELD(arg0,void**,0x70),0,0x61); break;
        case 6: fn_800C9F20(M2C_FIELD(arg0,void**,0x70),0,0x65); break;
        }
        M2C_FIELD(arg0,s32*,0x4C)++;
        break;
    case 0xC81:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),u32*,4) & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0xB9));
            {s32 i; M2C_FIELD(arg0,s32*,0x4C)++; for(i=0;i<4;i++){void *pad=GetPadD6918(i); M2C_FIELD(pad,s32*,0x40)=0;}}
            lbl_8056FCE8 = 1;
            fn_80019518();
        }
        break;
    }
}
void fn_800D74F0(void *arg0) {
s32 fn_8000C10C();
s32 fn_8000C21C();
M2C_UNK fn_8001788C(s32, void *, ...);
M2C_UNK fn_800D80E4(void *, s32);

if(M2C_FIELD(arg0,s32 *,0x6C)==0 && fn_8000C10C()==0) {
if(fn_8000C21C()!=0) {
fn_8001788C((s32)arg0,(void *)(lbl_803BA128+0x11A));
fn_800D80E4(arg0,9);
} else {
fn_8001788C((s32)arg0,(void *)(lbl_803BA128+0x12E));
fn_800D80E4(arg0,10);
}
}
}

void fn_800D7588(void *arg0) {
    s32 fn_8000C10C();
    s32 fn_8000C2C4();
    s32 fn_8000C118();
    M2C_UNK fn_8000C0B8();
    u64 fn_8000C3EC(void);
    s32 fn_800116AC();
    void fn_800D63CC(s32);
    s32 fn_800D62DC(void);
    s32 fn_800D62E8();
    M2C_UNK fn_8001788C(s32, void *, ...);
    M2C_UNK fn_800D80E4(void *, s32);
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    M2C_UNK fn_800C9F70(s32);
    M2C_UNK fn_8001743C();
    M2C_UNK fn_800173EC();
    M2C_UNK fn_800193F8();
    M2C_UNK fn_8001941C(M2C_UNK);

    extern s32 lbl_8056FCE8;

    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        if (fn_8000C10C() != 0) {
            break;
        }
        if (fn_8000C2C4() != 0) {
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x12C;
        } else {
            fn_800D63CC(fn_800116AC());
            M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        }
        break;
    case 1:
        if (fn_800D62DC() != 0) {
            break;
        }
        if (fn_800D62E8() == 0) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x142));
            fn_800D80E4(arg0, 0xB);
            break;
        }
        if (fn_8000C10C() != 0) {
            break;
        }
        switch (fn_8000C3EC()) {
        case 8:
        case 9:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x157));
            fn_800D80E4(arg0, 0);
        case 6:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x16F));
            fn_800D80E4(arg0, 0);
            break;
        case 0:
        case 7:
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x12C;
            break;
        default:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x18D), fn_8000C3EC());
            M2C_FIELD(arg0, s32 *, 0x64) = 1;
            fn_800D80E4(arg0, 0);
            break;
        }
        break;
    case 0x12C:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x36);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 0x12D:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) == 1) {
            M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        }
        break;
    case 0x12E:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x37);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 0x12F:
        switch (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70))) {
        case 1:
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x190;
            break;
        case 2:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x16F));
            fn_800D80E4(arg0, 0xD);
            break;
        }
        break;
    case 0x190:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x70));
        fn_8001743C();
        lbl_8056FCE8 = 1;
        fn_8001941C(1);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 0x191:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        }
        break;
    case 0x192:
        if (fn_8000C10C() == 0) {
            fn_8000C0B8();
            M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        }
        break;
    case 0x193:
        if (fn_8000C10C() != 0) {
            break;
        }
        fn_800173EC();
        lbl_8056FCE8 = 0;
        fn_800193F8();
        if (fn_8000C118() == 0) {
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x1F4;
            break;
        }
        switch (fn_8000C3EC()) {
        case 0:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x1AE));
            break;
        case 6:
        case 8:
        case 9:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x1D5));
            fn_800D80E4(arg0, 0);
            break;
        default:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x1ED), fn_8000C3EC());
            fn_800D80E4(arg0, 0);
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x258;
            break;
        }
        break;
    case 0x1F4:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x39);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 0x1F5:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x20E));
            fn_800D80E4(arg0, 0xC);
        }
        break;
    case 0x258:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x3A);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 0x259:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x16F));
            fn_800D80E4(arg0, 0xD);
        }
        break;
    }
}

void fn_800D7A74(void *arg0) {
    void fn_800D7A78(void *);
    fn_800D7A78(arg0);
}

void fn_800D7A78(void *arg0) {
    s32 fn_8000C10C();
    s32 fn_8000C270();
    M2C_UNK fn_8001788C(s32, void *, ...);
    M2C_UNK fn_800D80E4(void *, s32);
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);

    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C);
    switch (temp_r0) {
    case 0:
        if (fn_8000C10C() != 0) {
            break;
        }
        if (fn_8000C270() != 0) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x22F));
            fn_800D80E4(arg0, 7);
        } else {
            M2C_FIELD(arg0, s32 *, 0x6C) = 0x64;
        }
        break;
    case 0x64:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x2E);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
        break;
    case 0x65:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x242));
            fn_800D80E4(arg0, 8);
        }
        break;
    }
}

void fn_800D7B60(void *arg0) {
    M2C_UNK fn_8001788C(s32, void *, ...);
    M2C_UNK fn_800D80E4(void *, s32);

    extern s32 lbl_8056FCE8;
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    s32 fn_8000C10C(void);
    u64 fn_8000C3EC(void);
    M2C_UNK fn_8001743C();
    M2C_UNK fn_8001941C(M2C_UNK);
    s32 fn_800116AC();
    void fn_800D63C0();
    s32 fn_800D62DC(void);
    M2C_UNK fn_800173EC();
    M2C_UNK fn_800193F8();
    s32 fn_800D62E8();

    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x70));
        fn_8001743C();
        lbl_8056FCE8 = 1;
        fn_8001941C(1);
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 1:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x6C)++;
        }
        break;
    case 2:
        if (fn_8000C10C() == 0) {
            fn_800116AC();
            fn_800D63C0();
            M2C_FIELD(arg0, s32 *, 0x6C)++;
        }
        break;
    case 3:
        if (fn_800D62DC() == 0) {
            fn_800173EC();
            lbl_8056FCE8 = 0;
            fn_800193F8();
            if (fn_800D62E8() == 0) {
                M2C_FIELD(arg0, s32 *, 0x6C) = 0x64;
                break;
            }
            switch (fn_8000C3EC()) {
            case 0:
                fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x2B6));
                break;
            case 8:
            case 9:
                fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x2DD));
                fn_800D80E4(arg0, 0);
                break;
            case 5:
            case 6:
            case 7:
                M2C_FIELD(arg0, s32 *, 0x6C) = 0xC8;
                break;
            default:
                fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x2F5), fn_8000C3EC());
                fn_800D80E4(arg0, 0);
                break;
            }
        }
        break;
    case 0x64:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x2B);
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 0x65:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x316));
            fn_800D80E4(arg0, 0xE);
        }
        break;
    case 0xC8:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x3C);
        M2C_FIELD(arg0, s32 *, 0x6C)++;
        break;
    case 0xC9:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70)) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x32F));
            fn_800D80E4(arg0, 0xF);
        }
        break;
    }
}

void *fn_800D7E14(void *arg0, s32 arg1) {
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

M2C_UNK fn_800D7FE8(void *arg0, s32 arg1);

M2C_UNK fn_8001941C(s32);

s32 fn_800193F8();

/* .data 803ED348-803ED5F8 */
void fn_800074F8();

void fn_8000C3FC();
void fn_8000C40C();
void fn_8000C41C();
void fn_8000C47C();

void fn_803ABC64();

void fn_803ABC6C();

void fn_803ABC74();

void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803ED348[14] = {
    0, 0, &fn_800D7E14, &fn_8000C47C,
    &fn_803ABC64, &fn_8000C41C, &fn_803ABC6C, &fn_8000C40C,
    &fn_803ABC74, &fn_8000C3FC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

/* .rodata 803BA128-803BA588 */
const char lbl_803BA128[920] = "Memcard Check Sequence Start\0Memcard Check Sequence Success\0Memcard Check Sequence Fail\0NAND ERROR : NOT VOLUME.\0NAND ERROR : Return to Wii Data Maneger.\0Nand ERROR RETURN TO WII MENU.\0NAND ERROR : State of holding.\0SlotCheck > OK\0SlotCheck > NG\0SlotCheck > Retry\0SlotCheck > Error\0" "DataExistCheck > OK\0" "DataExistCheck > NG\0" "DataBrokenCheck > OK\0" "DataBrokenCheck > Error\0" "DataBrokenCheck > Delete Fail\0" "DataBrokenCheck --> default (%d)\0" "DataDeleteCheck --> GNU_NAND_STATUS_OK\0" "DataDeleteCheck > Error\0" "DataDeleteCheck --> default (%d)\0" "DataBrokenCheck > Delete Success\0" "CapacityCheck > OK\0" "CapacityCheck > NG\0" "FormatCheck > OK\0" "FormatCheck > FAIL\0" "FormatCheck > Error\0" "FormatCheck > Success\0" "FormatCheck > Fail\0" "DataCreateCheck --> GNU_NAND_STATUS_OK\0" "DataCreateCheck > Error\0" "DataCreateCheck --> default (%d)\0GameFileCreate > Success\0GameFileCreate > Fail\0" "AnotherGameLink(%d) > OK\0" "AnotherGameLink(%d) > NG\0" "AnotherGameLink(%d) > Error";

/* .sdata2 80572088-80572090 */
const f32 lbl_80572088 = 120.0f;
const f32 lbl_8057208C = 0.0f;

/* Functions from 0x800E728C to 0x800E85D8, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803BB998[];

extern u8 lbl_803B9758[];

extern void *lbl_803F7620[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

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

static inline u32 Swap32_B071C(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }

s32 fn_80095D1C(s32);

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

struct VSlot10Arg {
    u8 pad[0x10];
    virtual void v00(s32);
};

#pragma cplusplus reset

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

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

extern "C" M2C_UNK fn_8039E28C();

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

extern "C" s32 fn_80092B6C(s32, s32);

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);
extern "C" M2C_UNK fn_80093D04(void *, s32);

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);

extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);
extern "C" M2C_UNK fn_80010E90(s32, s32);

extern "C" s32 fn_8000B214(s32, s32);

extern "C" void *fn_800B9988(void *, s32);
extern "C" void *fn_800BBE84(void *, s32);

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
#pragma cplusplus reset

M2C_UNK fn_8037EDD0(s32,s32,s32);

M2C_UNK fn_803AC664(void *, ...);

void * fn_800A8C9C(u32 *arg0, u32 arg1);

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

void * fn_800AE494(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * fn_800AEC00(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800AED0C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_800AEDE4(void *arg0, s32 arg1);

void * fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK fn_80362980(void *);

void *fn_800BC7FC(void *,s32,s32);

M2C_UNK fn_800B9868(void *arg0, s32 arg1, s32 arg2);

void fn_800B9C4C(void *arg0);

M2C_UNK fn_800BA014(void *arg0);

M2C_UNK fn_800BB240(void *arg0, void *arg1);

M2C_UNK fn_800BBE38(void *arg0);

s32 fn_800BC29C(s32 a0,s32 a1,s32 index);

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

void *fn_800E728C(void *arg0) {
    M2C_UNK fn_800EF33C();
    M2C_UNK fn_800BBE38(void *);
    M2C_UNK fn_800B9868(void *, s32, s32);
    s32 fn_80095D1C(s32);

    s32 zero;

    fn_800EF33C(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803F7620);
    fn_800BBE38((u8 *) arg0 + 0xA4);
    fn_800B9868((u8 *) arg0 + 0x1B8, 1, 1);
    zero = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = zero;
    M2C_FIELD(arg0, s32 *, 0x9C) = zero;
    M2C_FIELD(arg0, s32 *, 0x94) = zero;
    M2C_FIELD(arg0, s32 *, 0x258) = zero;
    M2C_FIELD(arg0, s32 *, 0xA0) = zero;
    M2C_FIELD(arg0, s32 *, 0x25C) = fn_80095D1C(0x100D);
    M2C_FIELD(arg0, s32 *, 0x260) = zero;
    M2C_FIELD(arg0, s32 *, 0x264) = zero;
    M2C_FIELD(arg0, s32 *, 0x268) = zero;
    M2C_FIELD(arg0, s32 *, 0x26C) = zero;
    M2C_FIELD(arg0, f32 *, 0x270) = 0.0f;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800E7324(void *arg0, s32 arg1) {

DelObj10 *p;
VTask *q;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10 **,0x9c);
M2C_FIELD(arg0,void **,0x10)=((u8 *)lbl_803F7620);
if(p) {delete p; M2C_FIELD(arg0,void **,0x9c)=0;}
q=M2C_FIELD(arg0,VTask **,0x98);
if(q) {q->v11(); M2C_FIELD(arg0,void **,0x98)=0;}
q=M2C_FIELD(arg0,VTask **,0x94);
if(q) {q->v11(); M2C_FIELD(arg0,void **,0x94)=0;}
q=M2C_FIELD(arg0,VTask **,0x258);
if(q) {q->v11(); M2C_FIELD(arg0,void **,0x258)=0;}
if(M2C_FIELD(arg0,s32 *,0xa0)) {fn_80010E90(M2C_FIELD(arg0,s32 *,0xa0),0); M2C_FIELD(arg0,s32 *,0xa0)=0;}
fn_800B9988((u8 *)arg0+0x1b8,-1);
fn_800BBE84((u8 *)arg0+0xa4,-1);
if(arg0) fn_80093D04(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
#pragma cplusplus reset
}

void fn_800E7464(void) {

}

void fn_800E7468(void *arg0) {
    M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
    M2C_UNK fn_800AEDE4(void *, s32);
    M2C_UNK fn_800BA014(void *);
    M2C_UNK fn_80362980(void *);
    M2C_UNK fn_8039E28C();
    extern void *lbl_805709A0;
    u8 sp8[0x20];

    fn_800AED0C(sp8, 3, 0x64, 1, 1);
    fn_80362980(lbl_805709A0);
    fn_8039E28C();
    if (M2C_FIELD(arg0, u32 *, 0x4) & 0x4000) {
        fn_800BA014((u8 *) arg0 + 0x1B8);
    }
    fn_800AEDE4(sp8, -1);
}

M2C_UNK fn_800E74D4(void *arg0){
M2C_UNK fn_8001FFA0(s32,s32,s32,s32,s32,s32);
s32 handle;
s32 i;
s32 value;
u32 index;
void *p;
p=M2C_FIELD(arg0,void**,0x98);
if(M2C_FIELD(p,u32*,4)&0x20000000)handle=M2C_FIELD(p,s32*,0x34);else handle=0;
for(i=0;i<4;i++){
value=0;
index=M2C_FIELD(arg0,u32*,0x26C)+i;
if(i+M2C_FIELD(arg0,s32*,0x260)*4<M2C_FIELD(arg0,s32*,0x268)){
p=M2C_FIELD(arg0,void**,0x25C);
if(index<=7)value=M2C_FIELD((u8*)p+index*4,s32*,0x98);else value=0;
}
if(value==0){
p=M2C_FIELD(arg0,void**,0x258);
if(M2C_FIELD(p,u32*,4)&0x20000000)value=M2C_FIELD(p,s32*,0x3C);else value=0;
}
fn_8001FFA0(handle,value,0x48544558,i,0,0);
}
}

void fn_800E75C4(void *arg0) {
    M2C_UNK fn_800E74D4();
    M2C_FIELD(arg0, s32 *, 0x26C) = (s32) (4 - M2C_FIELD(arg0, s32 *, 0x26C));
    fn_800E74D4();
}

void fn_800E75D4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80094A88(void *, s32, M2C_UNK, s32 *, s32 *, s32 *);
    s32 fn_801D2958(s32, M2C_UNK, s32);
    M2C_UNK fn_801D30B4(s32, M2C_UNK, s32);
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 var_r29;
    s32 var_r28;
    s32 var_r27;
    s32 temp_r26;
    s32 temp_r3;

    if (arg1 == 0) {
        var_r27 = M2C_FIELD(arg0, s32 *, 0x26C);
    } else {
        var_r27 = 4 - M2C_FIELD(arg0, s32 *, 0x26C);
    }
    var_r29 = arg2 * 4;
    var_r28 = 0;
    do {
        temp_r26 = var_r27 + var_r28;
        if ((var_r29 < (s32) M2C_FIELD(arg0, s32 *, 0x268)) && (temp_r3 = fn_801D2958(M2C_FIELD(arg0, s32 *, 0x25C), 1, var_r29), ((((u32) (-temp_r3 | temp_r3) >> 0x1FU) == 0) == 0))) {
            sp8 = var_r29;
            spC = 1;
            sp10 = temp_r26;
            fn_80094A88(arg0, M2C_FIELD(arg0, s32 *, 0x25C), 0x100D1002, &sp10, &spC, &sp8);
        } else {
            fn_801D30B4(M2C_FIELD(arg0, s32 *, 0x25C), 0, temp_r26);
        }
        var_r28 += 1;
        var_r29 += 1;
    } while (var_r28 < 4);
}

void fn_800E76A0(void *arg0) {
M2C_UNK fn_803AC664(void *, ...);
void fn_800B9C4C();
M2C_UNK fn_800BB240(void *, void *);
void fn_8037D0E8(void *, s32);

extern void *lbl_8056FC10;
void *str;
void *text;
void *obj;
s32 count;
str=NULL;
fn_803AC664(&str,lbl_803BB998,M2C_FIELD(arg0,s32 *,0x260)+1,M2C_FIELD(arg0,s32 *,0x264));
fn_800B9C4C((s32)arg0+0x1B8);
if(str) text=(u8 *)str+0xC; else text=lbl_8056FC10;
fn_800BB240((u8 *)arg0+0x1B8,text);
obj=str;
if(obj) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}

void fn_800E773C(void *arg0) {

    void *fn_8001787C(s32);
    void fn_8009429C(void *, s32 *);
    s32 fn_80010E2C(s32, s32);
    M2C_UNK fn_800179FC(s32, void *, ...);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_800BC29C(s32, s32, s32);
    void *p;
    u32 f;
    void *tex;
    u8 *gtp;
    s32 size;
    s32 err;
    s32 ok;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case -1:
    fail:
        M2C_FIELD(arg0, s32 *, 0x58) = -1;
        err = -1;
        fn_8009429C(arg0, &err);
        break;
    case 0:
        p = fn_8001787C(0x168);
        if (p != NULL) {
            p = fn_800AEEC0(p, (s32)arg0, (s32)(lbl_803BB998 + 8), (s32)(lbl_803BB998 + 0x1A), 1, 0, 0);
        }
        M2C_FIELD(arg0, void **, 0x94) = p;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 1:
        f = M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 4);
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 2:
        ((void *(*)(void *, u32, void *)) fn_800A8C9C)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x48), 0x41424441, M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x4C));
        ((void *(*)(void *, u32, void *)) fn_800A8C9C)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x48), 0x41425253, M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x4C));
        tex = ((void *(*)(void *, u32, void *)) fn_800A8C9C)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x48), 0x48544558, M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x4C));
        gtp = ((void *(*)(void *, u32, void *)) fn_800A8C9C)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x48), 0x47545041, M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x4C));
        p = fn_8001787C(0x164);
        if (p != NULL) {
            p = fn_800AE494(p, (s32)arg0, (s32)(lbl_803BB998 + 8), (s32)(lbl_803BB998 + 0x1A), 1);
        }
        M2C_FIELD(arg0, void **, 0x98) = p;
        p = fn_8001787C(0x48);
        if (p != NULL) {
            p = fn_800BC7FC(p, (s32)arg0, (s32)tex);
        }
        M2C_FIELD(arg0, void **, 0x258) = p;
        size = Swap32_B071C(M2C_FIELD(gtp, u32 *, 4)) + Swap32_B071C(M2C_FIELD(gtp, u32 *, 8));
        M2C_FIELD(arg0, s32 *, 0xA0) = fn_80010E2C(size, 0);
        if (M2C_FIELD(arg0, s32 *, 0xA0) == 0) {
            fn_800179FC((s32)arg0, (void *)(lbl_803BB998 + 0x2E));
            goto fail;
        }
        fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0xA0), (s32)gtp, size);
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 3:
        f = M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u32 *, 4);
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        f = M2C_FIELD(M2C_FIELD(arg0, void **, 0x258), u32 *, 4);
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        fn_800BC29C((s32)arg0 + 0x1B8, M2C_FIELD(arg0, s32 *, 0xA0), 0);
        fn_800E76A0(arg0);
        if (M2C_FIELD(arg0, void **, 0x94) != NULL) {
#pragma cplusplus on
            M2C_FIELD(arg0, VTask **, 0x94)->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0x94) = NULL;
        }
        ok = 0;
        fn_8009429C(arg0, &ok);
        break;
    }
}

static inline void NotifyPageDone(void *self) {
    void fn_8009429C(void *, s32 *);
    s32 page;

    page = M2C_FIELD(self, s32 *, 0x260);
    fn_8009429C(self, &page);
}

static inline void CountActiveSlots(void *self) {
    s32 fn_801D2958(s32, M2C_UNK, s32);
    BOOL ok;
    s32 i;

    M2C_FIELD(self, s32 *, 0x268) = 0;
    for (i = 0; i < 0x28; i++) {
        ok = (fn_801D2958(M2C_FIELD(self, s32 *, 0x25C), 1, i) != 0);
        if (ok) {
            M2C_FIELD(self, s32 *, 0x268) = i + 1;
        }
    }
}

static inline void PlayUiSound105(void *self) {
    M2C_UNK fn_8009497C(void *, s32, s32, f32 *);
    M2C_UNK fn_80094904(void *, s32, s32);
    s32 fn_80095D1C(s32);
    
    s32 handle;
    f32 volume;

    handle = fn_80095D1C(0x105);
    volume = 0.0f;
    fn_8009497C(self, handle, 0x1051002, &volume);
    fn_80094904(self, handle, 0x1051005);
}

#pragma cplusplus on
extern "C" void fn_800E79F4(void *arg0) {
    s32 fn_80092B6C(s32, s32);
    M2C_UNK fn_801D30B4(s32, M2C_UNK, s32);
            
    s32 count;
    f32 dt;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        CountActiveSlots(arg0);
        M2C_FIELD(arg0, s32 *, 0x260) = 0;
        count = (M2C_FIELD(arg0, s32 *, 0x268) + 3) / 4;
        M2C_FIELD(arg0, s32 *, 0x264) = count;
        if (count <= 0) {
            M2C_FIELD(arg0, s32 *, 0x264) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x26C) = 0;
        M2C_FIELD(arg0, void **, 0x9C) = fn_800AEC00(M2C_FIELD(arg0, void **, 0x98), 0, 0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0xE4) = 3;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0xE8) = 0x10;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), u32 *, 0xF0) |= 0x2000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), u32 *, 0xF0) |= 0x1000;
        M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
        fn_800E75D4(arg0, 0, M2C_FIELD(arg0, s32 *, 0x260));
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 1:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x14, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x15, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x16, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x17, 1);
        fn_800E74D4(arg0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 2:
        fn_800C11BC((void *)fn_800C136C());
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 3:
        if (fn_800C11D4((void *)fn_800C136C()) != 0) {
            break;
        }
        fn_800E76A0(arg0);
    case 10:
    state10:
        M2C_FIELD(arg0, s32 *, 0x58) = 10;
        M2C_FIELD(arg0, u32 *, 4) |= 0x4000;
        if (M2C_FIELD(arg0, s32 *, 0x264) > 1) {
            if (((s32 (*)(u64))fn_80092B6C)(0x40000000ULL) != 0) {
                fn_8000CD34(6, 0, 0);
                goto state15;
            }
            if (((s32 (*)(u64))fn_80092B6C)(0x80000000ULL) != 0) {
                fn_8000CD34(6, 0, 0);
                goto state20;
            }
        }
        if (fn_80092B6C(0, 0x200020) != 0) {
            fn_8000CD34(2, 0, 0);
            goto state50;
        }
        break;
    case 15:
    state15:
        M2C_FIELD(arg0, s32 *, 0x58) = 15;
        if (--M2C_FIELD(arg0, s32 *, 0x260) < 0) {
            M2C_FIELD(arg0, s32 *, 0x260) = M2C_FIELD(arg0, s32 *, 0x264) - 1;
        }
        fn_800E75D4(arg0, 1, M2C_FIELD(arg0, s32 *, 0x260));
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0xC, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0xC, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 16:
        PlayUiSound105(arg0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 17:
        M2C_FIELD(arg0, u32 *, 4) &= ~0x4000;
        fn_800E76A0(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x14, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x15, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x16, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x17, 0, 1);
        M2C_FIELD(arg0, f32 *, 0x270) = 10.0f;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 18:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x270) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0x270) > 0.0f) {
            break;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x14);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x15);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x16);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x17);
        fn_800E75C4(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x14, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x15, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x16, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x17, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x14, 0, 2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x15, 0, 2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x16, 0, 2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x17, 0, 2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0xC);
        M2C_FIELD(arg0, f32 *, 0x270) += 10.0f;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 19:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x270) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0x270) > 0.0f) {
            break;
        }
        goto state10;
    case 20:
    state20:
        M2C_FIELD(arg0, s32 *, 0x58) = 20;
        M2C_FIELD(arg0, s32 *, 0x260)++;
        if (M2C_FIELD(arg0, s32 *, 0x260) >= M2C_FIELD(arg0, s32 *, 0x264)) {
            M2C_FIELD(arg0, s32 *, 0x260) = 0;
        }
        fn_800E75D4(arg0, 1, M2C_FIELD(arg0, s32 *, 0x260));
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0xB, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0xB, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 21:
        PlayUiSound105(arg0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 22:
        M2C_FIELD(arg0, u32 *, 4) &= ~0x4000;
        fn_800E76A0(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x14, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x15, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x16, 0, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x17, 0, 1);
        M2C_FIELD(arg0, f32 *, 0x270) = 10.0f;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 23:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x270) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0x270) > 0.0f) {
            break;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x14);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x15);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x16);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0x17);
        fn_800E75C4(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x14, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x15, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x16, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v03(0x17, 1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x14, 0, 2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x15, 0, 2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x16, 0, 2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0x17, 0, 2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), VMotion **, 0x120)->v06(0xB);
        M2C_FIELD(arg0, f32 *, 0x270) += 10.0f;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 24:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x270) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0x270) > 0.0f) {
            break;
        }
        goto state10;
    case 50:
    state50:
        M2C_FIELD(arg0, s32 *, 0x58) = 50;
        M2C_FIELD(arg0, u32 *, 4) &= ~0xC000;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0x120), 0xD, 0, 1);
        M2C_FIELD(arg0, f32 *, 0x270) = 20.0f;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 51:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x270) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0x270) > 0.0f) {
            break;
        }
        fn_800C1188((void *)fn_800C136C(), 1);
        if (M2C_FIELD(arg0, void **, 0x9C) != NULL) {
            if (M2C_FIELD(arg0, void **, 0x9C) != NULL) {
                ((VSlot10Arg *)M2C_FIELD(arg0, void **, 0x9C))->v00(1);
            }
            M2C_FIELD(arg0, void **, 0x9C) = 0;
        }
        fn_801D30B4(M2C_FIELD(arg0, s32 *, 0x25C), 0, -1);
        NotifyPageDone(arg0);
        break;
    case 4: case 5: case 6: case 7: case 8: case 9:
    case 11: case 12: case 13: case 14:
    case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32:
    case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40:
    case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48:
    case 49:
        break;
    }
}

#pragma cplusplus off
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F7620[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800E7324, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_800E7464, (void *)fn_803ABC6C, (void *)fn_800E7468, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0, (void *)fn_800E773C, (void *)fn_800E79F4 };

void fn_8009429C(void *,s32 *);

M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);

/* .rodata 803BB998-803BB9D8 */
const char lbl_803BB998[64] = "%2d/%2d\0" "def+LONGDAY/PHOTO\0LD_PHOTO_VIEWER.BFX\0HeapAllocFail";

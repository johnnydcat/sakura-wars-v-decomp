/* Functions from 0x800EAD3C to 0x800EB9F4, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern u8 lbl_803B9758[];

extern void *lbl_803F7748[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

void * fn_800EADE4(void *arg0, s32 arg1);
void fn_800EAE3C(void *arg0);
void fn_800EAEF8(void *arg0);
void fn_800EB1A4(void *arg0);
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F7748[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800EADE4, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800EAEF8, (void *)fn_803ABC6C, (void *)fn_800EB1A4, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800EAE3C };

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

M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_8000FC40();

typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;

M2C_UNK fn_8037D388(s32, s32, s32);

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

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

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};
struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

extern "C" void fn_800BB2C4(void *, s32);

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);

extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);

extern "C" s32 fn_8000B214(s32, s32);
extern "C" M2C_UNK fn_8001B8D0(s32, s32, s32, s8);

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
#pragma cplusplus reset

void fn_800A6B68(void *arg0, s32 arg1, s32 arg2);

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK fn_800B9868(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800BA014(void *arg0);

s32 fn_800BC29C(s32 a0,s32 a1,s32 index);

M2C_UNK fn_800BC65C(s32 arg0, s32 arg1, s32 arg2);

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

#pragma cplusplus off

#define FREE_VAR(v) if (&v.obj != NULL) { obj = v.obj; if (obj != NULL && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }

#undef FREE_VAR

void *fn_800EAD3C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(M2C_UNK);
    void *fn_8001480C(void *, s32);
    M2C_UNK fn_8037EEDC(s32, u8, s32);

    void *temp_r3;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803F7748);
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    temp_r3 = fn_8000D760(0x218);
    if (temp_r3 != NULL) {
        temp_r3 = fn_8001480C(temp_r3, 0);
    }
    M2C_FIELD(arg0, void **, 0x40) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    fn_8037EEDC((s32) arg0 + 0x4C, 0, 0x10);
    temp_r3 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_r3, f32 *, 0x30) = 26.0f;
    M2C_FIELD(temp_r3, f32 *, 0x34) = 12.0f;
    return arg0;
}

void *fn_800EADE4(void *arg0, s32 arg1) {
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

#pragma cplusplus on
extern "C" void fn_800EAE3C(void *arg0) {
    if (M2C_FIELD(arg0, DelObj10 **, 0x40) != NULL) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x40);
        M2C_FIELD(arg0, void **, 0x40) = NULL;
    }
    if (M2C_FIELD(arg0, DelObj4 **, 0x3C) != NULL) {
        delete M2C_FIELD(arg0, DelObj4 **, 0x3C);
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
    if (M2C_FIELD(arg0, DelObj10 **, 0x48) != NULL) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x48);
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}

extern "C" void fn_800EAEF8(void *arg0) {
void *fn_8001A024(f32);
M2C_UNK fn_8001AC78(void *,s32,s32,M2C_UNK,M2C_UNK,M2C_UNK);
void *fn_8001BB14(M2C_UNK);
void *fn_8000D760(s32);
M2C_UNK fn_800B9868(void *, s32, s32);
M2C_UNK fn_800BC29C(s32, s32, s32);
M2C_UNK fn_800BC65C(s32, s32, s32);
void fn_800BB2C4(void *, s32);
void fn_800EB2A8(void *);
void fn_800EB24C(void *);
M2C_UNK fn_8001A7F8(s32,f32);

extern M2C_UNK lbl_8043B210[24];
void *p;
void *o;
s32 v;
s32 i;
u32 bits;
DelObj4 *owned;
if(!(M2C_FIELD(arg0,volatile u32*,4)&0x40000000)) {
switch(M2C_FIELD(arg0,s32*,0x34)) {
case 1:
p=fn_8001BB14(0xD0);
if(p) p=fn_8001A024(1.0f);
M2C_FIELD(arg0,void**,0x3c)=p;
o=M2C_FIELD(arg0,void**,0x38);
v=M2C_FIELD(o,s32*,0x44);
if(v==0 || M2C_FIELD(o,u32*,0x48)<=2) v=0;
else v=M2C_FIELD(v,s32*,8);
fn_8001AC78(M2C_FIELD(arg0,void**,0x3c),v,0,0,0,0);
p=fn_8000D760(0xA0);
if(p) p=(void*)fn_800B9868(p,1,1);
M2C_FIELD(arg0,void**,0x48)=p;
o=M2C_FIELD(arg0,void**,0x38);
v=M2C_FIELD(o,s32*,0x58);
if(v==0 || M2C_FIELD(o,s32*,0x50)==0) v=0;
fn_800BC29C(M2C_FIELD(arg0,s32*,0x48),v,4);
o=M2C_FIELD(arg0,void**,0x38);
v=M2C_FIELD(o,s32*,0x58);
if(v==0 || M2C_FIELD(o,s32*,0x50)==0) v=0;
fn_800BC65C(M2C_FIELD(arg0,s32*,0x48),v,4);
fn_800EB2A8(arg0);
fn_800EB24C(arg0);
M2C_FIELD(arg0,s32*,0x34)=2;
M2C_FIELD(arg0,s32*,0x44)=0x1E;
case 2:
if(M2C_FIELD(arg0,s32*,0x44)>0) {
M2C_FIELD(arg0,s32*,0x44)-=1;
} else {
bits=M2C_FIELD(M2C_FIELD(arg0,void**,0x40),u32*,0x54);
if((bits&0x01000000) || (bits&0x02000000)) {
fn_8000CD34(1,0,0);
fn_8001B480(M2C_FIELD(arg0,s32*,0x3c),1,1,1);
for(i=0;i<16;i++) fn_8001B480(M2C_FIELD(arg0,s32*,0x3c),2,i+1,1);
fn_800BB2C4(M2C_FIELD(arg0,void**,0x48),0);
M2C_FIELD(arg0,s32*,0x34)=3;
M2C_FIELD(arg0,s32*,0x44)=0;
}
}
break;
case 3:
M2C_FIELD(arg0,s32*,0x34)=4;
M2C_FIELD(arg0,s32*,0x44)=0x1E;
break;
case 4:
if(M2C_FIELD(arg0,s32*,0x44)>0) {
M2C_FIELD(arg0,s32*,0x44)-=1;
} else {
owned=M2C_FIELD(arg0,DelObj4**,0x3c);
M2C_FIELD(arg0,u32*,4)|=0x08000000;
if(owned) { delete owned; M2C_FIELD(arg0,void**,0x3c)=NULL; }
M2C_FIELD(arg0,s32*,0x34)=0;
}
break;
}
if(M2C_FIELD(arg0,void**,0x3c)) {
fn_8000FC28();
fn_8000FCF8();
fn_8001A7F8(M2C_FIELD(arg0,s32*,0x3c),(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
fn_8000FC40();
}
}
}

#pragma cplusplus reset

#pragma global_optimizer off

void fn_800EB1A4(void *arg0) {
    extern void *lbl_805709A0;
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    M2C_UNK fn_800BA014(void *);
    M2C_UNK fn_80362BB0();
    u64 saved;
    void *ptr;
    void *temp_r4;
    void *ptr2;
    void *self = arg0;
    if (M2C_FIELD(self, s32 *, 0x3C) != 0) {
        fn_8000FC28();
        fn_8000FCF8();
        fn_8001A974(M2C_FIELD(self, s32 *, 0x3C));
        fn_8001AAF0(M2C_FIELD(self, s32 *, 0x3C));
        ptr = lbl_805709A0;
        temp_r4 = M2C_FIELD(ptr, void **, 0x120);
        saved = M2C_FIELD(temp_r4, u16 *, 0x42);
        fn_80362BB0(ptr, temp_r4);
        M2C_FIELD(M2C_FIELD(ptr, void **, 0x120), u16 *, 0x42) = 0xFFFF;
        fn_800BA014(M2C_FIELD(self, void **, 0x48));
        ptr2 = lbl_805709A0;
        fn_80362BB0(ptr2);
        M2C_FIELD(M2C_FIELD(ptr2, void **, 0x120), u16 *, 0x42) = saved & 0xFFFF;
        fn_8000FC40();
    }
}
#pragma global_optimizer reset

void fn_800EB24C(void *arg0);

void fn_800EB24C(void *arg0) {
 M2C_UNK fn_8001B8D0(s32,s32,s32,s8);
 s32 i=0;
 do {
 fn_8001B8D0(M2C_FIELD(arg0,s32*,0x3C),2,i+1,*(s8*)((u32)arg0+i+0x4C));
 i++;
 }while(i<16);
}

void fn_800EB2A8(void *arg0);

void fn_800EB2A8(void *arg0) {
    M2C_UNK fn_800EC560();
    s32 fn_800EC5AC();
    s32 fn_800EC5D0(s32);
    void *fn_800EC918();
    void fn_800EC664(s32, s32, s32, u32);
    s32 fn_800EC7AC(s32, s32);
    void fn_800EC6D4(s32, s32);
    void fn_800ED830(u8 *, s32, u8 *, s32);
    void fn_800ED13C(u8 *, u32, u32, u8);
    void fn_800EE1B8(u8 *, u32, void *);
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    void fn_800A6B68(void *, s32, s32);
    void fn_8037D0E8(void *, s32);
    u8 key[0x20];
    u8 digits[0x20];
    Variant v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    s32 value;
    u16 id;
    void *obj;
    s32 total;
    u32 count;
    u8 *p;
    u8 *dst;
    u32 i;

    fn_8037EEDC((s32)key, 0, fn_800EC560(0));

    fn_800A6B68(&v0, 0, 0xB0);
    if (v0.type == 0) value = v0.value.i; else if (v0.type == 1) value = (s32)v0.value.f; else value = 0;
    id = value;
    if (&v0.obj != NULL) { obj = v0.obj; if (obj != NULL && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
    fn_800EC664((s32)key, 0, 1, id);

#define READ_VAR(v, k) fn_800A6B68(&v, 0, k); if (v.type == 0) value = v.value.i; else if (v.type == 1) value = (s32)v.value.f; else value = 0;
#define FREE_VAR(v) if (&v.obj != NULL) { obj = v.obj; if (obj != NULL && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
    READ_VAR(v1, 0x38) fn_800EC664((s32)key, 0, 5, value != 0); FREE_VAR(v1)
    READ_VAR(v2, 0x11) fn_800EC664((s32)key, 0, 6, value & 1); FREE_VAR(v2)
    READ_VAR(v3, 0x11) fn_800EC664((s32)key, 0, 7, (value >> 1) & 1); FREE_VAR(v3)
    READ_VAR(v4, 0x11) fn_800EC664((s32)key, 0, 8, (value >> 2) & 1); FREE_VAR(v4)
    READ_VAR(v5, 0x11) fn_800EC664((s32)key, 0, 9, (value >> 3) & 1); FREE_VAR(v5)
    READ_VAR(v6, 0x11) fn_800EC664((s32)key, 0, 10, (value >> 4) & 1); FREE_VAR(v6)
    READ_VAR(v7, 0x11) fn_800EC664((s32)key, 0, 11, (value >> 5) & 1); FREE_VAR(v7)
    READ_VAR(v8, 0x11) fn_800EC664((s32)key, 0, 12, (value >> 6) & 1); FREE_VAR(v8)
    READ_VAR(v9, 0x11) fn_800EC664((s32)key, 0, 13, (value >> 7) & 1); FREE_VAR(v9)
    READ_VAR(v10, 0x11) fn_800EC664((s32)key, 0, 14, (value >> 8) & 1); FREE_VAR(v10)
    READ_VAR(v11, 0x14) fn_800EC664((s32)key, 0, 15, value >= 9); FREE_VAR(v11)
#undef READ_VAR
#undef FREE_VAR

    fn_800EC7AC((s32)key, 0);
    fn_800EC6D4((s32)key, 0);
    total = fn_800EC5AC(0);
    count = fn_800EC5D0(0);
    fn_800ED830(key, fn_800EC560(0), digits, total);
    fn_800ED13C(digits, total, total - count, 0);
    fn_800EE1B8(digits, count, fn_800EC918(0));
    p = digits;
    dst = arg0;
    for (i = 0; i < count; i++) {
        s32 d = 9;
        if (*p != 0) d = *p - 1;
        M2C_FIELD(dst + i, u8 *, 0x4C) = d;
        p++;
    }
}

M2C_UNK fn_800EC560(s32 arg0);

s32 fn_800EC5AC(s32 arg0);

s32 fn_800EC5D0(s32 arg0);

void fn_800EC664(s32 arg0, s32 arg1, s32 arg2, u32 arg3);

void fn_800EC6D4(s32 arg0, s32 arg1);

s32 fn_800EC7AC(s32 arg0, s32 arg1);

void * fn_800EC918(void);

void fn_800ED13C(u8 *arg0, u32 arg1, u32 arg2, u8 arg3);

void fn_800ED830(u8 *src, s32 count, u8 *dst, s32 dstLen);

void fn_800EE1B8(u8 *arg0, u32 arg1, void *arg2);


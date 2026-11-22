/* Functions from 0x800AA45C to 0x800AC25C, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S800AA4B4.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803B34F0.h"
#include "cls/Obj803EC0D0.h"
#include "cls/Obj803EC0E0.h"
#include "cls/Obj803DF4D0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_GetFlagU16_ABB80_800AA45C: first parameter of GetFlagU16_ABB80 */
#define S_GetFlagU16_ABB80_800AA45C_MEMBERS \
    u8 p0[0xC]; \
    u16 fC;
typedef struct S_GetFlagU16_ABB80_800AA45C { S_GetFlagU16_ABB80_800AA45C_MEMBERS } S_GetFlagU16_ABB80_800AA45C;
/* S800AA6C8: first parameter of fn_800AA6C8 */
#define S800AA6C8_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    s32 f18;
typedef struct S800AA6C8 { S800AA6C8_MEMBERS } S800AA6C8;
/* S800AAE68: first parameter of fn_800AB050 */
#define S800AAE68_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
typedef struct S800AAE68 { S800AAE68_MEMBERS } S800AAE68;
/* S800AC12C: first parameter of fn_800AC12C, fn_800AC140 */
#define S800AC12C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u16 fC;
typedef struct S800AC12C { S800AC12C_MEMBERS } S800AC12C;
/* Obj803EC118: vtable lbl_803EC118 (auto/text_800AA45C.c) */
#define Obj803EC118_MEMBERS
typedef struct Obj803EC118 { u8 unused; } Obj803EC118;
/* Obj803EC190: vtable lbl_803EC190 (auto/text_800AA45C.c); ctor/dtor fn_800ABAC8, fn_800AC1F0; alloc size 0x58; base Obj803DFE00 */
#define Obj803EC190_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    void *f48; \
    s32 f4C; \
    u8 *f50; \
    s32 f54;
typedef struct Obj803EC190 { Obj803EC190_MEMBERS } Obj803EC190;
extern void *lbl_803EC190[];
extern void *lbl_803EC1C8[];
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

static inline u8 ReadBitAB7B4(Obj803EC1C8 *p) {
u8 value;
if (--p->f2034==0) {
u8 *src=M2C_FIELD(p,u8**,0x20);
value=~*src++;
M2C_FIELD(p,u8**,0x20)=src;
p->f2035=value;
p->f2034=8;
}
value=p->f2035;
{
struct {u8 value;} bit;
bit.value=value&1;
p->f2035=value>>1;
return bit.value;
}
}

static inline u16 GetFlagU16_ABB80(const void *p) { return ((S_GetFlagU16_ABB80_800AA45C *)p)->fC; }
static inline u32 Swap32_B071C(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }

M2C_UNK fn_8000ED4C(char *, ...);

s32 fn_8037D194(void *, s32);
s32 fn_8001167C(s32, s32);

M2C_UNK fn_8039E270();

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;

#pragma cplusplus on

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

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

extern "C" M2C_UNK fn_8001169C(void *);

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct QuadVtx {
    f32 x, y;
    s32 a, b;
} QuadVtx;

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

void fn_800AA45C(Obj803EC0D0 *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0 != 0) {
        fn_8000D82C(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    arg0->f4 &= 0x9FFFFFFF;
}

s32 fn_800AA4B4(S800AA4B4 *arg0, s32 arg1, s32 arg2) {
s32 fn_8036AFC8(void*);
void fn_8036B194(void*,void*,s32,s32);
M2C_UNK fn_8039E338(void*,void*,void*);
M2C_UNK fn_8039EA48(void*,void*,s32,s32,s32);
M2C_UNK fn_8039E3D0(void*,void*,void*);
f32 f31, f30;
s32 index, a, b;
u8 *p, *q;
if(arg0->f4&0x40000000) return 0;
if((u32)arg1>=arg0->f14) return 0;
q=arg0->f1C;
a=M2C_FIELD(q,s32*,0x40);
b=M2C_FIELD(q,s32*,0x48);
p=arg0->f18+(arg1<<7);
f31=M2C_FIELD(q,f32*,0x4c);
f30=M2C_FIELD(q,f32*,0x68);
if(!a || !b || (index=M2C_FIELD(p,s32*,0x60))<0 || index>=fn_8036AFC8(q)) return 0;
if(!(M2C_FIELD(p,u32*,0x6c)&8) && (u32)arg2==M2C_FIELD(p,u32*,0x68) && (u32)a==M2C_FIELD(p,u32*,0x70) && (u32)b==M2C_FIELD(p,u32*,0x74) && f31==M2C_FIELD(p,f32*,0x78) && f30==M2C_FIELD(p,f32*,0x7c)) return (s32)(p+0x30);
fn_8036B194(M2C_FIELD(arg0,void**,0x1c),p+0x30,(s32)((u8*)arg0+0x20),index);
if((M2C_FIELD(p,u32*,0x6c)&1) && !(arg2&1)) fn_8039E338(p+0x30,p+0x30,p);
if((M2C_FIELD(p,u32*,0x6c)&2) && !(arg2&2)) fn_8039EA48(p+0x30,p+0x30,M2C_FIELD(p,s32*,0x10),M2C_FIELD(p,s32*,0x14),M2C_FIELD(p,s32*,0x18));
if((M2C_FIELD(p,u32*,0x6c)&4) && !(arg2&4)) fn_8039E3D0(p+0x30,p+0x30,p+0x20);
M2C_FIELD(p,u32*,0x6c)&=~8;
M2C_FIELD(p,u32*,0x70)=a;
M2C_FIELD(p,u32*,0x74)=b;
M2C_FIELD(p,f32*,0x78)=f31;
M2C_FIELD(p,f32*,0x7c)=f30;
M2C_FIELD(p,u32*,0x68)=arg2;
return (s32)(p+0x30);
}

void fn_800AA680(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_800AA4B4(S800AA4B4 *, s32, s32);
    M2C_UNK fn_8039E270(s32, s32);
    s32 temp_r3;

    temp_r3 = fn_800AA4B4(arg0, arg2, arg3);
    if (temp_r3 != 0) {
        fn_8039E270(arg1, temp_r3);
    }
}

void fn_800AA6C8(S800AA6C8 *arg0) {
    M2C_UNK fn_8039E270();
    s32 offset;
    u32 i;

    fn_8039E270((u8 *) arg0 + 0x20);
    for (i = 0, offset = 0; i < arg0->f14; i++) {
        M2C_FIELD(arg0->f18 + offset, s32 *, 0x6C) |= 8;
        offset += 0x80;
    }
}

s32 fn_800AA72C(s32 arg0) {
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 1;
    var_r5 = 0;
    if ((u8) (arg0 + 0x7F) <= 0x1EU) {
        var_r5 = 1;
    }
    if (var_r5 == 0) {
        var_r3 = 0;
        if ((u8) (arg0 + 0x20) <= 0x1CU) {
            var_r3 = 1;
        }
        if (var_r3 == 0) {
            var_r4 = 0;
        }
    }
    return var_r4;
}

void fn_800074F8();
void *fn_800AA83C(Obj803EC0E0 *arg0,s32 arg1);
void *fn_800AAA60(void *arg0, s32 arg1);
void fn_800AB130(Obj803EC0E0 *arg0);
void fn_800AB490(Obj803EC0E0 *arg0);
void fn_800AB59C(void);
void fn_800B7230(Transform7230 *arg0);
void fn_800B74E0(void *arg0, void *arg1);
s32 fn_800B7520(void);
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
/* .data 803EC0E0-803EC138 */
void *lbl_803EC0E0[14] = {
    0, 0, &fn_800AA83C, &fn_803ABC60,
    &fn_803ABC64, &fn_800AB130, &fn_803ABC6C, &fn_800AB490,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC118[8] = {
    0, 0, &fn_800AAA60, &fn_800AB59C,
    &fn_800B74E0, &fn_800B7520, &fn_800B7230, 0
};
M2C_UNK fn_800AA77C(Obj803EC0E0 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_80381E04(void *);
    void fn_800AAAB8(Obj803EC0E0 *);
    void fn_800AB0C4(Obj803EC0E0 *, s32);
    void fn_8000EBFC(void (*)());
    void fn_800AB53C();

    extern s32 lbl_8056FE50;
    void *temp_r3;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC0E0;
    if (lbl_8056FE50 == 0) {
        lbl_8056FE50 = (s32) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    temp_r3 = fn_8000D760(0x38);
    if (temp_r3 != NULL) {
        temp_r3 = fn_80381E04(temp_r3);
    }
    arg0->f5C = temp_r3;
    fn_800AAAB8(arg0);
    arg0->f58 = 0;
    fn_800AB0C4(arg0, 0);
    if ((u32) lbl_8056FE50 == (u32) arg0) {
        fn_8000EBFC(fn_800AB53C);
    }
    arg0->f4 |= 0x20000000;
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" void fn_800AB44C(s32);
extern "C" void fn_800AB470(s32);
extern "C" void fn_800AA900(Obj803EC0E0 *);
extern "C" void fn_8000EBFC(void (*)());
extern "C" void *fn_800AA83C(Obj803EC0E0 *arg0,s32 arg1) {

extern s32 lbl_8056FE50;
DelObj10 *p;
if(arg0) {
arg0->f10=lbl_803EC0E0;
fn_800AB44C((s32)arg0);
if((void *)lbl_8056FE50==arg0) {lbl_8056FE50=0;fn_8000EBFC(0);}
fn_800AA900(arg0);
fn_800AB470((s32)arg0);
p=M2C_FIELD(arg0,DelObj10 **,0x5C);
if(p) {delete p;arg0->f5C=NULL;}
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

extern "C" void fn_800AA900(Obj803EC0E0 *arg0) {
extern s32 lbl_8056F49C;
s32 offset,i;
if(M2C_FIELD(arg0,DelObj10 **,52)) { delete M2C_FIELD(arg0,DelObj10 **,52); arg0->f34=0; }
if(M2C_FIELD(arg0,DelObj10 **,56)) { delete M2C_FIELD(arg0,DelObj10 **,56); arg0->f38=0; }
if(M2C_FIELD(arg0,DelObj10 **,60)) { delete M2C_FIELD(arg0,DelObj10 **,60); arg0->f3C=0; }
if(M2C_FIELD(arg0,DelObj10 **,76)) { delete M2C_FIELD(arg0,DelObj10 **,76); arg0->f4C=0; }
if(M2C_FIELD(arg0,DelObj10 **,80)) { delete M2C_FIELD(arg0,DelObj10 **,80); arg0->f50=0; }
if(arg0->f40) {
for(i=0,offset=0;i<lbl_8056F49C;offset+=0x1C,i++) fn_8000D82C(M2C_FIELD(arg0->f40,s32 *,offset));
fn_8000D82C(M2C_FIELD(arg0,s32 *,0x40));
M2C_FIELD(arg0,s32 *,0x40)=0;
}
}

#pragma cplusplus reset

void *fn_800AAA60(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_800B6A00(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800AAAB8(Obj803EC0E0 *arg0);
void fn_800AAAB8(Obj803EC0E0 *arg0) {
 void fn_800AA900(Obj803EC0E0 *);
 void fn_800B3E2C(void*,s32);
 void *fn_8000D760(s32);
 M2C_UNK fn_800B694C(void*);
 M2C_UNK fn_8000FD20(void);
 M2C_UNK fn_800BBE38(void*);
 void fn_800B6BC4(void*,void*);
 M2C_UNK fn_800B9868(void*,s32,s32);
 void fn_800BBADC(void*,f32);
 void fn_800BC1CC(void*,void*);
 s32 fn_8000D7B8(s32);
 M2C_UNK fn_8037EEDC(s32,u8,s32);
 
 extern s32 lbl_8056F49C;
 extern s32 *lbl_8056F498;

 u8 sp8[0x10];
 void *p;
 void *q;
 f32 f31,f30;
 s32 off,off2,i;
 fn_800AA900(arg0);
 fn_800B3E2C(sp8,0);
 f31=M2C_FIELD(sp8,f32*,8)-72.0f;
 f30=M2C_FIELD(sp8,f32*,0xC)-72.0f;
 arg0->f44=(s32)(2.0f*(f31/20.0f));
 arg0->f48=(s32)(f30/20.0f);
 p=fn_8000D760(0x110);
 if(p) p=(void*)fn_800B694C(p);
 arg0->f50=p;
 M2C_FIELD(arg0->f50,s32*,0xe4)=fn_8000FD20();
 M2C_FIELD(arg0->f50,s32*,0xe8)=0xffff;
 M2C_FIELD(arg0->f50,s32*,0xf0)|=0x2000;
 M2C_FIELD(arg0->f50,s32*,0xf0)|=0x1000;
 p=fn_8000D760(0x114);
 if(p) p=(void*)fn_800BBE38(p);
 arg0->f3C=p;
 fn_800B6BC4(p,arg0->f50);
 q=arg0->f3C;
 M2C_FIELD(q,f32*,0xb4)=-0.5f;
 M2C_FIELD(q,f32*,0xa4)=-0.5f;
 M2C_FIELD(q,s32*,0xf0)|=0x80000000;
 p=fn_8000D760(0x110);
 if(p) {
  fn_800B694C(p);
  M2C_FIELD(p,void**,0x10)=lbl_803EC118;
 }
 arg0->f4C=p;
 fn_800B6BC4(p,arg0->f50);
 q=arg0->f4C;
 M2C_FIELD(q,f32*,0xb4)=-1.0f;
 M2C_FIELD(q,f32*,0xa4)=-1.0f;
 M2C_FIELD(q,s32*,0xf0)|=0x80000000;
 p=fn_8000D760(0xa0);
 if(p) p=(void*)fn_800B9868(p,arg0->f44,1);
 arg0->f38=p;
 M2C_FIELD(p,f32*,0x34)=20.0f;
 q=arg0->f38;
 M2C_FIELD(q,f32*,0x24)=36.0f;
 M2C_FIELD(q,f32*,0x28)=36.0f;
 M2C_FIELD(q,f32*,0x2c)=f31;
 M2C_FIELD(q,f32*,0x30)=f30;
 p=fn_8000D760(0xa0);
 if(p) p=(void*)fn_800B9868(p,arg0->f44,arg0->f48);
 arg0->f34=p;
 M2C_FIELD(p,f32*,0x34)=20.0f;
 fn_800BBADC(arg0->f34,20.0f);
 q=arg0->f34;
 M2C_FIELD(q,f32*,0x24)=36.0f;
 M2C_FIELD(q,f32*,0x28)=56.0f;
 M2C_FIELD(q,f32*,0x2c)=f31;
 M2C_FIELD(q,f32*,0x30)=f30;
 M2C_FIELD(arg0->f34,s32*,4)|=0x400;
 fn_800BC1CC(arg0->f3C,arg0->f38);
 fn_800BC1CC(arg0->f3C,arg0->f34);
 arg0->f40=(void*)fn_8000D7B8(lbl_8056F49C*0x1c);
 for(i=0;i<lbl_8056F49C;i++) {
  off=i*0x1c;
  off2=i*0xc;
  M2C_FIELD((u8*)arg0->f40+off,s32*,4)=arg0->f44;
  M2C_FIELD((u8*)arg0->f40+off,s32*,8)=M2C_FIELD((u8*)lbl_8056F498+off2,s32*,8);
  M2C_FIELD((u8*)arg0->f40+off,s32*,0xc)=0;
  M2C_FIELD((u8*)arg0->f40+off,s32*,0x10)=0;
  M2C_FIELD((u8*)arg0->f40+off,s32*,0x14)=0;
  M2C_FIELD((u8*)arg0->f40+off,s32*,0x18)=0;
  M2C_FIELD((u8*)arg0->f40+off,s32*,0)=fn_8000D7B8((M2C_FIELD((u8*)arg0->f40+off,s32*,4)+1)*M2C_FIELD((u8*)arg0->f40+off,s32*,8));
  fn_8037EEDC(M2C_FIELD((u8*)arg0->f40+off,s32*,0),0,(M2C_FIELD((u8*)arg0->f40+off,s32*,4)+1)*M2C_FIELD((u8*)arg0->f40+off,s32*,8));
 }
 M2C_FIELD(arg0,f32*,0x54)=0.0f;
}

void fn_800AADE0(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_8056F49C;
    extern s32 *lbl_8056F498;
    
    void fn_800AAE68(s32, void *, s32);
    void fn_800AB0C4(Obj803EC0E0 *, s32);

    if (arg1 < 0 || arg1 >= lbl_8056F49C) {
        return;
    }
    fn_800AAE68(arg0, M2C_FIELD(arg0, u8 **, 0x40) + arg1 * 0x1C, arg2);
    if (M2C_FIELD((u8 *) lbl_8056F498 + arg1 * 0xC, s32 *, 4) != 0) {
        fn_800AB0C4((void *) arg0, arg1);
        M2C_FIELD(arg0, f32 *, 0x54) = 180.0f;
    }
}

void fn_800AAE68(s32 arg0, void *arg1, s32 arg2);
void fn_800AAE68(s32 arg0, void *arg1, s32 arg2) {
    void fn_800AAFC8(s32, void *);
    void fn_800AB050(S800AAE68 *, void *);
    void fn_800AB0A8(s32, void *, s32, s32, s32);
    s8 *p;

    if (arg2 != 0) {
        p = (s8 *) arg2;
        while (*p != 0) {
            if (fn_800AA72C((u8) *p) == 0) {
                if (*p == 0x0A) {
                    fn_800AAFC8(arg0, arg1);
                    p++;
                } else {
                    if (M2C_FIELD(arg1, s32 *, 0xC) >= M2C_FIELD(arg1, s32 *, 4)) {
                        fn_800AAFC8(arg0, arg1);
                    }
                    fn_800AB0A8(arg0, arg1, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), (s8) (u8) p[0]);
                    p++;
                    M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0xC) + 1;
                }
            } else {
                if (M2C_FIELD(arg1, s32 *, 0xC) + 1 >= M2C_FIELD(arg1, s32 *, 4)) {
                    fn_800AAFC8(arg0, arg1);
                }
                fn_800AB0A8(arg0, arg1, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), (s8) (u8) p[0]);
                fn_800AB0A8(arg0, arg1, M2C_FIELD(arg1, s32 *, 0xC) + 1, M2C_FIELD(arg1, s32 *, 0x10), (s8) (u8) p[1]);
                p += 2;
                M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0xC) + 2;
            }
        }
        fn_800AB0A8(arg0, arg1, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), 0);
        fn_800AB050((void *) arg0, arg1);
    }
}

void fn_800AAFC8(s32 arg0, void *arg1);
void fn_800AAFC8(s32 arg0, void *arg1) {
    void fn_800AB0A8(s32, void *, s32, s32, s32);

    fn_800AB0A8(arg0, arg1, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), 0);
    M2C_FIELD(arg1, s32 *, 0xC) = 0;
    if (++M2C_FIELD(arg1, s32 *, 0x10) >= M2C_FIELD(arg1, s32 *, 8)) {
        M2C_FIELD(arg1, s32 *, 0x10) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0x14) == M2C_FIELD(arg1, s32 *, 0x10)) {
        if (++M2C_FIELD(arg1, s32 *, 0x14) >= M2C_FIELD(arg1, s32 *, 8)) {
            M2C_FIELD(arg1, s32 *, 0x14) = 0;
        }
    }
}

void fn_800AB050(S800AAE68 *arg0, void *arg1);
void fn_800AB050(S800AAE68 *arg0, void *arg1) {
    s32 temp_r5;
    s32 i;

    M2C_FIELD(arg1, s32 *, 0x18) = M2C_FIELD(arg1, s32 *, 0x10);
    for (i = 0; i < arg0->f48 - 4; i++) {
        temp_r5 = M2C_FIELD(arg1, s32 *, 0x18);
        if (temp_r5 == M2C_FIELD(arg1, s32 *, 0x14)) {
            return;
        }
        if (temp_r5 > 0) {
            M2C_FIELD(arg1, s32 *, 0x18) = temp_r5 - 1;
        } else {
            M2C_FIELD(arg1, s32 *, 0x18) = M2C_FIELD(arg1, s32 *, 8) - 1;
        }
    }
}

void fn_800AB0A8(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
void fn_800AB0A8(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 w = M2C_FIELD(arg1, s32 *, 4);

    (M2C_FIELD(arg1, u8 **, 0) + arg2)[arg3 * (w + 1)] = arg4;
}

void fn_800AB0C4(Obj803EC0E0 *arg0, s32 arg1);
void fn_800AB0C4(Obj803EC0E0 *arg0, s32 arg1) {
    extern s32 lbl_8056F49C;
    extern s32 *lbl_8056F498;
    void fn_800B9C4C();
    M2C_UNK fn_800BB240();

    if (arg1 < 0 || arg1 >= lbl_8056F49C) {
        return;
    }
    fn_800B9C4C(arg0->f38);
    fn_800BB240(arg0->f38, lbl_8056F498[arg1 * 3]);
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
}

void fn_800AB130(Obj803EC0E0 *arg0) {
    void fn_800AB44C(s32);
    void fn_800AB470(s32);
    void fn_800AB390(Obj803EC0E0 *);
    void fn_800BA7A4(void *);
    void fn_800BA7B4(void *);
    extern void *lbl_8043B948[4];
    extern s32 lbl_8056F49C;

    void *pad;
    s32 old;
    u8 *e;

    fn_800AB44C((s32)arg0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x2000) {
        pad = lbl_8043B948[1];
        if ((M2C_FIELD(pad, u64 *, 0x48) & 0x20800) || arg0->f54 > 0.0f) {
            *(volatile s32 *)((u8 *)arg0 + 4) |= 0x8000;
        } else {
            *(volatile s32 *)((u8 *)arg0 + 4) &= ~0x8000;
        }
        if ((M2C_FIELD(arg0, s32 *, 4) & 0x8000) && !(M2C_FIELD(pad, u64 *, 0x48) & 0x10400)) {
            M2C_FIELD(arg0->f4C, s32 *, 0xF0) |= 0x8000;
        } else {
            M2C_FIELD(arg0->f4C, s32 *, 0xF0) &= ~0x8000;
        }
        if (arg0->f54 > 0.0f) {
            arg0->f54 -= 1.0f;
        }
        if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
            if (M2C_FIELD(pad, u64 *, 0x50) & 0x80000000) {
                if (++arg0->f58 >= lbl_8056F49C) {
                    arg0->f58 = 0;
                }
                fn_800AB0C4(arg0, arg0->f58);
            } else if (M2C_FIELD(pad, u64 *, 0x50) & 0x40000000) {
                if (--arg0->f58 < 0) {
                    arg0->f58 = lbl_8056F49C - 1;
                }
                fn_800AB0C4(arg0, arg0->f58);
            }
            e = M2C_FIELD(arg0, u8 **, 0x40) + arg0->f58 * 0x1C;
            if (M2C_FIELD(pad, u64 *, 0x48) & 0x10000000) {
                if (M2C_FIELD(e, s32 *, 0x18) != M2C_FIELD(e, s32 *, 0x14)) {
                    if (--M2C_FIELD(e, s32 *, 0x18) < 0) {
                        M2C_FIELD(e, s32 *, 0x18) = M2C_FIELD(e, s32 *, 8) - 1;
                    }
                }
            }
            if (M2C_FIELD(pad, u64 *, 0x48) & 0x20000000) {
                old = M2C_FIELD(e, s32 *, 0x18);
                if (old != M2C_FIELD(e, s32 *, 0x10)) {
                    if (++M2C_FIELD(e, s32 *, 0x18) >= M2C_FIELD(e, s32 *, 8)) {
                        M2C_FIELD(e, s32 *, 0x18) = 0;
                    }
                    if (M2C_FIELD(e, s32 *, 0x18) == M2C_FIELD(e, s32 *, 0x10)) {
                        M2C_FIELD(e, s32 *, 0x18) = old;
                    }
                }
            }
            fn_800AB390(arg0);
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 4) & 0x2000) && (M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
        if (arg0->f34 != NULL) fn_800BA7B4(arg0->f34);
        if (arg0->f38 != NULL) fn_800BA7B4(arg0->f38);
    } else {
        if (arg0->f34 != NULL) fn_800BA7A4(arg0->f34);
        if (arg0->f38 != NULL) fn_800BA7A4(arg0->f38);
    }
    fn_800AB470((s32)arg0);
}
void fn_800AB390(Obj803EC0E0 *arg0);
void fn_800AB390(Obj803EC0E0 *arg0) {
    void fn_800B9C4C();
    M2C_UNK fn_800BB240();
    void fn_800BBD30();
    u8 *e;
    s32 j;
    s32 i;

    fn_800B9C4C(M2C_FIELD(arg0, s32 *, 0x34));
    e = M2C_FIELD(arg0, u8 **, 0x40) + arg0->f58 * 0x1C;
    j = M2C_FIELD(e, s32 *, 0x18);
    for (i = 0; i < arg0->f48 - 1; i++) {
        fn_800BB240(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(e, s32 *, 0) + (M2C_FIELD(e, s32 *, 4) + 1) * j);
        if (j == M2C_FIELD(e, s32 *, 0x10)) {
            break;
        }
        fn_800BBD30(M2C_FIELD(arg0, s32 *, 0x34));
        j++;
        if (j >= M2C_FIELD(e, s32 *, 8)) {
            j = 0;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_800AB44C(s32 arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0x5C);
    if (child != NULL) {
        child->v01(-1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AB470(s32 arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0x5C);
    if (child != NULL) {
        child->v02();
    }
}
#pragma cplusplus reset

void fn_800AB490(Obj803EC0E0 *arg0) {
    void fn_800AB44C(s32);
    void fn_800AB470(s32);
    M2C_UNK fn_800B6C20(s32);

    s32 flags;
    f32 t;

    fn_800AB44C((s32) arg0);
    flags = M2C_FIELD(arg0, s32 *, 4);
    if (flags & 0x2000) {
        if (flags & 0x8000) {
            fn_800B6C20(M2C_FIELD(arg0, s32 *, 0x50));
        }
        t = arg0->f54;
        if (t > 0.0f) {
            arg0->f54 = t - 1.0f;
        }
    }
    fn_800AB470((s32) arg0);
}

void fn_800AB4FC(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800AA77C(Obj803EC0E0 *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x60);
    if (temp_r3 != 0) {
        fn_800AA77C(temp_r3, arg0);
    }
}

void fn_800AB53C(s32 arg0, s32 arg1);
void fn_800AB53C(s32 arg0, s32 arg1) {
    void fn_800AADE0(s32, s32, s32);
    void fn_800AB44C(s32);
    void fn_800AB470(s32);
    extern s32 lbl_8056FE50;
    if ((s32) lbl_8056FE50 != 0) {
        fn_800AB44C(lbl_8056FE50);
        fn_800AADE0(lbl_8056FE50, arg0, arg1);
        fn_800AB470(lbl_8056FE50);
    }
}

extern const QuadVtx lbl_803B9010[4];
void fn_80362410(void *, s32, s32);
void fn_800B3E2C(void *arg0, s32 arg1);

void fn_800AB59C(void) {
    f32 r[4];
    QuadVtx v[4];
    fn_800B3E2C(r, 0);
    v[0] = lbl_803B9010[0];
    v[1] = lbl_803B9010[1];
    v[2] = lbl_803B9010[2];
    v[3] = lbl_803B9010[3];
    v[0].x = r[0];
    v[0].y = r[1];
    v[1].x = r[0];
    v[1].y = r[3];
    v[2].x = r[2];
    v[2].y = r[1];
    v[3].x = r[2];
    v[3].y = r[3];
    fn_80362410(v, 4, 1);
}

void *fn_800AB698(void *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    M2C_UNK fn_8000D868(void *, s32);
    M2C_UNK fn_80379A38(s32 *, s32);
    M2C_UNK fn_8037EEDC(s32, u8, s32);

    s32 buf[4];
    fn_8000D868(arg0, 0);
    ((Obj803EC1C8 *)arg0)->f10 = lbl_803EC1C8;
    fn_80379A38(buf, (s32)arg2);
    M2C_FIELD(arg0, u8 **, 0x20) = arg2;
    M2C_FIELD(arg0, u8 **, 0x24) = arg2 + arg3;
    ((Obj803EC1C8 *)arg0)->f28 = arg3;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    ((Obj803EC1C8 *)arg0)->f30 = buf[0];
    ((Obj803EC1C8 *)arg0)->f2034 = 1;
    ((Obj803EC1C8 *)arg0)->f2035 = 0;
    fn_8037EEDC((s32) arg0 + 0x34, 0, 0x2000);
    return arg0;
}

void fn_800AB744(Obj803EC1C8 *arg0) {
    s32 fn_800AB7B4(void *);
    M2C_UNK fn_80379A38(s32 *, s32);
    s32 buf[4];

    fn_80379A38(buf, arg0->f20);
    if (buf[1] == 0x100U) {
        arg0->f20 += 0x10;
        arg0->f28 -= 0x10;
        M2C_FIELD(arg0, s32 *, 0x18) = fn_800AB7B4(arg0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
}

s32 fn_800AB7B4(void *arg0);
s32 fn_800AB7B4(void *arg0) {
s32 pos, length, offset;
s32 hi;
u8 *dst;
u8 a,b,c,bit;
dst=M2C_FIELD(arg0,u8**,0x2c);pos=0;
for(;;){
bit=ReadBitAB7B4(arg0);
while(bit){
c=~*M2C_FIELD(arg0,u8**,0x20)++;
M2C_FIELD((u8*)arg0+(pos++&0x1fff),u8*,0x34)=c;
*dst++=c;
bit=ReadBitAB7B4(arg0);
}
if(ReadBitAB7B4(arg0)){
length=(~*M2C_FIELD(arg0,u8**,0x20)++ & 0xff);
hi=(~*M2C_FIELD(arg0,u8**,0x20)++ & 0xff);
if((hi|length)==0)break;
offset=(hi<<5)+((u32)length>>3)-0x2000;
length &= 7;
if(length)length+=2;
else { length=(~*M2C_FIELD(arg0,u8**,0x20)++ & 0xff);length++; }
}else{
a=ReadBitAB7B4(arg0);
b=ReadBitAB7B4(arg0);
offset=(~*M2C_FIELD(arg0,u8**,0x20)++ & 0xff);
length=(a<<1)+(2+b);
offset-=0x100;
}
offset+=pos;
while(length--){
*dst++=M2C_FIELD((u8*)arg0+(pos&0x1fff),u8*,0x34)=M2C_FIELD((u8*)arg0+(offset&0x1fff),u8*,0x34);
pos++;offset++;
}
}
return 1;
}

void *fn_800ABAC8(Obj803EC190 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800177E8(void *, s32);

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC190;
    arg0->f0 = 0x43454453;
    if (arg2 == 0) {
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    arg0->f34 = arg2;
    arg0->f38 = 0;
    arg0->f3C = arg4;
    arg0->f40 = 0;
    arg0->f44 = 0x258;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    arg0->f4C = arg3;
    arg0->f4 |= 0x80000000;
    return arg0;
}

#pragma push
#pragma cplusplus on
extern "C" void fn_800ABB80(Obj803EC190 *arg0) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8037D194(void *, s32);
    s32 fn_8001167C(s32, s32);
    void *fn_8000D760(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_80379A38(s32 *, s32);
    u32 fn_8037EF34(u32);
    s32 fn_800AC12C(void *);
    u32 fn_800AC140(void *);
    extern char lbl_803B9050[];
    s32 hdr[4];
    u32 rawSize, rawOffset;
    u32 magic;
    u8 *p;
    u32 nextSize, nextOffset;
    u16 v;
    s32 swapped;
    u32 finalSize, finalOffset;
    u32 used;
    void *obj;
    u8 *dest;
    u32 destOffset, sourceOffset, sourceSize;
    u8 *source;
    u8 *chunk;

    if (!(arg0->f4 & 0x80000000)) {
        return;
    }
    switch (M2C_FIELD(arg0, u32 *, 0x38)) {
    default:
    error:
        arg0->f38 = -1;
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x40000000;
        return;
    case 0:
        arg0->f40 = 0;
        chunk = M2C_FIELD(arg0, u8 **, 0x34);
        for (;;) {
            arg0->f40 += fn_800AC140(chunk);
            magic = M2C_FIELD(chunk, u32 *, 0);
            rawOffset = M2C_FIELD(chunk, u32 *, 8);
            rawSize = M2C_FIELD(chunk, u32 *, 4);
            chunk = (u8 *) (Swap32_B071C(rawOffset) + (u32)chunk + Swap32_B071C(rawSize));
            if (magic == fn_8037EF34(0x454F4643)) {
                break;
            }
            if (arg0->f4C >= 0 && (u32) (chunk - M2C_FIELD(arg0, u8 **, 0x34)) >= M2C_FIELD(arg0, u32 *, 0x4C)) {
                break;
            }
        }
        arg0->f38++;
    case 1:
        if (arg0->f3C == 0) {
            arg0->f3C = fn_8001167C(arg0->f40, fn_8037D194(arg0, 0));
            if (arg0->f3C == 0) {
                return;
            }
            arg0->f4 |= 0x8000;
        }
        M2C_FIELD(arg0, s32 *, 0x50) = arg0->f34;
        arg0->f54 = arg0->f3C;
        arg0->f38++;
    case 2:
    state2:
        arg0->f38 = 2;
        if (fn_800AC12C(M2C_FIELD(arg0, void **, 0x50))) {
            goto state10;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, u32 **, 0x50), u32 *, 0) != 0) {
            arg0->f4 |= 0x4000;
        }
        arg0->f38++;
    case 3:
        fn_8037EDD0(arg0->f54, M2C_FIELD(arg0, s32 *, 0x50), fn_800AC140(M2C_FIELD(arg0, void **, 0x50)));
        arg0->f54 += fn_800AC140(M2C_FIELD(arg0, void **, 0x50));
        p = arg0->f50;
        nextOffset = M2C_FIELD(p, u32 *, 8);
        nextSize = M2C_FIELD(p, u32 *, 4);
        p = (u8 *) (Swap32_B071C(nextOffset) + (u32)p + Swap32_B071C(nextSize));
        arg0->f38++;
        arg0->f50 = p;
        return;
    case 10:
    state10:
        arg0->f38 = 10;
        p = arg0->f50;
        nextOffset = M2C_FIELD(p, u32 *, 8);
        fn_80379A38(hdr, (s32) (p + Swap32_B071C(nextOffset)));
        fn_8037EDD0(arg0->f54, M2C_FIELD(arg0, s32 *, 0x50), Swap32_B071C(M2C_FIELD(arg0->f50, u32 *, 8)));
        p = M2C_FIELD(arg0, u8 **, 0x54);
        v = GetFlagU16_ABB80(p);
        swapped = (u16) ((v >> 8) | (v << 8));
        swapped &= ~0x400;
        M2C_FIELD(p, u16 *, 0xC) = (swapped >> 8) | (swapped << 8);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x54), u32 *, 4) = Swap32_B071C(hdr[0]);
        arg0->f38++;
    case 11:
        obj = arg0->f48;
        if (obj != NULL) {
            delete (DelObj10 *)obj;
        }
        obj = fn_8000D760(0x2038);
        if (obj != NULL) {
            source = arg0->f50;
            dest = M2C_FIELD(arg0, u8 **, 0x54);
            sourceOffset = M2C_FIELD(source, u32 *, 8);
            destOffset = M2C_FIELD(dest, u32 *, 8);
            sourceSize = M2C_FIELD(source, u32 *, 4);
            obj = fn_800AB698(obj, (s32)(dest + Swap32_B071C(destOffset)), source + Swap32_B071C(sourceOffset), Swap32_B071C(sourceSize));
        }
        arg0->f48 = obj;
        if (obj == NULL) {
            fn_8000ED4C(lbl_803B9050);
            goto error;
        }
        arg0->f38++;
        return;
    case 12:
        obj = arg0->f48;
        if (!(M2C_FIELD(obj, u32 *, 4) & 0x08000000)) {
            return;
        }
        if (M2C_FIELD(obj, s32 *, 0x18) == 0) {
            fn_8000ED4C(lbl_803B9050 + 0x12);
            goto error;
        }
        arg0->f54 += fn_800AC140(M2C_FIELD(arg0, void **, 0x50));
        p = arg0->f50;
        finalOffset = M2C_FIELD(p, u32 *, 8);
        finalSize = M2C_FIELD(p, u32 *, 4);
        p = (u8 *) (Swap32_B071C(finalOffset) + (u32)p + Swap32_B071C(finalSize));
        arg0->f38++;
        arg0->f50 = p;
    case 4:
    case 13:
    case 20:
        arg0->f38 = 20;
        used = M2C_FIELD(arg0, u32 *, 0x54) - M2C_FIELD(arg0, u32 *, 0x3C);
        if (used < M2C_FIELD(arg0, u32 *, 0x40)) {
            goto state2;
        }
        if (used > M2C_FIELD(arg0, u32 *, 0x40)) {
            fn_8000ED4C(lbl_803B9050 + 0x1E);
            goto error;
        }
        arg0->f38 = 21;
    case 21:
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        break;
    }
}
#pragma pop

void *fn_800AC004(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D95C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8000D95C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800AC05C(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r4 & 0x80000000) || !(temp_r4 & 0x20000000)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

s32 fn_800AC080(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r4 & 0x80000000) || !(temp_r4 & 0x20000000)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x40);
}

#pragma cplusplus on
extern "C" void fn_800AC0A4(Obj803EC190 *arg0) {
    DelObj10 *child = M2C_FIELD(arg0, DelObj10 **, 0x48);

    if (child != NULL) {
        delete child;
        arg0->f48 = NULL;
    }
    if (arg0->f4 & 0x8000) {
        if (M2C_FIELD(arg0, void **, 0x3C) != NULL) {
            fn_8001169C(M2C_FIELD(arg0, void **, 0x3C));
        }
    }
    M2C_FIELD(arg0, void **, 0x3C) = NULL;
    arg0->f4 &= ~0x8000;
}
#pragma cplusplus reset

s32 fn_800AC12C(void *arg0);
s32 fn_800AC12C(void *arg0) {
    u16 temp_r3;

    temp_r3 = ((S800AC12C *)arg0)->fC;
    return ((((s32) temp_r3 >> 8) & ~0xFFFF00) | ((temp_r3 << 8) & 0xFFFF00)) & 0x400;
}

u32 fn_800AC140(void *arg0);
u32 fn_800AC140(void *arg0) {
s32 fn_800AC12C(void *);
M2C_UNK fn_80379A38(s32 *,s32);
s32 size; u32 b,a; u32 c;
if(fn_800AC12C(arg0)) {
a=((S800AC12C *)arg0)->f8;
fn_80379A38(&size,(s32)arg0+((a>>24)|((a>>8)&0xff00)|((a<<24)|((a<<8)&0xff0000))));
a=((S800AC12C *)arg0)->f8;
return size+((a>>24)|((a>>8)&0xff00)|((a<<24)|((a<<8)&0xff0000)));
}
c=((S800AC12C *)arg0)->f4; b=((S800AC12C *)arg0)->f8;
return ((b>>24)|((b>>8)&0xff00)|((b<<24)|((b<<8)&0xff0000)))+((c>>24)|((c>>8)&0xff00)|((c<<24)|((c<<8)&0xff0000)));
}

void *fn_800AC1F0(Obj803EC190 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800AC0A4();

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC190;
        fn_800AC0A4(arg0, lbl_803EC190);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8000D760(s32);

M2C_UNK fn_800B6A00(void *, s32);
u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK fn_800B694C(void *arg0);

void fn_800B6BC4(void *arg0, void *arg1);

M2C_UNK fn_800B6C20(s32 arg0);

M2C_UNK fn_800B9868(void *arg0, s32 arg1, s32 arg2);

void fn_800B9C4C(void *arg0);

void fn_800BA7A4(void *arg0);

void fn_800BA7B4(void *arg0);

M2C_UNK fn_800BB240(void *arg0, void *arg1);

void fn_800BBADC(void *arg0, f32 farg0);

void fn_800BBD30(void *arg0);

M2C_UNK fn_800BBE38(void *arg0);

void fn_800BC1CC(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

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

extern "C" M2C_UNK fn_8039E338(void*,void*,void*);

#pragma cplusplus off

/* .data 803EC190-803EC1D8 */
void fn_803ABC70();
void *lbl_803EC190[14] = {
    0, 0, &fn_800AC1F0, &fn_803ABC60,
    &fn_803ABC64, &fn_800ABB80, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC1C8[4] = {
    0, 0, &fn_800AC004, &fn_800AB744
};

/* .rodata 803B8F58-803B9088 */
const char lbl_803B8F58[0x15] = "### [ERROR  LOG] ###";
const char lbl_803B8F70[0x15] = "### [ECHO   LOG] ###";
const char lbl_803B8F88[0x15] = "### [IZUMI  LOG] ###";
const char lbl_803B8FA0[0x15] = "### [FILE   LOG] ###";
const char lbl_803B8FB8[0x15] = "### [SCRIPT LOG] ###";
const void *const lbl_803B8FD0[16] = {
    lbl_803B8F58, (void *)1, (void *)0x00000028, lbl_803B8F70,
    0, (void *)0x00000064, lbl_803B8F88, (void *)1,
    (void *)0x00000028, lbl_803B8FA0, 0, (void *)0x00000028,
    lbl_803B8FB8, 0, (void *)0x00000064, 0
};
const QuadVtx lbl_803B9010[4] = { { 0.0f, 0.0f, 0, (s32)0xE0000000 }, { 0.0f, 0.0f, 0, (s32)0xE0000000 }, { 0.0f, 0.0f, 0, (s32)0xE0000000 }, { 0.0f, 0.0f, 0, (s32)0xE0000000 } };
__declspec(section ".rodata") char lbl_803B9050[0x38] = "Fail Create Batch\0" "Fail Decode\0IzChunk:Buffer Over Run";

s32 lbl_8056FE50 = 0;

s32 *lbl_8056F498 = (s32 *)&lbl_803B8FD0;
s32 lbl_8056F49C = 5;
u32 lbl_8056F4A0[2] = {
    1, 0
};  /* 0x8056F4A0 size 0x8 */  /* no declaration in owner */

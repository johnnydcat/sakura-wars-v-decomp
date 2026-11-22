/* Functions from 0x800C1374 to 0x800C3114, a part of text_800C1374.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj803ECA28.h"
#include "cls/Obj803ECA74.h"
#include "cls/Obj803ECA80.h"
#include "cls/Obj803ECAB0.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* S800C1CA4_f14: object pointed to by S800C1CA4.f14 (pointee struct, s52) */
#define S800C1CA4_f14_MEMBERS \
    u8 p0[0x34]; \
    s32 *f34;
typedef struct S800C1CA4_f14 { S800C1CA4_f14_MEMBERS } S800C1CA4_f14;
/* Obj803DF4E0_f18_f14: object pointed to by Obj803DF4E0_f18.f14 (pointee struct, s52) */
#define Obj803DF4E0_f18_f14_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18;
typedef struct Obj803DF4E0_f18_f14 { Obj803DF4E0_f18_f14_MEMBERS } Obj803DF4E0_f18_f14;
/* Obj803DF4E0_f18: object pointed to by Obj803DF4E0.f18 (pointee struct, s52) */
#define Obj803DF4E0_f18_MEMBERS \
    u32 f0; \
    void *f4; \
    u32 f8; \
    u8 pC[0x8]; \
    struct Obj803DF4E0_f18_f14 *f14;
typedef struct Obj803DF4E0_f18 { Obj803DF4E0_f18_MEMBERS } Obj803DF4E0_f18;
/* Obj803DF4E0_f1C: object pointed to by Obj803DF4E0.f1C (pointee struct, s52) */
#define Obj803DF4E0_f1C_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct Obj803DF4E0_f1C { Obj803DF4E0_f1C_MEMBERS } Obj803DF4E0_f1C;
/* S800C1C5C: first parameter of fn_800C1C5C, fn_800C23C0 */
#define S800C1C5C_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x10]; \
    s32 f28;
typedef struct S800C1C5C { S800C1C5C_MEMBERS } S800C1C5C;
/* S800C1CA4: first parameter of fn_800C1CA4, fn_800C26B8; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S800C1CA4_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x14]; \
    s32 *f2C;
typedef struct S800C1CA4 { S800C1CA4_MEMBERS } S800C1CA4;
/* S800C1D2C: first parameter of fn_800C1D2C */
#define S800C1D2C_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S800C1D2C { S800C1D2C_MEMBERS } S800C1D2C;
/* Obj803ECA38: vtable lbl_803ECA38 (auto/text_800C1374.c); ctor/dtor fn_800C2FD4; alloc size 0x18 */
#define Obj803ECA38_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 *f10; \
    s32 f14;
typedef struct Obj803ECA38 { Obj803ECA38_MEMBERS } Obj803ECA38;
/* Obj803ECA44: vtable lbl_803ECA44 (auto/text_800C1374.c); ctor/dtor fn_800C2DD4, fn_800C2EE4; alloc size 0x1C; base Obj803DF4E0 */
#define Obj803ECA44_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj803ECA44 { Obj803ECA44_MEMBERS } Obj803ECA44;
/* Obj803ECA50: vtable lbl_803ECA50 (auto/text_800C1374.c); ctor/dtor fn_800C2D44; alloc size 0x18 */
#define Obj803ECA50_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 *f10; \
    s32 f14;
typedef struct Obj803ECA50 { Obj803ECA50_MEMBERS } Obj803ECA50;
/* Obj803ECA5C: vtable lbl_803ECA5C (auto/text_800C1374.c); ctor/dtor fn_800C29F0, fn_800C2B9C; alloc size 0x24; base Obj803DF4E0 */
#define Obj803ECA5C_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj803ECA5C { Obj803ECA5C_MEMBERS } Obj803ECA5C;
/* Obj803ECA68: vtable lbl_803ECA68 (auto/text_800C1374.c); ctor/dtor fn_800C1A40, fn_800C1B78; alloc size 0x30; base Obj803DF4E0 */
#define Obj803ECA68_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj803ECA68 { Obj803ECA68_MEMBERS } Obj803ECA68;
extern const u8 lbl_803B97A8[];
extern u32 lbl_803ECA28[4];
#define lbl_803ECA28 ((u8 *)lbl_803ECA28)
extern u32 lbl_803ECA38[3];
#define lbl_803ECA38 ((u8 *)lbl_803ECA38)
extern u32 lbl_803ECA44[3];
#define lbl_803ECA44 ((u8 *)lbl_803ECA44)
extern u32 lbl_803ECA50[3];
#define lbl_803ECA50 ((u8 *)lbl_803ECA50)
extern u32 lbl_803ECA5C[3];
#define lbl_803ECA5C ((u8 *)lbl_803ECA5C)
extern u32 lbl_803ECA68[3];
#define lbl_803ECA68 ((u8 *)lbl_803ECA68)
extern u32 lbl_803ECA74[3];
#define lbl_803ECA74 ((u8 *)lbl_803ECA74)
extern u32 lbl_803ECA80[4];
#define lbl_803ECA80 ((u8 *)lbl_803ECA80)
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

M2C_UNK sprintf(s32, void *, ...);

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

struct VSlot10Arg {
    u8 pad[0x10];
    virtual void v00(s32);
};

#pragma cplusplus reset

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

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80379D08(const char *, ...);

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
struct VRelease {
    u8 pad[4];
    virtual void release(s32 arg);
};

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};

extern "C" void fn_800C3308(s32, s32);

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

extern "C" s32 fn_80020690(s32 *,s32,s32);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

#pragma cplusplus reset

u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

u8 lbl_803B9758[];

void *fn_800C1374(Obj803ECA28 *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 fn_800C15BC();
    
    s32 var_r9;
    u32 temp_r7;

    var_r9 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_803ECA28;
    arg0->f0 = 0x54534241;
    arg0->f18 = arg2;
    temp_r7 = M2C_FIELD(M2C_FIELD(arg2, void **, 0x14), u32 *, 0x10);
    if (temp_r7 >= M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u32 *, 0x10)) {
        var_r9 = 0;
    } else {
        var_r9 = M2C_FIELD(arg1, s32 **, 0x18)[temp_r7];
    }
    arg0->f14 = (void *)var_r9;
    arg0->f20 = arg3;
    arg0->f1C = 0;
    fn_800C15BC(arg0);
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800C140C(Obj803ECA28 *arg0, s32 arg1) {
    
    extern u8 lbl_803DF4E0[];
    VRelease *child;

    if (arg0 != NULL) {
        child = (VRelease *)arg0->f1C;
        arg0->f10 = lbl_803ECA28;
        if (child != NULL) {
            if (child != NULL) {
                child->release(1);
            }
        }
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_800C14B0(Obj803ECA28 *arg0, f32 farg0) {
    M2C_UNK fn_8001A7F8(s32, f32);
    s32 fn_800C15BC(Obj803ECA28 *);
    if (((s32)arg0->f4 & 0x20000000) || (fn_800C15BC(arg0) != 0)) {
        fn_8001A7F8(arg0->f1C, farg0);
    }
}

void fn_800C1508(Obj803ECA28 *arg0) {
M2C_UNK fn_8001A974(s32);
u32 flags=arg0->f4;
if ((flags&0x40000000) || !(flags&0x20000000)) return;
fn_8001A974(arg0->f1C);
}

void fn_800C152C(Obj803ECA28 *arg0) {
    s32 fn_800C15BC(Obj803ECA28 *);
    M2C_UNK fn_8001AAF0(s32);
    s32 fn_8001B544(s32);
    u32 flags;
    flags = arg0->f4;
    if ((flags & 0x40000000) || !(flags & 0x20000000)) return;
    {
        fn_8001AAF0(arg0->f1C);
        arg0->f4 &= ~0x08000000;
        if (fn_8001B544(arg0->f1C) != 0) {
            if ((((Obj803DF4E0_f18 *)arg0->f18)->f14)->f18 & 1) {
                fn_800C15BC(arg0);
            } else {
                arg0->f4 |= 0x08000000;
            }
        }
    }
}

#pragma cplusplus on
extern "C" s32 fn_800C15BC(Obj803ECA28 *arg0) {
void *fn_8001A024(f32);
M2C_UNK fn_8001AC78(void *,s32,s32,M2C_UNK,M2C_UNK,M2C_UNK);
M2C_UNK fn_8001B53C(void *,s32);
void *fn_8001BB14(M2C_UNK);
s32 fn_800C275C(void *,s32);

void *p;

arg0->f4&=~0x20000000;
if(fn_800C275C(arg0->f14,(((Obj803DF4E0_f18 *)arg0->f18)->f14)->f14)==0) return 0;
{
DelObj4 *owned=(DelObj4 *)arg0->f1C;
if(owned) delete owned;
}
p=fn_8001BB14(0xD0);
if(p) p=fn_8001A024(1.0f);
arg0->f1C = (s32)p;
if(p==NULL) return 0;
fn_8001B53C(p,arg0->f20);
fn_8001AC78((void *)arg0->f1C,(s32)((Obj803ECAB0 *)arg0->f14)->f18,(((Obj803DF4E0_f18 *)arg0->f18)->f14)->f14,0,0,0);
arg0->f4|=0x20000000;
return 1;
}

extern "C" void *fn_800C1A40(void *, void *);
extern "C" void *fn_800C29F0(void *, void *);
extern "C" s32 fn_800C4AEC(void *);

extern "C" void *fn_800C16A4(Obj803ECA74 *arg0, s32 arg1) {
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
M2C_UNK fn_8037EEDC(s32,u8,s32);

s32 off;
u8 *src=(u8*)arg1;
void *obj;
arg0->f4=0;
arg0->f8 = 0;
arg0->fC = 0;
arg0->f10 = lbl_803ECA74;
arg0->f0 = 0x54534241;
arg0->f14=0;
arg0->f18=0;
arg0->f1C = 0;
arg0->f20 = 0;
if(fn_800C4AEC((void*)src)==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
arg0->f14 = src;
if((u32)((Obj803ECAB0 *)src)->f10!=0) {
u32 i;
arg0->f18=(void*)fn_8000D7B8((u32)((Obj803ECAB0 *)src)->f10*4);
if(arg0->f18==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
fn_8037EEDC((s32)arg0->f18,0,(u32)((Obj803ECAB0 *)arg0->f14)->f10*4);
for(i=0,off=0;src=(u8 *)arg0->f14,i<(u32)((Obj803ECAB0 *)src)->f10;off+=4,i++){
obj=fn_8000D760(0x30);
if(obj!=0) obj=fn_800C1A40(obj,*(void**)((u8 *)((Obj803ECAB0 *)arg0->f14)->f14+off));
*(void**)((u8 *)arg0->f18+off)=obj;
if(*(void**)((u8 *)arg0->f18+off)==0) goto fail;
}
}
if((u32)((Obj803ECAB0 *)src)->f18!=0) {
arg0->f1C = (s32)((void*)fn_8000D7B8((u32)((Obj803ECAB0 *)src)->f18*4));
if((void *)arg0->f1C==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
fn_8037EEDC(arg0->f1C,0,(u32)((Obj803ECAB0 *)arg0->f14)->f18*4);
for(arg1=0,off=0;(u32)arg1<(u32)((Obj803ECAB0 *)arg0->f14)->f18;off+=4,arg1++){
obj=fn_8000D760(0x24);
if(obj!=0) obj=fn_800C29F0(obj,*(void**)((u8 *)((Obj803ECAB0 *)arg0->f14)->f1C+off));
*(void**)((u8 *)arg0->f1C+off)=obj;
if(*(void**)((u8 *)arg0->f1C+off)==0) goto fail;
}
arg0->f20 = (s32)((void*)fn_8000D7B8((u32)((Obj803ECAB0 *)arg0->f14)->f18*4));
if((void *)arg0->f20==0) goto fail;
fn_8037EEDC(arg0->f20,0,(u32)((Obj803ECAB0 *)arg0->f14)->f18*4);
}
return arg0;
fail:
arg0->f4|=0x40000000;
return arg0;
}

extern "C" void *fn_800C1894(Obj803ECA74 *arg0,s32 arg1) {

extern u8 lbl_803DF4E0[];
VSlot10Arg *child;
u32 i;
if(arg0) {
arg0->f10 = lbl_803ECA74;
if((VSlot10Arg **)arg0->f18) {
for(i=0;i<(u32)((Obj803ECAB0 *)arg0->f14)->f10 && (child=((VSlot10Arg **)arg0->f18)[i])!=NULL;i++) {
if(child) child->v00(1);
}
fn_8000D82C((s32)arg0->f18);
}
if((VSlot10Arg **)arg0->f1C) {
for(i=0;i<(u32)((Obj803ECAB0 *)arg0->f14)->f18 && (child=((VSlot10Arg **)arg0->f1C)[i])!=NULL;i++) {
if(child) child->v00(1);
}
fn_8000D82C(arg0->f1C);
}
if(arg0->f20) fn_8000D82C(arg0->f20);
if(arg0) {
arg0->f10 = lbl_803DF4E0;
arg0->f0=0x44414544;
}
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}

#pragma cplusplus reset

void *fn_800C19F8(Obj803ECA28 *arg0, s32 arg1) {
    u32 i;
    void *temp;

    for (i = 0; i < (u32)((Obj803ECAB0 *)arg0->f14)->f18; i++) {
        temp = ((void **)arg0->f1C)[i];
        if (arg1 == M2C_FIELD(M2C_FIELD(temp, void **, 0x14), s32 *, 0x10)) {
            return temp;
        }
    }
    return NULL;
}

void *fn_800C1A40(void *arg0, void *arg1) {
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EEDC(s32,u8,s32); 
s32 p;
((Obj803ECA68 *)arg0)->f4=0;
((Obj803ECA68 *)arg0)->f8 = 0;
((Obj803ECA68 *)arg0)->fC = 0;
((Obj803ECA68 *)arg0)->f10 = lbl_803ECA68;
((Obj803ECA68 *)arg0)->f0 = 0x44414241;
((Obj803ECA68 *)arg0)->f14=arg1;
((Obj803ECA68 *)arg0)->f18 = 0;
((Obj803ECA68 *)arg0)->f1C=0;
((Obj803ECA68 *)arg0)->f20=0;
((Obj803ECA68 *)arg0)->f24=0;
((Obj803ECA68 *)arg0)->f28=0;
((Obj803ECA68 *)arg0)->f2C = 0;
if(M2C_FIELD(arg1,u32*,0x30)!=0) {
p=fn_8000D7B8(M2C_FIELD(arg1,u32*,0x30)*8);
((Obj803ECA68 *)arg0)->f1C=p;
if(p==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
fn_8037EEDC(p,0,M2C_FIELD(arg1,u32*,0x30)*8);
p=fn_8000D7B8(M2C_FIELD(arg1,u32*,0x30)*4);
((Obj803ECA68 *)arg0)->f20=p;
if(p==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
fn_8037EEDC(p,0,M2C_FIELD(arg1,u32*,0x30)*4);
p=fn_8000D7B8(M2C_FIELD(arg1,u32*,0x30)*4);
((Obj803ECA68 *)arg0)->f24=p;
if(p==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
fn_8037EEDC(p,0,M2C_FIELD(arg1,u32*,0x30)*4);
p=fn_8000D7B8(M2C_FIELD(arg1,u32*,0x30)*8);
((Obj803ECA68 *)arg0)->f2C = (void *)p;
if(p==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
fn_8037EEDC(p,0,M2C_FIELD(arg1,u32*,0x30)*8);
}
return arg0;
fail:
((Obj803ECA68 *)arg0)->f4|=0x40000000;
return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_800C1B78(Obj803ECA68 *arg0,s32 arg1){
extern u8 lbl_803DF4E0[];
s32 p;
if(arg0){
p=arg0->f1C;
arg0->f10=lbl_803ECA68;
if(p)fn_8000D82C(p);
if(arg0->f24)fn_8000D82C(arg0->f24);
if(arg0->f20)fn_8000D82C(arg0->f20);
if((s32)arg0->f2C)fn_8000D82C((s32)arg0->f2C);
if(arg0->f18)delete (DelObj4*)arg0->f18;
if(arg0){arg0->f10=lbl_803DF4E0;arg0->f0 = 0x44414544;}
if(arg1>0)fn_8000D810(arg0);
}
return (s32)arg0;
}
#pragma cplusplus reset

void fn_800C1C5C(S800C1C5C *arg0, s32 arg1) {
    M2C_UNK fn_8021C4B8(s32, void *);
    M2C_UNK strcpy(s32, s32);

    strcpy(arg1, arg0->f14 + 0x10);
    fn_8021C4B8(arg1, (void *) lbl_803B97A8);
}

void fn_800C1CA4(S800C1CA4 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8021C4B8(s32, void *);
    M2C_UNK strcpy(s32, s32);
    M2C_UNK sprintf(s32, void *, ...);

    S800C1CA4_f14 *temp_r7;

    if (arg2 == 0) {
        strcpy(arg1, arg0->f14 + 0x10);
        fn_8021C4B8(arg1, (void *) (lbl_803B97A8 + 5));
        return;
    }
    temp_r7 = (void *)arg0->f14;
    sprintf(arg1, (void *) (lbl_803B97A8 + 0xA), (u8 *) temp_r7 + 0x10, temp_r7->f34[arg2] - 1);
}

void fn_800C1D2C(S800C1D2C *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8021C4B8(s32, void *);
    M2C_UNK strcpy(s32, s32);
    M2C_UNK sprintf(s32, void *, ...);

    void *temp_r7;

    if (arg2 == 0) {
        strcpy(arg1, arg0->f14 + 0x10);
        fn_8021C4B8(arg1, (void *) (lbl_803B97A8 + 0x16));
        return;
    }
    temp_r7 = (void *)arg0->f14;
    sprintf(arg1, (void *) (lbl_803B97A8 + 0x1D), (u8 *) temp_r7 + 0x10, M2C_FIELD(temp_r7, s32 **, 0x34)[arg2] - 1);
}

void fn_800C1DB4(S800C1CA4 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8021C4B8(s32, void *);
    M2C_UNK strcpy(s32, s32);
    M2C_UNK sprintf(s32, void *, ...);

    S800C1CA4_f14 *temp_r7;

    if (arg2 == 0) {
        strcpy(arg1, arg0->f14 + 0x10);
        fn_8021C4B8(arg1, (void *) (lbl_803B97A8 + 0x2B));
        return;
    }
    temp_r7 = (void *)arg0->f14;
    sprintf(arg1, (void *) (lbl_803B97A8 + 0x32), (u8 *) temp_r7 + 0x10, temp_r7->f34[arg2] - 1);
}

s32 fn_800C1E3C(void *arg0,u32 arg1){
s32 fn_8001FB40(s32*,u32*,s32);
s32 fn_80020690(s32*,s32,s32);
void fn_800C2208(void*,s32);
M2C_UNK fn_80379D08(const char*,...);
M2C_UNK fn_80379EB8(const char*,...);

char buf[0x28];
s32 idx;
s32 result;
u32 *value;
if(arg1>=(u32)((Obj803ECAB0 *)((Obj803ECA68 *)arg0)->f14)->f30) value=0;
else value=(u32*)((s32 *)((Obj803ECA68 *)arg0)->f2C)[arg1*2];
idx=arg1*2;
((s32 *)((Obj803ECA68 *)arg0)->f1C)[idx]=fn_8001FB40(((Obj803ECA68 *)arg0)->f18,value,0);
result=1;
fn_800C1D2C(arg0,(s32)buf,arg1);
if(!(((Obj803DF4E0_f18 *)((Obj803ECA68 *)arg0)->f18)->f0&0x40000000)){
s32 v;
fn_80379D08((const char*)lbl_803B97A8+0x40,buf);
if(arg1>=(u32)((Obj803ECAB0 *)((Obj803ECA68 *)arg0)->f14)->f30) v=0;
else v=((s32 *)((Obj803ECA68 *)arg0)->f2C)[idx];
if(fn_80020690(((Obj803ECA68 *)arg0)->f18,v,0)==0)result=0;
return result;
}
fn_80379EB8((const char*)lbl_803B97A8+0x5F,buf);
fn_800C2208(arg0,arg1);
return 0;
}

s32 fn_800C1F64(void *arg0,u32 arg1){
s32 fn_8001FB40(s32*,u32*,s32);
s32 fn_80020690(s32*,s32,s32);
void fn_800C2208(void*,s32);
M2C_UNK fn_80379D08(const char*,...);
M2C_UNK fn_80379EB8(const char*,...);

char buf[0x28];
s32 idx;
s32 result;
u32 *value;
if(arg1>=(u32)((Obj803ECAB0 *)((Obj803ECA68 *)arg0)->f14)->f30) value=0;
else value=(u32*)((s32 *)((Obj803ECA68 *)arg0)->f2C)[(s32)(arg1*2+1)];
idx=arg1*2+1;
((s32 *)((Obj803ECA68 *)arg0)->f1C)[idx]=fn_8001FB40(((Obj803ECA68 *)arg0)->f18,value,0);
result=1;
fn_800C1DB4(arg0,(s32)buf,arg1);
if(!(((Obj803DF4E0_f18 *)((Obj803ECA68 *)arg0)->f18)->f0&0x40000000)){
s32 v;
fn_80379D08((const char*)lbl_803B97A8+0x40,buf);
if(arg1>=(u32)((Obj803ECAB0 *)((Obj803ECA68 *)arg0)->f14)->f30) v=0;
else v=((s32 *)((Obj803ECA68 *)arg0)->f2C)[idx];
if(fn_80020690(((Obj803ECA68 *)arg0)->f18,v,0)==0)result=0;
return result;
}
fn_80379EB8((const char*)lbl_803B97A8+0x5F,buf);
fn_800C2208(arg0,arg1);
return 0;
}

s32 fn_800C209C(void *arg0,s32 arg1){
s32 fn_8001FB40(s32*,u32*,s32);
s32 fn_80020690(s32*,s32,s32);
void fn_800C2338(void*,s32);
M2C_UNK fn_80379D08(const char*,...);
M2C_UNK fn_80379EB8(const char*,...);

char buf[0x28];
s32 idx;
s32 result;
idx=arg1*2;
((s32 *)((Obj803ECA68 *)arg0)->f1C)[idx]=fn_8001FB40(((Obj803ECA68 *)arg0)->f18,(u32*)((s32 *)((Obj803ECA68 *)arg0)->f2C)[idx],0);
result=1;
fn_800C1CA4(arg0,(s32)buf,arg1);
if(!(((Obj803DF4E0_f18 *)((Obj803ECA68 *)arg0)->f18)->f0&0x40000000)){
fn_80379D08((const char*)lbl_803B97A8+0x40,buf);
if(fn_80020690(((Obj803ECA68 *)arg0)->f18,((s32 *)((Obj803ECA68 *)arg0)->f2C)[idx],0)==0)result=0;
return result;
}
fn_80379EB8((const char*)lbl_803B97A8+0x5F,buf);
fn_800C2338(arg0,arg1);
return 0;
}

s32 fn_800C218C(Obj803ECA68 *arg0, s32 arg1) {
    s32 fn_80020690(s32 *, s32, s32);
    void fn_800C2338();
    s32 var_r31;
    s32 *temp_r5;

    var_r31 = 1;
    temp_r5 = (s32 *)arg0->f18;
    if (temp_r5 == NULL) {
        return 1;
    }
    if (!(*temp_r5 & 0x40000000)) {
        if (fn_80020690(temp_r5, ((s32 *)arg0->f2C)[arg1 * 2], 0) == 0) {
            var_r31 = 0;
        }
        return var_r31;
    }
    fn_800C2338();
    return 0;
}

void fn_800C2208(void *arg0,s32 arg1);
void fn_800C2208(void *arg0,s32 arg1) {
M2C_UNK fn_8001FDAC(s32,s32,s32);
M2C_UNK fn_80379D08(const char *,...);

void fn_800C2338(void *,s32);
char buf[0x28];
if(((Obj803ECAB0 *)((Obj803ECA28 *)arg0)->f14)->f40==0) {fn_800C2338(arg0,arg1);return;}
fn_8001FDAC(((s32)((Obj803ECA28 *)arg0)->f18),((s32 *)((Obj803ECA28 *)arg0)->f1C)[arg1*2],0);
((s32 *)((Obj803ECA28 *)arg0)->f1C)[arg1*2]=0;
fn_800C1D2C(arg0,(s32)buf,arg1);
fn_80379D08((const char *)lbl_803B97A8+0x8B,buf);
}

void fn_800C22A8(void *arg0, s32 arg1) {
    M2C_UNK fn_8001FDAC(s32, s32, s32);
    M2C_UNK fn_80379D08(const char *, ...);

    char buf[0x28];
    s32 idx;

    idx = arg1 * 2 + 1;
    fn_8001FDAC(((s32)((Obj803ECA28 *)arg0)->f18), ((s32 *)((Obj803ECA28 *)arg0)->f1C)[idx], 0);
    ((s32 *)((Obj803ECA28 *)arg0)->f1C)[idx] = 0;
    fn_800C1DB4(arg0, (s32) buf, arg1);
    fn_80379D08((const char *) (lbl_803B97A8 + 0x8B), buf);
}

void fn_800C2338(void *arg0, s32 arg1);
void fn_800C2338(void *arg0, s32 arg1) {
    M2C_UNK fn_8001FDAC(s32, s32, s32);
    M2C_UNK fn_80379D08(const char *, ...);

    char buf[0x28];

    fn_8001FDAC(((s32)((Obj803ECA28 *)arg0)->f18), ((s32 *)((Obj803ECA28 *)arg0)->f1C)[arg1 * 2], 0);
    ((s32 *)((Obj803ECA28 *)arg0)->f1C)[arg1 * 2] = 0;
    fn_800C1CA4(arg0, (s32) buf, arg1);
    fn_80379D08((const char *) (lbl_803B97A8 + 0x8B), buf);
}

void fn_800C23C0(S800C1C5C *arg0, s32 arg1) {

    char buf[0x20];
    s32 temp_r0;

    temp_r0 = arg0->f28;
    if (temp_r0 == 0 || arg1 == 0) {
        return;
    }
    fn_800C3308(arg1, temp_r0);
    arg0->f28 = 0;
    fn_800C1C5C(arg0, (s32) buf);
    fn_80379D08((const char *) (lbl_803B97A8 + 0xAA), buf);
}

void fn_800C2438(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800C26B8(S800C1CA4 *, s32, s32);
    M2C_UNK fn_80379D08(const char *, ...);

    char buf[0x28];
    s32 temp_r0;

    if (((Obj803ECAB0 *)((Obj803ECA68 *)arg0)->f14)->f40 == 0) {
        fn_800C26B8(arg0, arg1, arg2);
        return;
    }
    if (((Obj803ECA68 *)arg0)->f2C == NULL ||
        (temp_r0 = ((s32 *)((Obj803ECA68 *)arg0)->f2C)[arg2 * 2]) == 0 || arg1 == 0) {
        return;
    }
    fn_800C3308(arg1, temp_r0);
    ((s32 *)((Obj803ECA68 *)arg0)->f2C)[arg2 * 2] = 0;
    fn_800C1D2C(arg0, (s32) buf, arg2);
    fn_80379D08((const char *) (lbl_803B97A8 + 0xCA), buf);
}

s32 fn_800C24F4(Obj803ECA68 *arg0, s32 arg1) {
s32 fn_80020690(s32 *,s32,s32);
s32 result=1; s32 *p;
if(((Obj803ECAB0 *)arg0->f14)->f40==0) return 1;
p=(s32 *)arg0->f18;
if(p==NULL) return 1;
if(!(*p&0x40000000)) {
if(fn_80020690(p,((s32 *)arg0->f2C)[arg1*2],0)==0) result=0;
return result;
}
fn_800C2338(arg0,arg1); return 0;
}

void fn_800C2588(S800C1CA4 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80379D08(const char *, ...);

    char buf[0x28];
    s32 temp_r0;
    s32 idx;
    if (arg0->f2C == NULL) return;
    idx = arg2 * 2 + 1;
    if ((temp_r0 = arg0->f2C[idx]) == 0 || arg1 == 0) return;
    fn_800C3308(arg1, temp_r0);
    arg0->f2C[idx] = 0;
    fn_800C1DB4(arg0, (s32) buf, arg2);
    fn_80379D08((const char *) (lbl_803B97A8 + 0xCA), buf);
}

s32 fn_800C2634(Obj803ECA68 *arg0, s32 arg1) {
    s32 fn_80020690(s32 *, s32, s32);
    void fn_800C2338();
    s32 var_r31;
    s32 *temp_r5;
    s32 idx;

    var_r31 = 1;
    temp_r5 = (s32 *)arg0->f18;
    if (temp_r5 == NULL) {
        return 1;
    }
    if (!(*temp_r5 & 0x40000000)) {
        idx = arg1 * 2 + 1;
        if (fn_80020690(temp_r5, ((s32 *)arg0->f2C)[idx], 0) == 0) {
            var_r31 = 0;
        }
        return var_r31;
    }
    fn_800C2338();
    return 0;
}

M2C_UNK fn_800C26B8(S800C1CA4 *arg0, s32 arg1, s32 arg2);
M2C_UNK fn_800C26B8(S800C1CA4 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80379D08(const char *, ...);

    char buf[0x28];
    s32 temp_r0;
    if (arg0->f2C == NULL ||
        (temp_r0 = arg0->f2C[arg2 * 2]) == 0 || arg1 == 0) {
        return;
    }
    fn_800C3308(arg1, temp_r0);
    arg0->f2C[arg2 * 2] = 0;
    fn_800C1CA4(arg0, (s32) buf, arg2);
    fn_80379D08((const char *) (lbl_803B97A8 + 0xCA), buf);
}

s32 fn_800C275C(void *arg0, s32 arg1);
s32 fn_800C275C(void *arg0, s32 arg1) {
    Obj803ECAB0 *inner;
    s32 *arr;
    s32 idx;
    s32 ret;

    inner = ((Obj803ECA28 *)arg0)->f14;
    if (inner->f40 != 0) {
        idx = ((s32 *)inner->f3C)[arg1] * 2;
        arr = (s32 *)((Obj803ECAB0 *)arg0)->f1C;
        ret = 0;
        if (arr[idx] != 0) {
            idx = idx + 1;
            if (arr[idx] != 0) {
                ret = 1;
            }
        }
        return ret;
    }
    return ((s32 *)((Obj803ECAB0 *)arg0)->f1C)[((s32 *)inner->f3C)[arg1] * 2] != 0;
}

u32 fn_800C27D8(Obj803ECA68 *arg0, s32 arg1) {
    Obj803ECAB0 *temp_r5;
    Obj803DF4E0_f1C *temp_r4;
    Obj803DF4E0_f1C *temp_r7;
    u32 temp_r0;
    u32 i2;
    s32 var_r6;
    s32 var_r7;
    s32 var_r3;

    temp_r5 = arg0->f14;
    temp_r0 = M2C_FIELD(((void *)temp_r5->f3C), u32 *, arg1 * 4);
    if (temp_r5->f40 != 0) {
        temp_r4 = (void *)arg0->f1C;
        if (temp_r4->f0 != 0) {
            var_r6 = 1;
        } else {
            if (temp_r5->f30 == 0) {
                var_r7 = 0;
            } else {
                var_r7 = ((Obj80406E20 *)arg0->f2C)->f0;
            }
            var_r6 = (var_r7 != 0);
        }
        if (var_r6 == 0) {
            goto failA;
        }
        if (temp_r4->f4 != 0) {
            var_r6 = 1;
        } else {
            if (temp_r5->f30 == 0) {
                var_r7 = 0;
            } else {
                var_r7 = (s32)((Obj80406E20 *)arg0->f2C)->f4;
            }
            var_r6 = (var_r7 != 0);
        }
        if (var_r6 != 0) {
            goto contA;
        }
    failA:
        return 0;
    contA:
        var_r6 = (temp_r0 == 0);
        if (var_r6 == 0) {
            i2 = temp_r0 * 2;
            if (M2C_FIELD(temp_r4, s32 *, temp_r0 * 8) != 0) {
                var_r7 = 1;
            } else {
                if (temp_r0 >= (u32)temp_r5->f30) {
                    var_r7 = 0;
                } else {
                    var_r7 = M2C_FIELD(arg0->f2C, s32 *, temp_r0 * 8);
                }
                var_r7 = (var_r7 != 0);
            }
            var_r6 = (var_r7 != 0);
            if (var_r6 == 0) {
                goto retA;
            }
            if (M2C_FIELD(temp_r4, s32 *, (i2 + 1) * 4) != 0) {
                var_r3 = 1;
            } else {
                if (temp_r0 >= (u32)temp_r5->f30) {
                    var_r3 = 0;
                } else {
                    var_r3 = M2C_FIELD(arg0->f2C, s32 *, (i2 + 1) * 4);
                }
                var_r3 = (var_r3 != 0);
            }
            var_r6 = (var_r3 != 0);
        }
    retA:
        return var_r6;
    }
    temp_r7 = (void *)arg0->f1C;
    if (temp_r7->f0 != 0) {
        var_r6 = 1;
    } else {
        if (temp_r5->f30 == 0) {
            var_r7 = 0;
        } else {
            var_r7 = ((Obj80406E20 *)arg0->f2C)->f0;
        }
        var_r6 = (var_r7 != 0);
    }
    if (var_r6 == 0) {
        return 0;
    }
    var_r6 = (temp_r0 == 0);
    if (var_r6 == 0) {
        if (M2C_FIELD(temp_r7, s32 *, temp_r0 * 8) != 0) {
            var_r3 = 1;
        } else {
            if (temp_r0 >= (u32)temp_r5->f30) {
                var_r3 = 0;
            } else {
                var_r3 = M2C_FIELD(arg0->f2C, s32 *, temp_r0 * 8);
            }
            var_r3 = (var_r3 != 0);
        }
        var_r6 = (var_r3 != 0);
    }
    return var_r6;
}

void *fn_800C29F0(void *arg0, void *arg1) {
s32 fn_8000D7B8(s32);
void *fn_8000D760(s32);
void *fn_800C2D44(Obj803ECA50 *,s32);
void *fn_800C2DD4(Obj803ECA44 *,void *);
M2C_UNK fn_8037EEDC(s32,u8,s32);

s32 off;
u32 i;
void *obj;
((Obj803ECA5C *)arg0)->f4=0;
((Obj803ECA5C *)arg0)->f8 = 0;
((Obj803ECA5C *)arg0)->fC = 0;
((Obj803ECA5C *)arg0)->f10 = lbl_803ECA5C;
((Obj803ECA5C *)arg0)->f0 = 0x43534241;
((Obj803ECA5C *)arg0)->f14=arg1;
((Obj803ECA5C *)arg0)->f18=0;
((Obj803ECA5C *)arg0)->f1C = 0;
((Obj803ECA5C *)arg0)->f20=-1;
if((u32)((Obj803ECAB0 *)arg1)->f14!=0) {
((Obj803ECA5C *)arg0)->f18=(void*)fn_8000D7B8((u32)((Obj803ECAB0 *)arg1)->f14*4);
if(((Obj803ECA5C *)arg0)->f18==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
fn_8037EEDC((s32)((Obj803ECA5C *)arg0)->f18,0,(u32)((Obj803ECAB0 *)((Obj803ECA5C *)arg0)->f14)->f14*4);
for(i=0,off=0;arg1=((Obj803ECA5C *)arg0)->f14,i<(u32)((Obj803ECAB0 *)arg1)->f14;off+=4,i++){
obj=fn_8000D760(0x18);
if(obj!=0) obj=fn_800C2D44(obj,*(s32*)((u8 *)((Obj803ECAB0 *)((Obj803ECA5C *)arg0)->f14)->f18+off));
*(void**)((u8 *)((Obj803ECA5C *)arg0)->f18+off)=obj;
if(*(void**)((u8 *)((Obj803ECA5C *)arg0)->f18+off)==0) goto fail;
}
}
if((u32)((Obj803ECAB0 *)arg1)->f1C!=0) {
u32 j;
s32 offset;
((Obj803ECA5C *)arg0)->f1C = (s32)((void*)fn_8000D7B8((u32)((Obj803ECAB0 *)arg1)->f1C*4));
if((void *)((Obj803ECA5C *)arg0)->f1C==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
fn_8037EEDC(((Obj803ECA5C *)arg0)->f1C,0,(u32)((Obj803ECAB0 *)((Obj803ECA5C *)arg0)->f14)->f1C*4);
for(j=0,offset=0;j<(u32)((Obj803ECAB0 *)((Obj803ECA5C *)arg0)->f14)->f1C;offset+=4,j++){
obj=fn_8000D760(0x1c);
if(obj!=0) obj=fn_800C2DD4(obj,*(void**)((u8 *)((Obj803ECAB0 *)((Obj803ECA5C *)arg0)->f14)->f20+offset));
*(void**)((u8 *)((Obj803ECA5C *)arg0)->f1C+offset)=obj;
if(*(void**)((u8 *)((Obj803ECA5C *)arg0)->f1C+offset)==0) goto fail;
}
}
return arg0;
fail:
((Obj803ECA5C *)arg0)->f4|=0x40000000;
return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800C2B9C(Obj803ECA5C *arg0, s32 arg1) {
    
    extern u8 lbl_803DF4E0[];
    VSlot10Arg *child;
    u32 i;

    if (arg0 != NULL) {
        arg0->f10 = lbl_803ECA5C;
        if ((VSlot10Arg **)arg0->f18 != NULL) {
            for (i = 0; i < (u32)((Obj803ECAB0 *)arg0->f14)->f14 && (child = ((VSlot10Arg **)arg0->f18)[i]) != NULL; i++) {
                if (child != NULL) {
                    child->v00(1);
                }
            }
            fn_8000D82C((s32)arg0->f18);
        }
        if ((VSlot10Arg **)arg0->f1C != NULL) {
            for (i = 0; i < (u32)((Obj803ECAB0 *)arg0->f14)->f1C && (child = ((VSlot10Arg **)arg0->f1C)[i]) != NULL; i++) {
                if (child != NULL) {
                    child->v00(1);
                }
            }
            fn_8000D82C(arg0->f1C);
        }
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_800C2CF0(Obj803ECA28 *arg0, s32 arg1) {
    u32 i;

    for (i = 0; i < (u32)((Obj803ECAB0 *)arg0->f14)->f1C; i++) {
        if (arg1 == M2C_FIELD(M2C_FIELD(((void **)arg0->f1C)[i], void **, 0x14), s32 *, 0x14)) {
            arg0->f20 = arg1;
            arg0->f4 |= 1;
            break;
        }
    }
    return 0;
}

void * fn_800C2D44(Obj803ECA50 *arg0, s32 arg1);
void *fn_800C2D44(Obj803ECA50 *arg0, s32 arg1) {

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_803ECA50;
    arg0->f0 = 0x52544241;
    arg0->f14 = arg1;
    return arg0;
}

void *fn_800C2D74(Obj803DF4E0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void * fn_800C2DD4(Obj803ECA44 *arg0, void *arg1);
void *fn_800C2DD4(Obj803ECA44 *arg0, void *arg1) {
s32 fn_8000D7B8(s32); void *fn_8000D760(s32); void *fn_800C2FD4(Obj803ECA38 *,s32);
M2C_UNK fn_8037EEDC(s32,u8,s32); 
s32 off; u32 i; void *obj;
arg0->f4=0;
arg0->f8 = 0;
arg0->fC = 0;
arg0->f10 = lbl_803ECA44;
arg0->f0 = 0x4E434241;
arg0->f14=arg1;
arg0->f18=0;
if(M2C_FIELD(arg1,u32*,0x20)!=0) {
arg0->f18=(void*)fn_8000D7B8(M2C_FIELD(arg1,u32*,0x20)*4);
if(arg0->f18==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
fn_8037EEDC((s32)arg0->f18,0,(u32)((Obj803ECAB0 *)arg0->f14)->f20*4);
for(i=0,off=0;i<(u32)((Obj803ECAB0 *)arg0->f14)->f20;off+=4,i++){
obj=fn_8000D760(0x18);
if(obj!=0) obj=fn_800C2FD4(obj,*(s32*)((u8 *)((Obj803ECAB0 *)arg0->f14)->f24+off));
*(void**)((u8 *)arg0->f18+off)=obj;
if(*(void**)((u8 *)arg0->f18+off)==0) goto fail;
}
}
return arg0;
fail:
arg0->f4|=0x40000000;
return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800C2EE4(Obj803ECA44 *arg0, s32 arg1) {
    
    extern u8 lbl_803DF4E0[];
    VSlot10Arg *child;
    u32 i;

    if (arg0 != NULL) {
        arg0->f10 = lbl_803ECA44;
        if ((VSlot10Arg **)arg0->f18 != NULL) {
            for (i = 0; i < (u32)((Obj803ECAB0 *)arg0->f14)->f20 && (child = ((VSlot10Arg **)arg0->f18)[i]) != NULL; i++) {
                if (child != NULL) {
                    child->v00(1);
                }
            }
            fn_8000D82C((s32)arg0->f18);
        }
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void * fn_800C2FD4(Obj803ECA38 *arg0, s32 arg1);
void *fn_800C2FD4(Obj803ECA38 *arg0, s32 arg1) {

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_803ECA38;
    arg0->f0 = 0x4D434241;
    arg0->f14 = arg1;
    return arg0;
}

void *fn_800C3004(Obj803DF4E0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800C3064(Obj803ECA80 *arg0) {

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_803ECA80;
    arg0->f0 = 0x48534241;
    arg0->f14 = 0;
}

void *fn_800C3094(Obj803ECA80 *arg0, s32 arg1) {
    void fn_800C31C8(void *);
    M2C_UNK fn_8000D810(void *);
    
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_803ECA80;
        fn_800C31C8(arg0);
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800C31C8(void *arg0);

#pragma cplusplus on

extern const char lbl_803B9A80[];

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

/* This file's .data (0x803ECA28-0x803ECA90): its classes' tables, defined after the functions they point to. */
#undef lbl_803ECA28
u32 lbl_803ECA28[4] = { 0x0, 0x0, (u32)fn_800C140C, 0x0 };
#undef lbl_803ECA38
u32 lbl_803ECA38[3] = { 0x0, 0x0, (u32)fn_800C3004 };
#undef lbl_803ECA44
u32 lbl_803ECA44[3] = { 0x0, 0x0, (u32)fn_800C2EE4 };
#undef lbl_803ECA50
u32 lbl_803ECA50[3] = { 0x0, 0x0, (u32)fn_800C2D74 };
#undef lbl_803ECA5C
u32 lbl_803ECA5C[3] = { 0x0, 0x0, (u32)fn_800C2B9C };
#undef lbl_803ECA68
u32 lbl_803ECA68[3] = { 0x0, 0x0, (u32)fn_800C1B78 };
#undef lbl_803ECA74
u32 lbl_803ECA74[3] = { 0x0, 0x0, (u32)fn_800C1894 };
#undef lbl_803ECA80
u32 lbl_803ECA80[4] = { 0x0, 0x0, (u32)fn_800C3094, 0x0 };

/* .rodata 803B97A8-803B9898 */
const u8 lbl_803B97A8[240] = {
    0x2E, 0x61, 0x62, 0x64, 0, 0x2E, 0x61, 0x62, 0x72, 0, 0x25, 0x73, 0x5F, 0x25, 0x30, 0x33,
    0x64, 0x2E, 0x61, 0x62, 0x72, 0, 0x5F, 0x6F, 0x2E, 0x61, 0x62, 0x72, 0, 0x25, 0x73, 0x5F,
    0x25, 0x30, 0x33, 0x64, 0x5F, 0x6F, 0x2E, 0x61, 0x62, 0x72, 0, 0x5F, 0x74, 0x2E, 0x61, 0x62,
    0x72, 0, 0x25, 0x73, 0x5F, 0x25, 0x30, 0x33, 0x64, 0x5F, 0x74, 0x2E, 0x61, 0x62, 0x72, 0,
    0x5B, 0x41, 0x62, 0x73, 0x5D, 0x20, 0x41, 0x74, 0x74, 0x61, 0x63, 0x68, 0x52, 0x65, 0x73, 0x6F,
    0x75, 0x72, 0x63, 0x65, 0x3A, 0x20, 0x41, 0x62, 0x72, 0x20, 0x3D, 0x20, 0x25, 0x73, 0, 0x5B,
    0x45, 0x72, 0x72, 0x5D, 0x5B, 0x41, 0x62, 0x73, 0x5D, 0x20, 0x43, 0x61, 0x6E, 0x6E, 0x6F, 0x74,
    0x20, 0x61, 0x74, 0x74, 0x61, 0x63, 0x68, 0x20, 0x72, 0x65, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65,
    0x3A, 0x20, 0x41, 0x62, 0x72, 0x20, 0x3D, 0x20, 0x25, 0x73, 0, 0x5B, 0x41, 0x62, 0x73, 0x5D,
    0x20, 0x44, 0x65, 0x74, 0x61, 0x63, 0x68, 0x52, 0x65, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x3A,
    0x20, 0x41, 0x62, 0x72, 0x20, 0x3D, 0x20, 0x25, 0x73, 0, 0x5B, 0x41, 0x62, 0x73, 0x5D, 0x20,
    0x52, 0x65, 0x6C, 0x65, 0x61, 0x73, 0x65, 0x52, 0x65, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x3A,
    0x20, 0x41, 0x62, 0x64, 0x20, 0x3D, 0x20, 0x25, 0x73, 0, 0x5B, 0x41, 0x62, 0x73, 0x5D, 0x20,
    0x52, 0x65, 0x6C, 0x65, 0x61, 0x73, 0x65, 0x52, 0x65, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x3A,
    0x20, 0x41, 0x62, 0x72, 0x20, 0x3D, 0x20, 0x25, 0x73, 0, 0, 0, 0, 0, 0, 0
};

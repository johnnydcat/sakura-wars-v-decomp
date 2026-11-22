/* Functions from 0x801FB044 to 0x801FC3FC, a part of text_801FB044.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80409D10.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_S801FB884_8C: what S801FB884.f8C points to (struct conversion, step 5) */
#define T_S801FB884_8C_MEMBERS \
    u8 p0[0x118]; \
    f32 f118; \
    u8 p11C[0x8]; \
    f32 f124;
typedef struct T_S801FB884_8C { T_S801FB884_8C_MEMBERS } T_S801FB884_8C;
/* S801FB884: first parameter of fn_801FB884 */
#define S801FB884_MEMBERS \
    u8 p0[0x8C]; \
    T_S801FB884_8C *f8C;
typedef struct S801FB884 { S801FB884_MEMBERS } S801FB884;
#include "cls/Obj803EC450.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80409D10_f50 Obj80409D10_f50;
typedef struct Obj80409D10_f54 Obj80409D10_f54;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_fn_801FBC30_pad T_fn_801FBC30_pad;
#define Obj80409D10_f50_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct Obj80409D10_f50 { Obj80409D10_f50_MEMBERS };
#define Obj80409D10_f54_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct Obj80409D10_f54 { Obj80409D10_f54_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42; \
    u8 p44[0x9]; \
    u8 f4D;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_fn_801FBC30_pad_MEMBERS \
    u8 p0[0x2C]; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    u8 p38[0x18]; \
    u64 f50; \
    u8 p58[0x8]; \
    u64 f60;
struct T_fn_801FBC30_pad { T_fn_801FBC30_pad_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80409D10_f50_2 Obj80409D10_f50_2;
typedef struct Obj80409D10_f54_2 Obj80409D10_f54_2;
#define Obj80409D10_f50_2_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct Obj80409D10_f50_2 { Obj80409D10_f50_2_MEMBERS };
#define Obj80409D10_f54_2_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct Obj80409D10_f54_2 { Obj80409D10_f54_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80409D10_f50_3 Obj80409D10_f50_3;
typedef struct Obj80409D10_f54_3 Obj80409D10_f54_3;
#define Obj80409D10_f50_3_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct Obj80409D10_f50_3 { Obj80409D10_f50_3_MEMBERS };
#define Obj80409D10_f54_3_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct Obj80409D10_f54_3 { Obj80409D10_f54_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80409D10_f50_4 Obj80409D10_f50_4;
typedef struct Obj80409D10_f54_4 Obj80409D10_f54_4;
#define Obj80409D10_f50_4_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct Obj80409D10_f50_4 { Obj80409D10_f50_4_MEMBERS };
#define Obj80409D10_f54_4_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct Obj80409D10_f54_4 { Obj80409D10_f54_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80409D10_f50_5 Obj80409D10_f50_5;
typedef struct Obj80409D10_f54_5 Obj80409D10_f54_5;
#define Obj80409D10_f50_5_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct Obj80409D10_f50_5 { Obj80409D10_f50_5_MEMBERS };
#define Obj80409D10_f54_5_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct Obj80409D10_f54_5 { Obj80409D10_f54_5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80409D10_f50_6 Obj80409D10_f50_6;
typedef struct Obj80409D10_f54_6 Obj80409D10_f54_6;
#define Obj80409D10_f50_6_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct Obj80409D10_f50_6 { Obj80409D10_f50_6_MEMBERS };
#define Obj80409D10_f54_6_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct Obj80409D10_f54_6 { Obj80409D10_f54_6_MEMBERS };

typedef struct Holder801F {
    u8 pad[0x3C];
    void *items[1];
} Holder801F;

struct DelObj801F10 {
    u8 pad[0x10];
    virtual ~DelObj801F10();
};
struct DelObj801F4 {
    u8 pad[0x4];
    virtual ~DelObj801F4();
};
#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_common_subs off
s32 fn_801FC2E4(void *, s32);
void fn_800179FC(void *, const char *, ...);

extern const char lbl_803C8CD8[];

/* base class constructed by fn_800177E8 (vtable pointer at 0x10) */
struct Base800177E8 {
    u8 pad00[0x10];
    virtual void v00();
    u8 pad14[0x34 - 0x14];
    Base800177E8();
};
struct Lwma801FB044 : Base800177E8 {
    s32 unk34;
    s32 unk38;
    s32 unk3C[21];
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
    f32 unkB0;
    s32 unkB4;
    Lwma801FB044(s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    virtual void v00();
};
/* fn_801FB044 (ldscript.tpl alias): a real C++ constructor; the 21 zeroed words are a loop mwcc unrolls */
#pragma push
extern void fn_800074F8();
void *fn_801FB1C8(Obj80409D10 *arg0, s32 arg1);
void fn_801FB304(Obj80409D10 *arg0);
void fn_801FB768(void *arg0);
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
s32 lbl_80409CE8[5] = {
    3, 1, 0, 4, 2
};  /* 0x80409CE8 size 0x14 */
s32 lbl_80409CFC[5] = {
    2, 1, 4, 0, 3
};  /* 0x80409CFC size 0x14 */
void *lbl_80409D10[14] = {
    0, 0, &fn_801FB1C8, &fn_803ABC60,
    &fn_803ABC64, &fn_801FB304, &fn_803ABC6C, &fn_801FB768,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x80409D10 size 0x38 */
#pragma pop

typedef struct TLwma801FB044_Lwma801FB044_this {
    s32 f0;
    u32 f4;
} TLwma801FB044_Lwma801FB044_this;
Lwma801FB044::Lwma801FB044(s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 i;
    if (arg3 == 6) arg3 = 4;
    ((TLwma801FB044_Lwma801FB044_this *)this)->f0 = 0x4C574D41;
    unk34 = arg1;
    unk90 = arg2;
    unkB0 = 0.0f;
    unk38 = 0;
    unk98 = 0;
    unk94 = 0;
    unk9C = 0;
    unkA0 = 0;
    unkAC = 0;
    unkA8 = 0;
    for (i = 0; i < 21; i++) unk3C[i] = 0;
    unkB4 = arg4;
    if (arg4) {
        unkA4 = fn_801FC2E4(this, arg3);
        while (!(unkB4 & (1 << lbl_80409CFC[unkA4]))) {
            if (++unkA4 > 4) unkA4 = 0;
        }
        ((TLwma801FB044_Lwma801FB044_this *)this)->f4 &= 0xDFFFFFFF;
        return;
    }
    fn_800179FC(this, lbl_803C8CD8);
    ((TLwma801FB044_Lwma801FB044_this *)this)->f4 |= 0x40000000;
}

typedef struct T801FB1C8_e {
    u8 p0[0x3C];
    DelObj801F10 *f3C;
} T801FB1C8_e;
typedef struct T801FB1C8_e_2 {
    u8 p0[0x3C];
    void *f3C;
} T801FB1C8_e_2;
void *fn_801FB1C8(Obj80409D10 *arg0, s32 arg1) {
    
    M2C_UNK fn_80010E90(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    s32 off;
    s32 i;

    if (arg0) {
        arg0->f10 = lbl_80409D10;
        for (i = 0, off = 0; i < 0x15; i++, off += 4) {
            if (((T801FB1C8_e *)((u8 *)arg0 + off))->f3C) {
                delete ((T801FB1C8_e *)((u8 *)arg0 + off))->f3C;
                ((T801FB1C8_e_2 *)((u8 *)arg0 + off))->f3C = 0;
            }
        }
        if ((DelObj801F4 *)arg0->f9C) {
            delete (DelObj801F4 *)arg0->f9C;
            arg0->f9C = 0;
        }
        if ((DelObj801F4 *)arg0->f94) {
            delete (DelObj801F4 *)arg0->f94;
            arg0->f94 = 0;
        }
        if (arg0->f98) {
            fn_80010E90(arg0->f98, 0);
        }
        if ((Obj803DFE00V *)arg0->f38) {
            ((Obj803DFE00V *)arg0->f38)->m800074F8();
            arg0->f38 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) fn_80017884(arg0);
    }
    return arg0;
}

#pragma opt_common_subs reset
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct T801FB304_e {
    u8 p0[0x4];
    u32 f4;
    u32 f8;
} T801FB304_e;
typedef struct T801FB304_e_2 {
    u8 p0[0x5C];
    s32 f5C;
} T801FB304_e_2;
void fn_801FB304(Obj80409D10 *arg0) {
void *fn_8000D760(s32);void *fn_8001787C(s32);void *fn_80010E2C(s32,s32);
void fn_800179FC(void*,const char*,...);
void *fn_8001BB14(s32);void *fn_8001A024(void*,f32);void *fn_8001E1F0(void*,void*);
void fn_8001FB40(void*,void*,s32);s32 fn_80020690(void*,void*,s32);
void fn_8001A7F8(void*,f32);s32 fn_8001AC78(void*,void*,s32,s32,s32,s32);
s32 fn_80095D1C(s32);void *fn_800B82D0(void*,void*,void*,void*);
void *fn_800B8988(void*,void*);void *fn_800BE474(void*,s32);
s32 fn_801E6190(s32);void fn_801E7A70(s32);void fn_801FB8AC(void*);void fn_801FBC30(Obj80409D10 *);void fn_801FBEF8(void*);
M2C_UNK fn_8037EDD0(void*,void*,s32);

extern const char lbl_803C8CD8[];extern s32 lbl_8043B948[];
u32 state,flags;u32 a;u32 b;u32 sa;u32 sb;
void *part,*p,*obj,*resource;
s32 size,i;
void *cursor;
state=arg0->fA0;
if(state>1){switch((s32)state){case 2:goto state2;case 3:goto state3;case 4:goto state4;default:arg0->f4|=0x40000000;return;}}
{
arg0->fA0=1;
resource=arg0->f90->f48;
if(!resource)goto error;
obj=fn_8001787C(0x5C);
if(obj){part=fn_800BE474(resource,1);obj=fn_800B82D0(obj,arg0,fn_800BE474(resource,0),part);}
arg0->f38=(T_Obj80409D10_38 *)obj;if(!obj)goto error;
a=((T801FB304_e *)fn_800BE474(resource,3))->f8;
b=((T801FB304_e *)fn_800BE474(resource,3))->f4;
sa=(((a<<8)&0xFF0000)|(a<<24)|((a>>8)&0xFF00)|((a>>24)&0xFF));
sb=(((b<<8)&0xFF0000)|(b<<24)|((b>>8)&0xFF00)|((b>>24)&0xFF));
size=sb+sa;
obj=fn_80010E2C(size,0);arg0->f98=obj;if(!obj)goto error;
fn_8037EDD0(arg0->f98,fn_800BE474(resource,3),size);
obj=fn_8001BB14(0x3c);if(obj)obj=fn_8001E1F0(obj,arg0->f98);
arg0->f94=obj;
obj=fn_8001BB14(0xd0);if(obj)obj=fn_8001A024(obj,1.0f);
arg0->f9C=obj;
if(!arg0->f94||!obj)goto error;
fn_8001FB40(arg0->f94,fn_800BE474(resource,2),0);
arg0->fA0=2;return;
}
state2:
if(!(arg0->f38->f4&0x20000000))return;
p=arg0->f94;if(p&&(*(u32*)p&0x80000000))return;
if(!fn_80020690(arg0->f94,fn_800BE474(arg0->f90->f48,2),1))return;
for(i=0,cursor=arg0;i<21;i++,cursor=(u8*)cursor+4){
obj=fn_8000D760(0x134);if(obj)obj=fn_800B8988(obj,arg0->f38);
((Obj80409D10 *)cursor)->f3C=(T_Obj80409D10_3C *)obj;((Obj803EC4D8 *)obj)->fF0|=0x1000;
}
fn_801FB8AC(arg0);
((T_fn_801FBC30_pad *)lbl_8043B948[0])->f2C=1.0f;
((T_fn_801FBC30_pad *)lbl_8043B948[0])->f30=30.0f;
((T_fn_801FBC30_pad *)lbl_8043B948[0])->f34=15.0f;
obj=arg0->f9C;
if(obj&&!fn_8001AC78(obj,arg0->f94,0,0,0,0))goto error;
fn_801E7A70(arg0->f34);flags=arg0->f4;arg0->fA0=3;arg0->f4=flags|0x20000000;return;
state3:
if(!fn_801E6190(arg0->f34))return;
arg0->fB0=0.0f;arg0->fA0=4;
state4:
arg0->fB0+=1.0f;fn_801FBEF8(arg0);
obj=arg0->f9C;if(obj)fn_8001A7F8(obj,1.0f);
if(((T801FB304_e_2 *)fn_80095D1C(0x1003))->f5C==2){
cursor=arg0;for(i=3;i!=0;i--){((Obj80409D10 *)cursor)->f3C->f128&=0x7fff;((Obj80409D10 *)cursor)->f40->f128&=0x7fff;((Obj80409D10 *)cursor)->f44->f128&=0x7fff;((Obj80409D10 *)cursor)->f48->f128&=0x7fff;M2C_FIELD(((Obj80409D10 *)cursor)->f4C,u16*,0x128)&=0x7fff;M2C_FIELD(((Obj80409D10 *)cursor)->f50,u16*,0x128)&=0x7fff;M2C_FIELD(M2C_FIELD(cursor,void**,0x54),u16*,0x128)&=0x7fff;cursor=(u8*)cursor+0x1c;}
return;
}
cursor=arg0;for(i=3;i!=0;i--){((Obj80409D10 *)cursor)->f3C->f128|=0x8000;((Obj80409D10 *)cursor)->f40->f128|=0x8000;((Obj80409D10 *)cursor)->f44->f128|=0x8000;((Obj80409D10 *)cursor)->f48->f128|=0x8000;M2C_FIELD(((Obj80409D10 *)cursor)->f4C,u16*,0x128)|=0x8000;M2C_FIELD(((Obj80409D10 *)cursor)->f50,u16*,0x128)|=0x8000;M2C_FIELD(M2C_FIELD(cursor,void**,0x54),u16*,0x128)|=0x8000;cursor=(u8*)cursor+0x1c;}
fn_801FBC30(arg0);return;
error:
fn_800179FC(arg0,lbl_803C8CD8+0x25);arg0->fA0=-1;
}
void fn_801FB768(void *arg0) {
    M2C_UNK fn_8000FB90(s32);
    void *fn_8000FBB0(s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    M2C_UNK fn_800B6C20(s32);
    M2C_UNK fn_80362980(s32);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_8039E28C();
    extern s32 lbl_805709A0;
    S80362BB0 *temp_r31;
    void *temp_r4;
    s32 temp_r3;

    if (((s32)((Obj80409D10 *)arg0)->fA0) >= 4) {
        temp_r31 = (S80362BB0 *)fn_8000FBB0(2);
        fn_8000FC28();
        fn_8000FB90(2);
        fn_80362980(lbl_805709A0);
        fn_8039E28C();
        fn_80362BB0(temp_r31);
        ((S80362BB0_f120 *)temp_r31->f120)->f42 = 0x96;
        temp_r3 = ((s32)((Obj80409D10 *)arg0)->f9C);
        if (temp_r3 != 0) {
            fn_8001A974(temp_r3);
            fn_8001AAF0(((s32)((Obj80409D10 *)arg0)->f9C));
        }
        fn_80362BB0(temp_r31);
        temp_r4 = temp_r31->f120;
        ((S80362BB0_f120 *)temp_r4)->f4D = (((S80362BB0_f120 *)temp_r4)->f4D & 0xF8) | 1;
        fn_80362BB0(temp_r31);
        ((S80362BB0_f120 *)temp_r31->f120)->f42 = 0x97;
        fn_800B6C20(((s32)((Obj80409D10 *)arg0)->f3C));
        fn_800B6C20(((s32)((Obj80409D10 *)arg0)->f40));
        fn_8000FC40();
    }
}

void fn_801FB838(Obj80409D10 *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        arg0->fAC = (s32) (arg0->fAC | (1 << arg1));
        return;
    }
    arg0->fAC = (s32) (arg0->fAC & ~(1 << arg1));
}

s32 fn_801FB870(Obj80409D10 *arg0, s32 arg1) {
    return arg0->fAC & (1 << arg1);
}

s32 fn_801FB884(S801FB884 *arg0) {
    
    T_S801FB884_8C *temp_r3;
    f32 end;

    temp_r3 = arg0->f8C;
    end = temp_r3->f124;
    return temp_r3->f118 >= end - 2.0f;
}

typedef struct T801FB8AC_p {
    u8 p0[0x60];
    void* f60;
    u8 p64[0x10];
    void* f74;
} T801FB8AC_p;
typedef struct T801FB8AC_e {
    u8 p0[0xDC];
    s32 fDC;
    u8 pE0[0x8];
    s32 fE8;
} T801FB8AC_e;
typedef struct T801FB8AC_e_2 {
    u8 p0[0xE8];
    s32 fE8;
} T801FB8AC_e_2;
typedef struct T801FB8AC_e_3 {
    u8 p0[0xE8];
    s32 fE8;
} T801FB8AC_e_3;
void fn_801FB8AC(void *arg0) {
M2C_UNK fn_800B8A9C(void*,s32); void fn_800B6BC4(void*,void*);
void fn_801FC23C(Holder801F*,s32,s32,s32,s32,s32);
s32 fn_80095D1C(s32); void fn_801E1258(s32,s32); void fn_801E1318(s32,s32);
 
s32 codes[5],other[5];s32 a,b,c,d,e,f,g,h,j,k,l,m;
s32 *bits;u8 *p;s32 *cp,*op; s32 anim,i,result;u32 swapped;f32 speed;
fn_800B8A9C(((Obj80409D10 *)arg0)->f3C,0);
((Obj80409D10 *)arg0)->f3C->fE8=0x97;
((Obj80409D10 *)arg0)->f3C->f128|=0x8000;
((Obj80409D10 *)arg0)->f3C->f128|=0x4000;
a=0x574D4141;codes[0]=__lwbrx(&a,0);b=0x574D4142;codes[1]=__lwbrx(&b,0);c=0x574D4143;codes[2]=__lwbrx(&c,0);d=0x574D4144;codes[3]=__lwbrx(&d,0);e=0x574D4145;codes[4]=__lwbrx(&e,0);
f=0x574D4147;other[0]=__lwbrx(&f,0);g=0x574D4148;other[1]=__lwbrx(&g,0);h=0x574D4149;other[2]=__lwbrx(&h,0);j=0x574D414A;other[3]=__lwbrx(&j,0);k=0x574D414B;other[4]=__lwbrx(&k,0);
p=(u8 *)arg0;speed=1.0f;bits=lbl_80409CFC;cp=codes;op=other;i=0;anim=3;
do{
if(((Obj80409D10 *)arg0)->fB4&(1<<*bits)){
fn_800B8A9C(((T801FB8AC_p *)p)->f74,14);
((Obj803EC4D8 *)((T801FB8AC_p *)p)->f74)->fE8=0x99;
((Obj803EC4D8 *)((T801FB8AC_p *)p)->f74)->f128|=0x8000;
((Obj803EC4D8 *)((T801FB8AC_p *)p)->f74)->f11C=speed;
((Obj803EC4D8 *)((T801FB8AC_p *)p)->f74)->f128|=0x4000;
fn_801FC23C((Holder801F*)arg0,0,*cp,i+14,0,-1);fn_801FC23C((Holder801F*)arg0,1,*op,i+4,1,0x9B);fn_801FC23C((Holder801F*)arg0,1,*op,i+9,1,0x9C);
fn_800B8A9C(((T801FB8AC_p *)p)->f60,anim);((Obj803EC4D8 *)((T801FB8AC_p *)p)->f60)->f11C=speed;
fn_800B8A9C(((Obj80409D10 *)p)->f4C,2);((Obj803EC4D8 *)((Obj80409D10 *)p)->f4C)->f11C=speed;op++;
}
i++;bits++;p+=4;cp++;anim+=2;
}while(i<5);
fn_800B8A9C(((Obj80409D10 *)arg0)->f88,15);((Obj80409D10 *)arg0)->f88->f11C=1.0f;((T801FB8AC_e *)((Obj80409D10 *)arg0)->f88)->fE8=0x98;((Obj80409D10 *)arg0)->f88->f128|=0x4000;
fn_800B8A9C(((Obj80409D10 *)arg0)->f8C,19);((Obj80409D10 *)arg0)->f8C->f11C=1.0f;((T801FB8AC_e_2 *)((Obj80409D10 *)arg0)->f8C)->fE8=0x9D;((Obj80409D10 *)arg0)->f8C->f128|=0x4000;
fn_800B6BC4(((Obj80409D10 *)arg0)->f8C,0);
fn_800B8A9C(((Obj80409D10 *)arg0)->f40,1);((T801FB8AC_e_3 *)((Obj80409D10 *)arg0)->f40)->fE8=0x9A;
fn_800B8A9C(((Obj80409D10 *)arg0)->f44,22);l=0x574D4146;swapped=__lwbrx(&l,0);fn_801FC23C((Holder801F*)arg0,1,swapped,2,1,0x9B);
fn_800B8A9C(((Obj80409D10 *)arg0)->f48,25);m=0x574D414C;swapped=__lwbrx(&m,0);fn_801FC23C((Holder801F*)arg0,1,swapped,3,1,0x9C);
((Obj80409D10 *)arg0)->f88->f11C=1.0f;
result=fn_80095D1C(0x1013);if(result){fn_801E1258(result,2);fn_801E1318(result,0x9E);}
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct T801FB1C8_a {
    u8 p0[0x3C];
    void* f3C[1];
} T801FB1C8_a;
void fn_801FBC30(Obj80409D10 *arg0) {
 s32 fn_801E9438(s32,s32);
 void fn_8000CD34(s32,s32,s32);
 M2C_UNK fn_800B8B6C(void*,f32);
 void fn_801E8128(s32,s32);void fn_801E9030(s32);
 void fn_801FC23C(Holder801F*,s32,s32,s32,s32,s32);
 extern s32 lbl_8043B948[];
 
 s32 codes[5];
 s32 a,b,c,d,e;
 u32 swapped;
 void *pad;
 s32 previous,selected,mask,current,choice;
 u64 buttons;
 if(fn_801E9438(arg0->f34,2) || fn_801E9438(arg0->f34,3) || !fn_801FB870(arg0,6))return;
 previous=arg0->fA4;pad=(void*)lbl_8043B948[0];
 buttons=((T_fn_801FBC30_pad *)pad)->f60;
 if(((u32)buttons&1)||((u32)(buttons>>32)&1)){
 do {
 if(--arg0->fA4<0)arg0->fA4=4;
 }while(!(arg0->fB4&(1<<lbl_80409CFC[arg0->fA4])));
 fn_8000CD34(7,0,0);
 }
 buttons=((T_fn_801FBC30_pad *)pad)->f60;
 if(((u32)buttons&2)||((u32)(buttons>>32)&2)){
 do {
 if(++arg0->fA4>4)arg0->fA4=0;
 }while(!(arg0->fB4&(1<<lbl_80409CFC[arg0->fA4])));
 fn_8000CD34(7,0,0);
 }
 selected=arg0->fA4;
 if(selected!=previous)fn_800B8B6C(((T801FB1C8_a *)arg0)->f3C[(selected+4)],0.0f);
 if(((T_fn_801FBC30_pad *)pad)->f50&0x100010){
 a=0x574D4147;swapped=__lwbrx(&a,0);codes[0]=swapped;
 b=0x574D4148;swapped=__lwbrx(&b,0);codes[1]=swapped;
 c=0x574D4149;swapped=__lwbrx(&c,0);codes[2]=swapped;
 d=0x574D414A;swapped=__lwbrx(&d,0);codes[3]=swapped;
 e=0x574D414B;codes[4]=__lwbrx(&e,0);
 mask=arg0->fB4;current=arg0->fA4;choice=current;
 if(!(mask&4))choice=current-1;
 if(!(mask&0x10) && (current==lbl_80409CE8[0] || current==lbl_80409CE8[3]))choice--;
 fn_801FC23C((Holder801F*)arg0,1,codes[choice],0x14,1,0x9D);
 fn_800B8B6C(arg0->f8C,0.0f);
 fn_801E8128(arg0->f34,lbl_80409CFC[arg0->fA4]+0x2BC);
 fn_801FB838(arg0,6,0);fn_8000CD34(0xF,0,0);
 }
 if(((T_fn_801FBC30_pad *)pad)->f50&0x82000)fn_801E9030(arg0->f34);
}

typedef struct T801FBEF8_p {
    u8 p0[0x60];
    void* f60;
    u8 p64[0x10];
    void* f74;
} T801FBEF8_p;
typedef struct T801FBEF8_e {
    u8 p0[0xE8];
    s32 fE8;
} T801FBEF8_e;
typedef struct T801FBEF8_e_2 {
    u8 p0[0x114];
    s32 f114;
    u8 p118[0x10];
    u16 f128;
} T801FBEF8_e_2;
typedef struct T801FBEF8_e_3 {
    u8 p0[0x114];
    s32 f114;
    f32 f118;
    u8 p11C[0xC];
    u16 f128;
} T801FBEF8_e_3;
void fn_801FBEF8(void *arg0) {
 M2C_UNK fn_800B8A9C(void*,s32); M2C_UNK fn_800B8B6C(void*,f32);
 f32 fn_8036FDB8(s32,s32); void fn_8036FD1C(void *, s32);
 s32 fn_801FC2F8(Obj80409D10 *,s32); s32 fn_8036FE6C(s32,s32);
 void fn_8039759C(void*,s32); void fn_8039E528(void*,void*);
 void fn_803A1240(void*,void*,void*); f32 fn_803A1194(void*);
 void fn_803A12B0(void*,void*,f32); void fn_803A11D0(void*,void*,void*);
 void fn_800B6BC4(void*,void*);
 
 f32 matrix[12], pos[4], delta[4];
 s32 obj, anim;
 u8 *p;
 s32 i;
 f32 time;
 obj=((Obj80409D10 *)arg0)->f38->f48;
 time=fn_8036FDB8(obj,1);
 fn_800B8B6C(((Obj80409D10 *)arg0)->f40,time);
 p=(u8 *)arg0; i=0; anim=3;
 do {
 if(i!=((Obj80409D10 *)arg0)->fA4) {
 fn_800B8A9C(((T801FBEF8_p *)p)->f60,anim);
 ((Obj803EC4D8 *)((T801FBEF8_p *)p)->f60)->fE8=0x9C;
 fn_800B8A9C(((Obj80409D10 *)p)->f4C,2);
 ((Obj803EC4D8 *)((Obj80409D10 *)p)->f4C)->f128&=0x7FFF;
 fn_800B8A9C(((T801FBEF8_p *)p)->f74,14);
 }
 i++;anim+=2;p+=4;
 }while(i<5);
 fn_800B8A9C(((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+9],((Obj80409D10 *)arg0)->fA4*2+4);
 ((T801FBEF8_e *)((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+9])->fE8=0x9C;
 if(((T801FBEF8_e_2 *)((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+4])->f114!=19){
 fn_800B8A9C(((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+4],18);
 ((T801FBEF8_e_2 *)((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+4])->f128|=0x8000;
 ((T801FBEF8_e_2 *)((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+4])->f128|=0x4000;
 }
 if(((T801FBEF8_e_3 *)((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+14])->f114<=14){
 fn_800B8A9C(((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+14],16);
 ((T801FBEF8_e_3 *)((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+14])->f128|=0x8000;
 fn_800B8B6C(((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+14],0.0f);
 }else if(((T801FBEF8_e_3 *)((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+14])->f114==16 && ((T801FBEF8_e_3 *)((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+14])->f118>20.0f){
 fn_800B8A9C(((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+14],17);
 ((T801FBEF8_e_3 *)((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+14])->f128|=0x8000;
 ((T801FBEF8_e_3 *)((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+14])->f128|=0x4000;
 fn_800B8B6C(((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+14],0.0f);
 fn_800B8B6C(((Obj80409D10 *)arg0)->f88,0.0f);
 }
 if(((T801FBEF8_e_3 *)((Holder801F*)arg0)->items[((Obj80409D10 *)arg0)->fA4+14])->f114==17){
 ((Obj80409D10 *)arg0)->f88->f128|=0x8000;
 ((Obj80409D10 *)arg0)->f88->f128|=0x4000;
 }else fn_800B8B6C(((Obj80409D10 *)arg0)->f88,50.0f);
 fn_800B8A9C(((Obj80409D10 *)arg0)->f44,((Obj80409D10 *)arg0)->fA4+20);
 i=fn_801FC2F8((Obj80409D10 *)arg0, obj);
 fn_8036FD1C((void *)obj, 0);
 fn_8039759C(matrix,fn_8036FE6C(obj,i));
 fn_8039E528(pos,matrix);fn_803A1240(delta,pos,(u8*)arg0+0xB8);
 if(fn_803A1194(delta)>10.0f)fn_803A12B0(delta,delta,0.4f);
 fn_803A11D0((u8*)arg0+0xB8,(u8*)arg0+0xB8,delta);
 fn_800B6BC4(((Obj80409D10 *)arg0)->f88,((Obj80409D10 *)arg0)->f3C);
 ((T801FB8AC_e *)((Obj80409D10 *)arg0)->f88)->fDC=i;
}
#pragma pop

typedef struct T801FC23C_e {
    u8 p0[0xDC];
    s32 fDC;
    u8 pE0[0x8];
    s32 fE8;
    u8 pEC[0x30];
    f32 f11C;
} T801FC23C_e;
void fn_801FC23C(Holder801F *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_8036FD1C(void *, s32);
    s32 fn_8036FEC8(s32, s32, s32);
    void fn_800B6BC4(void *, void *);
    
    s32 obj;

    obj = ((Obj80409D10 *)arg0)->f38->f48;
    fn_8036FD1C((void *)obj, arg1);
    obj = fn_8036FEC8(obj, arg1, arg2);
    fn_800B6BC4(arg0->items[arg3], arg0->items[arg4]);
    ((T801FC23C_e *)arg0->items[arg3])->fDC = obj;
    if (arg5 > -1) {
        ((T801FC23C_e *)arg0->items[arg3])->fE8 = arg5;
    }
    ((T801FC23C_e *)arg0->items[arg3])->f11C = 1.0f;
}

s32 fn_801FC2E4(void *arg0, s32 arg1) {

    return lbl_80409CE8[arg1];
}

s32 fn_801FC2F8(Obj80409D10 *arg0, s32 arg1) {
 s32 fn_8036FEC8(s32,M2C_UNK,M2C_UNK);
 s32 sp18,sp14,sp10,spC,sp8; u32 value;
 switch(arg0->fA4) {
 case 0: sp18=0x574D4141; value=__lwbrx(&sp18,0); return fn_8036FEC8(arg1,0,value);
 case 1: sp14=0x574D4142; value=__lwbrx(&sp14,0); return fn_8036FEC8(arg1,0,value);
 case 2: sp10=0x574D4143; value=__lwbrx(&sp10,0); return fn_8036FEC8(arg1,0,value);
 case 3: spC=0x574D4144; value=__lwbrx(&spC,0); return fn_8036FEC8(arg1,0,value);
 case 4: sp8=0x574D4145; value=__lwbrx(&sp8,0); return fn_8036FEC8(arg1,0,value);
 default: return 0;
 }
}

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);
extern u8 lbl_80409DF0[];
extern s32 lbl_8043B948[];

extern const char lbl_803C8CD8[80] = 
    "[AMV] AMWorld Error (_nAreaFlag = 0)\0"
    "[AMV] AMWorld Error (_PHASE_CREATE_OBJECT)";

} /* extern "C" */

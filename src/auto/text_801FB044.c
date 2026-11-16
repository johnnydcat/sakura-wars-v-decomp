/* Functions from 0x801FB044 to 0x801FE4FC, found by decomp-toolkit. */
#include "common.h"
static inline u32 SwapWord801FB(u32 value) { return __rlwimi(__rlwimi(__rlwimi(value<<24,value,8,8,15),value,24,16,23),value,8,24,31); }
static inline u32 SwapSum801FB(u32 b, u32 a) { return SwapWord801FB(b) + SwapWord801FB(a); }
#pragma push
#pragma dont_inline off
void *fn_803AF448(void *);
void fn_8037D0E8(void *, s32);
s32 fn_803ACD98(s32 *, s32, s32, s32);
s32 strlen(s32);
static inline void PushIntArg801FD(void *list, s32 v) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 0; M2C_FIELD(q, s32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}
static inline void PushFloatArg801FD(void *list, f32 v) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 1; M2C_FIELD(q, f32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}
static inline void *PushStringArg801FD(void *list, const s8 *name) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    s32 len;
    M2C_FIELD(q, s32 *, 4) = 1; M2C_FIELD(q, s32 *, 0x10) = 2;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    if (name && *name) {
        len = strlen((s32)name);
        if (!name || len <= 0) str = NULL;
        else str = (void *)fn_803ACD98((s32 *)(q + 8), (s32)name, len, 0);
        M2C_FIELD(q, void **, 8) = str;
    } else M2C_FIELD(q, void **, 8) = NULL;
    return q;
}
static inline s32 AnimationAtEnd801F(void *p) { return M2C_FIELD(p,f32*,0x118)==M2C_FIELD(p,f32*,0x124); }
#pragma pop

typedef struct Holder801F {
    u8 pad[0x3C];
    void *items[1];
} Holder801F;

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0(s32);
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
};
struct DelObj801F10 {
    u8 pad[0x10];
    virtual ~DelObj801F10();
};
struct DelObj801F4 {
    u8 pad[0x4];
    virtual ~DelObj801F4();
};
#pragma cplusplus reset

typedef struct Entry801FCCDC {
    s16 id;
    s16 value;
    s32 extra;
} Entry801FCCDC;

typedef struct Table801FCCDC {
    u8 pad[0xE8];
    s32 count;
    Entry801FCCDC entries[64];
} Table801FCCDC;

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" s32 fn_801FC2E4(void *, s32);
#pragma global_optimizer reset
#pragma scheduling reset
extern "C" void *fn_801FB044(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
void fn_800177E8(void *);
void fn_800179FC(void *, const char *, ...);
extern u8 lbl_80409D10[];
extern s32 lbl_80409CFC[];
extern const char lbl_803C8CD8[];
extern const f32 lbl_805745C8;
fn_800177E8(arg0);
M2C_FIELD(arg0,void**,0x10)=lbl_80409D10;
if(arg3==6) arg3=4;
M2C_FIELD(arg0,s32*,0)=0x4C574D41;
M2C_FIELD(arg0,s32*,0x34)=arg1;
M2C_FIELD(arg0,s32*,0x90)=arg2;
M2C_FIELD(arg0,f32*,0xB0)=lbl_805745C8;
M2C_FIELD(arg0,s32*,0x38)=0;
M2C_FIELD(arg0,s32*,0x98)=0;
M2C_FIELD(arg0,s32*,0x94)=0;
M2C_FIELD(arg0,s32*,0x9c)=0;
M2C_FIELD(arg0,s32*,0xa0)=0;
M2C_FIELD(arg0,s32*,0xac)=0;
M2C_FIELD(arg0,s32*,0xa8)=0;
M2C_FIELD(arg0,s32*,0x3c)=0;
M2C_FIELD(arg0,s32*,0x40)=0;
M2C_FIELD(arg0,s32*,0x44)=0;
M2C_FIELD(arg0,s32*,0x48)=0;
M2C_FIELD(arg0,s32*,0x4c)=0;
M2C_FIELD(arg0,s32*,0x50)=0;
M2C_FIELD(arg0,s32*,0x54)=0;
M2C_FIELD(arg0,s32*,0x58)=0;
M2C_FIELD(arg0,s32*,0x5c)=0;
M2C_FIELD(arg0,s32*,0x60)=0;
M2C_FIELD(arg0,s32*,0x64)=0;
M2C_FIELD(arg0,s32*,0x68)=0;
M2C_FIELD((unsigned short)arg0,s32*,0x6c)=0;
M2C_FIELD(arg0,s32*,0x70)=0;
M2C_FIELD(arg0,s32*,0x74)=0;
M2C_FIELD(arg0,s32*,0x78)=0;
M2C_FIELD(arg0,s32*,0x7c)=0;
M2C_FIELD(arg0,s32*,0x80)=0;
M2C_FIELD(arg0,s32*,0x84)=0;
M2C_FIELD(arg0,s32*,0x88)=0;
M2C_FIELD(arg0,s32*,0x8c)=0;
M2C_FIELD(arg0,s32*,0xB4)=arg4;
if(arg4) {
M2C_FIELD(arg0,s32*,0xA4)=fn_801FC2E4(arg0,arg3);
while(!(M2C_FIELD(arg0,s32*,0xB4)&(1<<lbl_80409CFC[M2C_FIELD(arg0,s32*,0xA4)]))) {
if(++M2C_FIELD(arg0,s32*,0xA4)>4) M2C_FIELD(arg0,s32*,0xA4)=0;
}
M2C_FIELD(arg0,u32*,4)&=0xDFFFFFFF;
return arg0;
}
fn_800179FC(arg0,lbl_803C8CD8);
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return arg0;
}
#pragma scheduling reset
#pragma opt_propagation reset
extern "C" void *fn_801FB1C8(void *arg0, s32 arg1) {
    extern u8 lbl_80409D10[];
    M2C_UNK fn_80010E90(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    s32 off;
    s32 i;

    if (arg0) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80409D10;
        for (i = 0, off = 0; i < 0x15; i++, off += 4) {
            if (M2C_FIELD((u8 *)arg0 + off, DelObj801F10 **, 0x3C)) {
                delete M2C_FIELD((u8 *)arg0 + off, DelObj801F10 **, 0x3C);
                M2C_FIELD((u8 *)arg0 + off, void **, 0x3C) = 0;
            }
        }
        if (M2C_FIELD(arg0, DelObj801F4 **, 0x9C)) {
            delete M2C_FIELD(arg0, DelObj801F4 **, 0x9C);
            M2C_FIELD(arg0, void **, 0x9C) = 0;
        }
        if (M2C_FIELD(arg0, DelObj801F4 **, 0x94)) {
            delete M2C_FIELD(arg0, DelObj801F4 **, 0x94);
            M2C_FIELD(arg0, void **, 0x94) = 0;
        }
        if (M2C_FIELD(arg0, void **, 0x98)) {
            fn_80010E90(M2C_FIELD(arg0, void **, 0x98), 0);
        }
        if (M2C_FIELD(arg0, Obj **, 0x38)) {
            M2C_FIELD(arg0, Obj **, 0x38)->destroy();
            M2C_FIELD(arg0, void **, 0x38) = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) fn_80017884(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus on
extern "C" void fn_801FB304(void *arg0) {
void *fn_8000D760(s32);void *fn_8001787C(s32);void *fn_80010E2C(s32,s32);
void fn_800179FC(void*,const char*,...);
void *fn_8001BB14(s32);void *fn_8001A024(void*,f32);void *fn_8001E1F0(void*,void*);
void fn_8001FB40(void*,void*,s32);s32 fn_80020690(void*,void*,s32);
void fn_8001A7F8(void*,f32);s32 fn_8001AC78(void*,void*,s32,s32,s32,s32);
s32 fn_80095D1C(s32);void *fn_800B82D0(void*,void*,void*,void*);
void *fn_800B8988(void*,void*);void *fn_800BE474(void*,s32);
s32 fn_801E6190(s32);void fn_801E7A70(s32);void fn_801FB8AC(void*);void fn_801FBC30(void*);void fn_801FBEF8(void*);
M2C_UNK fn_8037EDD0(void*,void*,s32);
extern const f32 lbl_805745C8,lbl_805745CC,lbl_805745D0,lbl_805745D4;
extern const char lbl_803C8CD8[];extern s32 lbl_8043B948[];
u32 state,a,b,flags;
void *part,*p,*obj,*resource;
s32 size,i;
void *cursor;
state=M2C_FIELD(arg0,u32*,0xA0);
if(state>1){switch((s32)state){case 2:goto state2;case 3:goto state3;case 4:goto state4;default:M2C_FIELD(arg0,u32*,4)|=0x40000000;return;}}
{
M2C_FIELD(arg0,u32*,0xA0)=1;
resource=M2C_FIELD(M2C_FIELD(arg0,void**,0x90),void**,0x48);
if(!resource)goto error;
obj=fn_8001787C(0x5C);
if(obj){part=fn_800BE474(resource,1);obj=fn_800B82D0(obj,arg0,fn_800BE474(resource,0),part);}
M2C_FIELD(arg0,void**,0x38)=obj;if(!obj)goto error;
a=M2C_FIELD(fn_800BE474(resource,3),u32*,8);
b=M2C_FIELD(fn_800BE474(resource,3),u32*,4);
a=__rlwimi(__rlwimi(__rlwimi(a<<24,a,8,8,15),a,24,16,23),a,8,24,31);
b=__rlwimi(__rlwimi(__rlwimi(b<<24,b,8,8,15),b,24,16,23),b,8,24,31);
size=b+a;
obj=fn_80010E2C(size,0);M2C_FIELD(arg0,void**,0x98)=obj;if(!obj)goto error;
fn_8037EDD0(M2C_FIELD(arg0,void**,0x98),fn_800BE474(resource,3),size);
obj=fn_8001BB14(0x3c);if(obj)obj=fn_8001E1F0(obj,M2C_FIELD(arg0,void**,0x98));
M2C_FIELD(arg0,void**,0x94)=obj;
obj=fn_8001BB14(0xd0);if(obj)obj=fn_8001A024(obj,lbl_805745CC);
M2C_FIELD(arg0,void**,0x9c)=obj;
if(!M2C_FIELD(arg0,void**,0x94)||!obj)goto error;
fn_8001FB40(M2C_FIELD(arg0,void**,0x94),fn_800BE474(resource,2),0);
M2C_FIELD(arg0,u32*,0xA0)=2;return;
}
state2:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),u32*,4)&0x20000000))return;
p=M2C_FIELD(arg0,void**,0x94);if(p&&(*(u32*)p&0x80000000))return;
if(!fn_80020690(M2C_FIELD(arg0,void**,0x94),fn_800BE474(M2C_FIELD(M2C_FIELD(arg0,void**,0x90),void**,0x48),2),1))return;
for(i=0,cursor=arg0;i<21;i++,cursor=(u8*)cursor+4){
obj=fn_8000D760(0x134);if(obj)obj=fn_800B8988(obj,M2C_FIELD(arg0,void**,0x38));
M2C_FIELD(cursor,void**,0x3C)=obj;M2C_FIELD(obj,u32*,0xF0)|=0x1000;
}
fn_801FB8AC(arg0);
M2C_FIELD(lbl_8043B948[0],f32*,0x2C)=lbl_805745CC;
M2C_FIELD(lbl_8043B948[0],f32*,0x30)=lbl_805745D0;
M2C_FIELD(lbl_8043B948[0],f32*,0x34)=lbl_805745D4;
obj=M2C_FIELD(arg0,void**,0x9C);
if(obj&&!fn_8001AC78(obj,M2C_FIELD(arg0,void**,0x94),0,0,0,0))goto error;
fn_801E7A70(M2C_FIELD(arg0,s32*,0x34));flags=M2C_FIELD(arg0,u32*,4);M2C_FIELD(arg0,u32*,0xA0)=3;M2C_FIELD(arg0,u32*,4)=flags|0x20000000;return;
state3:
if(!fn_801E6190(M2C_FIELD(arg0,s32*,0x34)))return;
M2C_FIELD(arg0,f32*,0xB0)=lbl_805745C8;M2C_FIELD(arg0,u32*,0xA0)=4;
state4:
M2C_FIELD(arg0,f32*,0xB0)+=lbl_805745CC;fn_801FBEF8(arg0);
obj=M2C_FIELD(arg0,void**,0x9C);if(obj)fn_8001A7F8(obj,lbl_805745CC);
if(M2C_FIELD(fn_80095D1C(0x1003),s32*,0x5C)==2){
for(i=0;i<21;i++)M2C_FIELD(M2C_FIELD((u8*)arg0+i*4,void**,0x3C),u16*,0x128)&=0x7fff;
return;
}
for(i=0;i<21;i++)M2C_FIELD(M2C_FIELD((u8*)arg0+i*4,void**,0x3C),u16*,0x128)|=0x8000;
fn_801FBC30(arg0);return;
error:
fn_800179FC(arg0,lbl_803C8CD8+0x25);M2C_FIELD(arg0,s32*,0xA0)=-1;
}
#pragma cplusplus reset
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
    void *temp_r31;
    void *temp_r4;
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0xA0) >= 4) {
        temp_r31 = fn_8000FBB0(2);
        fn_8000FC28();
        fn_8000FB90(2);
        fn_80362980(lbl_805709A0);
        fn_8039E28C();
        fn_80362BB0(temp_r31);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x96;
        temp_r3 = M2C_FIELD(arg0, s32 *, 0x9C);
        if (temp_r3 != 0) {
            fn_8001A974(temp_r3);
            fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0x9C));
        }
        fn_80362BB0(temp_r31);
        temp_r4 = M2C_FIELD(temp_r31, void **, 0x120);
        M2C_FIELD(temp_r4, u8 *, 0x4D) = (M2C_FIELD(temp_r4, u8 *, 0x4D) & 0xF8) | 1;
        fn_80362BB0(temp_r31);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x97;
        fn_800B6C20(M2C_FIELD(arg0, s32 *, 0x3C));
        fn_800B6C20(M2C_FIELD(arg0, s32 *, 0x40));
        fn_8000FC40();
    }
}

void fn_801FB838(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (M2C_FIELD(arg0, s32 *, 0xAC) | (1 << arg1));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (M2C_FIELD(arg0, s32 *, 0xAC) & ~(1 << arg1));
}

s32 fn_801FB870(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0xAC) & (1 << arg1);
}

s32 fn_801FB884(void *arg0) {
    extern const f32 lbl_805745D8;
    void *temp_r3;
    f32 end;

    temp_r3 = M2C_FIELD(arg0, void **, 0x8C);
    end = M2C_FIELD(temp_r3, f32 *, 0x124);
    return M2C_FIELD(temp_r3, f32 *, 0x118) >= end - lbl_805745D8;
}

#pragma use_lmw_stmw off
void fn_801FB8AC(void *arg0) {
M2C_UNK fn_800B8A9C(void*,s32); void fn_800B6BC4(void*,void*);
void fn_801FC23C(Holder801F*,s32,s32,s32,s32,s32);
s32 fn_80095D1C(s32); void fn_801E1258(s32,s32); void fn_801E1318(s32,s32);
extern s32 lbl_80409CFC[]; extern const f32 lbl_805745CC;
s32 codes[5],other[5];s32 a,b,c,d,e,f,g,h,j,k,l,m;
s32 *bits;u8 *p;s32 *cp,*op; s32 anim,i,result;u32 swapped;f32 speed;
fn_800B8A9C(M2C_FIELD(arg0,void**,0x3C),0);
M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),s32*,0xE8)=0x97;
M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),u16*,0x128)|=0x8000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),u16*,0x128)|=0x4000;
a=0x574D4141;codes[0]=__lwbrx(&a,0);b=0x574D4142;codes[1]=__lwbrx(&b,0);c=0x574D4143;codes[2]=__lwbrx(&c,0);d=0x574D4144;codes[3]=__lwbrx(&d,0);e=0x574D4145;codes[4]=__lwbrx(&e,0);
f=0x574D4147;other[0]=__lwbrx(&f,0);g=0x574D4148;other[1]=__lwbrx(&g,0);h=0x574D4149;other[2]=__lwbrx(&h,0);j=0x574D414A;other[3]=__lwbrx(&j,0);k=0x574D414B;other[4]=__lwbrx(&k,0);
p=arg0;speed=lbl_805745CC;bits=lbl_80409CFC;cp=codes;op=other;i=0;anim=3;
do{
if(M2C_FIELD(arg0,s32*,0xB4)&(1<<*bits)){
fn_800B8A9C(M2C_FIELD(p,void**,0x74),14);
M2C_FIELD(M2C_FIELD(p,void**,0x74),s32*,0xE8)=0x99;
M2C_FIELD(M2C_FIELD(p,void**,0x74),u16*,0x128)|=0x8000;
M2C_FIELD(M2C_FIELD(p,void**,0x74),f32*,0x11C)=speed;
M2C_FIELD(M2C_FIELD(p,void**,0x74),u16*,0x128)|=0x4000;
fn_801FC23C(arg0,0,*cp,i+14,0,-1);fn_801FC23C(arg0,1,*op,i+4,1,0x9B);fn_801FC23C(arg0,1,*op,i+9,1,0x9C);
fn_800B8A9C(M2C_FIELD(p,void**,0x60),anim);M2C_FIELD(M2C_FIELD(p,void**,0x60),f32*,0x11C)=speed;
fn_800B8A9C(M2C_FIELD(p,void**,0x4C),2);M2C_FIELD(M2C_FIELD(p,void**,0x4C),f32*,0x11C)=speed;op++;
}
i++;bits++;p+=4;cp++;anim+=2;
}while(i<5);
fn_800B8A9C(M2C_FIELD(arg0,void**,0x88),15);M2C_FIELD(M2C_FIELD(arg0,void**,0x88),f32*,0x11C)=lbl_805745CC;M2C_FIELD(M2C_FIELD(arg0,void**,0x88),s32*,0xE8)=0x98;M2C_FIELD(M2C_FIELD(arg0,void**,0x88),u16*,0x128)|=0x4000;
fn_800B8A9C(M2C_FIELD(arg0,void**,0x8C),19);M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),f32*,0x11C)=lbl_805745CC;M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),s32*,0xE8)=0x9D;M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),u16*,0x128)|=0x4000;
fn_800B6BC4(M2C_FIELD(arg0,void**,0x8C),0);
fn_800B8A9C(M2C_FIELD(arg0,void**,0x40),1);M2C_FIELD(M2C_FIELD(arg0,void**,0x40),s32*,0xE8)=0x9A;
fn_800B8A9C(M2C_FIELD(arg0,void**,0x44),22);l=0x574D4146;swapped=__lwbrx(&l,0);fn_801FC23C(arg0,1,swapped,2,1,0x9B);
fn_800B8A9C(M2C_FIELD(arg0,void**,0x48),25);m=0x574D414C;swapped=__lwbrx(&m,0);fn_801FC23C(arg0,1,swapped,3,1,0x9C);
M2C_FIELD(M2C_FIELD(arg0,void**,0x88),f32*,0x11C)=lbl_805745CC;
result=fn_80095D1C(0x1013);if(result){fn_801E1258(result,2);fn_801E1318(result,0x9E);}
}

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_801FBC30(void *arg0) {
 s32 fn_801E9438(s32,s32);
 void fn_8000CD34(s32,s32,s32);
 M2C_UNK fn_800B8B6C(void*,f32);
 void fn_801E8128(s32,s32);void fn_801E9030(s32);
 void fn_801FC23C(Holder801F*,s32,s32,s32,s32,s32);
 extern s32 lbl_8043B948[],lbl_80409CFC[],lbl_80409CE8[];
 extern const f32 lbl_805745C8;
 s32 codes[5];
 s32 a,b,c,d,e;
 u32 swapped;
 void *pad;
 s32 previous,selected,mask,current,choice;
 u64 buttons;
 if(fn_801E9438(M2C_FIELD(arg0,s32*,0x34),2) || fn_801E9438(M2C_FIELD(arg0,s32*,0x34),3) || !fn_801FB870(arg0,6))return;
 previous=M2C_FIELD(arg0,s32*,0xA4);pad=(void*)lbl_8043B948[0];
 buttons=M2C_FIELD(pad,u64*,0x60);
 if(((u32)buttons&1)||((u32)(buttons>>32)&1)){
 do {
 if(--M2C_FIELD(arg0,s32*,0xA4)<0)M2C_FIELD(arg0,s32*,0xA4)=4;
 }while(!(M2C_FIELD(arg0,s32*,0xB4)&(1<<lbl_80409CFC[M2C_FIELD(arg0,s32*,0xA4)])));
 fn_8000CD34(7,0,0);
 }
 buttons=M2C_FIELD(pad,u64*,0x60);
 if(((u32)buttons&2)||((u32)(buttons>>32)&2)){
 do {
 if(++M2C_FIELD(arg0,s32*,0xA4)>4)M2C_FIELD(arg0,s32*,0xA4)=0;
 }while(!(M2C_FIELD(arg0,s32*,0xB4)&(1<<lbl_80409CFC[M2C_FIELD(arg0,s32*,0xA4)])));
 fn_8000CD34(7,0,0);
 }
 selected=M2C_FIELD(arg0,s32*,0xA4);
 if(selected!=previous)fn_800B8B6C(M2C_FIELD((u8*)arg0+(selected+4)*4,void**,0x3C),lbl_805745C8);
 if(M2C_FIELD(pad,u64*,0x50)&0x100010){
 a=0x574D4147;swapped=__lwbrx(&a,0);codes[0]=swapped;
 b=0x574D4148;swapped=__lwbrx(&b,0);codes[1]=swapped;
 c=0x574D4149;swapped=__lwbrx(&c,0);codes[2]=swapped;
 d=0x574D414A;swapped=__lwbrx(&d,0);codes[3]=swapped;
 e=0x574D414B;codes[4]=__lwbrx(&e,0);
 mask=M2C_FIELD(arg0,s32*,0xB4);current=M2C_FIELD(arg0,s32*,0xA4);choice=current;
 if(!(mask&4))choice=current-1;
 if(!(mask&0x10) && (current==lbl_80409CE8[0] || current==lbl_80409CE8[3]))choice--;
 fn_801FC23C((Holder801F*)arg0,1,codes[choice],0x14,1,0x9D);
 fn_800B8B6C(M2C_FIELD(arg0,void**,0x8C),lbl_805745C8);
 fn_801E8128(M2C_FIELD(arg0,s32*,0x34),lbl_80409CFC[M2C_FIELD(arg0,s32*,0xA4)]+0x2BC);
 fn_801FB838(arg0,6,0);fn_8000CD34(0xF,0,0);
 }
 if(M2C_FIELD(pad,u64*,0x50)&0x82000)fn_801E9030(M2C_FIELD(arg0,s32*,0x34));
}

#pragma use_lmw_stmw off
void fn_801FBEF8(void *arg0) {
 M2C_UNK fn_800B8A9C(void*,s32); M2C_UNK fn_800B8B6C(void*,f32);
 f32 fn_8036FDB8(s32,s32); void fn_8036FD1C();
 s32 fn_801FC2F8(void*,s32); s32 fn_8036FE6C(s32,s32);
 void fn_8039759C(void*,s32); void fn_8039E528(void*,void*);
 void fn_803A1240(void*,void*,void*); f32 fn_803A1194(void*);
 void fn_803A12B0(void*,void*,f32); void fn_803A11D0(void*,void*,void*);
 void fn_800B6BC4(void*,void*);
 extern const f32 lbl_805745C8,lbl_805745DC,lbl_805745E0,lbl_805745E4,lbl_805745E8;
 f32 matrix[12], pos[4], delta[4];
 s32 obj, anim;
 u8 *p;
 s32 i;
 f32 time;
 obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x48);
 time=fn_8036FDB8(obj,1);
 fn_800B8B6C(M2C_FIELD(arg0,void**,0x40),time);
 p=arg0; i=0; anim=3;
 do {
 if(i!=M2C_FIELD(arg0,s32*,0xA4)) {
 fn_800B8A9C(M2C_FIELD(p,void**,0x60),anim);
 M2C_FIELD(M2C_FIELD(p,void**,0x60),s32*,0xE8)=0x9C;
 fn_800B8A9C(M2C_FIELD(p,void**,0x4C),2);
 M2C_FIELD(M2C_FIELD(p,void**,0x4C),u16*,0x128)&=0x7FFF;
 fn_800B8A9C(M2C_FIELD(p,void**,0x74),14);
 }
 i++;anim+=2;p+=4;
 }while(i<5);
 fn_800B8A9C(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+9],M2C_FIELD(arg0,s32*,0xA4)*2+4);
 M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+9],s32*,0xE8)=0x9C;
 if(M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+4],s32*,0x114)!=19){
 fn_800B8A9C(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+4],18);
 M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+4],u16*,0x128)|=0x8000;
 M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+4],u16*,0x128)|=0x4000;
 }
 if(M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],s32*,0x114)<=14){
 fn_800B8A9C(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],16);
 M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],u16*,0x128)|=0x8000;
 fn_800B8B6C(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],lbl_805745C8);
 }else if(M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],s32*,0x114)==16 && M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],f32*,0x118)>lbl_805745DC){
 fn_800B8A9C(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],17);
 M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],u16*,0x128)|=0x8000;
 M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],u16*,0x128)|=0x4000;
 fn_800B8B6C(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],lbl_805745C8);
 fn_800B8B6C(M2C_FIELD(arg0,void**,0x88),lbl_805745C8);
 }
 if(M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],s32*,0x114)==17){
 M2C_FIELD(M2C_FIELD(arg0,void**,0x88),u16*,0x128)|=0x8000;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x88),u16*,0x128)|=0x4000;
 }else fn_800B8B6C(M2C_FIELD(arg0,void**,0x88),lbl_805745E0);
 fn_800B8A9C(M2C_FIELD(arg0,void**,0x44),M2C_FIELD(arg0,s32*,0xA4)+20);
 i=fn_801FC2F8(arg0,obj);
 fn_8036FD1C(obj,0);
 fn_8039759C(matrix,fn_8036FE6C(obj,i));
 fn_8039E528(pos,matrix);fn_803A1240(delta,pos,(u8*)arg0+0xB8);
 if(fn_803A1194(delta)>lbl_805745E4)fn_803A12B0(delta,delta,lbl_805745E8);
 fn_803A11D0((u8*)arg0+0xB8,(u8*)arg0+0xB8,delta);
 fn_800B6BC4(M2C_FIELD(arg0,void**,0x88),M2C_FIELD(arg0,void**,0x3C));
 M2C_FIELD(M2C_FIELD(arg0,void**,0x88),s32*,0xDC)=i;
}
#pragma pop

void fn_801FC23C(Holder801F *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_8036FD1C();
    s32 fn_8036FEC8(s32, s32, s32);
    void fn_800B6BC4(void *, void *);
    extern const f32 lbl_805745CC;
    s32 obj;

    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x48);
    fn_8036FD1C(obj);
    obj = fn_8036FEC8(obj, arg1, arg2);
    fn_800B6BC4(arg0->items[arg3], arg0->items[arg4]);
    M2C_FIELD(arg0->items[arg3], s32 *, 0xDC) = obj;
    if (arg5 > -1) {
        M2C_FIELD(arg0->items[arg3], s32 *, 0xE8) = arg5;
    }
    M2C_FIELD(arg0->items[arg3], f32 *, 0x11C) = lbl_805745CC;
}

#pragma dont_inline on
s32 fn_801FC2E4(void *arg0, s32 arg1) {
    extern s32 lbl_80409CE8[];

    return lbl_80409CE8[arg1];
}

s32 fn_801FC2F8(void *arg0, s32 arg1) {
 s32 fn_8036FEC8(s32,M2C_UNK,M2C_UNK);
 s32 sp18,sp14,sp10,spC,sp8; u32 value;
 switch(M2C_FIELD(arg0,s32*,0xA4)) {
 case 0: sp18=0x574D4141; value=__lwbrx(&sp18,0); return fn_8036FEC8(arg1,0,value);
 case 1: sp14=0x574D4142; value=__lwbrx(&sp14,0); return fn_8036FEC8(arg1,0,value);
 case 2: sp10=0x574D4143; value=__lwbrx(&sp10,0); return fn_8036FEC8(arg1,0,value);
 case 3: spC=0x574D4144; value=__lwbrx(&spC,0); return fn_8036FEC8(arg1,0,value);
 case 4: sp8=0x574D4145; value=__lwbrx(&sp8,0); return fn_8036FEC8(arg1,0,value);
 default: return 0;
 }
}

void *fn_801FC3FC(void *arg0, void *arg1) {
    void fn_800177E8(void *);
    void fn_8037F988(s32, s32, s32);
    extern u8 lbl_80409DF0[];
    extern s32 lbl_8043B948[];
    extern const f32 lbl_80574614;

    fn_800177E8(arg0);
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80574614;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80409DF0;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80574614;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    fn_8037F988(lbl_8043B948[0], 1, 0);
    M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8037F988(s32, s32, s32);
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" u8 lbl_80409DF0[];
extern "C" s32 lbl_8043B948[];
extern "C" void *fn_801FC480(void *arg0, s32 arg1) {
    Obj *obj;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80409DF0;
        fn_8037F988(lbl_8043B948[0], 0, 0);
        obj = M2C_FIELD(arg0, Obj **, 0x54);
        if (obj != NULL) {
            if (obj != NULL) {
                obj->slot0(1);
            }
            M2C_FIELD(arg0, void **, 0x54) = NULL;
        }
        obj = M2C_FIELD(arg0, Obj **, 0x50);
        if (obj != NULL) {
            obj->destroy();
            M2C_FIELD(arg0, void **, 0x50) = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
#pragma dont_inline off
void fn_801FC54C(void *arg0) {
void *fn_8001787C(s32);void *fn_8000D760(s32);
void *fn_800B8218(void*,void*,const void*,const void*,s32);
void *fn_800B8988(void*,void*);
M2C_UNK fn_800B8A9C(void*,s32);M2C_UNK fn_800B8B6C(void*,f32);
extern const char lbl_803C8D50[];
extern const f32 lbl_80574614,lbl_80574618,lbl_8057461C,lbl_80574620,lbl_80574624,lbl_80574628,lbl_8057462C;
void *p;
s32 flags;
switch(M2C_FIELD(arg0,s32*,0x4c)){
case -1:
failed:
M2C_FIELD(arg0,s32*,0x4c)=-1;
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7fffffff)|0x40000000;
M2C_FIELD(arg0,u32*,0x18)|=0x0ef08000;
return;
case 0:
p=fn_8001787C(0x5c);
if(p)p=fn_800B8218(p,arg0,lbl_803C8D50,lbl_803C8D50+8,1);
M2C_FIELD(arg0,void**,0x50)=p;
M2C_FIELD(arg0,s32*,0x4c)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x50),s32*,4);
if(flags&0x80000000)break;
if(flags&0x40000000)goto failed;
M2C_FIELD(arg0,s32*,0x4c)++;
case 2:
p=fn_8000D760(0x134);
if(p)p=fn_800B8988(p,M2C_FIELD(arg0,void**,0x50));
M2C_FIELD(arg0,void**,0x54)=p;
M2C_FIELD(p,s32*,0xe4)=3;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),s32*,0xe8)=0x50;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),u32*,0xf0)|=0x2000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),u32*,0xf0)|=0x1000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),u32*,0xf0)|=0x8000;
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7fffffff)|0x20000000;
M2C_FIELD(arg0,s32*,0x4c)++;
}
flags=M2C_FIELD(arg0,s32*,4);
if(!(flags&0x20000000))return;
if(!(flags&0x8000))return;
if(flags&0x80){
p=M2C_FIELD(arg0,void**,0x54);
if(AnimationAtEnd801F(p)){
s32 n=M2C_FIELD(arg0,s32*,0x40);
if(n==0){
M2C_FIELD(arg0,s32*,0x3c)=n;
fn_800B8A9C(p,n);
fn_800B8B6C(M2C_FIELD(arg0,void**,0x54),lbl_80574618);
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x120)=lbl_80574618;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x124)=lbl_8057461C;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),u16*,0x128)|=0x4000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x11c)=lbl_80574620;
M2C_FIELD(arg0,u32*,4)&=~0xc0;
}else{
fn_800B8A9C(p,n);
fn_800B8B6C(M2C_FIELD(arg0,void**,0x54),lbl_80574614);
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x120)=lbl_80574614;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x124)=lbl_80574624;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),u16*,0x128)&=0xbfff;
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&~0x80)|0x40;
}
}}
if(M2C_FIELD(arg0,u32*,4)&0x40){
p=M2C_FIELD(arg0,void**,0x54);
if(AnimationAtEnd801F(p)){
s32 n=M2C_FIELD(arg0,s32*,0x40);
if(n==M2C_FIELD(p,s32*,0x114)){
M2C_FIELD(arg0,s32*,0x3c)=n;
fn_800B8B6C(p,lbl_80574618);
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x120)=lbl_80574618;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x124)=lbl_8057461C;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),u16*,0x128)|=0x4000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x11c)=lbl_80574620;
M2C_FIELD(arg0,u32*,4)&=~0xc0;
}else{
fn_800B8B6C(p,lbl_80574628);
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x120)=lbl_80574628;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x124)=lbl_8057462C;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),u16*,0x128)&=0xbfff;
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&~0x40)|0x80;
}
}}
}
s32 fn_801FC84C(void *arg0, s32 arg1, f32 arg2, f32 arg3) {
#pragma global_optimizer reset
#pragma dont_inline on
    void fn_800179FC(void *, const char *, ...);
    extern const s32 lbl_803C8D28[];
    extern const char lbl_803C8D50[];

    if (arg1 < 0 || (u32)arg1 >= 10) {
        fn_800179FC(arg0, lbl_803C8D50 + 0x16, arg1);
        arg1 = 0;
    }
    return lbl_803C8D28[arg1];
}

void fn_801FC8A4(void *arg0, s32 arg1) {
M2C_UNK fn_800B8A9C(void *, s32);
M2C_UNK fn_800B8B6C(void *, f32);

extern const f32 lbl_80574614, lbl_80574624, lbl_80574628, lbl_8057462C, lbl_80574630;
s32 n = fn_801FC84C(arg0, arg1, M2C_FIELD(arg0,f32*,0x34), M2C_FIELD(arg0,f32*,0x38));
s32 flags;
void *p;
if(M2C_FIELD(arg0,s32*,0x40)!=n) {
flags=M2C_FIELD(arg0,s32*,4);
M2C_FIELD(arg0,s32*,0x40)=n;
if(!(flags & 0xC0)) {
if((n=M2C_FIELD(arg0,s32*,0x40))==0) {
fn_800B8B6C(M2C_FIELD(arg0,void**,0x54),lbl_80574628);
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x120)=lbl_80574628;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x124)=lbl_8057462C;

p=M2C_FIELD(arg0,void**,0x54);
M2C_FIELD(p,u16*,0x128)&=0xBFFF;
M2C_FIELD(arg0,s32*,4)|=0x80;
} else if(M2C_FIELD(arg0,s32*,0x3C)==0) {
fn_800B8A9C(M2C_FIELD(arg0,void**,0x54),n);
fn_800B8B6C(M2C_FIELD(arg0,void**,0x54),lbl_80574614);
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x120)=lbl_80574614;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x124)=lbl_80574624;

p=M2C_FIELD(arg0,void**,0x54);
M2C_FIELD(p,u16*,0x128)&=0xBFFF;
M2C_FIELD(arg0,s32*,4)|=0x40;
} else {
fn_800B8B6C(M2C_FIELD(arg0,void**,0x54),lbl_80574628);
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x120)=lbl_80574628;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x124)=lbl_8057462C;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x11C)=lbl_80574630;
p=M2C_FIELD(arg0,void**,0x54);
M2C_FIELD(p,u16*,0x128)&=0xBFFF;
M2C_FIELD(arg0,s32*,4)|=0x80;
}
} else if(flags & 0x80) {
if(n!=0) M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x11C)=lbl_80574630;
} else if(flags & 0x40) M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x11C)=lbl_80574630;
}
}

void fn_801FCA20(void *arg0, s32 arg1) {
    M2C_UNK fn_800B8A9C(void *, s32);
    M2C_UNK fn_800B8B6C(void *, f32);
    extern const f32 lbl_80574618;
    extern const f32 lbl_8057461C;
    s32 temp_r3;
    void *temp_r3_2;
    void *temp_r4;

    temp_r3 = fn_801FC84C(arg0, arg1, M2C_FIELD(arg0, f32 *, 0x34), M2C_FIELD(arg0, f32 *, 0x38));
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r3;
    temp_r4 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r3;
    M2C_FIELD(temp_r4, u16 *, 0x128) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x128) | 0x8000);
    temp_r3_2 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_r3_2, u16 *, 0x128) = (u16) (M2C_FIELD(temp_r3_2, u16 *, 0x128) | 0x4000);
    fn_800B8A9C(M2C_FIELD(arg0, void **, 0x54), M2C_FIELD(arg0, s32 *, 0x40));
    fn_800B8B6C(M2C_FIELD(arg0, void **, 0x54), lbl_80574618);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), f32 *, 0x120) = lbl_80574618;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), f32 *, 0x124) = lbl_8057461C;
    M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) | 0x8000) & 0xFFFFFF3F;
}

#pragma dont_inline off

void fn_801FCABC(void *arg0) {
    M2C_UNK fn_800B6C20(s32);
    u32 flags;
    void *p;

    flags = M2C_FIELD(arg0, u32 *, 4);
    if (!(flags & 0x20000000)) {
        return;
    }
    if (!(flags & 0x8000)) {
        return;
    }
    p = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(p, f32 *, 0x9C) = M2C_FIELD(arg0, f32 *, 0x34);
    M2C_FIELD(p, s32 *, 0xF0) = M2C_FIELD(p, s32 *, 0xF0) | 0x80000000;
    p = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(p, f32 *, 0xA0) = M2C_FIELD(arg0, f32 *, 0x38);
    M2C_FIELD(p, s32 *, 0xF0) = M2C_FIELD(p, s32 *, 0xF0) | 0x80000000;
    fn_800B6C20(M2C_FIELD(arg0, s32 *, 0x54));
}

void *fn_801FCB0C(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801FCBDC(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_80409DB0[];
    extern M2C_UNK lbl_80409D48[];

    fn_80093C3C(arg0, arg1, 0x100A);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80409DB0;
    fn_801FCBDC(arg0);
    M2C_FIELD(arg0, u32 *, 0) = 0x4B4C4341;
    fn_8009518C(arg0, lbl_80409D48);
    return arg0;
}

void *fn_801FCB70(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801FCC5C(void *);
    extern M2C_UNK lbl_80409DB0[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80409DB0;
        fn_801FCC5C(arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801FCBDC(void *arg0) {
    extern const f32 lbl_80574614;
    extern const f32 lbl_80574634;
    extern const f32 lbl_80574638;
    extern const f32 lbl_8057463C;
    extern const f32 lbl_80574640;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_80574634;
    M2C_FIELD(arg0, f32 *, 0x98) = lbl_80574634;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_80574638;
    M2C_FIELD(arg0, f32 *, 0x9C) = lbl_80574638;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, f32 *, 0xB0) = lbl_8057463C;
    M2C_FIELD(arg0, f32 *, 0xB4) = lbl_80574640;
    M2C_FIELD(arg0, f32 *, 0xB8) = lbl_80574614;
    M2C_FIELD(arg0, f32 *, 0xBC) = lbl_80574614;
    M2C_FIELD(arg0, f32 *, 0xC0) = lbl_80574614;
    M2C_FIELD(arg0, f32 *, 0xC4) = lbl_80574614;
    M2C_FIELD(arg0, f32 *, 0xC8) = lbl_80574614;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 1;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, f32 *, 0xD8) = lbl_80574614;
    M2C_FIELD(arg0, f32 *, 0xDC) = lbl_80574614;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_801FCC5C(void *arg0) {
    Obj *obj;

    obj = M2C_FIELD(arg0, Obj **, 0x94);
    if (obj != 0) {
        obj->destroy();
        M2C_FIELD(arg0, void **, 0x94) = 0;
    }
    obj = M2C_FIELD(arg0, Obj **, 0x2F0);
    if (obj != 0) {
        obj->destroy();
        M2C_FIELD(arg0, void **, 0x2F0) = 0;
    }
}
#pragma cplusplus reset
#pragma dont_inline off

void fn_801FCCD0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
}

typedef struct { s32 hi, lo; } Pair801FDDD4;
typedef union { u64 v; Pair801FDDD4 i; } Value801FDDD4;

void fn_801FCCDC(Table801FCCDC *arg0, s32 arg1, s16 arg2) {
    void fn_800179FC(void *, const char *, ...);
    extern const char lbl_803C8D50[];
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        if (arg1 == arg0->entries[i].id) {
            arg0->entries[i].value = arg2;
            return;
        }
    }
    if (arg0->count >= 0x40) {
        fn_800179FC(arg0, lbl_803C8D50 + 0x47);
        return;
    }
    arg0->entries[arg0->count].id = arg1;
    arg0->entries[arg0->count].value = arg2;
    arg0->entries[arg0->count].extra = 0;
    arg0->count += 1;
}

#pragma function_align 4
void fn_801FCD78(void *arg0, s32 arg1) {
M2C_UNK fn_8037EDD0(void *, void *, s32);
s32 n;
s32 i;
n=M2C_FIELD(arg0,s32*,0xE8);
for(i=0;i<n;i++) {
if(arg1==M2C_FIELD((u8*)arg0+i*8,s16*,0xEC)) break;
}
n=n-1;
if(i<n) fn_8037EDD0((u8*)arg0+i*8+0xEC,(u8*)arg0+n*8+0xEC,8);
M2C_FIELD(arg0,s32*,0xE8)=M2C_FIELD(arg0,s32*,0xE8)-1;
}
#pragma function_align reset

void fn_801FCE08(void *arg0, s32 arg1, s32 arg2) {
    void fn_800179FC(void *, const char *, ...);
    extern const char lbl_803C8D50[];
    s32 i;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0xE8); i++) {
        if (arg1 == M2C_FIELD((u8 *) arg0 + i * 8, s16 *, 0xEC)) {
            M2C_FIELD((u8 *) arg0 + i * 8, s32 *, 0xF0) = arg2;
            return;
        }
    }
    fn_800179FC(arg0, lbl_803C8D50 + 0x56, arg1, lbl_803C8D50);
}

#pragma align_loops off
s32 fn_801FCE64(void *arg0, s32 arg1) {
    void fn_800179FC(void *, const char *, ...);
    extern const char lbl_803C8D50[];
    s32 i;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0xE8); i++) {
        if (arg1 == M2C_FIELD((u8 *) arg0 + i * 8, s16 *, 0xEC)) {
            return M2C_FIELD((u8 *) arg0 + i * 8, s32 *, 0xF0);
        }
    }
    fn_800179FC(arg0, lbl_803C8D50 + 0x56, arg1, lbl_803C8D50);
    return 0;
}
#pragma align_loops reset

void fn_801FCEDC(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0xB0) = farg0;
    M2C_FIELD(arg0, f32 *, 0xB4) = farg1;
    M2C_FIELD(arg0, f32 *, 0xB8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xBC) = farg3;
}

void fn_801FCEF0(void *arg0, f32 arg1, f32 arg2) {
    typedef struct {
        s16 key;
        s16 value;
        s32 data;
    } Area801FCEF0;
    typedef struct {
        u8 pad0[0x94];
        void *view;
        f32 x;
        f32 y;
        f32 homeX;
        f32 homeY;
        s32 area;
        u32 areaValue;
        f32 maxX;
        f32 maxY;
        f32 scrollX;
        f32 scrollY;
        f32 padC0;
        f32 moveX;
        f32 moveY;
        u32 prevArea;
        u32 stopped;
        s32 moveTimer;
        f32 stepX;
        f32 stepY;
        s32 seTimer;
        u32 active;
        s32 areaCount;
        Area801FCEF0 areas[1];
    } Cursor801FCEF0;
    typedef struct {
        u8 pad0[0x9C];
        f32 x;
        f32 y;
        u8 padA4[0x4C];
        u32 flags;
    } Item801FCEF0;
    s32 fn_80092D54(void);
    void fn_80092D24(f32 *, f32 *);
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    s32 fn_80083740(void *, s32, s32);
    void fn_800BDDB8(s32);
    void fn_801FC8A4(void *, s32);
    extern const f32 lbl_80574614, lbl_8057463C, lbl_80574640, lbl_80574644, lbl_80574648, lbl_8057464C;
    extern const f32 lbl_80574650, lbl_80574654, lbl_80574658, lbl_8057465C, lbl_80574660, lbl_80574664;
    extern const f32 lbl_80574668, lbl_8057466C, lbl_80574670, lbl_80574674;
    Cursor801FCEF0 *c = arg0;
    f32 sx, sy;
    f32 x, y;
    f32 dx, dy;
    f32 lim, neg;
    void *p;
    void *view;
    Item801FCEF0 *q;
    u32 flags;
    s32 n;
    s32 i;
    s32 found;

    if (fn_80092D54() == 0 && c->active == 0) {
        c->x = c->homeX;
        c->y = c->homeY;
        c->stopped = 1;
    } else {
        c->active = 1;
        fn_80092D24(&sx, &sy);
        x = sx;
        c->x = x;
        c->y = sy;
        if (x > lbl_80574644) {
            x = lbl_80574644;
        }
        if (x < lbl_80574648) {
            x = lbl_80574648;
        }
        y = c->y;
        if (y > lbl_8057464C) {
            y = lbl_8057464C;
        }
        if (y < lbl_80574648) {
            y = lbl_80574648;
        }
        lim = c->maxX - c->scrollX - lbl_8057463C;
        neg = -c->scrollX;
        dx = c->x - x;
        if (dx > lim) {
            dx = lim;
        }
        if (dx < neg) {
            dx = neg;
        }
        lim = c->maxY - c->scrollY - lbl_80574640;
        neg = -c->scrollY;
        dy = c->y - y;
        if (dy > lim) {
            dy = lim;
        }
        if (dy < neg) {
            dy = neg;
        }
        for (p = fn_8007F9D4(M2C_FIELD(c, void **, 0x2EC), -1); p != NULL;
             p = fn_8007FA0C(M2C_FIELD(c, void **, 0x2EC), p, -1)) {
            q = M2C_FIELD(p, Item801FCEF0 **, 0xB8);
            q->x -= dx;
            flags = q->flags;
            q->y -= dy;
            q->flags = flags | 0x80000000;
        }
        c->scrollX += dx;
        c->scrollY += dy;
        c->x -= dx;
        c->y -= dy;
        if (--c->seTimer < 0) {
            c->seTimer = 0;
        }
        if (fn_80092D54() != 0 && c->moveTimer == 0) {
            if (c->stopped == 1) {
                if (lbl_80574614 < c->x && c->x < lbl_8057463C && lbl_80574614 < c->y && c->y < lbl_80574640) {
                    x = c->x;
                    c->stopped = 0;
                    if (x > lbl_80574650) {
                        x = lbl_80574650;
                    }
                    if (x < lbl_80574654) {
                        x = lbl_80574654;
                    }
                    y = c->y;
                    c->x = x;
                    c->moveX = x;
                    if (y > lbl_80574658) {
                        y = lbl_80574658;
                    }
                    if (y < lbl_80574654) {
                        y = lbl_80574654;
                    }
                    c->y = y;
                    c->moveY = y;
                } else {
                    c->x = lbl_8057465C;
                    c->moveX = lbl_8057465C;
                    c->y = lbl_8057465C;
                    c->moveY = lbl_8057465C;
                }
            } else {
                c->moveTimer = 5;
                if (lbl_80574660 > c->x && lbl_80574660 > c->y) {
                    c->stopped = 1;
                    c->stepX = lbl_80574664;
                    c->stepY = lbl_80574664;
                } else if (c->x > lbl_80574668 && lbl_80574660 > c->y) {
                    c->stopped = 1;
                    c->stepX = lbl_8057466C;
                    c->stepY = lbl_80574664;
                } else if (lbl_80574660 > c->x && c->y > lbl_80574650) {
                    c->stopped = 1;
                    c->stepX = lbl_80574664;
                    c->stepY = lbl_8057466C;
                } else if (c->x > lbl_80574668 && c->y > lbl_80574650) {
                    c->stopped = 1;
                    c->stepX = lbl_8057466C;
                    c->stepY = lbl_8057466C;
                } else {
                    x = c->x;
                    if (x < lbl_80574670) {
                        c->stopped = 1;
                        c->stepX = lbl_80574664;
                        c->stepY = lbl_80574614;
                    } else if (lbl_80574674 < x) {
                        c->stopped = 1;
                        c->stepX = lbl_8057466C;
                        c->stepY = lbl_80574614;
                    } else if (c->y < lbl_80574670) {
                        c->stopped = 1;
                        c->stepX = lbl_80574614;
                        c->stepY = lbl_80574664;
                    } else if (lbl_8057463C < c->y) {
                        c->stopped = 1;
                        c->stepX = lbl_80574614;
                        c->stepY = lbl_8057466C;
                    } else {
                        if (x > lbl_80574650) {
                            x = lbl_80574650;
                        }
                        if (x < lbl_80574654) {
                            x = lbl_80574654;
                        }
                        y = c->y;
                        c->x = x;
                        c->moveX = x;
                        if (y > lbl_80574658) {
                            y = lbl_80574658;
                        }
                        if (y < lbl_80574654) {
                            y = lbl_80574654;
                        }
                        c->y = y;
                        c->moveY = y;
                        c->moveTimer = 0;
                    }
                }
            }
        } else {
            c->x = lbl_8057465C;
            c->y = lbl_8057465C;
            if (c->stopped == 0) {
                c->stopped = 1;
                c->moveTimer = 5;
                if (c->moveX <= lbl_80574654 && c->moveY <= lbl_80574654) {
                    c->stepX = lbl_80574664;
                    c->stepY = lbl_80574664;
                } else if (c->moveX >= lbl_80574650 && c->moveY <= lbl_80574654) {
                    c->stepX = lbl_8057466C;
                    c->stepY = lbl_80574664;
                } else if (c->moveX <= lbl_80574654 && c->moveY >= lbl_80574658) {
                    c->stepX = lbl_80574664;
                    c->stepY = lbl_8057466C;
                } else if (c->moveX >= lbl_80574650 && c->moveY >= lbl_80574658) {
                    c->stepX = lbl_8057466C;
                    c->stepY = lbl_8057466C;
                } else if (c->moveX <= lbl_80574654) {
                    c->stepX = lbl_80574664;
                    c->stepY = lbl_80574614;
                } else if (c->moveX >= lbl_80574650) {
                    c->stepX = lbl_8057466C;
                    c->stepY = lbl_80574614;
                } else if (c->moveY <= lbl_80574654) {
                    c->stepX = lbl_80574614;
                    c->stepY = lbl_80574664;
                } else if (c->moveY >= lbl_80574658) {
                    c->stepX = lbl_80574614;
                    c->stepY = lbl_8057466C;
                } else {
                    c->stepX = lbl_80574614;
                    c->stepY = lbl_80574614;
                    c->moveTimer = 0;
                }
            }
        }
        if (c->moveTimer > 0) {
            c->moveX += c->stepX;
            c->moveY += c->stepY;
            c->x = c->moveX;
            c->y = c->moveY;
            if (c->moveTimer == 5 && c->seTimer == 0) {
                c->seTimer = 15;
                fn_800BDDB8(4);
            }
            if (--c->moveTimer <= 0) {
                c->moveTimer = 0;
                c->stepX = lbl_80574614;
                c->stepY = lbl_80574614;
                c->moveX = lbl_8057465C;
                c->moveY = lbl_8057465C;
            }
        }
    }
    c->area = fn_80083740(M2C_FIELD(c, void **, 0x2F0), (s32)c->x, (s32)c->y);
    n = c->areaCount;
    c->areaValue = 0;
    found = 0;
    for (i = 0; i < n; i++) {
        if (c->area == c->areas[i].key) {
            c->areaValue = c->areas[i].value;
            found = c->areas[i].data;
            break;
        }
    }
    if (c->prevArea != c->areaValue && c->active == 1) {
        if (c->areaValue > 1 && c->seTimer == 0) {
            c->seTimer = 15;
            fn_800BDDB8(4);
        }
        c->prevArea = c->areaValue;
    }
    y = c->y;
    view = c->view;
    M2C_FIELD(view, f32 *, 0x34) = c->x;
    M2C_FIELD(view, f32 *, 0x38) = y;
    fn_801FC8A4(c->view, c->areaValue);
    M2C_FIELD(c->view, s32 *, 0x44) = c->area;
    M2C_FIELD(c->view, s32 *, 0x48) = found;
}

#pragma push
void fn_801FD6E0(void *arg0, void *arg1, s8 *arg2) {
    extern const char lbl_803C8D50[];
    const s8 *name;
    u8 *ptr;
    u8 *root;
    s32 i;
    u8 *entry;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x20000000)) return;
    root = PushStringArg801FD(arg1, arg2);
    PushFloatArg801FD(root, M2C_FIELD(arg0, f32 *, 0x98));
    PushFloatArg801FD(root, M2C_FIELD(arg0, f32 *, 0x9C));
    PushFloatArg801FD(root, M2C_FIELD(arg0, f32 *, 0xA0));
    PushFloatArg801FD(root, M2C_FIELD(arg0, f32 *, 0xA4));
    PushIntArg801FD(root, M2C_FIELD(arg0, s32 *, 0xA8));
    PushIntArg801FD(root, M2C_FIELD(arg0, s32 *, 0xAC));
    PushFloatArg801FD(root, M2C_FIELD(arg0, f32 *, 0xB0));
    PushFloatArg801FD(root, M2C_FIELD(arg0, f32 *, 0xB4));
    PushFloatArg801FD(root, M2C_FIELD(arg0, f32 *, 0xB8));
    PushFloatArg801FD(root, M2C_FIELD(arg0, f32 *, 0xBC));
    PushIntArg801FD(root, M2C_FIELD(arg0, u32 *, 4) & 0xFF00);
    i = 0;
    if (M2C_FIELD(arg0, s32 *, 0xE8) > 0) {
        name = (const s8 *)(lbl_803C8D50 + 0x6D);
        for (ptr = (u8 *)arg0; i < M2C_FIELD(arg0, s32 *, 0xE8); ptr += 8, i++) {
            entry = PushStringArg801FD(root, name);
            PushIntArg801FD(entry, M2C_FIELD(ptr, s16 *, 0xEC));
            PushIntArg801FD(entry, M2C_FIELD(ptr, s16 *, 0xEE));
            PushIntArg801FD(entry, M2C_FIELD(ptr, s32 *, 0xF0));
        }
    }
}
#pragma pop

#pragma dont_inline on
void fn_801FDCA0(void *arg0) {
    void *fn_8001787C(s32);
    void fn_8009429C(void *, s32 *);
    void fn_800179FC(void *, const char *, ...);
    s32 fn_80095D1C(s32);
    void *fn_80082EB8(void *, void *, s32);
    extern const char lbl_803C8D50[];
    s32 spC;
    s32 sp8;
    void *p;
    u32 flags;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        p = fn_8001787C(0x58);
        if (p != NULL) {
            p = fn_801FC3FC(p, arg0);
        }
        M2C_FIELD(arg0, void **, 0x94) = p;
        M2C_FIELD(arg0, s32 *, 0x2EC) = fn_80095D1C(0x105);
        p = fn_8001787C(0x60);
        if (p != NULL) {
            p = fn_80082EB8(p, arg0, M2C_FIELD(arg0, s32 *, 0x2EC));
        }
        M2C_FIELD(arg0, void **, 0x2F0) = p;
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
    case 1:
        flags = M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 4);
        if (!(flags & 0x80000000)) {
            if (flags & 0x40000000) {
                fn_800179FC(arg0, lbl_803C8D50 + 0x72);
                spC = -1;
                fn_8009429C(arg0, &spC);
            }
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        break;
    }
}
#pragma dont_inline off
void fn_801FDD8C(void *arg0) {
    void fn_801FCC5C(void *);
    void fn_801FCBDC(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801FCC5C(arg0);
    fn_801FCBDC(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801FDDD4(void *arg0) {
    u64 fn_803AD5E0(Pair801FDDD4 *, s32);
    u64 fn_803AD394(Pair801FDDD4 *);
    u64 fn_803AD7F8(Pair801FDDD4 *);
    u64 fn_803AD6E0(Pair801FDDD4 *, const char *, s32);
    u64 fn_803AD888(Pair801FDDD4 *, const char *);
    s32 fn_803AD36C(Pair801FDDD4 *);
    void fn_8009429C(void *, s32 *);
    extern const char lbl_803C8D50[];
    Pair801FDDD4 src;
    Pair801FDDD4 x;
    Pair801FDDD4 y;
    Value801FDDD4 t0;
    Value801FDDD4 t1;
    Value801FDDD4 t2;
    Value801FDDD4 t3;
    Value801FDDD4 t4;
    Value801FDDD4 t5;
    Value801FDDD4 t6;
    Value801FDDD4 t7;
    Value801FDDD4 t8;
    Value801FDDD4 t9;
    Value801FDDD4 t10;
    Value801FDDD4 t11;
    Value801FDDD4 t12;
    Value801FDDD4 t13;
    Value801FDDD4 t14;
    Value801FDDD4 t15;
    Value801FDDD4 t16;
    Value801FDDD4 t17;
    Value801FDDD4 t18;
    Value801FDDD4 t19;
    Value801FDDD4 t20;
    Value801FDDD4 t21;
    Value801FDDD4 t22;
    Value801FDDD4 t23;
    Value801FDDD4 t24;
    Value801FDDD4 t25;
    Value801FDDD4 t26;
    Value801FDDD4 t27;
    Value801FDDD4 t28;
    Value801FDDD4 t29;
    s32 zero;
    Pair801FDDD4 *p;

    p = M2C_FIELD(arg0, Pair801FDDD4 **, 0x38);
    src.hi = p->hi;
    src.lo = p->lo;
    t0.v = fn_803AD5E0(&src, 0); x = t0.i;
    t1.v = fn_803AD394(&x);
    M2C_FIELD(arg0, f32 *, 0x98) = *(f32 *)&t1.i.lo;
    t2.v = fn_803AD7F8(&x); x = t2.i;
    t3.v = fn_803AD394(&x);
    M2C_FIELD(arg0, f32 *, 0x9C) = *(f32 *)&t3.i.lo;
    t4.v = fn_803AD7F8(&x); x = t4.i;
    t5.v = fn_803AD394(&x);
    M2C_FIELD(arg0, f32 *, 0xA0) = *(f32 *)&t5.i.lo;
    t6.v = fn_803AD7F8(&x); x = t6.i;
    t7.v = fn_803AD394(&x);
    M2C_FIELD(arg0, f32 *, 0xA4) = *(f32 *)&t7.i.lo;
    t8.v = fn_803AD7F8(&x); x = t8.i;
    t9.v = fn_803AD394(&x);
    M2C_FIELD(arg0, s32 *, 0xA8) = t9.i.lo;
    t10.v = fn_803AD7F8(&x); x = t10.i;
    t11.v = fn_803AD394(&x);
    M2C_FIELD(arg0, s32 *, 0xAC) = t11.i.lo;
    t12.v = fn_803AD7F8(&x); x = t12.i;
    t13.v = fn_803AD394(&x);
    M2C_FIELD(arg0, f32 *, 0xB0) = *(f32 *)&t13.i.lo;
    t14.v = fn_803AD7F8(&x); x = t14.i;
    t15.v = fn_803AD394(&x);
    M2C_FIELD(arg0, f32 *, 0xB4) = *(f32 *)&t15.i.lo;
    t16.v = fn_803AD7F8(&x); x = t16.i;
    t17.v = fn_803AD394(&x);
    M2C_FIELD(arg0, f32 *, 0xB8) = *(f32 *)&t17.i.lo;
    t18.v = fn_803AD7F8(&x); x = t18.i;
    t19.v = fn_803AD394(&x);
    M2C_FIELD(arg0, f32 *, 0xBC) = *(f32 *)&t19.i.lo;
    t20.v = fn_803AD7F8(&x); x = t20.i;
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF00FF;
    t21.v = fn_803AD394(&x);
    M2C_FIELD(arg0, u32 *, 4) |= (u16)t21.i.lo;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    for (t22.v = fn_803AD6E0(&src, lbl_803C8D50 + 0x6D, 0), x = t22.i; fn_803AD36C(&x) != 0xC0;
         t29.v = fn_803AD888(&x, lbl_803C8D50 + 0x6D), x = t29.i) {
        t23.v = fn_803AD5E0(&x, 0); y = t23.i;
        t24.v = fn_803AD394(&y);
        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0xE8) * 8, s16 *, 0xEC) = t24.i.lo;
        t25.v = fn_803AD7F8(&y); y = t25.i;
        t26.v = fn_803AD394(&y);
        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0xE8) * 8, s16 *, 0xEE) = t26.i.lo;
        t27.v = fn_803AD7F8(&y); y = t27.i;
        t28.v = fn_803AD394(&y);
        M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0xE8) * 8, s32 *, 0xF0) = t28.i.lo;
        M2C_FIELD(arg0, s32 *, 0xE8) += 1;
    }
    zero = 0;
    fn_8009429C(arg0, &zero);
}

void fn_801FE164(void *arg0) {
    M2C_UNK fn_80082FCC(s32);

    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) | 0x80;
    if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0) {
        fn_80082FCC(M2C_FIELD(arg0, s32 *, 0x2F0));
    }
}

void fn_801FE188(void *arg0) {
    M2C_UNK fn_80083314(void *);

    M2C_FIELD(arg0, u32 *, 4) &= ~0x80;
    if (M2C_FIELD(arg0, void **, 0x2F0) != NULL) {
        fn_80083314(M2C_FIELD(arg0, void **, 0x2F0));
    }
}

#pragma dont_inline on
#pragma fp_contract off
void fn_801FE1AC(void *arg0) {
    void fn_8000CD34(s32,s32,s32); void fn_80083388(void*,s32); s32 fn_800838CC(void*,s32);
    s32 fn_80092B6C(u64); void fn_80092CDC(f32*,f32*,s32); void fn_80092D94(s32);
    void fn_8009429C(void*,s32*); void fn_801FCA20(void*,s32); void fn_801FCEF0(void*,f32,f32);
    void fn_801FE164(void*); void fn_801FE188(void*);
    extern u32 lbl_8043B210[];
    extern const f32 lbl_80574614,lbl_80574654;
    f32 sp14;
    f32 sp10;
    s32 spC;
    s32 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    s32 temp_r0;
    s32 var_r30;
    s32 var_r30_2;
    void *temp_r4;
    void *temp_r4_2;

    temp_r0 = M2C_FIELD(arg0,s32*,0x58);
    switch (temp_r0) {                              /* irregular */
    case 0:
        if (M2C_FIELD(arg0,s32*,0x4) & 0x80) {
            fn_801FE164(arg0);
        } else {
            fn_801FE188(arg0);
        }
        fn_801FCA20(M2C_FIELD(arg0,void**,0x94), 1);
        M2C_FIELD(arg0,s32*,0x4) = (s32) ((M2C_FIELD(arg0,s32*,0x4) & 0xFFFF7FFF) | 0x2000);
        M2C_FIELD(arg0,s32*,0xAC) = 1;
        M2C_FIELD(arg0,f32*,0xC0) = (f32) lbl_80574654;
        M2C_FIELD(arg0,s32*,0xE4) = 0;
        fn_801FCEF0(arg0, lbl_80574614, lbl_80574614);
        fn_80092D94(1);
        M2C_FIELD(arg0,s32*,0x58) = (s32) (M2C_FIELD(arg0,s32*,0x58) + 1);
        return;
    case 1:
        if (M2C_FIELD(arg0,s32*,0x4) & 0x80) {
            if (fn_80092B6C(0x10400) != 0) {
                var_r30 = M2C_FIELD(M2C_FIELD(arg0,void**,0x2F0),s32*,0x54) - 1;
                if (var_r30 < 0) {
                    var_r30 = 0x3F;
                }
                while (var_r30 != (s32) M2C_FIELD(M2C_FIELD(arg0,void**,0x2F0),s32*,0x54)) {
                    if (fn_800838CC(M2C_FIELD(arg0,void**,0x2F0),var_r30) != 0) {
                        fn_80083388(M2C_FIELD(arg0,void**,0x2F0), var_r30);
                        break;
                    } else {
                        var_r30 -= 1;
                        if (var_r30 < 0) {
                            var_r30 = 0x3F;
                        }
                    }
                }
            }
            if (fn_80092B6C(0x20800) != 0) {
                var_r30_2 = M2C_FIELD(M2C_FIELD(arg0,void**,0x2F0),s32*,0x54) + 1;
                if (var_r30_2 > 0x3F) {
                    var_r30_2 = 0;
                }
                while (var_r30_2 != (s32) M2C_FIELD(M2C_FIELD(arg0,void**,0x2F0),s32*,0x54)) {
                    if (fn_800838CC(M2C_FIELD(arg0,void**,0x2F0),var_r30_2) != 0) {
                        fn_80083388(M2C_FIELD(arg0,void**,0x2F0), var_r30_2);
                        break;
                    } else {
                        var_r30_2 += 1;
                        if (var_r30_2 > 0x3F) {
                            var_r30_2 = 0;
                        }
                    }
                }
            }
        }
        if (!(M2C_FIELD(arg0,s32*,0x4) & 0x8000)) {
            fn_80092CDC(&sp14, &sp10, 0);
            fn_801FCEF0(arg0, sp14, sp10);
            temp_f2 = (f32) lbl_8043B210[0];
            temp_f1 = temp_f2 * M2C_FIELD(lbl_8043B210,f32*,0x44);
            M2C_FIELD(arg0,f32*,0xC0) = (f32) (M2C_FIELD(arg0,f32*,0xC0) - temp_f1);
            if ((fn_80092B6C(0x01000000) == 0) || (!(M2C_FIELD(arg0,f32*,0xC0) <= lbl_80574614)) || ((s32) M2C_FIELD(arg0,s32*,0xAC) == 0)) {
                if ((fn_80092B6C(0x01000000) != 0) && !(M2C_FIELD(arg0,f32*,0xC0) > lbl_80574614)) {
                    if ((s32) M2C_FIELD(arg0,s32*,0xAC) == 0) {
                        fn_8000CD34(3, 0, 0);
                        return;
                    }
                    fn_8000CD34(1, 0, 0);
                    goto block_35;
                }
            } else {
            case 10:
block_35:
                temp_f1_2 = M2C_FIELD(arg0,f32*,0x98);
                M2C_FIELD(arg0,s32*,0x58) = 0xA;
                temp_r4 = M2C_FIELD(arg0,void**,0x94);
                M2C_FIELD(arg0,s32*,0x4) = (s32) ((M2C_FIELD(arg0,s32*,0x4) & 0xFFFFDFFF) | 0x4000);
                M2C_FIELD(arg0,f32*,0xA0) = temp_f1_2;
                M2C_FIELD(arg0,f32*,0xA4) = (f32) M2C_FIELD(arg0,f32*,0x9C);
                M2C_FIELD(temp_r4,s32*,0x4) = (s32) (M2C_FIELD(temp_r4,s32*,0x4) & 0xFFFF7FFF);
                fn_80092D94(0);
                spC = M2C_FIELD(arg0,s32*,0xA8);
                fn_8009429C(arg0, &spC);
                return;
            }
        } else {
        case 20:
            temp_f1_3 = M2C_FIELD(arg0,f32*,0x98);
            M2C_FIELD(arg0,s32*,0x58) = 0x14;
            temp_r4_2 = M2C_FIELD(arg0,void**,0x94);
            M2C_FIELD(arg0,s32*,0x4) = (s32) ((M2C_FIELD(arg0,s32*,0x4) & 0xFFFFDFFF) | 0x4000);
            M2C_FIELD(arg0,f32*,0xA0) = temp_f1_3;
            M2C_FIELD(arg0,f32*,0xA4) = (f32) M2C_FIELD(arg0,f32*,0x9C);
            M2C_FIELD(temp_r4_2,s32*,0x4) = (s32) (M2C_FIELD(temp_r4_2,s32*,0x4) & 0xFFFF7FFF);
            fn_80092D94(0);
            sp8 = 0xFF;
            fn_8009429C(arg0, &sp8);
            return;
        }
        break;
    }
}
#pragma fp_contract reset
#pragma dont_inline reset


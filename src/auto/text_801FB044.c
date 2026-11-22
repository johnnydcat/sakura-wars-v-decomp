/* Functions from 0x801FB044 to 0x801FC3FC, a part of text_801FB044.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
static inline u32 SwapWord801FB(u32 value) { return __rlwimi(__rlwimi(__rlwimi(value<<24,value,8,8,15),value,24,16,23),value,8,24,31); }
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
extern "C" void fn_800179FC(void *, const char *, ...);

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
#pragma cplusplus off
extern void fn_800074F8();
void *fn_801FB1C8(void *arg0, s32 arg1);
void fn_801FB304(void *arg0);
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

Lwma801FB044::Lwma801FB044(s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 i;
    if (arg3 == 6) arg3 = 4;
    M2C_FIELD(this, s32 *, 0) = 0x4C574D41;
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
        M2C_FIELD(this, u32 *, 4) &= 0xDFFFFFFF;
        return;
    }
    fn_800179FC(this, lbl_803C8CD8);
    M2C_FIELD(this, u32 *, 4) |= 0x40000000;
}

#pragma scheduling reset
#pragma opt_propagation reset
extern "C" void *fn_801FB1C8(void *arg0, s32 arg1) {
    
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
#pragma opt_propagation off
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

extern const char lbl_803C8CD8[];extern s32 lbl_8043B948[];
u32 state,flags;u32 a;u32 b;u32 sa;u32 sb;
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
sa=(((a<<8)&0xFF0000)|(a<<24)|((a>>8)&0xFF00)|((a>>24)&0xFF));
sb=(((b<<8)&0xFF0000)|(b<<24)|((b>>8)&0xFF00)|((b>>24)&0xFF));
size=sb+sa;
obj=fn_80010E2C(size,0);M2C_FIELD(arg0,void**,0x98)=obj;if(!obj)goto error;
fn_8037EDD0(M2C_FIELD(arg0,void**,0x98),fn_800BE474(resource,3),size);
obj=fn_8001BB14(0x3c);if(obj)obj=fn_8001E1F0(obj,M2C_FIELD(arg0,void**,0x98));
M2C_FIELD(arg0,void**,0x94)=obj;
obj=fn_8001BB14(0xd0);if(obj)obj=fn_8001A024(obj,1.0f);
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
M2C_FIELD(lbl_8043B948[0],f32*,0x2C)=1.0f;
M2C_FIELD(lbl_8043B948[0],f32*,0x30)=30.0f;
M2C_FIELD(lbl_8043B948[0],f32*,0x34)=15.0f;
obj=M2C_FIELD(arg0,void**,0x9C);
if(obj&&!fn_8001AC78(obj,M2C_FIELD(arg0,void**,0x94),0,0,0,0))goto error;
fn_801E7A70(M2C_FIELD(arg0,s32*,0x34));flags=M2C_FIELD(arg0,u32*,4);M2C_FIELD(arg0,u32*,0xA0)=3;M2C_FIELD(arg0,u32*,4)=flags|0x20000000;return;
state3:
if(!fn_801E6190(M2C_FIELD(arg0,s32*,0x34)))return;
M2C_FIELD(arg0,f32*,0xB0)=0.0f;M2C_FIELD(arg0,u32*,0xA0)=4;
state4:
M2C_FIELD(arg0,f32*,0xB0)+=1.0f;fn_801FBEF8(arg0);
obj=M2C_FIELD(arg0,void**,0x9C);if(obj)fn_8001A7F8(obj,1.0f);
if(M2C_FIELD(fn_80095D1C(0x1003),s32*,0x5C)==2){
cursor=arg0;for(i=3;i!=0;i--){M2C_FIELD(M2C_FIELD(cursor,void**,0x3C),u16*,0x128)&=0x7fff;M2C_FIELD(M2C_FIELD(cursor,void**,0x40),u16*,0x128)&=0x7fff;M2C_FIELD(M2C_FIELD(cursor,void**,0x44),u16*,0x128)&=0x7fff;M2C_FIELD(M2C_FIELD(cursor,void**,0x48),u16*,0x128)&=0x7fff;M2C_FIELD(M2C_FIELD(cursor,void**,0x4C),u16*,0x128)&=0x7fff;M2C_FIELD(M2C_FIELD(cursor,void**,0x50),u16*,0x128)&=0x7fff;M2C_FIELD(M2C_FIELD(cursor,void**,0x54),u16*,0x128)&=0x7fff;cursor=(u8*)cursor+0x1c;}
return;
}
cursor=arg0;for(i=3;i!=0;i--){M2C_FIELD(M2C_FIELD(cursor,void**,0x3C),u16*,0x128)|=0x8000;M2C_FIELD(M2C_FIELD(cursor,void**,0x40),u16*,0x128)|=0x8000;M2C_FIELD(M2C_FIELD(cursor,void**,0x44),u16*,0x128)|=0x8000;M2C_FIELD(M2C_FIELD(cursor,void**,0x48),u16*,0x128)|=0x8000;M2C_FIELD(M2C_FIELD(cursor,void**,0x4C),u16*,0x128)|=0x8000;M2C_FIELD(M2C_FIELD(cursor,void**,0x50),u16*,0x128)|=0x8000;M2C_FIELD(M2C_FIELD(cursor,void**,0x54),u16*,0x128)|=0x8000;cursor=(u8*)cursor+0x1c;}
fn_801FBC30(arg0);return;
error:
fn_800179FC(arg0,lbl_803C8CD8+0x25);M2C_FIELD(arg0,s32*,0xA0)=-1;
}
#pragma opt_propagation reset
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
    
    void *temp_r3;
    f32 end;

    temp_r3 = M2C_FIELD(arg0, void **, 0x8C);
    end = M2C_FIELD(temp_r3, f32 *, 0x124);
    return M2C_FIELD(temp_r3, f32 *, 0x118) >= end - 2.0f;
}

#pragma use_lmw_stmw off
void fn_801FB8AC(void *arg0) {
M2C_UNK fn_800B8A9C(void*,s32); void fn_800B6BC4(void*,void*);
void fn_801FC23C(Holder801F*,s32,s32,s32,s32,s32);
s32 fn_80095D1C(s32); void fn_801E1258(s32,s32); void fn_801E1318(s32,s32);
 
s32 codes[5],other[5];s32 a,b,c,d,e,f,g,h,j,k,l,m;
s32 *bits;u8 *p;s32 *cp,*op; s32 anim,i,result;u32 swapped;f32 speed;
fn_800B8A9C(M2C_FIELD(arg0,void**,0x3C),0);
M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),s32*,0xE8)=0x97;
M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),u16*,0x128)|=0x8000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),u16*,0x128)|=0x4000;
a=0x574D4141;codes[0]=__lwbrx(&a,0);b=0x574D4142;codes[1]=__lwbrx(&b,0);c=0x574D4143;codes[2]=__lwbrx(&c,0);d=0x574D4144;codes[3]=__lwbrx(&d,0);e=0x574D4145;codes[4]=__lwbrx(&e,0);
f=0x574D4147;other[0]=__lwbrx(&f,0);g=0x574D4148;other[1]=__lwbrx(&g,0);h=0x574D4149;other[2]=__lwbrx(&h,0);j=0x574D414A;other[3]=__lwbrx(&j,0);k=0x574D414B;other[4]=__lwbrx(&k,0);
p=arg0;speed=1.0f;bits=lbl_80409CFC;cp=codes;op=other;i=0;anim=3;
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
fn_800B8A9C(M2C_FIELD(arg0,void**,0x88),15);M2C_FIELD(M2C_FIELD(arg0,void**,0x88),f32*,0x11C)=1.0f;M2C_FIELD(M2C_FIELD(arg0,void**,0x88),s32*,0xE8)=0x98;M2C_FIELD(M2C_FIELD(arg0,void**,0x88),u16*,0x128)|=0x4000;
fn_800B8A9C(M2C_FIELD(arg0,void**,0x8C),19);M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),f32*,0x11C)=1.0f;M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),s32*,0xE8)=0x9D;M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),u16*,0x128)|=0x4000;
fn_800B6BC4(M2C_FIELD(arg0,void**,0x8C),0);
fn_800B8A9C(M2C_FIELD(arg0,void**,0x40),1);M2C_FIELD(M2C_FIELD(arg0,void**,0x40),s32*,0xE8)=0x9A;
fn_800B8A9C(M2C_FIELD(arg0,void**,0x44),22);l=0x574D4146;swapped=__lwbrx(&l,0);fn_801FC23C(arg0,1,swapped,2,1,0x9B);
fn_800B8A9C(M2C_FIELD(arg0,void**,0x48),25);m=0x574D414C;swapped=__lwbrx(&m,0);fn_801FC23C(arg0,1,swapped,3,1,0x9C);
M2C_FIELD(M2C_FIELD(arg0,void**,0x88),f32*,0x11C)=1.0f;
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
 extern s32 lbl_8043B948[];
 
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
 if(selected!=previous)fn_800B8B6C(M2C_FIELD((u8*)arg0+(selected+4)*4,void**,0x3C),0.0f);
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
 fn_800B8B6C(M2C_FIELD(arg0,void**,0x8C),0.0f);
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
 fn_800B8B6C(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],0.0f);
 }else if(M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],s32*,0x114)==16 && M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],f32*,0x118)>20.0f){
 fn_800B8A9C(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],17);
 M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],u16*,0x128)|=0x8000;
 M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],u16*,0x128)|=0x4000;
 fn_800B8B6C(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],0.0f);
 fn_800B8B6C(M2C_FIELD(arg0,void**,0x88),0.0f);
 }
 if(M2C_FIELD(((Holder801F*)arg0)->items[M2C_FIELD(arg0,s32*,0xA4)+14],s32*,0x114)==17){
 M2C_FIELD(M2C_FIELD(arg0,void**,0x88),u16*,0x128)|=0x8000;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x88),u16*,0x128)|=0x4000;
 }else fn_800B8B6C(M2C_FIELD(arg0,void**,0x88),50.0f);
 fn_800B8A9C(M2C_FIELD(arg0,void**,0x44),M2C_FIELD(arg0,s32*,0xA4)+20);
 i=fn_801FC2F8(arg0,obj);
 fn_8036FD1C(obj,0);
 fn_8039759C(matrix,fn_8036FE6C(obj,i));
 fn_8039E528(pos,matrix);fn_803A1240(delta,pos,(u8*)arg0+0xB8);
 if(fn_803A1194(delta)>10.0f)fn_803A12B0(delta,delta,0.4f);
 fn_803A11D0((u8*)arg0+0xB8,(u8*)arg0+0xB8,delta);
 fn_800B6BC4(M2C_FIELD(arg0,void**,0x88),M2C_FIELD(arg0,void**,0x3C));
 M2C_FIELD(M2C_FIELD(arg0,void**,0x88),s32*,0xDC)=i;
}
#pragma pop

void fn_801FC23C(Holder801F *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_8036FD1C();
    s32 fn_8036FEC8(s32, s32, s32);
    void fn_800B6BC4(void *, void *);
    
    s32 obj;

    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x48);
    fn_8036FD1C(obj);
    obj = fn_8036FEC8(obj, arg1, arg2);
    fn_800B6BC4(arg0->items[arg3], arg0->items[arg4]);
    M2C_FIELD(arg0->items[arg3], s32 *, 0xDC) = obj;
    if (arg5 > -1) {
        M2C_FIELD(arg0->items[arg3], s32 *, 0xE8) = arg5;
    }
    M2C_FIELD(arg0->items[arg3], f32 *, 0x11C) = 1.0f;
}

#pragma dont_inline on
s32 fn_801FC2E4(void *arg0, s32 arg1) {
    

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

void * fn_801FC3FC(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" void fn_8037F988(s32, s32, s32);
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" u8 lbl_80409DF0[];
extern "C" s32 lbl_8043B948[];
extern "C" void * fn_801FC480(void *arg0, s32 arg1);

#pragma cplusplus reset
#pragma dont_inline off
void fn_801FC54C(void *arg0);
s32 fn_801FC84C(void *arg0, s32 arg1, f32 arg2, f32 arg3);
#pragma global_optimizer reset
#pragma dont_inline on

void fn_801FC8A4(void *arg0, s32 arg1);

void fn_801FCA20(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_801FCABC(void *arg0);

void * fn_801FCB0C(void *arg0, M2C_UNK arg1);

void * fn_801FCB70(void *arg0, s32 arg1);

void fn_801FCBDC(void *arg0);

#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_801FCC5C(void *arg0);
#pragma cplusplus reset
#pragma dont_inline off

void fn_801FCCD0(void *arg0);

typedef struct { s32 hi, lo; } Pair801FDDD4;
typedef union { u64 v; Pair801FDDD4 i; } Value801FDDD4;

void fn_801FCCDC(Table801FCCDC *arg0, s32 arg1, s16 arg2);

#pragma function_align 4
void fn_801FCD78(void *arg0, s32 arg1);
#pragma function_align reset

void fn_801FCE08(void *arg0, s32 arg1, s32 arg2);

#pragma align_loops off
s32 fn_801FCE64(void *arg0, s32 arg1);
#pragma align_loops reset

void fn_801FCEDC(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_801FCEF0(void *arg0, f32 arg1, f32 arg2);

#pragma push
void fn_801FD6E0(void *arg0, void *arg1, s8 *arg2);
#pragma pop

#pragma dont_inline on
void fn_801FDCA0(void *arg0);
#pragma dont_inline off
void fn_801FDD8C(void *arg0);

void fn_801FDDD4(void *arg0);

void fn_801FE164(void *arg0);

void fn_801FE188(void *arg0);

#pragma dont_inline on
#pragma fp_contract off
void fn_801FE1AC(void *arg0);
#pragma fp_contract reset
#pragma dont_inline reset


#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const char lbl_803C8CD8[80] = 
    "[AMV] AMWorld Error (_nAreaFlag = 0)\0"
    "[AMV] AMWorld Error (_PHASE_CREATE_OBJECT)";
#pragma pop

/* Functions from 0x801FC3FC to 0x801FE5A8 (incl. its static initialiser fn_801FE4FC, was text_801FE4FC.c), a part of text_801FB044.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct { s32 x, y, z; } V3_1FE4FC;
typedef struct { u8 pad[8]; V3_1FE4FC v; } Ent_1FE4FC;
typedef struct { Ent_1FE4FC entries[5]; u8 pad[0x7C]; } Tbl_1FE4FC;
/* .sdata2 names of the command table lbl_80409D48 (defined with the tables at the end of the file) */
const char lbl_805745F0[6] = "start";
const char lbl_805745F8[5] = "stop";
const char lbl_80574600[8] = "loadhsl";
const char lbl_80574608[7] = "cursor";
#pragma explicit_zero_data on
const char lbl_80574610[4] = "";
#pragma explicit_zero_data reset
extern void *lbl_80409D48[0x1A];
extern void *lbl_80409DB0[0x10];
extern void *lbl_80409DF0[0xE];
extern void *lbl_80409E28[0x3];
extern void *lbl_80409E34[0x3];
extern void *lbl_80409E40[0x3];
extern void *lbl_80409E4C[0x3];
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
extern "C" void * fn_801FB044(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma scheduling reset
#pragma opt_propagation reset
extern "C" void * fn_801FB1C8(void *arg0, s32 arg1);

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
extern "C" void fn_801FB304(void *arg0);
#pragma cplusplus reset
void fn_801FB768(void *arg0);

void fn_801FB838(void *arg0, s32 arg1, s32 arg2);

s32 fn_801FB870(void *arg0, s32 arg1);

s32 fn_801FB884(void *arg0);

#pragma use_lmw_stmw off
void fn_801FB8AC(void *arg0);

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_801FBC30(void *arg0);

#pragma use_lmw_stmw off
void fn_801FBEF8(void *arg0);
#pragma pop

void fn_801FC23C(Holder801F *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma dont_inline on
s32 fn_801FC2E4(void *arg0, s32 arg1);

s32 fn_801FC2F8(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_801FC3FC(void *arg0, void *arg1);
#pragma cplusplus reset
void *fn_801FC3FC(void *arg0, void *arg1) {
    void fn_800177E8(void *);
    void fn_8037F988(s32, s32, s32);
    
    extern s32 lbl_8043B948[];
    

    fn_800177E8(arg0);
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80409DF0;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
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
#pragma cplusplus off
void fn_801FC54C(void *arg0);
#pragma cplusplus reset
void fn_801FC54C(void *arg0) {
void *fn_8001787C(s32);void *fn_8000D760(s32);
void *fn_800B8218(void*,void*,const void*,const void*,s32);
void *fn_800B8988(void*,void*);
M2C_UNK fn_800B8A9C(void*,s32);M2C_UNK fn_800B8B6C(void*,f32);
extern const char lbl_803C8D50[];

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
fn_800B8B6C(M2C_FIELD(arg0,void**,0x54),16.0f);
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x120)=16.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x124)=66.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),u16*,0x128)|=0x4000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x11c)=1.0f;
M2C_FIELD(arg0,u32*,4)&=~0xc0;
}else{
fn_800B8A9C(p,n);
fn_800B8B6C(M2C_FIELD(arg0,void**,0x54),0.0f);
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x120)=0.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x124)=14.0f;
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
fn_800B8B6C(p,16.0f);
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x120)=16.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x124)=66.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),u16*,0x128)|=0x4000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x11c)=1.0f;
M2C_FIELD(arg0,u32*,4)&=~0xc0;
}else{
fn_800B8B6C(p,68.0f);
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x120)=68.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x124)=80.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),u16*,0x128)&=0xbfff;
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&~0x40)|0x80;
}
}}
}
#pragma cplusplus off
s32 fn_801FC84C(void *arg0, s32 arg1, f32 arg2, f32 arg3);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_801FC8A4(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801FC8A4(void *arg0, s32 arg1) {
M2C_UNK fn_800B8A9C(void *, s32);
M2C_UNK fn_800B8B6C(void *, f32);


s32 n = fn_801FC84C(arg0, arg1, M2C_FIELD(arg0,f32*,0x34), M2C_FIELD(arg0,f32*,0x38));
s32 flags;
void *p;
if(M2C_FIELD(arg0,s32*,0x40)!=n) {
flags=M2C_FIELD(arg0,s32*,4);
M2C_FIELD(arg0,s32*,0x40)=n;
if(!(flags & 0xC0)) {
if((n=M2C_FIELD(arg0,s32*,0x40))==0) {
fn_800B8B6C(M2C_FIELD(arg0,void**,0x54),68.0f);
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x120)=68.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x124)=80.0f;

p=M2C_FIELD(arg0,void**,0x54);
M2C_FIELD(p,u16*,0x128)&=0xBFFF;
M2C_FIELD(arg0,s32*,4)|=0x80;
} else if(M2C_FIELD(arg0,s32*,0x3C)==0) {
fn_800B8A9C(M2C_FIELD(arg0,void**,0x54),n);
fn_800B8B6C(M2C_FIELD(arg0,void**,0x54),0.0f);
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x120)=0.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x124)=14.0f;

p=M2C_FIELD(arg0,void**,0x54);
M2C_FIELD(p,u16*,0x128)&=0xBFFF;
M2C_FIELD(arg0,s32*,4)|=0x40;
} else {
fn_800B8B6C(M2C_FIELD(arg0,void**,0x54),68.0f);
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x120)=68.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x124)=80.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x11C)=2.0f;
p=M2C_FIELD(arg0,void**,0x54);
M2C_FIELD(p,u16*,0x128)&=0xBFFF;
M2C_FIELD(arg0,s32*,4)|=0x80;
}
} else if(flags & 0x80) {
if(n!=0) M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x11C)=2.0f;
} else if(flags & 0x40) M2C_FIELD(M2C_FIELD(arg0,void**,0x54),f32*,0x11C)=2.0f;
}
}

#pragma cplusplus off
void fn_801FCA20(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801FCA20(void *arg0, s32 arg1) {
    M2C_UNK fn_800B8A9C(void *, s32);
    M2C_UNK fn_800B8B6C(void *, f32);
    
    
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
    fn_800B8B6C(M2C_FIELD(arg0, void **, 0x54), 16.0f);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), f32 *, 0x120) = 16.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), f32 *, 0x124) = 66.0f;
    M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) | 0x8000) & 0xFFFFFF3F;
}

#pragma dont_inline off

#pragma cplusplus off
void fn_801FCABC(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void * fn_801FCB0C(void *arg0, M2C_UNK arg1);
#pragma cplusplus reset
void *fn_801FCB0C(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801FCBDC(void *);
    M2C_UNK fn_8009518C(void *, void *);
    
    

    fn_80093C3C(arg0, arg1, 0x100A);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80409DB0;
    fn_801FCBDC(arg0);
    M2C_FIELD(arg0, u32 *, 0) = 0x4B4C4341;
    fn_8009518C(arg0, lbl_80409D48);
    return arg0;
}

#pragma cplusplus off
void * fn_801FCB70(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_801FCB70(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801FCC5C(void *);
    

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

#pragma cplusplus off
void fn_801FCBDC(void *arg0);
#pragma cplusplus reset
void fn_801FCBDC(void *arg0) {
    
    
    
    
    
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, f32 *, 0xA0) = 320.0f;
    M2C_FIELD(arg0, f32 *, 0x98) = 320.0f;
    M2C_FIELD(arg0, f32 *, 0xA4) = 240.0f;
    M2C_FIELD(arg0, f32 *, 0x9C) = 240.0f;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, f32 *, 0xB0) = 640.0f;
    M2C_FIELD(arg0, f32 *, 0xB4) = 480.0f;
    M2C_FIELD(arg0, f32 *, 0xB8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xBC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xC0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xC8) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 1;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, f32 *, 0xD8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xDC) = 0.0f;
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

#pragma cplusplus off
void fn_801FCCD0(void *arg0);
#pragma cplusplus reset
void fn_801FCCD0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
}

typedef struct { s32 hi, lo; } Pair801FDDD4;
typedef union { u64 v; Pair801FDDD4 i; } Value801FDDD4;

#pragma cplusplus off
void fn_801FCCDC(Table801FCCDC *arg0, s32 arg1, s16 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_801FCD78(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_801FCE08(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_801FCE64(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_801FCEDC(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma cplusplus reset
void fn_801FCEDC(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0xB0) = farg0;
    M2C_FIELD(arg0, f32 *, 0xB4) = farg1;
    M2C_FIELD(arg0, f32 *, 0xB8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xBC) = farg3;
}

#pragma cplusplus off
void fn_801FCEF0(void *arg0, f32 arg1, f32 arg2);
#pragma cplusplus reset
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
        if (x > 500.0f) {
            x = 500.0f;
        }
        if (x < 140.0f) {
            x = 140.0f;
        }
        y = c->y;
        if (y > 340.0f) {
            y = 340.0f;
        }
        if (y < 140.0f) {
            y = 140.0f;
        }
        lim = c->maxX - c->scrollX - 640.0f;
        neg = -c->scrollX;
        dx = c->x - x;
        if (dx > lim) {
            dx = lim;
        }
        if (dx < neg) {
            dx = neg;
        }
        lim = c->maxY - c->scrollY - 480.0f;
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
                if (0.0f < c->x && c->x < 640.0f && 0.0f < c->y && c->y < 480.0f) {
                    x = c->x;
                    c->stopped = 0;
                    if (x > 600.0f) {
                        x = 600.0f;
                    }
                    if (x < 40.0f) {
                        x = 40.0f;
                    }
                    y = c->y;
                    c->x = x;
                    c->moveX = x;
                    if (y > 440.0f) {
                        y = 440.0f;
                    }
                    if (y < 40.0f) {
                        y = 40.0f;
                    }
                    c->y = y;
                    c->moveY = y;
                } else {
                    c->x = -40.0f;
                    c->moveX = -40.0f;
                    c->y = -40.0f;
                    c->moveY = -40.0f;
                }
            } else {
                c->moveTimer = 5;
                if (-120.0f > c->x && -120.0f > c->y) {
                    c->stopped = 1;
                    c->stepX = -10.0f;
                    c->stepY = -10.0f;
                } else if (c->x > 760.0f && -120.0f > c->y) {
                    c->stopped = 1;
                    c->stepX = 10.0f;
                    c->stepY = -10.0f;
                } else if (-120.0f > c->x && c->y > 600.0f) {
                    c->stopped = 1;
                    c->stepX = -10.0f;
                    c->stepY = 10.0f;
                } else if (c->x > 760.0f && c->y > 600.0f) {
                    c->stopped = 1;
                    c->stepX = 10.0f;
                    c->stepY = 10.0f;
                } else {
                    x = c->x;
                    if (x < -160.0f) {
                        c->stopped = 1;
                        c->stepX = -10.0f;
                        c->stepY = 0.0f;
                    } else if (800.0f < x) {
                        c->stopped = 1;
                        c->stepX = 10.0f;
                        c->stepY = 0.0f;
                    } else if (c->y < -160.0f) {
                        c->stopped = 1;
                        c->stepX = 0.0f;
                        c->stepY = -10.0f;
                    } else if (640.0f < c->y) {
                        c->stopped = 1;
                        c->stepX = 0.0f;
                        c->stepY = 10.0f;
                    } else {
                        if (x > 600.0f) {
                            x = 600.0f;
                        }
                        if (x < 40.0f) {
                            x = 40.0f;
                        }
                        y = c->y;
                        c->x = x;
                        c->moveX = x;
                        if (y > 440.0f) {
                            y = 440.0f;
                        }
                        if (y < 40.0f) {
                            y = 40.0f;
                        }
                        c->y = y;
                        c->moveY = y;
                        c->moveTimer = 0;
                    }
                }
            }
        } else {
            c->x = -40.0f;
            c->y = -40.0f;
            if (c->stopped == 0) {
                c->stopped = 1;
                c->moveTimer = 5;
                if (c->moveX <= 40.0f && c->moveY <= 40.0f) {
                    c->stepX = -10.0f;
                    c->stepY = -10.0f;
                } else if (c->moveX >= 600.0f && c->moveY <= 40.0f) {
                    c->stepX = 10.0f;
                    c->stepY = -10.0f;
                } else if (c->moveX <= 40.0f && c->moveY >= 440.0f) {
                    c->stepX = -10.0f;
                    c->stepY = 10.0f;
                } else if (c->moveX >= 600.0f && c->moveY >= 440.0f) {
                    c->stepX = 10.0f;
                    c->stepY = 10.0f;
                } else if (c->moveX <= 40.0f) {
                    c->stepX = -10.0f;
                    c->stepY = 0.0f;
                } else if (c->moveX >= 600.0f) {
                    c->stepX = 10.0f;
                    c->stepY = 0.0f;
                } else if (c->moveY <= 40.0f) {
                    c->stepX = 0.0f;
                    c->stepY = -10.0f;
                } else if (c->moveY >= 440.0f) {
                    c->stepX = 0.0f;
                    c->stepY = 10.0f;
                } else {
                    c->stepX = 0.0f;
                    c->stepY = 0.0f;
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
                c->stepX = 0.0f;
                c->stepY = 0.0f;
                c->moveX = -40.0f;
                c->moveY = -40.0f;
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
#pragma cplusplus off
void fn_801FD6E0(void *arg0, void *arg1, s8 *arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_801FDCA0(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_801FDD8C(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_801FDDD4(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_801FE164(void *arg0);
#pragma cplusplus reset
void fn_801FE164(void *arg0) {
    M2C_UNK fn_80082FCC(s32);

    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) | 0x80;
    if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0) {
        fn_80082FCC(M2C_FIELD(arg0, s32 *, 0x2F0));
    }
}

#pragma cplusplus off
void fn_801FE188(void *arg0);
#pragma cplusplus reset
void fn_801FE188(void *arg0) {
    M2C_UNK fn_80083314(void *);

    M2C_FIELD(arg0, u32 *, 4) &= ~0x80;
    if (M2C_FIELD(arg0, void **, 0x2F0) != NULL) {
        fn_80083314(M2C_FIELD(arg0, void **, 0x2F0));
    }
}

#pragma dont_inline on
#pragma fp_contract off
#pragma cplusplus off
void fn_801FE1AC(void *arg0);
#pragma cplusplus reset
void fn_801FE1AC(void *arg0) {
    void fn_8000CD34(s32,s32,s32); void fn_80083388(void*,s32); s32 fn_800838CC(void*,s32);
    s32 fn_80092B6C(u64); void fn_80092CDC(f32*,f32*,s32); void fn_80092D94(s32);
    void fn_8009429C(void*,s32*); void fn_801FCA20(void*,s32); void fn_801FCEF0(void*,f32,f32);
    void fn_801FE164(void*); void fn_801FE188(void*);
    extern u32 lbl_8043B210[];
    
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
        M2C_FIELD(arg0,f32*,0xC0) = (f32) 40.0f;
        M2C_FIELD(arg0,s32*,0xE4) = 0;
        fn_801FCEF0(arg0, 0.0f, 0.0f);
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
            if ((fn_80092B6C(0x01000000) == 0) || (!(M2C_FIELD(arg0,f32*,0xC0) <= 0.0f)) || ((s32) M2C_FIELD(arg0,s32*,0xAC) == 0)) {
                if ((fn_80092B6C(0x01000000) != 0) && !(M2C_FIELD(arg0,f32*,0xC0) > 0.0f)) {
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

/* the file's tables and static initialiser (was text_801FE4FC.c) */
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
#pragma cplusplus reset
void *lbl_80409D48[0x1A] = { (void *)0x00000001, (void *)&lbl_805745F0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_805745F8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)&lbl_80574600, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x100A1000, (void *)&lbl_80574608, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574610, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80409DB0[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801FCB70, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_801FD6E0, (void *)fn_80093DC0 };
void *lbl_80409DF0[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801FC480, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801FC54C, (void *)fn_803ABC6C, (void *)fn_801FCABC, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };
void *lbl_80409E28[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FDCA0 };
void *lbl_80409E34[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FDD8C };
void *lbl_80409E40[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FDDD4 };
void *lbl_80409E4C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FE1AC };
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma push
#pragma pool_data on
void fn_801FE4FC(void) {
    extern const V3_1FE4FC lbl_803C9750;
    (*(Tbl_1FE4FC *)((u8 *)lbl_80409D48)).entries[0].v = (*(V3_1FE4FC *)((u8 *)lbl_80409E28));
    (*(Tbl_1FE4FC *)((u8 *)lbl_80409D48)).entries[1].v = (*(V3_1FE4FC *)((u8 *)lbl_80409E34));
    (*(Tbl_1FE4FC *)((u8 *)lbl_80409D48)).entries[2].v = (*(V3_1FE4FC *)((u8 *)lbl_80409E40));
    (*(Tbl_1FE4FC *)((u8 *)lbl_80409D48)).entries[3].v = (*(V3_1FE4FC *)((u8 *)lbl_80409E4C));
    (*(Tbl_1FE4FC *)((u8 *)lbl_80409D48)).entries[4].v = lbl_803C9750;
}
#pragma pop

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3174)(void) = (void (*)(void))fn_801FE4FC;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const s32 lbl_803C8D28[10] = { 0, 0, 1, 2, 3, 4, 5, 8, 7, 6 };
const char lbl_803C8D50[136] = 
    "def+ADV\0"
    "ADV_CLICK.BFX\0"
    "Click Shape %d invalid\0"
    "Click CellId %d not Found\0"
    "Collision Full\0"
    "Collision %d not Found\0"
    "Info\0"
    "FAIL INIT CURSOR\0\0\0\0\0";
#pragma pop

/* Functions from 0x80079480 to 0x8007BEA0, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cls/Obj803EC450.h"
#include "cls/Obj80438A40.h"
/* structs of this unit (struct conversion, hgen) */
/* T80079480_temp_r4: object behind fn_80079480:temp_r4 (inferred from its accesses, s51) */
#define T80079480_temp_r4_MEMBERS \
    u8 p0[0xAC]; \
    f32 fAC; \
    u8 pB0[0x40]; \
    s32 fF0;
typedef struct T80079480_temp_r4 { T80079480_temp_r4_MEMBERS } T80079480_temp_r4;
/* T80079A30_var_r3: object behind fn_80079A30:var_r3, fn_80079A64:var_r3, fn_80079B64:count, fn_8007AFAC:n (+1 more) (inferred from its accesses, s51) */
#define T80079A30_var_r3_MEMBERS \
    u8 p0[0xA0]; \
    s32 fA0; \
    u8 pA4[0xC]; \
    s32 fB0;
typedef struct T80079A30_var_r3 { T80079A30_var_r3_MEMBERS } T80079A30_var_r3;
/* T80079A64_arg1: object behind fn_80079A64:arg1, fn_80079D74:item, fn_8007A5B8:node, fn_8007ACC4:item (+3 more) (inferred from its accesses, s51) */
#define T80079A64_arg1_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0x1C]; \
    s32 fA0; \
    u8 pA4[0xC]; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0; \
    u8 pC4[0x20]; \
    struct T_80079480_8 *fE4;
typedef struct T80079A64_arg1 { T80079A64_arg1_MEMBERS } T80079A64_arg1;
/* TSetScale8007_p: object behind SetScale8007:p (inferred from its accesses, s51) */
#define TSetScale8007_p_MEMBERS \
    u8 p0[0xA0]; \
    f32 fA0; \
    u8 pA4[0x18]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x2C]; \
    s32 fF0;
typedef struct TSetScale8007_p { TSetScale8007_p_MEMBERS } TSetScale8007_p;
/* S_ReleaseValue79_80079480: first parameter of ReleaseValue79 */
#define S_ReleaseValue79_80079480_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10;
typedef struct S_ReleaseValue79_80079480 { S_ReleaseValue79_80079480_MEMBERS } S_ReleaseValue79_80079480;
/* S80079C30: first parameter of fn_80079C30 */
#define S80079C30_MEMBERS \
    u8 p0[0xC8]; \
    s32 fC8;
typedef struct S80079C30 { S80079C30_MEMBERS } S80079C30;
/* S8007A4F0: first parameter of fn_8007A4F0 */
#define S8007A4F0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8007A4F0 { S8007A4F0_MEMBERS } S8007A4F0;
/* S8007ACC4: first parameter of fn_8007ACC4, fn_8007B408, fn_8007B450, fn_8007B498 */
#define S8007ACC4_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    u8 p4C[0xC]; \
    s32 f58; \
    u8 p5C[0x6C]; \
    struct T_fn_8007AFAC_value *fC8; \
    u8 pCC[0x140]; \
    s32 f20C;
typedef struct S8007ACC4 { S8007ACC4_MEMBERS } S8007ACC4;
/* S8007AE78: first parameter of fn_8007AE78 */
#define S8007AE78_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    f32 f48; \
    u8 p4C[0x1C0]; \
    s32 f20C;
typedef struct S8007AE78 { S8007AE78_MEMBERS } S8007AE78;
/* Obj803E8940: vtable lbl_803E8940 (auto/text_80079480.c) */
#define Obj803E8940_MEMBERS \
    u8 p0[0x110]; \
    void *f110;
typedef struct Obj803E8940 { Obj803E8940_MEMBERS } Obj803E8940;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E8960_f214 Obj803E8960_f214;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_80079C30_temp_r7 T_fn_80079C30_temp_r7;
typedef struct T_fn_8007AFAC_value T_fn_8007AFAC_value;
typedef struct T_fn_8007BB70_arg0 T_fn_8007BB70_arg0;
typedef struct T_fn_8007BB70_arg0_fC4 T_fn_8007BB70_arg0_fC4;
typedef struct T_AppendGroup79_str T_AppendGroup79_str;
typedef struct T_fn_8007AFAC_value_fD8 T_fn_8007AFAC_value_fD8;
typedef struct T_80079480_8 T_80079480_8;
#define Obj803E8960_f214_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct Obj803E8960_f214 { Obj803E8960_f214_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_80079C30_temp_r7_MEMBERS \
    u8 p0[0xC]; \
    s16 fC; \
    s16 fE; \
    u8 p10[0x8]; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24;
struct T_fn_80079C30_temp_r7 { T_fn_80079C30_temp_r7_MEMBERS };
#define T_fn_8007AFAC_value_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC8]; \
    s32 fD0; \
    u8 pD4[0x4]; \
    struct T_fn_8007AFAC_value_fD8 *fD8; \
    u8 pDC[0x8]; \
    s32 fE4; \
    u8 pE8[0x440]; \
    s32 f528; \
    f32 f52C; \
    f32 f530; \
    s32 f534;
struct T_fn_8007AFAC_value { T_fn_8007AFAC_value_MEMBERS };
#define T_fn_8007BB70_arg0_MEMBERS \
    u8 p0[0xC4]; \
    struct T_fn_8007BB70_arg0_fC4 *fC4;
struct T_fn_8007BB70_arg0 { T_fn_8007BB70_arg0_MEMBERS };
#define T_fn_8007BB70_arg0_fC4_MEMBERS \
    u8 p0[0xB0]; \
    struct T_fn_8007BB70_arg0_fC4 *fB0;
struct T_fn_8007BB70_arg0_fC4 { T_fn_8007BB70_arg0_fC4_MEMBERS };
#define T_AppendGroup79_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_AppendGroup79_str { T_AppendGroup79_str_MEMBERS };
#define T_fn_8007AFAC_value_fD8_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
struct T_fn_8007AFAC_value_fD8 { T_fn_8007AFAC_value_fD8_MEMBERS };
#define T_80079480_8_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C;
struct T_80079480_8 { T_80079480_8_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
void *fn_803AF448(void *);
void fn_8037D0E8(void *,s32);
void *fn_803ACD98(void *,const char *,s32,s32);
s32 strlen(const char *);
extern char lbl_803E891C[12];
extern char lbl_8056F0E0[8];

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_8007BD18.c) ---- */
extern const u32 lbl_803E8840[0x37];
extern char lbl_803E8928[];
extern u32 lbl_803E8940[0x8];
extern u32 lbl_803E8960[0x10];

static inline void ReleaseValue79(S_ReleaseValue79_80079480 *node) {
T_AppendGroup79_str *p=node->f8;
if(p && --p->f8==0) fn_8037D0E8(p,0);
}
static inline void AppendInt79(void *parent,s32 value) {
S_ReleaseValue79_80079480 *node=fn_803AF448(parent);
node->f4=0; node->f10=0; node->fC=value;
ReleaseValue79(node); node->f8=0;
}
static inline void AppendFloat79(void *parent,f32 value) {
S_ReleaseValue79_80079480 *node=fn_803AF448(parent);
node->f4=0; node->f10=1; M2C_FIELD(node,f32*,0xC)=value;
ReleaseValue79(node); node->f8=0;
}
static inline void *AppendGroup79(void *parent,const char *name) {
S_ReleaseValue79_80079480 *node=fn_803AF448(parent); void *str; s32 len;
node->f4=1; node->f10=2;
ReleaseValue79(node);
if(name && *name) { len=strlen(name); if(!name || len<=0) str=0; else str=fn_803ACD98(&node->f8,name,len,0); node->f8=str; }
else node->f8=0;
return node;
}
extern T_lbl_8043B210 lbl_8043B210;

typedef union Color8007 { u32 value; struct { u32 alpha:8; u32 rgb:24; } bits; } Color8007;

typedef union { u64 v; struct { s32 hi, lo; } i; } ScriptWord79;

#pragma cplusplus on
#include "cpp/Obj803DFE00.hpp"
#pragma cplusplus reset

/* Obj803E8960Ex: Obj803E8960 as this unit uses it (the header struct plus the members this unit accesses) */
#define Obj803E8960Ex_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    void *f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    s32 f34; \
    ScriptWord79 *f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u32 f48; \
    u32 f4C; \
    u32 f50; \
    u32 f54; \
    s32 f58; \
    s32 f5C; \
    u8 *f60; \
    u8 *f64; \
    void *f68; \
    void *f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    void *f7C; \
    s32 f80; \
    u16 f84; \
    u8 p86[0xA]; \
    u8 f90; \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    void *fB4; \
    struct Obj803EC450 *fB8; \
    struct Obj803E8960Ex_fBC *fBC; \
    void *fC0; \
    void *fC4; \
    T_fn_8007AFAC_value *fC8; \
    u8 pCC[0x140]; \
    s32 f20C; \
    f32 f210; \
    void *f214; \
    struct Obj803E8960Ex_f218 *f218; \
    s32 f21C; \
    void *f220; \
    void *f224; \
    struct Obj803EC450 *f228;
typedef struct Obj803E8960Ex { Obj803E8960Ex_MEMBERS } Obj803E8960Ex;
static inline void SetScale8007(Obj803E8960Ex *arg0, f32 xy, f32 z) {
    TSetScale8007_p *p;

    p = arg0->fC0;
    p->fBC = xy;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = arg0->fC0;
    p->fC0 = xy;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = arg0->fC0;
    p->fA0 = z;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
}

void fn_80079B64(Obj803E8960Ex *);

static inline void *GetBlendSource8007(Obj803E8960Ex *arg0) {
    void *temp;

    if (arg0->fB4 != NULL) {
        return arg0->fB4;
    }
    temp = arg0->f214;
    if (temp != NULL && ((u32)arg0->f9C) == 1) {
        return (u8 *)temp + 0x9C;
    }
    return NULL;
}

void *fn_80079480(Obj803E8960Ex *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_80093C3C(void *, void *, s32);
    void fn_80079690(Obj803E8960Ex *);
    void fn_80079524(Obj803E8960Ex *);
    
    s32 var_r0;
    T80079480_temp_r4 *temp_r4;

    fn_80093C3C(arg0, arg1, 0x106);
    arg0->f10 = lbl_803E8960;
    fn_80079690(arg0);
    fn_80079524(arg0);
    arg0->fA0 = arg5;
    var_r0 = 4;
    arg0->f94 = arg2;
    arg0->f98 = arg3;
    arg0->f9C = arg4;
    if (arg4 == 0) {
        var_r0 = 2;
    }
    arg0->fA4 = var_r0;
    temp_r4 = arg0->fC0;
    temp_r4->fAC = 320.0f;
    temp_r4->fF0 = (s32) (temp_r4->fF0 | 0x80000000);
    return arg0;
}

/* Obj803EC450Ex: Obj803EC450 as this unit uses it (the header struct plus the members this unit accesses) */
#define Obj803EC450Ex_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    void *f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    u32 f84; \
    u32 f88; \
    u32 f8C; \
    u32 f90; \
    s32 f94; \
    s32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s32 fE4; \
    s32 fE8; \
    s32 fEC; \
    u32 fF0; \
    s32 fF4; \
    s32 fF8; \
    void *fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    u8 p10C[0x4]; \
    void *f110;
typedef struct Obj803EC450Ex { Obj803EC450Ex_MEMBERS } Obj803EC450Ex;
typedef struct Obj803E8960Ex_fBC {
    u8 p0[0xF0];
    u32 fF0;
} Obj803E8960Ex_fBC;
void fn_80079524(Obj803E8960Ex *arg0) {
s32 fn_8000D760(M2C_UNK);
void fn_80079C14(Obj803E8960Ex *,s32);
void *fn_800B694C(void *);
M2C_UNK fn_800B6BC4();
void fn_8009518C(void *,void *);
Obj803EC450Ex *p;
arg0->fA0=0;
p=(Obj803EC450Ex *)fn_8000D760(0x110);
if(p) p=fn_800B694C(p);
arg0->fB8=(Obj803EC450 *)p;
p=(Obj803EC450Ex *)fn_8000D760(0x110);
if(p) p=fn_800B694C(p);
arg0->fBC=(Obj803E8960Ex_fBC *)p;
p=(Obj803EC450Ex *)fn_8000D760(0x110);
if(p) p=fn_800B694C(p);
arg0->fC0=p;
fn_800B6BC4(arg0->fB8,arg0->fBC);
fn_800B6BC4(arg0->fC0,arg0->fB8);
arg0->f94=0;
arg0->f98=0;
arg0->f9C=0;
arg0->fA4=2;
arg0->fAC=8;
arg0->fA8=1;
fn_80079C14(arg0,3);
arg0->f4|=0xC0;
arg0->fBC->fF0&=~0x8000;
arg0->fB4=0;
arg0->fB0=0;
arg0->f214=0;
arg0->f21C=0;
p=(Obj803EC450Ex *)fn_8000D760(0x114);
if(p) {
fn_800B694C(p);
p->f10=lbl_803E8940;
p->f110=arg0;
}
arg0->f228=(Obj803EC450 *)p;
fn_800B6BC4(p,arg0->fC0);
arg0->f228->fE8=0xFFFE;
arg0->f228->fF0|=0x1000;
arg0->f0=0x4E4C504D;
fn_8009518C(arg0,(void *)lbl_803E8840);
}

void fn_80079690(Obj803E8960Ex *arg0) {

    arg0->f218 = 0;
    arg0->fC4 = 0;
    arg0->f210 = 0.0f;
    arg0->f20C = 0;
    arg0->f220 = 0;
    arg0->f224 = 0;
    arg0->fC8 = 0;
}

#pragma cplusplus on
extern "C" void fn_80079858(Obj803E8960Ex *);
extern "C" void fn_80093D04(void *,s32);
extern "C" void fn_80017884(void *);
extern "C" void *fn_800796B8(Obj803E8960Ex *arg0,s32 arg1){
Obj803DFE00V *p;
if(arg0){
arg0->f10=lbl_803E8960;
((void (*)(void *))fn_80079858)(arg0);
p=((Obj803DFE00V *)arg0->fC0);if(p){delete p;arg0->fC0=0;}
p=((Obj803DFE00V *)arg0->fB8);if(p){delete p;arg0->fB8=0;}
p=((Obj803DFE00V *)arg0->fBC);if(p){delete p;arg0->fBC=0;}
p=((Obj803DFE00V *)arg0->fB4);if(p){delete p;arg0->fB4=0;}
p=((Obj803DFE00V *)arg0->f228);if(p){delete p;arg0->f228=0;}
fn_80093D04(arg0,0);
if(arg1>0)fn_80017884(arg0);
}
return arg0;
}
#pragma cplusplus reset

void *fn_80079800(void *arg0, s32 arg1) {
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

#pragma cplusplus on
extern "C" void *fn_80095D1C(s32);
extern "C" void fn_8007E6CC(void *, s32);
extern "C" void fn_80079858(Obj803E8960Ex *arg0) {
 Obj803DFE00V *node;
 Obj803DFE00V *next;
 void *obj;
 node=((Obj803DFE00V *)arg0->f218);
 if(node != NULL) {node->m803ABC68(); arg0->f218=0;}
 if(arg0->f220!=NULL) {delete ((Obj803DFE00V *)arg0->f220); arg0->f220=NULL;}
 if(arg0->f224!=NULL) {delete ((Obj803DFE00V *)arg0->f224); arg0->f224=NULL;}
 node=((Obj803DFE00V *)arg0->fC4);
 while(node!=NULL) {next=M2C_FIELD(node,Obj803DFE00V **,0xB0); if(node!=NULL) node->m800074F8(); node=next;}
 arg0->fC4=NULL;
 if(arg0->fC8!=0) {
 obj=fn_80095D1C(0x10A);
 if(obj!=NULL) fn_8007E6CC(obj,((s32)arg0->fC8));
 arg0->fC8=0;
 }
 arg0->f4&=~0x8000;
}
#pragma cplusplus reset

void fn_80079978(Obj803E8960Ex *arg0, s32 arg1) {
    M2C_UNK fn_80079A30(Obj803E8960Ex *, s32);

    arg0->f214 = (void *)arg1;
    if (arg1 != 0) {
        arg0->f4 = (s32) (arg0->f4 & 0xFFFFFF7F);
    } else {
        fn_80079A30(arg0, -1);
        arg0->f4 = (s32) (arg0->f4 | 0x80);
    }
}

void fn_800799D0(Obj803E8960Ex *arg0) {
    Obj803EC450Ex *temp_r3;
    Obj803EC450Ex *temp_r3_2;
    Obj803E8960_f214 *temp_r4;

    temp_r4 = arg0->f214;
    if (temp_r4 != NULL) {
        if (temp_r4->f4 & 0x80) {
            temp_r3 = (Obj803EC450Ex *)arg0->f228;
            temp_r3->fF0 = (s32) (((s32)temp_r3->fF0) | 0x8000);
            return;
        }
        temp_r3_2 = (Obj803EC450Ex *)arg0->f228;
        temp_r3_2->fF0 = (s32) (((s32)temp_r3_2->fF0) & 0xFFFF7FFF);
    }
}

void fn_80079A10(Obj803E8960Ex *arg0) {
    M2C_UNK fn_800B6C20(s32);
    u32 flags;

    flags = arg0->f4;
    if (!(flags & 0x80)) {
        return;
    }
    if (!(flags & 0x8000)) {
        return;
    }
    fn_800B6C20(((s32)arg0->fBC));
}

M2C_UNK fn_80079A30(Obj803E8960Ex *arg0, s32 arg1) {
    T80079A30_var_r3 *node;

    for (node = arg0->fC4; node != NULL; node = ((void *)node->fB0)) {
        if (arg1 == -1 || arg1 == node->fA0) {
            return (M2C_UNK)node;
        }
    }
    return 0;
}

s32 fn_80079A64(void *arg0, T80079A64_arg1 *arg1, s32 arg2) {
    T80079A30_var_r3 *node;

    for (node = (T80079A30_var_r3 *)(arg1->fB0); node != 0; node = (T80079A30_var_r3 *)node->fB0) {
        if (arg2 == -1 || arg2 == node->fA0) {
            return ((s32)node);
        }
    }
    return 0;
}

void fn_80079A98(T80079A64_arg1 *arg0, s32 arg1) {
    s32 fn_8000D760(M2C_UNK);
    void fn_80079B64(Obj803E8960Ex *);
    s32 fn_80092DF0();
    M2C_UNK fn_80092E80(s32, s32);
    s32 var_r3;

    if ((s32) arg0->fB4 == 0) {
        var_r3 = fn_8000D760(0x334);
        if (var_r3 != 0) {
            var_r3 = fn_80092DF0();
        }
        arg0->fB4 = var_r3;
    }
    fn_80092E80(arg0->fB4, arg1);
    fn_80079B64((Obj803E8960Ex *)arg0);
}

#pragma cplusplus on
extern "C" void fn_80079B04(Obj803E8960Ex *arg0) {
    Obj803DFE00V *owned;

    owned = ((Obj803DFE00V *)arg0->fB4);
    if (owned != NULL) {
        delete owned;
        arg0->fB4 = NULL;
    }
    fn_80079B64(arg0);
}
#pragma cplusplus reset

typedef struct Obj803E8960Ex_f218 {
    u8 p0[0x3C];
    void *f3C;
} Obj803E8960Ex_f218;
typedef struct T_fn_80079B64_obj {
    u8 p0[0x3C];
    void *f3C;
} T_fn_80079B64_obj;
void fn_80079B64(Obj803E8960Ex *arg0) {
M2C_UNK fn_800930F8(void *, void *, void *, s32);
M2C_UNK fn_8036CDEC(void *, void *);
u8 buf[0x400];
T_fn_80079B64_obj *obj; void *src; T_fn_8007AFAC_value *param; void *dflt; s32 count;
obj=(T_fn_80079B64_obj *)arg0->f218;
if(obj) {
src=GetBlendSource8007(arg0);
param=arg0->fC8;
count=param->f528;
dflt=(u8*)param+0x128;
if(src && count>0) {
fn_800930F8(src,buf,dflt,count);
fn_8036CDEC(arg0->f218->f3C,buf);
} else fn_8036CDEC(obj->f3C,dflt);
}
}

void fn_80079C14(Obj803E8960Ex *arg0, s32 arg1) {
    Obj803EC450Ex *temp_r3;

    arg0->fB8->f94 = arg1;
    temp_r3 = (Obj803EC450Ex *)arg0->fB8;
    temp_r3->fF0 = (s32) (((s32)temp_r3->fF0) | 0x800);
}

s32 fn_80079C30(S80079C30 *arg0, f32 *arg1, f32 *arg2) {
    
    s32 temp_r0;
    T_fn_80079C30_temp_r7 *temp_r7;

    temp_r0 = arg0->fC8;
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r7 = (void *) (temp_r0 + 0xA0);
    if (temp_r7 == NULL) {
        return 0;
    }
    arg1[0] = 0.0f;
    arg1[2] = temp_r7->fC;
    arg1[1] = 0.0f;
    arg1[3] = temp_r7->fE;
    arg2[0] = arg1[0] - temp_r7->f18;
    arg2[2] = arg1[2] + temp_r7->f20;
    arg2[1] = arg1[1] - temp_r7->f1C;
    arg2[3] = arg1[3] + temp_r7->f24;
    return 1;
}

void fn_80079CEC(void *arg0) {

}

#pragma cplusplus on
extern "C" void fn_80079CF0(Obj803E8960Ex *arg0) {
    Obj803DFE00V *owned;

    owned = ((Obj803DFE00V *)arg0->f220);
    if (owned != NULL) {
        delete owned;
        arg0->f220 = NULL;
    }
    owned = ((Obj803DFE00V *)arg0->f224);
    if (owned != NULL) {
        delete owned;
        arg0->f224 = NULL;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void fn_80079D74(Obj803E8960Ex *arg0,void *arg1,const char *arg2) {
void fn_80090B48(void *,s32); void fn_80093760(void *,void *);
const char *name2,*name3; void *group,*node; T80079A64_arg1 *item;
group=AppendGroup79(arg1,arg2);
AppendInt79(group,(u8)arg0->f4);
AppendInt79(group,arg0->f94);
AppendInt79(group,arg0->f98);
AppendInt79(group,arg0->f9C);
AppendInt79(group,arg0->fA0);
AppendInt79(group,arg0->fA4);
AppendInt79(group,arg0->fA8);
AppendInt79(group,arg0->fAC);
AppendInt79(group,arg0->fB0);
fn_80090B48(group,((s32)arg0->fB8));
fn_80090B48(group,((s32)arg0->fBC));
fn_80090B48(group,((s32)arg0->fC0));
if(arg0->fB4) fn_80093760(arg0->fB4,group);
item=(T80079A64_arg1 *)fn_80079A30(arg0,-1); name2=lbl_8056F0E0; name3=lbl_803E891C;
for(;item;item=(T80079A64_arg1 *)fn_80079A64(arg0,(T80079A64_arg1 *)((s32)item),-1)) {
if(item->fA0==2) goto type2; /* goto ladder: a switch compiles to a different compare sequence */
if(item->fA0==3) goto type3;
goto next;
type2: {
node=AppendGroup79(group,name2);
AppendInt79(node,item->fB4);
AppendInt79(node,item->fB8);
AppendInt79(node,item->fBC);
AppendInt79(node,item->fC0);
AppendFloat79(node,item->fE4?item->fE4->f3C:0.0f);
} goto next;
type3: {
node=AppendGroup79(group,name3);
AppendInt79(node,item->fC0);
AppendInt79(node,item->fB8!=0);
}
next:;
}
}
#pragma global_optimizer reset

#pragma cplusplus reset

void fn_8007A490(Obj803E8960Ex *arg0) {
    T_fn_8007AFAC_value *p;

    p = arg0->fC8;
    arg0->f4 = (s32) (arg0->f4 | 0x10);
    if (p != NULL) {
        SetScale8007(arg0, p->f52C, p->f530);
    }
}

void fn_8007A4F0(S8007A4F0 *arg0) {

    arg0->f4 = (s32) (arg0->f4 & 0xFFFFFFEF);
    SetScale8007((Obj803E8960Ex *)arg0, 1.0f, 0.0f);
}

void fn_8007A544(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007A570(void *arg0) {
    void fn_80079858(Obj803E8960Ex *);
    void fn_80079690(Obj803E8960Ex *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80079858(arg0);
    fn_80079690(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007A5B8(Obj803E8960Ex *arg0) {
    void fn_803AD26C(void *);
    s32 fn_803AD36C(void *);
    u64 fn_803AD5E0(void *, s32);
    u64 fn_803AD394(void *);
    u64 fn_803AD6E0(void *, void *, s32);
    u64 fn_803AD7F8(void *);
    u64 fn_803AD888(void *, void *);
    s32 fn_8000D760(M2C_UNK);
    s32 fn_80092DF0();
    void fn_80093988(void *, void *);
    void fn_8009110C(void *, void *);
    void fn_8009429C(void *, s32 *);
    void fn_8009507C(void *, s32, s32 *, s32 *, s32 *, s32 *, f32 *);
    void fn_80094DF4(void *, s32);
    void fn_80094B14(void *, s32, s32, s32 *, s32 *, s32 *, s32 *);
    void fn_80094A88(void *, s32, s32, s32 *, s32 *, s32 *);
    M2C_UNK fn_80079A30(Obj803E8960Ex *, s32);
    s32 fn_80079A64(void *, T80079A64_arg1 *, s32);
    void fn_80079858(Obj803E8960Ex *);
    void fn_80079690(Obj803E8960Ex *);
    extern char lbl_8056F0E8[6];
    extern char lbl_8056F0F0[8];
    ScriptWord79 src, x, y, z;
    ScriptWord79 t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14, t15, t16, t17, t18;
    ScriptWord79 t19, c19, t20, c20, t21, c21, t22, c22, t23;
    ScriptWord79 u0, u1, u2, u3, u4, u5, u6, u7, u8_, u9, u10, u11;
    ScriptWord79 v0, v1, v2, v3, v4, v5;
    ScriptWord79 w0, w1, u12;
    s32 a, b, c, d;
    f32 f;
    s32 k0, k1, k2, k3;
    s32 m0, m1, m2;
    s32 zero;
    ScriptWord79 *p;
    s32 node;
    s32 obj;
    f32 fv;
    s32 g, h;

    p = arg0->f38;
    src.i.hi = p->i.hi;
    src.i.lo = p->i.lo;
    fn_803AD26C(&x);
    switch (arg0->f58) {
    case 0:
        fn_80079858(arg0);
        fn_80079690(arg0);
        t0.v = fn_803AD5E0(&src, 0); x = t0;
        arg0->f4 &= 0xFFFF0000;
        t1.v = fn_803AD394(&x);
        arg0->f4 |= (u16)t1.i.lo;
        t2.v = fn_803AD7F8(&x); x = t2;
        t3.v = fn_803AD394(&x); arg0->f94 = t3.i.lo;
        t4.v = fn_803AD7F8(&x); x = t4;
        t5.v = fn_803AD394(&x); arg0->f98 = t5.i.lo;
        t6.v = fn_803AD7F8(&x); x = t6;
        t7.v = fn_803AD394(&x); arg0->f9C = t7.i.lo;
        t8.v = fn_803AD7F8(&x); x = t8;
        t9.v = fn_803AD394(&x); arg0->fA0 = t9.i.lo;
        t10.v = fn_803AD7F8(&x); x = t10;
        t11.v = fn_803AD394(&x); arg0->fA4 = t11.i.lo;
        t12.v = fn_803AD7F8(&x); x = t12;
        t13.v = fn_803AD394(&x); arg0->fA8 = t13.i.lo;
        t14.v = fn_803AD7F8(&x); x = t14;
        t15.v = fn_803AD394(&x); arg0->fAC = t15.i.lo;
        t16.v = fn_803AD7F8(&x); x = t16;
        t17.v = fn_803AD394(&x); arg0->fB0 = t17.i.lo;
        t18.v = fn_803AD7F8(&x); x = t18;
        t19.v = fn_803AD6E0(&src, lbl_8056F0E8, 0); x = t19; c19 = t19;
        fn_8009110C(&c19, arg0->fB8);
        t20.v = fn_803AD6E0(&src, lbl_8056F0E8, 1); x = t20; c20 = t20;
        fn_8009110C(&c20, arg0->fBC);
        t21.v = fn_803AD6E0(&src, lbl_8056F0E8, 2); x = t21; c21 = t21;
        fn_8009110C(&c21, arg0->fC0);
        t22.v = fn_803AD6E0(&src, lbl_8056F0F0, 0); x = t22;
        if (fn_803AD36C(&x) != 0xC0) {
            if (arg0->fB4 == 0) {
                obj = fn_8000D760(0x334);
                if (obj != 0) {
                    obj = fn_80092DF0(obj);
                }
                arg0->fB4 = (void *)obj;
            }
            c22 = x;
            fn_80093988(arg0->fB4, &c22);
        }
        t23.v = fn_803AD6E0(&src, lbl_8056F0E0, 0); x = t23;
        while (fn_803AD36C(&x) != 0xC0) {
            u0.v = fn_803AD5E0(&x, 0); y = u0;
            u1.v = fn_803AD394(&y);
            u2.v = fn_803AD7F8(&y); y = u2;
            u3.v = fn_803AD394(&y);
            u4.v = fn_803AD7F8(&y); y = u4;
            u5.v = fn_803AD394(&y);
            u6.v = fn_803AD7F8(&y); y = u6;
            u7.v = fn_803AD394(&y);
            u8_.v = fn_803AD7F8(&y); y = u8_;
            u9.v = fn_803AD394(&y);
            fv = *(f32 *)&u9.i.lo;
            u10.v = fn_803AD7F8(&y); y = u10;
            f = fv;
            d = u7.i.lo;
            c = u5.i.lo;
            b = u3.i.lo;
            a = u1.i.lo;
            fn_8009507C(arg0, 0x1061002, &a, &b, &c, &d, &f);
            u11.v = fn_803AD888(&x, lbl_8056F0E0); x = u11;
        }
        fn_80094DF4(arg0, 0x1061000);
        arg0->f58++;
        break;
    case 1:
        v0.v = fn_803AD6E0(&src, lbl_803E891C, 0); x = v0;
        while (fn_803AD36C(&x) != 0xC0) {
            v1.v = fn_803AD5E0(&x, 0); z = v1;
            v2.v = fn_803AD394(&z); g = v2.i.lo;
            v3.v = fn_803AD7F8(&z); z = v3;
            v4.v = fn_803AD394(&z); h = v4.i.lo;
            v5.v = fn_803AD7F8(&z); z = v5;
            for (node = fn_80079A30(arg0, -1); node != 0; node = fn_80079A64(arg0, (T80079A64_arg1 *)node, -1)) {
                if (h != 0) {
                    k3 = 1;
                    k2 = g;
                    k1 = 0;
                    k0 = 3;
                    fn_80094B14(arg0, node, 0x10B1000, &k0, &k1, &k2, &k3);
                } else {
                    m2 = g;
                    m1 = 1;
                    m0 = 3;
                    fn_80094A88(arg0, node, 0x10B1000, &m0, &m1, &m2);
                }
            }
            w0.v = fn_803AD888(&x, lbl_803E891C); x = w0;
        }
        arg0->f58++;
        break;
    case 2:
        w1.v = fn_803AD5E0(&src, 0); x = w1;
        arg0->f4 &= 0xFFFFFF00;
        u12.v = fn_803AD394(&x);
        arg0->f4 |= (u16)u12.i.lo;
        if (arg0->f4 & 0x40) {
            arg0->f4 |= 0x40;
            arg0->fBC->fF0 &= ~0x8000;
        } else {
            arg0->f4 &= ~0x40;
            arg0->fBC->fF0 |= 0x8000;
        }
        zero = 0;
        fn_8009429C(arg0, &zero);
        break;
    }
}

void fn_8007ACC4(S8007ACC4 *arg0) {
    M2C_UNK fn_80079A30(Obj803E8960Ex *, s32);
    s32 fn_80079A64(void *, T80079A64_arg1 *, s32);
    M2C_UNK fn_80094C50(void *, void *, u32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
    void fn_80079CEC(void *);
    void fn_80079CF0(Obj803E8960Ex *);
    void fn_8009429C(void *, s32 *);
    s32 sp38, sp34, sp30, sp2C, sp28, sp24, sp20, sp1C;
    s32 sp18;
    s32 n, a, b, c, d, e;

    n = arg0->f34;
    a = arg0->f38;
    b = arg0->f3C;
    if (n < 3) {
        c = 0;
    } else {
        c = arg0->f40;
    }
    if (n < 4) {
        d = 0;
    } else {
        d = arg0->f44;
    }
    if (n < 5) {
        e = 0;
    } else {
        e = arg0->f48;
    }
    switch (arg0->f58) {
    case 0: {
        void *item = (void *) fn_80079A30((Obj803E8960Ex *)arg0, -1);
        while (item != NULL) {
            sp1C = e;
            sp20 = d;
            sp24 = 0;
            sp28 = c;
            sp2C = b;
            sp30 = a;
            sp34 = 0;
            sp38 = 2;
            fn_80094C50(arg0, item, 0x10B1000, &sp38, &sp34, &sp30, &sp2C, &sp28, &sp24, &sp20, &sp1C);
            item = (void *) fn_80079A64(arg0, (T80079A64_arg1 *)((s32) item), -1);
        }
        arg0->f58 += 1;
        break;
    }
    case 1: {
        s32 count = 0;
        T80079A64_arg1 *p = (T80079A64_arg1 *) fn_80079A30((Obj803E8960Ex *)arg0, -1);
        while (p != NULL) {
            if (p->f80 < 0) {
                count++;
            }
            p = (T80079A64_arg1 *) fn_80079A64(arg0, (T80079A64_arg1 *)((s32) p), -1);
        }
        if (count > 0 || (((s32)arg0->fC8->f4) & 0x4000)) {
            fn_80079CEC(arg0);
        } else {
            fn_80079CF0((Obj803E8960Ex *)arg0);
        }
        arg0->f20C = 0;
        sp18 = 0;
        fn_8009429C(arg0, &sp18);
        break;
    }
    }
}

void fn_8007AE78(S8007AE78 *arg0) {
 void fn_8009429C(void *,s32 *);
 void fn_800179FC(void *,const char *,...);
 
 s32 sp10,spC,sp8;
 s32 value; f32 f;
 if(arg0->f4&0x8000) {
 sp10=0; fn_8009429C(arg0,&sp10); return;
 }
 if(arg0->f20C>=16) {
 fn_800179FC(arg0,lbl_803E8928);
 spC=-1; fn_8009429C(arg0,&spC); return;
 }
 M2C_FIELD((u8*)arg0+arg0->f20C*20,s32*,0xCC)=arg0->f38;
 M2C_FIELD((u8*)arg0+arg0->f20C*20,s32*,0xD0)=arg0->f3C;
 value=arg0->f34>=3?arg0->f40:0;
 M2C_FIELD((u8*)arg0+arg0->f20C*20,s32*,0xD4)=value;
 value=arg0->f34>=4?arg0->f44:0;
 M2C_FIELD((u8*)arg0+arg0->f20C*20,s32*,0xD8)=value;
 f=arg0->f34>=5?arg0->f48:0.0f;
 M2C_FIELD((u8*)arg0+arg0->f20C*20,f32*,0xDC)=f;
 sp8=++arg0->f20C;
 fn_8009429C(arg0,&sp8);
}

void fn_8007AFAC(Obj803E8960Ex *arg0) {
    void *fn_80095D1C(s32);
    s32 fn_8000D760(M2C_UNK);
    void *fn_8001787C(s32);
    void *fn_8007E5F0(void *, s32, s32, s32);
    void *fn_80082954(void *, void *);
    void *fn_80082D1C(void *, void *);
    void *fn_80083C64(void *, void *);
    void *fn_800843A8(void *, void *);
    void *fn_8036C860(void *, s32, s32, void *);
    M2C_UNK fn_80079A30(Obj803E8960Ex *, s32);
    M2C_UNK fn_80079A64(void *, T80079A64_arg1 *, s32);
    s32 fn_8001ED38(void *);
    void fn_80079858(Obj803E8960Ex *);
    void fn_80079B64(Obj803E8960Ex *);
    void fn_80079CEC(void *);
    void fn_80079CF0(Obj803E8960Ex *);
    void fn_8007A490(Obj803E8960Ex *);
    void fn_8007BB54(Obj803E8960Ex *, void *);
    void fn_8009429C(void *, s32 *);
    void fn_8009497C(void *, s32, s32, s32 *);
    void fn_80094A08(void *, void *, s32, s32 *, s32 *);
    void fn_80094BAC(void *, void *, s32, s32 *, s32 *, s32 *, s32 *, s32 *);
    s32 sp3C;
    s32 sp38;
    void *sp34;
    void *sp30;
    void *sp2C;
    void *sp28;
    void *sp24;
    s32 sp20;
    s32 sp1C;
    void *sp18;
    void *sp14;
    s32 sp10;
    void *spC;
    s32 sp8;
    void *mgr;
    T_fn_8007AFAC_value *c8;
    void *v128;
    void *value;
    Obj80439270 *p;
    Obj803E91E8 *sub;
    T80079A64_arg1 *node;
    void *q3;
    s32 n;
    s32 i;
    s32 zero;

    mgr = fn_80095D1C(0x10A);
    fn_80095D1C(0x105);
    switch (arg0->f58) {
    case 0:
        if (arg0->f4 & 0x8000) {
            sp3C = 0;
            fn_8009429C(arg0, &sp3C);
            return;
        }
        if (arg0->f34 >= 3) {
            arg0->f94 = ((s32)arg0->f38);
            arg0->f98 = arg0->f3C;
            arg0->f9C = arg0->f40;
        }
        fn_80079858(arg0);
        p = ((void *)arg0->fBC);
        arg0->f4 |= 0x40;
        p->fF0 &= 0xFFFF7FFF;
        value = fn_8007E5F0(mgr, arg0->f94, arg0->f98, arg0->f9C);
        arg0->fC8 = value;
        sp34 = (u8 *) arg0 + 0xCC;
        sp38 = arg0->f20C;
        fn_80094A08(arg0, value, 0x01071000, &sp38, (s32 *) &sp34);
        arg0->f58++;
        return;
    case 1:
        c8 = arg0->fC8;
        sub = (Obj803E91E8 *)((u8 *) c8 + 0xA0);
        if (sub != NULL) {
            n = c8->f528;
            v128 = (u8 *) c8 + 0x128;
            if (n > 0) {
                p = (Obj80439270 *) fn_8000D760(0x40);
                if (p != NULL) {
                    p = fn_8036C860(p, (u8) sub->f28, n, v128);
                }
                arg0->f218 = (Obj803E8960Ex_f218 *)p;
                fn_80079B64(arg0);
            }
            if (arg0->fC8->fD0 != 0) {
                sub = fn_8001787C(0xC0);
                if (sub != NULL) {
                    sub = fn_80082954(sub, arg0);
                }
                fn_8007BB54(arg0, sub);
                sp2C = arg0->f218;
                sp30 = arg0->fC8;
                fn_80094A08(arg0, sub, 0x010B1001, (s32 *) &sp30, (s32 *) &sp2C);
            }
            i = 0;
            while (i < arg0->fC8->fE4) {
                v128 = fn_8001787C(0xF0);
                if (v128 != NULL) {
                    v128 = fn_800843A8(v128, arg0);
                }
                fn_8007BB54(arg0, v128);
                sp18 = (u8 *) arg0 + 0xCC;
                sp1C = arg0->f20C;
                sp20 = i;
                sp24 = arg0->f218;
                sp28 = arg0->fC8;
                fn_80094BAC(arg0, v128, 0x010B1001, (s32 *) &sp28, (s32 *) &sp24, &sp20, &sp1C, (s32 *) &sp18);
                i++;
            }
            if (arg0->f4 & 0x10) {
                fn_8007A490(arg0);
            }
            arg0->f58++;
            return;
        }
    case 2:
        arg0->f58 = 2;
        if (arg0->fC8->fD8 != NULL) {
            s32 j;
            void *q;
            j = 0;
            while (j < fn_8001ED38(arg0->fC8->fD8->f34)) {
                q = fn_8001787C(0xC8);
                if (q != NULL) {
                    q = fn_80083C64(q, arg0);
                }
                fn_8007BB54(arg0, q);
                sp10 = j;
                sp14 = arg0->fC8->fD8;
                fn_80094A08(arg0, q, 0x010B1001, (s32 *) &sp14, &sp10);
                j++;
            }
        }
        arg0->f58++;
        return;
    case 3:
        if (arg0->fC8->f534 != 0) {
            q3 = fn_8001787C(0xBC);
            if (q3 != NULL) {
                q3 = fn_80082D1C(q3, arg0);
            }
            fn_8007BB54(arg0, q3);
            spC = arg0->fC8;
            fn_8009497C(arg0, (s32) q3, 0x010B1001, (s32 *) &spC);
        }
        arg0->f58++;
        return;
    case 4: {
        s32 count;
        count = 0;
        node = (T80079A64_arg1 *) fn_80079A30(arg0, -1);
        while (node != NULL) {
            if (node->f80 < 0) {
                count++;
            }
            node = (T80079A64_arg1 *) fn_80079A64(arg0, (T80079A64_arg1 *)((s32) node), -1);
        }
        if (count > 0 || (arg0->fC8->f4 & 0x4000)) {
            fn_80079CEC(arg0);
        } else {
            fn_80079CF0(arg0);
        }
        arg0->f58++;
        arg0->fA4 = (s8) arg0->fA4;
        arg0->fAC = (s16) arg0->fAC;
        arg0->f20C = 0;
        ((struct { u32 pad : 16; u32 done : 1; u32 rest : 15; } *) (&arg0->f4))->done = 1;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
    }
}

void fn_8007B408(S8007ACC4 *arg0) {
    void fn_8007BA4C(void *, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8007BA4C(arg0, arg0->f38, arg0->f3C);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007B450(S8007ACC4 *arg0) {
    void fn_8007BAD0(void *, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8007BAD0(arg0, arg0->f38, arg0->f3C);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007B498(S8007ACC4 *arg0) {
    M2C_UNK fn_80079A30(Obj803E8960Ex *, s32);
    M2C_UNK fn_80079A64(void *, T80079A64_arg1 *, s32);
    void fn_8009429C(void *, s32 *);
    void fn_8009497C(void *, s32, s32, s32 *);
    s32 spC;
    s32 sp8;
    s32 var_r30;

    switch (arg0->f58) {
    case 0:
        for (var_r30 = fn_80079A30((Obj803E8960Ex *)arg0, -1); var_r30 != 0; var_r30 = fn_80079A64(arg0, (T80079A64_arg1 *)var_r30, -1)) {
            spC = arg0->f38;
            fn_8009497C(arg0, var_r30, 0x010B1002, &spC);
        }
        arg0->f58 += 1;
        break;
    case 1:
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

/* Obj803E8748Ex: Obj803E8748 as this unit uses it (the header struct plus the members this unit accesses) */
#define Obj803E8748Ex_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    void *f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u32 f48; \
    u32 f4C; \
    u32 f50; \
    u32 f54; \
    s32 f58; \
    s32 f5C; \
    u8 *f60; \
    u8 *f64; \
    void *f68; \
    void *f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    void *f7C; \
    s32 f80; \
    u16 f84; \
    u8 p86[0xA]; \
    u8 f90; \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    void *fA4; \
    void *fA8; \
    s32 fAC; \
    s32 fB0; \
    u8 pB4[0x3C]; \
    u32 fF0;
typedef struct Obj803E8748Ex { Obj803E8748Ex_MEMBERS } Obj803E8748Ex;
void fn_8007B554(Obj803E8960Ex *arg0){
u32 fn_800787D8(void*);
f32 fn_80091DE0(void);
void fn_8009429C(void*,s32*);
void fn_80094A08(void*,void*,s32,s32*,s32*);
s32 sp18,sp14,sp10,spC,sp8;
f32 delta,duration,alpha,other;
s32 count,mode,flags;
Obj803E8748Ex *node,*p;
Color8007 color, first;
count=arg0->f34;
if(count>=1)duration=M2C_FIELD(arg0,f32*,0x38);else duration=14.0f;
if(duration<=1.0f)duration=1.0f;
if(arg0->f9C==0){
if(count>=2)mode=arg0->f3C;else mode=2;
}else if(count>=3)mode=arg0->f40;else mode=1;
switch(arg0->f58){
case 0:
if(!(mode&15)){sp18=0;fn_8009429C(arg0,&sp18);return;}
flags=arg0->f4&0x40;
if(!flags && (arg0->f4&0x20)){sp14=0;fn_8009429C(arg0,&sp14);return;}
if(!flags)arg0->fA8=1;
else switch(mode&0xF0){case 0:arg0->fA8=2;break;case 16:arg0->fA8=0;break;}
if(arg0->f4&0x40){
for(node=(Obj803E8748Ex *)fn_80079A30(arg0,-1);node;node=(Obj803E8748Ex *)fn_80079A64(arg0,(T80079A64_arg1 *)((s32)node),-1)){
spC=2;sp10=3;fn_80094A08(arg0,node,0x010B1000,&sp10,&spC);
}
}
arg0->f210=duration;++arg0->f58;break;
case 1:
p=((void *)arg0->fBC);p->fF0|=0x8000;
delta=(f32)lbl_8043B210.f0*lbl_8043B210.f44;
arg0->f210-=delta*fn_80091DE0();
if(arg0->f210<0.0f)arg0->f210=0.0f;
if(arg0->f4&0x40){
switch(mode&15){
case 1:case 2:alpha=1.0f-arg0->f210/duration;other=alpha;break;
case 3:other=1.0f;alpha=other-arg0->f210/duration;break;
}
}else{
switch(mode&15){
case 1:case 3:alpha=arg0->f210/duration;other=alpha;break;
case 2:other=1.0f;alpha=arg0->f210/duration;break;
}
}
for(node=(Obj803E8748Ex *)fn_80079A30(arg0,-1);node;node=(Obj803E8748Ex *)fn_80079A64(arg0,(T80079A64_arg1 *)((s32)node),-1)){
if(fn_800787D8(node)<=2U){
p=node->fA8;
first.value=(s32)(255.0f*other)<<24;first.value|=p->f74&0xFFFFFF;p->f74=first.value;
color.value=p->f78&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*other);
p->f78=color.value;
color.value=((u32)p->f7C)&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*other);
p->f7C=(void *)color.value;
color.value=p->f80&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*other);
p->f80=color.value;
}else{
p=node->fA8;
first.value=(s32)(255.0f*alpha)<<24;first.value|=p->f74&0xFFFFFF;p->f74=first.value;
color.value=p->f78&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*alpha);
p->f78=color.value;
color.value=((u32)p->f7C)&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*alpha);
p->f7C=(void *)color.value;
color.value=p->f80&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*alpha);
p->f80=color.value;
}
}
if(!(arg0->f210>0.0f))++arg0->f58;
break;
case 2:
for(node=(Obj803E8748Ex *)fn_80079A30(arg0,-1);node;node=(Obj803E8748Ex *)fn_80079A64(arg0,(T80079A64_arg1 *)((s32)node),-1)){
p=node->fA8;
p->f74=(p->f74&0xFFFFFF)|0xFF000000;
p->f78=(p->f78&0xFFFFFF)|0xFF000000;
p->f7C=(void *)((((u32)p->f7C)&0xFFFFFF)|0xFF000000);
p->f80=(p->f80&0xFFFFFF)|0xFF000000;
}
if(((volatile Obj803E8960Ex *)arg0)->f4&0x40){ /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f4&=~0x40;
arg0->fBC->fF0|=0x8000;
}else{
arg0->f4|=0x40;
arg0->fBC->fF0&=~0x8000;
}
arg0->fA8=1;
sp8=0;fn_8009429C(arg0,&sp8);break;
}
}
void fn_8007BA4C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80079A30(Obj803E8960Ex *, s32);
    M2C_UNK fn_80079A64(void *, T80079A64_arg1 *, s32);
    M2C_UNK fn_800845B8(s32, s32, s32);
    s32 var_r31;

    var_r31 = fn_80079A30(arg0, 2);
    while (var_r31 != 0) {
        fn_800845B8(var_r31, arg1, arg2);
        var_r31 = fn_80079A64(arg0, (T80079A64_arg1 *)var_r31, 2);
    }
}

void fn_8007BAD0(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80079A30(Obj803E8960Ex *, s32);
    M2C_UNK fn_80079A64(void *, T80079A64_arg1 *, s32);
    M2C_UNK fn_80084604(s32, s32, s32);
    s32 var_r31;

    var_r31 = fn_80079A30(arg0, 2);
    while (var_r31 != 0) {
        fn_80084604(var_r31, arg1, arg2);
        var_r31 = fn_80079A64(arg0, (T80079A64_arg1 *)var_r31, 2);
    }
}

typedef struct T_fn_8007BB54_arg1 {
    u8 p0[0xA8];
    s32 fA8;
    u8 pAC[0x4];
    void *fB0;
} T_fn_8007BB54_arg1;
void fn_8007BB54(Obj803E8960Ex *arg0, void *arg1) {
    M2C_UNK fn_800B6BC4();
    ((T_fn_8007BB54_arg1 *)arg1)->fB0 = (void *) arg0->fC4;
    arg0->fC4 = arg1;
    fn_800B6BC4(((T_fn_8007BB54_arg1 *)arg1)->fA8, arg0->fC0, arg0);
}

#pragma cplusplus on
extern "C" void fn_8007BB70(T_fn_8007BB70_arg0 *arg0, Obj803DFE00V *arg1) {
 Obj803DFE00V *cur = ((Obj803DFE00V *)arg0->fC4);
 Obj803DFE00V *prev = 0;
 while (cur != 0) {
 if (cur == arg1) {
 if (prev == 0) arg0->fC4 = (T_fn_8007BB70_arg0_fC4 *)((Obj803DFE00V *)((T_fn_8007BB70_arg0_fC4 *)cur)->fB0);
 else M2C_FIELD(prev, Obj803DFE00V **, 0xB0) = ((Obj803DFE00V *)((T_fn_8007BB70_arg0_fC4 *)cur)->fB0);
 cur->m800074F8(); return;
 }
 prev = cur; cur = ((Obj803DFE00V *)((T_fn_8007BB70_arg0_fC4 *)cur)->fB0);
 }
}
extern "C" void fn_8036E2B0(void);
extern "C" void fn_8036E3A4(void);
extern "C" void fn_8036E4CC(s32,s32);
extern "C" void fn_8036E770(void*,s32,s32,u32);
extern "C" void fn_8007BBC8(Obj803E8940 *arg0) {

f32 vertices[20];

f32 outer[4],inner[4];
void *p=arg0->f110;
if(p && fn_80079C30((S80079C30 *)p,outer,inner)) {
fn_8036E2B0();
fn_8036E4CC(8,1);
{ f32 w,z,x,y,bottom,right;
z=0.0f; w=1.0f; y=outer[1]; x=outer[0]; bottom=outer[3]; right=outer[2];
vertices[0]=x; vertices[1]=y; vertices[2]=z; vertices[3]=w;
vertices[4]=x; vertices[5]=bottom; vertices[6]=z; vertices[7]=w;
vertices[8]=right; vertices[9]=bottom; vertices[10]=z; vertices[11]=w;
vertices[12]=right; vertices[13]=y; vertices[14]=z; vertices[15]=w;
vertices[16]=x; vertices[17]=y; vertices[18]=z; vertices[19]=w;
fn_8036E770(vertices,5,5,0xff00ff00);
}
{ f32 w,z,x,y,bottom,right;
z=0.0f; w=1.0f; y=inner[1]; x=inner[0]; bottom=inner[3]; right=inner[2];
vertices[0]=x; vertices[1]=y; vertices[2]=z; vertices[3]=w;
vertices[4]=x; vertices[5]=bottom; vertices[6]=z; vertices[7]=w;
vertices[8]=right; vertices[9]=bottom; vertices[10]=z; vertices[11]=w;
vertices[12]=right; vertices[13]=y; vertices[14]=z; vertices[15]=w;
vertices[16]=x; vertices[17]=y; vertices[18]=z; vertices[19]=w;
fn_8036E770(vertices,5,5,0xff0000ff);
}
fn_8036E3A4();
}
}

/* ---- the file's data and static initialiser (merged from auto/text_8007BD18.c) ---- */
#pragma cplusplus off /* the code above leaves C++ mode on; the initialiser part is C */
extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_800B7230();
extern void fn_800B74E0();
extern void fn_800B7520();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F098[];
extern u8 lbl_8056F0A0[];
extern u8 lbl_8056F0A8[];
extern u8 lbl_8056F0B0[];
extern u8 lbl_8056F0B8[];
extern u8 lbl_8056F0C0[];
extern u8 lbl_8056F0C8[];
extern u8 lbl_8056F0CC[];
extern u8 lbl_8056F0D4[];
extern u8 lbl_8056F0DC[];
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
__declspec(section ".data") extern const u32 lbl_803E8840[0x37] = { 0x00000001, (u32)&lbl_8056F098, 0x00000000, 0x00000000, 0x00000000, 0x00000002, (u32)&lbl_8056F0A0, 0x00000000, 0x00000000, 0x00000000, 0x00000003, (u32)&lbl_8056F0A8, 0x00000000, 0x00000000, 0x00000000, 0x01061000, (u32)&lbl_8056F0A8, 0x00000000, 0x00000000, 0x00000000, 0x01061001, (u32)&lbl_8056F0B0, 0x00000000, 0x00000000, 0x00000000, 0x01061002, (u32)&lbl_8056F0B8, 0x00000000, 0x00000000, 0x00000000, 0x01061003, (u32)&lbl_8056F0C0, 0x00000000, 0x00000000, 0x00000000, 0x01061004, (u32)&lbl_8056F0C8, 0x00000000, 0x00000000, 0x00000000, 0x01061005, (u32)&lbl_8056F0CC, 0x00000000, 0x00000000, 0x00000000, 0x01061006, (u32)&lbl_8056F0D4, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_8056F0DC, 0x00000000, 0x00000000, 0x00000000 };
char lbl_803E891C[12] = "EffLayer";
char lbl_803E8928[] = "Face Request Full...";
u32 lbl_803E8940[0x8] = { 0x00000000, 0x00000000, (u32)fn_80079800, (u32)fn_8007BBC8, (u32)fn_800B74E0, (u32)fn_800B7520, (u32)fn_800B7230, 0x00000000 };
u32 lbl_803E8960[0x10] = { 0x00000000, 0x00000000, (u32)fn_800796B8, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_800799D0, (u32)fn_803ABC6C, (u32)fn_80079A10, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_80079D74, (u32)fn_80093DC0 };
static PtmfConst lbl_803E8840_ptmf160 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007A544 };
static PtmfConst lbl_803E8840_ptmf16C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007A570 };
static PtmfConst lbl_803E8840_ptmf178 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007A5B8 };
static PtmfConst lbl_803E8840_ptmf184 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007AFAC };
static PtmfConst lbl_803E8840_ptmf190 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007ACC4 };
static PtmfConst lbl_803E8840_ptmf19C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007AE78 };
static PtmfConst lbl_803E8840_ptmf1A8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007B408 };
static PtmfConst lbl_803E8840_ptmf1B4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007B450 };
static PtmfConst lbl_803E8840_ptmf1C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007B554 };
static PtmfConst lbl_803E8840_ptmf1CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007B498 };

void fn_8007BD18(void) {
    extern const PtmfConst lbl_803C9750;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x8) = lbl_803E8840_ptmf160;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x1C) = lbl_803E8840_ptmf16C;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x30) = lbl_803E8840_ptmf178;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x44) = lbl_803E8840_ptmf184;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x58) = lbl_803E8840_ptmf190;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x6C) = lbl_803E8840_ptmf19C;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x80) = lbl_803E8840_ptmf1A8;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x94) = lbl_803E8840_ptmf1B4;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0xA8) = lbl_803E8840_ptmf1C0;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0xBC) = lbl_803E8840_ptmf1CC;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0xD0) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30AC)(void) = fn_8007BD18;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F098[6] = "start";
u8 lbl_8056F0A0[5] = "stop";
u8 lbl_8056F0A8[5] = "load";
u8 lbl_8056F0B0[5] = "face";
u8 lbl_8056F0B8[8] = "facereq";
u8 lbl_8056F0C0[6] = "mouth";
u8 lbl_8056F0C8[4] = "eye";
u8 lbl_8056F0CC[5] = "fade";
u8 lbl_8056F0D4[5] = "lock";
u8 lbl_8056F0DC[4] = "\0\0\0";
char lbl_8056F0E0[8] = "FaceReq";
char lbl_8056F0E8[6] = "Parts";
char lbl_8056F0F0[8] = "Palette";

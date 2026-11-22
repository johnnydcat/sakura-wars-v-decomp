/* Functions from 0x801BD224 to 0x801BE204, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803F7D34.h"
#include "cls/Obj803FE2D0.h"
#include "cls/Obj804063A8.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj80407188.h"
#include "cls/S801B444C.h"
#include "cls/S800F4BA8.h"
#include "cpp/Obj80406E20.hpp"
#include "cls/Obj803F7D34.h"
#include "cls/Obj803F7D34.h"
#include "cls/Obj803F7D34.h"
#include "cls/Obj803F7D34.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T801BDD0C_arg0: object behind fn_801BDD0C:arg0 (inferred from its accesses, s51) */
#define T801BDD0C_arg0_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s16 f6C; \
    s16 f6E; \
    s16 f70; \
    s16 f72; \
    s16 f74; \
    s16 f76; \
    s16 f78; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    s16 f80; \
    s16 f82; \
    s16 f84; \
    s16 f86; \
    s16 f88; \
    s16 f8A; \
    u8 p8C[0x4]; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    u8 pA4[0x4]; \
    s32 fA8; \
    s32 fAC; \
    u8 pB0[0x8]; \
    s32 fB8; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    f32 fCC; \
    f32 fD0; \
    f32 fD4; \
    f32 fD8; \
    u8 pDC[0x10]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    u8 p10C[0x10]; \
    f32 f11C; \
    f32 f120; \
    f32 f124; \
    f32 f128; \
    f32 f12C; \
    f32 f130; \
    f32 f134; \
    f32 f138; \
    u8 p13C[0x4C]; \
    f32 f188; \
    f32 f18C; \
    f32 f190; \
    f32 f194; \
    f32 f198; \
    f32 f19C; \
    f32 f1A0; \
    f32 f1A4; \
    u8 p1A8[0x20C]; \
    s32 f3B4; \
    u8 p3B8[0x9C]; \
    s32 f454; \
    s32 f458; \
    s32 f45C; \
    u8 p460[0x44]; \
    s32 f4A4; \
    s32 f4A8;
typedef struct T801BDD0C_arg0 { T801BDD0C_arg0_MEMBERS } T801BDD0C_arg0;
/* S801BD8C8: first parameter of fn_801BD8C8 */
#define S801BD8C8_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct S801BD8C8 { S801BD8C8_MEMBERS } S801BD8C8;
/* S801BE14C: first parameter of fn_801BE14C; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S801BE14C_MEMBERS \
    u8 p0[0x238]; \
    void *f238;
typedef struct S801BE14C { S801BE14C_MEMBERS } S801BE14C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_fn_801BD2D4_mode T_fn_801BD2D4_mode;
typedef struct T_fn_801BD2D4_owner T_fn_801BD2D4_owner;
typedef struct T_fn_801BD6F0_p T_fn_801BD6F0_p;
typedef struct T_fn_801BD908_arg0 T_fn_801BD908_arg0;
typedef struct T_fn_801BD9DC_arg1 T_fn_801BD9DC_arg1;
typedef struct T_fn_801BD9DC_node T_fn_801BD9DC_node;
typedef struct T_fn_801BD9DC_p T_fn_801BD9DC_p;
typedef struct T_fn_801BDD0C_arg1 T_fn_801BDD0C_arg1;
typedef struct T_fn_801BDD0C_p T_fn_801BDD0C_p;
typedef struct T_fn_801BE074_temp_r8 T_fn_801BE074_temp_r8;
typedef struct T_fn_801BE074_b T_fn_801BE074_b;
typedef struct T_fn_801BE0F0_second T_fn_801BE0F0_second;
typedef struct T_fn_801BE14C_second T_fn_801BE14C_second;
typedef struct T_fn_801BE1A8_second T_fn_801BE1A8_second;
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x24]; \
    s32 f28; \
    u8 p2C[0x4]; \
    s32 f30; \
    s32 f34; \
    u8 p38[0x24C]; \
    s32 f284; \
    s32 f288; \
    u8 p28C[0xC]; \
    s32 f298;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    void *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    void *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    s32 f88; \
    u8 p8C[0x10]; \
    s32 f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_fn_801BD2D4_mode_MEMBERS \
    u8 p0[0xC]; \
    u8 fC;
struct T_fn_801BD2D4_mode { T_fn_801BD2D4_mode_MEMBERS };
#define T_fn_801BD2D4_owner_MEMBERS \
    u8 p0[0x10]; \
    struct T_fn_801BD2D4_owner *f10;
struct T_fn_801BD2D4_owner { T_fn_801BD2D4_owner_MEMBERS };
#define T_fn_801BD6F0_p_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_801BD6F0_p { T_fn_801BD6F0_p_MEMBERS };
#define T_fn_801BD908_arg0_MEMBERS \
    u8 p0[0x8C]; \
    void *f8C;
struct T_fn_801BD908_arg0 { T_fn_801BD908_arg0_MEMBERS };
#define T_fn_801BD9DC_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s16 fA4; \
    s16 fA6; \
    s16 fA8; \
    s16 fAA; \
    s16 fAC; \
    s16 fAE; \
    s16 fB0; \
    s16 fB2; \
    s16 fB4; \
    s16 fB6; \
    s16 fB8; \
    s16 fBA; \
    s16 fBC; \
    s16 fBE; \
    s16 fC0; \
    s16 fC2; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s32 fE4; \
    s32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108;
struct T_fn_801BD9DC_arg1 { T_fn_801BD9DC_arg1_MEMBERS };
#define T_fn_801BD9DC_node_MEMBERS \
    struct T_fn_801BD9DC_node *f0; \
    s32 f4; \
    s32 f8;
struct T_fn_801BD9DC_node { T_fn_801BD9DC_node_MEMBERS };
#define T_fn_801BD9DC_p_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_801BD9DC_p { T_fn_801BD9DC_p_MEMBERS };
#define T_fn_801BDD0C_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s16 fA4; \
    s16 fA6; \
    s16 fA8; \
    s16 fAA; \
    s16 fAC; \
    s16 fAE; \
    s16 fB0; \
    s16 fB2; \
    s16 fB4; \
    s16 fB6; \
    s16 fB8; \
    s16 fBA; \
    s16 fBC; \
    s16 fBE; \
    s16 fC0; \
    s16 fC2; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s32 fE4; \
    s32 fE8; \
    u32 fEC; \
    u32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108;
struct T_fn_801BDD0C_arg1 { T_fn_801BDD0C_arg1_MEMBERS };
#define T_fn_801BDD0C_p_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_801BDD0C_p { T_fn_801BDD0C_p_MEMBERS };
#define T_fn_801BE074_temp_r8_MEMBERS \
    u8 p0[0x3B0]; \
    s32 f3B0; \
    f32 f3B4; \
    s32 f3B8;
struct T_fn_801BE074_temp_r8 { T_fn_801BE074_temp_r8_MEMBERS };
#define T_fn_801BE074_b_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_801BE074_b { T_fn_801BE074_b_MEMBERS };
#define T_fn_801BE0F0_second_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_801BE0F0_second { T_fn_801BE0F0_second_MEMBERS };
#define T_fn_801BE14C_second_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_801BE14C_second { T_fn_801BE14C_second_MEMBERS };
#define T_fn_801BE1A8_second_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_801BE1A8_second { T_fn_801BE1A8_second_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801BD908_arg0_2 T_fn_801BD908_arg0_2;
#define T_fn_801BD908_arg0_2_MEMBERS \
    u8 p0[0x8C]; \
    void *f8C;
struct T_fn_801BD908_arg0_2 { T_fn_801BD908_arg0_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801BD908_arg0_3 T_fn_801BD908_arg0_3;
#define T_fn_801BD908_arg0_3_MEMBERS \
    u8 p0[0x8C]; \
    void *f8C;
struct T_fn_801BD908_arg0_3 { T_fn_801BD908_arg0_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801BD908_arg0_4 T_fn_801BD908_arg0_4;
#define T_fn_801BD908_arg0_4_MEMBERS \
    u8 p0[0x8C]; \
    void *f8C;
struct T_fn_801BD908_arg0_4 { T_fn_801BD908_arg0_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801BD908_arg0_5 T_fn_801BD908_arg0_5;
#define T_fn_801BD908_arg0_5_MEMBERS \
    u8 p0[0x8C]; \
    void *f8C;
struct T_fn_801BD908_arg0_5 { T_fn_801BD908_arg0_5_MEMBERS };

typedef void Ret801BC2B8;

/* first declared in a C region of the file this was cut from: keeps C linkage */

typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

M2C_UNK fn_8037EDD0(s32, s32, s32);

void fn_801B3040(void *, s32, s32);

s32 fn_8019F284(void *, s32);
void *fn_801B3780(void *, s32, s32, s32, s32);
void fn_801B3630(void *, s32);

extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern T_lbl_8056FF68 *lbl_8056FF68;
extern T_lbl_8056FF88 *lbl_8056FF88;

s32 fn_801C128C(void *);
void fn_801A0DC8(s32,s32);

s32 fn_801B3688(const void *, s32);

void *fn_8001787C(s32);

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);


void *fn_8019F2E8(void *, s32, s32);

static void fn_80197728(Obj80406E20 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

s32 fn_8019F648(void *arg0, u32 arg1);

extern const char lbl_803C2BB0[];

#pragma push

void fn_801A0F9C(s32 arg0, s32 arg1, f32 farg0);

void fn_801A1038(s32 arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma pop

#pragma push

void fn_801A21C8(void);

void fn_801A47CC(void *);

void fn_801B2E58(void*);
void fn_801B2D40(void*);

void fn_801A54E8(void);

void fn_801A54EC(void *arg0);

#pragma push
void fn_801A5624(void *arg0);

#pragma pop

void fn_801A5778(void *arg0);

void fn_801A57C0(void);

#pragma push
void fn_801A57C4(void *arg0);

#pragma pop

s32 fn_801A789C(void *arg0);

s32 fn_801A78F0(void *arg0);

#pragma push
s32 fn_801A7A0C(void *arg0);

s32 fn_801A7B10(void *arg0, s32 arg1, s32 arg2);

#pragma pop

s32 fn_801A7C78(void *arg0);

s32 fn_801A7E28(void *arg0, void *arg1);

s32 fn_801A8000(void *arg0, s32 arg1, s32 arg2);

s32 fn_801A80F4(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801A82DC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_801A8368(void *arg0,s32 arg1,s32 arg2);

s32 fn_801A8578(void *arg0);

s32 fn_801A86D4(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801A8AB8(void *arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma pop

s32 fn_801A8D50(void *arg0);

s32 fn_801A8DE0(void *arg0, s32 arg1);

void * fn_801A8EBC(s32 selfArg);

f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void fn_801B2B30(void *arg0);

s32 fn_801B2C3C(void *arg0, s32 arg1, s32 arg2);

s32 fn_801B2D98(void *arg0, u32 arg1, s32 arg2);

void fn_801B3A84(void *arg0, s32 arg1);

void fn_801B3B30(void *arg0, void *arg1);

void fn_801B7410(void *arg0);

s32 fn_801B9138(void *arg0, void *arg1, struct V4 *arg2, f32 *arg3);

Ret801BC2B8 fn_801BC2B8(void *arg0, s32 arg1);

void fn_801BC388(void *arg0, s32 arg1);

void fn_801BD21C(s32 arg0);

typedef struct T_fn_801BD224_arg0 {
    u8 pad0[0xB4];
    volatile u32 fB4;
} T_fn_801BD224_arg0;
s32 fn_801BD224(Obj80406E20 *arg0) {
    s32 fn_800116AC();
    void *fn_8001787C(s32);
    void *fn_801CC8E8(void *, void *, const char *, s32);
    void fn_801CCE20(void *, s32, s32);
    s32 fn_801CD344(Arg801CD344, s32);
    extern const char lbl_803C3618[];
    s32 temp_r31;
    void *var_r3;

    if ((u32)arg0->fB4 & 0x10) {
        return 1;
    }
    arg0->fB4 = ((T_fn_801BD224_arg0 *)arg0)->fB4 | 0x10; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    temp_r31 = fn_801CD344((Arg801CD344)(s32)arg0->f21C, 4);
    var_r3 = fn_8001787C(0x58);
    if (var_r3 != NULL) {
        var_r3 = fn_801CC8E8(var_r3, arg0, lbl_803C3618, temp_r31);
    }
    arg0->f4BC = var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    fn_801CCE20(arg0->f4BC, fn_800116AC(), 0);
    return 1;
}

void fn_801BD2D4(Obj80406E20 *arg0) {
    void *info;
    void *owner;
    void *mode;
    Obj80406E20V *child;

    if (arg0->fB4 & 0x10) {
        info = arg0->f21C;
        owner = (void *)((Obj803EC3F8 *)info)->f20;
        if (owner == NULL || (mode = ((Obj803EC3F8 *)info)->f18) == NULL || ((T_fn_801BD2D4_mode *)mode)->fC <= 4) {
            owner = NULL;
        } else {
            owner = ((T_fn_801BD2D4_owner *)owner)->f10;
        }
        if (owner != NULL) {
            fn_801B3B30(arg0, owner);
        }
        child = (Obj80406E20V *)arg0->f4BC;
        if (child != NULL) {
            child->m800074F8();
            arg0->f4BC = NULL;
        }
        arg0->fB4 &= 0xFFFFFFEF;
    }
}

s32 fn_801BD37C(Obj80406E20 *arg0) {
    Obj80407188 *temp_r3;

    if (!(arg0->fB4 & 0x10)) {
        return 0;
    }
    temp_r3 = (Obj80407188 *)arg0->f4BC;
    if (temp_r3 != NULL) {
        return ((u32) temp_r3->f4 >> 0x1FU) ^ 1;
    }
    return 0;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T_fn_801BD3B4_first {
    u8 pad0[0x6E];
    s16 f6E;
    u8 pad70[0x3C];
    u32 fAC;
} T_fn_801BD3B4_first;
void fn_801BD3B4(Obj80406E20 *arg0, s32 arg1) {
 f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
 extern s32 lbl_8056FF6C;
 extern T_lbl_8056FFBC *lbl_8056FFBC;
 
 S801B444C *first; void *selected; Obj80406E20 *other; void *table;
 s32 otherValid,firstValid,range,value,id;
 u32 i;
 f32 total;
 void *state;
 if(!lbl_8056FF6C) lbl_8056FF68->f284=0;
 if(!lbl_8056FF6C) lbl_8056FF68->f288=0;
 if(!(arg0->fA4&0x08000000)) return;
 if(!fn_801C128C(arg0)) return;
 first=(S801B444C *)fn_8019F2E8((u8*)lbl_8056FFBC+0x64,1,0);
 selected=first;
 other=(Obj80406E20 *)fn_8019F2E8((u8*)lbl_8056FFBC+0x64,lbl_8056FF68->f34,0);
 otherValid=0;firstValid=0;
 if(other && fn_8019F648((u8*)lbl_8056FFBC+0x64,(u32)other->f90)>=0) otherValid=1;
 if(first && fn_8019F648((u8*)lbl_8056FFBC+0x64,(u32)first->f90)>=0) firstValid=1;
 state=(void*)lbl_8056FF68;
 if(((T_lbl_8056FF68 *)state)->f28>0 && first && !(((T_fn_801BD3B4_first *)first)->fAC&0x190D) && other){
 id=other->f94;
 range=0;if(id>=2){if(id<8)range=1;}
 if(range && otherValid){
 id=first->f94;
 if(!lbl_8056FF6C)((T_lbl_8056FF68 *)state)->f284=id;
 value=other->f94;
 if(!lbl_8056FF6C)lbl_8056FF68->f288=value;
 goto finish;
 }
 }
 if(first && firstValid){
 if(((T_lbl_8056FF68 *)state)->f298)return;
 total=0.0f;
 if(arg0->f3B8==0)goto mode0; /* goto ladder: a switch compiles to a different compare sequence */
 if(arg0->f3B8==1)goto mode1;
 goto modeDone;
 mode0:
 for(i=0;i<(u32)arg1;i++)total+=fn_801AFD10(lbl_8056FF88?lbl_8056FF88->f88:0,arg0,first,0,i,0);
 goto modeDone;
 mode1:
 total+=fn_801AFD10(lbl_8056FF88?lbl_8056FF88->f88:0,arg0,first,1,0,0);
 modeDone:
 if(total+(f32)((T_fn_801BD3B4_first *)first)->f6E<=0.0f){
 selected=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,lbl_8056FF68->f30,0);
 if(selected && !((u32)((Obj80406E20 *)selected)->fAC&0x190D)){
 arg0=(Obj80406E20 *)lbl_8056FFBC->f50;
 if(((s32(*)(s32))fn_801A21C8)(((Obj80406E20 *)selected)->f94)>=arg0->f38 ||
 (((Obj80406E20 *)selected)->f94==7 && lbl_8056FF68->f0==10)){
 value=((Obj80406E20 *)selected)->f94;
 if(!lbl_8056FF6C)lbl_8056FF68->f284=value;
 value=first->f94;
 if(!lbl_8056FF6C)lbl_8056FF68->f288=value;
 }
 }
 }
 }
 finish:
 if(lbl_8056FF68->f284)fn_801BD224((Obj80406E20 *)selected);
}
#pragma pop

void fn_801BD6F0(Obj80406E20 *arg0) {
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern T_lbl_8056FF88 *lbl_8056FF88;
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    
    void *fn_8019F2E8(void *, s32, s32);
    s32 fn_801BD37C(Obj80406E20 *);
    s32 fn_801C0458(void *, void *);
    s32 fn_801C113C(void *);
    void *fn_801B3780(void *, s32, s32, s32, s32);
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    void fn_801B3040(void *, s32, s32);
    void fn_801B3630(void *, s32);
    void fn_801BD8C8(S801BD8C8 *);
    s32 temp;
    s32 check;
    s32 mode;
    void *p;
    void *obj;

    temp = ((T_lbl_8056FF68 *)((void *) lbl_8056FF68))->f284;
    if (temp == arg0->f94) {
        if (fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, temp, 0) == arg0) {
            if (fn_801BD37C(arg0) != 0) {
                if (!(((volatile Obj80406E20 *)arg0)->fA4 & 0x400000)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                    arg0->fA4 |= 0x400000;
                    p = lbl_8056FF88 != NULL ? ((void *)lbl_8056FF88->f9C) : NULL;
                    fn_801A0C20(((T_fn_801BD6F0_p *)p)->f48, 0x1C, 0, 1, -1, 0.0f);
                    if (fn_801C0458(arg0, lbl_8056FFBC->f68) != 0) {
                        check = fn_801C113C(arg0) == 0;
                        mode = 0x18;
                        if (check) {
                            mode = 0x17;
                        }
                        obj = fn_801B3780(arg0, lbl_8056FFBC->f64->f70, mode, 0x2AF8, 0);
                        if (obj != NULL) {
                            fn_801B3040(obj, arg0->f90, -1);
                            fn_801B3630(obj, (s32) fn_801BD8C8);
                        }
                    }
                }
            }
        }
    }
}

s32 fn_801BD820(Obj80406E20 *arg0) {
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    void *fn_8019F2E8(void *, s32, s32);
    s32 fn_801B3688(const void *, s32);
    s32 fn_801BD37C(Obj80406E20 *);
    s32 temp;

    temp = ((T_lbl_8056FF68 *)((void *) lbl_8056FF68))->f284;
    if (temp != arg0->f94) {
        return 1;
    }
    if (fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, temp, 0) != arg0) {
        return 1;
    }
    if (fn_801BD37C(arg0) == 0) {
        return 0;
    }
    if (!((s32)arg0->fA4 & 0x400000)) {
        return 0;
    }
    temp = fn_801B3688(arg0, 0x2AF8);
    return temp != 0;
}

void fn_801BD8C8(S801BD8C8 *arg0);

void fn_801BD8C8(S801BD8C8 *arg0) {
    s32 fn_8019F284(void *, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    s32 temp_r3;

    temp_r3 = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, arg0->fF0);
    if (temp_r3 != 0) {
        ((Obj80406E20 *)temp_r3)->fB0 |= 2;
    }
}

void fn_801BD908(void *arg0, s32 arg1) {
    struct Owner {
        u8 pad0[0x4EC];
        struct V4 arr[15];
        u8 pad1[0xB4C - 0x5DC];
        s32 n;
    };
    struct V4 fn_803A11D0(const struct V4 *, s32);
    extern const struct V4 lbl_803C3628[][15];
    struct Owner *owner;
    struct V4 *ent;
    struct V4 t;
    struct V4Words { u32 w[sizeof(struct V4) / 4]; }; /* struct V4 as words: C++ would copy it member by member */
    struct V4Words ret;
    s32 i;

    for (i = 0; i < 15; i++) {
        owner = M2C_FIELD(arg0, struct Owner **, 0x8C);
        ent = &owner->arr[i];
        ret = ((struct V4Words (*)(const struct V4 *, s32))fn_803A11D0)(&lbl_803C3628[owner->n - 1][i], arg1);
        *(struct V4Words *)&t = ret;
        ent->x = t.x;
        ent->y = t.y;
        ent->z = t.z;
        ent->w = t.w;
    }
}

void fn_801BD9C4(Obj803FB980 *arg0) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    extern const u8 lbl_803C4438[240];

    fn_8037EDD0((s32)arg0->f8C + 0x4EC, (s32) lbl_803C4438, 0xF0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T_fn_801BD9DC_arg0 {
    u8 pad0[0x48];
    s32 f48;
} T_fn_801BD9DC_arg0;
s32 fn_801BD9DC(Obj804063A8 *arg0, T_fn_801BD9DC_arg1 *arg1)
{
  M2C_UNK fn_8037EDD0(s32, s32, s32);
  Obj804063A8 *new_var;
  void *p;
  s32 size;
  void *node;
  arg1->f80 = ((T_fn_801BD9DC_arg0 *)arg0)->f48;
  arg1->f84 = arg0->f4C;
  arg1->f88 = arg0->f50;
  arg1->f8C = (s32)arg0->f54;
  arg1->f90 = arg0->f58;
  arg1->f94 = arg0->f5C;
  arg1->f98 = arg0->f60;
  arg1->f9C = arg0->f64;
  arg1->fA0 = arg0->f68;
  arg1->fA4 = arg0->f6C;
  arg1->fA6 = arg0->f6E;
  arg1->fA8 = arg0->f70;
  arg1->fAA = arg0->f72;
  arg1->fAC = arg0->f74;
  arg1->fAE = arg0->f76;
  arg1->fB0 = arg0->f78;
  arg1->fB2 = arg0->f7A;
  arg1->fB4 = arg0->f7C;
  arg1->fB6 = arg0->f7E;
  arg1->fB8 = arg0->f80;
  arg1->fBA = arg0->f82;
  arg1->fBC = arg0->f84;
  arg1->fBE = arg0->f86;
  arg1->fC0 = arg0->f88;
  arg1->fC2 = arg0->f8A;
  arg1->fC4 = arg0->f90;
  arg1->fC8 = arg0->f94;
  arg1->fCC = arg0->f9C;
  arg1->fD0 = (s32)arg0->fA4;
  new_var = arg0;
  arg1->fD4 = new_var->fA8;
  arg1->fD8 = new_var->fAC;
  arg1->fDC = (s32)new_var->fB0;
  arg1->fE0 = arg0->fB8;
  arg1->fE4 = new_var->f98;
  arg1->fE8 = arg0->fA0;
  arg1->f0 = arg0->fBC;
  arg1->f4 = new_var->fC0;
  arg1->f8 = new_var->fC4;
  arg1->fC = new_var->fC8;
  arg1->f10 = new_var->fCC;
  arg1->f14 = arg0->fD0;
  arg1->f18 = new_var->fD4;
  arg1->f1C = arg0->fD8;
  arg1->f40 = arg0->fEC;
  arg1->f44 = arg0->fF0;
  arg1->f48 = new_var->fF4;
  arg1->f4C = arg0->fF8;
  arg1->f50 = arg0->fFC;
  arg1->f54 = new_var->f100;
  arg1->f58 = arg0->f104;
  arg1->f5C = new_var->f108;
  arg1->f60 = arg0->f11C;
  arg1->f64 = new_var->f120;
  arg1->f68 = new_var->f124;
  arg1->f6C = arg0->f128;
  arg1->f70 = new_var->f12C;
  arg1->f74 = arg0->f130;
  arg1->f78 = new_var->f134;
  arg1->f7C = arg0->f138;
  arg1->f20 = new_var->f188;
  arg1->f24 = arg0->f18C;
  arg1->f28 = arg0->f190;
  arg1->f2C = new_var->f194;
  arg1->f30 = new_var->f198;
  arg1->f34 = arg0->f19C;
  arg1->f38 = new_var->f1A0;
  arg1->f3C = arg0->f1A4;
  arg1->fF4 = new_var->f3B4;
  arg1->fF8 = (s32)new_var->f454;
  arg1->fFC = new_var->f458;
  arg1->f100 = new_var->f45C;
  arg1->f104 = new_var->f4A4;
  arg1->f108 = new_var->f4A8;
  size = 0x10C;
  if (arg0->f184)
  {
    fn_8037EDD0((s32) (((u8 *) arg1) + 0x10C), (s32) (new_var->f184), 0x30);
    size = 0x13C;
  }
  arg1->fEC = 0;
  p = ((u8 *) arg1) + size;
  for (node = new_var->f180; node; node = ((T_fn_801BD9DC_node *)node)->f0)
  {
    ((T_fn_801BD9DC_p *)p)->f0 = ((T_fn_801BD9DC_node *)node)->f4;
    ((T_fn_801BD9DC_p *)p)->f4 = ((T_fn_801BD9DC_node *)node)->f8;
    p = ((u8 *) p) + 8;
    size += 8;
    (arg1->fEC)++;
  }

  node = new_var->f1EC;
  p = ((u8 *) arg1) + size;
  arg1->fF0 = 0;
  for (; node; node = ((T_fn_801BD9DC_node *)node)->f0)
  {
    ((T_fn_801BD9DC_p *)p)->f0 = ((T_fn_801BD9DC_node *)node)->f4;
    ((T_fn_801BD9DC_p *)p)->f4 = ((T_fn_801BD9DC_node *)node)->f8;
    p = ((u8 *) p) + 8;
    size += 8;
    (arg1->fF0)++;
  }

  return (size + 0xF) & (~0xF);
}

s32 fn_801BDD0C(T801BDD0C_arg0 *arg0, T_fn_801BDD0C_arg1 *arg1){
M2C_UNK fn_8037EDD0(s32,s32,s32);
u8 *p;
s32 size,a,b;
u32 i;
((Obj80406E20V*)arg0)->m801C01AC();
arg0->f48=arg1->f80;
arg0->f4C=arg1->f84;
arg0->f50=arg1->f88;
arg0->f54=arg1->f8C;
arg0->f58=arg1->f90;
arg0->f5C=arg1->f94;
arg0->f60=arg1->f98;
arg0->f64=arg1->f9C;
arg0->f68=arg1->fA0;
arg0->f6C=arg1->fA4;
arg0->f6E=arg1->fA6;
arg0->f70=arg1->fA8;
arg0->f72=arg1->fAA;
arg0->f74=arg1->fAC;
arg0->f76=arg1->fAE;
arg0->f78=arg1->fB0;
arg0->f7A=arg1->fB2;
arg0->f7C=arg1->fB4;
arg0->f7E=arg1->fB6;
arg0->f80=arg1->fB8;
arg0->f82=arg1->fBA;
arg0->f84=arg1->fBC;
arg0->f86=arg1->fBE;
arg0->f88=arg1->fC0;
arg0->f8A=arg1->fC2;
arg0->f90=arg1->fC4;
arg0->f94=arg1->fC8;
arg0->f9C=arg1->fCC;
((S800F4BA8 *)arg0)->fA4=arg1->fD0;
arg0->fA8=arg1->fD4;
arg0->fAC=arg1->fD8;
((S800F4BA8 *)arg0)->fB0=arg1->fDC;
arg0->fB8=arg1->fE0;
arg0->f98=arg1->fE4;
arg0->fA0=arg1->fE8;
arg0->fBC=arg1->f0;
arg0->fC0=arg1->f4;
arg0->fC4=arg1->f8;
arg0->fC8=arg1->fC;
arg0->fCC=arg1->f10;
arg0->fD0=arg1->f14;
arg0->fD4=arg1->f18;
arg0->fD8=arg1->f1C;
arg0->fEC=arg1->f40;
arg0->fF0=arg1->f44;
arg0->fF4=arg1->f48;
arg0->fF8=arg1->f4C;
arg0->fFC=arg1->f50;
arg0->f100=arg1->f54;
arg0->f104=arg1->f58;
arg0->f108=arg1->f5C;
arg0->f11C=arg1->f60;
arg0->f120=arg1->f64;
arg0->f124=arg1->f68;
arg0->f128=arg1->f6C;
arg0->f12C=arg1->f70;
arg0->f130=arg1->f74;
arg0->f134=arg1->f78;
arg0->f138=arg1->f7C;
((S800F4BA8 *)arg0)->fA4|=0x02000000;
((S800F4BA8 *)arg0)->fB0|=0x40;
arg0->f188=arg1->f20;
arg0->f18C=arg1->f24;
arg0->f190=arg1->f28;
arg0->f194=arg1->f2C;
arg0->f198=arg1->f30;
arg0->f19C=arg1->f34;
arg0->f1A0=arg1->f38;
arg0->f1A4=arg1->f3C;
arg0->f3B4=arg1->fF4;
arg0->f454=arg1->fF8;
arg0->f458=arg1->fFC;
arg0->f45C=arg1->f100;
arg0->f4A4=arg1->f104;
arg0->f4A8=arg1->f108;
size=0x10c;
if(((S800F4BA8 *)arg0)->f184){
fn_8037EDD0(((s32)((S800F4BA8 *)arg0)->f184),(s32)arg1+0x10c,0x30);size=0x13c;
}
fn_801B2D40(arg0);
p=(u8*)arg1+size;
for(i=0;i<arg1->fEC;i++){
a=((T_fn_801BDD0C_p *)p)->f0;b=((T_fn_801BDD0C_p *)p)->f4;p+=8;size+=8;
fn_801B2C3C(arg0,a,b);
}
fn_801B2E58(arg0);
p=(u8*)arg1+size;
for(i=0;i<arg1->fF0;i++){
a=((T_fn_801BDD0C_p *)p)->f0;b=((T_fn_801BDD0C_p *)p)->f4;p+=8;size+=8;
fn_801B2D98(arg0,a,b);
}
((Obj80406E20V*)arg0)->m801BFFF8();
((S800F4BA8 *)arg0)->fA4|=0x02000000;
((S800F4BA8 *)arg0)->fB0|=0x40;
return (size+15)&~15;
}

#pragma global_optimizer reset

typedef struct T_fn_801BE074_deref_lbl_8056FF88 {
    u8 pad0[0x9C];
    void* f9C;
} T_fn_801BE074_deref_lbl_8056FF88;
s32 fn_801BE074(Obj803FE2D0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
s32 fn_801A0C20(s32,s32,s32,s32,s32,f32);
extern T_lbl_8056FF88 *lbl_8056FF88;
void *temp_r8;
T_lbl_8056FF88 *mgr;
void *a;
void *b;
s32 id;
temp_r8=(u8*)arg0->f238+arg1*0xC;
id=((T_fn_801BE074_temp_r8 *)temp_r8)->f3B0;
if(id<0) return -1;
mgr=lbl_8056FF88;
if(mgr) a=((void*)mgr->f9C); else a=0;
if(!a) return -1;
if(mgr) b=((T_fn_801BE074_deref_lbl_8056FF88 *)(*(void * volatile *)&lbl_8056FF88))->f9C; else b=0; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
return ((s32 (*)(f32,s32,s32,s32,s32,s32))fn_801A0C20)(((T_fn_801BE074_temp_r8 *)temp_r8)->f3B4,((T_fn_801BE074_b *)b)->f4C,id,((T_fn_801BE074_temp_r8 *)temp_r8)->f3B8,arg2,arg3);
}

typedef struct T_fn_801BE0F0_f238_e3B0 {
    s32 f0;
    u8 pad4[0x8];
} T_fn_801BE0F0_f238_e3B0;

typedef struct T_fn_801BE0F0_f238 {
    u8 pad0[0x3B0];
    T_fn_801BE0F0_f238_e3B0 f3B0[1];
} T_fn_801BE0F0_f238;

typedef struct T_fn_801BE0F0_deref_lbl_8056FF88 {
    u8 pad0[0x9C];
    s32 f9C;
} T_fn_801BE0F0_deref_lbl_8056FF88;
void fn_801BE0F0(Obj803FE2D0 *arg0, s32 arg1) {
 void fn_801A0DC8(s32, s32);
 extern T_lbl_8056FF88 *lbl_8056FF88;
 T_lbl_8056FF88 *base;
 s32 first;
 s32 second;
 s32 value = (((T_fn_801BE0F0_f238 *)arg0->f238)->f3B0[arg1].f0);
 if (value < 0) return;
 base = lbl_8056FF88;
 if (base != NULL) first = base->f9C; else first = 0;
 if (first != 0) {
 if (base != NULL) second = ((T_fn_801BE0F0_deref_lbl_8056FF88 *)(*(void * const *)&lbl_8056FF88))->f9C; else second = 0;
 fn_801A0DC8(((T_fn_801BE0F0_second *)second)->f4C, value);
 }
}

typedef struct T_fn_801BE14C_f238_e3B0 {
    s32 f0;
    u8 pad4[0x8];
} T_fn_801BE14C_f238_e3B0;

typedef struct T_fn_801BE14C_f238 {
    u8 pad0[0x3B0];
    T_fn_801BE14C_f238_e3B0 f3B0[1];
} T_fn_801BE14C_f238;

typedef struct T_fn_801BE14C_deref_lbl_8056FF88 {
    u8 pad0[0x9C];
    s32 f9C;
} T_fn_801BE14C_deref_lbl_8056FF88;
void fn_801BE14C(S801BE14C *arg0, s32 arg1, f32 farg0) {
 void fn_801A0F9C(s32, s32, f32);
 extern T_lbl_8056FF88 *lbl_8056FF88;
 T_lbl_8056FF88 *base;
 s32 first;
 s32 second;
 s32 value = (((T_fn_801BE14C_f238 *)arg0->f238)->f3B0[arg1].f0);
 if (value < 0) return;
 base = lbl_8056FF88;
 if (base != NULL) first = base->f9C; else first = 0;
 if (first != 0) {
 if (base != NULL) second = ((T_fn_801BE14C_deref_lbl_8056FF88 *)(*(void * const *)&lbl_8056FF88))->f9C; else second = 0;
 fn_801A0F9C(((T_fn_801BE14C_second *)second)->f4C, value, farg0);
 }
}

typedef struct T_fn_801BE1A8_f238_e3B0 {
    s32 f0;
    u8 pad4[0x8];
} T_fn_801BE1A8_f238_e3B0;

typedef struct T_fn_801BE1A8_f238 {
    u8 pad0[0x3B0];
    T_fn_801BE1A8_f238_e3B0 f3B0[1];
} T_fn_801BE1A8_f238;

typedef struct T_fn_801BE1A8_deref_lbl_8056FF88 {
    u8 pad0[0x9C];
    s32 f9C;
} T_fn_801BE1A8_deref_lbl_8056FF88;
void fn_801BE1A8(S801BE14C *arg0, s32 arg1, f32 farg0, f32 farg1) {
 void fn_801A1038(s32, s32, f32, f32);
 extern T_lbl_8056FF88 *lbl_8056FF88;
 T_lbl_8056FF88 *base;
 s32 first;
 s32 second;
 s32 value = (((T_fn_801BE1A8_f238 *)arg0->f238)->f3B0[arg1].f0);
 if (value < 0) return;
 base = lbl_8056FF88;
 if (base != NULL) first = base->f9C; else first = 0;
 if (first != 0) {
 if (base != NULL) second = ((T_fn_801BE1A8_deref_lbl_8056FF88 *)(*(void * const *)&lbl_8056FF88))->f9C; else second = 0;
 fn_801A1038(((T_fn_801BE1A8_second *)second)->f4C, value, farg0, farg1);
 }
}

void fn_801BF250(void *arg0);

void fn_801BFB38(void *arg0);

void fn_801BFFF8(void *arg0);

void fn_801C01AC(void *arg0);

void fn_801C0258(void *arg0);

s32 fn_801C03C4(void *arg0);

s32 fn_801C0458(void *arg0, void *arg1);

extern s32 lbl_8056FF6C;

s32 fn_801C113C(void *);

extern void fn_800EF6C0();
extern void fn_800F02E4();
extern void fn_800F02EC();
extern void fn_800F02F4();
extern void fn_800F0310();
extern void fn_800F0470();
extern void fn_800F0478();
extern void fn_800F054C();
extern void fn_800F0554();
extern void fn_800F055C();
extern void fn_803ABC78();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406E20[58] = {
    0, 0, &fn_800EF6C0, &fn_801A54E8,
    &fn_801A54EC, &fn_803ABC68, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_801A47CC, 0, 0,
    &fn_801BD21C, &fn_800F0478, &fn_800F0470, &fn_801BC2B8,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_800F055C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};  /* 0x80406E20 size 0xE8 */

extern const char lbl_803C3618[13] = "def+SLG/UNIT";
extern const struct V4 lbl_803C3628[15][15] = { { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { -24.0f, 0.0f, 0.0f, 0.0f }, { 24.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { -24.0f, 0.0f, 0.0f, 0.0f }, { 24.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 24.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { -24.0f, 0.0f, -24.0f, 0.0f }, { 24.0f, 0.0f, -24.0f, 0.0f }, { -24.0f, 0.0f, 24.0f, 0.0f }, { 24.0f, 0.0f, 24.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, -24.0f, 0.0f }, { 0.0f, 0.0f, -24.0f, 0.0f }, { -24.0f, 0.0f, 0.0f, 0.0f }, { 24.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { -24.0f, 0.0f, -24.0f, 0.0f }, { 24.0f, 0.0f, -24.0f, 0.0f }, { -38.0f, 0.0f, 0.0f, 0.0f }, { 38.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 38.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0., 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } } };
extern const u8 lbl_803C4438[240] = { 0, 0, 0, 0, 0, 0, 0, 0, 67, 62, 0, 0, 0, 0, 0, 0, 193, 112, 0, 0, 0, 0, 0, 0, 67, 22, 0, 0, 0, 0, 0, 0, 65, 200, 0, 0, 0, 0, 0, 0, 67, 22, 0, 0, 0, 0, 0, 0, 65, 32, 0, 0, 0, 0, 0, 0, 66, 220, 0, 0, 0, 0, 0, 0, 193, 240, 0, 0, 0, 0, 0, 0, 66, 220, 0, 0, 0, 0, 0, 0, 66, 72, 0, 0, 0, 0, 0, 0, 66, 220, 0, 0, 0, 0, 0, 0, 192, 160, 0, 0, 0, 0, 0, 0, 66, 140, 0, 0, 0, 0, 0, 0, 66, 12, 0, 0, 0, 0, 0, 0, 66, 140, 0, 0, 0, 0, 0, 0, 194, 52, 0, 0, 0, 0, 0, 0, 66, 140, 0, 0, 0, 0, 0, 0, 66, 150, 0, 0, 0, 0, 0, 0, 66, 140, 0, 0, 0, 0, 0, 0, 65, 160, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0, 193, 160, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0, 66, 112, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0, 194, 112, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0, 66, 200, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0 };

} /* extern "C" */

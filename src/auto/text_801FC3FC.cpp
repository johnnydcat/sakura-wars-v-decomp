/* Functions from 0x801FC3FC to 0x801FE5A8 (incl. its static initialiser fn_801FE4FC, was text_801FE4FC.c), a part of text_801FB044.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803EAB08.h"
#include "cls/Obj803EC450.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T801FCABC_p: object behind fn_801FC8A4:p, fn_801FCA20:temp_r3_2, fn_801FCA20:temp_r4, fn_801FCABC:p (inferred from its accesses, s51) */
#define T801FCABC_p_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x44]; \
    s32 fE8; \
    u8 pEC[0x4]; \
    s32 fF0; \
    u8 pF4[0x28]; \
    f32 f11C; \
    f32 f120; \
    f32 f124; \
    u16 f128;
typedef struct T801FCABC_p { T801FCABC_p_MEMBERS } T801FCABC_p;
/* T801FCBDC_arg0: object behind fn_801FCBDC:arg0, fn_801FCC5C:arg0, fn_801FDD8C:arg0 (inferred from its accesses, s51) */
#define T801FCBDC_arg0_MEMBERS \
    u8 p0[0x94]; \
    struct Obj * f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    s32 fA8; \
    s32 fAC; \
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
    f32 fD8; \
    f32 fDC; \
    s32 fE0; \
    s32 fE4; \
    s32 fE8; \
    u8 pEC[0x204]; \
    struct Obj * f2F0;
typedef struct T801FCBDC_arg0 { T801FCBDC_arg0_MEMBERS } T801FCBDC_arg0;
/* TPushFloatArg801FD_q: object behind PushFloatArg801FD:q (inferred from its accesses, s51) */
#define TPushFloatArg801FD_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct TPushStringArg801FD_q_f8 *f8; \
    f32 fC; \
    s32 f10;
typedef struct TPushFloatArg801FD_q { TPushFloatArg801FD_q_MEMBERS } TPushFloatArg801FD_q;
/* TPushStringArg801FD_q: object behind PushIntArg801FD:q, PushStringArg801FD:q (inferred from its accesses, s51) */
typedef struct TPushStringArg801FD_q {
    u8 p0[0x4];
    s32 f4;
    struct TPushStringArg801FD_q_f8 *f8;
    s32 fC;
    s32 f10;
} TPushStringArg801FD_q;
/* Obj803EC4D8: first parameter of AnimationAtEnd801F */
/* Obj80409DF0: vtable lbl_80409DF0 (auto/text_801FC3FC.c); ctor/dtor fn_801FC3FC, fn_801FC480; alloc size 0x58; base Obj803DFE00 */
#define Obj80409DF0_MEMBERS \
    Obj803DFE00_MEMBERS \
    f32 f34; \
    f32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    struct V_fn_801FC54C_arg0_f50 *f50; \
    struct V_fn_801FC54C_arg0_f54 *f54;
typedef struct Obj80409DF0 { Obj80409DF0_MEMBERS } Obj80409DF0;
/* Obj80409E28: vtable lbl_80409E28 (auto/text_801FC3FC.c) */
#define Obj80409E28_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    struct Obj80409DF0 * f94; \
    u8 p98[0x254]; \
    s32 f2EC; \
    void *f2F0;
typedef struct Obj80409E28 { Obj80409E28_MEMBERS } Obj80409E28;
/* Obj80409E40: vtable lbl_80409E40 (auto/text_801FC3FC.c) */
#define Obj80409E40_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    void *f38; \
    u8 p3C[0x5C]; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    s32 fA8; \
    s32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    f32 fBC; \
    u8 pC0[0x28]; \
    s32 fE8;
typedef struct Obj80409E40 { Obj80409E40_MEMBERS } Obj80409E40;
/* Obj80409E4C: vtable lbl_80409E4C (auto/text_801FC3FC.c) */
#define Obj80409E4C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x50]; \
    s32 f58; \
    u8 p5C[0x38]; \
    Obj80409DF0 *f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    s32 fA8; \
    s32 fAC; \
    u8 pB0[0x10]; \
    f32 fC0; \
    u8 pC4[0x20]; \
    s32 fE4; \
    u8 pE8[0x204]; \
    struct Obj803E8E68 *f2EC; \
    struct Obj80409E4C_f2F0 *f2F0;
typedef struct Obj80409E4C { Obj80409E4C_MEMBERS } Obj80409E4C;
/* pointee structs (pointer analysis, s58) */
typedef struct TPushStringArg801FD_q_f8 TPushStringArg801FD_q_f8;
typedef struct Obj80409E4C_f2F0 Obj80409E4C_f2F0;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_801FCEF0_p T_fn_801FCEF0_p;
typedef struct T_fn_801FCEF0_view T_fn_801FCEF0_view;
#define TPushStringArg801FD_q_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct TPushStringArg801FD_q_f8 { TPushStringArg801FD_q_f8_MEMBERS };
#define Obj80409E4C_f2F0_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
struct Obj80409E4C_f2F0 { Obj80409E4C_f2F0_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_801FCEF0_p_MEMBERS \
    u8 p0[0xB8]; \
    void *fB8;
struct T_fn_801FCEF0_p { T_fn_801FCEF0_p_MEMBERS };
typedef struct T_fn_801FCEF0_view {
    u8 p0[0x34];
    f32 f34;
    f32 f38;
    u8 p3C[0x8];
    s32 f44;
    s32 f48;
} T_fn_801FCEF0_view;
struct PmfClass_V3_1FE4FC;
typedef void (PmfClass_V3_1FE4FC::*V3_1FE4FC)(); /* {0, -1, fn}: a pointer to member function */
typedef struct { u8 pad[8]; V3_1FE4FC v; } Ent_1FE4FC;
typedef struct { Ent_1FE4FC entries[5]; u8 pad[0x7C]; } Tbl_1FE4FC;
/* .sdata2 names of the command table lbl_80409D48 (defined with the tables at the end of the file) */
extern const char lbl_805745F0[6] = "start";
extern const char lbl_805745F8[5] = "stop";
extern const char lbl_80574600[8] = "loadhsl";
extern const char lbl_80574608[7] = "cursor";
#pragma explicit_zero_data on
extern const char lbl_80574610[4] = "";
extern void *lbl_80409D48[0x1A];
extern void *lbl_80409DB0[0x10];
extern void *lbl_80409DF0[0xE];
extern void *lbl_80409E28[0x3];
extern void *lbl_80409E34[0x3];
extern void *lbl_80409E40[0x3];
extern void *lbl_80409E4C[0x3];

void *fn_803AF448(void *);
void fn_8037D0E8(void *, s32);
s32 fn_803ACD98(s32 *, s32, s32, s32);
s32 strlen(s32);
static inline void PushIntArg801FD(void *list, s32 v) {
    TPushStringArg801FD_q *q = (TPushStringArg801FD_q *)fn_803AF448(list);
    TPushStringArg801FD_q_f8 *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    q->f8 = 0;
}
static inline void PushFloatArg801FD(void *list, f32 v) {
    TPushFloatArg801FD_q *q = (TPushFloatArg801FD_q *)fn_803AF448(list);
    TPushStringArg801FD_q_f8 *str;
    q->f4 = 0; q->f10 = 1; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    q->f8 = (TPushStringArg801FD_q_f8 *)NULL;
}
static inline void *PushStringArg801FD(void *list, const s8 *name) {
    TPushStringArg801FD_q *q = (TPushStringArg801FD_q *)fn_803AF448(list);
    TPushStringArg801FD_q_f8 *str;
    s32 len;
    q->f4 = 1; q->f10 = 2;
    str = q->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    if (name && *name) {
        len = strlen((s32)name);
        if (!name || len <= 0) str = (TPushStringArg801FD_q_f8 *)NULL;
        else str = (TPushStringArg801FD_q_f8 *)fn_803ACD98((s32 *)&q->f8, (s32)name, len, 0);
        q->f8 = str;
    } else q->f8 = 0;
    return q;
}
static inline s32 AnimationAtEnd801F(Obj803EC4D8 *p) { return p->f118==p->f124; }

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

void *fn_801FC3FC(Obj80409DF0 *arg0, void *arg1) {
    void fn_800177E8(void *);
    void fn_8037F988(s32, s32, s32);

    extern s32 lbl_8043B948[];

    fn_800177E8(arg0);
    arg0->f38 = 0.0f;
    arg0->f10 = lbl_80409DF0;
    arg0->f34 = 0.0f;
    arg0->f3C = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    fn_8037F988(lbl_8043B948[0], 1, 0);
    arg0->f4 |= 0x80000000;
    return arg0;
}

void fn_8037F988(s32, s32, s32);
M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

extern s32 lbl_8043B948[];
void *fn_801FC480(Obj80409DF0 *arg0, s32 arg1) {
    Obj *obj;

    if (arg0 != NULL) {
        arg0->f10 = lbl_80409DF0;
        fn_8037F988(lbl_8043B948[0], 0, 0);
        obj = (Obj *)arg0->f54;
        if (obj != NULL) {
            if (obj != NULL) {
                obj->slot0(1);
            }
            arg0->f54 = 0;
        }
        obj = (Obj *)arg0->f50;
        if (obj != NULL) {
            obj->destroy();
            arg0->f50 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

typedef struct V_fn_801FC54C_arg0_f50 {
    u8 p0[0x4];
    s32 f4;
} V_fn_801FC54C_arg0_f50;
typedef struct V_fn_801FC54C_arg0_f54 {
    u8 p0[0xE8];
    s32 fE8;
    u8 pEC[0x4];
    u32 fF0;
    u8 pF4[0x28];
    f32 f11C;
    f32 f120;
    f32 f124;
    u16 f128;
} V_fn_801FC54C_arg0_f54;
typedef struct Str803C8D50 {
    /* 0x000 */ char s0[0x8]; /* "def+ADV" */
    /* 0x008 */ char s8[0xE]; /* "ADV_CLICK.BFX" */
    /* 0x016 */ char s16[0x17]; /* "Click Shape %d invalid" */
    /* 0x02D */ char s2D[0x1A]; /* "Click CellId %d not Found" */
    /* 0x047 */ char s47[0xF]; /* "Collision Full" */
    /* 0x056 */ char s56[0x17]; /* "Collision %d not Found" */
    /* 0x06D */ char s6D[0x5]; /* "Info" */
    /* 0x072 */ char s72[0x16]; /* "FAIL INIT CURSOR" */
} Str803C8D50;
void fn_801FC54C(Obj80409DF0 *arg0) {
void *fn_8001787C(s32);void *fn_8000D760(s32);
void *fn_800B8218(void*,void*,const void*,const void*,s32);
void *fn_800B8988(void*,void*);
M2C_UNK fn_800B8A9C(void*,s32);M2C_UNK fn_800B8B6C(void*,f32);
extern const Str803C8D50 lbl_803C8D50;

Obj803EC4D8 *p;
s32 flags;
switch(arg0->f4C){
case -1:
failed:
arg0->f4C=-1;
arg0->f4=(arg0->f4&0x7fffffff)|0x40000000;
arg0->f18|=0x0ef08000;
return;
case 0:
p=(Obj803EC4D8 *)fn_8001787C(0x5c);
if(p)p=(Obj803EC4D8 *)fn_800B8218(p,arg0,lbl_803C8D50.s0,lbl_803C8D50.s8,1);
arg0->f50=(V_fn_801FC54C_arg0_f50 *)p;
arg0->f4C++;
case 1:
flags=arg0->f50->f4;
if(flags&0x80000000)break;
if(flags&0x40000000)goto failed;
arg0->f4C++;
case 2:
p=(Obj803EC4D8 *)fn_8000D760(0x134);
if(p)p=(Obj803EC4D8 *)fn_800B8988(p,arg0->f50);
arg0->f54=(V_fn_801FC54C_arg0_f54 *)p;
p->fE4=3;
arg0->f54->fE8=0x50;
arg0->f54->fF0|=0x2000;
arg0->f54->fF0|=0x1000;
arg0->f54->fF0|=0x8000;
arg0->f4=(arg0->f4&0x7fffffff)|0x20000000;
arg0->f4C++;
}
flags=arg0->f4;
if(!(flags&0x20000000))return;
if(!(flags&0x8000))return;
if(flags&0x80){
p=(Obj803EC4D8 *)arg0->f54;
if(AnimationAtEnd801F(p)){
s32 n=arg0->f40;
if(n==0){
arg0->f3C=n;
fn_800B8A9C(p,n);
fn_800B8B6C(arg0->f54,16.0f);
arg0->f54->f120=16.0f;
arg0->f54->f124=66.0f;
arg0->f54->f128|=0x4000;
arg0->f54->f11C=1.0f;
arg0->f4&=~0xc0;
}else{
fn_800B8A9C(p,n);
fn_800B8B6C(arg0->f54,0.0f);
arg0->f54->f120=0.0f;
arg0->f54->f124=14.0f;
arg0->f54->f128&=0xbfff;
arg0->f4=(arg0->f4&~0x80)|0x40;
}
}}
if(arg0->f4&0x40){
p=(Obj803EC4D8 *)arg0->f54;
if(AnimationAtEnd801F(p)){
s32 n=arg0->f40;
if(n==p->f114){
arg0->f3C=n;
fn_800B8B6C(p,16.0f);
arg0->f54->f120=16.0f;
arg0->f54->f124=66.0f;
arg0->f54->f128|=0x4000;
arg0->f54->f11C=1.0f;
arg0->f4&=~0xc0;
}else{
fn_800B8B6C(p,68.0f);
arg0->f54->f120=68.0f;
arg0->f54->f124=80.0f;
arg0->f54->f128&=0xbfff;
arg0->f4=(arg0->f4&~0x40)|0x80;
}
}}
}

s32 fn_801FC84C(Obj80409DF0 *arg0, s32 arg1, f32 arg2, f32 arg3) {
    void fn_800179FC(void *, const char *, ...);
    extern const s32 lbl_803C8D28[];
    extern const Str803C8D50 lbl_803C8D50;

    if (arg1 < 0 || (u32)arg1 >= 10) {
        fn_800179FC(arg0, lbl_803C8D50.s16, arg1);
        arg1 = 0;
    }
    return lbl_803C8D28[arg1];
}

void fn_801FC8A4(Obj80409DF0 *arg0, s32 arg1) {
M2C_UNK fn_800B8A9C(void *, s32);
M2C_UNK fn_800B8B6C(void *, f32);

s32 n = fn_801FC84C(arg0, arg1, arg0->f34, arg0->f38);
s32 flags;
T801FCABC_p *p;
if(arg0->f40!=n) {
flags=arg0->f4;
arg0->f40=n;
if(!(flags & 0xC0)) {
if((n=arg0->f40)==0) {
fn_800B8B6C(arg0->f54,68.0f);
arg0->f54->f120=68.0f;
arg0->f54->f124=80.0f;

p=(T801FCABC_p *)arg0->f54;
p->f128&=0xBFFF;
arg0->f4|=0x80;
} else if(arg0->f3C==0) {
fn_800B8A9C(arg0->f54,n);
fn_800B8B6C(arg0->f54,0.0f);
arg0->f54->f120=0.0f;
arg0->f54->f124=14.0f;

p=(T801FCABC_p *)arg0->f54;
p->f128&=0xBFFF;
arg0->f4|=0x40;
} else {
fn_800B8B6C(arg0->f54,68.0f);
arg0->f54->f120=68.0f;
arg0->f54->f124=80.0f;
arg0->f54->f11C=2.0f;
p=(T801FCABC_p *)arg0->f54;
p->f128&=0xBFFF;
arg0->f4|=0x80;
}
} else if(flags & 0x80) {
if(n!=0) arg0->f54->f11C=2.0f;
} else if(flags & 0x40) arg0->f54->f11C=2.0f;
}
}

void fn_801FCA20(Obj80409DF0 *arg0, s32 arg1) {
    M2C_UNK fn_800B8A9C(void *, s32);
    M2C_UNK fn_800B8B6C(void *, f32);

    s32 temp_r3;
    T801FCABC_p *temp_r3_2;
    T801FCABC_p *temp_r4;

    temp_r3 = fn_801FC84C(arg0, arg1, arg0->f34, arg0->f38);
    arg0->f40 = temp_r3;
    temp_r4 = (T801FCABC_p *)arg0->f54;
    arg0->f3C = temp_r3;
    temp_r4->f128 = (u16) (temp_r4->f128 | 0x8000);
    temp_r3_2 = (T801FCABC_p *)arg0->f54;
    temp_r3_2->f128 = (u16) (temp_r3_2->f128 | 0x4000);
    fn_800B8A9C(arg0->f54, arg0->f40);
    fn_800B8B6C(arg0->f54, 16.0f);
    arg0->f54->f120 = 16.0f;
    arg0->f54->f124 = 66.0f;
    arg0->f4 = (arg0->f4 | 0x8000) & 0xFFFFFF3F;
}

void fn_801FCABC(Obj80409DF0 *arg0) {
    M2C_UNK fn_800B6C20(s32);
    u32 flags;
    T801FCABC_p *p;

    flags = arg0->f4;
    if (!(flags & 0x20000000)) {
        return;
    }
    if (!(flags & 0x8000)) {
        return;
    }
    p = (T801FCABC_p *)arg0->f54;
    p->f9C = arg0->f34;
    p->fF0 = p->fF0 | 0x80000000;
    p = (T801FCABC_p *)arg0->f54;
    p->fA0 = arg0->f38;
    p->fF0 = p->fF0 | 0x80000000;
    fn_800B6C20(((s32)arg0->f54));
}

void *fn_801FCB0C(Obj80409DB0 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801FCBDC(T801FCBDC_arg0 *);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x100A);
    arg0->f10 = lbl_80409DB0;
    fn_801FCBDC((T801FCBDC_arg0 *)arg0);
    arg0->f0 = 0x4B4C4341;
    fn_8009518C(arg0, lbl_80409D48);
    return arg0;
}

void *fn_801FCB70(Obj80409DB0 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801FCC5C(T801FCBDC_arg0 *);

    if (arg0 != NULL) {
        arg0->f10 = lbl_80409DB0;
        fn_801FCC5C((T801FCBDC_arg0 *)arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801FCBDC(T801FCBDC_arg0 *arg0) {

    arg0->f2F0 = 0;
    arg0->f94 = 0;
    arg0->fE8 = 0;
    arg0->fA0 = 320.0f;
    arg0->f98 = 320.0f;
    arg0->fA4 = 240.0f;
    arg0->f9C = 240.0f;
    arg0->fA8 = 0xFF;
    arg0->fAC = 0;
    arg0->fB0 = 640.0f;
    arg0->fB4 = 480.0f;
    arg0->fB8 = 0.0f;
    arg0->fBC = 0.0f;
    arg0->fC0 = 0.0f;
    arg0->fC4 = 0.0f;
    arg0->fC8 = 0.0f;
    arg0->fCC = 0;
    arg0->fD0 = 1;
    arg0->fD4 = 0;
    arg0->fD8 = 0.0f;
    arg0->fDC = 0.0f;
    arg0->fE0 = 0;
    arg0->fE4 = 0;
}

void fn_801FCC5C(T801FCBDC_arg0 *arg0) {
    Obj *obj;

    obj = arg0->f94;
    if (obj != 0) {
        obj->destroy();
        arg0->f94 = 0;
    }
    obj = arg0->f2F0;
    if (obj != 0) {
        obj->destroy();
        arg0->f2F0 = 0;
    }
}

void fn_801FCCD0(Obj80409E40 *arg0) {
    arg0->fE8 = 0;
}

typedef struct { s32 hi, lo; } Pair801FDDD4;
typedef union { u64 v; Pair801FDDD4 i; } Value801FDDD4;

void fn_801FCCDC(Table801FCCDC *arg0, s32 arg1, s16 arg2) {
    void fn_800179FC(void *, const char *, ...);
    extern const Str803C8D50 lbl_803C8D50;
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        if (arg1 == arg0->entries[i].id) {
            arg0->entries[i].value = arg2;
            return;
        }
    }
    if (arg0->count >= 0x40) {
        fn_800179FC(arg0, lbl_803C8D50.s47);
        return;
    }
    arg0->entries[arg0->count].id = arg1;
    arg0->entries[arg0->count].value = arg2;
    arg0->entries[arg0->count].extra = 0;
    arg0->count += 1;
}

typedef struct V_fn_801FCD78_arg0_i_8 {
    u8 p0[0xEC];
    s16 fEC;
} V_fn_801FCD78_arg0_i_8;
void fn_801FCD78(Obj80409E40 *arg0, s32 arg1) {
M2C_UNK fn_8037EDD0(void *, void *, s32);
s32 n;
s32 i;
n=arg0->fE8;
for(i=0;i<n;i++) {
V_fn_801FCD78_arg0_i_8 *vV_fn_801FCD78_arg0_i_8 = (V_fn_801FCD78_arg0_i_8 *)((u8*)arg0+i*8);
if(arg1==vV_fn_801FCD78_arg0_i_8->fEC) break;
}
n=n-1;
if(i<n) fn_8037EDD0((u8*)arg0+i*8+0xEC,(u8*)arg0+n*8+0xEC,8);
arg0->fE8=arg0->fE8-1;
}

typedef struct V_fn_801FCE08_arg0_i_8 {
    u8 p0[0xEC];
    s16 fEC;
    u8 pEE[0x2];
    s32 fF0;
} V_fn_801FCE08_arg0_i_8;
void fn_801FCE08(Obj80409E40 *arg0, s32 arg1, s32 arg2) {
    void fn_800179FC(void *, const char *, ...);
    extern const Str803C8D50 lbl_803C8D50;
    s32 i;

    for (i = 0; i < arg0->fE8; i++) {
        V_fn_801FCE08_arg0_i_8 *vV_fn_801FCE08_arg0_i_82 = (V_fn_801FCE08_arg0_i_8 *)((u8 *) arg0 + i * 8);
        if (arg1 == vV_fn_801FCE08_arg0_i_82->fEC) {
            V_fn_801FCE08_arg0_i_8 *vV_fn_801FCE08_arg0_i_8 = (V_fn_801FCE08_arg0_i_8 *)((u8 *) arg0 + i * 8);
            vV_fn_801FCE08_arg0_i_8->fF0 = arg2;
            return;
        }
    }
    fn_800179FC(arg0, lbl_803C8D50.s56, arg1, lbl_803C8D50.s0);
}

s32 fn_801FCE64(Obj80409E40 *arg0, s32 arg1) {
    void fn_800179FC(void *, const char *, ...);
    extern const Str803C8D50 lbl_803C8D50;
    s32 i;

    for (i = 0; i < arg0->fE8; i++) {
        V_fn_801FCE08_arg0_i_8 *vV_fn_801FCE08_arg0_i_84 = (V_fn_801FCE08_arg0_i_8 *)((u8 *) arg0 + i * 8);
        if (arg1 == vV_fn_801FCE08_arg0_i_84->fEC) {
            V_fn_801FCE08_arg0_i_8 *vV_fn_801FCE08_arg0_i_83 = (V_fn_801FCE08_arg0_i_8 *)((u8 *) arg0 + i * 8);
            return vV_fn_801FCE08_arg0_i_83->fF0;
        }
    }
    fn_800179FC(arg0, lbl_803C8D50.s56, arg1, lbl_803C8D50.s0);
    return 0;
}

void fn_801FCEDC(Obj80409E40 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    arg0->fB0 = farg0;
    arg0->fB4 = farg1;
    arg0->fB8 = farg2;
    arg0->fBC = farg3;
}

void fn_801FCEF0(Obj80409E4C *arg0, f32 arg1, f32 arg2) {
    typedef struct {
        s16 key;
        s16 value;
        s32 data;
    } Area801FCEF0;
    typedef struct {
        u8 pad0[0x94];
        T_fn_801FCEF0_view *view;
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
    void fn_801FC8A4(Obj80409DF0 *, s32);

    Cursor801FCEF0 *c = (Cursor801FCEF0 *)arg0;
    f32 sx, sy;
    f32 x, y;
    f32 dx, dy;
    f32 lim, neg;
    T_fn_801FCEF0_p *p;
    T_fn_801FCEF0_view *view;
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
        Obj80409E4C *vObj80409E4C = (Obj80409E4C *)c;
        for (p = (T_fn_801FCEF0_p *)(fn_8007F9D4(vObj80409E4C->f2EC, -1)); p != NULL;
             p = (T_fn_801FCEF0_p *)(fn_8007FA0C(vObj80409E4C->f2EC, p, -1))) {
            q = (Item801FCEF0 *)p->fB8;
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
    Obj80409E4C *vObj80409E4C2 = (Obj80409E4C *)c;
    c->area = fn_80083740(vObj80409E4C2->f2F0, (s32)c->x, (s32)c->y);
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
    view->f34 = c->x;
    view->f38 = y;
    fn_801FC8A4((Obj80409DF0 *)c->view, (s32)c->areaValue);
    c->view->f44 = c->area;
    c->view->f48 = found;
}

typedef struct T_fn_801FD6E0_ptr {
    u8 p0[0x8];
    u8 f8[0xE4];
    s16 fEC;
    s16 fEE;
    s32 fF0;
} T_fn_801FD6E0_ptr;
void fn_801FD6E0(Obj80409DB0 *arg0, void *arg1, s8 *arg2) {
    extern const Str803C8D50 lbl_803C8D50;
    const s8 *name;
    T_fn_801FD6E0_ptr *ptr;
    u8 *root;
    s32 i;
    u8 *entry;

    if (!(arg0->f4 & 0x20000000)) return;
    root = (u8 *)PushStringArg801FD(arg1, arg2);
    PushFloatArg801FD(root, arg0->f98);
    PushFloatArg801FD(root, arg0->f9C);
    PushFloatArg801FD(root, arg0->fA0);
    PushFloatArg801FD(root, arg0->fA4);
    PushIntArg801FD(root, arg0->fA8);
    PushIntArg801FD(root, arg0->fAC);
    PushFloatArg801FD(root, arg0->fB0);
    PushFloatArg801FD(root, arg0->fB4);
    PushFloatArg801FD(root, arg0->fB8);
    PushFloatArg801FD(root, arg0->fBC);
    PushIntArg801FD(root, arg0->f4 & 0xFF00);
    i = 0;
    if (arg0->fE8 > 0) {
        name = (const s8 *)(lbl_803C8D50.s6D);
        for (ptr = (T_fn_801FD6E0_ptr *)((u8 *)arg0); i < arg0->fE8; ptr = (T_fn_801FD6E0_ptr *)(ptr->f8), i++) {
            entry = (u8 *)PushStringArg801FD(root, name);
            PushIntArg801FD(entry, ptr->fEC);
            PushIntArg801FD(entry, ptr->fEE);
            PushIntArg801FD(entry, ptr->fF0);
        }
    }
}

void fn_801FDCA0(Obj80409E28 *arg0) {
    void *fn_8001787C(s32);
    void fn_8009429C(void *, s32 *);
    void fn_800179FC(void *, const char *, ...);
    s32 fn_80095D1C(s32);
    void *fn_80082EB8(void *, void *, s32);
    extern const Str803C8D50 lbl_803C8D50;
    s32 spC;
    s32 sp8;
    Obj80409DF0 *p;
    u32 flags;

    switch (arg0->f58) {
    case 0:
        p = (Obj80409DF0 *)(fn_8001787C(0x58));
        if (p != NULL) {
            p = (Obj80409DF0 *)(fn_801FC3FC(p, (void *)arg0));
        }
        arg0->f94 = p;
        arg0->f2EC = fn_80095D1C(0x105);
        p = (Obj80409DF0 *)(fn_8001787C(0x60));
        if (p != NULL) {
            p = (Obj80409DF0 *)(fn_80082EB8(p, arg0, arg0->f2EC));
        }
        arg0->f2F0 = p;
        arg0->f58 += 1;
    case 1:
        flags = arg0->f94->f4;
        if (!(flags & 0x80000000)) {
            if (flags & 0x40000000) {
                fn_800179FC(arg0, lbl_803C8D50.s72);
                spC = -1;
                fn_8009429C(arg0, &spC);
            }
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        break;
    }
}

void fn_801FDD8C(T801FCBDC_arg0 *arg0) {
    void fn_801FCC5C(T801FCBDC_arg0 *);
    void fn_801FCBDC(T801FCBDC_arg0 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801FCC5C(arg0);
    fn_801FCBDC(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801FDDD4(Obj80409E40 *arg0) {
    u64 fn_803AD5E0(Pair801FDDD4 *, s32);
    u64 fn_803AD394(Pair801FDDD4 *);
    u64 fn_803AD7F8(Pair801FDDD4 *);
    u64 fn_803AD6E0(Pair801FDDD4 *, const char *, s32);
    u64 fn_803AD888(Pair801FDDD4 *, const char *);
    s32 fn_803AD36C(Pair801FDDD4 *);
    void fn_8009429C(void *, s32 *);
    extern const Str803C8D50 lbl_803C8D50;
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

    p = (Pair801FDDD4 *)arg0->f38;
    src.hi = p->hi;
    src.lo = p->lo;
    t0.v = fn_803AD5E0(&src, 0); x = t0.i;
    t1.v = fn_803AD394(&x);
    arg0->f98 = *(f32 *)&t1.i.lo;
    t2.v = fn_803AD7F8(&x); x = t2.i;
    t3.v = fn_803AD394(&x);
    arg0->f9C = *(f32 *)&t3.i.lo;
    t4.v = fn_803AD7F8(&x); x = t4.i;
    t5.v = fn_803AD394(&x);
    arg0->fA0 = *(f32 *)&t5.i.lo;
    t6.v = fn_803AD7F8(&x); x = t6.i;
    t7.v = fn_803AD394(&x);
    arg0->fA4 = *(f32 *)&t7.i.lo;
    t8.v = fn_803AD7F8(&x); x = t8.i;
    t9.v = fn_803AD394(&x);
    arg0->fA8 = t9.i.lo;
    t10.v = fn_803AD7F8(&x); x = t10.i;
    t11.v = fn_803AD394(&x);
    arg0->fAC = t11.i.lo;
    t12.v = fn_803AD7F8(&x); x = t12.i;
    t13.v = fn_803AD394(&x);
    arg0->fB0 = *(f32 *)&t13.i.lo;
    t14.v = fn_803AD7F8(&x); x = t14.i;
    t15.v = fn_803AD394(&x);
    arg0->fB4 = *(f32 *)&t15.i.lo;
    t16.v = fn_803AD7F8(&x); x = t16.i;
    t17.v = fn_803AD394(&x);
    arg0->fB8 = *(f32 *)&t17.i.lo;
    t18.v = fn_803AD7F8(&x); x = t18.i;
    t19.v = fn_803AD394(&x);
    arg0->fBC = *(f32 *)&t19.i.lo;
    t20.v = fn_803AD7F8(&x); x = t20.i;
    arg0->f4 &= 0xFFFF00FF;
    t21.v = fn_803AD394(&x);
    arg0->f4 |= (u16)t21.i.lo;
    arg0->fE8 = 0;
    for (t22.v = fn_803AD6E0(&src, lbl_803C8D50.s6D, 0), x = t22.i; fn_803AD36C(&x) != 0xC0;
         t29.v = fn_803AD888(&x, lbl_803C8D50.s6D), x = t29.i) {
        t23.v = fn_803AD5E0(&x, 0); y = t23.i;
        t24.v = fn_803AD394(&y);
        T_fn_801FD6E0_ptr *vT_fn_801FD6E0_ptr = (T_fn_801FD6E0_ptr *)((u8 *)arg0 + arg0->fE8 * 8);
        vT_fn_801FD6E0_ptr->fEC = t24.i.lo;
        t25.v = fn_803AD7F8(&y); y = t25.i;
        t26.v = fn_803AD394(&y);
        T_fn_801FD6E0_ptr *vT_fn_801FD6E0_ptr2 = (T_fn_801FD6E0_ptr *)((u8 *)arg0 + arg0->fE8 * 8);
        vT_fn_801FD6E0_ptr2->fEE = t26.i.lo;
        t27.v = fn_803AD7F8(&y); y = t27.i;
        t28.v = fn_803AD394(&y);
        T_fn_801FD6E0_ptr *vT_fn_801FD6E0_ptr3 = (T_fn_801FD6E0_ptr *)((u8 *)arg0 + arg0->fE8 * 8);
        vT_fn_801FD6E0_ptr3->fF0 = t28.i.lo;
        arg0->fE8 += 1;
    }
    zero = 0;
    fn_8009429C(arg0, &zero);
}

void fn_801FE164(Obj80409E4C *arg0) {
    M2C_UNK fn_80082FCC(s32);

    arg0->f4 = arg0->f4 | 0x80;
    if (((s32)arg0->f2F0) != 0) {
        fn_80082FCC(((s32)arg0->f2F0));
    }
}

void fn_801FE188(Obj80409E4C *arg0) {
    M2C_UNK fn_80083314(void *);

    arg0->f4 &= ~0x80;
    if (arg0->f2F0 != NULL) {
        fn_80083314(arg0->f2F0);
    }
}

void fn_801FE1AC(Obj80409E4C *arg0) {
    void fn_8000CD34(s32,s32,s32); void fn_80083388(void*,s32); s32 fn_800838CC(void*,s32);
    s32 fn_80092B6C(u64); void fn_80092CDC(f32*,f32*,s32); void fn_80092D94(s32);
    void fn_8009429C(void*,s32*); void fn_801FCA20(Obj80409DF0 *,s32); void fn_801FCEF0(Obj80409E4C *,f32,f32);
    void fn_801FE164(Obj80409E4C *); void fn_801FE188(Obj80409E4C *);
    extern T_lbl_8043B210 lbl_8043B210;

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
    Obj80409DF0 *temp_r4;
    Obj80409DF0 *temp_r4_2;

    temp_r0 = arg0->f58;
    switch (temp_r0) {                              /* irregular */
    case 0:
        if (arg0->f4 & 0x80) {
            fn_801FE164(arg0);
        } else {
            fn_801FE188(arg0);
        }
        fn_801FCA20(arg0->f94, 1);
        arg0->f4 = (s32) ((arg0->f4 & 0xFFFF7FFF) | 0x2000);
        arg0->fAC = 1;
        arg0->fC0 = (f32) 40.0f;
        arg0->fE4 = 0;
        fn_801FCEF0(arg0, 0.0f, 0.0f);
        fn_80092D94(1);
        arg0->f58 = (s32) (arg0->f58 + 1);
        return;
    case 1:
        if (arg0->f4 & 0x80) {
            if (fn_80092B6C(0x10400) != 0) {
                var_r30 = arg0->f2F0->f54 - 1;
                if (var_r30 < 0) {
                    var_r30 = 0x3F;
                }
                while (var_r30 != (s32) arg0->f2F0->f54) {
                    if (fn_800838CC(arg0->f2F0,var_r30) != 0) {
                        fn_80083388(arg0->f2F0, var_r30);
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
                var_r30_2 = arg0->f2F0->f54 + 1;
                if (var_r30_2 > 0x3F) {
                    var_r30_2 = 0;
                }
                while (var_r30_2 != (s32) arg0->f2F0->f54) {
                    if (fn_800838CC(arg0->f2F0,var_r30_2) != 0) {
                        fn_80083388(arg0->f2F0, var_r30_2);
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
        if (!(arg0->f4 & 0x8000)) {
            fn_80092CDC(&sp14, &sp10, 0);
            fn_801FCEF0(arg0, sp14, sp10);
            temp_f2 = (f32) ((u32 *)&lbl_8043B210)[0];
            temp_f1 = temp_f2 * lbl_8043B210.f44;
            arg0->fC0 = (f32) (arg0->fC0 - temp_f1);
            if ((fn_80092B6C(0x01000000) == 0) || (!(arg0->fC0 <= 0.0f)) || ((s32) arg0->fAC == 0)) {
                if ((fn_80092B6C(0x01000000) != 0) && !(arg0->fC0 > 0.0f)) {
                    if ((s32) arg0->fAC == 0) {
                        fn_8000CD34(3, 0, 0);
                        return;
                    }
                    fn_8000CD34(1, 0, 0);
                    goto block_35;
                }
            } else {
            case 10:
block_35:
                temp_f1_2 = arg0->f98;
                arg0->f58 = 0xA;
                temp_r4 = arg0->f94;
                arg0->f4 = (s32) ((arg0->f4 & 0xFFFFDFFF) | 0x4000);
                arg0->fA0 = temp_f1_2;
                arg0->fA4 = (f32) arg0->f9C;
                temp_r4->f4 = (s32) (temp_r4->f4 & 0xFFFF7FFF);
                fn_80092D94(0);
                spC = arg0->fA8;
                fn_8009429C(arg0, &spC);
                return;
            }
        } else {
        case 20:
            temp_f1_3 = arg0->f98;
            arg0->f58 = 0x14;
            temp_r4_2 = arg0->f94;
            arg0->f4 = (s32) ((arg0->f4 & 0xFFFFDFFF) | 0x4000);
            arg0->fA0 = temp_f1_3;
            arg0->fA4 = (f32) arg0->f9C;
            temp_r4_2->f4 = (s32) (temp_r4_2->f4 & 0xFFFF7FFF);
            fn_80092D94(0);
            sp8 = 0xFF;
            fn_8009429C(arg0, &sp8);
            return;
        }
        break;
    }
}

/* the file's tables and static initialiser (was text_801FE4FC.c) */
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
void *lbl_80409D48[0x1A] = { (void *)0x00000001, (void *)&lbl_805745F0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_805745F8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)&lbl_80574600, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x100A1000, (void *)&lbl_80574608, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574610, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80409DB0[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801FCB70, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_801FD6E0, (void *)fn_80093DC0 };
void *lbl_80409DF0[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801FC480, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801FC54C, (void *)fn_803ABC6C, (void *)fn_801FCABC, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };
void *lbl_80409E28[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FDCA0 };
void *lbl_80409E34[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FDD8C };
void *lbl_80409E40[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FDDD4 };
void *lbl_80409E4C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FE1AC };
void fn_801FE4FC(void) {
    extern const V3_1FE4FC lbl_803C9750;
    (*(Tbl_1FE4FC *)lbl_80409D48).entries[0].v = (*(V3_1FE4FC *)lbl_80409E28);
    (*(Tbl_1FE4FC *)lbl_80409D48).entries[1].v = (*(V3_1FE4FC *)lbl_80409E34);
    (*(Tbl_1FE4FC *)lbl_80409D48).entries[2].v = (*(V3_1FE4FC *)lbl_80409E40);
    (*(Tbl_1FE4FC *)lbl_80409D48).entries[3].v = (*(V3_1FE4FC *)lbl_80409E4C);
    (*(Tbl_1FE4FC *)lbl_80409D48).entries[4].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3174)(void) = (void (*)(void))fn_801FE4FC;
#pragma force_active reset

extern const s32 lbl_803C8D28[10] = { 0, 0, 1, 2, 3, 4, 5, 8, 7, 6 };
extern const Str803C8D50 lbl_803C8D50 = {
    "def+ADV",
    "ADV_CLICK.BFX",
    "Click Shape %d invalid",
    "Click CellId %d not Found",
    "Collision Full",
    "Collision %d not Found",
    "Info",
    "FAIL INIT CURSOR",
};

} /* extern "C" */

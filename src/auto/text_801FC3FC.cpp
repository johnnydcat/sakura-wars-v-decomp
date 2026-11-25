/* Functions from 0x801FC3FC to 0x801FE5A8 (incl. its static initialiser AdvClick_SInit, was text_801FE4FC.c), a part of text_801FB044.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/MrsUnit.h"
#include "cls/GnuParts.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_AdvClickCursor_Phase3Pre_p: object behind AdvClickCursor_UpdateShape:p, AdvClickCursor_ResetShape:temp_r3_2, AdvClickCursor_ResetShape:temp_r4, AdvClickCursor_Phase3Pre:p (inferred from its accesses, s51) */
#define T_AdvClickCursor_Phase3Pre_p_MEMBERS \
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
typedef struct T_AdvClickCursor_Phase3Pre_p { T_AdvClickCursor_Phase3Pre_p_MEMBERS } T_AdvClickCursor_Phase3Pre_p;
/* T_AdvClick_Init_arg0: object behind AdvClick_Init:arg0, AdvClick_Release:arg0, AdvClick_CmdStop:arg0 (inferred from its accesses, s51) */
#define T_AdvClick_Init_arg0_MEMBERS \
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
typedef struct T_AdvClick_Init_arg0 { T_AdvClick_Init_arg0_MEMBERS } T_AdvClick_Init_arg0;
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
/* GnuSpriteParts: first parameter of AnimationAtEnd801F */
/* AdvClickCursor: vtable AdvClickCursor_vtbl (auto/text_801FC3FC.c); ctor/dtor AdvClickCursor_ctor, AdvClickCursor_dtor; alloc size 0x58; base GnkTask */
#define Obj80409DF0_MEMBERS \
    Obj803DFE00_MEMBERS \
    f32 f34; \
    f32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    struct V_AdvClickCursor_Phase2Pre_arg0_f50 *f50; \
    struct V_AdvClickCursor_Phase2Pre_arg0_f54 *f54;
typedef struct AdvClickCursor { Obj80409DF0_MEMBERS } AdvClickCursor;
/* Obj80409E28: vtable AdvClick_CmdStart_pmf (auto/text_801FC3FC.c) */
#define Obj80409E28_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    struct AdvClickCursor * f94; \
    u8 p98[0x254]; \
    s32 f2EC; \
    void *f2F0;
typedef struct Obj80409E28 { Obj80409E28_MEMBERS } Obj80409E28;
/* Obj80409E40: vtable AdvClick_CmdLoadHsl_pmf (auto/text_801FC3FC.c) */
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
/* Obj80409E4C: vtable AdvClick_CmdCursor_pmf (auto/text_801FC3FC.c) */
#define Obj80409E4C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x50]; \
    s32 f58; \
    u8 p5C[0x38]; \
    AdvClickCursor *f94; \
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
    struct MrsScene *f2EC; \
    struct Obj80409E4C_f2F0 *f2F0;
typedef struct Obj80409E4C { Obj80409E4C_MEMBERS } Obj80409E4C;
/* pointee structs (pointer analysis, s58) */
typedef struct TPushStringArg801FD_q_f8 TPushStringArg801FD_q_f8;
typedef struct Obj80409E4C_f2F0 Obj80409E4C_f2F0;
typedef struct T_AdvClick_UpdateAreas_p T_AdvClick_UpdateAreas_p;
typedef struct T_AdvClick_UpdateAreas_view T_AdvClick_UpdateAreas_view;
#define TPushStringArg801FD_q_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct TPushStringArg801FD_q_f8 { TPushStringArg801FD_q_f8_MEMBERS };
#define Obj80409E4C_f2F0_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
struct Obj80409E4C_f2F0 { Obj80409E4C_f2F0_MEMBERS };
#define T_AdvClick_UpdateAreas_p_MEMBERS \
    u8 p0[0xB8]; \
    void *fB8;
struct T_AdvClick_UpdateAreas_p { T_AdvClick_UpdateAreas_p_MEMBERS };
typedef struct T_AdvClick_UpdateAreas_view {
    u8 p0[0x34];
    f32 f34;
    f32 f38;
    u8 p3C[0x8];
    s32 f44;
    s32 f48;
} T_AdvClick_UpdateAreas_view;
struct PmfClass_V3_1FE4FC;
#ifdef TARGET_PC
typedef swv_ptmf V3_1FE4FC; /* {0, -1, fn}: a pointer to member function */
#else
typedef void (PmfClass_V3_1FE4FC::*V3_1FE4FC)(); /* {0, -1, fn}: a pointer to member function */
#endif
typedef struct { u8 pad[8]; V3_1FE4FC v; } Ent_1FE4FC;
typedef struct { Ent_1FE4FC entries[5]; u8 pad[0x7C]; } Tbl_1FE4FC;
/* .sdata2 names of the command table AdvClick_CommandTable (defined with the tables at the end of the file) */
extern const char lbl_805745F0[6] = "start";
extern const char lbl_805745F8[5] = "stop";
extern const char lbl_80574600[8] = "loadhsl";
extern const char lbl_80574608[7] = "cursor";
#pragma explicit_zero_data on
extern const char lbl_80574610[4] = "";
extern void *AdvClick_CommandTable[0x1A];
extern void *AdvClick_vtbl[0x10];
extern void *AdvClickCursor_vtbl[0xE];
extern void *AdvClick_CmdStart_pmf[0x3];
extern void *AdvClick_CmdStop_pmf[0x3];
extern void *AdvClick_CmdLoadHsl_pmf[0x3];
extern void *AdvClick_CmdCursor_pmf[0x3];

void *IzHslElement_AddChild(void *);
void IzFree(void *, s32);
s32 IzStringRep_Create(s32 *, s32, s32, s32);
s32 strlen(s32);
static inline void PushIntArg801FD(void *list, s32 v) {
    TPushStringArg801FD_q *q = (TPushStringArg801FD_q *)IzHslElement_AddChild(list);
    TPushStringArg801FD_q_f8 *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    q->f8 = 0;
}
static inline void PushFloatArg801FD(void *list, f32 v) {
    TPushFloatArg801FD_q *q = (TPushFloatArg801FD_q *)IzHslElement_AddChild(list);
    TPushStringArg801FD_q_f8 *str;
    q->f4 = 0; q->f10 = 1; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    q->f8 = (TPushStringArg801FD_q_f8 *)NULL;
}
static inline void *PushStringArg801FD(void *list, const s8 *name) {
    TPushStringArg801FD_q *q = (TPushStringArg801FD_q *)IzHslElement_AddChild(list);
    TPushStringArg801FD_q_f8 *str;
    s32 len;
    q->f4 = 1; q->f10 = 2;
    str = q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    if (name && *name) {
        len = strlen((s32)name);
        if (!name || len <= 0) str = (TPushStringArg801FD_q_f8 *)NULL;
        else str = (TPushStringArg801FD_q_f8 *)IzStringRep_Create((s32 *)&q->f8, (s32)name, len, 0);
        q->f8 = str;
    } else q->f8 = 0;
    return q;
}
static inline s32 AnimationAtEnd801F(GnuSpriteParts *p) { return p->f118==p->f124; }

struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0(s32 a0) { return SWV_VFN(swv_vt_Obj, 0x8, void (*)(void *, s32))((void *)this, a0); }
    void slot1() { return SWV_VFN(swv_vt_Obj, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Obj, 0x10, void (*)(void *))((void *)this); }
    void slot3() { return SWV_VFN(swv_vt_Obj, 0x14, void (*)(void *))((void *)this); }
    void slot4() { return SWV_VFN(swv_vt_Obj, 0x18, void (*)(void *))((void *)this); }
    void slot5() { return SWV_VFN(swv_vt_Obj, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_Obj, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_Obj, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_Obj, 0x28, void (*)(void *))((void *)this); }
    void slot9() { return SWV_VFN(swv_vt_Obj, 0x2C, void (*)(void *))((void *)this); }
    void slot10() { return SWV_VFN(swv_vt_Obj, 0x30, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_Obj, 0x34, void (*)(void *))((void *)this); }
#else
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
#endif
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

void *AdvClickCursor_ctor(AdvClickCursor *arg0, void *arg1) {
#ifdef TARGET_PC
    void GnkTask_ctor2(void *, void *);
#else
    void GnkTask_ctor2(void *);
#endif
    void IzPadClient_SetDPD(s32, s32, s32);

    extern s32 gGnkPads[];

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1);
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->f38 = 0.0f;
    arg0->f10 = AdvClickCursor_vtbl;
    arg0->f34 = 0.0f;
    arg0->f3C = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    IzPadClient_SetDPD(gGnkPads[0], 1, 0);
    arg0->f4 |= 0x80000000;
    return arg0;
}

void IzPadClient_SetDPD(s32, s32, s32);
M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

extern s32 gGnkPads[];
void *AdvClickCursor_dtor(AdvClickCursor *arg0, s32 arg1) {
    Obj *obj;

    if (arg0 != NULL) {
        arg0->f10 = AdvClickCursor_vtbl;
        IzPadClient_SetDPD(gGnkPads[0], 0, 0);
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
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct V_AdvClickCursor_Phase2Pre_arg0_f50 {
    u8 p0[0x4];
    s32 f4;
} V_AdvClickCursor_Phase2Pre_arg0_f50;
typedef struct V_AdvClickCursor_Phase2Pre_arg0_f54 {
    u8 p0[0xE8];
    s32 fE8;
    u8 pEC[0x4];
    u32 fF0;
    u8 pF4[0x28];
    f32 f11C;
    f32 f120;
    f32 f124;
    u16 f128;
} V_AdvClickCursor_Phase2Pre_arg0_f54;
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
void AdvClickCursor_Phase2Pre(AdvClickCursor *arg0) {
void *GnkTask_New(s32);void *GnkNew(s32);
void *GnuSprite_ctor(void*,void*,const void*,const void*,s32);
void *GnuSpriteParts_ctor(void*,void*);
M2C_UNK GnuSpriteParts_SetAction(void*,s32);M2C_UNK GnuSpriteParts_SetFrame(void*,f32);
extern const Str803C8D50 lbl_803C8D50;

GnuSpriteParts *p;
s32 flags;
switch(arg0->f4C){
case -1:
failed:
arg0->f4C=-1;
arg0->f4=(arg0->f4&0x7fffffff)|0x40000000;
arg0->f18|=0x0ef08000;
return;
case 0:
p=(GnuSpriteParts *)GnkTask_New(0x5c);
if(p)p=(GnuSpriteParts *)GnuSprite_ctor(p,arg0,lbl_803C8D50.s0,lbl_803C8D50.s8,1);
arg0->f50=(V_AdvClickCursor_Phase2Pre_arg0_f50 *)p;
arg0->f4C++;
case 1:
flags=arg0->f50->f4;
if(flags&0x80000000)break;
if(flags&0x40000000)goto failed;
arg0->f4C++;
case 2:
p=(GnuSpriteParts *)GnkNew(0x134);
if(p)p=(GnuSpriteParts *)GnuSpriteParts_ctor(p,arg0->f50);
arg0->f54=(V_AdvClickCursor_Phase2Pre_arg0_f54 *)p;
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
p=(GnuSpriteParts *)arg0->f54;
if(AnimationAtEnd801F(p)){
s32 n=arg0->f40;
if(n==0){
arg0->f3C=n;
GnuSpriteParts_SetAction(p,n);
GnuSpriteParts_SetFrame(arg0->f54,16.0f);
arg0->f54->f120=16.0f;
arg0->f54->f124=66.0f;
arg0->f54->f128|=0x4000;
arg0->f54->f11C=1.0f;
arg0->f4&=~0xc0;
}else{
GnuSpriteParts_SetAction(p,n);
GnuSpriteParts_SetFrame(arg0->f54,0.0f);
arg0->f54->f120=0.0f;
arg0->f54->f124=14.0f;
arg0->f54->f128&=0xbfff;
arg0->f4=(arg0->f4&~0x80)|0x40;
}
}}
if(arg0->f4&0x40){
p=(GnuSpriteParts *)arg0->f54;
if(AnimationAtEnd801F(p)){
s32 n=arg0->f40;
if(n==p->f114){
arg0->f3C=n;
GnuSpriteParts_SetFrame(p,16.0f);
arg0->f54->f120=16.0f;
arg0->f54->f124=66.0f;
arg0->f54->f128|=0x4000;
arg0->f54->f11C=1.0f;
arg0->f4&=~0xc0;
}else{
GnuSpriteParts_SetFrame(p,68.0f);
arg0->f54->f120=68.0f;
arg0->f54->f124=80.0f;
arg0->f54->f128&=0xbfff;
arg0->f4=(arg0->f4&~0x40)|0x80;
}
}}
}

s32 AdvClickCursor_CheckShape(AdvClickCursor *arg0, s32 arg1, f32 arg2, f32 arg3) {
    void GnkTagErrorf(void *, const char *, ...);
    extern const s32 lbl_803C8D28[];
    extern const Str803C8D50 lbl_803C8D50;

    if (arg1 < 0 || (u32)arg1 >= 10) {
        GnkTagErrorf(arg0, lbl_803C8D50.s16, arg1);
        arg1 = 0;
    }
    return lbl_803C8D28[arg1];
}

void AdvClickCursor_UpdateShape(AdvClickCursor *arg0, s32 arg1) {
M2C_UNK GnuSpriteParts_SetAction(void *, s32);
M2C_UNK GnuSpriteParts_SetFrame(void *, f32);

s32 n = AdvClickCursor_CheckShape(arg0, arg1, arg0->f34, arg0->f38);
s32 flags;
T_AdvClickCursor_Phase3Pre_p *p;
if(arg0->f40!=n) {
flags=arg0->f4;
arg0->f40=n;
if(!(flags & 0xC0)) {
if((n=arg0->f40)==0) {
GnuSpriteParts_SetFrame(arg0->f54,68.0f);
arg0->f54->f120=68.0f;
arg0->f54->f124=80.0f;

p=(T_AdvClickCursor_Phase3Pre_p *)arg0->f54;
p->f128&=0xBFFF;
arg0->f4|=0x80;
} else if(arg0->f3C==0) {
GnuSpriteParts_SetAction(arg0->f54,n);
GnuSpriteParts_SetFrame(arg0->f54,0.0f);
arg0->f54->f120=0.0f;
arg0->f54->f124=14.0f;

p=(T_AdvClickCursor_Phase3Pre_p *)arg0->f54;
p->f128&=0xBFFF;
arg0->f4|=0x40;
} else {
GnuSpriteParts_SetFrame(arg0->f54,68.0f);
arg0->f54->f120=68.0f;
arg0->f54->f124=80.0f;
arg0->f54->f11C=2.0f;
p=(T_AdvClickCursor_Phase3Pre_p *)arg0->f54;
p->f128&=0xBFFF;
arg0->f4|=0x80;
}
} else if(flags & 0x80) {
if(n!=0) arg0->f54->f11C=2.0f;
} else if(flags & 0x40) arg0->f54->f11C=2.0f;
}
}

void AdvClickCursor_ResetShape(AdvClickCursor *arg0, s32 arg1) {
    M2C_UNK GnuSpriteParts_SetAction(void *, s32);
    M2C_UNK GnuSpriteParts_SetFrame(void *, f32);

    s32 temp_r3;
    T_AdvClickCursor_Phase3Pre_p *temp_r3_2;
    T_AdvClickCursor_Phase3Pre_p *temp_r4;

    temp_r3 = AdvClickCursor_CheckShape(arg0, arg1, arg0->f34, arg0->f38);
    arg0->f40 = temp_r3;
    temp_r4 = (T_AdvClickCursor_Phase3Pre_p *)arg0->f54;
    arg0->f3C = temp_r3;
    temp_r4->f128 = (u16) (temp_r4->f128 | 0x8000);
    temp_r3_2 = (T_AdvClickCursor_Phase3Pre_p *)arg0->f54;
    temp_r3_2->f128 = (u16) (temp_r3_2->f128 | 0x4000);
    GnuSpriteParts_SetAction(arg0->f54, arg0->f40);
    GnuSpriteParts_SetFrame(arg0->f54, 16.0f);
    arg0->f54->f120 = 16.0f;
    arg0->f54->f124 = 66.0f;
    arg0->f4 = (arg0->f4 | 0x8000) & 0xFFFFFF3F;
}

void AdvClickCursor_Phase3Pre(AdvClickCursor *arg0) {
    M2C_UNK GnuParts_DrawRoot(s32);
    u32 flags;
    T_AdvClickCursor_Phase3Pre_p *p;

    flags = arg0->f4;
    if (!(flags & 0x20000000)) {
        return;
    }
    if (!(flags & 0x8000)) {
        return;
    }
    p = (T_AdvClickCursor_Phase3Pre_p *)arg0->f54;
    p->f9C = arg0->f34;
    p->fF0 = p->fF0 | 0x80000000;
    p = (T_AdvClickCursor_Phase3Pre_p *)arg0->f54;
    p->fA0 = arg0->f38;
    p->fF0 = p->fF0 | 0x80000000;
    GnuParts_DrawRoot(((s32)arg0->f54));
}

void *AdvClick_ctor(AdvClick *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void AdvClick_Init(T_AdvClick_Init_arg0 *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x100A);
    arg0->f10 = AdvClick_vtbl;
    AdvClick_Init((T_AdvClick_Init_arg0 *)arg0);
    arg0->f0 = 0x4B4C4341;
    MrsUnit_AddCommandTable(arg0, AdvClick_CommandTable);
    return arg0;
}

void *AdvClick_dtor(AdvClick *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void AdvClick_Release(T_AdvClick_Init_arg0 *);

    if (arg0 != NULL) {
        arg0->f10 = AdvClick_vtbl;
        AdvClick_Release((T_AdvClick_Init_arg0 *)arg0);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvClick_Init(T_AdvClick_Init_arg0 *arg0) {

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

void AdvClick_Release(T_AdvClick_Init_arg0 *arg0) {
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

void AdvClick_ClearCollision(Obj80409E40 *arg0) {
    arg0->fE8 = 0;
}

typedef struct { s32 hi, lo; } Pair801FDDD4;
typedef union { u64 v; Pair801FDDD4 i; } Value801FDDD4;

void AdvClick_AddCollision(Table801FCCDC *arg0, s32 arg1, s16 arg2) {
    void GnkTagErrorf(void *, const char *, ...);
    extern const Str803C8D50 lbl_803C8D50;
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        if (arg1 == arg0->entries[i].id) {
            arg0->entries[i].value = arg2;
            return;
        }
    }
    if (arg0->count >= 0x40) {
        GnkTagErrorf(arg0, lbl_803C8D50.s47);
        return;
    }
    arg0->entries[arg0->count].id = arg1;
    arg0->entries[arg0->count].value = arg2;
    arg0->entries[arg0->count].extra = 0;
    arg0->count += 1;
}

typedef struct V_AdvClick_RemoveCollision_arg0_i_8 {
    u8 p0[0xEC];
    s16 fEC;
} V_AdvClick_RemoveCollision_arg0_i_8;
void AdvClick_RemoveCollision(Obj80409E40 *arg0, s32 arg1) {
M2C_UNK IzMemCopy(void *, void *, s32);
s32 n;
s32 i;
n=arg0->fE8;
for(i=0;i<n;i++) {
V_AdvClick_RemoveCollision_arg0_i_8 *vV_fn_801FCD78_arg0_i_8 = (V_AdvClick_RemoveCollision_arg0_i_8 *)((u8*)arg0+i*8);
if(arg1==vV_fn_801FCD78_arg0_i_8->fEC) break;
}
n=n-1;
if(i<n) IzMemCopy((u8*)arg0+i*8+0xEC,(u8*)arg0+n*8+0xEC,8);
arg0->fE8=arg0->fE8-1;
}

typedef struct V_AdvClick_SetClickCount_arg0_i_8 {
    u8 p0[0xEC];
    s16 fEC;
    u8 pEE[0x2];
    s32 fF0;
} V_AdvClick_SetClickCount_arg0_i_8;
void AdvClick_SetClickCount(Obj80409E40 *arg0, s32 arg1, s32 arg2) {
    void GnkTagErrorf(void *, const char *, ...);
    extern const Str803C8D50 lbl_803C8D50;
    s32 i;

    for (i = 0; i < arg0->fE8; i++) {
        V_AdvClick_SetClickCount_arg0_i_8 *vV_fn_801FCE08_arg0_i_82 = (V_AdvClick_SetClickCount_arg0_i_8 *)((u8 *) arg0 + i * 8);
        if (arg1 == vV_fn_801FCE08_arg0_i_82->fEC) {
            V_AdvClick_SetClickCount_arg0_i_8 *vV_fn_801FCE08_arg0_i_8 = (V_AdvClick_SetClickCount_arg0_i_8 *)((u8 *) arg0 + i * 8);
            vV_fn_801FCE08_arg0_i_8->fF0 = arg2;
            return;
        }
    }
    GnkTagErrorf(arg0, lbl_803C8D50.s56, arg1, lbl_803C8D50.s0);
}

s32 AdvClick_GetClickCount(Obj80409E40 *arg0, s32 arg1) {
    void GnkTagErrorf(void *, const char *, ...);
    extern const Str803C8D50 lbl_803C8D50;
    s32 i;

    for (i = 0; i < arg0->fE8; i++) {
        V_AdvClick_SetClickCount_arg0_i_8 *vV_fn_801FCE08_arg0_i_84 = (V_AdvClick_SetClickCount_arg0_i_8 *)((u8 *) arg0 + i * 8);
        if (arg1 == vV_fn_801FCE08_arg0_i_84->fEC) {
            V_AdvClick_SetClickCount_arg0_i_8 *vV_fn_801FCE08_arg0_i_83 = (V_AdvClick_SetClickCount_arg0_i_8 *)((u8 *) arg0 + i * 8);
            return vV_fn_801FCE08_arg0_i_83->fF0;
        }
    }
    GnkTagErrorf(arg0, lbl_803C8D50.s56, arg1, lbl_803C8D50.s0);
    return 0;
}

void AdvClick_SetClickSize(Obj80409E40 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    arg0->fB0 = farg0;
    arg0->fB4 = farg1;
    arg0->fB8 = farg2;
    arg0->fBC = farg3;
}

void AdvClick_UpdateAreas(Obj80409E4C *arg0, f32 arg1, f32 arg2) {
    typedef struct {
        s16 key;
        s16 value;
        s32 data;
    } Area801FCEF0;
    typedef struct {
        u8 pad0[0x94];
        T_AdvClick_UpdateAreas_view *view;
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
    s32 MrsPad_IsPointerValid(void);
    void MrsPad_GetPointerPos(f32 *, f32 *);
    void *MrsScene_GetFirstPlane(void *, s32);
    void *MrsScene_GetNextPlane(void *, void *, s32);
    s32 MrsClickLayer_HitTestScene(void *, s32, s32);
    void GnuVibStartSimple(s32);
    void AdvClickCursor_UpdateShape(AdvClickCursor *, s32);

    Cursor801FCEF0 *c = (Cursor801FCEF0 *)arg0;
    f32 sx, sy;
    f32 x, y;
    f32 dx, dy;
    f32 lim, neg;
    T_AdvClick_UpdateAreas_p *p;
    T_AdvClick_UpdateAreas_view *view;
    Item801FCEF0 *q;
    u32 flags;
    s32 n;
    s32 i;
    s32 found;

    if (MrsPad_IsPointerValid() == 0 && c->active == 0) {
        c->x = c->homeX;
        c->y = c->homeY;
        c->stopped = 1;
    } else {
        c->active = 1;
        MrsPad_GetPointerPos(&sx, &sy);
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
        for (p = (T_AdvClick_UpdateAreas_p *)(MrsScene_GetFirstPlane(vObj80409E4C->f2EC, -1)); p != NULL;
             p = (T_AdvClick_UpdateAreas_p *)(MrsScene_GetNextPlane(vObj80409E4C->f2EC, p, -1))) {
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
        if (MrsPad_IsPointerValid() != 0 && c->moveTimer == 0) {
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
                GnuVibStartSimple(4);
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
    c->area = MrsClickLayer_HitTestScene(vObj80409E4C2->f2F0, (s32)c->x, (s32)c->y);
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
            GnuVibStartSimple(4);
        }
        c->prevArea = c->areaValue;
    }
    y = c->y;
    view = c->view;
    view->f34 = c->x;
    view->f38 = y;
    AdvClickCursor_UpdateShape((AdvClickCursor *)c->view, (s32)c->areaValue);
    c->view->f44 = c->area;
    c->view->f48 = found;
}

typedef struct T_AdvClick_SaveHsl_ptr {
    u8 p0[0x8];
    u8 f8[0xE4];
    s16 fEC;
    s16 fEE;
    s32 fF0;
} T_AdvClick_SaveHsl_ptr;
void AdvClick_SaveHsl(AdvClick *arg0, void *arg1, s8 *arg2) {
    extern const Str803C8D50 lbl_803C8D50;
    const s8 *name;
    T_AdvClick_SaveHsl_ptr *ptr;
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
        for (ptr = (T_AdvClick_SaveHsl_ptr *)((u8 *)arg0); i < arg0->fE8; ptr = (T_AdvClick_SaveHsl_ptr *)(ptr->f8), i++) {
            entry = (u8 *)PushStringArg801FD(root, name);
            PushIntArg801FD(entry, ptr->fEC);
            PushIntArg801FD(entry, ptr->fEE);
            PushIntArg801FD(entry, ptr->fF0);
        }
    }
}

void AdvClick_CmdStart(Obj80409E28 *arg0) {
    void *GnkTask_New(s32);
    void MrsUnit_SetResult(void *, s32 *);
    void GnkTagErrorf(void *, const char *, ...);
    s32 MrsGetUnit(s32);
    void *MrsClickLayerDebug_ctor(void *, void *, s32);
    extern const Str803C8D50 lbl_803C8D50;
    s32 spC;
    s32 sp8;
    AdvClickCursor *p;
    u32 flags;

    switch (arg0->f58) {
    case 0:
        p = (AdvClickCursor *)(GnkTask_New(0x58));
        if (p != NULL) {
            p = (AdvClickCursor *)(AdvClickCursor_ctor(p, (void *)arg0));
        }
        arg0->f94 = p;
        arg0->f2EC = MrsGetUnit(0x105);
        p = (AdvClickCursor *)(GnkTask_New(0x60));
        if (p != NULL) {
            p = (AdvClickCursor *)(MrsClickLayerDebug_ctor(p, arg0, arg0->f2EC));
        }
        arg0->f2F0 = p;
        arg0->f58 += 1;
    case 1:
        flags = arg0->f94->f4;
        if (!(flags & 0x80000000)) {
            if (flags & 0x40000000) {
                GnkTagErrorf(arg0, lbl_803C8D50.s72);
                spC = -1;
                MrsUnit_SetResult(arg0, &spC);
            }
            sp8 = 0;
            MrsUnit_SetResult(arg0, &sp8);
        }
        break;
    }
}

void AdvClick_CmdStop(T_AdvClick_Init_arg0 *arg0) {
    void AdvClick_Release(T_AdvClick_Init_arg0 *);
    void AdvClick_Init(T_AdvClick_Init_arg0 *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    AdvClick_Release(arg0);
    AdvClick_Init(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void AdvClick_CmdLoadHsl(Obj80409E40 *arg0) {
    u64 IzHslNode_GetChild(Pair801FDDD4 *, s32);
    u64 IzHslNode_GetValue(Pair801FDDD4 *);
    u64 IzHslNode_GetNext(Pair801FDDD4 *);
    u64 IzHslNode_GetChildNamed(Pair801FDDD4 *, const char *, s32);
    u64 IzHslNode_GetNextNamed(Pair801FDDD4 *, const char *);
    s32 IzHslNode_GetKind(Pair801FDDD4 *);
    void MrsUnit_SetResult(void *, s32 *);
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
    t0.v = IzHslNode_GetChild(&src, 0); x = t0.i;
    t1.v = IzHslNode_GetValue(&x);
    arg0->f98 = *(f32 *)&t1.i.lo;
    t2.v = IzHslNode_GetNext(&x); x = t2.i;
    t3.v = IzHslNode_GetValue(&x);
    arg0->f9C = *(f32 *)&t3.i.lo;
    t4.v = IzHslNode_GetNext(&x); x = t4.i;
    t5.v = IzHslNode_GetValue(&x);
    arg0->fA0 = *(f32 *)&t5.i.lo;
    t6.v = IzHslNode_GetNext(&x); x = t6.i;
    t7.v = IzHslNode_GetValue(&x);
    arg0->fA4 = *(f32 *)&t7.i.lo;
    t8.v = IzHslNode_GetNext(&x); x = t8.i;
    t9.v = IzHslNode_GetValue(&x);
    arg0->fA8 = t9.i.lo;
    t10.v = IzHslNode_GetNext(&x); x = t10.i;
    t11.v = IzHslNode_GetValue(&x);
    arg0->fAC = t11.i.lo;
    t12.v = IzHslNode_GetNext(&x); x = t12.i;
    t13.v = IzHslNode_GetValue(&x);
    arg0->fB0 = *(f32 *)&t13.i.lo;
    t14.v = IzHslNode_GetNext(&x); x = t14.i;
    t15.v = IzHslNode_GetValue(&x);
    arg0->fB4 = *(f32 *)&t15.i.lo;
    t16.v = IzHslNode_GetNext(&x); x = t16.i;
    t17.v = IzHslNode_GetValue(&x);
    arg0->fB8 = *(f32 *)&t17.i.lo;
    t18.v = IzHslNode_GetNext(&x); x = t18.i;
    t19.v = IzHslNode_GetValue(&x);
    arg0->fBC = *(f32 *)&t19.i.lo;
    t20.v = IzHslNode_GetNext(&x); x = t20.i;
    arg0->f4 &= 0xFFFF00FF;
    t21.v = IzHslNode_GetValue(&x);
    arg0->f4 |= (u16)t21.i.lo;
    arg0->fE8 = 0;
    for (t22.v = IzHslNode_GetChildNamed(&src, lbl_803C8D50.s6D, 0), x = t22.i; IzHslNode_GetKind(&x) != 0xC0;
         t29.v = IzHslNode_GetNextNamed(&x, lbl_803C8D50.s6D), x = t29.i) {
        t23.v = IzHslNode_GetChild(&x, 0); y = t23.i;
        t24.v = IzHslNode_GetValue(&y);
        T_AdvClick_SaveHsl_ptr *vT_fn_801FD6E0_ptr = (T_AdvClick_SaveHsl_ptr *)((u8 *)arg0 + arg0->fE8 * 8);
        vT_fn_801FD6E0_ptr->fEC = t24.i.lo;
        t25.v = IzHslNode_GetNext(&y); y = t25.i;
        t26.v = IzHslNode_GetValue(&y);
        T_AdvClick_SaveHsl_ptr *vT_fn_801FD6E0_ptr2 = (T_AdvClick_SaveHsl_ptr *)((u8 *)arg0 + arg0->fE8 * 8);
        vT_fn_801FD6E0_ptr2->fEE = t26.i.lo;
        t27.v = IzHslNode_GetNext(&y); y = t27.i;
        t28.v = IzHslNode_GetValue(&y);
        T_AdvClick_SaveHsl_ptr *vT_fn_801FD6E0_ptr3 = (T_AdvClick_SaveHsl_ptr *)((u8 *)arg0 + arg0->fE8 * 8);
        vT_fn_801FD6E0_ptr3->fF0 = t28.i.lo;
        arg0->fE8 += 1;
    }
    zero = 0;
    MrsUnit_SetResult(arg0, &zero);
}

void AdvClick_ShowDebugLayer(Obj80409E4C *arg0) {
    M2C_UNK MrsClickLayerDebug_BuildMap(s32);

    arg0->f4 = arg0->f4 | 0x80;
    if (((s32)arg0->f2F0) != 0) {
        MrsClickLayerDebug_BuildMap(((s32)arg0->f2F0));
    }
}

void AdvClick_HideDebugLayer(Obj80409E4C *arg0) {
    M2C_UNK MrsClickLayerDebug_FreeMap(void *);

    arg0->f4 &= ~0x80;
    if (arg0->f2F0 != NULL) {
        MrsClickLayerDebug_FreeMap(arg0->f2F0);
    }
}

void AdvClick_CmdCursor(Obj80409E4C *arg0) {
    void SysRequestAdvSE(s32,s32,s32); void MrsClickLayerDebug_Highlight(void*,s32); s32 MrsClickLayerDebug_HasArea(void*,s32);
    s32 MrsPad_IsTrigger(u64); void MrsPad_GetCursorMove(f32*,f32*,s32); void fn_80092D94(s32);
    void MrsUnit_SetResult(void*,s32*); void AdvClickCursor_ResetShape(AdvClickCursor *,s32); void AdvClick_UpdateAreas(Obj80409E4C *,f32,f32);
    void AdvClick_ShowDebugLayer(Obj80409E4C *); void AdvClick_HideDebugLayer(Obj80409E4C *);
    extern T_lbl_8043B210 gGnkSequenceParam;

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
    AdvClickCursor *temp_r4;
    AdvClickCursor *temp_r4_2;

    temp_r0 = arg0->f58;
    switch (temp_r0) {                              /* irregular */
    case 0:
        if (arg0->f4 & 0x80) {
            AdvClick_ShowDebugLayer(arg0);
        } else {
            AdvClick_HideDebugLayer(arg0);
        }
        AdvClickCursor_ResetShape(arg0->f94, 1);
        arg0->f4 = (s32) ((arg0->f4 & 0xFFFF7FFF) | 0x2000);
        arg0->fAC = 1;
        arg0->fC0 = (f32) 40.0f;
        arg0->fE4 = 0;
        AdvClick_UpdateAreas(arg0, 0.0f, 0.0f);
        fn_80092D94(1);
        arg0->f58 = (s32) (arg0->f58 + 1);
        return;
    case 1:
        if (arg0->f4 & 0x80) {
            if (MrsPad_IsTrigger(0x10400) != 0) {
                var_r30 = arg0->f2F0->f54 - 1;
                if (var_r30 < 0) {
                    var_r30 = 0x3F;
                }
                while (var_r30 != (s32) arg0->f2F0->f54) {
                    if (MrsClickLayerDebug_HasArea(arg0->f2F0,var_r30) != 0) {
                        MrsClickLayerDebug_Highlight(arg0->f2F0, var_r30);
                        break;
                    } else {
                        var_r30 -= 1;
                        if (var_r30 < 0) {
                            var_r30 = 0x3F;
                        }
                    }
                }
            }
            if (MrsPad_IsTrigger(0x20800) != 0) {
                var_r30_2 = arg0->f2F0->f54 + 1;
                if (var_r30_2 > 0x3F) {
                    var_r30_2 = 0;
                }
                while (var_r30_2 != (s32) arg0->f2F0->f54) {
                    if (MrsClickLayerDebug_HasArea(arg0->f2F0,var_r30_2) != 0) {
                        MrsClickLayerDebug_Highlight(arg0->f2F0, var_r30_2);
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
            MrsPad_GetCursorMove(&sp14, &sp10, 0);
            AdvClick_UpdateAreas(arg0, sp14, sp10);
            temp_f2 = (f32) gGnkSequenceParam.f0;
            temp_f1 = temp_f2 * gGnkSequenceParam.f44;
            arg0->fC0 = (f32) (arg0->fC0 - temp_f1);
            if ((MrsPad_IsTrigger(0x01000000) == 0) || (!(arg0->fC0 <= 0.0f)) || ((s32) arg0->fAC == 0)) {
                if ((MrsPad_IsTrigger(0x01000000) != 0) && !(arg0->fC0 > 0.0f)) {
                    if ((s32) arg0->fAC == 0) {
                        SysRequestAdvSE(3, 0, 0);
                        return;
                    }
                    SysRequestAdvSE(1, 0, 0);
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
                MrsUnit_SetResult(arg0, &spC);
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
            MrsUnit_SetResult(arg0, &sp8);
            return;
        }
        break;
    }
}

/* the file's tables and static initialiser (was text_801FE4FC.c) */
extern void IzTask_Kill();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AdvClick_CommandTable[0x1A] = { (void *)0x00000001, (void *)&lbl_805745F0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_805745F8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)&lbl_80574600, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x100A1000, (void *)&lbl_80574608, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574610, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *AdvClick_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvClick_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)AdvClick_SaveHsl, (void *)MrsUnit_PrintStatus };
void *AdvClickCursor_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvClickCursor_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)AdvClickCursor_Phase2Pre, (void *)IzTask_Phase2Post, (void *)AdvClickCursor_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };
void *AdvClick_CmdStart_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvClick_CmdStart };
void *AdvClick_CmdStop_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvClick_CmdStop };
void *AdvClick_CmdLoadHsl_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvClick_CmdLoadHsl };
void *AdvClick_CmdCursor_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvClick_CmdCursor };
void AdvClick_SInit(void) {
    extern const V3_1FE4FC lbl_803C9750;
    (*(Tbl_1FE4FC *)AdvClick_CommandTable).entries[0].v = (*(V3_1FE4FC *)AdvClick_CmdStart_pmf);
    (*(Tbl_1FE4FC *)AdvClick_CommandTable).entries[1].v = (*(V3_1FE4FC *)AdvClick_CmdStop_pmf);
    (*(Tbl_1FE4FC *)AdvClick_CommandTable).entries[2].v = (*(V3_1FE4FC *)AdvClick_CmdLoadHsl_pmf);
    (*(Tbl_1FE4FC *)AdvClick_CommandTable).entries[3].v = (*(V3_1FE4FC *)AdvClick_CmdCursor_pmf);
    (*(Tbl_1FE4FC *)AdvClick_CommandTable).entries[4].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3174)(void) = (void (*)(void))AdvClick_SInit;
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

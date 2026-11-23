/* Functions from 0x8019B438 to 0x8019D048, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8019C7D0.h"
#include "cls/S80362BB0.h"
#include "cls/Obj804050C8.h"
#include "cls/Obj80406FD8.h"
#include "cpp/Obj803DFE00.hpp"
#include "cpp/Obj80406E20.hpp"
#include "cls/Obj803DFE00.h"
/* Obj80407188: local copy of cls/Obj80407188.h (this unit declares more of its fields) */
/* Obj80407188: vtable lbl_80407188 (auto/text_801C8D28.c); ctor/dtor fn_801CC8E8; alloc size 0x58; base Obj803DFE00 */
#define Obj80407188_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    void *f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    u32 f4C; \
    s32 f50; \
    s32 f54;
typedef struct Obj80407188 { Obj80407188_MEMBERS } Obj80407188;
/* Obj80405F50: local copy of cls/Obj80405F50.h (this unit declares more of its fields) */
/* Obj80405F50: vtable lbl_80405F50 (auto/text_8019B438.cpp); ctor/dtor fn_8019B438; alloc size 0xBC; base Obj803DFE00 */
#define Obj80405F50_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    void *f48; \
    s32 f4C; \
    struct Obj80407188 *f50; \
    u32 f54; \
    s32 f58; \
    u8 p5C[0x4]; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    void *f7C; \
    struct Obj804050C8 *f80; \
    void *f84; \
    struct Obj80406FD8 *f88; \
    void *f8C; \
    void *f90; \
    void *f94; \
    void *f98; \
    void *f9C; \
    void *fA0; \
    void *fA4; \
    void *fA8; \
    void *fAC; \
    void *fB0; \
    void *fB4; \
    s32 fB8;
typedef struct Obj80405F50 { Obj80405F50_MEMBERS } Obj80405F50;

extern "C" {
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80405F50_f48 Obj80405F50_f48;
typedef struct T_lbl_8056FF94 T_lbl_8056FF94;
typedef struct Obj80405F50_f9C Obj80405F50_f9C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj80405F50_f7C Obj80405F50_f7C;
typedef struct Obj80405F50_f94 Obj80405F50_f94;
typedef struct Obj80405F50_f48_f64 Obj80405F50_f48_f64;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8019B858_obj T_fn_8019B858_obj;
typedef struct T_fn_8019CB10_obj T_fn_8019CB10_obj;
typedef struct T_8019B438_11 T_8019B438_11;
#define Obj80405F50_f48_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x24]; \
    s32 f3C; \
    f32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    void *f50; \
    s32 f54; \
    u8 p58[0xC]; \
    struct Obj80405F50_f48_f64 *f64; \
    struct Obj80407188 *f68;
struct Obj80405F50_f48 { Obj80405F50_f48_MEMBERS };
#define T_lbl_8056FF94_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC;
struct T_lbl_8056FF94 { T_lbl_8056FF94_MEMBERS };
#define Obj80405F50_f9C_MEMBERS \
    u8 p0[0x48]; \
    void *f48;
struct Obj80405F50_f9C { Obj80405F50_f9C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x4]; \
    s32 f28; \
    s32 f2C; \
    u8 p30[0x4]; \
    s32 f34; \
    u8 p38[0x4]; \
    s32 f3C; \
    u8 p40[0x1C0]; \
    s32 f200; \
    s32 f204; \
    s32 f208; \
    s32 f20C; \
    u8 p210[0x84]; \
    s32 f294; \
    s32 f298;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj80405F50_f7C_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct Obj80405F50_f7C { Obj80405F50_f7C_MEMBERS };
#define Obj80405F50_f94_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct Obj80405F50_f94 { Obj80405F50_f94_MEMBERS };
#define Obj80405F50_f48_f64_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0x54]; \
    s32 f74;
struct Obj80405F50_f48_f64 { Obj80405F50_f48_f64_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8019B858_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x6C]; \
    s32 f78;
struct T_fn_8019B858_obj { T_fn_8019B858_obj_MEMBERS };
#define T_fn_8019CB10_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8019CB10_obj { T_fn_8019CB10_obj_MEMBERS };
#define T_8019B438_11_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct T_8019B438_11 { T_8019B438_11_MEMBERS };

void fn_801C319C(void *);
void fn_801C4808(void *);
void fn_801C2FA8(void *, s32, s32);
void fn_801A94AC(void *, s32);
s32 fn_8019CF60(Obj80405F50 *, s32 *);
s32 fn_800E22B8(void);
void fn_800E22A0(void);

/* first declared in a C region of the file this was cut from: keeps C linkage */

void fn_8018609C(s32);

void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

extern Obj80405F50_f48 *lbl_8056FFBC;

extern const char lbl_803C25B8[];

M2C_UNK fn_801C2A04(s32);
M2C_UNK fn_801757AC(s32);
void fn_801C2DEC(s32);
void fn_8019DFC4(s32);
s32 fn_801C2B50(void *);

extern T_lbl_8056FF68 *lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_800B065C(s32);

void *fn_8001787C(s32);

M2C_UNK fn_80362BB0(void *);

void fn_801CDF04(s32, f32);

extern s32 lbl_805709A0;


static inline f32 Lerp(f32 from, f32 to, f32 t) {
    return t * (to - from) + from;
}

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

M2C_UNK fn_800121F0(s32);

struct VtStageUnit {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11();
    virtual void v12(s32 arg0);
    virtual void v13();
    virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void v2C(s32 arg0, s32 arg1, s32 arg2);
    virtual void v2D(s32 arg0);
};

struct VtState0 { virtual void v00(); virtual void v01(s32 arg); virtual void v02(); virtual void v03(); };

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;
static inline s32 VariantToInt801A(const Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32)v->value.f;
    return 0;
}

void * fn_801836EC(void *arg0, s32 arg1, void *arg2);

void fn_8018420C(void *arg0);

void * fn_8018507C(void *arg0, s32 arg1, s32 arg2);

s32 fn_80185888(void *arg0, s32 arg1);

s32 fn_80185F50(void *arg0);

s32 fn_80185FC4(void *arg0, s32 arg1);

void fn_801863A4(void *arg0, u32 arg1);

s32 fn_801867D0(void *arg0, s32 *arg1);

s32 fn_801867E0(void *arg0, s32 *arg1);

static void fn_80197728(Obj80405F50 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void * fn_8019ADFC(void *arg0, s32 arg1, s32 arg2);

void fn_8019AEC4(void);

void * fn_8019AFF0(void *arg0, s32 arg1, s32 arg2);

void fn_8019B1C4(void);

void fn_8019B20C(void);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

extern void *lbl_80405F50[20];

void *fn_8019B438(Obj80405F50 *arg0,void *arg1,void *arg2) {
M2C_UNK fn_800177E8(void*,s32); M2C_UNK fn_8019A248(s32,s32);
void *fn_80168818(void*,s32,s32);void *fn_80175410(void*,s32,s32);void *fn_8016F164(void*,s32,s32);void *fn_80165764(void*,s32,s32);
M2C_UNK fn_8000ECA8(const char*,...);
extern Obj80405F50_f48 *lbl_8056FFBC;
void *fn_8019AFF0(void*,s32,s32);
void *fn_8019ADFC(void*,s32,s32);
void *fn_8018507C(void*,s32,s32);
void *fn_8019E080(void*,s32,s32);
void *fn_801A150C(void*,s32,s32);
void *fn_8019F928(void*,s32);
void *fn_801A25E8(void*,s32);
void *fn_801C1D1C(void*,s32,void*);
void *fn_801A2BD0(void *arg0);
s32 parent;
f32 zero;
void *p0,*p1,*p2,*p3,*p4,*p5,*p6,*p7,*p8,*p9,*p10,*p11,*p12,*p13,*p14;
fn_800177E8(arg0,(s32)arg1);fn_8019A248((s32)arg0+0x34,(s32)arg2);
arg0->f10=lbl_80405F50;
arg0->f34=lbl_80405F50 + 14;
arg0->f0=0x49414d53;
lbl_8056FF88=arg0;
arg0->f48=lbl_8056FFBC;
arg0->f4C=0;
arg0->f54=0;
arg0->f58=0;
arg0->f60=0;
arg0->f64=0;
arg0->f7C=0;
arg0->f80=0;
arg0->f88=0;
arg0->f8C=0;
arg0->f94=0;
arg0->f90=0;
arg0->f50=0;
arg0->f98=0;
arg0->f9C=0;
arg0->fA0=0;
arg0->fA8=0;
arg0->fAC=0;
arg0->fB0=0;
arg0->fB4=0;
zero=1.0f;
arg0->f70=0.0f;arg0->f68=-1;
arg0->f74=zero;arg0->f78=zero;arg0->f6C=zero;
((Obj80405F50_f48 *)arg0->f48)->f40=zero;
((Obj80405F50_f48 *)arg0->f48)->f0=0;
((Obj80405F50_f48 *)arg0->f48)->f4=0;
((Obj80405F50_f48 *)arg0->f48)->f8=0;
((Obj80405F50_f48 *)arg0->f48)->fC=0;
((Obj80405F50_f48 *)arg0->f48)->f10=0;
((Obj80405F50_f48 *)arg0->f48)->f14=0;
((Obj80405F50_f48 *)arg0->f48)->f3C=-1;
((Obj80405F50_f48 *)arg0->f48)->f44=0;
((Obj80405F50_f48 *)arg0->f48)->f48=0;
((Obj80405F50_f48 *)arg0->f48)->f4C=0;
arg0->fB8=0;
{ p0=fn_8001787C(80);if(p0) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p0=(void*)fn_80168818(p0,(s32)arg0,parent);} arg0->f7C=p0; }
{ p1=fn_8001787C(72);if(p1) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p1=(void*)fn_8019AFF0(p1,(s32)arg0,parent);} arg0->fA0=p1; }
{ p2=fn_8001787C(72);if(p2) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p2=(void*)fn_8019ADFC(p2,(s32)arg0,parent);} arg0->fA4=p2; }
{ p3=fn_8001787C(164);if(p3) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p3=(void*)fn_801836EC(p3,(s32)arg0,(void*)parent);} arg0->f98=p3; }
{ p4=fn_8001787C(292);if(p4) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p4=(void*)fn_80175410(p4,(s32)arg0,parent);} arg0->f94=p4; }
{ p5=fn_8001787C(308);if(p5) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p5=(void*)fn_8016F164(p5,(s32)arg0,parent);} arg0->f8C=p5; }
{ p6=fn_8001787C(52);if(p6) {p6=(void*)fn_800177E8(p6,(s32)arg0);} arg0->f84=p6; }
{ p7=fn_8001787C(180);if(p7) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p7=(void*)fn_801C1D1C(p7,((s32)arg0->f84),(void*)parent);} arg0->f88=(Obj80406FD8 *)p7; }
{ p8=fn_8001787C(184);if(p8) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p8=(void*)fn_80165764(p8,(s32)arg0,parent);} arg0->f90=p8; }
{ p9=fn_8001787C(244);if(p9) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p9=(void*)fn_8018507C(p9,(s32)arg0,parent);} arg0->f80=(Obj804050C8 *)p9; }
{ p10=fn_8001787C(92);if(p10) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p10=(void*)fn_801A150C(p10,(s32)arg0,parent);} arg0->f9C=p10; }
{ p11=fn_8001787C(60);if(p11) {p11=(void*)((void * (*)(void *, s32))fn_801A2BD0)(p11,(s32)arg0);} arg0->fA8=p11; }
{ p12=fn_8001787C(132);if(p12) {p12=(void*)fn_8019F928(p12,(s32)arg0);} arg0->fAC=p12; }
{ p13=fn_8001787C(120);if(p13) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p13=(void*)fn_8019E080(p13,(s32)arg0,parent);} arg0->fB0=p13; }
{ p14=fn_8001787C(64);if(p14) {p14=(void*)fn_801A25E8(p14,(s32)arg0);} arg0->fB4=p14; }
fn_8000ECA8(lbl_803C25B8);return arg0;
}
#pragma global_optimizer reset

void fn_8019B7E0(Obj80405F50 *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_8019D048(void *);
    M2C_UNK fn_800121F0(s32);
    extern const char lbl_803C25B8[];
    extern void *lbl_8056FF88;

    fn_8019D048(arg0);
    if (arg0->f68 > 0) {
        fn_800121F0(arg0->f68);
    }
    lbl_8056FF88 = NULL;
    fn_8000ECA8(lbl_803C25B8 + 0x19);
    arg0->f18 |= 0x80000000;
}

void fn_8019B844(Obj80405F50 *arg0) {
    void fn_8019D298(void *arg0);
    if (!(((s32)arg0->f4) & 0x20000000)) {
        return;
    }
    fn_8019D298(arg0);
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_8019B858(Obj80405F50 *arg0) {
    void fn_800E2288(void);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    s32 fn_800160C8(void);
    s32 fn_80011DF4(s32, s32, s32, s32);
    void *fn_801CC8E8(void *, void *, const char *, s32);
    void fn_801CCE20(void *, s32, s32);
    s32 fn_800116AC(void);
    char *fn_801CD188(s32);
    char *fn_801CD08C(s32);
    char *fn_801CD1D4(s32, s32, s32);
    char *fn_801CD270(s32, s32, s32);
    M2C_UNK fn_801688D0(void *, void *);
    s32 fn_800B065C(s32);
    void fn_8019DFC4(s32);
    s32 fn_80185888(void *, s32);
    s32 fn_80185F50(void *);
    s32 fn_80185FC4(void *, s32);
    M2C_UNK fn_80175520(void *, s32);
    s32 fn_801A16F8(s32, s32, s32);
    s32 fn_801A0BFC(void *);
    s32 fn_800121E8(void);
    s32 fn_801C2730(void *, s32);
    s32 fn_801C55D4(void *);
    s32 fn_801C29B0(void *, s32, s32);
    M2C_UNK fn_80165A94(void *, s32);
    s32 fn_80165DB8(void *);
    void fn_801C2AEC(void *, const void *);
    s32 fn_800D9798(void);
    s32 fn_800D97D4(void);
    M2C_UNK fn_8000ED4C(char *, ...);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8001A7F8(void *, f32);
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF70;
    extern s32 *lbl_8056FF90;
    extern T_lbl_8056FF94 *lbl_8056FF94;
    extern void *lbl_8056FF88;
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern Obj80405F50_f48 *lbl_8056FFBC;
    Variant a, b, c, d;
    T_fn_8019B858_obj *obj;
    s32 g;
    Obj80407188 *p;
    s32 value;
    s32 n;
    s32 idx;
    u32 size;
    f32 f;

    switch (arg0->f4C) {
    case -1:
        arg0->f4C = -1;
        break;
    case 0:
        fn_800E2288();
        fn_800A6B68(&a, 1, 5);
        value = VariantToInt801A(&a);
        if (&a.obj != NULL) { obj = (T_fn_8019B858_obj *)a.obj; if (obj && --obj->f8 == 0) fn_8037D0E8(obj, 0); }
        if (value == 0) {
            n = fn_800160C8() - 0x7D1;
            if (lbl_8056FF6C == 0) lbl_8056FF68->f0 = n;
        } else if (lbl_8056FF68->f2C >= 0) {
            lbl_8056FFBC->f3C = fn_80011DF4(lbl_8056FF68->f2C, 0, 0, 0);
        }
        arg0->f4C++;
    case 1:
        arg0->f18 |= 0x200000;
        arg0->f4C++;
    case 2:
        arg0->f4 &= ~0x20000000;
        if (arg0->f58) { arg0->f58--; break; }
        arg0->f4C++;
    case 3:
        if (!(arg0->f54 & 1) && lbl_8056FF90[3]) {
            arg0->f4C = 3;
            p = (Obj80407188 *)fn_8001787C(0x58);
            if (p) { g = lbl_8056FF68->f0; p = (Obj80407188 *)fn_801CC8E8(p, arg0, fn_801CD08C(g), (s32)fn_801CD188(g)); }
            arg0->f50 = p;
            fn_801CCE20(arg0->f50, fn_800116AC(), 0);
            arg0->f4C++;
    case 4:
            p = arg0->f50;
            if (p && (p->f4 & 0x80000000)) break;
            fn_801688D0(arg0->f7C, ((void *)p->f3C));
            if (!fn_800B065C(((Obj80405F50_f7C *)arg0->f7C)->f4C)) break;
            p = arg0->f50;
            if (p) {
                ((Obj803DFE00V *)p)->m800074F8();
                arg0->f50 = 0;
            }
            fn_8019DFC4(lbl_8056FF68->f4);
            arg0->f54 |= 1;
            arg0->f4C++;
            break;
        }
    case 5:
        if (arg0->f80 && !(arg0->f54 & 2) && lbl_8056FF94->f4) {
            arg0->f4C = 5;
            arg0->f80->f18 |= 0x0EF08000;
            if (arg0->f94) ((Obj80405F50_f94 *)arg0->f94)->f18 |= 0x0EF08000;
            p = (Obj80407188 *)fn_8001787C(0x58);
            if (p) { idx = lbl_8056FF68->f8 + 0xB0; g = lbl_8056FF68->f0; p = (Obj80407188 *)fn_801CC8E8(p, arg0, fn_801CD08C(g), (s32)fn_801CD1D4(g, ((s32 *)lbl_8056FF68)[idx] & 0xF, 0)); }
            arg0->f50 = p;
            fn_801CCE20(arg0->f50, fn_800116AC(), 0);
            arg0->f4C++;
    case 6:
            p = arg0->f50;
            if (p && (p->f4 & 0x80000000)) break;
            fn_80185888(arg0->f80, p->f3C);
            if (!fn_80185F50(arg0->f80)) break;
            p = arg0->f50;
            if (p) {
                ((Obj803DFE00V *)p)->m800074F8();
                arg0->f50 = 0;
            }
            arg0->f4C++;
            break;
    case 7:
            p = (Obj80407188 *)fn_8001787C(0x58);
            if (p) { idx = lbl_8056FF68->f8 + 0xB0; g = lbl_8056FF68->f0; p = (Obj80407188 *)fn_801CC8E8(p, arg0, fn_801CD08C(g), (s32)fn_801CD1D4(g, ((s32 *)lbl_8056FF68)[idx] & 0xF, 1)); }
            arg0->f50 = p;
            fn_801CCE20(arg0->f50, fn_800116AC(), 0);
            arg0->f4C++;
    case 8:
            p = arg0->f50;
            if (p && (p->f4 & 0x80000000)) break;
            fn_80185FC4(arg0->f80, p->f3C);
            if ((arg0->f80->f4 & 0x20000000) && arg0->f94) {
                fn_80175520(arg0->f94, lbl_8056FFBC->f54);
            }
            if (fn_801A16F8(((s32)arg0->f9C), 0, (s32)(lbl_803C25B8 + 0x2E))) arg0->f4 |= 2;
            else arg0->f4 &= ~2;
            arg0->f4C++;
            break;
    case 9:
            if ((arg0->f4 & 2) && !fn_801A0BFC(((Obj80405F50_f9C *)arg0->f9C)->f48)) break;
            if (!fn_80185F50(arg0->f80)) break;
            if (arg0->f4 & 2) arg0->f68 = fn_800121E8();
            p = arg0->f50;
            if (p) {
                ((Obj803DFE00V *)p)->m800074F8();
                arg0->f50 = 0;
            }
            arg0->f54 |= 2;
            arg0->f4C++;
            break;
        }
    case 10:
        if (arg0->f88 && !(arg0->f54 & 4) && lbl_8056FF94->fC) {
            arg0->f4C = 10;
            arg0->f88->f18 |= 0x0EF08000;
            p = (Obj80407188 *)fn_8001787C(0x58);
            if (p) { g = lbl_8056FF68->f0; p = (Obj80407188 *)fn_801CC8E8(p, arg0, fn_801CD08C(g), (s32)fn_801CD270(g, lbl_8056FF68->f208, 0)); }
            arg0->f50 = p;
            fn_801CCE20(arg0->f50, fn_800116AC(), 0);
            arg0->f4C++;
    case 11:
            p = arg0->f50;
            if (p && (p->f4 & 0x80000000)) break;
            if (arg0->fB8 == 0) {
                fn_801C2730(arg0->f88, p->f3C);
                arg0->fB8 = 1;
            }
            if (!fn_801C55D4(arg0->f88)) break;
            arg0->fB8 = 0;
            p = arg0->f50;
            if (p) {
                ((Obj803DFE00V *)p)->m800074F8();
                arg0->f50 = 0;
            }
            arg0->f4C++;
            break;
    case 12:
            p = (Obj80407188 *)fn_8001787C(0x58);
            if (p) { g = lbl_8056FF68->f0; p = (Obj80407188 *)fn_801CC8E8(p, arg0, fn_801CD08C(g), (s32)fn_801CD270(g, lbl_8056FF68->f208, 1)); }
            arg0->f50 = p;
            fn_801CCE20(arg0->f50, fn_800116AC(), 0);
            arg0->f4C++;
    case 13:
            p = arg0->f50;
            if (p && (p->f4 & 0x80000000)) break;
            if (arg0->fB8 == 0) {
                fn_801C29B0(arg0->f88, p->f3C, 0);
                arg0->fB8 = 1;
            }
            if (!fn_801C55D4(arg0->f88)) break;
            arg0->fB8 = 0;
            obj = (T_fn_8019B858_obj *)(*((void **)arg0->f88->f48));
            fn_80165A94(arg0->f90, obj ? obj->f78 : 0);
            arg0->f4C++;
            break;
    case 14:
            if (!fn_80165DB8(arg0->f90)) break;
            fn_801C2AEC(arg0->f88, arg0->f90);
            p = arg0->f50;
            if (p) {
                ((Obj803DFE00V *)p)->m800074F8();
                arg0->f50 = 0;
            }
            if (((Obj80405F50_f48_f64 *)((s32)lbl_8056FFBC->f64))->f1C) {
 arg0->f4C++;
    case 15:
            p = (Obj80407188 *)fn_8001787C(0x58);
            if (p) { g = lbl_8056FF68->f0; p = (Obj80407188 *)fn_801CC8E8(p, arg0, fn_801CD08C(g), (s32)fn_801CD270(g, lbl_8056FF68->f208, 2)); }
            arg0->f50 = p;
            fn_801CCE20(arg0->f50, fn_800116AC(), 0);
            arg0->f4C++;
    case 16:
            p = arg0->f50;
            if (p && (p->f4 & 0x80000000)) break;
            if (arg0->fB8 == 0) {
                fn_801C29B0(arg0->f88, p->f3C, 1);
                arg0->fB8 = 1;
            }
            if (!fn_801C55D4(arg0->f88)) break;
            arg0->fB8 = 0;
            p = arg0->f50;
            if (p) {
                ((Obj803DFE00V *)p)->m800074F8();
                arg0->f50 = 0;
            }
            arg0->f4C++;
        }
    case 17:
            arg0->f4C = 0x11;
            fn_801A94AC((void *)((s32)arg0->f88->f54), ((Obj80405F50_f48_f64 *)((s32)lbl_8056FFBC->f64))->f74);
            fn_801C2B50(arg0->f88);
            arg0->f54 |= 4;
            arg0->f4C++;
        }
    case 18:
            arg0->f4C = 0x12;
            if (fn_800E22B8() == 8) fn_800E22A0();
            if (fn_800E22B8() != 5) break;
            ((VtState0 *)(&arg0->f34))->v01(0xB);
            ((VtState0 *)(&arg0->f34))->v01(0x13);
            arg0->f4 |= 0x20000000;
            fn_800A6B68(&b, 1, 5);
            value = VariantToInt801A(&b);
            if (&b.obj != NULL) { obj = (T_fn_8019B858_obj *)b.obj; if (obj && --obj->f8 == 0) fn_8037D0E8(obj, 0); }
            if (value == 1) { arg0->f4C = 0x15; break; }
            fn_800A6B68(&c, 1, 5);
            value = VariantToInt801A(&c);
            if (&c.obj != NULL) { obj = (T_fn_8019B858_obj *)c.obj; if (obj && --obj->f8 == 0) fn_8037D0E8(obj, 0); }
            if (value == 2) { arg0->f4C = 0x18; break; }
            arg0->f4C++;
    case 19:
            if (((Obj80405F50_f48 *)arg0->f48)->f4C == 0) break;
            if (arg0->f80) arg0->f80->f18 &= 0xF10F7FFF;
            if (arg0->f94) ((Obj80405F50_f94 *)arg0->f94)->f18 &= 0xF10F7FFF;
            if (arg0->f88) arg0->f88->f18 &= 0xF10F7FFF;
            arg0->f18 &= ~0x200000;
            arg0->f4C++;
            break;
    case 21:
            size = fn_8019CF60(arg0, (s32 *)(fn_800D9798() + 0x980)) + 0x980;
            if (size > (u32)fn_800D97D4()) {
                fn_8000ED4C((char *)(lbl_803C25B8 + 0x3A), size, fn_800D97D4());
                break;
            }
            fn_8000ECA8(lbl_803C25B8 + 0x75, size, fn_800D97D4());
            ((VtState0 *)(&arg0->f34))->v01(0);
            fn_801C319C((void *)((s32)arg0->f88));
            fn_801C2FA8((void *)((s32)arg0->f88), lbl_8056FF68->f1C, 0);
            if (arg0->f80) arg0->f80->f18 &= 0xF10F7FFF;
            if (arg0->f94) ((Obj80405F50_f94 *)arg0->f94)->f18 &= 0xF10F7FFF;
            if (arg0->f88) arg0->f88->f18 &= 0xF10F7FFF;
            arg0->f18 &= ~0x200000;
            arg0->f4C++;
    case 22:
            fn_800A6B68(&d, 1, 5);
            value = VariantToInt801A(&d);
            if (&d.obj != NULL) { obj = (T_fn_8019B858_obj *)d.obj; if (obj && --obj->f8 == 0) fn_8037D0E8(obj, 0); }
            if (value != 0) break;
            fn_8018420C((void *)((s32)arg0->f98));
            lbl_8056FF6C = 0;
            p = lbl_8056FFBC->f68;
            if (p) ((VtStageUnit *)p)->v16();
            arg0->f4C++;
    case 23:
            if (((Obj80405F50_f48 *)arg0->f48)->f4C) arg0->f4C = 0x13;
            break;
    case 24:
            fn_8018420C((void *)((s32)arg0->f98));
            arg0->f4C++;
    case 25:
            if (((Obj80405F50_f48 *)arg0->f48)->f4C == 0) break;
            ((VtState0 *)(&arg0->f34))->v01(0);
            fn_801C4808((void *)(lbl_8056FF88 ? ((s32)((Obj80405F50 *)lbl_8056FF88)->f88) : 0));
            ((VtState0 *)(&arg0->f34))->v01(0x1B);
            arg0->f4C = 0x13;
            break;
    case 20:
        goto done;
    default:
        break;
    }
done:
    f = (lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : lbl_8056FFC8->f50;
    if (lbl_8056FF70 != 0) fn_8001A7F8((void *)lbl_8056FF70, f);
}
#pragma pop

void fn_8019C63C(Obj80405F50 *arg0) {
    void fn_8019D2FC(void *);
    if (!(((s32)arg0->f4) & 0x20000000)) {
        return;
    }
    fn_8019D2FC(arg0);
}

void fn_8019C650(Obj80405F50 *arg0) {
    M2C_UNK fn_80363004(s32);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_8035E06C(s32, s32, s32);
    void fn_8019B1C4(void);
    void fn_8019AEC4(void);
    extern Obj80405F50_f48 *lbl_8056FFBC;
    extern s32 lbl_805709A0;
    S80362BB0 *temp_r31;

    temp_r31 = (S80362BB0 *)lbl_805709A0;
    fn_80363004(((s32)temp_r31));
    fn_80362BB0((void *)temp_r31);
    fn_8035E06C(((s32)temp_r31->f120), 0, 0);
    if (lbl_8056FFBC->fC == 0) {
        fn_8019B1C4();
        fn_801CDF04(((s32)temp_r31), ((Obj80405F50_f48 *)arg0->f48)->f40);
    }
    fn_8019AEC4();
    fn_80362BB0((void *)temp_r31);
    fn_8035E06C(((s32)temp_r31->f120), -1, 0x400000);
}

void fn_8019C6E4(void) {
    void fn_8019B20C(void);
    M2C_UNK fn_80363074(s32);
    extern Obj80405F50_f48 *lbl_8056FFBC;
    extern s32 lbl_805709A0;

    if (lbl_8056FFBC->fC == 0) {
        fn_8019B20C();
    }
    fn_80363074(lbl_805709A0);
}

void fn_8019C71C(Obj80405F50 *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    extern s32 lbl_8056FF70;
    extern T_lbl_8056FFC8 *lbl_8056FFC8;

    f32 v;
    T_lbl_8056FFC8 *p;

    if (lbl_8056FF70 != 0) {
        fn_8001AAF0(lbl_8056FF70);
    }
    v = 0.0f;
    if (v != arg0->f70) {
        p = lbl_8056FFC8;
        v = (p->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? v : p->f50;
        arg0->f6C = arg0->f70 * v + arg0->f6C;
        if (arg0->f6C > 1.0f) {
            arg0->f6C = 1.0f;
            arg0->f70 = 0.0f;
        }
        ((Obj80405F50_f48 *)arg0->f48)->f40 = Lerp(arg0->f74, arg0->f78, arg0->f6C);
    }
}

void fn_8019C7D0(S8019C7D0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8019C804(Obj80405F50 *, s32, s32, s32, s32, s32, s32, s32);
    extern T_lbl_8056FF68 *lbl_8056FF68;

    if (arg0->f4 & 0x20000000) {
        fn_8019C804(((Obj80405F50 *)arg0), lbl_8056FF68->f4, arg1, -1, -1, -1, -1, arg2);
    }
}

s32 fn_8019C804(Obj80405F50 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7) {
extern s32 lbl_8056FF6C;
s32 changed, reload;
if(!(arg0->f4&0x20000000))return 0;
changed=0;
if(arg2<0)arg2=lbl_8056FF68->f8;
else if(arg2!=lbl_8056FF68->f8){
((T_8019B438_11 *)arg0->f48)->f14=lbl_8056FF68->f8;
if(!lbl_8056FF6C)lbl_8056FF68->f8=arg2;
((StateHolder*)arg0)->state.SetState(10);
}
reload=0;
if(arg7 || (arg1!=-1 && arg1!=lbl_8056FF68->f4))reload=1;
if(arg3<0)arg3=M2C_FIELD(lbl_8056FF68,u32*,(arg2+0xB0)*4)&15;
if(arg4<0)arg4=(M2C_FIELD(lbl_8056FF68,u32*,(arg2+0xB0)*4)>>4)&15;
if(arg5<0)arg5=lbl_8056FF68->f208;
if(arg6<0)arg6=lbl_8056FF68->f20C;
if(((s32)arg0->f88)){
if(arg7 || reload || (arg5>=0 && arg5!=lbl_8056FF68->f208)){
arg0->f54&=~4;
fn_801C2A04(((s32)arg0->f88));
if(!lbl_8056FF6C)lbl_8056FF68->f208=arg5;
changed=1;
}
if(arg7 || (arg6>=0 && arg6!=lbl_8056FF68->f20C)){
fn_801C2DEC(((s32)arg0->f88));
if(!lbl_8056FF6C)lbl_8056FF68->f20C=arg6;
fn_801C2B50(arg0->f88);
}}
if(((s32)arg0->f80)){
if(arg7 || reload || (arg3>=0 && arg3!=lbl_8056FF68->f200)){
arg0->f54&=~2;
if(((s32)arg0->f94))fn_801757AC(((s32)arg0->f94));
fn_8018609C(((s32)arg0->f80));
if(!lbl_8056FF6C)lbl_8056FF68->f200=arg3;
if(!lbl_8056FF6C){
s32 idx; T_lbl_8056FF68 *base;
base=lbl_8056FF68; idx=base->f8;
if(!lbl_8056FF6C){
u32 v; s32 off=(idx+0xB0)*4; v=M2C_FIELD(base,u32*,off);
if(!lbl_8056FF6C)M2C_FIELD(base,u32*,off)=(v&~15)|(arg3&15);
}}
changed=1;
}
if(arg7 || (arg4>=0 && arg4!=lbl_8056FF68->f204))fn_801863A4(arg0->f80,arg4);
}
if(reload)fn_8019DFC4(arg1);
if(changed){
((StateHolder*)arg0)->state.SetState(18);
arg0->f58=2;
arg0->f4&=~0x20000000;
arg0->f4C=2;
}else{
((StateHolder*)arg0)->state.SetState(11);
}
return changed;
}

void fn_8019CB10(Obj80405F50 *arg0,s32 arg1) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_800A6BDC(s32,s32,void *);
M2C_UNK fn_8037D0E8(void *,s32);
s32 fn_80169FF8(void *); s32 fn_8016A01C(void *);
void fn_8019D6BC(void); void fn_8019D6C0(void);
void fn_8019D6C4(void *); void fn_8019D88C(void *);
extern T_lbl_8056FF68 *lbl_8056FF68;
extern s32 lbl_8056FF6C;
Variant a,b; s32 value; T_fn_8019CB10_obj *obj;
switch(arg1){
case 0:
((Obj80405F50_f48 *)arg0->f48)->f0=1;
lbl_8056FFBC->f10=0;
fn_800A6B68(&a,1,5);
if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;
if(&a.obj!=0){obj=(T_fn_8019CB10_obj *)a.obj;if(obj && --obj->f8==0)fn_8037D0E8(obj,0);}
if(value!=1){
value=fn_80169FF8(lbl_8056FFBC->f50);
if(!lbl_8056FF6C)lbl_8056FF68->f28=value;
value=fn_8016A01C(lbl_8056FFBC->f50);
if(!lbl_8056FF6C)lbl_8056FF68->f294=value;
if(!lbl_8056FF6C)lbl_8056FF68->f298=0;
if(!lbl_8056FF6C)lbl_8056FF68->f34=0;
if(!lbl_8056FF6C)lbl_8056FF68->f20=0;
if(!lbl_8056FF6C)lbl_8056FF68->f3C=0;
if(!lbl_8056FF6C)lbl_8056FF68->f10=0;
if(!lbl_8056FF6C)lbl_8056FF68->f14=0;
}break;
case 1:
((Obj80405F50_f48 *)arg0->f48)->f0=0;
lbl_8056FFBC->f10=0;break;
case 12:lbl_8056FFBC->f10=1;break;
case 13:lbl_8056FFBC->f10=0;break;
case 14:lbl_8056FFBC->f10=2;break;
case 16:fn_8019D6BC();break;
case 17:fn_8019D6C0();break;
case 18:fn_8019D6C4(arg0);break;
case 19:fn_8019D88C(arg0);break;
case 85:((Obj80405F50_f48 *)arg0->f48)->f48=1;break;
case 26:case 27:
b.obj=NULL;b.value.i=0;b.type=0;
fn_800A6BDC(1,5,&b);
if(&b.obj!=0){obj=(T_fn_8019CB10_obj *)b.obj;if(obj && --obj->f8==0)fn_8037D0E8(obj,0);}
break;
}
}

void fn_8019CDD4(Obj80405F50 *arg0, s32 arg1) {
    M2C_UNK fn_801757AC(s32);
    void fn_8019DFC4(s32);
    M2C_UNK fn_801C2A04(s32);
    extern T_lbl_8056FF68 *lbl_8056FF68;

    if ((((s32)arg0->f4) & 0x20000000) && arg1 != lbl_8056FF68->f4) {
        if (((s32)arg0->f88) != 0) {
            arg0->f54 &= ~4;
            fn_801C2A04(((s32)arg0->f88));
        }
        if (((s32)arg0->f80) != 0) {
            if (((s32)arg0->f94) != 0) {
                fn_801757AC(((s32)arg0->f94));
            }
            fn_8018609C(((s32)arg0->f80));
            arg0->f54 &= ~2;
        }
        arg0->f4 &= ~0x20000000;
        fn_8019DFC4(arg1);
        arg0->f4C = 2;
        arg0->f58 = 2;
    }
}

void fn_8019CE94(Obj80405F50 *arg0, f32 farg0, f32 farg1) {

    if (farg1 <= 0.001f) {
        arg0->f6C = 1.0f;
        arg0->f70 = 0.0f;
        arg0->f74 = farg0;
        arg0->f78 = farg0;
        ((Obj80405F50_f48 *)arg0->f48)->f40 = farg0;
        return;
    }
    arg0->f74 = ((Obj80405F50_f48 *)arg0->f48)->f40;
    arg0->f78 = farg0;
    arg0->f6C = 0.0f;
    arg0->f70 = 1.0f / farg1;
}

s32 fn_8019CEF0(Obj80405F50 *arg0, s32 *arg1) {
    s32 fn_801867D0(void *, s32 *);
    s32 fn_801C42F8(s32, void *);
    s32 size;

    *arg1 = ((Obj80405F50_f48 *)arg0->f48)->f14;
    size = ((fn_801867D0(arg0->f80, arg1 + 4) + 0xF) & ~0xF) + 0x10;
    return size + ((fn_801C42F8(((s32)arg0->f88), (u8 *)arg1 + size) + 0xF) & ~0xF);
}

s32 fn_8019CF60(Obj80405F50 *arg0, s32 *arg1) {
    s32 fn_801867E0(void *, s32 *);
    s32 fn_801C43D8(s32, void *);
    s32 size;

    ((Obj80405F50_f48 *)arg0->f48)->f14 = *arg1;
    size = ((fn_801867E0(arg0->f80, arg1 + 4) + 0xF) & ~0xF) + 0x10;
    return size + ((fn_801C43D8(((s32)arg0->f88), (u8 *)arg1 + size) + 0xF) & ~0xF);
}

M2C_UNK fn_8019CFD0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

void fn_8019D038(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019CFD0(s32, s32);
    fn_8019CFD0(arg0 - 0x34, arg1);
}

void fn_8019D040(s32 arg0, s32 arg1) {
    void fn_8019CB10(Obj80405F50 *arg0,s32 arg1);
    fn_8019CB10((Obj80405F50 *)(arg0 - 0x34), arg1);
}

void fn_8019D048(void *arg0);

void fn_8019D298(void *arg0);

void fn_8019D2FC(void *arg0);

s32 fn_800121E8();

s32 fn_801A0BFC(void *arg0);

s32 fn_801A16F8(s32 arg0, s32 arg1, s32 arg2);

void * fn_801A2BD0(void *arg0);

M2C_UNK fn_8000ED4C(char *, ...);

void fn_801B3A84(void *arg0, s32 arg1);

extern s32 lbl_8056FF6C;

void * fn_801C1D1C(void *arg0,s32 arg1,void *arg2);

s32 fn_801C2730(void *arg0,s32 arg1);

s32 fn_801C29B0(void *arg0, s32 arg1, s32 arg2);

void fn_801C2AEC(void *arg0, const void *arg1);

M2C_UNK fn_800A6B68(void *,s32,s32);

s32 fn_801C42F8(void *arg0, u8 *arg1);

s32 fn_801C43D8(s32 arg0, void *data);

s32 fn_801C55D4(void *arg0);

char * fn_801CD08C(s32 arg0);

char * fn_801CD188(s32 arg0);

char * fn_801CD1D4(s32 arg0, s32 arg1, s32 arg2);

char * fn_801CD270(s32 arg0, s32 arg1, s32 arg2);

extern void fn_803ABC64();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405F50[20] = {
    0, 0, &fn_8019CFD0, &fn_8019B844,
    &fn_803ABC64, &fn_8019B858, &fn_8019C63C, &fn_8019C650,
    &fn_8019C6E4, &fn_8019C71C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8019B7E0, 0, 0,
    &fn_8019D038, &fn_8019A3D0, &fn_8019D040, &fn_8019CB10
};  /* 0x80405F50 size 0x50 */

extern const char lbl_803C25B8[176] = 
    "[SLG][Main] Initialized.\0"
    "[SLG][Main] Release.\0"
    "s2bm1_1.sdb\0"
    "[Error][SLG][Load] Failed load. size: 0x%08X limit: 0x%08X\0"
    "[SLG][Load] Success load. size: 0x%08X limit: 0x%08X\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "\0";

void *lbl_8056FF88 = 0;

} /* extern "C" */

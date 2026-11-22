/* Functions from 0x80132168 to 0x80132A84, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/S801B3040.h"
#include "cls/Obj803EC3F8.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_80132168_f21C: object pointed to by S_SelValue8013AC4C_80132168.f21C (pointee struct, s52) */
#define S_SelValue8013AC4C_80132168_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct S_SelValue8013AC4C_80132168_f21C { S_SelValue8013AC4C_80132168_f21C_MEMBERS } S_SelValue8013AC4C_80132168_f21C;
/* S_SelValue8013AC4C_80132168: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80132168_MEMBERS \
    u8 p0[0x21C]; \
    S_SelValue8013AC4C_80132168_f21C *f21C;
typedef struct S_SelValue8013AC4C_80132168 { S_SelValue8013AC4C_80132168_MEMBERS } S_SelValue8013AC4C_80132168;
/* Obj803FF460: vtable lbl_803FF460 (auto/text_80132168.c) */
#define Obj803FF460_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0; \
    u8 pB4[0xF4]; \
    s32 f1A8; \
    u8 p1AC[0x320]; \
    s32 f4CC;
typedef struct Obj803FF460 { Obj803FF460_MEMBERS } Obj803FF460;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj803EC3F8_f18 Obj803EC3F8_f18;
typedef struct S_SelValue8013AC4C_80132168_f21C_f18 S_SelValue8013AC4C_80132168_f21C_f18;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FF88_f8C T_lbl_8056FF88_f8C;
typedef struct T_fn_80132330_target T_fn_80132330_target;
typedef struct T_fn_8013273C_var_r3 T_fn_8013273C_var_r3;
typedef struct T_fn_8013273C_temp_r26 T_fn_8013273C_temp_r26;
typedef struct T_fn_8013273C_entry T_fn_8013273C_entry;
typedef struct T_fn_8013273C_ctx T_fn_8013273C_ctx;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0xBB0]; \
    u32 fBB0; \
    struct T_lbl_8056FFBC_fBB4 *fBB4; \
    u8 pBB8[0x188]; \
    void **fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x8C]; \
    struct T_lbl_8056FF88_f8C *f8C; \
    u8 p90[0xC]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj803EC3F8_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803EC3F8_f18 { Obj803EC3F8_f18_MEMBERS };
#define S_SelValue8013AC4C_80132168_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_80132168_f21C_f18 { S_SelValue8013AC4C_80132168_f21C_f18_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    u8 pC0[0x4]; \
    f32 fC4; \
    u8 pC8[0x3E4]; \
    f32 f4AC; \
    f32 f4B0; \
    f32 f4B4; \
    f32 f4B8;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_lbl_8056FF88_f8C_MEMBERS \
    u8 p0[0x30]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    struct T_lbl_8056FF88_f8C *f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    u8 p60[0xC]; \
    s32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0xC]; \
    s32 fAC;
struct T_lbl_8056FF88_f8C { T_lbl_8056FF88_f8C_MEMBERS };
#define T_fn_80132330_target_MEMBERS \
    u8 p0[0x29C]; \
    f32 f29C; \
    u8 p2A0[0x4]; \
    f32 f2A4;
struct T_fn_80132330_target { T_fn_80132330_target_MEMBERS };
#define T_fn_8013273C_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8013273C_var_r3 { T_fn_8013273C_var_r3_MEMBERS };
#define T_fn_8013273C_temp_r26_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_8013273C_temp_r26 { T_fn_8013273C_temp_r26_MEMBERS };
#define T_fn_8013273C_entry_MEMBERS \
    u8 p0[0x3B0]; \
    s32 f3B0; \
    u8 p3B4[0x4]; \
    s32 f3B8;
struct T_fn_8013273C_entry { T_fn_8013273C_entry_MEMBERS };
#define T_fn_8013273C_ctx_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_8013273C_ctx { T_fn_8013273C_ctx_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8013263C_temp_r4 T_fn_8013263C_temp_r4;
#define T_fn_8013263C_temp_r4_MEMBERS \
    u8 p0[0x50]; \
    f32 f50;
struct T_fn_8013263C_temp_r4 { T_fn_8013263C_temp_r4_MEMBERS };

extern void *lbl_803FF3A0[];
extern void *lbl_803FF400[];
extern void *lbl_803FF460[];
M2C_UNK fn_801C19C8(void *, s32);

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
void fn_800F6E6C(s32 arg0);
s32 fn_801321B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80132268(Obj803FF460 *arg0);
void fn_80132330(Obj803FF400 *arg0);
s32 fn_801324CC(Obj803FF400 *arg0);
s32 fn_801324D4(Obj803FF400 *arg0);
void fn_8013263C(Obj803FF3A0 *arg0);
void fn_8013273C(Obj803FF3A0 *arg0);
M2C_UNK fn_801328A4(void *arg0, s32 arg1);
M2C_UNK fn_8013291C(void *arg0, s32 arg1);
M2C_UNK fn_8013298C(void *arg0, s32 arg1);
void fn_801329FC(s32 arg0);
void fn_80132A04(s32 arg0);
void fn_80132A0C(s32 arg0);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_80196500();
extern void fn_801965AC();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_80197718();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FF3A0[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013298C, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_8013263C, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_80132A0C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8013273C, (void *)0x00000000 };
void *lbl_803FF400[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013291C, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_80132330, (void *)fn_803ABC6C, (void *)fn_80196964, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80196500, (void *)0x00000000, (void *)0x00000000, (void *)fn_80132A04, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_801324CC, (void *)fn_801324D4 };
void *lbl_803FF460[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801328A4, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_80132268, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_801329FC, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_801321B4, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

extern T_lbl_8056FFC8 *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
};

static inline s32 ActorVt_v21(void *obj) { return ((ActorVt *) obj)->v21(); }

extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801A3E10(void *a);

void fn_8039E9C0(void *a, void *b, s32 c);

extern const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

void *fn_80132168(void *arg0) {
    M2C_UNK fn_801A3E10(void *a);

    fn_801A3E10(arg0);
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FF460);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FF460) + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = 0;
    return arg0;
}

s32 fn_801321B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_801322DC(Obj803FF400 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *fn_8013251C(Obj803FF3A0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *temp_r3;

    switch (arg1) {
    case 9:
        temp_r3 = fn_8001787C(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = fn_801322DC((Obj803FF400 *)temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    case 14:
        temp_r3 = fn_8001787C(0xAC);
        if (temp_r3 != NULL) {
            temp_r3 = fn_8013251C((Obj803FF3A0 *)temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void fn_80132268(Obj803FF460 *arg0) {
    M2C_UNK fn_801A5624(s32);
    void *fn_8036B098(s32, s32);
    M2C_UNK fn_8036B10C(s32, s32, void *);
    void fn_8039E9C0(void *, void *, s32);
    f32 mtx[12];
    s32 temp_r4;

    temp_r4 = arg0->f1A8;
    if ((temp_r4 != 0) && (arg0->fB0 & 0x80)) {
        fn_8039E9C0(mtx, fn_8036B098(temp_r4, 2), arg0->f4CC);
        fn_8036B10C(arg0->f1A8, 2, mtx);
    }
    fn_801A5624((s32) arg0);
}

void *fn_801322DC(Obj803FF400 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_801963BC(void *);

    fn_801963BC(arg0);
    arg0->f10 = ((u8 *)lbl_803FF400);
    arg0->f34 = ((u8 *)lbl_803FF400) + 0x38;
    arg0->f70 = 0;
    arg0->f74 = 0.0f;
    return arg0;
}

void fn_80132330(Obj803FF400 *arg0) {
    M2C_UNK fn_8019667C(void *);
    M2C_UNK fn_801C8D28(void *);
    s32 fn_8039E0C4(f32, f32);
    void *fn_8036B098(s32, s32);
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_8036B10C(s32, s32, void *);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    
    M2C_UNK sp8[12];
    Obj80406808 *actor2;
    Obj80406808 *actor;
    s32 base;
    void *target;
    void **target_ptr;
    s32 angle, diff, delta, step;
    f32 dt;

    fn_8019667C(arg0);
    if (arg0->f70 == 0) {
        actor = (Obj80406808 *)arg0->f4C;
        target_ptr = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fD40;
        base = actor->f4CC + actor->fF0;
        target = *target_ptr;
        fn_801C8D28(target);
        actor2 = (Obj80406808 *)arg0->f4C;
        fn_801C8D28(actor2);
        angle = fn_8039E0C4(((T_fn_80132330_target *)target)->f29C - actor2->f29C,
                            ((T_fn_80132330_target *)target)->f2A4 - actor2->f2A4);
        delta = angle - base;
        diff = (u16) delta | 0xFFFF0000;
        if (delta >= 0) diff = (u16) delta;
        if (diff >= 0x8000) diff -= 0xFFFF;
        else if (diff < -0x8000) diff += 0xFFFF;
        if ((((diff >> 31) ^ diff) - (diff >> 31)) < 0x444) {
            arg0->f70 = 1;
            base = angle;
            step = diff;
        } else {
            step = -0x444;
            if (diff > 0) step = 0x444;
            base += step;
        }
        actor->f4CC = base - actor->fF0;
        fn_8039E9C0(sp8, fn_8036B098(((s32)actor->f1A8), 2), step);
        fn_8036B10C(((s32)actor->f1A8), 2, sp8);
    } else {
        if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) dt = 0.0f;
        else dt = lbl_8056FFC8->f50;
        arg0->f74 += dt;
    }
    if (ActorVt_v21(arg0)) arg0->f4 |= 0x08000000;
}

s32 fn_801324CC(Obj803FF400 *arg0) {
    return arg0->f70;
}

s32 fn_801324D4(Obj803FF400 *arg0) {
    s32 fn_8019773C();
    s32 var_r31;

    var_r31 = 0;
    if (((s32) arg0->f70 != 0) && (fn_8019773C() != 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

void *fn_8013251C(Obj803FF3A0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
M2C_UNK fn_8018C9F0(void *);
M2C_UNK fn_801C8D28(void *);
f32 fn_8039DF9C(f32, f32);

extern T_lbl_8056FFBC *lbl_8056FFBC;

T_lbl_8056FFBC_fBB4 *obj; Obj80406808 *p; f32 d; f32 base;
fn_8018C9F0(arg0);
arg0->f10=((u8 *)lbl_803FF3A0);
arg0->f34=((u8 *)lbl_803FF3A0)+0x38;
p=(Obj80406808 *)arg0->f4C;
arg0->f48|=8;
obj=lbl_8056FFBC->fBB4;
arg0->f8C=p->fBC;
arg0->f90=p->fC0;
arg0->f94=p->fC4;
arg0->f98=p->fC8;
if(p->f94==0x2711) arg0->f90+=150.0f;
else if(p->f94==0x271C) arg0->f90+=250.0f;
fn_801C8D28(obj);
arg0->f9C=obj->f4AC;
p=(Obj80406808 *)arg0->f4C;
arg0->fA0=obj->f4B0;
arg0->fA4=obj->f4B4;
arg0->fA8=obj->f4B8;
d=fn_8039DF9C(obj->fBC-p->fBC,obj->fC4-p->fC4);
p=(Obj80406808 *)arg0->f4C;
base=p->f264;
arg0->f88=4.0f*(d/(p->f3A4-base))+1.0f;
return arg0;
}

void fn_8013263C(Obj803FF3A0 *arg0) {
    extern M2C_UNK lbl_8056FF88;
    void *temp_r4;

    if (!(arg0->f5C >= arg0->f88)) {
        return;
    }
    if ((void *) lbl_8056FF88 != NULL) {
        temp_r4 = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f8C;
    } else {
        temp_r4 = NULL;
    }
    temp_r4 = ((T_lbl_8056FF88_f8C *)temp_r4)->f50;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f30 = (f32) arg0->f8C;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f34 = (f32) arg0->f90;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f38 = (f32) arg0->f94;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f3C = (f32) arg0->f98;
    ((T_fn_8013263C_temp_r4 *)temp_r4)->f50 = (f32) arg0->f8C;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f54 = (f32) arg0->f90;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f58 = (f32) arg0->f94;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f5C = (f32) arg0->f98;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f40 = (f32) arg0->f8C;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f44 = (f32) arg0->f90;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f48 = (f32) arg0->f94;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f4C = (f32) arg0->f98;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f6C = 1;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f70 = (f32) arg0->f9C;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f74 = (f32) arg0->fA0;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f78 = (f32) arg0->fA4;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f7C = (f32) arg0->fA8;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f90 = (f32) arg0->f9C;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f94 = (f32) arg0->fA0;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f98 = (f32) arg0->fA4;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f9C = (f32) arg0->fA8;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f80 = (f32) arg0->f9C;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f84 = (f32) arg0->fA0;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f88 = (f32) arg0->fA4;
    ((T_lbl_8056FF88_f8C *)temp_r4)->f8C = (f32) arg0->fA8;
    ((T_lbl_8056FF88_f8C *)temp_r4)->fAC = 1;
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_8013273C(Obj803FF3A0 *arg0) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    M2C_UNK fn_8018D578(void *);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern M2C_UNK lbl_8056FF88;
    Obj80406808 *temp_r30;
    void **var_r30;
    s32 var_r29;
    u32 temp_r28;
    u32 var_r27;
    void *temp_r26;
    void *var_r3;
    Obj803EC3F8 *temp_r5;
    void *ctx;
    S801B3040 *obj;
    u32 temp_r3;
    s32 offset;
    u8 *entry;
    f32 argf;

    temp_r30 = (Obj80406808 *)arg0->f4C;
    offset = arg0->f60 + 0x1B;
    if (temp_r30->f21C == NULL) {
        var_r29 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r30, offset);
        temp_r5 = temp_r30->f21C;
        if (temp_r3 >= ((Obj803EC3F8_f18 *)temp_r5->f18)->f8) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) (void *)temp_r5->f1C + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (((T_fn_8013273C_var_r3 *)var_r3)->f9 == 0) {
                var_r29 = 0;
            } else {
                var_r29 = ((T_fn_8013273C_var_r3 *)var_r3)->f4;
            }
        } else {
            var_r29 = 0;
        }
    }
    if (var_r29 != 0) {
        var_r27 = 0;
        temp_r28 = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB0;
        var_r30 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
        while (var_r27 < temp_r28) {
            temp_r26 = *var_r30;
            obj = (S801B3040 *)fn_801B3700(arg0->f4C, var_r29, arg0->f60 + 0x2774, 0);
            if (obj != NULL) {
                obj->fFC = arg0->f88;
                fn_801B3040(obj, ((T_fn_8013273C_temp_r26 *)temp_r26)->f90, -1);
            }
            var_r30++;
            var_r27++;
        }
        offset = arg0->f60;
        entry = (u8 *) (void *)((Obj80406808 *)arg0->f4C)->f238 + (offset + 0xF) * 0xC;
        if (((T_fn_8013273C_entry *)entry)->f3B0 >= 0) {
            ctx = (void *) lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f9C : NULL;
            argf = arg0->f88;
            fn_801A0C20(((T_fn_8013273C_ctx *)ctx)->f4C, ((T_fn_8013273C_entry *)entry)->f3B0, ((T_fn_8013273C_entry *)entry)->f3B8, 0, -1, argf);
        }
    }
    fn_8018D578(arg0);
}

M2C_UNK fn_801328A4(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_8013291C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_8013298C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_801329FC(s32 arg0) {
    M2C_UNK fn_801328A4(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_801328A4)(arg0 - 0x34);
}

void fn_80132A04(s32 arg0) {
    M2C_UNK fn_8013291C(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_8013291C)(arg0 - 0x34);
}

void fn_80132A0C(s32 arg0) {
    M2C_UNK fn_8013298C(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_8013298C)(arg0 - 0x34);
}

void fn_80132A14(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80132A84(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4F8);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, s32, s32, s32, s32))fn_80132A84)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80132A84(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80132168 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    S_SelValue8013AC4C_80132168_f21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_80132168_f21C_f18 *)table->f18)->f8) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

} /* extern "C" */

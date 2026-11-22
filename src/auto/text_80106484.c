/* Functions from 0x80106484 to 0x80106F00, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/S801B3040.h"
/* structs of this unit (struct conversion, hgen) */
/* T8010692C_p: object behind fn_8010692C:p (inferred from its accesses, s51) */
#define T8010692C_p_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x3D8]; \
    struct S801C19C8_f46C *f46C;
typedef struct T8010692C_p { T8010692C_p_MEMBERS } T8010692C_p;
/* Obj803FAE50: vtable lbl_803FAE50 (auto/text_80106484.c) */
#define Obj803FAE50_MEMBERS \
    u8 p0[0x4C]; \
    T8010692C_p *f4C; \
    u8 p50[0x38]; \
    s32 f88;
typedef struct Obj803FAE50 { Obj803FAE50_MEMBERS } Obj803FAE50;
/* Obj803FAEB0: vtable lbl_803FAEB0 (auto/text_80106484.c) */
#define Obj803FAEB0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x44]; \
    s32 f4C;
typedef struct Obj803FAEB0 { Obj803FAEB0_MEMBERS } Obj803FAEB0;
#include "cls/S801C19C8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FAF10_f8C Obj803FAF10_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FAF10_f21C Obj803FAF10_f21C;
typedef struct Obj803FAF10_f46C Obj803FAF10_f46C;
typedef struct S801C19C8_f46C S801C19C8_f46C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803FADF8_f4C Obj803FADF8_f4C;
typedef struct Obj803FAF10_f21C_f18 Obj803FAF10_f21C_f18;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801064E4_var_r3_2 T_fn_801064E4_var_r3_2;
#define Obj803FAF10_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803FAF10_f8C { Obj803FAF10_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x54]; \
    struct Obj803FAF10_f46C *f68; \
    u8 p6C[0xB48]; \
    struct T_lbl_8056FFBC_fBB4 *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FAF10_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FAF10_f21C_f18 *f18; \
    void *f1C;
struct Obj803FAF10_f21C { Obj803FAF10_f21C_MEMBERS };
#define Obj803FAF10_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x10]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4;
struct Obj803FAF10_f46C { Obj803FAF10_f46C_MEMBERS };
#define S801C19C8_f46C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4;
struct S801C19C8_f46C { S801C19C8_f46C_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803FADF8_f4C_MEMBERS \
    u8 p0[0x46C]; \
    s32 f46C;
struct Obj803FADF8_f4C { Obj803FADF8_f4C_MEMBERS };
#define Obj803FAF10_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FAF10_f21C_f18 { Obj803FAF10_f21C_f18_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x10]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_801064E4_var_r3_2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_801064E4_var_r3_2 { T_fn_801064E4_var_r3_2_MEMBERS };
extern const f32 lbl_80572670;
extern const f32 lbl_80572674;
extern const f32 lbl_80572678;
extern const f32 lbl_8057267C;
extern const f32 lbl_80572680;
extern const f32 lbl_80572684;
extern const f32 lbl_80572688;
extern const f32 lbl_8057268C;

extern void *lbl_803FADF8[];
extern void *lbl_803FAE50[];
extern void *lbl_803FAEB0[];
extern void *lbl_803FAF10[];

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
s32 fn_800F6B98(void);
void fn_800F6E6C(s32 arg0);
s32 fn_801064E4(Obj803FAF10 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_801066FC(Obj803FAF10 *arg0, s32 arg1);
void fn_8010681C(Obj803FAEB0 *arg0);
void fn_801068F0(void *arg0);
void fn_8010692C(Obj803FAE50 *arg0);
void fn_801069BC(Obj803FAE50 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80106C04(Obj803FADF8 *arg0);
M2C_UNK fn_80106C98(void *arg0, s32 arg1);
s32 fn_80106D10(void *arg0, s32 arg1);
M2C_UNK fn_80106D80(void *arg0, s32 arg1);
s32 fn_80106DF0(void *arg0, s32 arg1);
void fn_80106E60(s32 arg0);
void fn_80106E68(s32 arg0);
void fn_80106E70(s32 arg0, s32 arg1);
void fn_80106E78(s32 arg0);
void fn_80106E80(s32 arg0);
void fn_80106E88(s32 arg0, s32 arg1);
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_80196500();
extern void fn_801965AC();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_80197718();
extern void fn_8019773C();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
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
void *lbl_803FADF8[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80106DF0, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_80106C04, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80106E88, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803FAE50[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80106D80, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_8010692C, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801068F0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80106E78, (void *)fn_8019A3D0, (void *)fn_80106E80, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_801069BC };
void *lbl_803FAEB0[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80106D10, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8010681C, (void *)fn_803ABC6C, (void *)fn_80196964, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80196500, (void *)0x00000000, (void *)0x00000000, (void *)fn_80106E70, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_800F6B98, (void *)fn_8019773C };
void *lbl_803FAF10[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80106C98, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80106E60, (void *)fn_800F0478, (void *)fn_80106E68, (void *)fn_801066FC, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_801064E4, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

M2C_UNK fn_801AF97C(void *,s32);

extern void *lbl_8056FFC8;

u32 fn_801B2D10(void *, s32);

typedef struct UnkVec3 {
    f32 x;
    f32 y;
    f32 z;
} UnkVec3;

M2C_UNK fn_8018CC3C();

void *fn_801B3700(void *, s32, s32, s32);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

M2C_UNK fn_801B3A84(s32, s32);

M2C_UNK fn_801C19FC(s32);

static inline void Actor_Call19C8(void *arg0, s32 arg1) {
    M2C_UNK fn_801C19C8();
    fn_801C19C8(arg0, arg1);
}

extern M2C_UNK lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

M2C_UNK fn_801A3E10(void *a);

void fn_8039E9C0(void *a, void *b, s32 c);

void *fn_80106484(Obj803FAF10 *arg0) {
    M2C_UNK fn_801A3E10();
    void fn_8039E9C0(void *, void *, s32);
    
    void *temp_r3;

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803FAF10);
    arg0->f34 = ((u8 *)lbl_803FAF10) + 0x38;
    arg0->f4CC = -1;
    temp_r3 = (u8 *) arg0 + 0x404;
    fn_8039E9C0(temp_r3, temp_r3, 0x8000);
    return arg0;
}

s32 fn_801064E4(Obj803FAF10 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_801067D8();
    void *fn_801068A4();
    void *fn_80106BA4();
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    temp_r6 = arg0->f4CC;
    if ((u32) ((Obj803FAF10_f8C *)arg0->f8C)->f4 == (u32) arg0 &&
        ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f10 != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (temp_r6 != arg0->f4CC) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = arg0->f21C;
                if (temp_r3 >= ((Obj803FAF10_f21C *)temp_r5)->f18->f8) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) ((Obj803FAF10_f21C *)temp_r5)->f1C + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (((T_fn_801064E4_var_r3_2 *)var_r3_2)->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = ((T_fn_801064E4_var_r3_2 *)var_r3_2)->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, ((Obj803FAF10_f46C *)arg0->f46C)->f90, -1);
            }
        }
    }
    switch (arg1) {
    case 9:
        var_r3 = (s32) fn_8001787C(0x70);
        if (var_r3 != 0) {
            return (s32) fn_801067D8((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 14:
        var_r3 = (s32) fn_8001787C(0x8C);
        if (var_r3 != 0) {
            return (s32) fn_801068A4((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 21:
        var_r3 = (s32) fn_8001787C(0x7C);
        if (var_r3 != 0) {
            return (s32) fn_80106BA4((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801066FC(Obj803FAF10 *arg0, s32 arg1) {
M2C_UNK fn_801BC2B8();
s32 fn_801C113C(void *);
extern s32 lbl_8056FFBC;
Obj803FAF10_f46C *p; Obj803FAF10_f46C *q; u32 idle;
fn_801BC2B8(arg0,arg1);
if (arg1 == 0x10) {
q=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
if ((arg0->fA4&0x1000000) && q && (idle = fn_801C113C(q) == 0)) {
p=arg0->f46C;
p->fBC=lbl_80572670;
p->fC0=lbl_80572674;
p->fC4=lbl_80572678;
p->fC8=lbl_8057267C;
p->fA4|=0x2000000;
p->fB0|=0x40;
q=arg0->f46C;
q->fEC=0;
q->fF0=0x8000;
q->fF4=0;
q->fA4|=0x2000000;
q->fB0|=0x40;
}
}
}
#pragma global_optimizer reset

void * fn_801067D8(void *arg0);
void *fn_801067D8(void *arg0) {
    M2C_UNK fn_801963BC();
    fn_801963BC();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FAEB0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FAEB0) + 0x38;
    return arg0;
}

void fn_8010681C(Obj803FAEB0 *arg0) {
    M2C_UNK fn_8019667C();
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B3040(void *, s32, s32);
    extern M2C_UNK lbl_8056FFBC;
    u8 sp8[0x2c];
    void *temp_r3;

    fn_8019667C();
    if (!(arg0->f4 & 0x40000000)) {
        temp_r3 = (void *) fn_801B4334(arg0->f4C, 0x2A94);
        if (temp_r3 != NULL) {
            fn_8039EBA4(sp8);
            fn_8039E270((char *) temp_r3 + 0x114, sp8);
            ((S801B3040 *)temp_r3)->fE8 = ((s32)((S801B3040 *)temp_r3)->fE8) | 2;
            fn_801B3040(temp_r3, ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB4->f90, -1);
        }
    }
}

void * fn_801068A4(void *arg0);
void *fn_801068A4(void *arg0) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FAE50);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FAE50) + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = -1;
    return arg0;
}

void fn_801068F0(void *arg0) {
    M2C_UNK fn_8018CC3C();
    M2C_UNK fn_801C19FC(s32);

    fn_8018CC3C();
    if (((s32)((Obj803FAE50 *)arg0)->f4C) != 0) {
        fn_801C19FC(((s32)((Obj803FAE50 *)arg0)->f4C));
    }
}

void fn_8010692C(Obj803FAE50 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 count;
    void *p;

    fn_803ABC68(arg0);
    p = arg0->f4C;
    if (p != NULL && arg0->f88 >= 0) {
        count = arg0->f88 + 1;
        arg0->f88 = count;
        switch (count) {
        case 0x1B:
            Actor_Call19C8(p, 6);
            break;
        case 0x2C:
            Actor_Call19C8(p, 6);
            break;
        case 0x67:
            Actor_Call19C8(p, 6);
            arg0->f88 = -1;
            break;
        }
    }
}

void fn_801069BC(Obj803FAE50 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    s32 fn_8019F2E8(s32, s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern s32 lbl_8056FFBC;
    extern const UnkVec3 lbl_803BC9D8;
    Vec4 q;
    UnkVec3 v;
    void *obj;
    f32 *fp;
    s32 i;
    s32 x;

    if (arg1 == 0x2C) {
        void *a;
        void *b;
        void *p;

        a = arg0->f4C->f46C;
        ((S801C19C8_f46C *)a)->fBC = lbl_80572680;
        ((S801C19C8_f46C *)a)->fC0 = lbl_80572680;
        ((S801C19C8_f46C *)a)->fC4 = lbl_80572680;
        ((S801C19C8_f46C *)a)->fC8 = lbl_8057267C;
        ((S801C19C8_f46C *)a)->fA4 |= 0x02000000;
        ((S801C19C8_f46C *)a)->fB0 |= 0x40;
        b = arg0->f4C->f46C;
        ((S801C19C8_f46C *)b)->fEC = 0;
        ((S801C19C8_f46C *)b)->fF0 = -0x4000;
        ((S801C19C8_f46C *)b)->fF4 = 0;
        ((S801C19C8_f46C *)b)->fA4 |= 0x02000000;
        ((S801C19C8_f46C *)b)->fB0 |= 0x40;
        {
            p = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB4;
            q.x = lbl_80572684;
            q.y = lbl_80572688;
            q.z = lbl_80572680;
            q.w = lbl_8057267C;
            fn_803A11D0(&q.x, &q.x, ((s32)arg0->f4C->f46C) + 0xBC);
            ((T_lbl_8056FFBC_fBB4 *)p)->fBC = q.x;
            ((T_lbl_8056FFBC_fBB4 *)p)->fC0 = q.y;
            ((T_lbl_8056FFBC_fBB4 *)p)->fC4 = q.z;
            ((T_lbl_8056FFBC_fBB4 *)p)->fC8 = q.w;
            ((T_lbl_8056FFBC_fBB4 *)p)->fA4 |= 0x02000000;
            ((T_lbl_8056FFBC_fBB4 *)p)->fB0 |= 0x40;
            ((T_lbl_8056FFBC_fBB4 *)p)->fEC = 0;
            ((T_lbl_8056FFBC_fBB4 *)p)->fF0 = 0x4000;
            ((T_lbl_8056FFBC_fBB4 *)p)->fF4 = 0;
            ((T_lbl_8056FFBC_fBB4 *)p)->fF8 = x;
            ((T_lbl_8056FFBC_fBB4 *)p)->fA4 |= 0x02000000;
            ((T_lbl_8056FFBC_fBB4 *)p)->fB0 |= 0x40;
            if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D2, 0) != 0) {
                fn_801B4074((s32) arg0->f4C, 0x16, 0x14, 1);
            }
            obj = lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : NULL;
            if (obj != NULL) {
                v = lbl_803BC9D8;
                fn_801AF97C(obj, 0);
                fp = (f32 *) &v;
                for (i = 0; i < 3; i++) {
                    fn_801AF724(obj, arg0->f4C->f90, ((T_lbl_8056FFBC_fBB4 *)p)->f90, 0, 1,
                                *fp, lbl_80572680, lbl_80572680);
                    fp++;
                }
                arg0->f88 = 0;
            }
        }
    }
}

void * fn_80106BA4(Obj803FADF8 *arg0);
void *fn_80106BA4(Obj803FADF8 *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801C19C8(s32, s32, void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803FADF8);
    v = lbl_80572680;
    arg0->f10 = (void *)p;
    arg0->f34 = (void *)(p + 0x38);
    arg0->f74 = v;
    arg0->f78 = 0;
    fn_801C19C8((s32)arg0->f4C, 0x14, p + 0x38);
    return arg0;
}

void fn_80106C04(Obj803FADF8 *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern void *lbl_8056FFC8;
    f32 var_f1;

    fn_803ABC68(arg0);
    if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_80572680;
    } else {
        var_f1 = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
    }
    arg0->f74 += var_f1;
    if (arg0->f78 == 0 && arg0->f74 > lbl_8057268C) {
        fn_801B2D98(((Obj803FADF8_f4C *)arg0->f4C)->f46C, 2, 1);
        arg0->f78 = 1;
    }
}

M2C_UNK fn_80106C98(void *arg0, s32 arg1) {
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

s32 fn_80106D10(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

M2C_UNK fn_80106D80(void *arg0, s32 arg1) {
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

s32 fn_80106DF0(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

void fn_80106E60(s32 arg0) {
    M2C_UNK fn_80106C98();
    fn_80106C98(arg0 - 0x34);
}

void fn_80106E68(s32 arg0) {
    void fn_801066FC();
    fn_801066FC(arg0 - 0x34);
}

void fn_80106E70(s32 arg0, s32 arg1) {
    M2C_UNK fn_80106D10(void *, s32);
    fn_80106D10((char *)arg0 - 0x34, arg1);
}

void fn_80106E78(s32 arg0) {
    M2C_UNK fn_80106D80();
    fn_80106D80(arg0 - 0x34);
}

void fn_80106E80(s32 arg0) {
    void fn_801069BC();
    fn_801069BC(arg0 - 0x34);
}

void fn_80106E88(s32 arg0, s32 arg1) {
    M2C_UNK fn_80106DF0(void *, s32);
    fn_80106DF0((char *)arg0 - 0x34, arg1);
}

void fn_80106E90(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80106F00();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_80106F00(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80106F00(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572670 = 65.0f;  /* 0x80572670 */
const f32 lbl_80572674 = -120.0f;  /* 0x80572674 */
const f32 lbl_80572678 = 200.0f;  /* 0x80572678 */
const f32 lbl_8057267C = 1.0f;  /* 0x8057267C */
const f32 lbl_80572680 = 0.0f;  /* 0x80572680 */
const f32 lbl_80572684 = -110.0f;  /* 0x80572684 */
const f32 lbl_80572688 = 79.0f;  /* 0x80572688 */
const f32 lbl_8057268C = 90.0f;  /* 0x8057268C */

/* data (moved from auto_data/rodata_803BC810.c) */
const UnkVec3 lbl_803BC9D8 = { 27.0f, 44.0f, 103.0f };

/* Functions from 0x80119E18 to 0x8011A4D4, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/S801B27DC.h"
/* structs of this unit (struct conversion, hgen) */
/* S801B27DC_f21C_f18: object pointed to by S801B27DC_f21C.f18 (pointee struct, s52) */
#define S801B27DC_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct S801B27DC_f21C_f18 { S801B27DC_f21C_f18_MEMBERS } S801B27DC_f21C_f18;
/* S801B27DC_f21C: object pointed to by S801B27DC.f21C (pointee struct, s52) */
#define S801B27DC_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S801B27DC_f21C_f18 *f18; \
    void *f1C;
typedef struct S801B27DC_f21C { S801B27DC_f21C_MEMBERS } S801B27DC_f21C;
/* Obj803FD2BC: vtable lbl_803FD2BC (auto/text_80119E18.c) */
#define Obj803FD2BC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct Obj803FD2BC { Obj803FD2BC_MEMBERS } Obj803FD2BC;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80119FC8_var_r3_2 T_fn_80119FC8_var_r3_2;
typedef struct T_fn_80119FC8_var_r3_2_f0 T_fn_80119FC8_var_r3_2_f0;
typedef struct T_fn_80119FC8_var_r3_4 T_fn_80119FC8_var_r3_4;
typedef struct T_fn_80119FC8_var_r3_4_f0 T_fn_80119FC8_var_r3_4_f0;
typedef struct T_fn_80119FC8_var_r3_6 T_fn_80119FC8_var_r3_6;
typedef struct T_fn_80119FC8_var_r3_6_f0 T_fn_80119FC8_var_r3_6_f0;
typedef struct T_fn_80119FC8_var_r3_8 T_fn_80119FC8_var_r3_8;
typedef struct T_fn_80119FC8_var_r3_8_f0 T_fn_80119FC8_var_r3_8_f0;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80119FC8_var_r3_2_MEMBERS \
    struct T_fn_80119FC8_var_r3_2_f0 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_80119FC8_var_r3_2 { T_fn_80119FC8_var_r3_2_MEMBERS };
#define T_fn_80119FC8_var_r3_2_f0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80119FC8_var_r3_2_f0 { T_fn_80119FC8_var_r3_2_f0_MEMBERS };
#define T_fn_80119FC8_var_r3_4_MEMBERS \
    struct T_fn_80119FC8_var_r3_4_f0 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_80119FC8_var_r3_4 { T_fn_80119FC8_var_r3_4_MEMBERS };
#define T_fn_80119FC8_var_r3_4_f0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80119FC8_var_r3_4_f0 { T_fn_80119FC8_var_r3_4_f0_MEMBERS };
#define T_fn_80119FC8_var_r3_6_MEMBERS \
    struct T_fn_80119FC8_var_r3_6_f0 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_80119FC8_var_r3_6 { T_fn_80119FC8_var_r3_6_MEMBERS };
#define T_fn_80119FC8_var_r3_6_f0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80119FC8_var_r3_6_f0 { T_fn_80119FC8_var_r3_6_f0_MEMBERS };
#define T_fn_80119FC8_var_r3_8_MEMBERS \
    struct T_fn_80119FC8_var_r3_8_f0 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_80119FC8_var_r3_8 { T_fn_80119FC8_var_r3_8_MEMBERS };
#define T_fn_80119FC8_var_r3_8_f0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80119FC8_var_r3_8_f0 { T_fn_80119FC8_var_r3_8_f0_MEMBERS };
extern const f32 lbl_805728C8;
extern const f32 lbl_805728CC;

extern void *lbl_803FD268[];
extern void *lbl_803FD2BC[];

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
M2C_UNK fn_80119E68(void *arg0, s32 arg1);
s32 fn_80119EE0(Obj803FD2BC *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80119FC8(Obj803FD268 *arg0);
M2C_UNK fn_8011A454(void *arg0, s32 arg1);
void fn_8011A4C4(s32 arg0, s32 arg1);
void fn_8011A4CC(s32 arg0, s32 arg1);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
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
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FD268[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8011A454, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_80119FC8, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011A4CC, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803FD2BC[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80119E68, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011A4C4, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80119EE0, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

extern s32 lbl_8056FFBC;

extern void *lbl_8056FFC8;

u32 fn_801B2D10(void *, s32);

void *fn_8001787C(s32);

M2C_UNK fn_801B28A4(s32);

M2C_UNK fn_801B2C3C(s32, s32, s32);

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];

s32 fn_8019F2E8(s32, s32, s32);

void *fn_80119E18(void *arg0) {
    M2C_UNK fn_801A3E10();
    
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FD2BC);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FD2BC) + 0x38;
    *(s32 *)((char *)arg0 + 0xA4) = *(s32 *)((char *)arg0 + 0xA4) | 0x200000;
    return arg0;
}

M2C_UNK fn_80119E68(void *arg0, s32 arg1) {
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

s32 fn_80119EE0(Obj803FD2BC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80119F74();
    void *temp_r3;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = fn_8001787C(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = fn_80119F74(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void * fn_80119F74(Obj803FD268 *arg0);
void *fn_80119F74(Obj803FD268 *arg0) {
    M2C_UNK fn_80192BB8(void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803FD268);
    v = lbl_805728C8;
    arg0->f10 = p;
    arg0->f34 = p + 0x38;
    arg0->f74 = v;
    arg0->f78 = 0;
    return arg0;
}

void fn_80119FC8(Obj803FD268 *arg0) {
M2C_UNK fn_8019F2E8();M2C_UNK fn_801B27DC(void*,s32);M2C_UNK fn_801B28A4(s32);M2C_UNK fn_801B2C3C(s32,s32,s32);u32 fn_801B2D10(void*,s32);M2C_UNK fn_801B2D98(s32,s32,s32);M2C_UNK fn_803ABC68(void*);

    f32 temp_f1;
    f32 var_f1;
    s32 temp_r0;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r29_3;
    s32 temp_r29_4;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    S801B27DC *temp_r31;
    Obj80406808 *temp_r3;
    S801B27DC_f21C *temp_r5;
    S801B27DC_f21C *temp_r5_2;
    S801B27DC_f21C *temp_r5_3;
    S801B27DC_f21C *temp_r5_4;
    void *var_r3;
    void *var_r3_2;
    void *var_r3_3;
    void *var_r3_4;
    void *var_r3_5;
    void *var_r3_6;
    void *var_r3_7;
    void *var_r3_8;

    fn_803ABC68(arg0);
    if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000U) {
        var_f1 = lbl_805728C8;
    } else {
        var_f1 = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
    }
    temp_f1 = arg0->f74 + var_f1;
    arg0->f74 = temp_f1;
    if (((s32) arg0->f78 == 0) && (temp_f1 > lbl_805728CC)) {
        temp_r3 = arg0->f4C;
        temp_r0 = temp_r3->f94;
        temp_r31 = (void *)temp_r3->f46C;
        switch (temp_r0) {                          /* irregular */
        case 0xFA3:
            fn_801B2D98((s32)temp_r31, 0x1C, 1);
            fn_801B2D98((s32)temp_r31, 0x1F, 1);
            fn_801B2D98((s32)temp_r31, 0x1D, 0);
            fn_801B2D98((s32)temp_r31, 0x20, 0);
            if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0xFA4, 0) != 0) {
                fn_801B2C3C((s32)temp_r31, 2, 0x45);
                fn_801B2C3C((s32)temp_r31, 9, 0x45);
                fn_801B2C3C((s32)temp_r31, 3, 0x45);
                fn_801B2C3C((s32)temp_r31, 8, 0x45);
                if ((void *) temp_r31->f21C == NULL) {
                    var_r3 = NULL;
                } else {
                    temp_r3_2 = fn_801B2D10(temp_r31, 0x45);
                    temp_r5 = temp_r31->f21C;
                    if (temp_r3_2 >= (u32) temp_r5->f18->f8) {
                        var_r3_2 = NULL;
                    } else {
                        var_r3_2 = (u8*)temp_r5->f1C + (temp_r3_2 * 0xC);
                    }
                    if (var_r3_2 != NULL) {
                        if ((s32) ((T_fn_80119FC8_var_r3_2 *)var_r3_2)->f8 == 0) {
                            var_r3 = NULL;
                        } else {
                            var_r3 = ((T_fn_80119FC8_var_r3_2 *)var_r3_2)->f0;
                        }
                    } else {
                        var_r3 = NULL;
                    }
                }
                temp_r29 = ((T_fn_80119FC8_var_r3_2_f0 *)var_r3)->f4;
                fn_801B27DC(temp_r31, temp_r29);
                temp_r31->f1E0 = temp_r29;
            } else {
                fn_801B2C3C((s32)temp_r31, 2, 0x47);
                fn_801B2C3C((s32)temp_r31, 9, 0x47);
                fn_801B2C3C((s32)temp_r31, 3, 0x47);
                fn_801B2C3C((s32)temp_r31, 8, 0x47);
                if ((void *) temp_r31->f21C == NULL) {
                    var_r3_3 = NULL;
                } else {
                    temp_r3_3 = fn_801B2D10(temp_r31, 0x47);
                    temp_r5_2 = temp_r31->f21C;
                    if (temp_r3_3 >= (u32) temp_r5_2->f18->f8) {
                        var_r3_4 = NULL;
                    } else {
                        var_r3_4 = (u8*)temp_r5_2->f1C + (temp_r3_3 * 0xC);
                    }
                    if (var_r3_4 != NULL) {
                        if ((s32) ((T_fn_80119FC8_var_r3_4 *)var_r3_4)->f8 == 0) {
                            var_r3_3 = NULL;
                        } else {
                            var_r3_3 = ((T_fn_80119FC8_var_r3_4 *)var_r3_4)->f0;
                        }
                    } else {
                        var_r3_3 = NULL;
                    }
                }
                temp_r29_2 = ((T_fn_80119FC8_var_r3_4_f0 *)var_r3_3)->f4;
                fn_801B27DC(temp_r31, temp_r29_2);
                temp_r31->f1E0 = temp_r29_2;
            }
            break;
        case 0xFA4:
            fn_801B2D98((s32)temp_r31, 0x23, 1);
            fn_801B2D98((s32)temp_r31, 0x26, 1);
            fn_801B2D98((s32)temp_r31, 0x24, 0);
            fn_801B2D98((s32)temp_r31, 0x27, 0);
            if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0xFA3, 0) != 0) {
                fn_801B2C3C((s32)temp_r31, 2, 0x46);
                fn_801B2C3C((s32)temp_r31, 9, 0x46);
                fn_801B2C3C((s32)temp_r31, 3, 0x46);
                fn_801B2C3C((s32)temp_r31, 8, 0x46);
                if ((void *) temp_r31->f21C == NULL) {
                    var_r3_5 = NULL;
                } else {
                    temp_r3_4 = fn_801B2D10(temp_r31, 0x46);
                    temp_r5_3 = temp_r31->f21C;
                    if (temp_r3_4 >= (u32) temp_r5_3->f18->f8) {
                        var_r3_6 = NULL;
                    } else {
                        var_r3_6 = (u8*)temp_r5_3->f1C + (temp_r3_4 * 0xC);
                    }
                    if (var_r3_6 != NULL) {
                        if ((s32) ((T_fn_80119FC8_var_r3_6 *)var_r3_6)->f8 == 0) {
                            var_r3_5 = NULL;
                        } else {
                            var_r3_5 = ((T_fn_80119FC8_var_r3_6 *)var_r3_6)->f0;
                        }
                    } else {
                        var_r3_5 = NULL;
                    }
                }
                temp_r29_3 = ((T_fn_80119FC8_var_r3_6_f0 *)var_r3_5)->f4;
                fn_801B27DC(temp_r31, temp_r29_3);
                temp_r31->f1E0 = temp_r29_3;
            } else {
                fn_801B2C3C((s32)temp_r31, 2, 0x47);
                fn_801B2C3C((s32)temp_r31, 9, 0x47);
                fn_801B2C3C((s32)temp_r31, 3, 0x47);
                fn_801B2C3C((s32)temp_r31, 8, 0x47);
                if ((void *) temp_r31->f21C == NULL) {
                    var_r3_7 = NULL;
                } else {
                    temp_r3_5 = fn_801B2D10(temp_r31, 0x47);
                    temp_r5_4 = temp_r31->f21C;
                    if (temp_r3_5 >= (u32) temp_r5_4->f18->f8) {
                        var_r3_8 = NULL;
                    } else {
                        var_r3_8 = (u8*)temp_r5_4->f1C + (temp_r3_5 * 0xC);
                    }
                    if (var_r3_8 != NULL) {
                        if ((s32) ((T_fn_80119FC8_var_r3_8 *)var_r3_8)->f8 == 0) {
                            var_r3_7 = NULL;
                        } else {
                            var_r3_7 = ((T_fn_80119FC8_var_r3_8 *)var_r3_8)->f0;
                        }
                    } else {
                        var_r3_7 = NULL;
                    }
                }
                temp_r29_4 = ((T_fn_80119FC8_var_r3_8_f0 *)var_r3_7)->f4;
                fn_801B27DC(temp_r31, temp_r29_4);
                temp_r31->f1E0 = temp_r29_4;
            }
            break;
        }
        arg0->f78 = 1;
        fn_801B28A4((s32)temp_r31);
    }
}

M2C_UNK fn_8011A454(void *arg0, s32 arg1) {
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
void fn_8011A4C4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119E68(void *, s32);
    fn_80119E68((void *)(arg0 - 0x34), arg1);
}

void fn_8011A4CC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011A454(void *, s32);
    fn_8011A454((void *)(arg0 - 0x34), arg1);
}

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805728C8 = 0.0f;  /* 0x805728C8 */
const f32 lbl_805728CC = 82.0f;  /* 0x805728CC */

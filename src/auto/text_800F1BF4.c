/* Functions from 0x800F1BF4 to 0x800F1EBC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803F82C8: vtable lbl_803F82C8 (auto/text_800F1BF4.c) */
#define Obj803F82C8_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    u8 p10C[0x3C0]; \
    s32 f4CC;
typedef struct Obj803F82C8 { Obj803F82C8_MEMBERS } Obj803F82C8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x8]; \
    s32 fC;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x68]; \
    s32 f68; \
    u8 p6C[0xB48]; \
    s32 fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };

extern void *lbl_803F82C8[];

s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
s32 fn_800F055C(void);
void fn_800F1C40(Obj803F82C8 *arg0, s32 arg1);
typedef struct T_fn_800F1DC4_arg0 {
    u8 p0[0x34];
    char f34;
    u8 p35[0x2AB];
    char f2E0;
} T_fn_800F1DC4_arg0;
s32 fn_800F1DC4(T_fn_800F1DC4_arg0 *arg0, s32 arg1);
void fn_800F1E3C(s32 arg0, s32 arg1);
void fn_800F1E44(s32 arg0, s32 arg1);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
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
extern void fn_803ABC78();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F82C8[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F1DC4, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F1E3C, (void *)fn_800F0478, (void *)fn_800F1E44, (void *)fn_800F1C40, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F055C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern T_lbl_8056FFBC *lbl_8056FFBC;

void *fn_8001787C(s32);

/* T_fn_800F1BF4_arg0: what arg0 of fn_800F1BF4 points to */
typedef struct T_fn_800F1BF4_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x494]; s32 f4CC; } T_fn_800F1BF4_arg0;
void *fn_800F1BF4(T_fn_800F1BF4_arg0 *arg0) {
    M2C_UNK fn_801A3E10();

    fn_801A3E10();
    arg0->f10 = ((u8 *)lbl_803F82C8);
    arg0->f34 = &lbl_803F82C8[0xE];
    arg0->f4CC = 0;
    return arg0;
}

void fn_800F1C40(Obj803F82C8 *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    fn_801BC2B8((s32) arg0);
    switch (arg1) {
    case 12:
        if (lbl_8056FF68->f0 == 1 && lbl_8056FF68->fC == 1) {
            if ((u32) lbl_8056FFBC->f68 == (u32) arg0) {
                arg0->fFC = arg0->fEC;
                arg0->f100 = arg0->fF0;
                arg0->f104 = arg0->fF4;
                arg0->f108 = arg0->fF8;
                arg0->fEC = 0;
                arg0->fF0 = 0x4000;
                arg0->fF4 = 0;
                arg0->fA4 |= 0x02000000;
                arg0->fB0 |= 0x40;
                arg0->f4CC = 1;
                break;
            }
            if ((u32) lbl_8056FFBC->fBB4 == (u32) arg0) {
                arg0->fFC = arg0->fEC;
                arg0->f100 = arg0->fF0;
                arg0->f104 = arg0->fF4;
                arg0->f108 = arg0->fF8;
                arg0->fEC = 0;
                arg0->fF0 = 0xC000;
                arg0->fF4 = 0;
                arg0->fA4 |= 0x02000000;
                arg0->fB0 |= 0x40;
                arg0->f4CC = 1;
            }
        }
        break;
    case 13:
        if (arg0->f4CC != 0) {
            arg0->fEC = arg0->fFC;
            arg0->fF0 = arg0->f100;
            arg0->fF4 = arg0->f104;
            arg0->fF8 = arg0->f108;
            arg0->fA4 |= 0x02000000;
            arg0->fB0 |= 0x40;
            arg0->f4CC = 0;
        }
        break;
    }
}

s32 fn_800F1DC4(T_fn_800F1DC4_arg0 *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C(&arg0->f2E0, -1);
            fn_8019A2F0(&arg0->f34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

void fn_800F1E3C(s32 arg0, s32 arg1) {
    s32 fn_800F1DC4(T_fn_800F1DC4_arg0 *, s32);
    fn_800F1DC4((T_fn_800F1DC4_arg0 *)((char *) arg0 - 0x34), arg1);
}

void fn_800F1E44(s32 arg0, s32 arg1) {
    void fn_800F1C40(Obj803F82C8 *, s32);
    fn_800F1C40((void *) (arg0 - 0x34), arg1);
}

void fn_800F1E4C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F1EBC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F1EBC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800F1EBC(void *arg0);

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];


/* Functions from 0x800F1EBC to 0x800F2020, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803F83B0: vtable lbl_803F83B0 (auto/text_800F1EBC.c) */
#define Obj803F83B0_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
typedef struct Obj803F83B0 { Obj803F83B0_MEMBERS } Obj803F83B0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800F1F00_arg1 T_fn_800F1F00_arg1;
#define T_fn_800F1F00_arg1_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_800F1F00_arg1 { T_fn_800F1F00_arg1_MEMBERS };

extern void *lbl_803F83B0[];

s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
s32 fn_800F055C(void);
s32 fn_800F1F00(s32 arg0, s32 arg1);
M2C_UNK fn_800F1F30(void *arg0, s32 arg1);
void fn_800F1FA8(s32 arg0);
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
extern void fn_803ABC78();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F83B0[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F1F30, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F1FA8, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F055C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_800F1F00, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

#pragma cplusplus reset

void *fn_800F1EBC(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F83B0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F83B0) + 0x38;
    return arg0;
}

s32 fn_800F1F00(s32 arg0, s32 arg1) {
    s32 fn_801A7E28(s32, s32);
    s32 temp_r0;

    if (((Obj803F83B0 *)arg0)->f94 == 0x73) {
        temp_r0 = ((T_fn_800F1F00_arg1 *)arg1)->f94;
        if (0x4E3B <= temp_r0 && 0x4E3E >= temp_r0) {
            return 0;
        }
    }
    return fn_801A7E28(arg0, arg1);
}

M2C_UNK fn_800F1F30(void *arg0, s32 arg1) {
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

void fn_800F1FA8(s32 arg0) {
    M2C_UNK fn_800F1F30();
    fn_800F1F30(arg0 - 0x34);
}

void fn_800F1FB0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F2020();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800F2020(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800F2020(void *arg0);

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];


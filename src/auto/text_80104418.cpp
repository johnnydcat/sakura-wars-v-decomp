/* Functions from 0x80104418 to 0x801045C4, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803FA8C0: vtable lbl_803FA8C0 (auto/text_80104418.c) */
#define Obj803FA8C0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x464]; \
    struct Obj803FA8C0_f46C *f46C;
typedef struct Obj803FA8C0 { Obj803FA8C0_MEMBERS } Obj803FA8C0;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FA8C0_f46C Obj803FA8C0_f46C;
#define Obj803FA8C0_f46C_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct Obj803FA8C0_f46C { Obj803FA8C0_f46C_MEMBERS };

extern void *lbl_803FA8C0[];

s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
s32 fn_8010445C(Obj803FA8C0 *arg0, s32 arg1);
s32 fn_801044D4(Obj80406E20 *arg0, s32 arg1);
void fn_8010454C(s32 arg0, s32 arg1);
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
void *lbl_803FA8C0[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801044D4, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010454C, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8010445C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

M2C_UNK fn_801A3E10(void *a);

/* T_fn_80104418_arg0: what arg0 of fn_80104418 points to */
typedef struct T_fn_80104418_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_80104418_arg0;
void *fn_80104418(T_fn_80104418_arg0 *arg0) {
    M2C_UNK fn_801A3E10(void *a);
    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803FA8C0);
    arg0->f34 = ((u8 *)lbl_803FA8C0) + 0x38;
    return arg0;
}

s32 fn_8010445C(Obj803FA8C0 *arg0, s32 arg1) {
    Obj803FA8C0_f46C *temp_r3;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    switch (arg1) {
    case 9:
        temp_r3 = arg0->f46C;
        temp_r3->fB0 &= 0xF7FFFFFF;
        break;
    case 14:
        ((Obj80406E20V *) arg0)->m801BE074(0x19, 1, -1);
        break;
    }
    return 0;
}

s32 fn_801044D4(Obj80406E20 *arg0, s32 arg1) {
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
    return (s32)arg0;
}

void fn_8010454C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801044D4(Obj80406E20 *, s32);
    fn_801044D4((Obj80406E20 *)((char *)arg0 - 0x34), arg1);
}

void fn_80104554(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801046A4(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_801046A4)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801046A4(void *arg0);

extern const s32 lbl_803BCA40[];

} /* extern "C" */

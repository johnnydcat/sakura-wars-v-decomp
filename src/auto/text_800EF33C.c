/* Functions from 0x800EF33C to 0x800EF448, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EAB08.h"
extern void *lbl_803F7990[];
extern void *lbl_803F79D0[];
extern void *lbl_803F7A18[];
extern void *lbl_803F7A24[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma readonly_strings on
void * fn_800E231C(void *arg0, s32 arg1);
void fn_800EF38C(void *arg0);
void fn_800EF3B8(void *arg0);
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F7990[0x10] = { (void *)0x20001000, (void *)"setup", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x20001001, (void *)"execute", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_803F79D0[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800E231C, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0, (void *)fn_800EF38C, (void *)fn_800EF3B8 };
void *lbl_803F7A18[0x3] = { (void *)0x00000000, (void *)0x00000040, (void *)0x00000010 };
void *lbl_803F7A24[0x3] = { (void *)0x00000000, (void *)0x00000044, (void *)0x00000010 };

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

u8 lbl_803EC7C0[];

void fn_8009429C(void *,s32 *);

M2C_UNK fn_800EF33C(Obj803F79D0 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x2000);
    arg0->f10 = ((M2C_UNK *)lbl_803F79D0);
    fn_8009518C(arg0, ((M2C_UNK *)lbl_803F7990));
    return (M2C_UNK) arg0;
}

void fn_800EF38C(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800EF3B8(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

/* ---- the file's static initialiser (was auto/text_800EF3E4.c) ---- */
extern Triple lbl_803C9750;

typedef struct { s32 x, y, z; } Vec800EF3E4;

typedef struct { u8 pad[8]; Vec800EF3E4 v; } Ent800EF3E4;

void fn_800EF3E4(void) {
    ((Ent800EF3E4 *)((M2C_UNK *)lbl_803F7990))[0].v = (*(Vec800EF3E4 *)((u8 *)lbl_803F7A18));
    ((Ent800EF3E4 *)((M2C_UNK *)lbl_803F7990))[1].v = (*(Vec800EF3E4 *)((u8 *)lbl_803F7A24));
    ((Ent800EF3E4 *)((M2C_UNK *)lbl_803F7990))[2].v = (*(Vec800EF3E4 *)&lbl_803C9750);
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3110)(void) = (void (*)(void))fn_800EF3E4;

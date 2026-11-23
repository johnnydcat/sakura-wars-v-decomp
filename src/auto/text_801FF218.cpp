/* Functions from 0x801FF218 to 0x801FF814, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj80409F88.h"
#include "cls/Obj803EAB08.h"
#include "cls/Obj803EC888.h"
#include "cls/Obj8040A4D0.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj80409F7C: vtable lbl_80409F7C (auto/text_801FF218.c) */
#define Obj80409F7C_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    void *f94; \
    s32 f98;
typedef struct Obj80409F7C { Obj80409F7C_MEMBERS } Obj80409F7C;
/* Obj80409F94: vtable lbl_80409F94 (auto/text_801FF218.c) */
#define Obj80409F94_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    Obj8040A4D0 *f94;
typedef struct Obj80409F94 { Obj80409F94_MEMBERS } Obj80409F94;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80409F88_f94 Obj80409F88_f94;
typedef struct T_fn_801FF2E8_child T_fn_801FF2E8_child;
#define Obj80409F88_f94_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj80409F88_f94 { Obj80409F88_f94_MEMBERS };
#define T_fn_801FF2E8_child_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct T_fn_801FF2E8_child { T_fn_801FF2E8_child_MEMBERS };
extern void *lbl_80409EC8[];
extern void *lbl_80409F30[];
extern void *lbl_80409F70[];
extern void *lbl_80409F7C[];
extern void *lbl_80409F88[];
extern void *lbl_80409F94[];

#pragma readonly_strings on
void *fn_801FF270(Obj80409F30 *arg0, s32 arg1);
void fn_801FF338(void *arg0);
void fn_801FF364(Obj80409F7C *arg0);
void fn_801FF444(Obj80409F88 *arg0);
void fn_801FF544(Obj80409F94 *arg0);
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
void *lbl_80409EC8[0x1A] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10101000, (void *)"Setup", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10101001, (void *)"Execute", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80409F30[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801FF270, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
void *lbl_80409F70[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FF338 };
void *lbl_80409F7C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FF364 };
void *lbl_80409F88[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FF444 };
void *lbl_80409F94[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FF544 };

void *fn_801FF218(Obj80409F30 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801FF2DC(void *arg0);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x1010);
    arg0->f10 = ((M2C_UNK *)lbl_80409F30);
    ((void (*)(void *, void *))fn_801FF2DC)(arg0, ((M2C_UNK *)lbl_80409F30));
    fn_8009518C(arg0, ((M2C_UNK *)lbl_80409EC8));
    return arg0;
}

void *fn_801FF270(Obj80409F30 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801FF2E8(void *);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_80409F30);
        fn_801FF2E8(arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

typedef struct T_fn_801FF2DC_arg0 {
    u8 pad0[0x94];
    s32 f94;
} T_fn_801FF2DC_arg0;
void fn_801FF2DC(void *arg0) {
    ((T_fn_801FF2DC_arg0 *)arg0)->f94 = 0;
}

void fn_801FF2E8(Obj80409F7C *arg0) {
    Obj803DFE00V *child;

    child = ((Obj803DFE00V *)arg0->f94);
    if (child != NULL) {
        child->m800074F8();
        arg0->f94 = NULL;
    }
}

void fn_801FF338(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

s32 fn_803ABBE4(void *, s32, s32);
void fn_8009429C(void *, s32 *);
void fn_801FF364(Obj80409F7C *arg0) {
    Obj803DFE00V *child;
    s32 sp8;

    switch (arg0->f58) {
    case 0:
        child = (Obj803DFE00V *)arg0->f94;
        if (child == NULL) {
            goto done;
        }
        arg0->f98 = ((T_fn_801FF2E8_child *)child)->f14;
        if (child != NULL) {
            child->m800074F8();
            arg0->f94 = NULL;
        }
        arg0->f58 = arg0->f58 + 1;
        break;
    case 1:
        if (fn_803ABBE4(arg0, arg0->f98, 0) != 0) {
            break;
        }
        arg0->f58 = arg0->f58 + 1;
    case 2:
    case 10:
    done:
        arg0->f58 = 10;
        fn_801FF2E8(arg0);
        fn_801FF2DC(arg0);
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}
void fn_801FF444(Obj80409F88 *arg0) {
    M2C_UNK fn_800179FC(void *, char *, ...);
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_800943B0(void *, s32, s32 *);
    void *fn_800EF5C8(void *, s32);
    extern char lbl_803C8FC8[];
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    void *temp;

    switch (arg0->f58) {
    case 0:
        if (arg0->f94 != NULL) {
            fn_800179FC(arg0, lbl_803C8FC8);
            sp14 = -1;
            fn_8009429C(arg0, &sp14);
            break;
        }
        temp = fn_800EF5C8(arg0, arg0->f38);
        arg0->f94 = temp;
        if (temp == NULL) {
            fn_800179FC(arg0, lbl_803C8FC8 + 0x14);
            sp10 = -1;
            fn_8009429C(arg0, &sp10);
            break;
        }
        spC = arg0->f3C;
        fn_800943B0(temp, 0x20001000, &spC);
        arg0->f58 = arg0->f58 + 1;
    case 1:
        if (!(((Obj80409F88_f94 *)arg0->f94)->f4 & 0x80000000)) {
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        break;
    }
}

void fn_801FF544(Obj80409F94 *arg0) {
void *fn_80095D1C(s32);
M2C_UNK fn_800179FC(void *,char *,...);
void fn_8009429C(void *,s32 *);
M2C_UNK fn_800943B0(void *,s32,s32 *);
void fn_80094348(void *,s32);
void *fn_8001787C(u32);
s32 fn_8000FD20(void);
void *fn_800BFEDC(void *,void *,s32,s32);
void fn_800BFF78(void *,f32);
void fn_800BF478(void *,s32);
void fn_800BF484(void *);
void *fn_800C136C(void);
s32 fn_800C11D4(void *);
void fn_800C124C(void *,void *);
extern char lbl_803C8FC8[];

s32 sp1C,sp18,sp14,sp10;
f32 spC;
s32 sp8;
Obj8040A4D0 *a;
Obj803EC918 *b;
a=(Obj8040A4D0 *)fn_80095D1C(0x105);
b=(Obj803EC918 *)fn_80095D1C(0x1000);
switch(arg0->f58) {
case 0:
if(!arg0->f94) {
fn_800179FC(arg0,lbl_803C8FC8+0x25);
sp1C=-1; fn_8009429C(arg0,&sp1C); break;
}
sp18=0; fn_800943B0(b,0x10001001,&sp18);
arg0->f58++;
case 1:
if(!(b->f4&0x80000000)) {
sp14=1; fn_800943B0(a,0x01051006,&sp14);
arg0->f58++;
}
break;
case 2:
if(!(a->f4&0x80000000)) {
b=(Obj803EC918 *)fn_8001787C(0x84);
if(b) b=(Obj803EC918 *)fn_800BFEDC(b,arg0,fn_8000FD20(),0xFFFF);
fn_800BFF78(b,20.0f);
fn_800BF478(b,1);
fn_800BF484(b);
fn_800C124C(fn_800C136C(),b);
arg0->f58++;
}
break;
case 3:
if(fn_800C11D4(fn_800C136C())!=0) break;
sp10=0; fn_800943B0(a,0x01051006,&sp10);
spC=0.0f; fn_800943B0(a,0x01051002,(s32*)&spC);
fn_80094348(a,0x01051005);
fn_80094348(arg0->f94,0x20001001);
arg0->f58++;
case 4:
if(!(arg0->f94->f4&0x80000000)) { sp8=0; fn_8009429C(arg0,&sp8); }
break;
}
}

/* ---- the file's static initialiser (was auto/text_801FF768.c) ---- */

/* {0, -1, fn}: a pointer-to-member-function constant (C++ copies it the way the game did) */
struct PmfClass_1FF768;
typedef void (PmfClass_1FF768::*V3_1FF768)();
typedef struct { u8 pad[8]; V3_1FF768 v; } Ent_1FF768;
typedef struct { Ent_1FF768 entries[5]; u8 pad[0x44]; } Tbl_1FF768;

void fn_801FF768(void) {
    extern const V3_1FF768 lbl_803C9750;
    (*(Tbl_1FF768 *)((M2C_UNK *)lbl_80409EC8)).entries[0].v = (*(V3_1FF768 *)((u8 *)lbl_80409F70));
    (*(Tbl_1FF768 *)((M2C_UNK *)lbl_80409EC8)).entries[1].v = (*(V3_1FF768 *)((u8 *)lbl_80409F7C));
    (*(Tbl_1FF768 *)((M2C_UNK *)lbl_80409EC8)).entries[2].v = (*(V3_1FF768 *)((u8 *)lbl_80409F88));
    (*(Tbl_1FF768 *)((M2C_UNK *)lbl_80409EC8)).entries[3].v = (*(V3_1FF768 *)((u8 *)lbl_80409F94));
    (*(Tbl_1FF768 *)((M2C_UNK *)lbl_80409EC8)).entries[4].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B317C)(void) = (void (*)(void))fn_801FF768;
#pragma force_active reset

__declspec(section ".rodata") char lbl_803C8FC8[56] = 
    "Extra Already Setup\0"
    "Extra Setup Fail\0"
    "Extra Not Setup\0\0\0";

} /* extern "C" */

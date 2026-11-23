/* Functions from 0x800E85D8 to 0x800E8938, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"
#include "cls/Obj803F7780.h"
/* structs of this unit (struct conversion, hgen) */

typedef struct Str803BB9D8 {
    /* 0x000 */ char s0[0x10]; /* "def+LONGDAY/POT" */
    /* 0x010 */ char s10[0x10]; /* "ld_pot_menu.bf1" */
} Str803BB9D8;
extern "C" {
extern const Str803BB9D8 lbl_803BB9D8;

extern u8 lbl_803B9758[];

extern void *lbl_803F7668[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

void *fn_800E8620(Obj803F7668 *arg0, s32 arg1);
void fn_800E86DC(Obj803F7668 *arg0);
void fn_800E87C4(Obj803F7668 *arg0);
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
void *lbl_803F7668[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800E8620, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0, (void *)fn_800E86DC, (void *)fn_800E87C4 };

M2C_UNK fn_8037D388(s32, s32, s32);

void *fn_8001787C(s32);

M2C_UNK fn_80017884(void *);

M2C_UNK fn_80093D04(void *, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

void fn_800C1188(void *arg0, s32 arg1);

s32 fn_800C11BC(void *arg0);

s32 fn_800C11D4(void *arg0);

s32 fn_800C136C(void);

void *fn_800E85D8(Obj803F7668 *arg0) {
    M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);

    ((M2C_UNK (*)(void *))fn_800EF33C)(arg0);
    arg0->f10 = ((M2C_UNK *)lbl_803F7668);
    arg0->f94 = 0;
    arg0->f98 = 0;
    return arg0;
}

void *fn_800E8620(Obj803F7668 *arg0, s32 arg1) {
    
    Obj803DFE00V *obj;

    if (arg0 != NULL) {
        obj = ((Obj803DFE00V *)arg0->f98);
        arg0->f10 = ((M2C_UNK *)lbl_803F7668);
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f98 = 0;
        }
        obj = ((Obj803DFE00V *)arg0->f94);
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f94 = 0;
        }
        if (arg0 != NULL) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8009429C(void *,s32 *);
void *fn_800EC924(void *,s32,s32,s32);
void fn_800E86DC(Obj803F7668 *arg0) {

s32 spC;
s32 sp8;
u32 flags;
Obj803DFE00V *p;
switch(arg0->f58) {
case -1:
cancel:
arg0->f58=-1;
spC=-1;
fn_8009429C(arg0,&spC);
return;
case 0:
p=(Obj803DFE00V *)arg0->f94;
if(p) { p->m800074F8(); arg0->f94=0; }
p=(Obj803DFE00V *)(fn_8001787C(0x5C));
if(p) p=(Obj803DFE00V *)(fn_800EC924(p,(s32)arg0,(s32)lbl_803BB9D8.s0,(s32)(lbl_803BB9D8.s10)));
arg0->f94=(Obj803DFE00 *)p;
arg0->f58++;
case 1:
{Obj803DFE00 *child=arg0->f94;flags=child->f4;}
if(flags&0x40000000) goto cancel;
if(flags&0x20000000) { sp8=0;fn_8009429C(arg0,&sp8); }
break;
}
}

void *fn_800EB9F4(void *, s32, s32);
void fn_800E87C4(Obj803F7668 *arg0) {
s32 spC;
s32 sp8;
Obj803DFE00V *p;
switch(arg0->f58) {
case -1:
cancel:
arg0->f58=-1;
spC=-1;
fn_8009429C(arg0,&spC);
return;
case 0:
if(!arg0->f94) goto cancel;
p=(Obj803DFE00V *)arg0->f98;
if(p) { p->m800074F8(); arg0->f98=0; }
p=(Obj803DFE00V *)(fn_8001787C(0x60));
if(p) p=(Obj803DFE00V *)(fn_800EB9F4(p,(s32)arg0,((s32)arg0->f94)));
arg0->f98=(Obj803F7780 *)p;
arg0->f58++;
return;
case 1:
fn_800C11BC((void *)fn_800C136C());
arg0->f58++;
return;
case 2:
if(!fn_800C11D4((void *)fn_800C136C())) arg0->f58++;
return;
case 3:
{Obj803F7780 *child=arg0->f98;if(child->f4&0x08000000) arg0->f58++;}
return;
case 4:
fn_800C1188((void *)fn_800C136C(),1);
p=(Obj803DFE00V *)arg0->f98;
if(p) { p->m800074F8(); arg0->f98=0; }
sp8=0;
fn_8009429C(arg0,&sp8);
break;
}
}

M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);

/* .rodata 803BB9D8-803BB9F8 */
extern const Str803BB9D8 lbl_803BB9D8 = {
    "def+LONGDAY/POT",
    "ld_pot_menu.bf1"
};

} /* extern "C" */

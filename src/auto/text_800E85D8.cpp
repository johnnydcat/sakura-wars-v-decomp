/* Functions from 0x800E85D8 to 0x800E8938, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"
#include "cls/LdPot.h"
/* structs of this unit (struct conversion, hgen) */

typedef struct Str803BB9D8 {
    /* 0x000 */ char s0[0x10]; /* "def+LONGDAY/POT" */
    /* 0x010 */ char s10[0x10]; /* "ld_pot_menu.bf1" */
} Str803BB9D8;
extern "C" {
extern const Str803BB9D8 lbl_803BB9D8;

extern u8 lbl_803B9758[];

extern void *LdPotMenu_vtbl[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

void *LdPotMenu_dtor(LdPotMenu *arg0, s32 arg1);
void LdPotMenu_CmdSetup(LdPotMenu *arg0);
void LdPotMenu_CmdExecute(LdPotMenu *arg0);
extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *LdPotMenu_vtbl[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)LdPotMenu_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus, (void *)LdPotMenu_CmdSetup, (void *)LdPotMenu_CmdExecute };

M2C_UNK IzHeap_Free(s32, s32, s32);

void *GnkTask_New(s32);

M2C_UNK GnkTask_Delete(void *);

M2C_UNK MrsUnit_dtor(void *, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

void GnuWipeManager_SetVisible(void *arg0, s32 arg1);

s32 GnuWipeManager_StartOut(void *arg0);

s32 GnuWipeManager_IsBusy(void *arg0);

s32 GnuWipeManager_Get(void);

#ifdef TARGET_PC
void *LdPotMenu_ctor(LdPotMenu *arg0, void *arg1) { /* PC: r4 forwarded to LdViewerBase_ctor */
#else
void *LdPotMenu_ctor(LdPotMenu *arg0) {
#endif
    M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);

#ifdef TARGET_PC
    LdViewerBase_ctor(arg0, (M2C_UNK)arg1);
#else
    ((M2C_UNK (*)(void *))LdViewerBase_ctor)(arg0);
#endif
    arg0->f10 = ((M2C_UNK *)LdPotMenu_vtbl);
    arg0->f94 = 0;
    arg0->f98 = 0;
    return arg0;
}

void *LdPotMenu_dtor(LdPotMenu *arg0, s32 arg1) {
    
    GnkTaskV *obj;

    if (arg0 != NULL) {
        obj = ((GnkTaskV *)arg0->f98);
        arg0->f10 = ((M2C_UNK *)LdPotMenu_vtbl);
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f98 = 0;
        }
        obj = ((GnkTaskV *)arg0->f94);
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f94 = 0;
        }
        if (arg0 != NULL) {
            MrsUnit_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsUnit_SetResult(void *,s32 *);
void *LdPotRes_ctor(void *,s32,s32,s32);
void LdPotMenu_CmdSetup(LdPotMenu *arg0) {

s32 spC;
s32 sp8;
u32 flags;
GnkTaskV *p;
switch(arg0->f58) {
case -1:
cancel:
arg0->f58=-1;
spC=-1;
MrsUnit_SetResult(arg0,&spC);
return;
case 0:
p=(GnkTaskV *)arg0->f94;
if(p) { p->m800074F8(); arg0->f94=0; }
p=(GnkTaskV *)(GnkTask_New(0x5C));
if(p) p=(GnkTaskV *)(LdPotRes_ctor(p,(s32)arg0,(s32)lbl_803BB9D8.s0,(s32)(lbl_803BB9D8.s10)));
arg0->f94=(GnkTask *)p;
arg0->f58++;
case 1:
{GnkTask *child=arg0->f94;flags=child->f4;}
if(flags&0x40000000) goto cancel;
if(flags&0x20000000) { sp8=0;MrsUnit_SetResult(arg0,&sp8); }
break;
}
}

void *LdPot_ctor(void *, s32, s32);
void LdPotMenu_CmdExecute(LdPotMenu *arg0) {
s32 spC;
s32 sp8;
GnkTaskV *p;
switch(arg0->f58) {
case -1:
cancel:
arg0->f58=-1;
spC=-1;
MrsUnit_SetResult(arg0,&spC);
return;
case 0:
if(!arg0->f94) goto cancel;
p=(GnkTaskV *)arg0->f98;
if(p) { p->m800074F8(); arg0->f98=0; }
p=(GnkTaskV *)(GnkTask_New(0x60));
if(p) p=(GnkTaskV *)(LdPot_ctor(p,(s32)arg0,((s32)arg0->f94)));
arg0->f98=(LdPot *)p;
arg0->f58++;
return;
case 1:
GnuWipeManager_StartOut((void *)GnuWipeManager_Get());
arg0->f58++;
return;
case 2:
if(!GnuWipeManager_IsBusy((void *)GnuWipeManager_Get())) arg0->f58++;
return;
case 3:
{LdPot *child=arg0->f98;if(child->f4&0x08000000) arg0->f58++;}
return;
case 4:
GnuWipeManager_SetVisible((void *)GnuWipeManager_Get(),1);
p=(GnkTaskV *)arg0->f98;
if(p) { p->m800074F8(); arg0->f98=0; }
sp8=0;
MrsUnit_SetResult(arg0,&sp8);
break;
}
}

M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);

/* .rodata 803BB9D8-803BB9F8 */
extern const Str803BB9D8 lbl_803BB9D8 = {
    "def+LONGDAY/POT",
    "ld_pot_menu.bf1"
};

} /* extern "C" */

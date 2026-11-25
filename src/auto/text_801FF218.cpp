/* Functions from 0x801FF218 to 0x801FF814, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj80409F88.h"
#include "cls/MrsUnit.h"
#include "cls/GnuWipe.h"
#include "cls/Obj8040A4D0.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803C8FC8 {
    /* 0x000 */ char s0[0x14]; /* "Extra Already Setup" */
    /* 0x014 */ char s14[0x11]; /* "Extra Setup Fail" */
    /* 0x025 */ char s25[0x10]; /* "Extra Not Setup" */
    /* 0x035 */ u8 pad35[0x3];
} Str803C8FC8;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj80409F7C: vtable AdvExtra_CmdStop_pmf (auto/text_801FF218.c) */
typedef struct Obj80409F7C {
    u8 p0[0x58];
    s32 f58;
    u8 p5C[0x38];
    GnkTaskV *f94;
    s32 f98;
} Obj80409F7C;
/* Obj80409F94: vtable AdvExtra_CmdExecute_pmf (auto/text_801FF218.c) */
#define Obj80409F94_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    Obj8040A4D0 *f94;
typedef struct Obj80409F94 { Obj80409F94_MEMBERS } Obj80409F94;
/* pointee structs (pointer analysis, s58) */
extern void *AdvExtra_CommandTable[];
extern void *AdvExtra_vtbl[];
extern void *AdvExtra_CmdStart_pmf[];
extern void *AdvExtra_CmdStop_pmf[];
extern void *AdvExtra_CmdSetup_pmf[];
extern void *AdvExtra_CmdExecute_pmf[];

#pragma readonly_strings on
void *AdvExtra_dtor(AdvExtra *arg0, s32 arg1);
void AdvExtra_CmdStart(void *arg0);
void AdvExtra_CmdStop(Obj80409F7C *arg0);
void AdvExtra_CmdSetup(Obj80409F88 *arg0);
void AdvExtra_CmdExecute(Obj80409F94 *arg0);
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
void *AdvExtra_CommandTable[0x1A] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10101000, (void *)"Setup", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10101001, (void *)"Execute", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *AdvExtra_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvExtra_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus };
void *AdvExtra_CmdStart_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvExtra_CmdStart };
void *AdvExtra_CmdStop_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvExtra_CmdStop };
void *AdvExtra_CmdSetup_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvExtra_CmdSetup };
void *AdvExtra_CmdExecute_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvExtra_CmdExecute };

void *AdvExtra_ctor(AdvExtra *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void AdvExtra_Init(struct Obj80409F7C *arg0);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x1010);
    arg0->f10 = ((M2C_UNK *)AdvExtra_vtbl);
    ((void (*)(void *, void *))AdvExtra_Init)(arg0, ((M2C_UNK *)AdvExtra_vtbl));
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)AdvExtra_CommandTable));
    return arg0;
}

void *AdvExtra_dtor(AdvExtra *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
#ifdef TARGET_PC
    void AdvExtra_Release(Obj80409F7C *);
#else
    void AdvExtra_Release(void *);
#endif

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)AdvExtra_vtbl);
        AdvExtra_Release(PC_CAST(Obj80409F7C *)arg0);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvExtra_Init(Obj80409F7C *arg0) {
    arg0->f94 = 0;
}

void AdvExtra_Release(Obj80409F7C *arg0) {
    GnkTaskV *child;

    child = arg0->f94;
    if (child != NULL) {
        child->m800074F8();
        arg0->f94 = 0;
    }
}

void AdvExtra_CmdStart(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

s32 IzTask_Find(void *, s32, s32);
void MrsUnit_SetResult(void *, s32 *);
void AdvExtra_CmdStop(Obj80409F7C *arg0) {
    GnkTaskV *child;
    s32 sp8;

    switch (arg0->f58) {
    case 0:
        child = arg0->f94;
        if (child == NULL) {
            goto done;
        }
        arg0->f98 = child->f14;
        if (child != NULL) {
            child->m800074F8();
            arg0->f94 = 0;
        }
        arg0->f58 = arg0->f58 + 1;
        break;
    case 1:
        if (IzTask_Find(arg0, arg0->f98, 0) != 0) {
            break;
        }
        arg0->f58 = arg0->f58 + 1;
    case 2:
    case 10:
    done:
        arg0->f58 = 10;
        AdvExtra_Release(arg0);
        AdvExtra_Init(arg0);
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}
void AdvExtra_CmdSetup(Obj80409F88 *arg0) {
    M2C_UNK GnkTagErrorf(void *, char *, ...);
    void MrsUnit_SetResult(void *, s32 *);
    M2C_UNK MrsUnit_PostCommand1(void *, s32, s32 *);
    GnkTask *LdCreateViewer(void *, s32);
    extern Str803C8FC8 lbl_803C8FC8;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    GnkTask *temp;

    switch (arg0->f58) {
    case 0:
        if (arg0->f94 != NULL) {
            GnkTagErrorf(arg0, lbl_803C8FC8.s0);
            sp14 = -1;
            MrsUnit_SetResult(arg0, &sp14);
            break;
        }
        temp = LdCreateViewer(arg0, arg0->f38);
        arg0->f94 = temp;
        if (temp == NULL) {
            GnkTagErrorf(arg0, lbl_803C8FC8.s14);
            sp10 = -1;
            MrsUnit_SetResult(arg0, &sp10);
            break;
        }
        spC = arg0->f3C;
        MrsUnit_PostCommand1(temp, 0x20001000, &spC);
        arg0->f58 = arg0->f58 + 1;
    case 1: {
        GnkTask *child = arg0->f94;
        if (!(child->f4 & 0x80000000)) {
            sp8 = 0;
            MrsUnit_SetResult(arg0, &sp8);
        }
        break;
    }
    }
}

void AdvExtra_CmdExecute(Obj80409F94 *arg0) {
void *MrsGetUnit(s32);
M2C_UNK GnkTagErrorf(void *,char *,...);
void MrsUnit_SetResult(void *,s32 *);
M2C_UNK MrsUnit_PostCommand1(void *,s32,s32 *);
void MrsUnit_PostCommand0(void *,s32);
void *GnkTask_New(u32);
s32 GnkEnvGetLastIndex(void);
void *GnuWipeFade_ctor(void *,void *,s32,s32);
void GnuWipeFade_SetParam(void *,f32);
void GnuWipe_SetVisible(void *,s32);
void GnuWipe_Start(void *);
void *GnuWipeManager_Get(void);
s32 GnuWipeManager_IsBusy(void *);
void GnuWipeManager_SetWipe(void *,void *);
extern Str803C8FC8 lbl_803C8FC8;

s32 sp1C,sp18,sp14,sp10;
f32 spC;
s32 sp8;
Obj8040A4D0 *a;
GnuWipeFade *b;
a=(Obj8040A4D0 *)MrsGetUnit(0x105);
b=(GnuWipeFade *)MrsGetUnit(0x1000);
switch(arg0->f58) {
case 0:
if(!arg0->f94) {
GnkTagErrorf(arg0,lbl_803C8FC8.s25);
sp1C=-1; MrsUnit_SetResult(arg0,&sp1C); break;
}
sp18=0; MrsUnit_PostCommand1(b,0x10001001,&sp18);
arg0->f58++;
case 1:
if(!(b->f4&0x80000000)) {
sp14=1; MrsUnit_PostCommand1(a,0x01051006,&sp14);
arg0->f58++;
}
break;
case 2:
if(!(a->f4&0x80000000)) {
b=(GnuWipeFade *)GnkTask_New(0x84);
if(b) b=(GnuWipeFade *)GnuWipeFade_ctor(b,arg0,GnkEnvGetLastIndex(),0xFFFF);
GnuWipeFade_SetParam(b,20.0f);
GnuWipe_SetVisible(b,1);
GnuWipe_Start(b);
GnuWipeManager_SetWipe(GnuWipeManager_Get(),b);
arg0->f58++;
}
break;
case 3:
if(GnuWipeManager_IsBusy(GnuWipeManager_Get())!=0) break;
sp10=0; MrsUnit_PostCommand1(a,0x01051006,&sp10);
spC=0.0f; MrsUnit_PostCommand1(a,0x01051002,(s32*)&spC);
MrsUnit_PostCommand0(a,0x01051005);
MrsUnit_PostCommand0(arg0->f94,0x20001001);
arg0->f58++;
case 4:
if(!(arg0->f94->f4&0x80000000)) { sp8=0; MrsUnit_SetResult(arg0,&sp8); }
break;
}
}

/* ---- the file's static initialiser (was auto/text_801FF768.c) ---- */

/* {0, -1, fn}: a pointer-to-member-function constant (C++ copies it the way the game did) */
struct PmfClass_1FF768;
#ifdef TARGET_PC
typedef swv_ptmf V3_1FF768;
#else
typedef void (PmfClass_1FF768::*V3_1FF768)();
#endif
typedef struct { u8 pad[8]; V3_1FF768 v; } Ent_1FF768;
typedef struct { Ent_1FF768 entries[5]; u8 pad[0x44]; } Tbl_1FF768;

void AdvExtra_SInit(void) {
    extern const V3_1FF768 lbl_803C9750;
    (*(Tbl_1FF768 *)AdvExtra_CommandTable).entries[0].v = (*(V3_1FF768 *)AdvExtra_CmdStart_pmf);
    (*(Tbl_1FF768 *)AdvExtra_CommandTable).entries[1].v = (*(V3_1FF768 *)AdvExtra_CmdStop_pmf);
    (*(Tbl_1FF768 *)AdvExtra_CommandTable).entries[2].v = (*(V3_1FF768 *)AdvExtra_CmdSetup_pmf);
    (*(Tbl_1FF768 *)AdvExtra_CommandTable).entries[3].v = (*(V3_1FF768 *)AdvExtra_CmdExecute_pmf);
    (*(Tbl_1FF768 *)AdvExtra_CommandTable).entries[4].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B317C)(void) = (void (*)(void))AdvExtra_SInit;
#pragma force_active reset

__declspec(section ".rodata") Str803C8FC8 lbl_803C8FC8 = {
    "Extra Already Setup",
    "Extra Setup Fail",
    "Extra Not Setup"
};

} /* extern "C" */

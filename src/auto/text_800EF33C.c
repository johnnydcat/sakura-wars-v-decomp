/* Functions from 0x800EF33C to 0x800EF448, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MrsUnit.h"
extern void *LdViewerBase_CommandTable[];
extern void *LdViewerBase_vtbl[];
extern void *LdViewerBase_StateLoad_pmf[];
extern void *LdViewerBase_StateMain_pmf[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma readonly_strings on
void * LdViewerBase_dtor(void *arg0, s32 arg1);
void LdViewerBase_StateLoad(void *arg0);
void LdViewerBase_StateMain(void *arg0);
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
void *LdViewerBase_CommandTable[0x10] = { (void *)0x20001000, (void *)"setup", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x20001001, (void *)"execute", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *LdViewerBase_vtbl[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)LdViewerBase_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus, (void *)LdViewerBase_StateLoad, (void *)LdViewerBase_StateMain };
void *LdViewerBase_StateLoad_pmf[0x3] = { (void *)0x00000000, (void *)0x00000040, (void *)0x00000010 };
void *LdViewerBase_StateMain_pmf[0x3] = { (void *)0x00000000, (void *)0x00000044, (void *)0x00000010 };

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

u8 GnuMovie_vtbl[];

void MrsUnit_SetResult(void *,s32 *);

M2C_UNK LdViewerBase_ctor(LdViewerBase *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x2000);
    arg0->f10 = ((M2C_UNK *)LdViewerBase_vtbl);
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)LdViewerBase_CommandTable));
    return (M2C_UNK) arg0;
}

void LdViewerBase_StateLoad(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void LdViewerBase_StateMain(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

/* ---- the file's static initialiser (was auto/text_800EF3E4.c) ---- */


typedef struct { s32 x, y, z; } Vec800EF3E4;

typedef struct { u8 pad[8]; Vec800EF3E4 v; } Ent800EF3E4;

extern Vec800EF3E4 lbl_803C9750;
void LdViewerBase_SInit(void) {
    ((Ent800EF3E4 *)LdViewerBase_CommandTable)[0].v = (*(Vec800EF3E4 *)LdViewerBase_StateLoad_pmf);
    ((Ent800EF3E4 *)LdViewerBase_CommandTable)[1].v = (*(Vec800EF3E4 *)LdViewerBase_StateMain_pmf);
    ((Ent800EF3E4 *)LdViewerBase_CommandTable)[2].v = (*&lbl_803C9750);
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3110)(void) = (void (*)(void))LdViewerBase_SInit;

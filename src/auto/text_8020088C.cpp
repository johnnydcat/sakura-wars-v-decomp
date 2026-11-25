/* Functions from 0x8020088C to 0x80200D74 (a part of text_802007B8.c cut where an original source file begins, and its static initialiser AdvFuro_SInit, was text_80200CD4.c). */
#include "common.h"
typedef struct StrPool_803C9090 { char s0[15]; char sF[13]; char s1C[20]; } StrPool_803C9090;
#include "cls/MrsUnit.h"
#include "cls/GnuParts.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* .sdata2 names of the command table AdvFuro_CommandTable */
extern const char lbl_80574778[6] = "start";
extern const char lbl_80574780[5] = "stop";
extern const char lbl_80574788[8] = "destroy";
#pragma explicit_zero_data on
extern const char lbl_80574790[4] = "";
/* the fade constants are named objects (read in this order, not folded into literals) */
extern const volatile f32 lbl_80574794 = 100.0f;
extern const volatile f32 lbl_80574798 = 1.0f;
extern const volatile f32 lbl_8057479C = 0.5f;
extern SWV_DATA_CONST u32 AdvFuro_CommandTable[0x14];
extern u32 AdvFuro_vtbl[0x10];

void *AdvFuro_ctor(AdvFuro *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void AdvFuro_Init(AdvFuro *arg0);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x1012);
    arg0->f10 = AdvFuro_vtbl;
    ((void (*)(void *, void *))AdvFuro_Init)(arg0, AdvFuro_vtbl);
    MrsUnit_AddCommandTable(arg0, (void *)AdvFuro_CommandTable);
    return arg0;
}

void *AdvFuro_dtor(AdvFuro *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void AdvFuro_Release(AdvFuro *, void *);

    if (arg0 != NULL) {
        arg0->f10 = AdvFuro_vtbl;
        AdvFuro_Release(arg0, AdvFuro_vtbl);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvFuro_Init(AdvFuro *arg0) {
    arg0->f94 = 0;
    arg0->f98 = 0;
}

void AdvFuro_Release(AdvFuro *arg0, void *) {
    GnkTaskV *obj;
    GnkTaskV *owned;

    obj = ((GnkTaskV *)arg0->f94);
    if (obj != NULL) {
        obj->m800074F8();
        arg0->f94 = 0;
    }
    owned = ((GnkTaskV *)arg0->f98);
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->f98 = 0;
    }
    arg0->f4 = arg0->f4 & 0xFFFF0000;
}

void AdvFuro_Phase3Pre(AdvFuro *arg0) {
void *MrsGetUnit(s32); void GnuParts_DrawRoot(void *); void GnuSpriteParts_SetFrame(void *, f32); s32 AdvAnalogLips_GetResult(void *, f32 *);
f32 sp8; f32 temp; s32 flags;
if (arg0->f98 == NULL || !((flags = arg0->f4) & 0x8000)) return;
if (!(flags & 0x4000)) {
if (AdvAnalogLips_GetResult(MrsGetUnit(0x1005), &sp8) != 0) {
temp = lbl_80574798 - sp8;
GnuSpriteParts_SetFrame(arg0->f98, lbl_80574794 * (temp * lbl_8057479C));
}
}
GnuParts_DrawRoot(arg0->f98);
}

void AdvFuro_CmdStart(AdvFuro *arg0) {
    M2C_UNK GnkTagErrorf(void *, const char *, ...);
    void *GnkTask_New(s32);
    void *GnuSprite_ctor(void *, void *, char *, char *, s32);
    void *GnkNew(s32);
    void *GnuSpriteParts_ctor(void *, void *);
    s32 GnuSpriteParts_SetAction(void *, s32);
    void *MrsGetUnit(s32);
    s32 AdvAnalogLips_GetResult(void *, f32 *);
    void GnuSpriteParts_SetFrame(void *, f32);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    extern StrPool_803C9090 lbl_803C9090;
    f32 sp10;
    s32 spC;
    s32 sp8;
    u32 flags;
    f32 temp;
    void *p;

    switch (arg0->f58) {
    case -1:
    reset:
        arg0->f58 = -1;
        GnkTagErrorf(arg0, lbl_803C9090.s0);
        spC = -1;
        MrsUnit_SetResult(arg0, &spC);
        break;
    case 0:
        p = GnkTask_New(0x5C);
        if (p != NULL) {
            p = GnuSprite_ctor(p, arg0, lbl_803C9090.sF, lbl_803C9090.s1C, 1);
        }
        arg0->f94 = (GnkTask *)p;
        arg0->f58 += 1;
        break;
    case 1:
        flags = arg0->f94->f4;
        if (flags & 0x80000000) {
            break;
        }
        if (flags & 0x40000000) {
            goto reset;
        }
        if (!(flags & 0x20000000)) {
            goto reset;
        }
        p = GnkNew(0x134);
        if (p != NULL) {
            p = GnuSpriteParts_ctor(p, arg0->f94);
        }
        arg0->f98 = (GnuSpriteParts *)p;
        GnuSpriteParts_SetAction(p, 0);
        arg0->f98->fE4 = 3;
        arg0->f98->fE8 = 0;
        arg0->f98->fF0 |= 0x2000;
        arg0->f98->fF0 |= 0x1000;
        AdvAnalogLips_GetResult(MrsGetUnit(0x1005), &sp10);
        temp = lbl_80574798 - sp10;
        GnuSpriteParts_SetFrame(arg0->f98, lbl_80574794 * (temp * lbl_8057479C));
        arg0->f4 |= 0x2000;
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

void AdvFuro_CmdStop(AdvFuro *arg0, M2C_UNK arg1) {
    void AdvFuro_Release(AdvFuro *, void *);
    void AdvFuro_Init(AdvFuro *arg0);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    AdvFuro_Release(arg0, (void *) arg1);
    AdvFuro_Init(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void AdvFuro_CmdDestroy(AdvFuro *arg0) {
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;
    s32 done;
    GnuSpriteParts *obj;

    switch (arg0->f58) {
    case 0:
        obj = arg0->f98;
        obj->f128 |= 0x8000;
        arg0->f4 |= 0x4000;
        arg0->f58 += 1;
    case 1:
        obj = arg0->f98;
        done = obj->f118 == obj->f124;
        if (done) {
            sp8 = 0;
            MrsUnit_SetResult(arg0, &sp8);
        }
        break;
    }
}

/* the file's command table, vtable and PTMF constants with their static initialiser (was text_80200CD4.c) */
typedef struct { u32 a, b, c; } Ptmf_80200CD4;
struct PmfClass_80200CD4;
#ifdef TARGET_PC
typedef swv_ptmf PmfFn_80200CD4; /* a pointer to member function */
#else
typedef void (PmfClass_80200CD4::*PmfFn_80200CD4)(); /* a pointer to member function */
#endif
typedef struct { u32 id; u32 name; PmfFn_80200CD4 fn; } Ent_80200CD4;

extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") SWV_DATA_CONST u32 AdvFuro_CommandTable[0x14] = { 0x1, (u32)&lbl_80574778, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_80574780, 0x0, 0x0, 0x0, 0x10121000, (u32)&lbl_80574788, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_80574790, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 AdvFuro_vtbl[0x10] = { 0x0, 0x0, (u32)AdvFuro_dtor, (u32)MrsUnit_Phase1Pre, (u32)IzTask_Phase1Post, (u32)IzTask_Phase2Pre, (u32)IzTask_Phase2Post, (u32)AdvFuro_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill, (u32)MrsUnit_SaveHsl, (u32)MrsUnit_PrintStatus };
static Ptmf_80200CD4 AdvFuro_CmdStart_pmf = { 0x0, 0xFFFFFFFF, (u32)AdvFuro_CmdStart };
static Ptmf_80200CD4 AdvFuro_CmdStop_pmf = { 0x0, 0xFFFFFFFF, (u32)AdvFuro_CmdStop };
static Ptmf_80200CD4 AdvFuro_CmdDestroy_pmf = { 0x0, 0xFFFFFFFF, (u32)AdvFuro_CmdDestroy };

extern const PmfFn_80200CD4 lbl_803C9750;

void AdvFuro_SInit(void) {
    ((Ent_80200CD4 *)AdvFuro_CommandTable)[0].fn = *(PmfFn_80200CD4 *)&AdvFuro_CmdStart_pmf;
    ((Ent_80200CD4 *)AdvFuro_CommandTable)[1].fn = *(PmfFn_80200CD4 *)&AdvFuro_CmdStop_pmf;
    ((Ent_80200CD4 *)AdvFuro_CommandTable)[2].fn = *(PmfFn_80200CD4 *)&AdvFuro_CmdDestroy_pmf;
    ((Ent_80200CD4 *)AdvFuro_CommandTable)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3184)(void) = AdvFuro_SInit;
#pragma force_active reset

__declspec(section ".rodata") StrPool_803C9090 lbl_803C9090 = { "File load fail", "def+ADV/FURO", "ADV_FURO_SUBARU.BFX" };

} /* extern "C" */

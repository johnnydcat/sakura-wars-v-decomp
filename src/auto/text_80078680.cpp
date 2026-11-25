/* Functions from 0x80078680 to 0x80078A28, a part of text_80076DB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cls/GnuParts.h"
#include "cpp/GnkTask.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct MrsLayer_fA4 MrsLayer_fA4;
#define MrsLayer_fA4_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    s32 fA8; \
    u32 fAC;
struct MrsLayer_fA4 { MrsLayer_fA4_MEMBERS };

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

void *MrsLayer_dtor(MrsLayer *arg0, s32 arg1);
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
/* one event handler of the table: event id, name, handler (pointer to member function, filled by MrsLayer_SInit) */
typedef struct EvtHandler80078 {
    u32 id;
    u8 *name;
    union { PtmfConst c; Pmf pmf; } handler;
} EvtHandler80078;
extern EvtHandler80078 MrsLayer_CommandTable[];
extern void *MrsLayer_vtbl[];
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
extern u8 lbl_8056F058[];
extern u8 lbl_8056F060[];
extern u8 lbl_8056F068[];
extern u8 lbl_8056F070[];
extern u8 lbl_8056F078[];
extern u8 lbl_8056F080[];
EvtHandler80078 MrsLayer_CommandTable[6] = {
    { 0x00000001, lbl_8056F058, { { 0, 0, 0 } } },
    { 0x00000002, lbl_8056F060, { { 0, 0, 0 } } },
    { 0x010B1000, lbl_8056F068, { { 0, 0, 0 } } },
    { 0x010B1001, lbl_8056F070, { { 0, 0, 0 } } },
    { 0x010B1002, lbl_8056F078, { { 0, 0, 0 } } },
    { 0x00000000, lbl_8056F080, { { 0, 0, 0 } } },
};
void *MrsLayer_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsLayer_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus };

void *MrsLayer_ctor(MrsLayer *arg0, s32 arg1, s32 arg2) {
    M2C_UNK MrsUnit_ctor(void *, s32, s32);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);
    void MrsLayer_Clear(MrsLayer *);
    void *GnkNew(s32);
    void *GnuParts_ctor(void *);

    GnuParts *obj;
    GnuParts *self;

    MrsUnit_ctor(arg0, arg1, arg2);
    arg0->f10 = ((u8 *)MrsLayer_vtbl);
    arg0->f0 = 0x52594C4D;
    MrsUnit_AddCommandTable(arg0, MrsLayer_CommandTable);
    MrsLayer_Clear(arg0);
    arg0->f94 = 0;
    arg0->f9C = 0xFF;
    arg0->f98 = 1;
    arg0->fA4 = (void *)arg1;
    obj = (GnuParts *)GnkNew(0x110);
    if (obj != NULL) {
        obj = (GnuParts *)GnuParts_ctor(obj);
    }
    arg0->fA8 = obj;
    obj->fF0 &= ~0x2000;
    self = (GnuParts *)arg0->fA8;
    self->fF0 |= 0x1000;
    arg0->fA0 = 0;
    arg0->fB0 = 0;
    return arg0;
}

void MrsLayer_SetSortKey(MrsLayer *arg0, s32 arg1) {
    s32 MrsLayer_GetBlend(MrsLayer *);
    u32 MrsLayer_GetPriority(MrsLayer *);
    s32 a;
    s32 b;
    s32 c;
    MrsLayer_fA4 *self;
    GnuParts *obj;

    a = MrsLayer_GetBlend(arg0);
    self = (MrsLayer_fA4 *)arg0->fA4;
    b = self->fA8;
    c = MrsLayer_GetPriority(arg0);
    obj = (GnuParts *)arg0->fA8;
    obj->fE8 = (a << 13) | (b << 11) | (c << 7) | (arg1 << 2) | arg0->f98;
}

s32 MrsLayer_GetBlend(MrsLayer *arg0) {
    s32 temp_r0;
    MrsLayer_fA4 *self;

    temp_r0 = arg0->f94;
    if (temp_r0 == 0) {
        self = (MrsLayer_fA4 *)arg0->fA4;
        return self->fA4;
    }
    return temp_r0;
}

u32 MrsLayer_GetPriority(MrsLayer *arg0) {
    u32 temp_r0;
    MrsLayer_fA4 *self;

    temp_r0 = arg0->f9C;
    if (temp_r0 == 0xFFU) {
        self = (MrsLayer_fA4 *)arg0->fA4;
        return self->fAC;
    }
    return temp_r0;
}

void MrsLayer_Clear(MrsLayer *arg0) {
    arg0->fAC = 0;
}

void MrsLayer_Release(void);
M2C_UNK MrsPlane_RemoveLayer(void *, void *);
M2C_UNK MrsUnit_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

void *MrsLayer_dtor(MrsLayer *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)MrsLayer_vtbl);
        MrsLayer_Release();
        SWV_VDELETE(((GnkTaskV *)arg0->fA8));
        MrsPlane_RemoveLayer(arg0->fA4, arg0);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsLayer_Release(void) {

}

void MrsLayer_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsLayer_stop(MrsLayer *arg0) {
    void MrsLayer_Release(void);
    void MrsLayer_Clear(MrsLayer *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsLayer_Release();
    MrsLayer_Clear(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsLayer_Command(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

/* ---- the file's static initialiser (was auto/text_80078960.c) ---- */
static union { PtmfConst c; Pmf pmf; } lbl_803E8788 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsLayer_start } };
static PtmfConst lbl_803E8794 = { 0x00000000, 0xFFFFFFFF, (u32)MrsLayer_stop };
static PtmfConst lbl_803E87A0 = { 0x00000000, 0xFFFFFFFF, (u32)MrsLayer_Command };
static PtmfConst lbl_803E87AC = { 0x00000000, 0xFFFFFFFF, (u32)MrsLayer_Command };
static PtmfConst lbl_803E87B8 = { 0x00000000, 0xFFFFFFFF, (u32)MrsLayer_Command };
extern const Pmf lbl_803C9750;

void MrsLayer_SInit(void) {
    MrsLayer_CommandTable[0].handler.pmf = lbl_803E8788.pmf;
    MrsLayer_CommandTable[1].handler.c = lbl_803E8794;
    MrsLayer_CommandTable[2].handler.c = lbl_803E87A0;
    MrsLayer_CommandTable[3].handler.c = lbl_803E87AC;
    MrsLayer_CommandTable[4].handler.c = lbl_803E87B8;
    MrsLayer_CommandTable[5].handler.pmf = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30A4)(void) = (void (*)(void))MrsLayer_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F058[6] = "start";
u8 lbl_8056F060[5] = "stop";
u8 lbl_8056F068[8] = "command";
u8 lbl_8056F070[5] = "load";
u8 lbl_8056F078[5] = "lock";
u8 lbl_8056F080[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */

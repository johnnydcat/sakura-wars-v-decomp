/* Functions from 0x80095DDC to 0x80096004, found by decomp-toolkit. */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* T_MrsWait_Wait_arg0: vtable lbl_803EACE8 (auto/text_80095DDC.c) */
#define T_MrsWait_Wait_arg0_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    f32 f38; \
    s32 f3C; \
    s32 f40; \
    u8 p44[0x14]; \
    s32 f58; \
    u8 p5C[0x38]; \
    f32 f94;
typedef struct T_MrsWait_Wait_arg0 { T_MrsWait_Wait_arg0_MEMBERS } T_MrsWait_Wait_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsWait_Wait_obj T_MrsWait_Wait_obj;
#define T_MrsWait_Wait_obj_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_MrsWait_Wait_obj { T_MrsWait_Wait_obj_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* a pointer to member function as its three words {this offset, vtable slot (-1: not virtual), function} */
typedef struct PtmfWords80095DDC { s32 unk0; s32 unk4; s32 unk8; } PtmfWords80095DDC;
/* one command of the table: id, name, handler (filled in by the static initialiser MrsWait_SInit) */
typedef struct CmdEntry80095DDC { u32 id; unsigned char *name; PtmfWords80095DDC fn; } CmdEntry80095DDC;
typedef struct PtmfConst80095DDC { PtmfWords80095DDC fn; u32 pad; } PtmfConst80095DDC;
extern CmdEntry80095DDC MrsWait_CommandTable[2];
extern M2C_UNK MrsWait_vtbl[];
extern PtmfConst80095DDC lbl_803EACE8;

void MrsUnitManager_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsUnitManager_stop(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void *MrsWait_ctor(MrsWait *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x122);
    arg0->f10 = MrsWait_vtbl;
    MrsUnit_AddCommandTable(arg0, MrsWait_CommandTable);
    return arg0;
}

void *MrsWait_dtor(void *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_propagation off
void MrsWait_Wait(T_MrsWait_Wait_arg0 *arg0) {
#ifdef TARGET_PC
s32 MrsPad_IsTrigger(u64);
#else
s32 MrsPad_IsTrigger(s32,s32);
#endif
void MrsUnit_SetResult(void *,s32 *);
void *ScrSystem_Get(void);
void *ScrSystem_FindProcess(void *,s32);

extern T_lbl_8043B210 gGnkSequenceParam;
s32 sp8;
s32 mask;
s32 handle;
s32 enabled;
f32 elapsed, duration;
T_MrsWait_Wait_obj *obj;
switch(arg0->f58) {
case 0:
if(arg0->f34<2) arg0->f3C=0;
if(arg0->f34<3) arg0->f40=0;
arg0->f94=0.0f;
arg0->f58++;
break;
case 1:
elapsed=arg0->f94+(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
duration=arg0->f38;
enabled=arg0->f3C;
handle=arg0->f40;
arg0->f94=elapsed;
#ifdef TARGET_PC
if(elapsed>=duration || (enabled!=0 && (mask=0x1000000,MrsPad_IsTrigger((u64)(u32)mask)!=0))) { /* PPC: r3:r4 = 0:mask */
#else
if(elapsed>=duration || (enabled!=0 && (mask=0x1000000,MrsPad_IsTrigger(0,mask)!=0))) {
#endif
obj=ScrSystem_FindProcess(ScrSystem_Get(),handle);
if(obj!=NULL) obj->f1C--;
sp8=0;
MrsUnit_SetResult(arg0,&sp8);
}
break;
}
}

/* ---- text_80096004.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

void MrsWait_SInit(void) {
    extern PtmfWords80095DDC lbl_803C9750;

    MrsWait_CommandTable[0].fn = lbl_803EACE8.fn;
    MrsWait_CommandTable[1].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30F8)(void) = (void (*)(void))MrsWait_SInit;
#pragma force_active reset

/* .data 803EAC80-803EACF8 */
void IzTask_Kill();
void MrsUnit_SaveHsl();
void MrsUnit_PrintStatus();
void MrsUnit_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Pre();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
extern unsigned char lbl_8056F488[];
extern unsigned char lbl_8056F490[];
CmdEntry80095DDC MrsWait_CommandTable[2] = {
    { 0x01221000, lbl_8056F488 },
    { 0, lbl_8056F490 }
};
M2C_UNK MrsWait_vtbl[16] = {
    0, 0, (M2C_UNK)&MrsWait_dtor, (M2C_UNK)&MrsUnit_Phase1Pre,
    (M2C_UNK)&IzTask_Phase1Post, (M2C_UNK)&IzTask_Phase2Pre, (M2C_UNK)&IzTask_Phase2Post, (M2C_UNK)&IzTask_Phase3Pre,
    (M2C_UNK)&IzTask_Phase3Post, (M2C_UNK)&IzTask_Phase4Pre, (M2C_UNK)&IzTask_Phase4Post, (M2C_UNK)&IzTask_CanDelete,
    (M2C_UNK)&IzTask_Slot30, (M2C_UNK)&IzTask_Kill, (M2C_UNK)&MrsUnit_SaveHsl, (M2C_UNK)&MrsUnit_PrintStatus
};
PtmfConst80095DDC lbl_803EACE8 = {
    { 0, 0xFFFFFFFF, (s32)&MrsWait_Wait }, 0
};

#pragma explicit_zero_data on
unsigned char lbl_8056F488[5] = "Wait";
unsigned char lbl_8056F490[8] = "\0\0\0\0\0\0\0";

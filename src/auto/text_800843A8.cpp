/* Functions from 0x800843A8 to 0x800850CC, found by decomp-toolkit. */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T8008462C_temp_r3: object behind MrsFace_Phase2Pre:temp_r3 (inferred from its accesses, s51) */
#define T8008462C_temp_r3_MEMBERS \
    u8 p0[0x74]; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct T8008462C_temp_r3 { T8008462C_temp_r3_MEMBERS } T8008462C_temp_r3;
/* T8008462C_temp_r4_2: object behind MrsFace_Phase2Pre:temp_r4_2 (inferred from its accesses, s51) */
#define T8008462C_temp_r4_2_MEMBERS \
    u8 p0[0x11C]; \
    s32 f11C; \
    u8 f120;
typedef struct T8008462C_temp_r4_2 { T8008462C_temp_r4_2_MEMBERS } T8008462C_temp_r4_2;
/* T800847F0_record: object behind MrsFace_load:record (inferred from its accesses, s51) */
typedef struct T800847F0_record {
    u8 p0[0x4];
    s32 f4;
    s32 f8;
    u8 fC[0x2];
    s16 fE;
} T800847F0_record;
/* T80084CEC_p: object behind MrsFace_load:request, MrsFace_CmdChange:p (inferred from its accesses, s51) */
#define T80084CEC_p_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0xC]; \
    s32 f2C; \
    u8 p30[0x10]; \
    u8 f40; \
    u8 p41[0xCF]; \
    s32 f110; \
    struct Obj803DFE00V *f114;
typedef struct T80084CEC_p { T80084CEC_p_MEMBERS } T80084CEC_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800847F0_scan T_fn_800847F0_scan;
typedef struct T_fn_800847F0_entry T_fn_800847F0_entry;
typedef struct T_fn_80084CEC_mgr T_fn_80084CEC_mgr;
typedef struct T_800843A8_3 T_800843A8_3;
typedef struct T_800843A8_4 T_800843A8_4;
#define T_fn_800847F0_scan_MEMBERS \
    s32 f0;
struct T_fn_800847F0_scan { T_fn_800847F0_scan_MEMBERS };
#define T_fn_800847F0_entry_MEMBERS \
    s16 f0; \
    u8 p2[0x2]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    f32 f10;
struct T_fn_800847F0_entry { T_fn_800847F0_entry_MEMBERS };
#define T_fn_80084CEC_mgr_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80084CEC_mgr { T_fn_80084CEC_mgr_MEMBERS };
#define T_800843A8_3_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_800843A8_3 { T_800843A8_3_MEMBERS };
#define T_800843A8_4_MEMBERS \
    u8 p0[0x2]; \
    s16 f2;
struct T_800843A8_4 { T_800843A8_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800847F0_entry_2 T_fn_800847F0_entry_2;
#define T_fn_800847F0_entry_2_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    s16 f6;
struct T_fn_800847F0_entry_2 { T_fn_800847F0_entry_2_MEMBERS };
void MrsFace_start(void *arg0);
void MrsFace_stop(MrsFace *arg0);
void MrsFace_load(MrsFace *arg0);
void MrsFace_lock(MrsFace *arg0);
void MrsFace_command(MrsFace *arg0);
void *MrsFace_dtor(MrsFace *arg0, s32 arg1);
void MrsFace_Phase2Pre(MrsFace *arg0);
struct Rec803E9448; extern struct Rec803E9448 MrsFace_CommandTable[];
extern void *MrsFace_vtbl[];
extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern u8 lbl_8056F288[];
extern u8 lbl_8056F290[];
extern u8 lbl_8056F298[];
extern u8 lbl_8056F2A0[];
extern u8 lbl_8056F2A8[];
extern u8 lbl_8056F2B0[];
/* MrsFace_SInit is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)MrsFace_CommandTable)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E9448, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
/* Rec803E9448: a {command id, handler state, member-function handler} row of the command table */
typedef struct Rec803E9448 { u32 id; void *state; PtmfConst fn; } Rec803E9448;
Rec803E9448 MrsFace_CommandTable[6] = { { 0x00000001, (void *)&lbl_8056F288, { 0, 0, 0 } }, { 0x00000002, (void *)&lbl_8056F290, { 0, 0, 0 } }, { 0x010B1000, (void *)&lbl_8056F298, { 0, 0, 0 } }, { 0x010B1001, (void *)&lbl_8056F2A0, { 0, 0, 0 } }, { 0x010B1002, (void *)&lbl_8056F2A8, { 0, 0, 0 } }, { 0x00000000, (void *)&lbl_8056F2B0, { 0, 0, 0 } } };
char lbl_803E94C0[] = "NC %d, Face %d not Found.";
char lbl_803E94E0[] = "illigal Command";
void *MrsFace_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsFace_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)MrsFace_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus };
static PtmfConst lbl_803E9448_ptmfE8 = { 0x00000000, 0xFFFFFFFF, (u32)MrsFace_start };
static PtmfConst lbl_803E9448_ptmfF4 = { 0x00000000, 0xFFFFFFFF, (u32)MrsFace_stop };
static PtmfConst lbl_803E9448_ptmf100 = { 0x00000000, 0xFFFFFFFF, (u32)MrsFace_command };
static PtmfConst lbl_803E9448_ptmf10C = { 0x00000000, 0xFFFFFFFF, (u32)MrsFace_load };
static PtmfConst lbl_803E9448_ptmf118 = { 0x00000000, 0xFFFFFFFF, (u32)MrsFace_lock };

void *MrsFace_ctor(MrsFace *arg0, M2C_UNK arg1) {
    M2C_UNK MrsLayer_ctor(void *, M2C_UNK, s32);
    void MrsFace_Clear(MrsFace *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsLayer_ctor(arg0, arg1, 0x10D);
    arg0->f10 = ((M2C_UNK *)MrsFace_vtbl);
    MrsFace_Clear(arg0);
    arg0->fB4 = -1;
    arg0->fB8 = -1;
    arg0->fC8 = -1;
    arg0->fBC = 0;
    arg0->fC0 = 0;
    arg0->fC4 = 0;
    arg0->fA0 = 2;
    arg0->f0 = 0x4543464D;
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)MrsFace_CommandTable));
    return arg0;
}

void MrsFace_Clear(MrsFace *arg0) {
    arg0->fCC = -1;
    arg0->fD0 = 0;
    arg0->fD4 = 0;
    arg0->fD6 = 0;
    arg0->fD8 = 0;
    arg0->fDC = 0;
    arg0->fE4 = 0;
    arg0->fE0 = 0;
    arg0->fE8 = 0;
}

void *MrsFace_dtor(MrsFace *arg0, s32 arg1) {
    M2C_UNK MrsLayer_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void MrsFace_Release(MrsFace *);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)MrsFace_vtbl);
        MrsFace_Release(arg0);
        MrsLayer_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsParts_ReleaseFace(s32, s32, s32);
s32 MrsPartsMgr_Contains(s32, s32);
void MrsUnit_DetachMessage(void *, void *);
s32 MrsGetUnit(s32);
void MrsFace_Release(MrsFace *arg0) {
    Obj803DFE00V *a;
    Obj803DFE00V *b;
    void *c;
    s32 mgr;

    a = ((Obj803DFE00V *)arg0->fDC);
    if (a != NULL) {
        delete a;
        arg0->fDC = NULL;
    }
    b = ((Obj803DFE00V *)arg0->fE4);
    if (b != NULL) {
        b->m800074F8();
        arg0->fE4 = (s32)NULL;
    }
    c = arg0->fE8;
    if (c != NULL) {
        MrsUnit_DetachMessage(arg0, c);
        arg0->fE8 = NULL;
    }
    if (arg0->f4 & 0x1000) {
        mgr = MrsGetUnit(0x10A);
        if (mgr != 0 && MrsPartsMgr_Contains(mgr, arg0->fE0) != 0) {
            MrsParts_ReleaseFace(arg0->fE0, arg0->fB4, arg0->fB8);
        }
    }
    arg0->f4 &= 0xFFFF4FFF;
}

void MrsFace_SetMouth(MrsFace *arg0, s32 arg1, s32 arg2) {
    s16 temp_r4;

    if ((arg1 == (s32) arg0->fB4) || (arg1 == -1)) {
        if (arg2 < 0) {
            arg0->fC0 = (s32) arg0->fC4;
            return;
        }
        temp_r4 = arg0->fD4;
        if ((s32) arg0->fC0 >= temp_r4) {
            arg0->fC0 = (s32) (temp_r4 - 1);
            return;
        }
        arg0->fC0 = arg2;
    }
}

void MrsFace_SetEye(MrsFace *arg0, s32 arg1, s32 arg2) {
    M2C_UNK MrsBlink_SetMode(s32, s32);

    if ((arg1 == arg0->fB4) || (arg1 == -1)) {
        arg0->fBC = arg2;
        MrsBlink_SetMode(arg0->fE4, arg2);
    }
}

void MrsFace_Phase2Pre(MrsFace *arg0) {
    s32 MrsBlink_GetFrame(s32);
    s16 temp_r4;
    s32 var_r3;
    T8008462C_temp_r3 *temp_r3;
    T8008462C_temp_r3 *temp_r3_2;
    T8008462C_temp_r4_2 *temp_r4_2;

    if (arg0->f4 & 0x8000) {
        temp_r4 = arg0->fD4;
        if ((s32) arg0->fC0 >= temp_r4) {
            arg0->fC0 = (s32) (temp_r4 - 1);
        }
        ((T8008462C_temp_r4_2 *)arg0->fDC)->f11C = (s32) ((arg0->fC0 * arg0->fD6) + MrsBlink_GetFrame(arg0->fE4));
    }
    temp_r4_2 = (T8008462C_temp_r4_2 *)arg0->fDC;
    if (temp_r4_2 != NULL) {
        var_r3 = 0;
        if (((s32) arg0->fAC != 0) || (arg0->f4 & 0x4000)) {
            var_r3 = 1;
        }
        if (var_r3 != 0) {
            temp_r4_2->f120 = (u8) (temp_r4_2->f120 | 0x80);
        } else {
            temp_r4_2->f120 = (u8) (temp_r4_2->f120 & 0x7F);
        }
        if (var_r3 != 0) {
            temp_r3 = (T8008462C_temp_r3 *)arg0->fA8;
            temp_r3->f74 = (s32) ((temp_r3->f74 & 0xFFFFFF00) | 0x40);
            temp_r3->f78 = (s32) ((temp_r3->f78 & 0xFFFFFF00) | 0x40);
            temp_r3->f7C = (s32) ((temp_r3->f7C & 0xFFFFFF00) | 0x40);
            temp_r3->f80 = (s32) ((temp_r3->f80 & 0xFFFFFF00) | 0x40);
            return;
        }
        temp_r3_2 = (T8008462C_temp_r3 *)arg0->fA8;
        temp_r3_2->f74 = (s32) ((temp_r3_2->f74 & 0xFFFFFF00) | 0xFF);
        temp_r3_2->f78 = (s32) ((temp_r3_2->f78 & 0xFFFFFF00) | 0xFF);
        temp_r3_2->f7C = (s32) ((temp_r3_2->f7C & 0xFFFFFF00) | 0xFF);
        temp_r3_2->f80 = (s32) ((temp_r3_2->f80 & 0xFFFFFF00) | 0xFF);
    }
}

void MrsFace_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsFace_stop(MrsFace *arg0) {
    void MrsFace_Release(MrsFace *);
    void MrsFace_Clear(MrsFace *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsFace_Release(arg0);
    MrsFace_Clear(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

typedef struct V_fn_800847F0_owner_index_4 {
    u8 p0[0xE8];
    T800847F0_record *fE8;
} V_fn_800847F0_owner_index_4;
void MrsFace_load(MrsFace *arg0) {
 void *GnkNew(s32); void *GnkTask_New(s32);
 void GnkTagErrorf(void*,...);
 void *MrsBlink_ctor(void*,void*,s16,s32,f32);
 s32 MrsParts_FindFace(s32,s32,s32);
 void MrsFace_Release(MrsFace *);
 void MrsUnit_SetResult(void*,s32*);
 M2C_UNK MrsUnit_PostCommand2(void*,s32,s32*,s32*);
 M2C_UNK MrsUnit_AttachMessage(void*,void*);
 void MrsUnit_DetachMessage(void*,void*);
 void *DivCg_ctor(void*,void*,s32);
 void GnuParts_SetParent(void*,void*);

 s32 sp18,sp14,sp10,spC,sp8;
 s32 index=arg0->f40;
 void *owner; T800847F0_record *record; T80084CEC_p *request; void *obj;
 T_fn_800847F0_scan *scan;
 s32 i,n;
 u8 *table; T_fn_800847F0_entry *entry;
 switch(arg0->f58) {
 case 0:
 MrsFace_Release(arg0);
 owner=((void *)arg0->f38);
 arg0->fE0=(s32)owner;
 table=((u8 *)arg0->f48);
 arg0->fD8=arg0->f3C;
 n=arg0->f44;
 V_fn_800847F0_owner_index_4 *vV_fn_800847F0_owner_index_4 = (V_fn_800847F0_owner_index_4 *)((u8*)owner+index*4);
 record=vV_fn_800847F0_owner_index_4->fE8;
 arg0->fB4=record->f4;
 arg0->fCC=record->f8;
 arg0->fD0=record->fC;
 arg0->fB8=arg0->fC8=record->fE;
 arg0->fBC=3;
 arg0->fC0=arg0->fC4;
 arg0->fEC=0.0f;
 for(i=0,scan=(T_fn_800847F0_scan *)table;i<n;scan = (T_fn_800847F0_scan *)((u8 *)scan + 20),i++) {
 if(arg0->fB4==scan->f0) {
 entry=(T_fn_800847F0_entry *)(table+i*20);
 arg0->fB8=arg0->fC8=entry->f4;
 arg0->fBC=entry->f8;
 arg0->fC0=arg0->fC4=entry->fC;
 arg0->fEC=entry->f10;
 break;
 }
 }
 T_800843A8_3 *vT_800843A8_3 = (T_800843A8_3 *)arg0->fE0;
 if(vT_800843A8_3->f4&0x4000)
 arg0->fC8=((T_800843A8_4 *)arg0->fD0)->f2;
 n=arg0->fCC;
 for(i=0;i<n;i++) {
 T_800843A8_4 *vT_800843A8_42 = (T_800843A8_4 *)(((u8 *)arg0->fD0)+i*16);
 if(arg0->fC8==vT_800843A8_42->f2)break;
 }
 if(i==n) {
 GnkTagErrorf(arg0,lbl_803E94C0,arg0->fB4,arg0->fB8);
 i=0;
 T_800843A8_4 *vT_800843A8_4 = (T_800843A8_4 *)arg0->fD0;
 arg0->fC8=vT_800843A8_4->f2;
 arg0->f4|=0x2000;
 }
 entry=(T_fn_800847F0_entry *)(((u8 *)arg0->fD0)+i*16);
 if(entry->f0==1) {
 T_fn_800847F0_entry_2 *vT_fn_800847F0_entry_2 = (T_fn_800847F0_entry_2 *)entry;
 arg0->fD4=vT_fn_800847F0_entry_2->f4;
 arg0->fD6=vT_fn_800847F0_entry_2->f6;
 }
 arg0->f58++;
 case 1:
 sp14=arg0->fC8;
 sp18=arg0->fB4;
 request=(T80084CEC_p *)MrsUnit_PostCommand2(((void *)arg0->fE0),0x1071001,&sp18,&sp14);
 arg0->fE8=request;
 MrsUnit_AttachMessage(arg0,request);
 arg0->f58++;
 break;
 case 2:
 request=(T80084CEC_p *)arg0->fE8;
 if(!(request->f40&0x20))break;
 if(request->f2C<0) {
 GnkTagErrorf(arg0,lbl_803E94C0,arg0->fB4,arg0->fB8);
 arg0->f4|=0x2000;
 MrsUnit_DetachMessage(arg0,arg0->fE8);
 arg0->fE8=NULL;
 sp10=-1; MrsUnit_SetResult(arg0,&sp10); break;
 }
 arg0->f4|=0x1000;
 MrsUnit_DetachMessage(arg0,request);
 arg0->fE8=NULL;
 obj=GnkNew(0x128);
 if(obj) obj=DivCg_ctor(obj,(void*)MrsParts_FindFace(arg0->fE0,arg0->fB4,arg0->fC8),arg0->fD8);
 arg0->fDC=obj;
 GnuParts_SetParent(obj,arg0->fA8);
 arg0->f58++;
 case 3:
 obj=GnkTask_New(0x44);
 if(obj) obj=MrsBlink_ctor(obj,arg0,arg0->fD6,arg0->fBC,arg0->fEC);
 arg0->fE4=(s32)obj;
 arg0->f4|=0x8000;
 if(arg0->f4&0x2000) {spC=-1;MrsUnit_SetResult(arg0,&spC);}
 else {sp8=0;MrsUnit_SetResult(arg0,&sp8);}
 break;
 }
}
void MrsFace_lock(MrsFace *arg0) {
    void MrsBlink_Lock(s32);
    void MrsBlink_Unlock(s32);
    s32 MrsBlink_IsLocked(s32);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp10;
    s32 spC;
    s32 sp8;

    switch (arg0->f58) {
    case 0:
        if (!(arg0->f4 & 0x8000)) {
            sp10 = 0;
            MrsUnit_SetResult(arg0, &sp10);
            break;
        }
        if (arg0->f38 != 0) {
            MrsBlink_Lock(arg0->fE4);
        } else {
            MrsBlink_Unlock(arg0->fE4);
        }
        arg0->f58 = arg0->f58 + 1;
    case 1:
        if (arg0->f38 != 0) {
            if (MrsBlink_IsLocked(arg0->fE4) != 0) {
                spC = 0;
                MrsUnit_SetResult(arg0, &spC);
            }
        } else {
            if (MrsBlink_IsLocked(arg0->fE4) == 0) {
                sp8 = 0;
                MrsUnit_SetResult(arg0, &sp8);
            }
        }
        break;
    }
}

void MrsFace_command(MrsFace *arg0) {
    void MrsFace_CmdChange(MrsFace *arg0);
    void MrsFace_CmdMouth(MrsFace *arg0);
    void MrsFace_CmdEye(MrsFace *arg0);
    void GnkTagErrorf(void *, ...);
    void MrsUnit_SetResult(void *, s32 *);
    
    s32 spC;
    s32 sp8;

    if (arg0->f38 != 2) {
        spC = 0;
        MrsUnit_SetResult(arg0, &spC);
        return;
    }
    switch (arg0->f3C) {
    case 0:
        MrsFace_CmdChange(arg0);
        return;
    case 2:
        MrsFace_CmdMouth(arg0);
        return;
    case 3:
        MrsFace_CmdEye(arg0);
        return;
    default:
        GnkTagErrorf(arg0, lbl_803E94E0);
        sp8 = -1;
        MrsUnit_SetResult(arg0, &sp8);
        return;
    }
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void MrsFace_CmdChange(MrsFace *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    M2C_UNK MrsBlink_SetMode(s32, s32);
    M2C_UNK MrsUnit_PostCommand2(void *, s32, s32 *, s32 *);
    M2C_UNK MrsUnit_AttachMessage(void *, void *);
    s32 MrsParts_FindFace(s32, s32, s32);
    void MrsParts_ReleaseFace(s32, s32, s32);
    void MrsUnit_DetachMessage(void *, void *);
    s32 ScrSystem_Get(void);
    void *ScrSystem_FindHandle(s32, s32);
    s32 sp20, sp1C, sp18, sp14, sp10, spC, sp8;
    s32 level, id;
    s32 var31, var30, arg44, var27;
    s32 res;
    T_fn_80084CEC_mgr *mgr;
    T80084CEC_p *p;
    T80084CEC_p *e8;

    level = arg0->f34;
    id = arg0->f40;
    arg44 = arg0->f44;
    var31 = level >= 5 ? arg0->f48 : 0;
    var27 = level >= 7 ? arg0->f50 : 0;
    if (level < 8) {
        var30 = 0;
    } else {
        var30 = arg0->f54;
    }
    switch (arg0->f58) {
    case 0:
        if (!(arg0->f4 & 0x8000)) {
            sp20 = 0;
            MrsUnit_SetResult(arg0, &sp20);
            return;
        }
        if (id != arg0->fB4 && id != -1) {
            sp1C = 0;
            MrsUnit_SetResult(arg0, &sp1C);
            return;
        }
        mgr = (T_fn_80084CEC_mgr *)arg0->fE0;
        if (mgr->f4 & 0x4000) {
            arg0->fB8 = arg44;
            arg0->fBC = var31;
            MrsBlink_SetMode(arg0->fE4, var31);
            sp18 = 0;
            MrsUnit_SetResult(arg0, &sp18);
            return;
        }
        sp10 = arg44;
        sp14 = arg0->fB4;
        p = (T80084CEC_p *) MrsUnit_PostCommand2(mgr, 0x01071001, &sp14, &sp10);
        arg0->fE8 = p;
        MrsUnit_AttachMessage(arg0, p);
        arg0->f58 = arg0->f58 + 1;
        break;
    case 1:
        e8 = (T80084CEC_p *)arg0->fE8;
        if (!(e8->f40 & 0x20)) {
            return;
        }
        if (var27 != 0) {
            p = (T80084CEC_p *)ScrSystem_FindHandle(ScrSystem_Get(), var27);
            if (p != 0 && p->f1C > 0) {
                return;
            }
        }
        e8 = (T80084CEC_p *)arg0->fE8;
        if (e8->f2C < 0) {
            arg0->f4 |= 0x2000;
        } else {
            arg0->f4 &= 0xFFFFDFFF;
            res = MrsParts_FindFace(arg0->fE0, arg0->fB4, arg44);
            p = (T80084CEC_p *)arg0->fDC;
            p->f110 = res;
            if (p->f114 != 0) {
                p->f114->m803ABC68();
                p->f114 = 0;
            }
            if (arg0->f4 & 0x1000) {
                MrsParts_ReleaseFace(arg0->fE0, arg0->fB4, arg0->fC8);
            }
            arg0->fC8 = arg44;
            arg0->f4 |= 0x1000;
        }
        MrsUnit_DetachMessage(arg0, arg0->fE8);
        arg0->fE8 = 0;
        arg0->fB8 = arg44;
        arg0->fBC = var31;
        MrsBlink_SetMode(arg0->fE4, var31);
        arg0->fC0 = var30;
        arg0->fC4 = var30;
        if (arg0->f4 & 0x2000) {
            spC = -1;
            MrsUnit_SetResult(arg0, &spC);
            return;
        }
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

void MrsFace_CmdMouth(MrsFace *arg0) {
    void MrsFace_SetMouth(MrsFace *, s32, s32);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsFace_SetMouth(arg0, arg0->f40, arg0->f44);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsFace_CmdEye(MrsFace *arg0) {
    void MrsFace_SetEye(MrsFace *, s32, s32);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsFace_SetEye(arg0, arg0->f40, arg0->f44);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

/* ---- the file's static initialiser (was auto/text_80085004.c) ---- */

void MrsFace_SInit(void) {
    extern const Pmf lbl_803C9750;

    *(Pmf *)&MrsFace_CommandTable[0].fn = *(Pmf *)&lbl_803E9448_ptmfE8;
    *(Pmf *)&MrsFace_CommandTable[1].fn = *(Pmf *)&lbl_803E9448_ptmfF4;
    *(Pmf *)&MrsFace_CommandTable[2].fn = *(Pmf *)&lbl_803E9448_ptmf100;
    *(Pmf *)&MrsFace_CommandTable[3].fn = *(Pmf *)&lbl_803E9448_ptmf10C;
    *(Pmf *)&MrsFace_CommandTable[4].fn = *(Pmf *)&lbl_803E9448_ptmf118;
    *(Pmf *)&MrsFace_CommandTable[5].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D8)(void) = (void (*)(void))MrsFace_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F288[6] = "start";
u8 lbl_8056F290[5] = "stop";
u8 lbl_8056F298[8] = "command";
u8 lbl_8056F2A0[5] = "load";
u8 lbl_8056F2A8[5] = "lock";
u8 lbl_8056F2B0[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */

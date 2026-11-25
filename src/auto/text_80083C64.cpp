/* Functions from 0x80083C64 to 0x800843A8, found by decomp-toolkit. */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T_MrsEffLayer_load_arg0: first parameter of MrsEffLayer_load, MrsEffLayer_CmdPut, MrsEffLayer_CmdErase */
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
#define SWV_MrsEffLayerFlags struct { u32 : 15; u32 loaded : 1; u32 pad0 : 16; }
#else
#define SWV_MrsEffLayerFlags struct { u32 pad0 : 16; u32 loaded : 1; }
#endif
#define T_MrsEffLayer_load_arg0_MEMBERS \
    u32 f0; \
    SWV_MrsEffLayerFlags f4; /* the task flags word */ \
    u8 p8[0x2C]; \
    s32 f34; \
    void *f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x10]; \
    s32 f58; \
    u8 p5C[0x38]; \
    s32 f94; \
    s32 f98; \
    u8 p9C[0x18]; \
    void *fB4; \
    s32 fB8; \
    u8 fBC; \
    u8 fBD; \
    s8 fBE; \
    u8 fBF; \
    s32 fC0; \
    u32 fC4;
typedef struct T_MrsEffLayer_load_arg0 { T_MrsEffLayer_load_arg0_MEMBERS } T_MrsEffLayer_load_arg0;
/* S800840B8: first parameter of MrsEffLayer_CmdRecreate */
/* S80084110: first parameter of MrsEffLayer_CmdMomListId, MrsEffLayer_CmdStartBranch */
#include "cls/AmvWorld.h"
/* pointee structs (pointer analysis, s58) */
typedef struct MrsEffLayer_f38 MrsEffLayer_f38;
#define MrsEffLayer_f38_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x2C]; \
    s32 f34;
struct MrsEffLayer_f38 { MrsEffLayer_f38_MEMBERS };
void MrsEffLayer_start(void *arg0);
void MrsEffLayer_stop(MrsEffLayer *arg0);
void MrsEffLayer_load(void *arg0);
void MrsEffLayer_command(MrsEffLayer *arg0);
void *MrsEffLayer_dtor(MrsEffLayer *arg0, s32 arg1);
void MrsEffLayer_Phase2Pre(MrsEffLayer *arg0);
struct CmdTable803E9360;
extern struct CmdTable803E9360 MrsEffLayer_CommandTable;
extern void *MrsEffLayer_vtbl[];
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
extern u8 lbl_8056F260[];
extern u8 lbl_8056F268[];
extern u8 lbl_8056F270[];
extern u8 lbl_8056F278[];
extern u8 lbl_8056F280[];
/* MrsEffLayer_SInit is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)MrsEffLayer_CommandTable)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E9360, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
/* one command of the table: id, name, handler (pointer to member function, filled in by the static initialiser) */
/* a pointer to member function, written as its three words {this offset, vtable slot, function} */
typedef union PmfConst803E9360 { PtmfConst c; Pmf p; } PmfConst803E9360;
typedef struct CmdEntry803E9360 {
    u32 id;
    u8 *name;
    PmfConst803E9360 fn;
} CmdEntry803E9360;
typedef struct CmdTable803E9360 { CmdEntry803E9360 e[5]; u32 end; } CmdTable803E9360;
CmdTable803E9360 MrsEffLayer_CommandTable = { {
    { 0x00000001, lbl_8056F260 },
    { 0x00000002, lbl_8056F268 },
    { 0x010B1001, lbl_8056F270 },
    { 0x010B1000, lbl_8056F278 },
    { 0x00000000, lbl_8056F280 } }, 0 };
char lbl_803E93C8[] = "illigal Command";
void *MrsEffLayer_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsEffLayer_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)MrsEffLayer_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus };
static PmfConst803E9360 lbl_803E9360_ptmfB8 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsEffLayer_start } };
static PmfConst803E9360 lbl_803E9360_ptmfC4 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsEffLayer_stop } };
static PmfConst803E9360 lbl_803E9360_ptmfD0 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsEffLayer_load } };
static PmfConst803E9360 lbl_803E9360_ptmfDC = { { 0x00000000, 0xFFFFFFFF, (u32)MrsEffLayer_command } };

static inline void DeleteChild83D58(GnkTaskV *p) { SWV_VDELETE(p); }
struct ObjBase84190 { u8 pad[4]; };
struct Obj84190 : ObjBase84190 { 
#ifdef TARGET_PC
    void *swv_vt_Obj84190; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_Obj84190, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_Obj84190, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_Obj84190, 0x10, void (*)(void *))((void *)this); }
    void v3(s32 a0, s32 a1) { return SWV_VFN(swv_vt_Obj84190, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
#else
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(s32, s32);
#endif
     };
static inline void CallV3_84190(Obj84190 *p, s32 a) { p->v3(a, 1); }

void *MrsEffLayer_ctor(MrsEffLayer *arg0, M2C_UNK arg1) {
    M2C_UNK MrsLayer_ctor(void *, M2C_UNK, s32);
    void MrsEffLayer_Clear(MrsEffLayer *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsLayer_ctor(arg0, arg1, 0x10E);
    arg0->f10 = ((M2C_UNK *)MrsEffLayer_vtbl);
    MrsEffLayer_Clear(arg0);
    arg0->fA0 = 3;
    arg0->f0 = 0x46454C4D;
    MrsUnit_AddCommandTable(arg0, &MrsEffLayer_CommandTable);
    return arg0;
}

void MrsEffLayer_Clear(MrsEffLayer *arg0) {
    arg0->fB4 = 0;
    arg0->fB8 = 0;
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF7FFF);
}

void *MrsEffLayer_dtor(MrsEffLayer *arg0, s32 arg1) {
    M2C_UNK MrsLayer_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void MrsEffLayer_Release(MrsEffLayer *arg0);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)MrsEffLayer_vtbl);
        ((void (*)(void *, void *))MrsEffLayer_Release)(arg0, ((M2C_UNK *)MrsEffLayer_vtbl));
        MrsLayer_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsEffLayer_Release(MrsEffLayer *arg0) {
    GnkTaskV *child = (GnkTaskV *)arg0->fB8;
    if (child != NULL) {
        DeleteChild83D58(child);
        arg0->fB8 = NULL;
    }
    arg0->fB4 = 0;
    arg0->f4 &= ~0x8000;
}

typedef struct V_fn_80083DC4_temp_r4 {
    u8 p0[0x11C];
    u16 f11C;
} V_fn_80083DC4_temp_r4;
void MrsEffLayer_Phase2Pre(MrsEffLayer *arg0) {
    M2C_UNK MrsEffLayer_DeleteEffect(MrsEffLayer *);
    V_fn_80083DC4_temp_r4 *temp_r4;

    temp_r4 = (V_fn_80083DC4_temp_r4 *)arg0->fB8;
    if ((temp_r4 != NULL) && ((temp_r4->f11C & 0x8000) == 0)) {
        MrsEffLayer_DeleteEffect(arg0);
    }
}

void MrsEffLayer_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsEffLayer_stop(MrsEffLayer *arg0) {
    void MrsEffLayer_Release(MrsEffLayer *);
    void MrsEffLayer_Clear(MrsEffLayer *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsEffLayer_Release(arg0);
    MrsEffLayer_Clear(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsEffLayer_load(void *arg0) { T_MrsEffLayer_load_arg0 *obj = (T_MrsEffLayer_load_arg0 *)arg0;
    void MrsEffLayer_Release(MrsEffLayer *arg0);
    u32 AbkData_GetChunkId(s32, s32);
    void MrsUnit_SetResult(void *, s32 *);
    static const u8 lbl_805719B8[8] = { 5, 4, 4, 3, 2, 2, 1, 0 };
    static const u8 lbl_805719C0[8] = { 1, 2, 0, 1, 2, 0, 1, 0 };
    s32 sp8;
    u32 idx;
    s32 var_r3;
    MrsEffLayer_f38 *temp_r3;
    u32 hi;
    u8 b;
    u8 a;

    if (obj->f58 == 0) {
        MrsEffLayer_Release((MrsEffLayer *)arg0);
        temp_r3 = (MrsEffLayer_f38 *)(obj->f38);
        obj->fB4 = temp_r3;
        obj->fC0 = obj->f3C;
        if (temp_r3->f4 & 0x20000000) {
            var_r3 = temp_r3->f34;
        } else {
            var_r3 = 0;
        }
        idx = AbkData_GetChunkId(var_r3, obj->fC0);
        hi = idx >> 16;
        a = lbl_805719B8[hi];
        b = lbl_805719C0[hi];
        obj->fC4 = idx;
        obj->fBC = a;
        obj->fBD = b;
        obj->fBE = idx;
        obj->fBF = 0;
        obj->f94 = (s8)a;
        obj->f98 = (s8)b;
        obj->f4.loaded = 1;
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
    }
}

void MrsEffLayer_command(MrsEffLayer *arg0) {
    void MrsEffLayer_CmdPut(MrsEffLayer *arg0);
    void MrsEffLayer_CmdErase(MrsEffLayer *arg0);
    void MrsEffLayer_CmdRecreate(T_MrsEffLayer_load_arg0 *arg0);
    void MrsEffLayer_CmdMomListId(MrsEffLayer *arg0);
    void MrsEffLayer_CmdStartBranch(MrsEffLayer *arg0);
    void GnkTagErrorf(void *, ...);
    void MrsUnit_SetResult(void *, s32 *);
    
    s32 spC;
    s32 sp8;
    T_MrsEffLayer_load_arg0 *obj = (T_MrsEffLayer_load_arg0 *)((MrsEffLayer *)((T_MrsEffLayer_load_arg0 *)((MrsEffLayer *)((MrsEffLayer *)((T_MrsEffLayer_load_arg0 *)arg0)))));

    if (arg0->f38 != 3) {
        spC = 0;
        MrsUnit_SetResult(arg0, &spC);
        return;
    }
    switch (arg0->f3C) {
    case 0:
        MrsEffLayer_CmdPut((MrsEffLayer *)obj);
        return;
    case 1:
        MrsEffLayer_CmdErase(arg0);
        return;
    case 2:
        MrsEffLayer_CmdRecreate(obj);
        return;
    case 3:
        MrsEffLayer_CmdMomListId(arg0);
        return;
    case 4:
        MrsEffLayer_CmdStartBranch(arg0);
        return;
    default:
        GnkTagErrorf(arg0, lbl_803E93C8);
        sp8 = -1;
        MrsUnit_SetResult(arg0, &sp8);
        return;
    }
}

void MrsEffLayer_CmdPut(MrsEffLayer *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    M2C_UNK MrsEffLayer_CreateEffect(MrsEffLayer *);
    s32 sp8;
    s32 temp_r4;

    temp_r4 = arg0->f40;
    if (temp_r4 < 0 || temp_r4 == arg0->fC0) {
        if (arg0->f34 < 3 || arg0->f44 != 0 || arg0->fB8 == 0) {
            MrsEffLayer_CreateEffect(arg0);
        }
    }
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsEffLayer_CmdErase(MrsEffLayer *arg0) {
    M2C_UNK MrsEffLayer_DeleteEffect(MrsEffLayer *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;
    s32 temp_r4;

    temp_r4 = arg0->f40;
    if ((temp_r4 < 0) || (temp_r4 == arg0->fC0)) {
        MrsEffLayer_DeleteEffect(arg0);
    }
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsEffLayer_CmdRecreate(T_MrsEffLayer_load_arg0 *arg0) {
    M2C_UNK MrsEffLayer_CreateEffect(MrsEffLayer *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    if ((arg0->fBE != 0) && (arg0->fB8 == 0)) {
        MrsEffLayer_CreateEffect((MrsEffLayer *)arg0);
    }
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

typedef struct V_fn_80084110_temp_r5 {
    u8 p0[0x120];
    void* f120;
} V_fn_80084110_temp_r5;
void MrsEffLayer_CmdMomListId(MrsEffLayer *arg0) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;
    s32 temp_r4;
    s32 a, b, c;
    void *temp_r0;
    V_fn_80084110_temp_r5 *temp_r5;

    temp_r5 = (V_fn_80084110_temp_r5 *)arg0->fB8;
    if (temp_r5 != NULL) {
        temp_r4 = arg0->f40;
        if (temp_r4 < 0 || temp_r4 == arg0->fC0) {
            c = arg0->f4C;
            b = arg0->f48;
            a = arg0->f44;
            temp_r0 = temp_r5->f120;
            if (temp_r0 != NULL) {
                AbkPlayer_SetCurrentMomlistId(temp_r0, a, b, c);
            }
        }
    }
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsEffLayer_CmdStartBranch(MrsEffLayer *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;
    s32 temp_r4;
    s32 a;
    Obj84190 *temp_r0;
    V_fn_80084110_temp_r5 *temp_r5;

    temp_r5 = (V_fn_80084110_temp_r5 *)arg0->fB8;
    if (temp_r5 != NULL) {
        temp_r4 = arg0->f40;
        if (temp_r4 < 0 || temp_r4 == arg0->fC0) {
            a = arg0->f44;
            temp_r0 = (Obj84190 *)(temp_r5->f120);
            if (temp_r0 != NULL) {
                CallV3_84190(temp_r0, a);
            }
        }
    }
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

s32 MrsEffLayer_CreateEffect(MrsEffLayer *arg0) {
void *GnuEffectFile_CreateParts(s32, s32, M2C_UNK);
M2C_UNK GnuParts_SetParent(void *, s32);
GnkTaskV *obj;
void *ret;
    MrsEffLayer *self = arg0;
if (!(self->f4&0x8000)) return 0;
obj=(GnkTaskV *)(self->fB8);
if(obj != NULL) {
DeleteChild83D58(obj);
self->fB8=NULL;
}
ret=GnuEffectFile_CreateParts(self->fB4,self->fC0,0);
self->fB8=ret;
GnuParts_SetParent(ret,((s32)self->fA8));
return 1;
}

#pragma push
s32 MrsEffLayer_DeleteEffect(MrsEffLayer *arg0) {
GnkTaskV *child=((GnkTaskV *)arg0->fB8);
if(child) { SWV_VDELETE(child); arg0->fB8=NULL; }
return 1;
}
#pragma pop

/* ---- the file's static initialiser (was auto/text_800842FC.c) ---- */

void MrsEffLayer_SInit(void) {
    extern const Pmf lbl_803C9750;

    MrsEffLayer_CommandTable.e[0].fn.p = lbl_803E9360_ptmfB8.p;
    MrsEffLayer_CommandTable.e[1].fn.p = lbl_803E9360_ptmfC4.p;
    MrsEffLayer_CommandTable.e[2].fn.p = lbl_803E9360_ptmfD0.p;
    MrsEffLayer_CommandTable.e[3].fn.p = lbl_803E9360_ptmfDC.p;
    MrsEffLayer_CommandTable.e[4].fn.p = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D4)(void) = (void (*)(void))MrsEffLayer_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F260[6] = "start";
u8 lbl_8056F268[5] = "stop";
u8 lbl_8056F270[5] = "load";
u8 lbl_8056F278[8] = "command";
u8 lbl_8056F280[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */

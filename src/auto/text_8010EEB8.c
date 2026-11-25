/* Functions from 0x8010EDAC to 0x8010F954, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/GnuMdlInfo.h"
#include "cls/GnkTask.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/IzBase.h"
#include "cls/GnuMdlInfo.h"
/* T_lbl_8056FFBC_fBB4: first parameter of fn_801CBC9C (as in cls/T_lbl_8056FFBC_fBB4.h; member types as this unit uses them) */
typedef struct T_lbl_8056FFBC_fBB4 {
    u8 p0[0x54];
    u32 f54;
    u8 p58[0x3C];
    s32 f94;
    u8 p98[0xC];
    u32 fA4;
    u8 pA8[0x8];
    u32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0x1C];
    u32 fE8;
    u8 pEC[0x4];
    s32 fF0;
    u8 pF4[0x20];
    u8 f114[0x3C];
    u8 f150[0x30C]; /* model matrix (SlgUnit_UpdateTransform) */
    s32 f45C;
} T_lbl_8056FFBC_fBB4;
/* Obj803FBD40_f4C: object pointed to by SlgUnitTn2ArmStateAtkNormal.f4C (pointee struct, s52) */
typedef struct Obj803FBD40_f4C {
    u8 p0[0x94];
    s32 f94;
    u8 p98[0xB8];
    u8 f150[0xCC];
    GnuMdlInfo *f21C;
    u8 p220[0x24C];
    void *f46C;
} Obj803FBD40_f4C;
/* SlgUnitTn2ArmStateAtkNormal: vtable SlgUnitTn2ArmStateAtkNormal_vtbl (auto/text_8010EEB8.c) */
#define Obj803FBD40_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x44]; \
    Obj803FBD40_f4C *f4C;
typedef struct SlgUnitTn2ArmStateAtkNormal { Obj803FBD40_MEMBERS } SlgUnitTn2ArmStateAtkNormal;
/* SlgUnitTn2Arm: vtable SlgUnitTn2Arm_vtbl (auto/text_8010EEB8.c) */
typedef struct SlgUnitTn2Arm {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x84];
    struct Obj803FBE00_f8C *f8C;
    u8 p90[0xC0];
    u8 f150[0xCC];
    GnuMdlInfo *f21C;
    u8 p220[0x24C];
    void *f46C;
} SlgUnitTn2Arm;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FBE00_f8C Obj803FBE00_f8C;
#define Obj803FBE00_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FBE00_f8C { Obj803FBE00_f8C_MEMBERS };

extern void *SlgUnitTn2ArmStateDestroy_vtbl[];
extern void *SlgUnitTn2ArmStateAtkNormal_vtbl[];
extern void *SlgUnitTn2ArmStateLockon_vtbl[];
extern void *SlgUnitTn2Arm_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitStateAtkNormal_BeginStep(void);
s32 SlgUnitStateLockon_Slot58(void);
void SlgUnitStateLockon_OnMessageThunk(s32 arg0);
void SlgUnitTn2Arm_Kill(s32 arg0);
typedef struct T_fn_8010EF38_p {
    u8 p0[0x150];
    u8 f150;
} T_fn_8010EF38_p;
s32 SlgUnitTn2Arm_CreateState(SlgUnitTn2Arm *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitTn2ArmStateLockon_Kill(SlgUnitTn2ArmStateLockon *arg0);
void SlgUnitTn2ArmStateAtkNormal_Exit(void *arg0);
typedef struct T_fn_8010F4D8_child {
    u8 p0[0x150];
    u8 f150;
} T_fn_8010F4D8_child;
void SlgUnitTn2ArmStateAtkNormal_Phase1Pre(SlgUnitTn2ArmStateAtkNormal *arg0);
void SlgUnitTn2ArmStateAtkNormal_OnMessage(SlgUnitTn2ArmStateAtkNormal *arg0, s32 arg1);
typedef struct T_fn_8010F6F4_arg0 {
    u8 p0[0x34];
    char f34;
    u8 p35[0x2AB];
    char f2E0;
} T_fn_8010F6F4_arg0;
s32 SlgUnitTn2Arm_dtor(T_fn_8010F6F4_arg0 *arg0, s32 arg1);
typedef struct T_fn_8010F76C_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_8010F76C_arg0;
M2C_UNK SlgUnitTn2ArmStateLockon_dtor(void *arg0, s32 arg1);
typedef struct T_fn_8010F7DC_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_8010F7DC_arg0;
M2C_UNK SlgUnitTn2ArmStateAtkNormal_dtor(void *arg0, s32 arg1);
typedef struct T_fn_8010F84C_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_8010F84C_arg0;
s32 SlgUnitTn2ArmStateDestroy_dtor(T_fn_8010F84C_arg0 *arg0, s32 arg1);
void SlgUnitTn2Arm_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitTn2ArmStateLockon_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitTn2ArmStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitTn2ArmStateLockon_dtorThunk(s32 arg0);
void SlgUnitTn2ArmStateAtkNormal_dtorThunk(s32 arg0);
#endif
void SlgUnitTn2ArmStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitTn2ArmStateDestroy_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void SlgUnitStateLockon_Slot4C();
extern void SlgUnitStateLockon_Phase2Pre();
extern void SlgUnitStateLockon_Phase3Pre();
extern void SlgUnitStateLockon_Phase4Pre();
extern void SlgUnitStateLockon_Procedure();
extern void SlgUnitStateLockon_Slot5C();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
extern void SlgUnit_SlotB4();
extern void SlgUnit_Slot88();
extern void SlgUnit_Slot8C();
extern void SlgUnit_Slot90();
extern void SlgUnit_Slot94();
extern void SlgUnit_Slot98();
extern void SlgUnit_Slot9C();
extern void SlgUnit_SlotA0();
extern void SlgUnit_SlotA4();
extern void SlgUnit_SlotA8();
extern void SlgUnit_SlotAC();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot70();
extern void SlgUnit_OnMessage();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_Slot6C();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitTn2ArmStateDestroy_vtbl[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2ArmStateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2ArmStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)0x00000000 };
void *SlgUnitTn2ArmStateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2ArmStateAtkNormal_dtor, (void *)SlgUnitTn2ArmStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2ArmStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitTn2ArmStateAtkNormal_OnMessageThunk, (void *)SlgUnitTn2ArmStateAtkNormal_Exit, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitTn2ArmStateAtkNormal_OnMessage };
void *SlgUnitTn2ArmStateLockon_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2ArmStateLockon_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitStateLockon_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateLockon_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateLockon_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitTn2ArmStateLockon_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2ArmStateLockon_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitStateLockon_OnMessageThunk, (void *)SlgUnitStateLockon_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateLockon_Procedure, (void *)SlgUnitStateLockon_Slot58, (void *)SlgUnitStateLockon_Slot5C };
void *SlgUnitTn2Arm_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2Arm_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitTn2Arm_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2Arm_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitTn2Arm_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

void IzMtx_GetTrans();

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 SlgUnit_RemapResId(void *, s32);

void SlgUnitStateAtkNormal_Phase1Pre();

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnit_RestoreMotion(s32);

M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

#ifdef TARGET_PC
extern const s32 lbl_803BCA40[]; /* PC: a tentative definition would define it here */
#else
const s32 lbl_803BCA40[];
#endif

typedef struct {
    s32 id;
    u8 data[0x10];
    s32 val;
} Entry_803BCC20;

/* ---- moved from auto/text_8010C708.c (functions 0x8010EDAC-0x8010EEB8: same original file) ---- */

const void *SlgUnitTn2Arm_GetTableData(s32 arg0) {
    extern const Entry_803BCC20 SlgUnitTn2ArmTable[6];
    extern const u8 lbl_803C4918[];
    const Entry_803BCC20 *p = (const void *) SlgUnitTn2ArmTable;

    if (p[0].id == arg0) {
        return p[0].data;
    }
    if (p[1].id == arg0) {
        return p[1].data;
    }
    if (p[2].id == arg0) {
        return p[2].data;
    }
    if (p[3].id == arg0) {
        return p[3].data;
    }
    if (p[4].id == arg0) {
        return p[4].data;
    }
    if (p[5].id == arg0) {
        return p[5].data;
    }
    return lbl_803C4918;
}

s32 SlgUnitTn2Arm_GetTableValue(s32 arg0) {
    extern const Entry_803BCC20 SlgUnitTn2ArmTable[6];
    const Entry_803BCC20 *p = (const void *) SlgUnitTn2ArmTable;

    if (p[0].id == arg0) {
        return p[0].val;
    }
    if (p[1].id == arg0) {
        return p[1].val;
    }
    if (p[2].id == arg0) {
        return p[2].val;
    }
    if (p[3].id == arg0) {
        return p[3].val;
    }
    if (p[4].id == arg0) {
        return p[4].val;
    }
    if (p[5].id == arg0) {
        return p[5].val;
    }
    return -1;
}
/* ---- end of moved functions ---- */

/* T_fn_8010EEB8_arg0: what arg0 of SlgUnitTn2Arm_ctor points to */
typedef struct T_fn_8010EEB8_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8010EEB8_arg0;
#ifdef TARGET_PC
void *SlgUnitTn2Arm_ctor(T_fn_8010EEB8_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: PPC passed r3..r7 through */
#else
void *SlgUnitTn2Arm_ctor(T_fn_8010EEB8_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor();
    SlgUnit_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitTn2Arm_vtbl);
    arg0->f34 = &SlgUnitTn2Arm_vtbl[14];
    return arg0;
}

void SlgUnitTn2Arm_Kill(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_Kill(s32);

    SlgUnit_DeleteAbk(arg0, 0x186A2);
    SlgUnit_Kill(arg0);
}

typedef struct T_fn_8010F15C_other {
    u8 p0[0x150];
    u8 f150;
} T_fn_8010F15C_other;
typedef struct T_fn_8010F444_arg0 {
    u8 p0[0x10];
    void *f10;
    u8 p14[0x20];
    void *f34;
} T_fn_8010F444_arg0;
s32 SlgUnitTn2Arm_CreateState(SlgUnitTn2Arm *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *SlgUnitTn2ArmStateLockon_ctor();
    void *SlgUnitTn2ArmStateAtkNormal_ctor();
#ifdef TARGET_PC
    void *SlgUnitTn2ArmStateDestroy_ctor(SlgUnitTn2ArmStateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
    void *SlgUnitTn2ArmStateDestroy_ctor();
#endif
    typedef void *(*CtorFn)(void *, void *, s32, s32, s32);
    T_fn_8010EF38_p *p;
    T_lbl_8056FFBC_fBB4 *eff;
    GnuMdlInfo *tbl;
    GnuMdlInfo_entry *ent;
    u8 *pos;
    u32 idx;
    s32 val;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg0->f8C->f4 == arg0 &&
        gSlgWork->f10 != 2) {
        if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (SlgUnit_FindFirstAbk((s32)arg0, 0x186A2) == 0) {
                if (arg0->f21C == NULL) {
                    val = 0;
                } else {
                    idx = SlgUnit_RemapResId(arg0, 0x44);
                    tbl = arg0->f21C;
                    if (idx >= tbl->f18->f8) {
                        ent = 0;
                    } else {
                        ent = &tbl->f1C[idx];
                    }
                    if (ent != NULL) {
                        if (ent->f9 == 0) {
                            val = 0;
                        } else {
                            val = ent->f4;
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = SlgUnit_CreateAbkFromDesc(arg0, val, 0x186A2, 1);
                if (eff != NULL) {
                    p = arg0->f46C;
                    if (p != NULL) {
                        SlgUnit_UpdateTransform(p);
                        pos = &p->f150;
                    } else {
                        SlgUnit_UpdateTransform(arg0);
                        pos = arg0->f150;
                    }
                    IzMtx_Copy(eff->f114, pos);
                    eff->fE8 |= 2;
                }
            }
        } else {
            SlgUnit_DeleteAbk((s32)arg0, 0x186A2);
        }
    } else {
        SlgUnit_DeleteAbk((s32)arg0, 0x186A2);
    }
    switch (arg1) {
    case 9:
        p = GnkTask_New(0x70);
        if (p) p = ((CtorFn)SlgUnitTn2ArmStateLockon_ctor)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 14:
        p = GnkTask_New(0x88);
        if (p) p = ((CtorFn)SlgUnitTn2ArmStateAtkNormal_ctor)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 21:
        p = GnkTask_New(0x74);
        if (p) p = ((CtorFn)SlgUnitTn2ArmStateDestroy_ctor)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    }
    return 0;
}

#ifdef TARGET_PC
void *SlgUnitTn2ArmStateLockon_ctor(SlgUnitTn2ArmStateLockon *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK SlgUnitStateLockon_ctor(void *, void *, s32, s32, s32);
#else
void * SlgUnitTn2ArmStateLockon_ctor(SlgUnitTn2ArmStateLockon *arg0);
void *SlgUnitTn2ArmStateLockon_ctor(SlgUnitTn2ArmStateLockon *arg0) {
    M2C_UNK SlgUnitStateLockon_ctor(void *);
#endif
    M2C_UNK IzVec_Sub(void *, void *, void *);
    M2C_UNK HyVecToAnglesV(void *, void *);
    M2C_UNK IzMtx_ClearRot(void *);
    M2C_UNK IzMtx_CopyRotZYX(void *, void *, s32, s32, s32);
    M2C_UNK IzMtx_Copy(void *, void *);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    
    extern T_lbl_8056FFBC *gSlgWork;
    u8 matrix[0x30];
    s32 angles[4];
    f32 vec[4];
    UnkVec4_1045 copy, delta;
    T_lbl_8056FFBC_fBB4 *p;
    SlgFreeCursorUnit *obj;
    SlgFreeCursorUnit *owner;
    T_lbl_8056FFBC_fBB4 *cam;
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    T_fn_8010F15C_other *other;
    void *src;
    u32 index;
    s32 value;

#ifdef TARGET_PC
    SlgUnitStateLockon_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: PPC passed r3..r7 through */
#else
    SlgUnitStateLockon_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitTn2ArmStateLockon_vtbl);
    arg0->f34.f0 = &SlgUnitTn2ArmStateLockon_vtbl[14];
    cam = gSlgWork->fBB4[0];
    IzVec_Sub(&delta, (u8 *)&cam->fBC, (u8 *) (arg0->f4C)->f46C + 0xBC);
    copy = delta;
    vec[0] = copy.x;
    vec[1] = copy.y;
    vec[2] = copy.z;
    vec[3] = copy.w;
    HyVecToAnglesV(angles, vec);
    angles[0] = 0;
    angles[2] = 0;
    SlgUnit_UpdateTransform(cam);
    IzMtx_Copy(matrix, cam->f150);
    IzMtx_ClearRot(matrix);
    IzMtx_CopyRotZYX(matrix, matrix, angles[0], angles[1], angles[2]);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x186A0);
    obj = arg0->f4C;
    if (obj->f21C == NULL) {
        value = 0;
    } else {
        index = SlgUnit_RemapResId(obj, 0x28);
        table = obj->f21C;
        if (index >= table->f18->f8) {
            entry = NULL;
        } else {
            entry = &table->f1C[index];
        }
        if (entry != NULL) {
            if (entry->f9 == 0) {
                value = 0;
            } else {
                value = entry->f4;
            }
        } else {
            value = 0;
        }
    }
    p = SlgUnit_CreateAbkFromDesc(arg0->f4C, value, 0x186A0, 0);
    IzMtx_Copy((u8 *)&p->f114, matrix);
    p->fE8 |= 0x22;
    obj = arg0->f4C;
    if (obj->f21C == NULL) {
        value = 0;
    } else {
        index = SlgUnit_RemapResId(obj, 0x2A);
        table = obj->f21C;
        if (index >= table->f18->f8) {
            entry = NULL;
        } else {
            entry = &table->f1C[index];
        }
        if (entry != NULL) {
            if (entry->f9 == 0) {
                value = 0;
            } else {
                value = entry->f4;
            }
        } else {
            value = 0;
        }
    }
    p = SlgUnit_CreateAbkFromDesc(arg0->f4C, value, 0x186A1, 0);
    owner = arg0->f4C;
    other = (void *)owner->f46C;
    if (other != NULL) {
        SlgUnit_UpdateTransform(other);
        src = &other->f150;
    } else {
        SlgUnit_UpdateTransform(owner);
        src = owner->f150;
    }
    IzMtx_Copy((u8 *)&p->f114, src);
    p->fE8 |= 0x22;
    return arg0;
}

void SlgUnitTn2ArmStateLockon_Kill(SlgUnitTn2ArmStateLockon *arg0) {
    M2C_UNK SlgUnitStateLockon_Kill(void *);
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x186A0);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x186A1);
    SlgUnitStateLockon_Kill(arg0);
}

#ifdef TARGET_PC
void *SlgUnitTn2ArmStateAtkNormal_ctor(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    T_fn_8010F444_arg0 *self = (T_fn_8010F444_arg0 *)arg0;
    M2C_UNK SlgUnitStateAtkNormal_ctor();
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: PPC passed r3..r7 through */
#else
void * SlgUnitTn2ArmStateAtkNormal_ctor(void *arg0);
void *SlgUnitTn2ArmStateAtkNormal_ctor(void *arg0) {
    T_fn_8010F444_arg0 *self = (T_fn_8010F444_arg0 *)arg0;
    M2C_UNK SlgUnitStateAtkNormal_ctor();
    SlgUnitStateAtkNormal_ctor();
#endif
    self->f10 = ((u8 *)SlgUnitTn2ArmStateAtkNormal_vtbl);
    self->f34 = &SlgUnitTn2ArmStateAtkNormal_vtbl[14];
    return arg0;
}

void SlgUnitTn2ArmStateAtkNormal_Exit(void *arg0) {
    s32 var_r3;
    M2C_UNK SlgUnits_FindByCharId(s32, s32, M2C_UNK, s32);
    M2C_UNK SlgUnit_RestoreMotion(s32);
    extern T_lbl_8056FFBC *gSlgWork;

    var_r3 = SlgUnits_FindByCharId(((s32)gSlgWork) + 0x64, 0x1B65, 0, ((s32)gSlgWork));
    if (var_r3 != 0) {
        SlgUnit_RestoreMotion(var_r3);
    }
    SlgUnitStateAtkNormal_Slot4C(arg0);
}

void SlgUnitTn2ArmStateAtkNormal_Phase1Pre(SlgUnitTn2ArmStateAtkNormal *arg0) {
M2C_UNK SlgUnit_UpdateTransform(void *);
M2C_UNK IzMtx_CopyTranslate();
extern T_lbl_8056FFBC *gSlgWork;
f32 matrix[12];
f32 vector[4];
Obj803FBD40_f4C *actor;
T_lbl_8056FFBC_fBB4 *dest;
T_fn_8010F4D8_child *child;
const void *id;
void *src;
SlgUnitStateAtkNormal_Phase1Pre(arg0);
if (!(arg0->f4 & 0x40000000)) {
dest=gSlgWork->fBB4[0];
if (dest) {
id=SlgUnitTn2Arm_GetTableData(arg0->f4C->f94);
actor=arg0->f4C;
child=actor->f46C;
if(child) {SlgUnit_UpdateTransform(child);src=&child->f150;}
else {SlgUnit_UpdateTransform(actor);src=actor->f150;}
IzMtx_CopyTranslate(matrix,src,id);
IzMtx_GetTrans(vector,matrix);
dest->fBC=vector[0];
dest->fC0=vector[1];
dest->fC4=vector[2];
dest->fC8=vector[3];
dest->fA4|=0x2000000;
dest->fB0|=0x40;
}
}
}

void SlgUnitTn2ArmStateAtkNormal_OnMessage(SlgUnitTn2ArmStateAtkNormal *arg0, s32 arg1) {
    M2C_UNK SlgUnits_FindByCharId();
    u32 SlgUnit_RemapResId(void *, s32);
    M2C_UNK SlgUnit_SetMotion(void *, s32);
    Obj803FBD40_f4C *owner;
    void *obj;
    s32 idx;
    GnuMdlInfo_entry *entry;
    GnuMdlInfo_item *var;

    idx = arg1 - 0x2C;
    if ((u32) idx > 2) {
        return;
    }
    obj = (void *) SlgUnits_FindByCharId(((s32)gSlgWork) + 0x64, 0x1B65, 0);
    if (obj == NULL) {
        return;
    }
    owner = arg0->f4C;
    if (owner->f21C == NULL) {
        entry = NULL;
    } else {
        u32 n = SlgUnit_RemapResId(owner, 0x43);
        GnuMdlInfo *table = owner->f21C;
        if (n >= table->f18->f8) {
            entry = NULL;
        } else {
            entry = &table->f1C[n];
        }
    }
    if ((u8) idx >= entry->f8) {
        var = NULL;
    } else {
        var = &entry->f0[(u8) idx];
    }
    SlgUnit_SetMotion(obj, var->f4);
}

#ifdef TARGET_PC
void * SlgUnitTn2ArmStateDestroy_ctor(SlgUnitTn2ArmStateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
void * SlgUnitTn2ArmStateDestroy_ctor(SlgUnitTn2ArmStateDestroy *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitTn2ArmStateDestroy_ctor(SlgUnitTn2ArmStateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4) {
#else
void *SlgUnitTn2ArmStateDestroy_ctor(SlgUnitTn2ArmStateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif
    M2C_UNK SlgUnitTn2Arm_GetTableValue(s32);

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, pc_a1, pc_a2, pc_a3, pc_a4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitTn2ArmStateDestroy_vtbl);
    arg0->f34.f0 = &SlgUnitTn2ArmStateDestroy_vtbl[14];
    SlgUnitTn2Arm_GetTableValue(arg0->f4C->f94);
    return arg0;
}

s32 SlgUnitTn2Arm_dtor(T_fn_8010F6F4_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&arg0->f2E0, -1);
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK SlgUnitTn2ArmStateLockon_dtor(void *arg0, s32 arg1) {
    T_fn_8010F76C_arg0 *self = (T_fn_8010F76C_arg0 *)arg0;
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&self->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitTn2ArmStateAtkNormal_dtor(void *arg0, s32 arg1) {
    T_fn_8010F7DC_arg0 *self = (T_fn_8010F7DC_arg0 *)arg0;
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&self->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

s32 SlgUnitTn2ArmStateDestroy_dtor(T_fn_8010F84C_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32)arg0;
}

void SlgUnitTn2Arm_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTn2Arm_dtor(T_fn_8010F6F4_arg0 *, s32);
    SlgUnitTn2Arm_dtor((T_fn_8010F6F4_arg0 *)((char *)arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitTn2ArmStateLockon_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitTn2ArmStateLockon_dtor((void *)(arg0 - 0x34), arg1); /* PC: PPC passed r4 through */
#else
void SlgUnitTn2ArmStateLockon_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitTn2ArmStateLockon_dtor();
    SlgUnitTn2ArmStateLockon_dtor(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitTn2ArmStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitTn2ArmStateAtkNormal_dtor((void *)(arg0 - 0x34), arg1); /* PC: PPC passed r4 through */
#else
void SlgUnitTn2ArmStateAtkNormal_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitTn2ArmStateAtkNormal_dtor();
    SlgUnitTn2ArmStateAtkNormal_dtor(arg0 - 0x34);
#endif
}

void SlgUnitTn2ArmStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitTn2ArmStateAtkNormal_OnMessage(SlgUnitTn2ArmStateAtkNormal *, s32);
    SlgUnitTn2ArmStateAtkNormal_OnMessage((void *)(arg0 - 0x34), arg1);
}

void SlgUnitTn2ArmStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTn2ArmStateDestroy_dtor(T_fn_8010F84C_arg0 *, s32);
    SlgUnitTn2ArmStateDestroy_dtor((T_fn_8010F84C_arg0 *)((char *)arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitTn2God_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitTn2God_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitTn2God_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitTn2God_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitTn2God_ctor(void *arg0);

/* data (moved from auto_data/rodata_803BC810.c) */
const Entry_803BCC20 SlgUnitTn2ArmTable[6] = { { 7004, { 195, 176, 163, 215, 195, 14, 76, 205, 67, 122, 179, 51, 0, 0, 0, 0 }, 92 }, { 7005, { 195, 225, 0, 0, 195, 47, 0, 0, 64, 64, 0, 0, 0, 0, 0, 0 }, 93 }, { 7006, { 194, 254, 143, 92, 195, 89, 40, 246, 67, 164, 192, 0, 0, 0, 0, 0 }, 94 }, { 7001, { 67, 177, 34, 143, 195, 14, 76, 205, 67, 122, 179, 51, 0, 0, 0, 0 }, 89 }, { 7002, { 67, 225, 0, 0, 195, 47, 0, 0, 190, 153, 153, 154, 0, 0, 0, 0 }, 90 }, { 7003, { 66, 239, 46, 20, 195, 89, 40, 246, 67, 166, 47, 92, 0, 0, 0, 0 }, 91 } };

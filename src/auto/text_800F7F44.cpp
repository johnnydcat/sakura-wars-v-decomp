/* Functions from 0x800F7F44 to 0x800F92E0, a part of text_800F6F60.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/S801B27DC.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgUnit.h"
#include "cpp/SlgUnit.hpp"
/* SlgFreeCursorUnit: local copy of cls/SlgFreeCursorUnit.h (this unit declares more of its fields) */
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801CBC9C.h"
#include "cls/HyBase.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T800F8EF0_temp_r30: object behind SlgUnitEntHead_StartAttackMotion:p, SlgUnitEntHead_CreateState:p, SlgUnitEntHeadStateDestroy_Phase1Pre:temp_r30 (inferred from its accesses, s51) */
#define T800F8EF0_temp_r30_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x10]; \
    u32 f48; \
    s32 f4C; \
    u8 p50[0x98]; \
    s32 fE8;
typedef struct T800F8EF0_temp_r30 { T800F8EF0_temp_r30_MEMBERS } T800F8EF0_temp_r30;
/* Obj803F9084_f8C: object pointed to by SlgUnitEntHead.f8C (pointee struct, s52) */
typedef struct Vec4_800F7F44 { f32 x, y, z, w; } Vec4_800F7F44;
#define Obj803F9084_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x4E4]; \
    union { struct { f32 f4EC; f32 f4F0; }; Vec4_800F7F44 f4EC_v[0x63]; };
typedef struct Obj803F9084_f8C { Obj803F9084_f8C_MEMBERS } Obj803F9084_f8C;
/* Obj803F8F18_f4C: object pointed to by SlgUnitEntHeadStateDestroy.f4C (pointee struct, s52) */
#define Obj803F8F18_f4C_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C; \
    u8 p220[0x24C]; \
    struct T_800F7F44_10 *f46C;
typedef struct Obj803F8F18_f4C { Obj803F8F18_f4C_MEMBERS } Obj803F8F18_f4C;
/* S800F832C: first parameter of SlgUnitEntHead_StopAttackMotion */
#define S800F832C_MEMBERS \
    u8 p0[0x46C]; \
    s32 f46C;
typedef struct S800F832C { S800F832C_MEMBERS } S800F832C;
/* SlgUnitEntHeadStateDestroy: vtable SlgUnitEntHeadStateDestroy_vtbl (auto/text_800F7F44.c) */
#define Obj803F8F18_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x2C]; \
    void *f34; \
    u8 p38[0x14]; \
    struct Obj803F8F18_f4C *f4C; \
    u8 p50[0x24]; \
    s32 f74;
typedef struct SlgUnitEntHeadStateDestroy { Obj803F8F18_MEMBERS } SlgUnitEntHeadStateDestroy;
/* SlgUnitEntHeadStateAtkNormal: vtable SlgUnitEntHeadStateAtkNormal_vtbl (auto/text_800F7F44.c); ctor/dtor SlgUnitEntHeadStateAtkNormal_ctor; alloc size 0x94 */
typedef struct SlgUnitEntHeadStateAtkNormal {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x8];
    void *f10;
    u8 p14[0x20];
    void *f34;
    u8 p38[0x14];
    S800F832C *f4C;
    u8 p50[0x14];
    f32 f64;
    f32 f68;
    u8 p6C[0x1C];
    s32 f88;
    s32 f8C;
    f32 f90;
} SlgUnitEntHeadStateAtkNormal;
/* SlgUnitEntHead: vtable SlgUnitEntHead_vtbl (auto/text_800F7F44.c) */
typedef struct SlgUnitEntHead {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x2C];
    u8 f34[0x58];
    Obj803F9084_f8C *f8C;
    u8 p90[0x30];
    f32 fC0;
    u8 pC4[0x8C];
    u8 f150[0xCC];
    struct GnuMdlInfo *f21C;
    u8 p220[0x24C];
    struct S801B27DC *f46C;
    u8 p470[0x5C];
    s32 f4CC;
} SlgUnitEntHead;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_fn_800F87CC_entry T_fn_800F87CC_entry;
typedef struct T_800F7F44_10 T_800F7F44_10;
typedef struct T_lbl_8056FFBC {
    u8 p0[0x10];
    s32 f10;
    u8 p14[0xB9C];
    u32 fBB0;
    struct SlgFreeCursorUnit *fBB4;
} T_lbl_8056FFBC;
#define T_fn_800F87CC_entry_MEMBERS \
    s32 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_800F87CC_entry { T_fn_800F87CC_entry_MEMBERS };
#define T_800F7F44_10_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_800F7F44_10 { T_800F7F44_10_MEMBERS };
extern const u32 SlgUnitEntHeadSectorTable[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);

s32 SlgUnit_ResumeChar(void);
void SlgUnitStateAtkNormal_BeginStep(void);

s32 SlgUnitStateLockon_Slot58(void);
void SlgUnitStateLockon_OnMessageThunk(s32 arg0);

void SlgUnitStateAtkNormal_Phase1Pre(void *);
M2C_UNK SlgMsgNode_BroadcastMessage(void *, s32);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void SlgUnitStateLockon_Slot4C();
extern void SlgUnitStateLockon_Phase2Pre();
extern void SlgUnitStateLockon_Phase3Pre();
extern void SlgUnitStateLockon_Phase4Pre();
extern void SlgUnitStateLockon_Procedure();
extern void SlgUnitStateLockon_Slot5C();
extern void SlgUnitStateStay_Kill();
extern void SlgUnitStateStay_Slot4C();
extern void SlgUnitStateStay_Phase2Pre();
extern void SlgUnitStateStay_Phase3Pre();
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
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnitStateBase_Phase4Pre();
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

extern T_lbl_8056FFBC *gSlgWork;

void IzMtx_GetTrans(void *, void *);

typedef struct UnkTblEntry {
    s32 id;
    f32 a;
    f32 b;
} UnkTblEntry;

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill(void *);

M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnit_RestoreMotion(s32);

M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

s32 SlgUnit_CreateThinker(void);

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

#ifdef TARGET_PC
struct T_fn_800F8378_arg0;
#endif
#ifdef TARGET_PC
void * SlgUnitEntHead_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitEntHead_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitEntHead_ctor(struct T_fn_800F8378_arg0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *GnkTask_New(s32);
    T_fn_800F8378_arg0 *temp_r3;

    temp_r3 = (T_fn_800F8378_arg0 *)GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        SlgUnitEntHead_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

typedef struct UnkVec4_1045Words { u32 w[sizeof(UnkVec4_1045) / 4]; } UnkVec4_1045Words; /* UnkVec4_1045 as words: C++ would copy it member by member */
s32 SlgUnitEntHead_GetTargetSector(SlgFreeCursorUnit *arg0, SlgFreeCursorUnit *arg1) {
    M2C_UNK IzVec_Sub(void *, void *, void *);
    M2C_UNK HyVecToAnglesV(void *, void *);
    f32 IzItoF(s32);
    extern T_lbl_8056FF68 *gSlgFlag;

    s32 angles[4];
    f32 vec[4];
    UnkVec4_1045 copy;
    UnkVec4_1045 delta;
    SlgFreeCursorUnit *p;
    s32 n;
    s32 state;
    s32 offset;
    f32 deg;

    if (arg0 == NULL || (p = arg0->f46C_p) == NULL || arg1 == NULL) return 0;
    IzVec_Sub(&delta, &arg1->fBC, &p->fBC);
    *(UnkVec4_1045Words *)&copy = *(UnkVec4_1045Words *)&delta;
    vec[0] = copy.x;
    vec[1] = copy.y;
    vec[2] = copy.z;
    vec[3] = copy.w;
    HyVecToAnglesV(angles, vec);
    deg = 0.00549316406f * IzItoF(angles[1]);
    angles[1] = (s32) (22.0f + deg) % 360;
    if (angles[1] < 0) angles[1] += 360;
    offset = angles[1] / 45;
    state = gSlgFlag->f240;
    if (state != 0) {
        if (state < 3) {
            offset = offset + state * 5 + 8;
        } else {
            n = 0;
            switch (offset) {
            case 5: n = 3; break;
            case 6: n = 2; break;
            case 7: n = 1; break;
            }
            offset = n + (state - 3) * 5 + 0x17;
        }
    }
    if (offset > 0x25) offset = 0x25;
    if (offset < 0) offset = 0;
    return offset;
}

f32 SlgUnitEntHead_GetSectorB(s32 arg0) {
    return ((const UnkTblEntry *)SlgUnitEntHeadSectorTable)[arg0].b;
}

f32 SlgUnitEntHead_GetSectorA(s32 arg0) {
    return ((const UnkTblEntry *)SlgUnitEntHeadSectorTable)[arg0].a;
}

f32 SlgUnitEntHead_GetSectorId(s32 arg0) {
    return ((const UnkTblEntry *)SlgUnitEntHeadSectorTable)[arg0].id;
}

void SlgUnitEntHead_StartAttackMotion(SlgUnitEntHead *arg0, s32 arg1) {
u32 SlgUnit_RemapResId(void *,s32);
void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);
M2C_UNK SlgUnit_SetMotion(void *,s32);
S801B27DC *owner; GnuMdlInfo *table; GnuMdlInfo_entry *entry; GnuMdlInfo_item *item; void *p;
u32 index;
s32 value;
if(arg0->f21C==0) item=0;
else {
index=SlgUnit_RemapResId(arg0,0x44);
table=arg0->f21C;
if(index>=(table->f18)->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {
if((u8)arg1>=entry->f8) item=0;
else item=&entry->f0[(u8)arg1];
} else item=0;
}
if(item) {
owner=arg0->f46C;
SlgUnit_SetMotion(owner,item->f4);
if(arg0->f21C==0) value=0;
else {
index=SlgUnit_RemapResId(arg0,0x44);
table=arg0->f21C;
if(index>=(table->f18)->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {
if((u8)arg1>=entry->f9) value=0;
else value=entry->f4+((u8)arg1)*12;
} else value=0;
}
p=SlgUnit_CreateAbkFromDesc(arg0,value,0x9C40,0);
if(p) SlgUnitAbk_AttachToUnit(p,owner->f90,-1);
}
}

void SlgUnitEntHead_StopAttackMotion(S800F832C *arg0) {
    M2C_UNK SlgUnit_RestoreMotion(s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);

    if (arg0->f46C != 0) {
        SlgUnit_RestoreMotion(arg0->f46C);
    }
    SlgUnit_DeleteAbk(((s32)arg0), 0x9C40);
}

void * SlgUnitEntHead_ctor(struct T_fn_800F8378_arg0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);

M2C_UNK SlgUnitEntHead_UpdateSpiralNodes(SlgUnitEntHead *arg0);

void * SlgUnitEntHeadStateLockon_ctor(SlgUnitEntHeadStateLockon *arg0, SlgUnitEntHead *arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5);

void * SlgUnitEntHeadStateAtkNormal_ctor(SlgUnitEntHeadStateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#ifdef TARGET_PC
void * SlgUnitEntHeadStateDestroy_ctor(struct T_fn_800F8E98_arg0 *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
void * SlgUnitEntHeadStateDestroy_ctor(struct T_fn_800F8E98_arg0 *arg0);
#endif

void * SlgUnitEntSteam_ctor(void *arg0);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

void IzMtx_CopyRotY(void *a, void *b, s32 c);

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

M2C_UNK IzMtx_Concat(void *a, void *b, void *c);

M2C_UNK SlgUnit_SlotB0(void *);

/* .rodata 803BC480-803BC648 */
extern const u32 SlgUnitEntHeadSectorTable[114] = {
    0, 0x42F00000, 0x437A0000, 0x0000002D, 0x42F00000, 0x437A0000, 0x0000005A, 0x42F00000,
    0x43870000, 0x00000087, 0x42F00000, 0x43870000, 0x000000B4, 0x43110000, 0x43910000, 0xFFFFFFD3,
    0x42F00000, 0x437A0000, 0xFFFFFFA6, 0x42F00000, 0x43870000, 0xFFFFFF79, 0x42F00000, 0x43870000,
    0, 0x42F60000, 0x43820000, 0x0000002D, 0x42F00000, 0x43820000, 0x0000005A, 0x42F00000,
    0x43870000, 0x00000087, 0x42F00000, 0x43820000, 0x000000B4, 0x42FA0000, 0x437A0000, 0xFFFFFFD3,
    0x42F00000, 0x437A0000, 0, 0x42FC0000, 0x43820000, 0x0000002D, 0x42F00000, 0x43870000,
    0x0000005A, 0x42F00000, 0x43820000, 0x00000087, 0x42F00000, 0x43820000, 0xFFFFFFA6, 0x42FA0000,
    0x437A0000, 0xFFFFFFD3, 0x42FA0000, 0x43820000, 0, 0x42FA0000, 0x43870000, 0x0000002D,
    0x42FA0000, 0x43820000, 0x0000005A, 0x42FA0000, 0x43820000, 0, 0x42FA0000, 0x437A0000,
    0xFFFFFFD3, 0x42F00000, 0x43820000, 0xFFFFFFA6, 0x42FA0000, 0x43870000, 0xFFFFFF79, 0x42FA0000,
    0x43820000, 0xFFFFFF4C, 0x42F00000, 0x43870000, 0x0000002D, 0x42FA0000, 0x437A0000, 0,
    0x42FA0000, 0x43820000, 0xFFFFFFD3, 0x42FA0000, 0x43870000, 0xFFFFFFA6, 0x42FA0000, 0x43820000,
    0xFFFFFF79, 0x42FA0000, 0x43820000, 0x0000005A, 0x42FA0000, 0x437A0000, 0x0000002D, 0x42FA0000,
    0x43820000, 0, 0x42FA0000, 0x43820000, 0xFFFFFFD3, 0x42FA0000, 0x43820000, 0xFFFFFFA6,
    0x42F00000, 0x43820000
};

/* ---- functions from auto/text_800F8378.c (same original file: merged) ---- */
extern void *SlgUnitEntHeadStateDestroy_vtbl[];
extern void *SlgUnitEntHeadStateAtkNormal_vtbl[];
extern void *SlgUnitEntHeadStateLockon_vtbl[];
extern void *SlgUnitEntHeadStateStay_vtbl[];
extern void *SlgUnitEntHead_vtbl[];

/* T_fn_800F8378_arg0: what arg0 of SlgUnitEntHead_ctor points to */
typedef struct T_fn_800F8378_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x494]; s32 f4CC; } T_fn_800F8378_arg0;
void *SlgUnitEntHead_ctor(T_fn_800F8378_arg0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, (s32)unused1, unused2, unused3, (void *)unused4); /* PC: r4..r7 forwarded */
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitEntHead_vtbl;
    arg0->f34 = &SlgUnitEntHead_vtbl[14];
    arg0->f4CC = 0;
    return arg0;
}

void *SlgUnitEntHead_CreateState(SlgUnitEntHead *arg0, s32 arg1, s32 arg2, s32 arg3) {
    typedef void *(*Fn5)(void *, void *, s32, s32, s32);
    void *GnkTask_New(s32);
    s32 SlgUnitStateStay_ctor(void *, void *, s32, s32, s32);
    s32 SlgUnit_SetMdlNumber(s32, s32, s32, s32);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnitEntHead_UpdateSpiralNodes(SlgUnitEntHead *);
    void *SlgUnitEntHeadStateAtkNormal_ctor(SlgUnitEntHeadStateAtkNormal *, s32, s32, s32, s32, s32);
#ifdef TARGET_PC
    void *SlgUnitEntHeadStateDestroy_ctor(struct T_fn_800F8E98_arg0 *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
    void *SlgUnitEntHeadStateDestroy_ctor(struct T_fn_800F8E98_arg0 *);
#endif
    void *SlgUnitEntHeadStateLockon_ctor(SlgUnitEntHeadStateLockon *, SlgUnitEntHead *, s32, s32, s32, void *);
    extern T_lbl_8056FFBC *gSlgWork;

    T800F8EF0_temp_r30 *p;
    GnuMdlInfo *tbl;
    GnuMdlInfo_entry *ent;
    u32 idx;
    s32 val;

    if (arg0->f4 & 0x40000000) {
        return NULL;
    }
    if (arg0->f8C->f4 == arg0 &&
        gSlgWork->f10 != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9) {
            if (SlgUnit_FindFirstAbk((s32) arg0, 0x9C41) == 0) {
                if (arg0->f21C == NULL) {
                    val = 0;
                } else {
                    idx = SlgUnit_RemapResId(arg0, 0x43);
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
                p = (T800F8EF0_temp_r30 *)SlgUnit_CreateAbkFromDesc(arg0, val, 0x9C41, 1);
                if (p != NULL) {
                    SlgUnitAbk_AttachToUnit(p, arg0->f46C->f90, -1);
                }
            }
        } else {
            SlgUnit_DeleteAbk((s32) arg0, 0x9C41);
        }
    } else {
        SlgUnit_DeleteAbk((s32) arg0, 0x9C41);
    }
    switch (arg1) {
    case 2:
        p = (T800F8EF0_temp_r30 *)GnkTask_New(0x60);
        if (p != NULL) {
            SlgUnitStateStay_ctor(p, arg0, arg1, arg2, arg3);
            p->f10 = SlgUnitEntHeadStateStay_vtbl;
            p->f34 = &SlgUnitEntHeadStateStay_vtbl[14];
            SlgUnit_SetMdlNumber(p->f4C, 2, 0, -1);
            p->f48 |= 2;
        }
        return p;
    case 14:
        p = (T800F8EF0_temp_r30 *)GnkTask_New(0x94);
        if (p != NULL) {
            return SlgUnitEntHeadStateAtkNormal_ctor((SlgUnitEntHeadStateAtkNormal *)p, (s32) arg0, arg1, arg2, arg3, arg0->f4CC);
        }
        return p;
    case 9:
        SlgUnitEntHead_UpdateSpiralNodes(arg0);
        p = (T800F8EF0_temp_r30 *)GnkTask_New(0x84);
        if (p != NULL) {
            return SlgUnitEntHeadStateLockon_ctor((SlgUnitEntHeadStateLockon *)p, arg0, arg1, arg2, arg3, (void *)(&arg0->f4CC));
        }
        return p;
    case 21:
        p = (T800F8EF0_temp_r30 *)GnkTask_New(0x78);
        if (p != NULL) {
            return ((Fn5) SlgUnitEntHeadStateDestroy_ctor)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    }
    return NULL;
}

void SlgUnitEntHead_Kill(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_Kill(s32);

    SlgUnit_DeleteAbk(arg0, 0x9C41);
    SlgUnit_Kill(arg0);
}

void SlgUnitEntHead_Phase2Pre(void) {
    M2C_UNK IzTask_Phase2Pre(void *);
    ((M2C_UNK (*)(void))IzTask_Phase2Pre)();
}

void SlgUnitEntHead_BroadcastMessage(SlgUnitEntHead *arg0, s32 arg1) {
    Obj80406E20V *self = (Obj80406E20V *)arg0;

    M2C_UNK SlgUnit_UpdateTransform(void *);
    f32 SlgUnitEntHead_GetSectorId(s32);
    s32 IzFtoI(f32);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzMtx_Identity(void *);
    void IzMtx_CopyRotY(void *, void *, s32);
    M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
    M2C_UNK SlgMsgNode_BroadcastMessage(void *, s32);
    M2C_UNK SlgUnit_BroadcastMessage(s32);
    f32 matrix[12];
    f32 temp_f1;
    s32 temp_r31;
    S801B27DC *temp_p;
    Obj803F9084_f8C *temp_r4;
    s32 offset;
    s32 i;

    if (arg1 == 0x10) {
        self->m801C0258();
        temp_p = arg0->f46C;
        temp_r4 = arg0->f8C;
        temp_f1 = temp_r4->f4F0;
        arg0->fC0 = temp_f1 + temp_p->fC0;
        SlgUnit_UpdateTransform(temp_p);
        SlgUnit_UpdateTransform(arg0);
        IzMtx_Copy(arg0->f150, temp_p->f150);
        temp_r31 = IzFtoI(182.044449f * SlgUnitEntHead_GetSectorId(arg0->f4CC));
        i = 0;
        offset = 0;
        do {
            IzMtx_Identity(matrix);
            IzMtx_CopyRotY(matrix, matrix, temp_r31);
            IzMtx_CopyTranslate(matrix, matrix, (u8 *) arg0->f8C->f4EC_v + offset);
            IzMtx_GetTrans((u8 *) arg0->f8C->f4EC_v + offset, matrix);
            i++;
            offset += 0x10;
        } while (i < 0x63);
        SlgMsgNode_BroadcastMessage(arg0->f34, arg1);
        return;
    }
    ((M2C_UNK (*)(void *, s32)) SlgUnit_BroadcastMessage)(arg0, arg1);
}

void SlgUnitEntHead_OnMessage(SlgUnitEntHead *arg0, s32 arg1) {

    M2C_UNK SlgUnitEntHead_UpdateSpiralNodes(SlgUnitEntHead *);

#ifdef TARGET_PC
    ((M2C_UNK (*)(void *, s32))SlgUnit_OnMessage)(arg0, arg1); /* PC: r3/r4 passed through per asm */
#else
    ((M2C_UNK (*)())SlgUnit_OnMessage)();
#endif
    if (arg1 == 0x3F && (arg0->f8C)->f4 == arg0) {
        SlgUnitEntHead_UpdateSpiralNodes(arg0);
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

M2C_UNK SlgUnitEntHead_UpdateSpiralNodes(SlgUnitEntHead *arg0) {
 u32 SlgUnit_RemapResId(void *,s32);
 void IzModel_SetNodeFlags(s32,s32,s32);
 void IzModel_ClearNodeFlags(s32,s32,s32);
 extern T_lbl_8056FF68 *gSlgFlag;
 s32 end; s32 start; HyObject *obj; s32 i; s32 *p; s32 mode; u32 index; GnuMdlInfo *table; T_fn_800F87CC_entry *entry;
 start=-1;
 mode=gSlgFlag->f240;
 if(mode!=0) {start=1;if(mode-0x48<=2) start=5;}
 if((s32)arg0->f21C==0) p=(s32 *)NULL;
 else {
 index=SlgUnit_RemapResId(arg0,0x29);
 table=arg0->f21C;
 if(index>=table->f18->f8) entry=0;
 else entry=(T_fn_800F87CC_entry *)&table->f1C[index];
 if(entry) {if(entry->f8==0) p=(s32 *)NULL;else p=entry->f0;}
 else p=(s32 *)NULL;
 }
 obj=(HyObject *)*p;
 end=start+2;
 for(i=0;i<8;i++) {
 if(start>=0 && start<=i && i<=end) IzModel_SetNodeFlags((s32)&obj->f40,i,4);
 else IzModel_ClearNodeFlags((s32)&obj->f40,i,4);
 }
}
#pragma global_optimizer reset

void *SlgUnitEntHeadStateLockon_ctor(SlgUnitEntHeadStateLockon *arg0, SlgUnitEntHead *arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateLockon_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateLockon_ctor(void *);
#endif
    s32 IzFtoI(f32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK fn_801CBC9C(void *, void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_Concat(void *, void *, void *);
    M2C_UNK IzMtx_SetTrans(void *, void *);
    void IzMtx_CopyRotY(void *, void *, s32);

    extern T_lbl_8056FFBC *gSlgWork;

    u8 pos[0x30];
    u8 mtx[0x30];
    GnuMdlInfo *table;
    u32 index;
    GnuMdlInfo_entry *entry;
    SlgFreeCursorUnit *obj;
    void *cam;
    SlgFreeCursorUnit *owner;
    s32 value;
    S801CBC9C *p;

#ifdef TARGET_PC
    SlgUnitStateLockon_ctor(arg0, (s32)arg1, arg2, arg3, arg4); /* PC: r4..r7 forwarded */
#else
    SlgUnitStateLockon_ctor(arg0);
#endif
    arg0->f10 = SlgUnitEntHeadStateLockon_vtbl;
    arg0->f34.f0 = &SlgUnitEntHeadStateLockon_vtbl[14];
    arg0->f78 = 0;
    arg0->f74 = 0;
    arg0->f70 = 0;
    arg0->f80 = 0;
    SlgUnit *vObj80406E20 = (SlgUnit *)arg0->f4C;
    if (arg0->f4C->f3B4 == 0) {
        *(s32 *)arg5 = SlgUnitEntHead_GetTargetSector(arg0->f4C, gSlgWork->fBB4);
        IzMtx_Identity(mtx);
        IzMtx_CopyRotY(mtx, mtx, IzFtoI(182.044449f * SlgUnitEntHead_GetSectorId(*(s32 *)arg5)));
        IzMtx_Concat(pos, arg0->f4C->f368, mtx);
        obj = arg0->f4C;
        if (obj->f21C == NULL) {
            value = 0;
        } else {
            index = SlgUnit_RemapResId(obj, 0x28);
            table = obj->f21C;
            if (index >= table->f18->f8) {
                entry = 0;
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
    } else if (vObj80406E20->f3B4 == 3) {
        p = (S801CBC9C *)arg0->f4C->f46C;
        arg0->f70 = p->fEC;
        arg0->f74 = p->fF0;
        arg0->f78 = p->fF4;
        arg0->f7C = p->fF8;
        arg0->f80 = 1;
        obj = gSlgWork->fBB4;
        SlgUnit_UpdateTransform(obj);
        cam = &obj->f29C;
        fn_801CBC9C((void *)arg0->f4C->f46C, cam);
        SlgUnit_UpdateTransform((void *)arg0->f4C->f46C);
        obj = arg0->f4C;
        owner = obj->f46C_p;
        if (owner != NULL) {
            SlgUnit_UpdateTransform(owner);
            p = (S801CBC9C *)&owner->f150;
        } else {
            SlgUnit_UpdateTransform(obj);
            p = (S801CBC9C *)&obj->f150;
        }
        IzMtx_Copy(pos, p);
        IzMtx_SetTrans(pos, cam);
        obj = arg0->f4C;
        if (obj->f21C == NULL) {
            value = 0;
        } else {
            index = SlgUnit_RemapResId(obj, 0x2B);
            table = obj->f21C;
            if (index >= table->f18->f8) {
                entry = 0;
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
    } else {
        return arg0;
    }
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x10);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
    obj = (SlgFreeCursorUnit *)SlgUnit_CreateAbkFromDesc(arg0->f4C, value, 0x10, 0);
    obj->fE8_1 |= 0x20;
    IzMtx_Copy(&obj->f114, pos);
    obj->fE8_1 |= 2;
    return arg0;
}

void SlgUnitEntHeadStateLockon_Exit(SlgUnitEntHeadStateLockon *arg0) {
    M2C_UNK SlgUnit_UpdateTransform(void *);

    SlgUnit *temp_r4;

    if (arg0->f80 != 0) {
        temp_r4 = (SlgUnit *)arg0->f4C->f46C;
        temp_r4->fEC = arg0->f70;
        temp_r4->fF0 = arg0->f74;
        temp_r4->fF4 = arg0->f78;
        temp_r4->fF8 = arg0->f7C;
        temp_r4->fA4 |= 0x02000000;
        temp_r4->fB0 |= 0x40;
        SlgUnit_UpdateTransform((void *)arg0->f4C->f46C);
    }
    ((M2C_UNK (*)(void *))SlgUnitStateLockon_Slot4C)(arg0);
}

void *SlgUnitEntHeadStateAtkNormal_ctor(SlgUnitEntHeadStateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);

    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3..r7 forwarded */
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();

    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = SlgUnitEntHeadStateAtkNormal_vtbl;
    arg0->f34 = &SlgUnitEntHeadStateAtkNormal_vtbl[14];
    arg0->f88 = 0;
    arg0->f8C = arg5;
    arg0->f90 = 0.0f;
    return arg0;
}

void SlgUnitEntHeadStateAtkNormal_Kill(SlgUnitEntHeadStateAtkNormal *arg0) {
    void SlgUnitEntHead_StopAttackMotion(S800F832C *);
    M2C_UNK SlgUnitStateAtkNormal_Kill(void *);

    SlgUnitEntHead_StopAttackMotion(arg0->f4C);
    SlgUnitStateAtkNormal_Kill(arg0);
}

/* Same hand-unrolled loop as SlgUnitEntAxStateAtkNormal_Phase1Pre (see the note there); the unit's -opt level=3 (configure.py) undoes the leaked pragma state. */
#pragma ppc_unroll_instructions_limit 1
void SlgUnitEntHeadStateAtkNormal_Phase1Pre(SlgUnitEntHeadStateAtkNormal *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    u32 m;
    SlgFreeCursorUnit **list;
    u32 n;
    SlgFreeCursorUnit **p;
    SlgFreeCursorUnit *e7; SlgFreeCursorUnit *e6; SlgFreeCursorUnit *e5; SlgFreeCursorUnit *e4; SlgFreeCursorUnit *e3; SlgFreeCursorUnit *e2; SlgFreeCursorUnit *e1; SlgFreeCursorUnit *e0;
    u32 v0, v1, v2, v3, v4, v5, v6, v7;
    u32 i;

    SlgUnitStateAtkNormal_Phase1Pre(arg0);
    if (arg0->f4 & 0x40000000) {
        return;
    }
    if (arg0->f88 != 1) {
        return;
    }
    if (arg0->f64 <= arg0->f90) {
        return;
    }
    list = &gSlgWork->fBB4;
    n = gSlgWork->fBB0;
    i = 0;
    if ((s32)n != 0) {
        m = n - 8;
        if (n > 8) {
            for (p = list; i < m; i += 8) {
                e0 = p[0]; v0 = e0->fB0; v0 |= 1; e0->fB0 = v0;
                e1 = p[1]; v1 = e1->fB0; v1 |= 1; e1->fB0 = v1;
                e2 = p[2]; v2 = e2->fB0; v2 |= 1; e2->fB0 = v2;
                e3 = p[3]; v3 = e3->fB0; v3 |= 1; e3->fB0 = v3;
                e4 = p[4]; v4 = e4->fB0; v4 |= 1; e4->fB0 = v4;
                e5 = p[5]; v5 = e5->fB0; v5 |= 1; e5->fB0 = v5;
                e6 = p[6]; v6 = e6->fB0; v6 |= 1; e6->fB0 = v6;
                e7 = p[7]; v7 = e7->fB0; v7 |= 1; e7->fB0 = v7;
                p += 8;
            }
        }
        for (p = &list[i]; i < n; i++) {
            (*p)->fB0 |= 1;
            p++;
        }
    }
    arg0->f88++;
}

void SlgUnitEntHeadStateAtkNormal_OnMessage(SlgUnitEntHeadStateAtkNormal *arg0, s32 arg1) {

    if (arg1 == 0x2C) {
        arg0->f68 = SlgUnitEntHead_GetSectorB(arg0->f8C);
        arg0->f90 = SlgUnitEntHead_GetSectorA(arg0->f8C);
        SlgUnitEntHead_StartAttackMotion((SlgUnitEntHead *)(arg0->f4C), arg0->f8C);
        arg0->f88 = 1;
    }
}

/* T_fn_800F8E98_arg0: what arg0 of SlgUnitEntHeadStateDestroy_ctor points to */
typedef struct T_fn_800F8E98_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x10]; s32 f48; u8 p4C[0x28]; s32 f74; } T_fn_800F8E98_arg0;
#ifdef TARGET_PC
void *SlgUnitEntHeadStateDestroy_ctor(T_fn_800F8E98_arg0 *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4) {
#else
void *SlgUnitEntHeadStateDestroy_ctor(T_fn_800F8E98_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);

    SlgUnitStateDestroy_ctor(arg0, pc_a1, pc_a2, pc_a3, pc_a4); /* PC: r3 = arg0 */
#else
    M2C_UNK SlgUnitStateDestroy_ctor();

    SlgUnitStateDestroy_ctor();
#endif
    arg0->f10 = SlgUnitEntHeadStateDestroy_vtbl;
    arg0->f34 = &SlgUnitEntHeadStateDestroy_vtbl[14];
    arg0->f74 = 0;
    arg0->f48 |= 8;
    return arg0;
}

void SlgUnitEntHeadStateDestroy_Phase1Pre(SlgUnitEntHeadStateDestroy *arg0) {
 M2C_UNK SlgUnitStateDestroy_Phase1Pre(void *);
 void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32);
 M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);
 M2C_UNK SlgUnitAbk_SetCallback(void *,void *);
 M2C_UNK SlgSePlay(s32,s32,s32,s32,f32);
 extern M2C_UNK fn_80193834();

 GnuMdlInfo *temp_r5; GnuMdlInfo_entry *var_r4; s32 var_r4_2; T800F8EF0_temp_r30 *temp_r30; s32 flags;
 SlgUnitStateDestroy_Phase1Pre(arg0);
 flags=arg0->f4;
 if(!(flags&0x40000000) && arg0->f74==0 && (flags&1)) {
 temp_r5=arg0->f4C->f21C;
 if(temp_r5->f18->f8<=4U) var_r4=0;
 else var_r4=&temp_r5->f1C[4];
 if(var_r4) {
 if(var_r4->f9==0) var_r4_2=0;
 else var_r4_2=var_r4->f4;
 } else var_r4_2=0;
 temp_r30=(T800F8EF0_temp_r30 *)SlgUnit_CreateAbkFromDesc(arg0->f4C,var_r4_2,4,1);
 SlgUnitAbk_AttachToUnit(temp_r30,arg0->f4C->f46C->f90,-1);
 SlgUnitAbk_SetCallback(temp_r30,&fn_80193834);
 temp_r30->fE8|=1;
 SlgSePlay(0x20,0,1,-1,0.0f);
 arg0->f74+=1;
 }
}

s32 SlgUnitEntHead_dtor(SlgUnit *arg0, s32 arg1) {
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
    return (s32) arg0;
}

M2C_UNK SlgUnitEntHeadStateStay_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitEntHeadStateLockon_dtor(SlgUnitEntHeadStateLockon *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitEntHeadStateAtkNormal_dtor(SlgUnitEntHeadStateAtkNormal *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

s32 SlgUnitEntHeadStateDestroy_dtor(SlgUnitEntHeadStateDestroy *arg0, s32 arg1) {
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

void SlgUnitEntHead_dtorThunk(s32 arg0, s32 arg1) {
    s32 SlgUnitEntHead_dtor(SlgUnit *, s32);
    SlgUnitEntHead_dtor((SlgUnit *)((char *)arg0 - offsetof(SlgUnit, f34)), arg1);
}

void SlgUnitEntHead_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitEntHead_OnMessage(SlgUnitEntHead *, s32);
    SlgUnitEntHead_OnMessage((SlgUnitEntHead *)((char *)arg0 - offsetof(SlgUnitEntHead, f34)), arg1);
}

void SlgUnitEntHead_BroadcastMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitEntHead_BroadcastMessage(SlgUnitEntHead *, s32);
    SlgUnitEntHead_BroadcastMessage((SlgUnitEntHead *)(arg0 - offsetof(SlgUnitEntHead, f34)), arg1);
}

void SlgUnitEntHeadStateStay_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitEntHeadStateStay_dtor(SlgUnitStateBase *arg0, s32 arg1);
    SlgUnitEntHeadStateStay_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnitEntHeadStateLockon_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitEntHeadStateLockon_dtor(SlgUnitEntHeadStateLockon *, s32);
    SlgUnitEntHeadStateLockon_dtor((SlgUnitEntHeadStateLockon *)(arg0 - offsetof(SlgUnitEntHeadStateLockon, f34)), arg1);
}

void SlgUnitEntHeadStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitEntHeadStateAtkNormal_dtor(SlgUnitEntHeadStateAtkNormal *, s32);
    SlgUnitEntHeadStateAtkNormal_dtor((SlgUnitEntHeadStateAtkNormal *)(arg0 - offsetof(SlgUnitEntHeadStateAtkNormal, f34)), arg1);
}

void SlgUnitEntHeadStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitEntHeadStateAtkNormal_OnMessage(SlgUnitEntHeadStateAtkNormal *, s32);
    SlgUnitEntHeadStateAtkNormal_OnMessage((SlgUnitEntHeadStateAtkNormal *)((char *)arg0 - offsetof(SlgUnitEntHeadStateAtkNormal, f34)), arg1);
}

void SlgUnitEntHeadStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitEntHeadStateDestroy_dtor(SlgUnitEntHeadStateDestroy *, s32);
    SlgUnitEntHeadStateDestroy_dtor((SlgUnitEntHeadStateDestroy *)((char *)arg0 - offsetof(SlgUnitEntHeadStateDestroy, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitEntSteam_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitEntSteam_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitEntSteam_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitEntSteam_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

/* .data 803F8F18-803F9168 */

void SlgUnitStateLockon_Kill();

void *SlgUnitEntHeadStateDestroy_vtbl[22] = {
    0, 0, &SlgUnitEntHeadStateDestroy_dtor, &SlgUnitEntHeadStateDestroy_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateDestroy_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateDestroy_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateDestroy_Kill, 0, 0,
    &SlgUnitEntHeadStateDestroy_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateDestroy_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};
void *SlgUnitEntHeadStateAtkNormal_vtbl[24] = {
    0, 0, &SlgUnitEntHeadStateAtkNormal_dtor, &SlgUnitEntHeadStateAtkNormal_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAtkNormal_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateAtkNormal_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitEntHeadStateAtkNormal_Kill, 0, 0,
    &SlgUnitEntHeadStateAtkNormal_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgUnitEntHeadStateAtkNormal_OnMessageThunk, &SlgUnitStateAtkNormal_Slot4C,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateAtkNormal_BeginStep, &SlgUnitStateAtkNormal_Slot58, &SlgUnitEntHeadStateAtkNormal_OnMessage
};
void *SlgUnitEntHeadStateLockon_vtbl[24] = {
    0, 0, &SlgUnitEntHeadStateLockon_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitStateLockon_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateLockon_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateLockon_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateLockon_Kill, 0, 0,
    &SlgUnitEntHeadStateLockon_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgUnitStateLockon_OnMessageThunk, &SlgUnitEntHeadStateLockon_Exit,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateLockon_Procedure, &SlgUnitStateLockon_Slot58, &SlgUnitStateLockon_Slot5C
};
void *SlgUnitEntHeadStateStay_vtbl[21] = {
    0, 0, &SlgUnitEntHeadStateStay_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitStateStay_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateStay_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateStay_Kill, 0, 0,
    &SlgUnitEntHeadStateStay_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateStay_Slot4C,
    &SlgUnitStateBase_CanChangeState
};
void *SlgUnitEntHead_vtbl[57] = {
    0, 0, &SlgUnitEntHead_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &SlgUnitEntHead_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnit_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitEntHead_Kill, 0, 0,
    &SlgUnitEntHead_dtorThunk, &SlgUnitEntHead_BroadcastMessageThunk, &SlgUnitEntHead_OnMessageThunk, &SlgUnitEntHead_OnMessage,
    &SlgUnitEntHead_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnitEntHead_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnit_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar
};

} /* extern "C" */

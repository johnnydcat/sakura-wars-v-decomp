/* Functions from 0x80111B10 to 0x801125B8, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgUnit.h"
#include "cls/S801CBC9C.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80112374_arg0 { u8 p0[0x4C]; s32 f4C; } Vfn_80112374_arg0;
/* SlgUnitTn2Tail: vtable SlgUnitTn2Tail_vtbl; a subclass of the actor SlgUnit (its vtable overrides a few of SlgUnit's) */
typedef struct SlgUnitTn2Tail { Obj80406E20_MEMBERS } SlgUnitTn2Tail;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80111D70_arg1 T_fn_80111D70_arg1;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0xB9C]; \
    s32 fBB0; \
    struct SlgUnit *fBB4[1]; /* the unit table, fBB0 entries */
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80111D70_arg1_MEMBERS \
    u8 p0[0x454]; \
    u32 f454;
struct T_fn_80111D70_arg1 { T_fn_80111D70_arg1_MEMBERS };
extern const f32 lbl_805727E0;
extern const f32 lbl_805727E4;

extern void *SlgUnitTn2TailStateAtkNormal_vtbl[];
extern void *SlgUnitTn2TailStateLockon_vtbl[];
extern void *SlgUnitTn2Tail_vtbl[];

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
void SlgUnitTn2Tail_Kill(s32 arg0);
s32 SlgUnitTn2Tail_CreateState(SlgUnitTn2Tail *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 SlgUnitTn2Tail_SlotB4(void *arg0, T_fn_80111D70_arg1 *arg1);
void SlgUnitTn2TailStateLockon_Kill(SlgUnitTn2TailStateLockon *arg0);
void SlgUnitTn2TailStateAtkNormal_Phase1Pre(SlgUnitTn2TailStateAtkNormal *arg0);
M2C_UNK SlgUnitTn2TailStateAtkNormal_OnMessage(SlgUnitTn2TailStateAtkNormal *arg0, s32 arg1);
s32 SlgUnitTn2Tail_dtor(SlgUnitTn2Tail *arg0, s32 arg1);
s32 SlgUnitTn2TailStateLockon_dtor(SlgUnitTn2TailStateLockon *arg0, s32 arg1);
s32 SlgUnitTn2TailStateAtkNormal_dtor(SlgUnitTn2TailStateAtkNormal *arg0, s32 arg1);
void SlgUnitTn2Tail_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitTn2TailStateLockon_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitTn2TailStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitTn2TailStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitTn2TailStateAtkNormal_OnMessageThunk(s32 arg0);
#endif
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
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
void *SlgUnitTn2TailStateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2TailStateAtkNormal_dtor, (void *)SlgUnitTn2TailStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2TailStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitTn2TailStateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitTn2TailStateAtkNormal_OnMessage };
void *SlgUnitTn2TailStateLockon_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2TailStateLockon_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitStateLockon_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateLockon_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateLockon_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitTn2TailStateLockon_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2TailStateLockon_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitStateLockon_OnMessageThunk, (void *)SlgUnitStateLockon_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateLockon_Procedure, (void *)SlgUnitStateLockon_Slot58, (void *)SlgUnitStateLockon_Slot5C };
void *SlgUnitTn2Tail_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2Tail_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitTn2Tail_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTn2Tail_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitTn2Tail_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnitTn2Tail_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FFC8 *gSlgRoot;

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 SlgUnit_RemapResId(void *, s32);

void SlgUnitStateAtkNormal_Phase1Pre();

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

/* T_fn_80111B10_arg0: what arg0 of SlgUnitTn2Tail_ctor points to */
typedef struct T_fn_80111B10_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_80111B10_arg0;
#ifdef TARGET_PC
void *SlgUnitTn2Tail_ctor(T_fn_80111B10_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitTn2Tail_ctor(T_fn_80111B10_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor();
#endif
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnit_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitTn2Tail_vtbl);
    arg0->f34 = ((u8 *)SlgUnitTn2Tail_vtbl) + 0x38;
    return arg0;
}

void SlgUnitTn2Tail_Kill(s32 arg0) {
    M2C_UNK SlgUnit_Kill(s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);

    SlgUnit_DeleteAbk(arg0, 0x2712);
    SlgUnit_Kill(arg0);
}

s32 SlgUnitTn2Tail_CreateState(SlgUnitTn2Tail *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitTn2TailStateLockon_ctor();
    void *SlgUnitTn2TailStateAtkNormal_ctor();
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    SlgFreeCursorUnit *p;
    S801CBC9C *eff;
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
            if (SlgUnit_FindFirstAbk((s32)arg0, 0x2712) == 0) {
                if (arg0->f21C == NULL) {
                    val = 0;
                } else {
                    idx = SlgUnit_RemapResId(arg0, 0x44);
                    tbl = arg0->f21C;
                    if (idx >= tbl->f18->f8) {
                        ent = NULL;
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
                eff = SlgUnit_CreateAbkFromDesc(arg0, val, 0x2712, 1);
                if (eff != NULL) {
                    p = arg0->f46C;
                    if (p != NULL) {
                        SlgUnit_UpdateTransform(p);
                        pos = p->f150;
                    } else {
                        SlgUnit_UpdateTransform(arg0);
                        pos = arg0->f150;
                    }
                    IzMtx_Copy(&eff->f114, pos);
                    eff->fE8 |= 2;
                }
            }
        } else {
            SlgUnit_DeleteAbk((s32)arg0, 0x2712);
        }
    } else {
        SlgUnit_DeleteAbk((s32)arg0, 0x2712);
    }
    switch (arg1) {
    case 9:
        p = GnkTask_New(0x70);
        if (p) p = SlgUnitTn2TailStateLockon_ctor(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 14:
        p = GnkTask_New(0x90);
        if (p) p = SlgUnitTn2TailStateAtkNormal_ctor(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    }
    return 0;
}

s32 SlgUnitTn2Tail_SlotB4(void *arg0, T_fn_80111D70_arg1 *arg1) {
    s32 SlgUnit_SlotB4();

    if (arg1->f454 == 1) {
#ifdef TARGET_PC
        return SlgUnit_SlotB4(arg0, arg1); /* PC: r3/r4 passed through */
#else
        return SlgUnit_SlotB4();
#endif
    }
    return 0;
}

#ifdef TARGET_PC
void * SlgUnitTn2TailStateLockon_ctor(SlgUnitTn2TailStateLockon *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitTn2TailStateLockon_ctor(SlgUnitTn2TailStateLockon *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitTn2TailStateLockon_ctor(SlgUnitTn2TailStateLockon *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitTn2TailStateLockon_ctor(SlgUnitTn2TailStateLockon *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateLockon_ctor(void *, s32, s32, s32, s32);
#else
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
    S801CBC9C *p;
    SlgFreeCursorUnit *obj;
    SlgFreeCursorUnit *owner;
    SlgUnit *cam;
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    SlgFreeCursorUnit *other;
    void *src;
    u32 index;
    s32 value;

#ifdef TARGET_PC
    SlgUnitStateLockon_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnitStateLockon_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitTn2TailStateLockon_vtbl);
    arg0->f34.f0 = ((u8 *)SlgUnitTn2TailStateLockon_vtbl) + 0x38;
    cam = gSlgWork->fBB4[0];
    other = arg0->f4C->f46C_p;
    IzVec_Sub(&delta, &cam->fBC, &other->fBC);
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
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2710);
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
    p = SlgUnit_CreateAbkFromDesc(arg0->f4C, value, 0x2710, 0);
    IzMtx_Copy(&p->f114, matrix);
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
    p = SlgUnit_CreateAbkFromDesc(arg0->f4C, value, 0x2711, 0);
    owner = arg0->f4C;
    other = owner->f46C_p;
    if (other != NULL) {
        SlgUnit_UpdateTransform(other);
        src = other->f150;
    } else {
        SlgUnit_UpdateTransform(owner);
        src = &owner->f150;
    }
    IzMtx_Copy(&p->f114, src);
    p->fE8 |= 0x22;
    return arg0;
}

void SlgUnitTn2TailStateLockon_Kill(SlgUnitTn2TailStateLockon *arg0) {
    M2C_UNK SlgUnitStateLockon_Kill(void *);
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2710);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2711);
    SlgUnitStateLockon_Kill(arg0);
}

#ifdef TARGET_PC
void * SlgUnitTn2TailStateAtkNormal_ctor(SlgUnitTn2TailStateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitTn2TailStateAtkNormal_ctor(SlgUnitTn2TailStateAtkNormal *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitTn2TailStateAtkNormal_ctor(SlgUnitTn2TailStateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitTn2TailStateAtkNormal_ctor(SlgUnitTn2TailStateAtkNormal *arg0) {
#endif
#ifdef TARGET_PC
 M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
 M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
#endif
 struct { SlgUnit **p; } items;
 struct { s32 n; } count;
 u32 i;
#ifdef TARGET_PC
 SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
 SlgUnitStateAtkNormal_ctor(arg0);
#endif
 arg0->f10 = ((u8 *)SlgUnitTn2TailStateAtkNormal_vtbl);
 arg0->f34.f0 = ((u8 *)SlgUnitTn2TailStateAtkNormal_vtbl) + 0x38;
 arg0->f88 = 0;
 arg0->f8C = lbl_805727E0;
 i = 0;
 items.p = gSlgWork->fBB4;
 count.n = gSlgWork->fBB0;
 for (; i < (u32)count.n; i++) {
 SlgUnit *item;
 items.p[i]->fEC = 0;
 item = items.p[i];
 item->fA4 |= 0x02000000;
 item->fB0 |= 0x40;
 }
 return arg0;
}

void SlgUnitTn2TailStateAtkNormal_Phase1Pre(SlgUnitTn2TailStateAtkNormal *arg0) {
 u32 SlgUnit_RemapResId(void *, s32);
 M2C_UNK SlgUnit_ResetMotionFrame(s32);
 M2C_UNK HyObject_SetMotion(s32, s32);
 f32 dt;
 u32 index;
 SlgFreeCursorUnit *obj; GnuMdlInfo *table; GnuMdlInfo_entry *entry; GnuMdlInfo_item *value;
#ifdef TARGET_PC
 SlgUnitStateAtkNormal_Phase1Pre(arg0); /* PC: r3 passed through */
#else
 SlgUnitStateAtkNormal_Phase1Pre();
#endif
 if (!(arg0->f4&0x40000000)) {
 if (arg0->f88==1 && !(arg0->f8C<lbl_805727E4)) {
 obj=arg0->f4C;
 if (!obj->f21C) entry=0;
 else {
 index=SlgUnit_RemapResId(obj,0x43);
 table=obj->f21C;
 if (index>=table->f18->f8) entry=0;
 else entry=&table->f1C[index];
 }
 value = entry->f8 == 0 ? 0 : entry->f0;
 HyObject_SetMotion(arg0->f4C_a->f1A8,value->f4);
 SlgUnit_ResetMotionFrame((s32)arg0->f4C);
 arg0->f88++;
 }
 if ((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000) dt=lbl_805727E0;
 else dt=gSlgRoot->f50;
 arg0->f8C+=dt;
 }
}

M2C_UNK SlgUnitTn2TailStateAtkNormal_OnMessage(SlgUnitTn2TailStateAtkNormal *arg0, s32 arg1) {
    Vfn_80112374_arg0 *arg0_s = (Vfn_80112374_arg0 *)arg0;
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    void *SlgUnit_FindNextAbk(s32);

    if (arg1 == 0x2C) {
        SlgUnit_FindFirstAbk((s32)arg0->f4C, 0x16);
        SlgUnitAbk_AttachToUnit(SlgUnit_FindNextAbk(arg0_s->f4C), arg0->f4C->f90, -1);
        arg0->f8C = lbl_805727E0;
    }
}

s32 SlgUnitTn2Tail_dtor(SlgUnitTn2Tail *arg0, s32 arg1) {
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

s32 SlgUnitTn2TailStateLockon_dtor(SlgUnitTn2TailStateLockon *arg0, s32 arg1) {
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

s32 SlgUnitTn2TailStateAtkNormal_dtor(SlgUnitTn2TailStateAtkNormal *arg0, s32 arg1) {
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

void SlgUnitTn2Tail_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitTn2Tail_dtor((SlgUnitTn2Tail *)((char *)arg0 - 0x34), arg1);
}

void SlgUnitTn2TailStateLockon_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitTn2TailStateLockon_dtor((SlgUnitTn2TailStateLockon *)((char *)arg0 - 0x34), arg1);
}

void SlgUnitTn2TailStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitTn2TailStateAtkNormal_dtor((SlgUnitTn2TailStateAtkNormal *)((char *)arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitTn2TailStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitTn2TailStateAtkNormal_OnMessageThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitTn2TailStateAtkNormal_OnMessage(SlgUnitTn2TailStateAtkNormal *arg0, s32 arg1);
#else
    M2C_UNK SlgUnitTn2TailStateAtkNormal_OnMessage();
#endif
#ifdef TARGET_PC
    SlgUnitTn2TailStateAtkNormal_OnMessage((SlgUnitTn2TailStateAtkNormal *)(arg0 - 0x34), arg1); /* PC: r4 passed through */
#else
    SlgUnitTn2TailStateAtkNormal_OnMessage(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void * SlgUnitTenkafubu_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitTenkafubu_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK SlgUnitTenkafubu_ctor();
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4DC);
    if (temp_r3 != NULL) {
        SlgUnitTenkafubu_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

M2C_UNK SlgUnitTenkafubu_ctor(void *arg0);

M2C_UNK HyObject_SetMotion(s32, s32);

void *SlgUnit_FindNextAbk(s32 a);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805727E0 = 0.0f;  /* 0x805727E0 */
const f32 lbl_805727E4 = 320.0f;  /* 0x805727E4 */

/* Functions from 0x800FD364 to 0x800FD7E8, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/GnuMdlInfo.h"
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitGaran1008StateAtkNormal: vtable SlgUnitGaran1008StateAtkNormal_vtbl (auto/text_800FD364.c) */
typedef struct SlgUnitGaran1008StateAtkNormal {
    u8 p0[0x10];
    void *f10; /* vtable */
    u8 p14[0x20];
    void *f34; /* vtable of the base at 0x34 */
    u8 p38[0x14];
    struct T_800FD364_5 *f4C;
} SlgUnitGaran1008StateAtkNormal;
/* SlgUnitGaran1008: vtable SlgUnitGaran1008_vtbl (auto/text_800FD364.c); ctor/dtor SlgUnitGaran1008_ctor, SlgUnitGaran1008_dtor; alloc size 0x4D0 */
#define Obj803F9AA0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    u8 *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x1E4]; \
    GnuMdlInfo *f21C; \
    u8 p220[0xC0]; \
    u8 f2E0[0x18C]; \
    struct S801B3040 *f46C; \
    u8 p470[0x5C]; \
    s32 f4CC;
typedef struct SlgUnitGaran1008 { Obj803F9AA0_MEMBERS } SlgUnitGaran1008;
#include "cls/GnkTask.h"
#include "cls/S801B3040.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_800FD364_5 T_800FD364_5;
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_800FD364_5_MEMBERS \
    u8 p0[0x46C]; \
    s32 f46C;
struct T_800FD364_5 { T_800FD364_5_MEMBERS };

extern void *SlgUnitGaran1008StateAtkNormal_vtbl[];
extern void *SlgUnitGaran1008_vtbl[];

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
void * SlgUnitGaran1008_dtor(SlgUnitGaran1008 *arg0, s32 arg1);
s32 SlgUnitGaran1008_CreateState(SlgUnitGaran1008 *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitGaran1008StateAtkNormal_OnMessage(SlgUnitGaran1008StateAtkNormal *arg0, s32 arg1);
M2C_UNK SlgUnitGaran1008StateAtkNormal_dtor(SlgUnitGaran1008StateAtkNormal *arg0, s32 arg1);
void SlgUnitGaran1008_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitGaran1008StateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitGaran1008StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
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
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitGaran1008StateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1008StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1008StateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitGaran1008StateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitGaran1008StateAtkNormal_OnMessage };
void *SlgUnitGaran1008_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1008_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1008_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitGaran1008_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_SetResRemap(s32, s32, s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

#ifdef TARGET_PC
void *SlgUnitGaran1008_ctor(SlgUnitGaran1008 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitGaran1008_ctor(SlgUnitGaran1008 *arg0) {
    M2C_UNK SlgUnit_ctor();
#endif
    M2C_UNK SlgUnit_SetResRemap(s32, s32, s32);
    
    extern T_lbl_8056FF68 *gSlgFlag;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: PPC passed r3..r7 through */
#else
    SlgUnit_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitGaran1008_vtbl);
    arg0->f34 = (u8 *)&SlgUnitGaran1008_vtbl[14];
    if (gSlgFlag->f0 >= 6) {
        SlgUnit_SetResRemap((s32) arg0, 5, 0x44);
    }
    arg0->f4CC = 0;
    return arg0;
}

void *SlgUnitGaran1008_dtor(SlgUnitGaran1008 *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgUnitGaran1008_vtbl);
        arg0->f34 = (u8 *)&SlgUnitGaran1008_vtbl[14];
        SlgUnit_DeleteAbk((s32) arg0, 0x4E20);
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(arg0->f2E0, -1);
            SlgMsgNode_dtor((void *) ((s32) (GnkTask *)arg0 + 0x34), 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct T800FD468_e {
    u8 p0[0x90];
    s32 f90;
} T800FD468_e;
s32 SlgUnitGaran1008_CreateState(SlgUnitGaran1008 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
#ifdef TARGET_PC
    void *SlgUnitGaran1008StateAtkNormal_ctor(SlgUnitGaran1008StateAtkNormal *, void *, s32, s32, s32);
#else
    void *SlgUnitGaran1008StateAtkNormal_ctor(SlgUnitGaran1008StateAtkNormal *);
#endif
    u32 SlgUnit_RemapResId(void *, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    extern T_lbl_8056FF68 *gSlgFlag;
    S801B3040 *p;
    GnuMdlInfo *tbl;
    u32 idx;
    s32 val;
    GnuMdlInfo_entry *ent;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    switch (arg1) {
    case 9:
        if (arg0->f21C == NULL) {
            val = 0;
        } else {
            idx = SlgUnit_RemapResId(arg0, 0x2A);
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
        p = SlgUnit_CreateAbkFromDesc(arg0, val, 0x4E20, 0);
        arg0->f4CC = (s32)p;
        {
        T800FD468_e *vT800FD468_e = (T800FD468_e *)arg0->f46C;
        SlgUnitAbk_AttachToUnit(p, vT800FD468_e->f90, -1);
        }
        break;
    case 14:
        if (arg0->f4CC != 0) {
            SlgUnit_DeleteAbk((s32) arg0, 0x4E20);
            arg0->f4CC = 0;
        }
        p = GnkTask_New(0x88);
        if (p != NULL) {
            p = ((void *(*)(void *, void *, s32, s32, s32))SlgUnitGaran1008StateAtkNormal_ctor)(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 21:
        if (gSlgFlag->f0 == 0) {
            p = arg0->f46C;
            if (p != NULL) {
                p->fAC &= ~0x200;
                p->f48 = (struct S801A0C20 *)1;
                p->f54 |= 0x2000;
                p->f54 |= 0x80000;
            }
        }
        break;
    }
    return 0;
}

#ifdef TARGET_PC
void *SlgUnitGaran1008StateAtkNormal_ctor(SlgUnitGaran1008StateAtkNormal *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK SlgUnitStateAtkNormal_ctor();
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: PPC passed r3..r7 through */
#else
void * SlgUnitGaran1008StateAtkNormal_ctor(SlgUnitGaran1008StateAtkNormal *arg0);
void *SlgUnitGaran1008StateAtkNormal_ctor(SlgUnitGaran1008StateAtkNormal *arg0) {
    M2C_UNK SlgUnitStateAtkNormal_ctor();
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitGaran1008StateAtkNormal_vtbl);
    arg0->f34 = (u8 *)&SlgUnitGaran1008StateAtkNormal_vtbl[14];
    return arg0;
}

void SlgUnitGaran1008StateAtkNormal_OnMessage(SlgUnitGaran1008StateAtkNormal *arg0, s32 arg1) {
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern const Vec4 lbl_803BC830;
    Vec4 q;
    s32 zero;
    T_lbl_8056FFBC_fBB4 *p;
    s32 a;
    s32 b;

    if (arg1 == 0x2C) {
        q = lbl_803BC830;
        IzVec_Add(&q.x, &q.x, arg0->f4C->f46C + 0xBC);
        p = gSlgWork->fBB4[0];
        zero = 0;
        p->fBC = q.x;
        p->fC0 = q.y;
        p->fC4 = q.z;
        p->fC8 = q.w;
        a = p->fA4 | 0x02000000;
        b = p->fB0 | 0x40;
        p->fEC = zero;
        p->fA4 = a;
        p->fB0 = b;
    }
}

M2C_UNK SlgUnitGaran1008StateAtkNormal_dtor(SlgUnitGaran1008StateAtkNormal *arg0, s32 arg1) {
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

void SlgUnitGaran1008_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgUnitGaran1008_dtor(SlgUnitGaran1008 *, s32);
    SlgUnitGaran1008_dtor((SlgUnitGaran1008 *)((char *) arg0 - 0x34), arg1);
}

void SlgUnitGaran1008StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaran1008StateAtkNormal_dtor(SlgUnitGaran1008StateAtkNormal *, s32);
    SlgUnitGaran1008StateAtkNormal_dtor((SlgUnitGaran1008StateAtkNormal *)(arg0 - 0x34), arg1);
}

void SlgUnitGaran1008StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitGaran1008StateAtkNormal_OnMessage(SlgUnitGaran1008StateAtkNormal *, s32);
    SlgUnitGaran1008StateAtkNormal_OnMessage((SlgUnitGaran1008StateAtkNormal *)((char *) arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitGaran1002_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitGaran1002_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitGaran1002_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        SlgUnitGaran1002_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitGaran1002_ctor(void *arg0);

#ifdef TARGET_PC
extern const s32 lbl_803BCA40[]; /* PC: a tentative definition would define it here */
#else
const s32 lbl_803BCA40[];
#endif

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

const Vec4 lbl_803BC830 = { 0.0f, 705.0f, 600.0f, 0.0f };

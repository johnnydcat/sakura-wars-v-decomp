/* Functions from 0x800FAF68 to 0x800FBB48, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* S_ManagerBusyFB44C_800FAF68: first parameter of ManagerBusyFB44C */
#define S_ManagerBusyFB44C_800FAF68_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x54]; \
    struct T_fn_800FB44C_temp_r3_2 *f68;
typedef struct S_ManagerBusyFB44C_800FAF68 { S_ManagerBusyFB44C_800FAF68_MEMBERS } S_ManagerBusyFB44C_800FAF68;
/* SlgUnitGaranStateAtkNormal: vtable SlgUnitGaranStateAtkNormal_vtbl (auto/text_800FAF68.c) */
#define Obj803F9588_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    struct Obj803F9588_f4C *f4C;
typedef struct SlgUnitGaranStateAtkNormal { Obj803F9588_MEMBERS } SlgUnitGaranStateAtkNormal;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803F9588_f4C Obj803F9588_f4C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_fn_800FB234_temp_r3 T_fn_800FB234_temp_r3;
typedef struct T_fn_800FB44C_temp_r3_2 T_fn_800FB44C_temp_r3_2;
typedef struct T_fn_800FB44C_temp_r3_3 T_fn_800FB44C_temp_r3_3;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    s32 f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803F9588_f4C_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct Obj803F9588_f4C { Obj803F9588_f4C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_fn_800FB234_temp_r3_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_800FB234_temp_r3 { T_fn_800FB234_temp_r3_MEMBERS };
#define T_fn_800FB44C_temp_r3_2_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_800FB44C_temp_r3_2 { T_fn_800FB44C_temp_r3_2_MEMBERS };
#define T_fn_800FB44C_temp_r3_3_MEMBERS \
    u8 p0[0x1A8]; \
    s32 f1A8;
struct T_fn_800FB44C_temp_r3_3 { T_fn_800FB44C_temp_r3_3_MEMBERS };

extern void *SlgUnitGaranStateAtkNormal_vtbl[];
extern void *SlgUnitGaran_vtbl[];

s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitStateAtkNormal_BeginStep(void);
void SlgUnitGaran_Kill(s32 arg0);
s32 SlgUnitGaran_CreateState(SlgUnitGaran *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitGaran_Phase2Pre(SlgUnitGaran *arg0);
void SlgUnitGaran_OnMessage(void *arg0, s32 arg1);
void SlgUnitGaranStateAtkNormal_Phase2Pre(SlgUnitGaranStateAtkNormal *arg0);
void SlgUnitGaranStateAtkNormal_OnMessage(void *arg0, s32 arg1);
s32 SlgUnitGaran_dtor(SlgUnitGaran *arg0, s32 arg1);
M2C_UNK SlgUnitGaranStateAtkNormal_dtor(SlgUnitGaranStateAtkNormal *arg0, s32 arg1);
void SlgUnitGaran_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitGaran_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitGaranStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitGaranStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_SlotB0(void *);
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
void *SlgUnitGaranStateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaranStateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitGaranStateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaranStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitGaranStateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitGaranStateAtkNormal_OnMessage };
void *SlgUnitGaran_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitGaran_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitGaran_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitGaran_OnMessageThunk, (void *)SlgUnitGaran_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitGaran_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

static inline s32 ManagerBusyFB44C(S_ManagerBusyFB44C_800FAF68 *manager) {
    s32 busy = 0;
    if (manager->f4 != 0 || manager->f8 != 0) busy = 1;
    return busy;
}

extern T_lbl_8056FFC8 *gSlgRoot;

u32 SlgUnit_RemapResId(void *, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);

extern T_lbl_8056FF88 *gSlgMain;

typedef union Vec4IF_800FAF68 { s32 i[4]; f32 f[4]; } Vec4IF_800FAF68;
#ifdef TARGET_PC
void *SlgUnitGaran_ctor(SlgUnitGaran *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
void *SlgUnitGaran_ctor(SlgUnitGaran *arg0) {
    M2C_UNK SlgUnit_ctor();
#endif
    s32 fn_801B2D98(s32, s32, s32);
    s32 HyObject_SetNodeOverride(s32, s32, s32, s32);
    M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
    M2C_UNK IzMtx_CopyRotZ(void *, void *, s32);
    extern T_lbl_8056FF68 *gSlgFlag;

    s32 p;
    Vec4IF_800FAF68 v7;
    Vec4IF_800FAF68 v9;
    Vec4IF_800FAF68 v15;
    Vec4IF_800FAF68 v21;
    f32 z, y, x;
    s32 flags;
    s32 zero;
    s32 one;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through per asm */
#else
    SlgUnit_ctor(arg0);
#endif
    zero = 0;
    one = 1;
    x = 0.0f;
    y = -24.0f;
    z = 24.0f;
    arg0->f10 = ((u8 *)SlgUnitGaran_vtbl);
    arg0->f34 = &SlgUnitGaran_vtbl[14];
    arg0->f4CC = -1;
    arg0->f4D0 = x;
    arg0->f4DC = one;
    arg0->f4E0 = one;
    arg0->f4E4 = zero;
    arg0->f4E8 = zero;
    arg0->f4EC = zero;
    arg0->f4D4 = y;
    arg0->f4D8 = z;
    fn_801B2D98((s32) arg0, 0x4C, 1);
    fn_801B2D98((s32) arg0, 0xB, 1);
    fn_801B2D98((s32) arg0, 0xD, 1);
    fn_801B2D98((s32) arg0, 0x11, 1);
    fn_801B2D98((s32) arg0, 0x13, 1);
    fn_801B2D98((s32) arg0, 0x17, 1);
    fn_801B2D98((s32) arg0, 0x19, 1);
    switch (gSlgFlag->f0) {
    case 0:
        flags = arg0->fAC;
        arg0->f48 = 2;
        arg0->fAC = flags | 0x200;
        arg0->f54 &= ~0x2000;
        arg0->f54 &= ~0x80000;
        break;
    case 6:
        fn_801B2D98((s32) arg0, 0x1D, 1);
        fn_801B2D98((s32) arg0, 7, 1);
        p = HyObject_SetNodeOverride(arg0->f1A8, 7, 0, 0);
        v7.i[0] = 0; v7.i[1] = 0; v7.i[2] = 0; v7.i[3] = 0;
        v7.f[0] = 153.806f;
        IzMtx_CopyTranslate((void *) p, (void *) p, &v7);
        p = HyObject_SetNodeOverride(arg0->f1A8, 8, 0, 0);
        IzMtx_CopyRotZ((void *) p, (void *) p, 0x3BBB);
        p = HyObject_SetNodeOverride(arg0->f1A8, 9, 0, 0);
        v9.i[0] = 0; v9.i[1] = 0; v9.i[2] = 0; v9.i[3] = 0;
        v9.f[0] = 29.0f;
        v9.f[1] = 0.5f;
        v9.f[2] = 0.0f;
        IzMtx_CopyTranslate((void *) p, (void *) p, &v9);
        p = HyObject_SetNodeOverride(arg0->f1A8, 0xE, 0, 0);
        IzMtx_CopyRotZ((void *) p, (void *) p, 0x3BBB);
        p = HyObject_SetNodeOverride(arg0->f1A8, 0xF, 0, 0);
        v15.i[0] = 0; v15.i[1] = 0; v15.i[2] = 0; v15.i[3] = 0;
        v15.f[0] = 29.0f;
        v15.f[1] = 0.5f;
        v15.f[2] = 0.0f;
        IzMtx_CopyTranslate((void *) p, (void *) p, &v15);
        p = HyObject_SetNodeOverride(arg0->f1A8, 0x14, 0, 0);
        IzMtx_CopyRotZ((void *) p, (void *) p, 0x3BBB);
        p = HyObject_SetNodeOverride(arg0->f1A8, 0x15, 0, 0);
        v21.i[0] = 0; v21.i[1] = 0; v21.i[2] = 0; v21.i[3] = 0;
        v21.f[0] = 29.0f;
        v21.f[1] = 0.5f;
        v21.f[2] = 0.0f;
        IzMtx_CopyTranslate((void *) p, (void *) p, &v21);
        break;
    }
    return arg0;
}

void SlgUnitGaran_Kill(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgSound_Stop(s32, s32);
    M2C_UNK SlgUnit_Kill(s32);
    extern T_lbl_8056FF88 *gSlgMain;
    T_fn_800FB234_temp_r3 *temp_r3;

    SlgUnit_DeleteAbk(arg0, 0);
    temp_r3 = (T_fn_800FB234_temp_r3 *)(gSlgMain->f9C);
    if (temp_r3 != 0) {
        SlgSound_Stop(temp_r3->f48, 0x3C);
    }
    SlgUnit_Kill(arg0);
}

s32 SlgUnitGaran_CreateState(SlgUnitGaran *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern T_lbl_8056FFBC *gSlgWork;
    void *GnkTask_New(s32);
#ifdef TARGET_PC
    void *SlgUnitGaranStateAtkNormal_ctor(SlgUnitGaranStateAtkNormal *, void *, s32, s32, s32);
#else
    void *SlgUnitGaranStateAtkNormal_ctor(SlgUnitGaranStateAtkNormal *);
#endif
    u32 SlgUnit_RemapResId(void *, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    s32 old;
    s32 value;
    u32 index;
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    void *r;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    old = arg0->f4CC;
    if (arg0->f8C->f4 == arg0 && gSlgWork->f10 != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (old != arg0->f4CC) {
        if (old >= 0) {
            SlgUnit_DeleteAbk((s32) arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                value = 0;
            } else {
                index = SlgUnit_RemapResId(arg0, 0x43);
                table = arg0->f21C;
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
            r = SlgUnit_CreateAbkFromDesc(arg0, value, 0x2B5C, 1);
            if (r != NULL) {
                SlgUnitAbk_AttachToUnit(r, arg0->f90, -1);
            }
        }
    }
    SlgUnit_DeleteAbk((s32) arg0, 0);
    arg0->f4F0 = 0;
    if (arg1 == 0xE) {
        r = GnkTask_New(0x88);
        if (r != NULL) {
            return ((s32 (*)(void *, void *, s32, s32, s32)) SlgUnitGaranStateAtkNormal_ctor)(r, arg0, arg1, arg2, arg3);
        }
        return (s32) r;
    }
    return 0;
}

void SlgUnitGaran_Phase2Pre(SlgUnitGaran *arg0) {
void fn_800FB8F8(SlgUnitGaran *);
M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
u32 SlgUnit_RemapResId(void *,s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);
void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32);
M2C_UNK SlgUnit_DeleteAbk(s32,s32);
void PSMTXConcat(s32,void *,s32);
void PSMTXRotRad(void *,s32,f32);
s32 HyObject_SetNodeOverride(s32,s32,s32,s32);
s32 IzFtoI(f32);
M2C_UNK IzTask_Phase2Pre(void *);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FFC8 *gSlgRoot;

    f32 sp68[12];
    f32 sp38[12];
    f32 sp8[12];
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 threshold;
f32 var_f2;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r30_3;
    s32 var_r3_2;
    s32 var_r4;
    u32 temp_r3;
    S_ManagerBusyFB44C_800FAF68 *manager;
T_fn_800FB44C_temp_r3_2 *temp_r3_2;
    T_fn_800FB44C_temp_r3_3 *temp_r3_3;
    T_fn_800FB44C_temp_r3_3 *temp_r3_4;
    GnuMdlInfo *temp_r5;
    GnuMdlInfo_entry *var_r3;

    IzTask_Phase2Pre(arg0);
    if (!(((s32)arg0->f4) & 0x40000000)) {
        if ((s32) arg0->f3F8 == 9) {
            if ((s32) arg0->f3B4 == 0) {
                if ((s32) arg0->f4F0 == 0) {
                    if (arg0->f21C == NULL) {
                        var_r4 = 0;
                    } else {
                        temp_r3 = SlgUnit_RemapResId(arg0, 0x2A);
                        temp_r5 = arg0->f21C;
                        if (temp_r3 >= (u32) ((s32)temp_r5->f18->f8)) {
                            var_r3 = NULL;
                        } else {
                            var_r3 = (&temp_r5->f1C[temp_r3]);
                        }
                        if (var_r3 != NULL) {
                            if ((s32) var_r3->f9 == 0) {
                                var_r4 = 0;
                            } else {
                                var_r4 = var_r3->f4;
                            }
                        } else {
                            var_r4 = 0;
                        }
                    }
                    arg0->f4F0 = (s32)(SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0, 0));
                    SlgUnitAbk_AttachToUnit((void *)arg0->f4F0, arg0->f90, -1);
                }
            } else {
                SlgUnit_DeleteAbk((s32)arg0, 0);
                arg0->f4F0 = 0;
            }
        }
        manager=(S_ManagerBusyFB44C_800FAF68 *)gSlgWork;
temp_r3_2 = manager->f68;
        if (temp_r3_2 == NULL || temp_r3_2->f94 >= 0x3E8 || manager->f10 == 3) goto reset; /* goto ladder: a switch compiles to a different compare sequence */
{
            var_r3_2 = ManagerBusyFB44C(manager);
            if (var_r3_2 == 0) goto animate;
reset:
fn_800FB8F8(arg0);
goto after;
animate:
            if (((s32) arg0->f4DC != 0) && ((s32) arg0->f4E0 != 0)) {
                if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000U) {
                    var_f2 = 0.0f;
                } else {
                    var_f2 = gSlgRoot->f50;
                }
                temp_f1 = arg0->f4D0;
threshold=300.0f;
temp_f1 += var_f2;
arg0->f4D0 = temp_f1;
                if ((threshold <= temp_f1) && (temp_f1 < 320.0f)) {
                    temp_f1=arg0->f4D4; threshold=1.20000005f; var_f2=arg0->f4D8;
temp_f1=temp_f1 - threshold; var_f2=var_f2 + threshold;
arg0->f4D4=temp_f1;
arg0->f4D8=var_f2;
                } else {
                    threshold=320.0f;
temp_f1_2 = arg0->f4D0;
                    if ((!(threshold <= temp_f1_2)) || !(temp_f1_2 < 330.0f)) {
                        threshold=330.0f;
temp_f1_3 = arg0->f4D0;
                        if ((threshold <= temp_f1_3) && (temp_f1_3 < 350.0f)) {
                            temp_f1=arg0->f4D4; threshold=1.20000005f; var_f2=arg0->f4D8;
temp_f1=temp_f1 + threshold; var_f2=var_f2 - threshold;
arg0->f4D4=temp_f1;
arg0->f4D8=var_f2;
                        } else {
                            if (350.0f <= arg0->f4D0) {
                                fn_800FB8F8(arg0);
                            }
                        }
                    }
                }
            }
        }
after:
        if ((s32) arg0->f4DC != 0) {
            if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3ED, 0) == 0) {
                arg0->f4DC = 0;
                arg0->f4E8 = 0;
            } else {
                temp_f1=arg0->f4D4;
arg0->f4E8 = IzFtoI(182.044449f * temp_f1);
            }
        }
        temp_r3_3 = (void *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3ED, 0);
        if (temp_r3_3 != NULL) {
            temp_r30 = HyObject_SetNodeOverride(temp_r3_3->f1A8, 0, 0, 0);
            PSMTXRotRad(sp68, 0x59, 9.58738019e-05f * (f32) arg0->f4E8);
            PSMTXConcat(temp_r30, sp68, temp_r30);
        }
        if ((s32) arg0->f4E0 != 0) {
            if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3EE, 0) == 0) {
                arg0->f4E0 = 0;
                arg0->f4EC = 0;
            } else {
                temp_f1=arg0->f4D8;
arg0->f4EC = IzFtoI(182.044449f * temp_f1);
            }
        }
        temp_r3_4 = (void *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3EE, 0);
        if (temp_r3_4 != NULL) {
            temp_r30_2 = HyObject_SetNodeOverride(temp_r3_4->f1A8, 0, 0, 0);
            PSMTXRotRad(sp38, 0x59, 9.58738019e-05f * (f32) arg0->f4EC);
            PSMTXConcat(temp_r30_2, sp38, temp_r30_2);
        }
        temp_r30_3 = HyObject_SetNodeOverride(arg0->f1A8, 0x1C, 0, 0);
        PSMTXRotRad(sp8, 0x58, 1.7452867f);
        PSMTXConcat(temp_r30_3, sp8, temp_r30_3);
    }
}

void SlgUnitGaran_OnMessage(void *arg0, s32 arg1) {
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
    M2C_UNK SlgSeStop(s32);
    M2C_UNK SlgUnit_OnMessage();

    switch (arg1) {
    case 12:
        SlgSeStop(0x3C);
        break;
    case 0:
    case 13:
        SlgSePlay(0x3C, 1, 1, -1, 0.0f);
        break;
    }
    SlgUnit_OnMessage(arg0, arg1);
}

void fn_800FB8F8(SlgUnitGaran *arg0);
void fn_800FB8F8(SlgUnitGaran *arg0) {

    f32 z, y, x;
    s32 zero;
    f32 *q = (f32 *)&arg0->f4D0;
    x = 0.0f;
    zero = 0;
    y = -24.0f;
    z = 24.0f;
    q[0] = x;
    q[1] = y;
    q[2] = z;
    arg0->f4E4 = zero;
}

#ifdef TARGET_PC
void * SlgUnitGaranStateAtkNormal_ctor(SlgUnitGaranStateAtkNormal *arg0, void *owner, s32 arg2, s32 arg3, s32 arg4);
void *SlgUnitGaranStateAtkNormal_ctor(SlgUnitGaranStateAtkNormal *arg0, void *owner, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded */
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, void *, s32, s32, s32);
    SlgUnitStateAtkNormal_ctor(arg0, owner, arg2, arg3, arg4); /* PC: r3-r7 passed through per asm */
#else
void * SlgUnitGaranStateAtkNormal_ctor(SlgUnitGaranStateAtkNormal *arg0);
void *SlgUnitGaranStateAtkNormal_ctor(SlgUnitGaranStateAtkNormal *arg0) {
    M2C_UNK SlgUnitStateAtkNormal_ctor();
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = SlgUnitGaranStateAtkNormal_vtbl;
    arg0->f34 = &SlgUnitGaranStateAtkNormal_vtbl[14];
    return arg0;
}

void SlgUnitGaranStateAtkNormal_Phase2Pre(SlgUnitGaranStateAtkNormal *arg0) {
    M2C_UNK IzTask_Phase2Pre();
    Obj803F9588_f4C *temp_r3;

    IzTask_Phase2Pre();
    temp_r3 = arg0->f4C;
    temp_r3->fB0 = (s32) (temp_r3->fB0 | 0x08000000);
}

void SlgUnitGaranStateAtkNormal_OnMessage(void *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    T_lbl_8056FFBC_fBB4 *temp_r3;

    if (arg1 == 0x2C) {
        temp_r3 = gSlgWork->fBB4[0];
        temp_r3->fEC = 0;
        temp_r3->fA4 |= 0x02000000;
        temp_r3->fB0 |= 0x40;
    }
}

s32 SlgUnitGaran_dtor(SlgUnitGaran *arg0, s32 arg1) {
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

M2C_UNK SlgUnitGaranStateAtkNormal_dtor(SlgUnitGaranStateAtkNormal *arg0, s32 arg1) {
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

void SlgUnitGaran_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaran_dtor(SlgUnitGaran *, s32);
    SlgUnitGaran_dtor((SlgUnitGaran *)(arg0 - 0x34), arg1);
}

void SlgUnitGaran_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitGaran_OnMessage(void *, s32);
    SlgUnitGaran_OnMessage((void *)(arg0 - 0x34), arg1);
}

void SlgUnitGaranStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaranStateAtkNormal_dtor(SlgUnitGaranStateAtkNormal *, s32);
    SlgUnitGaranStateAtkNormal_dtor((SlgUnitGaranStateAtkNormal *)(arg0 - 0x34), arg1);
}

void SlgUnitGaranStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitGaranStateAtkNormal_OnMessage(void *, s32);
    SlgUnitGaranStateAtkNormal_OnMessage((void *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitGaran1001_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitGaran1001_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitGaran1001_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        SlgUnitGaran1001_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitGaran1001_ctor(void *arg0);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

s32 SlgUnits_FindByCharId(s32, s32, s32);


/* Functions from 0x801045C4 to 0x80104E44, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803FAA60_f4C_f46C: object pointed to by Obj803FAA60_f4C.f46C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj803FAA60_f4C_f46C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4;
typedef struct Obj803FAA60_f4C_f46C { Obj803FAA60_f4C_f46C_MEMBERS } Obj803FAA60_f4C_f46C;
/* Obj803FAA00_f4C_f46C: object pointed to by Obj803FAA00_f4C.f46C (pointee struct, s52) */
#define Obj803FAA00_f4C_f46C_MEMBERS \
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
    s32 fEC; \
    s32 fF0; \
    s32 fF4;
typedef struct Obj803FAA00_f4C_f46C { Obj803FAA00_f4C_f46C_MEMBERS } Obj803FAA00_f4C_f46C;
/* Obj803FAA60_f4C: object pointed to by SlgUnitIwaCanStateLockon.f4C (pointee struct, s52) */
typedef struct Obj803FAA60_f4C {
    u8 p0[0x94];
    s32 f94;
    u8 p98[0x3D4];
    Obj803FAA60_f4C_f46C *f46C;
} Obj803FAA60_f4C;
/* Obj803FAA00_f4C: object pointed to by SlgUnitIwaCanStateAtkNormal.f4C (pointee struct, s52) */
#define Obj803FAA00_f4C_MEMBERS \
    u8 p0[0x46C]; \
    struct Obj803FAA00_f4C_f46C *f46C;
typedef struct Obj803FAA00_f4C { Obj803FAA00_f4C_MEMBERS } Obj803FAA00_f4C;
/* SlgUnitIwaCanStateAtkNormal: vtable SlgUnitIwaCanStateAtkNormal_vtbl (auto/text_801045C4.c) */
#define Obj803FAA00_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    struct Obj803FAA00_f4C *f4C;
typedef struct SlgUnitIwaCanStateAtkNormal { Obj803FAA00_MEMBERS } SlgUnitIwaCanStateAtkNormal;
/* SlgUnitIwaCanStateLockon: vtable SlgUnitIwaCanStateLockon_vtbl (auto/text_801045C4.c) */
#define Obj803FAA60_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    struct Obj803FAA60_f4C *f4C;
typedef struct SlgUnitIwaCanStateLockon { Obj803FAA60_MEMBERS } SlgUnitIwaCanStateLockon;
/* SlgUnitIwaCan: vtable SlgUnitIwaCan_vtbl (auto/text_801045C4.c) */
#define Obj803FAAC0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x9C]; \
    u32 fA4; \
    u8 pA8[0x14]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x3A0]; \
    Obj803FAA60_f4C_f46C *f46C;
typedef struct SlgUnitIwaCan { Obj803FAAC0_MEMBERS } SlgUnitIwaCan;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x68]; \
    struct Obj803FAA60_f4C_f46C *f68; /* the current actor */ \
    u8 p6C[0xB48]; \
    struct Obj803FAA60_f4C_f46C *fBB4; /* the first unit */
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
extern const f32 lbl_80572618;
extern const f32 lbl_8057261C;
extern const f32 lbl_80572620;
extern const f32 lbl_80572624;
extern const f32 lbl_80572628;

extern void *SlgUnitIwaCanStateDestroy_vtbl[];
extern void *SlgUnitIwaCanStateAtkNormal_vtbl[];
extern void *SlgUnitIwaCanStateLockon_vtbl[];
extern void *SlgUnitIwaCan_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitStateAtkNormal_BeginStep(void);
s32 SlgUnitStateLockon_Slot58(void);
void SlgUnitStateLockon_OnMessageThunk(s32 arg0);
s32 SlgUnitIwaCan_CreateState(SlgUnitIwaCan *arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK SlgUnitIwaCan_OnMessage(SlgUnitIwaCan *arg0, s32 arg1);
void SlgUnitIwaCanStateLockon_Phase2Pre(SlgUnitIwaCanStateLockon *arg0);
void SlgUnitIwaCanStateAtkNormal_OnMessage(SlgUnitIwaCanStateAtkNormal *arg0, s32 arg1);
void SlgUnitIwaCanStateDestroy_Phase2Pre(SlgUnitIwaCanStateDestroy *arg0);
s32 SlgUnitIwaCan_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitIwaCanStateLockon_dtor(SlgUnitStateBase *arg0, s32 arg1);
M2C_UNK SlgUnitIwaCanStateAtkNormal_dtor(SlgUnitStateBase *arg0, s32 arg1);
s32 SlgUnitIwaCanStateDestroy_dtor(SlgUnitIwaCanStateDestroy *arg0, s32 arg1);
void SlgUnitIwaCan_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
M2C_UNK SlgUnitIwaCan_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitIwaCan_OnMessageThunk(s32 arg0);
#endif
void SlgUnitIwaCanStateLockon_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitIwaCanStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitIwaCanStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitIwaCanStateDestroy_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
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
extern void SlgUnitStateLockon_Kill();
extern void SlgUnitStateLockon_Slot4C();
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
void *SlgUnitIwaCanStateDestroy_vtbl[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitIwaCanStateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitIwaCanStateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitIwaCanStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)0x00000000 };
void *SlgUnitIwaCanStateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitIwaCanStateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitIwaCanStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitIwaCanStateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitIwaCanStateAtkNormal_OnMessage };
void *SlgUnitIwaCanStateLockon_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitIwaCanStateLockon_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitIwaCanStateLockon_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateLockon_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateLockon_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateLockon_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitIwaCanStateLockon_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitStateLockon_OnMessageThunk, (void *)SlgUnitStateLockon_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateLockon_Procedure, (void *)SlgUnitStateLockon_Slot58, (void *)SlgUnitStateLockon_Slot5C };
void *SlgUnitIwaCan_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitIwaCan_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitIwaCan_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitIwaCan_OnMessageThunk, (void *)SlgUnitIwaCan_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitIwaCan_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FFC8 *gSlgRoot;

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

void *GnkTask_New(s32);

#ifdef TARGET_PC
struct Obj80406E20_f240;
void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

s32 SlgDirToYaw(f32 *arg0) {
    M2C_UNK IzVec_Cross(f32 *, f32 *, f32 *);
    f32 IzVec_Dot(f32 *, f32 *);
    f32 IzFSqrt(f32);
    f32 fn_80293440(f32);
    extern const UnkVec4_1045 SlgDirToYawAxis;
    f32 cross[4];
    UnkVec4_1045 v;
    f32 dot;
    s32 angle;

    v = SlgDirToYawAxis;
    IzVec_Cross(cross, (f32 *)&v, arg0);
    dot = IzVec_Dot((f32 *)&v, arg0);
    if (dot < lbl_80572618) {
        angle = (s32) (lbl_80572620 * (lbl_8057261C * fn_80293440(-dot / IzFSqrt(-dot * dot + lbl_80572618)))) + 0x3FFF;
    } else {
        return 0;
    }
    if (cross[1] < lbl_80572624) {
        angle = -angle;
    }
    return angle;
}

/* T_fn_801046A4_arg0: what arg0 of SlgUnitIwaCan_ctor points to */
typedef struct T_fn_801046A4_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_801046A4_arg0;
#ifdef TARGET_PC
void *SlgUnitIwaCan_ctor(T_fn_801046A4_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, struct Obj80406E20_f240 *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitIwaCan_ctor(T_fn_801046A4_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
    M2C_UNK SlgUnit_ctor();
#endif
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitIwaCan_vtbl);
    arg0->f34 = &SlgUnitIwaCan_vtbl[14];
    return arg0;
}

s32 SlgUnitIwaCan_CreateState(SlgUnitIwaCan *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitIwaCanStateLockon_ctor(SlgUnitIwaCanStateLockon *, SlgUnitIwaCan *, s32, s32, s32);
    void *SlgUnitIwaCanStateAtkNormal_ctor(SlgUnitIwaCanStateAtkNormal *, SlgUnitIwaCan *, s32, s32, s32);
    void *SlgUnitIwaCanStateDestroy_ctor(SlgUnitIwaCanStateDestroy *, SlgUnitIwaCan *, s32, s32, s32);
    void *p;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    switch (arg1) {
    case 9:
        p = GnkTask_New(0x70);
        if (p) {
            p = SlgUnitIwaCanStateLockon_ctor(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 14:
        p = GnkTask_New(0x88);
        if (p) {
            p = SlgUnitIwaCanStateAtkNormal_ctor(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 21:
        p = GnkTask_New(0x7C);
        if (p) {
            p = SlgUnitIwaCanStateDestroy_ctor(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}

M2C_UNK SlgUnitIwaCan_OnMessage(SlgUnitIwaCan *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    M2C_UNK SlgUnit_OnMessage();
    M2C_UNK IzVec_Sub(void *, void *, void *);
    M2C_UNK IzVec_Normalize(void *, void *);
    s32 SlgDirToYaw(float *);
#ifdef TARGET_PC
    f32 sp8[3]; /* PC: IzVec_Sub writes and SlgDirToYaw reads 3 floats */
#else
    f32 sp8[2];
#endif
    s32 temp_r3;
    Obj803FAA60_f4C_f46C *p;
    Obj803FAA60_f4C_f46C *q;

    SlgUnit_OnMessage(arg0, arg1);
    if (arg1 == 0x10 && (arg0->fA4 & 0x01000000)) {
        p = arg0->f46C;
        if (!(p->fA4 & 0x01000000)) {
            p->fBC = arg0->fBC;
            p->fC0 = arg0->fC0;
            p->fC4 = arg0->fC4;
            p->fC8 = arg0->fC8;
            p->fA4 |= 0x02000000;
            p->fB0 |= 0x40;
            IzVec_Sub((void *) sp8, &gSlgWork->f68->fBC, &arg0->fBC);
            sp8[1] = lbl_80572624;
            IzVec_Normalize(sp8, sp8);
            temp_r3 = SlgDirToYaw(sp8);
            q = arg0->f46C;
            q->fEC = 0;
            q->fF0 = temp_r3;
            q->fF4 = 0;
            q->fA4 |= 0x02000000;
            q->fB0 |= 0x40;
        }
    }
}

void * SlgUnitIwaCanStateLockon_ctor(SlgUnitIwaCanStateLockon *arg0, SlgUnitIwaCan *arg1, s32 arg2, s32 arg3, s32 arg4);
void *SlgUnitIwaCanStateLockon_ctor(SlgUnitIwaCanStateLockon *arg0, SlgUnitIwaCan *arg1, s32 arg2, s32 arg3, s32 arg4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateLockon_ctor(void *, void *, s32, s32, s32);
    SlgUnitStateLockon_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through per asm */
#else
    M2C_UNK SlgUnitStateLockon_ctor();
    SlgUnitStateLockon_ctor();
#endif
    arg0->f10 = SlgUnitIwaCanStateLockon_vtbl;
    arg0->f34 = &SlgUnitIwaCanStateLockon_vtbl[14];
    return arg0;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitIwaCanStateLockon_Phase2Pre(SlgUnitIwaCanStateLockon *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateLockon_Phase2Pre(void *);
#else
    M2C_UNK SlgUnitStateLockon_Phase2Pre();
#endif
    M2C_UNK IzVec_Sub(void *, void *, void *);
    M2C_UNK IzVec_Normalize(void *, void *);
    s32 SlgDirToYaw(f32 *);
#ifdef TARGET_PC
    f32 sp8[3]; /* PC: IzVec_Sub writes and SlgDirToYaw reads 3 floats */
#else
    f32 sp8[2];
#endif
    s32 temp_r3;
    Obj803FAA60_f4C_f46C *q;
    Obj803FAA60_f4C_f46C *r;

#ifdef TARGET_PC
    SlgUnitStateLockon_Phase2Pre(arg0); /* PC: r3 = arg0 per asm */
#else
    SlgUnitStateLockon_Phase2Pre();
#endif
    q = gSlgWork->fBB4;
    r = arg0->f4C->f46C;
    if (q == 0 || r == 0) {
        return;
    }
    IzVec_Sub((void *) sp8, &q->fBC, &r->fBC);
    sp8[1] = lbl_80572624;
    IzVec_Normalize(sp8, sp8);
    if (arg0->f4C->f94 == 0xBBA) {
        temp_r3 = SlgDirToYaw(sp8) - 0x4000;
        r->fEC = 0;
        r->fF0 = temp_r3;
        r->fF4 = 0;
        r->fA4 |= 0x02000000;
        r->fB0 |= 0x40;
    } else {
        temp_r3 = SlgDirToYaw(sp8) + 0x4000;
        r->fEC = 0;
        r->fF0 = temp_r3;
        r->fF4 = 0;
        r->fA4 |= 0x02000000;
        r->fB0 |= 0x40;
    }
    r->fB0 &= 0xF7FFFFFF;
}
#pragma pop

void * SlgUnitIwaCanStateAtkNormal_ctor(SlgUnitIwaCanStateAtkNormal *arg0, SlgUnitIwaCan *arg1, s32 arg2, s32 arg3, s32 arg4);
void *SlgUnitIwaCanStateAtkNormal_ctor(SlgUnitIwaCanStateAtkNormal *arg0, SlgUnitIwaCan *arg1, s32 arg2, s32 arg3, s32 arg4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, void *, s32, s32, s32);
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through per asm */
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = SlgUnitIwaCanStateAtkNormal_vtbl;
    arg0->f34 = &SlgUnitIwaCanStateAtkNormal_vtbl[14];
    return arg0;
}

void SlgUnitIwaCanStateAtkNormal_OnMessage(SlgUnitIwaCanStateAtkNormal *arg0, s32 arg1) {
    Obj803FAA00_f4C_f46C *temp_r5;
    Obj803FAA00_f4C_f46C *temp_r3;

    if (arg1 == 0x2C) {
        temp_r5 = arg0->f4C->f46C;
        temp_r5->fBC = lbl_80572624;
        temp_r5->fC0 = lbl_80572624;
        temp_r5->fC4 = lbl_80572624;
        temp_r5->fC8 = lbl_80572618;
        temp_r5->fA4 |= 0x02000000;
        temp_r5->fB0 |= 0x40;
        temp_r3 = arg0->f4C->f46C;
        temp_r3->fEC = 0;
        temp_r3->fF0 = 0;
        temp_r3->fF4 = 0;
        temp_r3->fA4 |= 0x02000000;
        temp_r3->fB0 |= 0x40;
    }
}

void * SlgUnitIwaCanStateDestroy_ctor(SlgUnitIwaCanStateDestroy *arg0, SlgUnitIwaCan *arg1, s32 arg2, s32 arg3, s32 arg4);
void *SlgUnitIwaCanStateDestroy_ctor(SlgUnitIwaCanStateDestroy *arg0, SlgUnitIwaCan *arg1, s32 arg2, s32 arg3, s32 arg4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif

    f32 v;
    u8 *p;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    p = ((u8 *)SlgUnitIwaCanStateDestroy_vtbl);
    v = lbl_80572624;
    arg0->f10 = p;
    arg0->f34.f0 = p + 0x38;
    arg0->f74 = v;
    arg0->f78 = 0;
    return arg0;
}

void SlgUnitIwaCanStateDestroy_Phase2Pre(SlgUnitIwaCanStateDestroy *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern T_lbl_8056FFC8 *gSlgRoot;
    f32 var_f1;
    SlgFreeCursorUnit *temp_r3;

    IzTask_Phase2Pre(arg0);
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_80572624;
    } else {
        var_f1 = gSlgRoot->f50;
    }
    arg0->f74 += var_f1;
    if (arg0->f78 == 0 && arg0->f74 > lbl_80572628) {
        temp_r3 = arg0->f4C;
        if (temp_r3->f94 == 0xBBA) {
            fn_801B2D98(temp_r3->f46C, 0x43, 1);
        } else {
            fn_801B2D98(temp_r3->f46C, 0x42, 1);
        }
        arg0->f78 = 1;
    }
}

s32 SlgUnitIwaCan_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitIwaCanStateLockon_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitIwaCanStateAtkNormal_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

s32 SlgUnitIwaCanStateDestroy_dtor(SlgUnitIwaCanStateDestroy *arg0, s32 arg1) {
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

void SlgUnitIwaCan_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitIwaCan_dtor(SlgUnit *, s32);
    SlgUnitIwaCan_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

#ifdef TARGET_PC
M2C_UNK SlgUnitIwaCan_OnMessageThunk(s32 arg0, s32 arg1) { /* PC: thunk forwards arg1 and the result */
#else
void SlgUnitIwaCan_OnMessageThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitIwaCan_OnMessage(SlgUnitIwaCan *, s32);
#else
    M2C_UNK SlgUnitIwaCan_OnMessage();
#endif
#ifdef TARGET_PC
    return SlgUnitIwaCan_OnMessage((SlgUnitIwaCan *)(arg0 - offsetof(SlgUnit, f34)), arg1);
#else
    SlgUnitIwaCan_OnMessage(arg0 - offsetof(SlgUnit, f34));
#endif
}

void SlgUnitIwaCanStateLockon_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitIwaCanStateLockon_dtor(SlgUnitStateBase *, s32);
    SlgUnitIwaCanStateLockon_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnitIwaCanStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitIwaCanStateAtkNormal_dtor(SlgUnitStateBase *, s32);
    SlgUnitIwaCanStateAtkNormal_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnitIwaCanStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitIwaCanStateAtkNormal_OnMessage(SlgUnitIwaCanStateAtkNormal *, s32);
    SlgUnitIwaCanStateAtkNormal_OnMessage((SlgUnitIwaCanStateAtkNormal *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnitIwaCanStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitIwaCanStateDestroy_dtor(SlgUnitIwaCanStateDestroy *, s32);
    SlgUnitIwaCanStateDestroy_dtor((SlgUnitIwaCanStateDestroy *)(arg0 - offsetof(SlgUnitIwaCanStateDestroy, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitKusakage_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitKusakage_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitKusakage_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D4);
    if (temp_r3 != NULL) {
        SlgUnitKusakage_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitKusakage_ctor(void *arg0);

const s32 lbl_803BCA40[];

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572618 = 1.0f;  /* 0x80572618 */
const f32 lbl_8057261C = 0.0245436933f;  /* 0x8057261C */
const f32 lbl_80572620 = 10430.3779f;  /* 0x80572620 */
const f32 lbl_80572624 = 0.0f;  /* 0x80572624 */
const f32 lbl_80572628 = 71.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
const UnkVec4_1045 SlgDirToYawAxis = { 0.0f, 0.0f, 1.0f, 0.0f };

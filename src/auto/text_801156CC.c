/* Functions from 0x801156CC to 0x80115F28, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801B3040.h"
#include "cls/SlgUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitUkikumo4006: vtable SlgUnitUkikumo4006_vtbl (auto/text_801156CC.c) */
#define Obj803FC8AC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x4C4]; \
    struct Obj803FC8AC_f4CC *f4CC;
typedef struct SlgUnitUkikumo4006 { Obj803FC8AC_MEMBERS } SlgUnitUkikumo4006;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FC8AC_f4CC Obj803FC8AC_f4CC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define Obj803FC8AC_f4CC_MEMBERS \
    u8 p0[0x84]; \
    s16 f84;
struct Obj803FC8AC_f4CC { Obj803FC8AC_f4CC_MEMBERS };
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
extern const f32 lbl_80572838;
extern const f32 lbl_8057283C;
extern const f32 lbl_80572840;
extern const f32 lbl_80572844;
extern const f32 lbl_80572848;
extern const f32 lbl_8057284C;

extern void *SlgUnitUkikumo4006StateDestroy_vtbl[];
extern void *SlgUnitUkikumo4006_vtbl[];

extern T_lbl_8056FFBC *gSlgWork;

typedef struct { s32 v[4]; } Vec4i_ED64;

typedef struct { s32 v[15]; } DirectionTable15860;
extern const Vec4i_ED64 lbl_803BCFB8;
extern const DirectionTable15860 lbl_803BCFC8;

extern s32 lbl_8056FF6C;

extern T_lbl_8056FFC8 *gSlgRoot;

M2C_UNK IzMtx_Copy(void *, void *);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK IzTask_Phase2Pre(void *);

void SlgMsgNode_OnMessage(void);

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_SuspendChar(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_ResumeChar(void);

s32 SlgUnit_CreateThinker(void);

#ifdef TARGET_PC
struct Obj80406E20_f240;
void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

void IzMtx_CopyRotY(void *a, void *b, s32 c);

const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

s32 SlgUnits_FindByCharId(S8019F284 *, s32, s32);

/* T_fn_801156CC_arg0: what arg0 of SlgUnitUkikumo4006_ctor points to */
typedef struct T_fn_801156CC_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x494]; s32 f4CC; } T_fn_801156CC_arg0;
#ifdef TARGET_PC
void *SlgUnitUkikumo4006_ctor(T_fn_801156CC_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, struct Obj80406E20_f240 *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitUkikumo4006_ctor(T_fn_801156CC_arg0 *arg0) {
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
    arg0->f10 = SlgUnitUkikumo4006_vtbl;
    arg0->f34 = &SlgUnitUkikumo4006_vtbl[14];
    arg0->f4CC = 0;
    return arg0;
}

s32 SlgUnitUkikumo4006_CreateState(SlgUnitUkikumo4006 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
#ifdef TARGET_PC
    void *SlgUnitUkikumo4006StateDestroy_ctor(SlgUnitUkikumo4006StateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
    void *SlgUnitUkikumo4006StateDestroy_ctor();
#endif
    void *temp_r3;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = GnkTask_New(0x80);
        if (temp_r3 != NULL) {
            temp_r3 = SlgUnitUkikumo4006StateDestroy_ctor(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void SlgUnitUkikumo4006_OnMessage(SlgUnitUkikumo4006 *arg0, s32 arg1) {
    M2C_UNK SlgUnit_OnMessage();
    Obj803FC8AC_f4CC *temp_r3;

#ifdef TARGET_PC
    SlgUnit_OnMessage(arg0, arg1); /* PC: r3/r4 passed through */
#else
    SlgUnit_OnMessage();
#endif
    if (arg1 == 9) {
        temp_r3 = arg0->f4CC;
        if (temp_r3 != NULL) {
            temp_r3->f84 = 0x32;
            arg0->f4CC = NULL;
        }
    }
}

#ifdef TARGET_PC
void * SlgUnitUkikumo4006StateDestroy_ctor(SlgUnitUkikumo4006StateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
void * SlgUnitUkikumo4006StateDestroy_ctor(SlgUnitUkikumo4006StateDestroy *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitUkikumo4006StateDestroy_ctor(SlgUnitUkikumo4006StateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4) {
#else
void *SlgUnitUkikumo4006StateDestroy_ctor(SlgUnitUkikumo4006StateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif

    f32 v;
    void **p;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, pc_a1, pc_a2, pc_a3, pc_a4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    p = SlgUnitUkikumo4006StateDestroy_vtbl;
    v = lbl_80572838;
    arg0->f10 = p;
    arg0->f34.f0 = &p[14];
    arg0->f74 = v;
    arg0->f7C = 0;
    arg0->f78 = 0;
    return arg0;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitUkikumo4006StateDestroy_Phase2Pre(SlgUnitUkikumo4006StateDestroy *arg0) {
M2C_UNK IzTask_Phase2Pre(void *);
s32 SlgUnit_FindFirstAbk(s32,s32); M2C_UNK IzMtx_Identity(void *);
void IzMtx_CopyRotY(void *,void *,s32); M2C_UNK IzMtx_Copy(void *,void *);
M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32); M2C_UNK fn_801B2D98(s32,s32,s32);
s32 HyObject_SetNodeOverride(s32,s32,s32,s32); M2C_UNK IzMtx_MultVecRot(); M2C_UNK SlgUnits_FindByCharId();
extern T_lbl_8056FF68 *gSlgFlag;
f32 matrix[12]; DirectionTable15860 table; Vec4i_ED64 input; f32 result[4];
S801B3040 *effect; s32 model; s32 *row; s32 chosen,created; f32 delta;
    SlgUnit *self;
IzTask_Phase2Pre(arg0);
effect=(void*)SlgUnit_FindFirstAbk((s32)arg0->f4C,4);
if(arg0->f78==0 && effect) {
IzMtx_Identity(matrix);
switch(arg0->f4C->f94) {
case 4006: IzMtx_CopyRotY(matrix,matrix,32768); break;
case 4007: IzMtx_CopyRotY(matrix,matrix,24576); break;
case 4008: IzMtx_CopyRotY(matrix,matrix,16384); break;
case 4009: IzMtx_CopyRotY(matrix,matrix,8192); break;
case 4010: IzMtx_CopyRotY(matrix,matrix,0); break;
case 4011: IzMtx_CopyRotY(matrix,matrix,57344); break;
case 4012: IzMtx_CopyRotY(matrix,matrix,49152); break;
case 4013: IzMtx_CopyRotY(matrix,matrix,40960); break;
}
SlgUnitAbk_AttachToUnit(effect,arg0->f4C->f46C_p->f90,-1);
IzMtx_Copy(&effect->f114,matrix);
effect->fE8|=2;
arg0->f78=1;
}
if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000) delta=lbl_80572838;
else delta=gSlgRoot->f50;
arg0->f74+=delta;
if(arg0->f7C==0 && arg0->f74>lbl_8057283C) {
model=arg0->f4C->f46C;
switch(arg0->f4C->f94) {
case 4006: fn_801B2D98(model,57,1); fn_801B2D98(model,59,1); break;
case 4007: fn_801B2D98(model,53,1); fn_801B2D98(model,55,1); break;
case 4008: fn_801B2D98(model,49,1); fn_801B2D98(model,51,1); break;
case 4009: fn_801B2D98(model,45,1); fn_801B2D98(model,47,1); break;
case 4010: fn_801B2D98(model,41,1); fn_801B2D98(model,43,1); break;
case 4011: fn_801B2D98(model,69,1); fn_801B2D98(model,71,1); break;
case 4012: fn_801B2D98(model,65,1); fn_801B2D98(model,67,1); break;
case 4013: fn_801B2D98(model,61,1); fn_801B2D98(model,63,1); break;
}
input=lbl_803BCFB8;
    self = (SlgUnit *)arg0->f4C->f46C;
IzMtx_MultVecRot(result,HyObject_SetNodeOverride(self->f1A8,0x48,0,0),&input);
table=lbl_803BCFC8;
if(result[2]<lbl_80572840) row=table.v;
else if(result[2]<lbl_80572844 && result[0]>lbl_80572848) row=table.v+7;
else if(result[0]>lbl_8057284C) row=table.v+6;
else if(result[2]>lbl_80572848 && result[0]>lbl_80572848) row=table.v+5;
else if(result[2]>lbl_8057284C) row=table.v+4;
else if(result[2]>lbl_80572848 && result[0]<lbl_80572844) row=table.v+3;
else if(result[0]<lbl_80572840) row=table.v+2;
else row=table.v+1;
chosen=row[arg0->f4C->f94-0xFA6];
created=SlgUnits_FindByCharId(&gSlgWork->f64_s,chosen,0);
if(created) {
if(chosen>=0xFAE && chosen<=0xFB0) {
if(lbl_8056FF6C==0) gSlgFlag->f24C=1;
arg0->f4C->f4CC = created;
} else if(chosen>=0xFB1 && chosen<=0xFB4) {
if(lbl_8056FF6C==0) gSlgFlag->f248=1;
arg0->f4C->f4CC = created;
} else if(lbl_8056FF6C==0) gSlgFlag->f244=1;
}
arg0->f7C=1;
}
}

M2C_UNK SlgUnitUkikumo4006_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo4006StateDestroy_dtor(SlgUnitStateBase *arg0, s32 arg1);
#ifdef TARGET_PC
M2C_UNK SlgUnitUkikumo4006_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitUkikumo4006_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitUkikumo4006_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitUkikumo4006_OnMessageThunk(s32 arg0);
#endif
void SlgUnitUkikumo4006StateDestroy_dtorThunk(s32 arg0, s32 arg1);

M2C_UNK SlgUnit_SlotB0(void *);

extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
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
void *SlgUnitUkikumo4006StateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4006StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitUkikumo4006StateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4006StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitUkikumo4006_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4006_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4006_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitUkikumo4006_OnMessageThunk, (void *)SlgUnitUkikumo4006_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitUkikumo4006_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

#pragma pop

M2C_UNK SlgUnitUkikumo4006_dtor(SlgUnit *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitUkikumo4006StateDestroy_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

#ifdef TARGET_PC
M2C_UNK SlgUnitUkikumo4006_dtorThunk(s32 arg0, s32 arg1) { /* PC: thunk forwards arg1 and the result */
#else
void SlgUnitUkikumo4006_dtorThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitUkikumo4006_dtor(SlgUnit *, s32);
#else
    M2C_UNK SlgUnitUkikumo4006_dtor();
#endif
#ifdef TARGET_PC
    return SlgUnitUkikumo4006_dtor((SlgUnit *)(arg0 - 0x34), arg1);
#else
    SlgUnitUkikumo4006_dtor(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitUkikumo4006_OnMessageThunk(s32 arg0, s32 arg1) { /* PC: thunk forwards arg1 */
#else
void SlgUnitUkikumo4006_OnMessageThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    void SlgUnitUkikumo4006_OnMessage(SlgUnitUkikumo4006 *, s32);
#else
    void SlgUnitUkikumo4006_OnMessage();
#endif
#ifdef TARGET_PC
    SlgUnitUkikumo4006_OnMessage((SlgUnitUkikumo4006 *)(arg0 - 0x34), arg1);
#else
    SlgUnitUkikumo4006_OnMessage(arg0 - 0x34);
#endif
}

void SlgUnitUkikumo4006StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitUkikumo4006StateDestroy_dtor(SlgUnitStateBase *, s32);
    SlgUnitUkikumo4006StateDestroy_dtor((SlgUnitStateBase *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitUkikumo4017_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitUkikumo4017_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitUkikumo4017_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4E4);
    if (temp_r3 != NULL) {
        SlgUnitUkikumo4017_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitUkikumo4017_ctor(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572838 = 0.0f;  /* 0x80572838 */
const f32 lbl_8057283C = 80.0f;  /* 0x8057283C */
const f32 lbl_80572840 = -0.899999976f;  /* 0x80572840 */
const f32 lbl_80572844 = -0.100000001f;  /* 0x80572844 */
const f32 lbl_80572848 = 0.100000001f;  /* 0x80572848 */
const f32 lbl_8057284C = 0.899999976f;  /* 0x8057284C */

/* data (moved from auto_data/rodata_803BC810.c) */
const Vec4i_ED64 lbl_803BCFB8 = { { 0, 0, -1082130432, 0 } };
const DirectionTable15860 lbl_803BCFC8 = { { 4019, 4016, 4018, 4015, 4017, 4014, 4020, 4000, 4019, 4016, 4018, 4015, 4017, 4014, 4020 } };

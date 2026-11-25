/* Functions from 0x801300FC to 0x801308FC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
struct S_fn_8013078C_arg0;
typedef struct S_fn_8013078C_arg0 {
    u8 p0[0x34];
    char f34[0x2AC];
    char f2E0[0x4];
} S_fn_8013078C_arg0;
#include "cls/SlgUnitChar10002StateAtkNormal.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/S801B3040.h"
#include "cls/SlgFreeCursorUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_801300FC: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801300FC_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_801300FC { S_SelValue8013AC4C_801300FC_MEMBERS } S_SelValue8013AC4C_801300FC;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FF88_f8C T_lbl_8056FF88_f8C;
typedef struct T_fn_80130624_temp_r26 T_fn_80130624_temp_r26;
typedef struct T_fn_80130624_entry T_fn_80130624_entry;
typedef struct T_fn_80130624_ctx T_fn_80130624_ctx;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88; \
    struct T_lbl_8056FF88_f8C *f8C; \
    u8 p90[0xC]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x28]; \
    f32 fBC; \
    u8 pC0[0x4]; \
    f32 fC4; \
    u8 pC8[0x3E4]; \
    f32 f4AC; \
    f32 f4B0; \
    f32 f4B4; \
    f32 f4B8;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
typedef struct T_lbl_8056FF88_f8C {
    u8 p0[0x30];
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    union { struct T_lbl_8056FF88_f8C *f50; f32 f50_1; };
    f32 f54;
    f32 f58;
    f32 f5C;
    u8 p60[0xC];
    s32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    f32 f88;
    f32 f8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    u8 pA0[0xC];
    s32 fAC;
} T_lbl_8056FF88_f8C;
#define T_fn_80130624_temp_r26_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_80130624_temp_r26 { T_fn_80130624_temp_r26_MEMBERS };
#define T_fn_80130624_entry_MEMBERS \
    u8 p0[0x3B0]; \
    s32 f3B0; \
    u8 p3B4[0x4]; \
    s32 f3B8;
struct T_fn_80130624_entry { T_fn_80130624_entry_MEMBERS };
#define T_fn_80130624_ctx_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_80130624_ctx { T_fn_80130624_ctx_MEMBERS };

extern void *SlgUnitChar10002StateAtkNormal_vtbl[];
extern void *SlgUnitChar10002_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitStateAtkNormal_BeginStep(void);
void * SlgUnitChar10002_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitChar10002_PreDraw(SlgUnitChar10002 *arg0);
void SlgUnitChar10002StateAtkNormal_OnMessage(SlgUnitChar10002StateAtkNormal *arg0, s32 arg1);
void SlgUnitChar10002StateAtkNormal_Phase2Pre(SlgUnitChar10002StateAtkNormal *arg0);
void SlgUnitChar10002StateAtkNormal_Slot58(SlgUnitChar10002StateAtkNormal *arg0);
M2C_UNK SlgUnitChar10002_dtor(struct S_fn_8013078C_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitChar10002StateAtkNormal_dtor(struct S_fn_8013078C_arg0 *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitChar10002_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar10002_dtorThunk(s32 arg0);
#endif
void SlgUnitChar10002StateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitChar10002StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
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
void *SlgUnitChar10002StateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10002StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitChar10002StateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10002StateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitChar10002StateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitChar10002StateAtkNormal_Slot58, (void *)SlgUnitChar10002StateAtkNormal_OnMessage };
void *SlgUnitChar10002_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10002_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10002_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnitChar10002_PreDraw, (void *)SlgUnitChar10002_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

f32 IzFRand(f32);

extern T_lbl_8056FFC8 *gSlgRoot;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

void *GnkTask_New(s32);

extern T_lbl_8056FF88 *gSlgMain;

#ifdef TARGET_PC
void *SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

void IzMtx_CopyRotY(void *a, void *b, s32 c);

s32 IzIRand(s32);
const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

f32 GnuValue_GetFloat(s32);

typedef struct V_fn_801300FC_arg0 {
    u8 p0[0x4D0];
    f32 f4D0;
} V_fn_801300FC_arg0;
void *SlgUnitChar10002_ctor(SlgUnitChar10002 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    V_fn_801300FC_arg0 *self = (V_fn_801300FC_arg0 *)arg0;
#ifdef TARGET_PC
    void *SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *);
#endif
    M2C_UNK IzIRand(M2C_UNK);
    f32 IzFRand(f32);
    
    extern const f32 lbl_80572C0C;
    extern const f32 lbl_80572C08;
    f32 temp_f1;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, (void *)arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitChar10002_vtbl);
    arg0->f34 = ((u8 *)SlgUnitChar10002_vtbl) + 0x38;
    arg0->f4CC = ((s32 (*)(s32, u8 *)) IzIRand)(0x10000, ((u8 *)SlgUnitChar10002_vtbl));
    temp_f1 = IzFRand(lbl_80572C0C);
    self->f4D0 = lbl_80572C08 + temp_f1;
    return arg0;
}

void *SlgUnitChar10002_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitChar10002StateAtkNormal_ctor();
    void *obj;

    if (arg1 == 0xE) {
        obj = GnkTask_New(0xAC);
        if (obj != NULL) {
            return SlgUnitChar10002StateAtkNormal_ctor(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void SlgUnitChar10002_PreDraw(SlgUnitChar10002 *arg0) {
    V_fn_801300FC_arg0 *self = (V_fn_801300FC_arg0 *)arg0;
    void *HyObject_GetNodeMatrixPtr(s32,s32);
    M2C_UNK HyObject_SetNodeMatrix(s32,s32,void *);
    s32 IzFtoI(f32);
    void IzMtx_CopyRotY(void *,void *,s32);
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern const f32 lbl_80572C10;
    extern const f32 lbl_80572C14;
    M2C_UNK sp8[12];
    f32 var_f1;
    f32 var_f2;
    s32 temp_r3;
    s32 temp_r5;
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f2 = lbl_80572C10;
    } else {
        var_f2 = gSlgRoot->f50;
    }
    temp_r3 = IzFtoI(lbl_80572C14 * (self->f4D0 * var_f2));
    temp_r5 = (s32)arg0->fB0;
    arg0->f4CC = (s32) (arg0->f4CC + temp_r3);
    if ((temp_r5 & 0x04000000) || ((temp_r5 & 0x20000000) && !(temp_r5 & 0x40000000))) {
        IzMtx_CopyRotY(sp8, HyObject_GetNodeMatrixPtr(arg0->f1A8, 3), temp_r3);
        HyObject_SetNodeMatrix(arg0->f1A8, 3, sp8);
        return;
    }
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_80572C10;
    } else {
        var_f1 = gSlgRoot->f50;
    }
    if (lbl_80572C10 != var_f1) {
        IzMtx_CopyRotY(sp8, HyObject_GetNodeMatrixPtr(arg0->f1A8, 3), arg0->f4CC);
        HyObject_SetNodeMatrix(arg0->f1A8, 3, sp8);
    }
}

#ifdef TARGET_PC
void * SlgUnitChar10002StateAtkNormal_ctor(SlgUnitChar10002StateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitChar10002StateAtkNormal_ctor(SlgUnitChar10002StateAtkNormal *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitChar10002StateAtkNormal_ctor(SlgUnitChar10002StateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitChar10002StateAtkNormal_ctor(SlgUnitChar10002StateAtkNormal *arg0) {
#endif
#ifdef TARGET_PC
M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
#endif
M2C_UNK SlgUnit_UpdateTransform(void *);
f32 IzVec2_Length(f32, f32);

extern T_lbl_8056FFBC *gSlgWork;
extern const f32 lbl_80572C18;
extern const f32 lbl_80572C1C;
extern const f32 lbl_80572C20;
T_lbl_8056FFBC_fBB4 *obj; SlgFreeCursorUnit *p; f32 d; f32 base;
#ifdef TARGET_PC
SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4);
#else
SlgUnitStateAtkNormal_ctor(arg0);
#endif
arg0->f10=((u8 *)SlgUnitChar10002StateAtkNormal_vtbl);
arg0->f34.f0=((u8 *)SlgUnitChar10002StateAtkNormal_vtbl)+0x38;
p=arg0->f4C;
arg0->f48|=8;
obj=gSlgWork->fBB4[0];
arg0->f8C=p->fBC;
arg0->f90=p->fC0;
arg0->f94=p->fC4;
arg0->f98=p->fC8;
arg0->f90+=lbl_80572C18;
SlgUnit_UpdateTransform(obj);
arg0->f9C=obj->f4AC;
p=arg0->f4C;
arg0->fA0=obj->f4B0;
arg0->fA4=obj->f4B4;
arg0->fA8=obj->f4B8;
d=IzVec2_Length(obj->fBC-p->fBC,obj->fC4-p->fC4);
p=arg0->f4C;
base=p->f264;
arg0->f88=lbl_80572C20*(d/(p->f3A4-base))+lbl_80572C1C;
return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitChar10002StateAtkNormal_OnMessage(SlgUnitChar10002StateAtkNormal *arg0, s32 arg1) {
 extern T_lbl_8056FF88 *gSlgMain;
 extern T_lbl_8056FFBC *gSlgWork;
 extern const f32 lbl_80572C10;
 extern const f32 lbl_80572C1C;
 extern const f32 lbl_80572C24;
 extern const f32 lbl_80572C28;
 extern const f32 lbl_80572C2C;
 extern const f32 lbl_80572C30;
 M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
 f32 IzFRand(f32);
 f32 x;
 void *owner;
 T_lbl_8056FFBC_fBB4 *obj;
 s32 b,a;
 if(arg1==0x2C) {
 if(gSlgMain) owner=gSlgMain->f88; else owner=0;
 obj=gSlgWork->fBB4[0];
 for(x=lbl_80572C1C;x<lbl_80572C30;x+=lbl_80572C1C) {
 b=obj->f90;
 a=arg0->f4C->f90;
 SlgUnitSys_AddDamage(owner,a,b,0,1,(lbl_80572C28*x+lbl_80572C24+IzFRand(lbl_80572C2C))-lbl_80572C1C,lbl_80572C10,lbl_80572C10);
 }
 }
}
#pragma global_optimizer reset

void SlgUnitChar10002StateAtkNormal_Phase2Pre(SlgUnitChar10002StateAtkNormal *arg0) {
    extern T_lbl_8056FF88 *gSlgMain;
    T_lbl_8056FF88_f8C *temp_r4;

    if (!(arg0->f5C >= arg0->f88)) {
        return;
    }
    if ((void *) gSlgMain != NULL) {
        temp_r4 = gSlgMain->f8C;
    } else {
        temp_r4 = NULL;
    }
    temp_r4 = temp_r4->f50;
    temp_r4->f30 = (f32) arg0->f8C;
    temp_r4->f34 = (f32) arg0->f90;
    temp_r4->f38 = (f32) arg0->f94;
    temp_r4->f3C = (f32) arg0->f98;
    temp_r4->f50_1 = (f32) arg0->f8C;
    temp_r4->f54 = (f32) arg0->f90;
    temp_r4->f58 = (f32) arg0->f94;
    temp_r4->f5C = (f32) arg0->f98;
    temp_r4->f40 = (f32) arg0->f8C;
    temp_r4->f44 = (f32) arg0->f90;
    temp_r4->f48 = (f32) arg0->f94;
    temp_r4->f4C = (f32) arg0->f98;
    temp_r4->f6C = 1;
    temp_r4->f70 = (f32) arg0->f9C;
    temp_r4->f74 = (f32) arg0->fA0;
    temp_r4->f78 = (f32) arg0->fA4;
    temp_r4->f7C = (f32) arg0->fA8;
    temp_r4->f90 = (f32) arg0->f9C;
    temp_r4->f94 = (f32) arg0->fA0;
    temp_r4->f98 = (f32) arg0->fA4;
    temp_r4->f9C = (f32) arg0->fA8;
    temp_r4->f80 = (f32) arg0->f9C;
    temp_r4->f84 = (f32) arg0->fA0;
    temp_r4->f88 = (f32) arg0->fA4;
    temp_r4->f8C = (f32) arg0->fA8;
    temp_r4->fAC = 1;
}

void SlgUnitChar10002StateAtkNormal_Slot58(SlgUnitChar10002StateAtkNormal *arg0) {
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgSound_Play(s32, s32, s32, s32, s32, f32);
    M2C_UNK SlgUnitStateAtkNormal_Slot58(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF88 *gSlgMain;
    SlgFreeCursorUnit *temp_r30;
    void **var_r30;
    s32 var_r29;
    u32 temp_r28;
    u32 i;
    T_fn_80130624_temp_r26 *temp_r26;
    GnuMdlInfo_entry *var_r3;
    GnuMdlInfo *temp_r5;
    T_fn_80130624_ctx *ctx;
    S801B3040 *obj;
    u32 temp_r3;
    s32 offset;
    T_fn_80130624_entry *entry;
    f32 argf;

    temp_r30 = arg0->f4C;
    offset = arg0->f60 + 0x1B;
    if (temp_r30->f21C == NULL) {
        var_r29 = 0;
    } else {
        temp_r3 = SlgUnit_RemapResId(temp_r30, offset);
        temp_r5 = temp_r30->f21C;
        if (temp_r3 >= temp_r5->f18->f8) {
            var_r3 = 0;
        } else {
            var_r3 = &temp_r5->f1C[temp_r3];
        }
        if (var_r3 != NULL) {
            if (var_r3->f9 == 0) {
                var_r29 = 0;
            } else {
                var_r29 = var_r3->f4;
            }
        } else {
            var_r29 = 0;
        }
    }
    if (var_r29 != 0) {
        i = 0;
        temp_r28 = gSlgWork->fBB0;
        var_r30 = (void **) &gSlgWork->fBB4;
        while (i < temp_r28) {
            temp_r26 = *var_r30;
            obj = SlgUnit_CreateAbkFromDesc(arg0->f4C, var_r29, arg0->f60 + 0x2774, 0);
            if (obj != NULL) {
                obj->fFC = arg0->f88;
                SlgUnitAbk_AttachToUnit(obj, temp_r26->f90, -1);
            }
            var_r30++;
            i++;
        }
        offset = arg0->f60;
        entry = (T_fn_80130624_entry *)((u8 *) arg0->f4C->f238 + (offset + 0xF) * 0xC);
        if (entry->f3B0 >= 0) {
            ctx = (void *) gSlgMain != NULL ? gSlgMain->f9C : NULL;
            argf = arg0->f88;
            SlgSound_Play(ctx->f4C, entry->f3B0, entry->f3B8, 0, -1, argf);
        }
    }
    SlgUnitStateAtkNormal_Slot58(arg0);
}

M2C_UNK SlgUnitChar10002_dtor(S_fn_8013078C_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(arg0->f2E0, -1);
            SlgMsgNode_dtor(arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitChar10002StateAtkNormal_dtor(S_fn_8013078C_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(arg0->f34, 0);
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
void SlgUnitChar10002_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10002_dtor(S_fn_8013078C_arg0 *, s32);
    SlgUnitChar10002_dtor(PC_CAST(S_fn_8013078C_arg0 *) (arg0 - 0x34), arg1);
#else
void SlgUnitChar10002_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar10002_dtor();
    SlgUnitChar10002_dtor(arg0 - 0x34);
#endif
}

void SlgUnitChar10002StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10002StateAtkNormal_dtor(struct S_fn_8013078C_arg0 *, s32);
    SlgUnitChar10002StateAtkNormal_dtor((void *)(arg0 - 0x34), arg1);
}

void SlgUnitChar10002StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitChar10002StateAtkNormal_OnMessage(SlgUnitChar10002StateAtkNormal *, s32);
    SlgUnitChar10002StateAtkNormal_OnMessage((void *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitAkagi_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitAkagi_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitAkagi_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4E4);
    if (temp_r3 != NULL) {
        SlgUnitAkagi_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitAkagi_ctor(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_801300FC *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

/* data (moved from auto_data/sdata2_80572BA8.c) */
const f32 lbl_80572C08 = 40.0f;
const f32 lbl_80572C0C = 5.0f;
const f32 lbl_80572C10 = 0.0f;
const f32 lbl_80572C14 = 182.04445f;
const f32 lbl_80572C18 = 115.0f;
const f32 lbl_80572C1C = 1.0f;
const f32 lbl_80572C20 = 4.0f;
const f32 lbl_80572C24 = 7.0f;
const f32 lbl_80572C28 = 3.2857144f;
const f32 lbl_80572C2C = 2.0f;
const f32 lbl_80572C30 = 8.0f;

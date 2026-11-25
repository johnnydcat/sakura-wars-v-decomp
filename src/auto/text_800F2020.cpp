/* Functions from 0x800F2020 to 0x800F2BCC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/SlgUnitDoukokuI.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801B3040.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj80406F80_f4C Obj80406F80_f4C;
typedef struct Obj80406F80_f4C_f1A8 Obj80406F80_f4C_f1A8;
typedef struct T_fn_800F206C_var_r3_2 T_fn_800F206C_var_r3_2;
typedef struct T_fn_800F2194_arg0 T_fn_800F2194_arg0;
typedef struct T_fn_800F2598_arg0 T_fn_800F2598_arg0;
typedef struct T_fn_800F2930_arg0 T_fn_800F2930_arg0;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x64]; \
    u8 f64[0xCDC]; /* embedded object */ \
    s32 *fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj80406F80_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x1C]; \
    s32 fB0; \
    u8 pB4[0xF4]; \
    struct Obj80406F80_f4C_f1A8 *f1A8; \
    u8 p1AC[0x70]; \
    struct GnuMdlInfo *f21C;
struct Obj80406F80_f4C { Obj80406F80_f4C_MEMBERS };
#define Obj80406F80_f4C_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj80406F80_f4C_f1A8 { Obj80406F80_f4C_f1A8_MEMBERS };
#define T_fn_800F206C_var_r3_2_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_800F206C_var_r3_2 { T_fn_800F206C_var_r3_2_MEMBERS };
#define T_fn_800F2194_arg0_MEMBERS \
    u8 p0[0x4CC]; \
    s32 f4CC;
struct T_fn_800F2194_arg0 { T_fn_800F2194_arg0_MEMBERS };
typedef struct T_fn_800F283C_arg1 {
    u8 p0[0x54];
    u32 f54;
    u8 p58[0x4C];
    u32 fA4;
    u8 pA8[0x8];
    u32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0x20];
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    u8 pFC[0x3D0];
    s32 f4CC;
} T_fn_800F283C_arg1;
#define T_fn_800F2598_arg0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_800F2598_arg0 { T_fn_800F2598_arg0_MEMBERS };
#define T_fn_800F2930_arg0_MEMBERS \
    u8 p0[0x4CC]; \
    u32 f4CC;
struct T_fn_800F2930_arg0 { T_fn_800F2930_arg0_MEMBERS };

extern void *SlgUnitDoukokuIStateDestroy_vtbl[];
extern void *SlgUnitDoukokuIStateAtkNormal_vtbl[];
extern void *SlgUnitDoukokuIStateMove_vtbl[];
extern void *SlgUnitDoukokuI_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnitDoukokuI_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 SlgUnitDoukokuI_SuspendChar(T_fn_800F2194_arg0 *arg0, s32 *arg1);
s32 SlgUnitDoukokuI_ResumeChar(SlgUnitDoukokuI *arg0, s32 *arg1);
void SlgUnitDoukokuI_Phase2Pre(SlgUnitDoukokuI *arg0);
M2C_UNK SlgUnitDoukokuI_OnMessage(SlgUnitDoukokuI *arg0, s32 arg1);
void SlgUnitDoukokuI_Slot64(SlgUnitDoukokuI *arg0);
void SlgUnitDoukokuIStateMove_Kill(T_fn_800F2598_arg0 *arg0);
void SlgUnitDoukokuIStateAtkNormal_Kill(SlgUnitDoukokuIStateAtkNormal *arg0);
void SlgUnitDoukokuIStateAtkNormal_Phase2Pre(SlgUnitDoukokuIStateAtkNormal *arg0);
s32 SlgUnitDoukokuIStateAtkNormal_CanChangeState(SlgUnitDoukokuIStateAtkNormal *arg0);
void SlgUnitStateBase_Exit(void);
s32 SlgUnitDoukokuI_ScriptCommand(T_fn_800F2930_arg0 *arg0);
s32 SlgUnitDoukokuI_SlotB4(SlgUnitDoukokuI *arg0, T_fn_800F206C_var_r3_2 *arg1);
M2C_UNK SlgUnitDoukokuI_dtor(SlgUnit *arg0, s32 arg1);
s32 SlgUnitDoukokuIStateMove_dtor(SlgUnitDoukokuIStateMove *arg0, s32 arg1);
void * SlgUnitDoukokuIStateAtkNormal_dtor(SlgUnitDoukokuIStateAtkNormal *arg0, s32 arg1);
M2C_UNK SlgUnitDoukokuIStateDestroy_dtor(SlgUnitDoukokuIStateDestroy *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitDoukokuI_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitDoukokuI_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitDoukokuI_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitDoukokuI_OnMessageThunk(s32 arg0);
#endif
void SlgUnitDoukokuIStateMove_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitDoukokuIStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitDoukokuIStateDestroy_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitDoukokuIStateDestroy_dtorThunk(s32 arg0);
#endif
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void SlgUnitStateMove_Slot4C();
extern void SlgUnitStateMove_Phase1Pre();
extern void SlgUnitStateMove_Phase2Pre();
extern void SlgUnitStateMove_Phase3Pre();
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
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnitStateBase_Phase3Pre();
extern void SlgUnitStateBase_Phase4Pre();
extern void SlgUnit_Slot60();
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
void *SlgUnitDoukokuIStateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuIStateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuIStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitDoukokuIStateAtkNormal_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuIStateAtkNormal_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitDoukokuIStateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateBase_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitDoukokuIStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuIStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateBase_Exit, (void *)SlgUnitDoukokuIStateAtkNormal_CanChangeState };
void *SlgUnitDoukokuIStateMove_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuIStateMove_dtor, (void *)SlgUnitStateMove_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitStateMove_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateMove_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitDoukokuIStateMove_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuIStateMove_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateMove_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitDoukokuI_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuI_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitDoukokuI_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuI_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitDoukokuI_OnMessageThunk, (void *)SlgUnitDoukokuI_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitDoukokuI_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnitDoukokuI_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnitDoukokuI_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnitDoukokuI_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnitDoukokuI_SuspendChar, (void *)SlgUnitDoukokuI_ResumeChar };

extern T_lbl_8056FFBC *gSlgWork;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateBase_ctor(void *, void *);
#endif

#ifdef TARGET_PC
M2C_UNK SlgUnitStateMove_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateMove_ctor(void *, void *);
#endif

static inline void ActorVt_v18(Obj80406E20V *obj, s32 value) { obj->m8019A3D0(value); }

static inline void ActorVt_v48(Obj80406E20V *obj) { obj->m801BFFF8(); }

M2C_UNK SlgUnit_SetResRemap(s32, s32, s32);

/* T_fn_800F2020_arg0: what arg0 of SlgUnitDoukokuI_ctor points to */
typedef struct T_fn_800F2020_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x494]; s32 f4CC; } T_fn_800F2020_arg0;
#ifdef TARGET_PC
void *SlgUnitDoukokuI_ctor(T_fn_800F2020_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
    
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* r4..r7 passed through */
#else
void *SlgUnitDoukokuI_ctor(T_fn_800F2020_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor(void *a);
    
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitDoukokuI_vtbl);
    arg0->f34 = &SlgUnitDoukokuI_vtbl[14];
    arg0->f4CC = -1;
    return arg0;
}

s32 SlgUnitDoukokuI_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
#ifdef TARGET_PC
    void *SlgUnitDoukokuIStateAtkNormal_ctor(SlgUnitDoukokuIStateAtkNormal *arg0, SlgUnitDoukokuI *arg1, s32 arg2, s32 arg3, s32 arg4);
#else
    void *SlgUnitDoukokuIStateAtkNormal_ctor(SlgUnitDoukokuIStateAtkNormal *arg0, SlgUnitDoukokuI *arg1);
#endif
    void *SlgUnitDoukokuIStateMove_ctor(SlgUnitDoukokuIStateMove *arg0,T_fn_800F2194_arg0 *arg1, s32 unused2, s32 unused3, s32 unused4);
    void *SlgUnitDoukokuIStateDestroy_ctor(SlgUnitDoukokuIStateDestroy *arg0, T_fn_800F283C_arg1 *arg1, s32 unused2, s32 unused3, s32 unused4);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 *temp_r3;
    s32 var_r0;
    T_fn_800F206C_var_r3_2 *var_r3_2;
    void *p;

    switch (arg1) {
    case 14:
        temp_r3 = gSlgWork->fD40;
        if (temp_r3 != NULL) {
            var_r0 = *temp_r3;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            if (temp_r3 != NULL) {
                var_r3_2 = (T_fn_800F206C_var_r3_2 *)(*temp_r3);
            } else {
                var_r3_2 = 0;
            }
            if (var_r3_2->f94 == 0x4E23) {
                p = GnkTask_New(0x64);
                if (p) {
                    p = ((void * (*)(void *, s32, s32, s32, s32))SlgUnitDoukokuIStateAtkNormal_ctor)(p, arg0, arg1, arg2, arg3);
                }
                return (s32) p;
            }
        }
        break;
    case 7:
        p = GnkTask_New(0x64);
        if (p) {
            p = SlgUnitDoukokuIStateMove_ctor((SlgUnitDoukokuIStateMove *)p, (T_fn_800F2194_arg0 *)arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 21:
        p = GnkTask_New(0x74);
        if (p) {
            p = SlgUnitDoukokuIStateDestroy_ctor((SlgUnitDoukokuIStateDestroy *)p, (T_fn_800F283C_arg1 *)arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}

s32 SlgUnitDoukokuI_SuspendChar(T_fn_800F2194_arg0 *arg0, s32 *arg1) {
    *arg1 = arg0->f4CC;
    return 4;
}

s32 SlgUnitDoukokuI_ResumeChar(SlgUnitDoukokuI *arg0, s32 *arg1) {
    void fn_800F2330(SlgUnitDoukokuI *);
    s32 temp_r0;

    temp_r0 = *arg1;
    arg0->f4CC = temp_r0;
    if (temp_r0 >= 0) {
        fn_800F2330(arg0);
    }
    return 4;
}

void SlgUnitDoukokuI_Phase2Pre(SlgUnitDoukokuI *arg0) {
M2C_UNK IzTask_Phase2Pre(void *); s32 SlgUnits_FindById(s32,s32);
M2C_UNK SlgUnit_UpdateTransform(void *); M2C_UNK HyObject_SetFrame(s32,f32);
extern T_lbl_8056FFBC *gSlgWork;
u32 i; T_fn_800F283C_arg1 *obj; s32 flagsB; s32 flagsA;
IzTask_Phase2Pre(arg0);
if(arg0->f4CC>=0) {
obj=(T_fn_800F283C_arg1 *)SlgUnits_FindById((s32)&gSlgWork->f64,arg0->f4CC);
if(obj!=NULL) {
obj->fBC=arg0->fBC;
obj->fC0=arg0->fC0;
obj->fC4=arg0->fC4;
obj->fC8=arg0->fC8;
flagsA = obj->fA4|0x2000000;
obj->fA4=flagsA;
flagsB = obj->fB0|0x40;
obj->fB0=flagsB;
obj->fEC=arg0->fEC;
obj->fF0=arg0->fF0;
obj->fF4=arg0->fF4;
obj->fF8=arg0->fF8;
obj->fA4=flagsA;
obj->fB0=flagsB;
SlgUnit_UpdateTransform(obj);
for(i=0;i<arg0->f1B0;i++)
HyObject_SetFrame((s32)arg0->f1AC[i].f0,arg0->f1C8);
}
}
}

#pragma push

M2C_UNK SlgUnitDoukokuI_OnMessage(SlgUnitDoukokuI *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_OnMessage(s32, s32);
    M2C_UNK SlgUnit_RequestState(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);

    SlgUnit_OnMessage((s32)arg0, arg1);
#else
    M2C_UNK SlgUnit_OnMessage(s32);
    M2C_UNK SlgUnit_RequestState(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);

    SlgUnit_OnMessage((s32)arg0);
#endif
    if (arg1 == 2 && arg0->f3F8 == 7) {
        SlgUnit_RequestState((void *) arg0, 6, 0, 0, 1, 0.0f);
    }
}

s32 SlgUnits_FindById(s32, s32);
void fn_800F2330(SlgUnitDoukokuI *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    Obj80406E20V *obj;

    Obj80406E20V *arg0_s = (Obj80406E20V *)arg0;
    if (arg0->f4CC >= 0) {
        obj = (Obj80406E20V *) SlgUnits_FindById((s32)&gSlgWork->f64, arg0->f4CC);
        if (obj != NULL) {
            obj->f54 &= ~0x10000;
            obj->f54 &= ~2;
            obj->m801C01AC();
            arg0_s->m801BFB38();
            arg0->f60 &= ~0x20;
        }
    }
}

#pragma pop

void SlgUnitDoukokuI_Slot64(SlgUnitDoukokuI *arg0) {
    f32 GnuValue_GetFloat(void *);
#ifdef TARGET_PC
    M2C_UNK SlgUnit_Slot64(void *);
    f32 temp_f1;

    SlgUnit_Slot64(arg0);
#else
    M2C_UNK SlgUnit_Slot64();
    f32 temp_f1;

    SlgUnit_Slot64();
#endif
    if ((s32) arg0->f4CC >= 0) {
        temp_f1 = GnuValue_GetFloat(arg0->f238_p->f7AC[0]);
        arg0->f3D0 = (f32) (arg0->f3D0 * temp_f1);
        arg0->f3CC = (f32) (arg0->f3CC * temp_f1);
    }
}

void *SlgUnitDoukokuIStateMove_ctor(SlgUnitDoukokuIStateMove *arg0,T_fn_800F2194_arg0 *arg1, s32 unused2, s32 unused3, s32 unused4) {
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgUnitAbk_SetCallback(void *, void *);
    void fn_80198684(void);
    
    Obj80406F80_f4C *owner;
    GnuMdlInfo *table;
    u32 index;
    s32 value;
    GnuMdlInfo_entry *entry;
    S801B3040 *obj;
#ifdef TARGET_PC
    SlgUnitStateMove_ctor(arg0,arg1,unused2,unused3,unused4);
#else
    SlgUnitStateMove_ctor(arg0,arg1);
#endif
    arg0->f10=((u8 *)SlgUnitDoukokuIStateMove_vtbl);
    arg0->f34=&SlgUnitDoukokuIStateMove_vtbl[14];
    if(arg1->f4CC>=0) {
    owner=(Obj80406F80_f4C *)arg0->f4C;
    if(owner->f21C==NULL) value=0;
    else {
    index=SlgUnit_RemapResId(owner,0x49);
    table=owner->f21C;
    if(index>=table->f18->f8) entry=0;
    else entry=&table->f1C[index];
    if(entry) {
    if(entry->f9==0) value=0;
    else value=entry->f4;
    } else value=0;
    }
    obj=(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C,value,0x4E20,0);
    if(obj) {
    SlgUnitAbk_AttachToUnit(obj,arg0->f4C->f90,-1);
    obj->fE8|=1;
    SlgUnitAbk_SetCallback(obj,&fn_80198684);
    }
    }
    return arg0;
}

void *SlgUnitStateMove_dtor(SlgUnitStateBase *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgUnitDoukokuIStateMove_Kill(T_fn_800F2598_arg0 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnitStateMove_Kill(void *);

    SlgUnit_DeleteAbk(arg0->f4C, 0x4E20);
    SlgUnitStateMove_Kill(arg0);
}

#ifdef TARGET_PC
void *SlgUnitDoukokuIStateAtkNormal_ctor(SlgUnitDoukokuIStateAtkNormal *arg0, SlgUnitDoukokuI *arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitDoukokuIStateAtkNormal_ctor(SlgUnitDoukokuIStateAtkNormal *arg0, SlgUnitDoukokuI *arg1) {
#endif
    M2C_UNK SlgUnit_SetMdlNumber(s32,s32,s32,s32);
    M2C_UNK SlgUnit_SavePosition(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    Obj80406F80_f4C *p;
    void **list;
#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0,arg1,arg2,arg3,arg4); /* r5..r7 passed through */
#else
    SlgUnitStateBase_ctor(arg0,arg1);
#endif
    arg0->f10 = ((u8 *)SlgUnitDoukokuIStateAtkNormal_vtbl);
    arg0->f34.f0 = &SlgUnitDoukokuIStateAtkNormal_vtbl[14];
    arg0->f60 = 0;
    SlgUnit_SetMdlNumber(((s32)arg0->f4C),0x48,0,-1);
    p = (Obj80406F80_f4C *)arg0->f4C;
    p->fB0 &= ~0x8000000;
    list = ((void **)gSlgWork->fD40);
    if (list != NULL) p = (Obj80406F80_f4C *)*list; else p = (Obj80406F80_f4C *)NULL;
    p->fB0 |= 4;
    arg1->f4CC = p->f90;
    fn_801BFED8(arg1,0);
    SlgUnit_SavePosition((s32)arg1);
    fn_800F2330(arg1);
    SlgUnit_SetResRemap((s32)arg1,0,0x43);
    SlgUnit_SetResRemap((s32)arg1,2,0x44);
    SlgUnit_SetResRemap((s32)arg1,9,0x44);
    SlgUnit_SetResRemap((s32)arg1,8,0x44);
    SlgUnit_SetResRemap((s32)arg1,3,0x45);
    SlgUnit_SetResRemap((s32)arg1,10,0x46);
    SlgUnit_SetResRemap((s32)arg1,12,0x47);
    ActorVt_v18((Obj80406E20V *)arg0->f4C,12);
    return arg0;
}

void SlgUnitDoukokuIStateAtkNormal_Kill(SlgUnitDoukokuIStateAtkNormal *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateBase_Kill(void *);
    Obj80406F80_f4C *temp_r3;

    SlgUnitStateBase_Kill(arg0);
#else
    M2C_UNK SlgUnitStateBase_Kill();
    Obj80406F80_f4C *temp_r3;

    SlgUnitStateBase_Kill();
#endif
    temp_r3 = (Obj80406F80_f4C *)arg0->f4C;
    temp_r3->fB0 = (s32) (temp_r3->fB0 | 0x08000000);
}

M2C_UNK fn_801BFC14(s32);
void SlgUnitDoukokuIStateAtkNormal_Phase2Pre(SlgUnitDoukokuIStateAtkNormal *arg0) {
    Obj80406F80_f4C *owner;

    IzTask_Phase2Pre(arg0);
    switch (arg0->f60) {
    case 0:
        arg0->f60 = 1;
    case 1:
        owner = (Obj80406F80_f4C *)arg0->f4C;
        if ((owner->f1A8->f48 == 0 ? 1 : owner->fB0 & 0x80000000) == 0) {
            break;
        }
        arg0->f60 = 2;
    case 2:
        ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0xD);
        fn_801BFC14(((s32)arg0->f4C));
        arg0->f4 |= 0x08000000;
        arg0->f60 += 1;
        break;
    }
}

s32 SlgUnitDoukokuIStateAtkNormal_CanChangeState(SlgUnitDoukokuIStateAtkNormal *arg0) {
    return arg0->f60 >= 2;
}

void *SlgUnitDoukokuIStateDestroy_ctor(SlgUnitDoukokuIStateDestroy *arg0, T_fn_800F283C_arg1 *arg1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK SlgUnit_SavePosition(s32);
    
    extern T_lbl_8056FFBC *gSlgWork;
    T_fn_800F283C_arg1 *obj;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, arg1, unused2, unused3, unused4); /* r4..r7 passed through */
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitDoukokuIStateDestroy_vtbl);
    arg0->f34.f0 = &SlgUnitDoukokuIStateDestroy_vtbl[14];
    if (arg1->f4CC >= 0) {
        obj = (T_fn_800F283C_arg1 *)SlgUnits_FindById((s32)&gSlgWork->f64, arg1->f4CC);
        arg1->f4CC = -1;
        obj->fBC = arg1->fBC;
        obj->fC0 = arg1->fC0;
        obj->fC4 = arg1->fC4;
        obj->fC8 = arg1->fC8;
        obj->fA4 |= 0x2000000;
        obj->fB0 |= 0x40;
        SlgUnit_SavePosition((s32) obj);
        obj->f54 |= 0x10002;
        SlgUnit_UpdateTransform(obj);
        ActorVt_v48((Obj80406E20V *)obj);
        obj->fB0 &= ~4;
    }
    return arg0;
}

void SlgUnitStateBase_Exit(void) {

}

s32 SlgUnitDoukokuI_ScriptCommand(T_fn_800F2930_arg0 *arg0) {
    return ((u32) arg0->f4CC >> 0x1FU) ^ 1;
}

s32 SlgUnitDoukokuI_SlotB4(SlgUnitDoukokuI *arg0, T_fn_800F206C_var_r3_2 *arg1) {
#ifdef TARGET_PC
    s32 SlgUnit_SlotB4(void *, void *);
#else
    s32 SlgUnit_SlotB4();
#endif

    if (arg0->f4CC >= 0) {
        return 0;
    }
    if (arg1->f94 == 0x4E23) {
        return 1;
    }
#ifdef TARGET_PC
    return SlgUnit_SlotB4(arg0, arg1);
#else
    return SlgUnit_SlotB4();
#endif
}

M2C_UNK SlgUnitDoukokuI_dtor(SlgUnit *arg0, s32 arg1) {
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

s32 SlgUnitDoukokuIStateMove_dtor(SlgUnitDoukokuIStateMove *arg0, s32 arg1) {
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
    return (s32) arg0;
}

void *SlgUnitDoukokuIStateAtkNormal_dtor(SlgUnitDoukokuIStateAtkNormal *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

M2C_UNK SlgUnitDoukokuIStateDestroy_dtor(SlgUnitDoukokuIStateDestroy *arg0, s32 arg1) {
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
void SlgUnitDoukokuI_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitDoukokuI_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitDoukokuI_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitDoukokuI_dtor)(arg0 - offsetof(SlgUnit, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitDoukokuI_dtor)(arg0 - offsetof(SlgUnit, f34));
#endif
}

#ifdef TARGET_PC
void SlgUnitDoukokuI_OnMessageThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitDoukokuI_OnMessageThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitDoukokuI_OnMessage(SlgUnitDoukokuI *, s32);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitDoukokuI_OnMessage)(arg0 - offsetof(SlgUnit, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitDoukokuI_OnMessage)(arg0 - offsetof(SlgUnit, f34));
#endif
}

void SlgUnitDoukokuIStateMove_dtorThunk(s32 arg0, s32 arg1) {
    s32 SlgUnitDoukokuIStateMove_dtor(SlgUnitDoukokuIStateMove *, s32);
    SlgUnitDoukokuIStateMove_dtor((SlgUnitDoukokuIStateMove *)((char *) arg0 - offsetof(SlgUnitDoukokuIStateMove, f34)), arg1);
}

void SlgUnitDoukokuIStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgUnitDoukokuIStateAtkNormal_dtor(SlgUnitDoukokuIStateAtkNormal *, s32);
    SlgUnitDoukokuIStateAtkNormal_dtor((SlgUnitDoukokuIStateAtkNormal *)(arg0 - offsetof(SlgUnitDoukokuIStateAtkNormal, f34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitDoukokuIStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitDoukokuIStateDestroy_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitDoukokuIStateDestroy_dtor(SlgUnitDoukokuIStateDestroy *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitDoukokuIStateDestroy_dtor)(arg0 - offsetof(SlgUnitDoukokuIStateDestroy, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitDoukokuIStateDestroy_dtor)(arg0 - offsetof(SlgUnitDoukokuIStateDestroy, f34));
#endif
}

#ifdef TARGET_PC
void * SlgUnitChar500_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar500_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar500_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D4);
    if (temp_r3 != NULL) {
        SlgUnitChar500_ctor(temp_r3, (long)arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar500_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

f32 GnuValue_GetFloat(void *);

M2C_UNK HyObject_SetFrame(s32, f32);

} /* extern "C" */

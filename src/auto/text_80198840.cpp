/* Functions from 0x80198840 to 0x80198E78, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgMassUnit.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801B3040.h"
#include "cls/SlgUnit.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80198840: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52), fn_80198CA4 */
#define S_Actor_SetPosFrom_80198840_MEMBERS \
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
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_80198840 { S_Actor_SetPosFrom_80198840_MEMBERS } S_Actor_SetPosFrom_80198840;
/* S_fn_80197728_80198840: first parameter of fn_80197728 */
#define S_fn_80197728_80198840_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80198840 { S_fn_80197728_80198840_MEMBERS } S_fn_80197728_80198840;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj804063A8_f1A8 Obj804063A8_f1A8;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x3C]; \
    s32 f48; \
    u8 p4C[0x18]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    u8 p68[0x20]; \
    s32 f88; \
    u8 p8C[0x4]; \
    s32 f90;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj804063A8_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj804063A8_f1A8 { Obj804063A8_f1A8_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };

void SlgUnitAbk_AttachToUnit(void *, s32, s32);

s32 SlgUnits_FindById(void *, s32);
void *SlgUnit_AddAbk(void *, s32, s32, s32, s32);
void SlgUnitAbk_SetCallback(void *, s32);

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();

extern T_lbl_8056FF88 *gSlgMain;

s32 SlgUnit_IsAbkFinished(const void *, s32);

s32 SlgUnit_RemapResId(void *, s32);

M2C_UNK IzTask_Phase1Pre();
void fn_801BFC14(s32);
void fn_80198AD4(SlgUnitStateMyturnStay *);
s32 *SlgUnit_GetFieldData(void *);

M2C_UNK SlgUnitStateBase_Kill(void *);
M2C_UNK SlgUnitStateBase_Phase4Pre();
M2C_UNK fn_801B43D8(void *, s32);

void fn_801C02F0(void *,s32);


void SlgUnitStateBase_Phase3Pre();

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

static void fn_80197728(S_fn_80197728_80198840 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
void SlgUnitStateMyturnStay_Kill(SlgUnitStateMyturnStay *arg0);
void SlgUnitStateMyturnStay_Slot4C(SlgUnitStateMyturnStay *arg0);
void SlgUnitStateMyturnStay_Phase1Pre(SlgUnitStateMyturnStay *arg0);
M2C_UNK SlgUnitStateMyturnStay_dtor(SlgUnitStateMyturnStay *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitStateMyturnStay_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgUnitStateMyturnStay_dtor_thunk(s32 arg0);
#endif
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitStateMyturnStay_vtbl[22] = {
    0, 0, &SlgUnitStateMyturnStay_dtor, &SlgUnitStateMyturnStay_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateBase_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateMyturnStay_Kill, 0, 0,
    &SlgUnitStateMyturnStay_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateMyturnStay_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};  /* 0x80405C20 size 0x58 */

#ifdef TARGET_PC
void *SlgUnitStateMyturnStay_ctor(SlgUnitStateMyturnStay *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateBase_ctor */
#else
void *SlgUnitStateMyturnStay_ctor(SlgUnitStateMyturnStay *arg0) {
#endif

    extern SlgUnitStateMyturnStay *gSlgUnitStateMyturnStay;
    SlgUnit *obj;
    s32 kind;
#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0, (s32)arg1, arg2, arg3, arg4);
#else
    ((M2C_UNK (*)(void *))SlgUnitStateBase_ctor)(arg0);
#endif
    arg0->f10 = SlgUnitStateMyturnStay_vtbl;
    arg0->f34.f0 = &SlgUnitStateMyturnStay_vtbl[14];
    arg0->f0 = 0x5453544D;
    gSlgUnitStateMyturnStay = arg0;
    SlgUnit_SetMdlNumber((s32)arg0->f4C, 9, 0, -1);
    obj = (SlgUnit *)arg0->f4C;
    obj->fB0 |= 0x08000000;
    obj = (SlgUnit *)arg0->f4C;
    kind = obj->f3FC;
    if ((0xE <= kind && kind <= 0x11) || kind == 0x13 || kind == 0x18) {
        obj->fB0 &= ~0x10000000;
    } else {
        fn_801C02F0(obj, 5);
    }
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x41);
    return arg0;
}

void SlgUnitStateMyturnStay_Kill(SlgUnitStateMyturnStay *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    extern SlgUnitStateMyturnStay *gSlgUnitStateMyturnStay;

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x37);
    gSlgUnitStateMyturnStay = 0;
    SlgUnitStateBase_Kill(arg0);
}

M2C_UNK fn_801B3FF8(void *, s32, s32);

void SlgUnitStateMyturnStay_Slot4C(SlgUnitStateMyturnStay *arg0) {
    fn_801B3FF8(arg0->f4C, 0x2710, -1);
    fn_801B43D8(arg0->f4C, 0x64);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x42);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitStateMyturnStay_Phase1Pre(SlgUnitStateMyturnStay *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 state;
    s32 sign;
    SlgFreeCursorUnit *obj;
    s32 x;
    SlgFreeCursorUnit *flags;
    IzTask_Phase1Pre();
    if (!(arg0->f4&0x40000000) && !(arg0->f48&3)) {
        state=*SlgUnit_GetFieldData(arg0->f4C);
        if (state>=1 && state<=2) {
            obj=arg0->f4C;
            x=obj->fEC;
            if (x!=0 || obj->fF4!=0) {
                sign=x>>31;
                if (((sign ^ x) - sign)<0) obj->fEC = 0;
                else obj->fEC/=2;
                x=obj->fF4;
                sign=x>>31;
                if (((sign ^ x) - sign)<0) obj->fF4 = 0;
                else obj->fF4 = x/2;
                flags=arg0->f4C;
                flags->fA4|=0x02000000;
                flags->fB0|=0x40;
            }
        }
        if (gSlgWork->f90==0) fn_801BFC14((s32)arg0->f4C);
        if (!(arg0->f48&9)) fn_80198AD4(arg0);
    }
}

void fn_80198AD4(SlgUnitStateMyturnStay *arg0) {
 s32 SlgUnit_RemapResId(void *,s32);
 s32 SlgUnit_IsAbkFinished(const void *,s32);
 M2C_UNK SlgUnit_DeleteAbk(s32,s32);
 void *SlgUnit_CreateAbkFromDesc(void *,void *,s32,s32);
 void SlgUnitAbk_AttachToUnit(void *,s32,s32);
 void SlgUnitAbk_SetCallback(void *,s32);
 void fn_80198CA4(S_Actor_SetPosFrom_80198840 *,s32,s32,s32);
#ifdef TARGET_PC
 f32 IzFRand(f32);
#else
 f32 IzFRand(s32);
#endif

 void *value; GnuMdlInfo_entry *entry; GnuMdlInfo *table; S801B3040 *obj; S801A67E0_f238 *data;
 SlgFreeCursorUnit *initial; void *check; SlgFreeCursorUnit *actor;
 u32 index;
 initial=arg0->f4C;
 if(1.0f==initial->f8C->fC
 &&!gSlgWork->f88&&!gSlgWork->f48
 &&SlgUnit_IsAbkFinished(initial,0x2710)) {
 actor=arg0->f4C;
 data=actor->f238_p;
#ifdef TARGET_PC
 if(IzFRand(1.0f)<=data->f798) { /* PC: IzFRand(f32) reads f1 only; r3 was a stale actor */
#else
 if(((f32 (*)(void *,f32))IzFRand)(actor,1.0f)<=data->f798) {
#endif
 obj=(S801B3040 *)arg0->f4C;
 if(!obj->f21C) check=0;
 else {
 index=SlgUnit_RemapResId(obj,0x37);
 table=obj->f21C;
 if(index>=table->f18->f8) entry=0;
 else entry=&table->f1C[index];
 if(entry) { if(!entry->f9) check=0; else check=(void *)entry->f4; }
 else check=0;
 }
 if(check) {
 SlgUnit_DeleteAbk((s32)arg0->f4C,0x37);
 obj=(S801B3040 *)arg0->f4C;
 if(!obj->f21C) value=0;
 else {
 index=SlgUnit_RemapResId(obj,0x37);
 table=obj->f21C;
 if(index>=table->f18->f8) entry=0;
 else entry=&table->f1C[index];
 if(entry) { if(!entry->f9) value=0; else value=(void *)entry->f4; }
 else value=0;
 }
 obj=(S801B3040 *)(SlgUnit_CreateAbkFromDesc(arg0->f4C,value,0x37,0));
 if(obj) {
 SlgUnitAbk_AttachToUnit(obj,arg0->f4C->f90,-1);
 SlgUnitAbk_SetCallback(obj,(s32)fn_80198CA4);
 }
 }
 }
 }
}

void fn_80198CA4(S_Actor_SetPosFrom_80198840 *arg0, s32 arg1, s32 arg2, s32 arg3) {
 s32 SlgUnits_FindById(void *,s32);
 void *SlgUnit_AddAbk(void *,s32,s32,s32,s32);
 void SlgUnitAbk_AttachToUnit(void *,s32,s32);
 M2C_UNK HyObject_GetNodeMatrix(void *,void *,s32);
 M2C_UNK IzMtx_Inverse(void *,void *);
 void IzMtx_Concat(s32,s32,void *);
 M2C_UNK IzMtx_Identity(s32);
 M2C_UNK IzMtx_Copy(void *,s32);
 M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);
 extern T_lbl_8056FFBC *gSlgWork;
 extern SlgUnitStateMyturnStay *gSlgUnitStateMyturnStay;
 extern T_lbl_8056FF88 *gSlgMain;

 f32 mat[12];
 s32 transform=arg2; SlgMassUnit *obj; S801B3040 *created; BOOL busy; T_lbl_8056FFBC *state; Obj804063A8_f1A8 *p;
 obj=(SlgMassUnit *)SlgUnits_FindById(&gSlgWork->f64,arg0->fF0);
 if(obj) {
 created=(S801B3040 *)SlgUnit_AddAbk(obj,gSlgWork->f64->f70,10,10000,0);
 if(created) {
 p=(Obj804063A8_f1A8 *)obj->f1A8;
 if(p) {HyObject_GetNodeMatrix(p,mat,arg3);IzMtx_Inverse(mat,mat);IzMtx_Concat((s32)mat,(s32)mat,(void *)transform);}
 else IzMtx_Identity((s32)mat);
 SlgUnitAbk_AttachToUnit(created,obj->f90,arg3);
 IzMtx_Copy(&created->f114,(s32)mat);
 created->fE8|=2;
 if(!(gSlgUnitStateMyturnStay->f48&0x11)) {
 state=gSlgWork; busy=FALSE; if(state->f4!=0 || state->f8!=0) busy=TRUE;
 if(!busy) {
 p=(Obj804063A8_f1A8 *)(gSlgMain?gSlgMain->f9C:NULL);
 SlgSound_Play(p->f48,40,0,1,-1,0.0f);
 }
 }
 }
 }
}

#pragma global_optimizer reset

M2C_UNK SlgUnitStateMyturnStay_dtor(SlgUnitStateMyturnStay *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
void SlgUnitStateMyturnStay_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgUnitStateMyturnStay_dtor_thunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitStateMyturnStay_dtor(SlgUnitStateMyturnStay *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitStateMyturnStay_dtor)(arg0 - offsetof(SlgUnitStateBase, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitStateMyturnStay_dtor)(arg0 - offsetof(SlgUnitStateBase, f34));
#endif
}

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

SlgUnitStateMyturnStay *gSlgUnitStateMyturnStay = 0;

} /* extern "C" */

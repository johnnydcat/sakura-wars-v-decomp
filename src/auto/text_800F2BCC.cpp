/* Functions from 0x800F2BCC to 0x800F2FF8, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/SlgUnit.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
#include "cls/SlgUnitStateBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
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

extern void *SlgUnitChar500StateMove_vtbl[];
extern void *SlgUnitChar500_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitChar500_PreDraw(SlgUnitChar500 *arg0);
void * SlgUnitChar500_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitChar500StateMove_Kill(SlgUnitStateBase *arg0);
M2C_UNK SlgUnitChar500_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitChar500StateMove_dtor(SlgUnitStateBase *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitChar500_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar500_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitChar500StateMove_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar500StateMove_dtorThunk(s32 arg0);
#endif
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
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
extern void SlgUnitStateBase_Phase4Pre();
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
void *SlgUnitChar500StateMove_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar500StateMove_dtor, (void *)SlgUnitStateMove_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitStateMove_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateMove_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitChar500StateMove_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar500StateMove_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateMove_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitChar500_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar500_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar500_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnitChar500_PreDraw, (void *)SlgUnitChar500_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern s32 gSlgWork;

f32 IzFRand(f32);

extern T_lbl_8056FFC8 *gSlgRoot;

#ifdef TARGET_PC
M2C_UNK SlgUnitStateMove_ctor(void *, s32, s32, s32, s32);
#else
M2C_UNK SlgUnitStateMove_ctor();
#endif

void *GnkTask_New(s32);

M2C_UNK SlgUnitStateMove_Kill(void *);

void *SlgUnitChar500_ctor(SlgUnitChar500 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnit_ctor(void *);
#endif
    M2C_UNK IzIRand(M2C_UNK);
    f32 IzFRand(f32);
    
    extern const f32 lbl_805723F4;
    extern const f32 lbl_805723F0;
    f32 temp_f1;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitChar500_vtbl;
    arg0->f34 = &SlgUnitChar500_vtbl[14];
    arg0->f4CC = ((s32 (*)(s32, u8 *)) IzIRand)(0x10000, ((u8 *)SlgUnitChar500_vtbl));
    temp_f1 = IzFRand(lbl_805723F4);
    arg0->f4D0 = lbl_805723F0 + temp_f1;
    return arg0;
}

void SlgUnitChar500_PreDraw(SlgUnitChar500 *arg0) {
void *HyObject_GetNodeMatrixPtr(void *, s32);
M2C_UNK HyObject_SetNodeMatrix(s32, s32, void *);
s32 IzFtoI(f32);
void IzMtx_CopyRotY(void *, void *, s32);
extern T_lbl_8056FFC8 *gSlgRoot;
extern f32 lbl_805723F8;extern f32 lbl_805723FC;
M2C_UNK sp8[12];
f32 var_f1, var_f2;
s32 temp_r3, temp_r5;
if ((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000U) var_f2=lbl_805723F8;
else var_f2=gSlgRoot->f50;
temp_r3=IzFtoI(lbl_805723FC*(arg0->f4D0*var_f2));
temp_r5=(s32)arg0->fB0;
arg0->f4CC+=temp_r3;
if((temp_r5&0x04000000)||((temp_r5&0x20000000)&&!(temp_r5&0x40000000))){
IzMtx_CopyRotY(sp8,HyObject_GetNodeMatrixPtr((void *)arg0->f1A8, 2),temp_r3);
HyObject_SetNodeMatrix(arg0->f1A8,2,sp8);
}else{
if ((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000U) var_f1=lbl_805723F8;
else var_f1=gSlgRoot->f50;
if(lbl_805723F8!=var_f1){
IzMtx_CopyRotY(sp8,HyObject_GetNodeMatrixPtr((void *)arg0->f1A8, 2),arg0->f4CC);
HyObject_SetNodeMatrix(arg0->f1A8,2,sp8);
}}
}

void *SlgUnitChar500_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitChar500StateMove_ctor(void *, s32, s32, s32, s32);
    void *obj;

    if (arg1 == 7) {
        obj = GnkTask_New(0x64);
        if (obj != NULL) {
            return SlgUnitChar500StateMove_ctor(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

typedef struct T_fn_800F2DD8_arg0 {
    u8 p0[0x10];
    void *f10;
    u8 p14[0x20];
    void *f34;
    u8 p38[0x10];
    s32 f48;
    Obj80406E20V * f4C;
} T_fn_800F2DD8_arg0;
#ifdef TARGET_PC
void *SlgUnitChar500StateMove_ctor(void *arg0_pc, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    T_fn_800F2DD8_arg0 *arg0 = (T_fn_800F2DD8_arg0 *)arg0_pc;
#else
void *SlgUnitChar500StateMove_ctor(T_fn_800F2DD8_arg0 *arg0) {
#endif

#ifdef TARGET_PC
    SlgUnitStateMove_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnitStateMove_ctor();
#endif
    arg0->f10 = SlgUnitChar500StateMove_vtbl;
    arg0->f34 = &SlgUnitChar500StateMove_vtbl[14];
    arg0->f48 |= 8;
    arg0->f4C->m801BE074(2, 1, -1);
    return arg0;
}

void SlgUnitChar500StateMove_Kill(SlgUnitStateBase *arg0) {
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(2);
    SlgUnitStateMove_Kill(arg0);
}

M2C_UNK SlgUnitChar500_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitChar500StateMove_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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
void SlgUnitChar500_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitChar500_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitChar500_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitChar500_dtor)(arg0 - offsetof(SlgUnit, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitChar500_dtor)(arg0 - offsetof(SlgUnit, f34));
#endif
}

#ifdef TARGET_PC
void SlgUnitChar500StateMove_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitChar500StateMove_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitChar500StateMove_dtor(SlgUnitStateBase *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitChar500StateMove_dtor)(arg0 - offsetof(SlgUnitStateBase, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitChar500StateMove_dtor)(arg0 - offsetof(SlgUnitStateBase, f34));
#endif
}

#ifdef TARGET_PC
void * SlgUnitEnt_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitEnt_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitEnt_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitEnt_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitEnt_ctor(void *arg0);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, s32);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

void IzMtx_CopyRotY(void *a, void *b, s32 c);

s32 IzIRand(s32);
extern const s32 lbl_803BCA40[];

/* .sdata2 805723F0-80572400 */
#pragma explicit_zero_data on
extern const f32 lbl_805723F0 = 40.0f;
extern const f32 lbl_805723F4 = 5.0f;
__declspec(section ".sdata2") f32 lbl_805723F8 = 0.0f;
__declspec(section ".sdata2") f32 lbl_805723FC = 182.044449f;

} /* extern "C" */

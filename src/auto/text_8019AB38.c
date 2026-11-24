/* Functions from 0x8019AB38 to 0x8019AFF0, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/GnkTask.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_8019AB38: first parameter of fn_80197728 */
#define S_fn_80197728_8019AB38_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_8019AB38 { S_fn_80197728_8019AB38_MEMBERS } S_fn_80197728_8019AB38;
/* Obj80405E40: vtable Obj80405E40_vtbl (auto/text_8019AB38.c); ctor/dtor Obj80405E40_ctor; alloc size 0x48; base GnkTask */
#define Obj80405E40_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34;
typedef struct Obj80405E40 { Obj80405E40_MEMBERS } Obj80405E40;
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8019AB38_obj T_fn_8019AB38_obj;
#define T_fn_8019AB38_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8019AB38_obj { T_fn_8019AB38_obj_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

M2C_UNK IzMemCopy(s32, s32, s32);

M2C_UNK IzTask_Phase2Pre();
extern T_lbl_8056FF68 *gSlgFlag;
extern void *gSlgMain;

M2C_UNK HyEnv_CommitAttr();

M2C_UNK IzTask_Phase1Pre();

void IzMemSet(void *, s32, s32);

extern S80362BB0 *gHyCurrentEnv;


M2C_UNK GnkPrintf(const char *, ...);

#include "cls/Variant.h"

static void fn_80197728(S_fn_80197728_8019AB38 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

typedef struct StrPool_803C2540 {
    char s0[0x31];
    char s31[0x1A];
    char s4B[0x26];
    char pad71[0x7];
} StrPool_803C2540;
s32 SlgFlag_Init(void){
s32 SysSuspendWork_GetSlgWork(void);
s32 SysSuspendWork_GetSlgWorkSize(void);
M2C_UNK ScrReadFlag(void*,s32,s32);
M2C_UNK IzFree(void*,s32);
void IzMemSet(void*,s32,s32);
void SlgFlag_Backup(void);
extern T_lbl_8056FF68 *gSlgFlag;
extern s32 lbl_8056FF6C;
extern const StrPool_803C2540 SlgFlagStrings;
Variant a,b;
s32 value;
T_fn_8019AB38_obj *obj;
gSlgFlag=0;
gSlgFlag=(T_lbl_8056FF68 *)SysSuspendWork_GetSlgWork();
if(gSlgFlag){
GnkPrintf(SlgFlagStrings.s0,gSlgFlag,SysSuspendWork_GetSlgWorkSize());
if(lbl_8056FF6C==0){
ScrReadFlag(&a,1,5);
if(a.type==0)value=a.value.i;
else if(a.type==1)value=(s32)a.value.f;
else value=0;
if(&a.obj!=NULL){obj=a.obj;if(obj && --obj->f8==0)IzFree(obj,0);}
if(value==0){
IzMemSet((void*)gSlgFlag,0,SysSuspendWork_GetSlgWorkSize());
if(lbl_8056FF6C==0)gSlgFlag->f4=-1;
if(lbl_8056FF6C==0)gSlgFlag->f8=-1;
if(lbl_8056FF6C==0)gSlgFlag->f2C=-1;
if(lbl_8056FF6C==0)gSlgFlag->f18=1;
if(lbl_8056FF6C==0)gSlgFlag->f30=0;
}else {
ScrReadFlag(&b,1,5);
if(b.type==0)value=b.value.i;
else if(b.type==1)value=(s32)b.value.f;
else value=0;
if(&b.obj!=NULL){obj=b.obj;if(obj && --obj->f8==0)IzFree(obj,0);}
if(value==2)SlgFlag_Backup();
else GnkPrintf(SlgFlagStrings.s31);
}
}
return 1;
}
return 0;
}

void SlgFlag_Release(void) {
    extern T_lbl_8056FF68 *gSlgFlag;
    gSlgFlag = 0;
}

u8 SlgFlag_Get(u32 arg0) {
    M2C_UNK GnkErrorf(char *, ...);
    extern const StrPool_803C2540 SlgFlagStrings;
    extern T_lbl_8056FF68 *gSlgFlag;

    if (arg0 > 0xFFU) {
        GnkErrorf((char *) SlgFlagStrings.s4B);
        return 0;
    }
    return gSlgFlag->f300[arg0];
}

void SlgFlag_Add(u32 arg0, s32 arg1) {
M2C_UNK GnkErrorf(char *, ...);
extern T_lbl_8056FF68 *gSlgFlag;
extern s32 lbl_8056FF6C;
extern const StrPool_803C2540 SlgFlagStrings;
u8 *p;
if(lbl_8056FF6C==0) {
if(arg0>0xFF) { GnkErrorf((char*)SlgFlagStrings.s4B); return; }
p=&gSlgFlag->f300[arg0];
p[0]=p[0]+arg1;
}
}

void SlgFlag_Restore(void) {
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    extern T_lbl_8056FF68 *gSlgFlag;
    IzMemCopy((s32)(gSlgFlag + 1), (s32)gSlgFlag, sizeof(T_lbl_8056FF68));
}

void SlgFlag_Backup(void);

void SlgFlag_Backup(void) {
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    extern T_lbl_8056FF68 *gSlgFlag;
    IzMemCopy((s32)gSlgFlag, (s32)(gSlgFlag + 1), sizeof(T_lbl_8056FF68));
}

extern void IzTask_Kill();
void Obj80405E40_Procedure(s32 arg0, s32 arg1);
M2C_UNK Obj80405E40_dtor(Obj80405E40 *arg0, s32 arg1);
void Obj80405E40_dtor_thunk(s32 arg0, s32 arg1);
void Obj80405E40_Procedure_thunk(s32 arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *Obj80405E40_vtbl[20] = {
    0, 0, &Obj80405E40_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, 0, 0,
    &Obj80405E40_dtor_thunk, &SlgMsgNode_BroadcastMessage, &Obj80405E40_Procedure_thunk, &Obj80405E40_Procedure
};  /* 0x80405E40 size 0x50 */

void *Obj80405E40_ctor(Obj80405E40 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    void fn_8019AEBC(s32);
    
    extern s32 lbl_8056FF70;

    GnkTask_ctor2(arg0, arg1);
    SlgMsgNode_ctor((s32) &arg0->f34, arg2);
    arg0->f10 = Obj80405E40_vtbl;
    arg0->f34 = &Obj80405E40_vtbl[14];
    lbl_8056FF70 = 0;
    fn_8019AEBC(0);
    return arg0;
}

void Obj80405E40_Procedure(s32 arg0, s32 arg1) {
    extern s32 lbl_8056FF74;

    switch (arg1) {
    case 0x57:
        lbl_8056FF74 = 1;
        break;
    case 0x5B:
        lbl_8056FF74 = 0;
        break;
    case 4:
        lbl_8056FF74 = 2;
        break;
    case 5:
        lbl_8056FF74 = 0;
        break;
    }
}

void fn_8019AEBC(s32 arg0);

void fn_8019AEBC(s32 arg0) {
    extern s32 lbl_8056FF74;
    lbl_8056FF74 = arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8019AEC4(void) {
    M2C_UNK AbkPlayer_Draw(s32);
    M2C_UNK HyEnv_CommitAttr(s32);
    M2C_UNK HyAttr_SetFlags(s32, s32, s32);
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF74;
    extern S80362BB0 *gHyCurrentEnv;
    S80362BB0 *early;
    s32 flags;
    S80362BB0 *p;
    if (lbl_8056FF74 == 2) {
        early = gHyCurrentEnv;
        HyEnv_CommitAttr((long)early);
        early->f120->f10 |= 0x40;
    }
    if (lbl_8056FF70 != 0) {
        if (lbl_8056FF74 != 0) {
            early = gHyCurrentEnv;
            HyEnv_CommitAttr((long)early);
            early->f120->f10 &= ~0x40;
        } else {
            p = gHyCurrentEnv;
            flags = p->f120->f10;
            AbkPlayer_Draw(lbl_8056FF70);
            HyEnv_CommitAttr((long)p);
            HyAttr_SetFlags(((s32)p->f120), 0, flags | 0x40);
        }
    }
}

M2C_UNK Obj80405E40_dtor(Obj80405E40 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor((void *) arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete((void *) arg0);
        }
    }
    return (M2C_UNK)arg0;
}

void Obj80405E40_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK Obj80405E40_dtor(Obj80405E40 *, s32);
    Obj80405E40_dtor((Obj80405E40 *)(arg0 - 0x34), arg1);
}

void Obj80405E40_Procedure_thunk(s32 arg0, s32 arg1) {
    void Obj80405E40_Procedure(s32, s32);
    Obj80405E40_Procedure(arg0 - 0x34, arg1);
}

const StrPool_803C2540 SlgFlagStrings = {
    "[SLG][Flag] Initialized. Addr:0x%08X Size:0x%08X",
    "[SLG][Flag] Resume start.",
    "[Error][SLG][Flag] Over index number.",
    {0}
};

T_lbl_8056FF68 *gSlgFlag = 0;
s32 lbl_8056FF6C = 0;
s32 lbl_8056FF70 = 0;
s32 lbl_8056FF74 = 0;

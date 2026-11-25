/* Functions from 0x8010106C to 0x80101978, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgThinkBase.h"
#include "cls/SlgUnit.h"
#include "cls/S801B27DC.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitGaranRevolveThinker: vtable SlgUnitGaranRevolveThinker_vtbl (auto/text_8010106C.c) */
#define Obj803FA230_MEMBERS \
    u8 p0[0x34]; \
    u8 f34[0x18]; \
    s32 f4C;
typedef struct SlgUnitGaranRevolveThinker { Obj803FA230_MEMBERS } SlgUnitGaranRevolveThinker;
#include "cls/SlgThinkCtrl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_fn_801012B8_p T_fn_801012B8_p;
typedef struct T_fn_80101478_obj T_fn_80101478_obj;
typedef struct T_fn_80101478_last T_fn_80101478_last;
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_fn_801012B8_p_MEMBERS \
    u8 p0[0x1A8]; \
    s32 f1A8;
struct T_fn_801012B8_p { T_fn_801012B8_p_MEMBERS };
#define T_fn_80101478_obj_MEMBERS \
    u8 p0[0x184]; \
    void *f184;
struct T_fn_80101478_obj { T_fn_80101478_obj_MEMBERS };
#define T_fn_80101478_last_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0xD0]; \
    void *f184;
struct T_fn_80101478_last { T_fn_80101478_last_MEMBERS };

extern void *SlgUnitGaranRevolveThinker_vtbl[];
extern void *SlgThinkGaranRevolveCustom1_vtbl[];
extern void *SlgUnitGaranRevolve_vtbl[];

void SlgMsgNode_OnMessage(void);
void SlgThinkBase_Phase4(void);
void SlgThinkBase_Phase3(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
void * SlgUnitGaranRevolve_CreateThinker(s32 arg0);
s32 SlgUnitGaranRevolve_CreateState(SlgUnitGaranRevolve *arg0, s32 arg1);
s32 SlgUnitGaranRevolve_SuspendChar(s32 arg0, s32 arg1);
s32 SlgUnitGaranRevolve_ResumeChar(SlgUnitGaranRevolve *arg0, void *arg1);
M2C_UNK SlgThinkGaranRevolveCustom1_dtor(SlgThinkGaranRevolveCustom1 *arg0, s32 arg1);
void SlgThinkGaranRevolveCustom1_Phase2(SlgThinkGaranRevolveCustom1 *arg0);
s32 SlgUnitGaranRevolveThinker_GetThinkCost(s32 arg0, s32 arg1);
s32 SlgUnitGaranRevolveThinker_IsThinkEnabled(s32 arg0, s32 arg1);
s32 SlgUnitGaranRevolveThinker_CreateThink(SlgUnitGaranRevolveThinker *arg0, s32 arg1);
s32 SlgUnitGaranRevolve_dtor(SlgUnitGaranRevolve *arg0, s32 arg1);
void * SlgUnitGaranRevolveThinker_dtor(SlgUnitGaranRevolveThinker *arg0, s32 arg1);
void SlgUnitGaranRevolve_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgThinkGaranRevolveCustom1_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgThinkGaranRevolveCustom1_dtorThunk(s32 arg0);
#endif
void SlgUnitGaranRevolveThinker_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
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
extern void SlgThinkCtrl_Kill();
extern void SlgThinkCtrl_Phase2Pre();
extern void SlgThinkCtrl_Phase3Pre();
extern void SlgThinkCtrl_Phase4Pre();
extern void SlgThinkCtrl_EvaluateTarget();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitGaranRevolveThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaranRevolveThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaranRevolveThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitGaranRevolveThinker_CreateThink, (void *)SlgUnitGaranRevolveThinker_IsThinkEnabled, (void *)SlgUnitGaranRevolveThinker_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgThinkGaranRevolveCustom1_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkGaranRevolveCustom1_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkGaranRevolveCustom1_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkGaranRevolveCustom1_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgUnitGaranRevolve_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaranRevolve_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaranRevolve_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitGaranRevolve_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitGaranRevolve_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnitGaranRevolve_SuspendChar, (void *)SlgUnitGaranRevolve_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

f32 IzFRand(f32);

extern T_lbl_8056FF40 *gSlgPadSys;

s32 SlgPadSys_IsInputEnabled(void);

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

M2C_UNK IzMemCopy(s32, s32, s32);
s32 GnkNew(s32);

void *GnkTask_New(s32);

M2C_UNK GnkPrintf(void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

M2C_UNK SlgUnit_RestoreMotion(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, s32);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

void IzMtx_CopyRotY(void *a, void *b, s32 c);

#ifdef TARGET_PC
void *SlgUnitGaranRevolve_ctor(SlgUnitGaranRevolve *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitGaranRevolve_ctor(SlgUnitGaranRevolve *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnit_ctor(void *);
#endif

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitGaranRevolve_vtbl);
    arg0->f34 = &SlgUnitGaranRevolve_vtbl[14];
    arg0->f4CC = 0;
    arg0->f4D0 = -1;
    return arg0;
}

void *SlgUnitGaranRevolve_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitGaranRevolveThinker_vtbl);
        temp_r3->f34 = &SlgUnitGaranRevolveThinker_vtbl[14];
    }
    return temp_r3;
}

s32 SlgUnitGaranRevolve_CreateState(SlgUnitGaranRevolve *arg0, s32 arg1) {
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 old;
    u32 n;
    GnuMdlInfo *temp_r5;
    s32 var_r4;
    GnuMdlInfo_entry *var_r3;
    void *p;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    old = arg0->f4D0;
    if (arg0->f8C->f4 == arg0
        && gSlgWork->f10 != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            arg0->f4D0 = 0x182B8;
        } else {
            arg0->f4D0 = -1;
        }
    } else {
        arg0->f4D0 = -1;
    }
    if (old != arg0->f4D0) {
        if (old >= 0) {
            SlgUnit_DeleteAbk((s32) arg0, 0x2B5C);
        }
        if (arg0->f4D0 >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                n = SlgUnit_RemapResId(arg0, 0x43);
                temp_r5 = arg0->f21C;
                if (n >= temp_r5->f18->f8) {
                    var_r3 = 0;
                } else {
                    var_r3 = &temp_r5->f1C[n];
                }
                if (var_r3 != NULL) {
                    if (var_r3->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = var_r3->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            p = SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x2B5C, 1);
            if (p != NULL) {
                SlgUnitAbk_AttachToUnit(p, arg0->f46C->f90, -1);
            }
        }
    }
    return 0;
}

s32 SlgUnitGaranRevolve_SuspendChar(s32 arg0, s32 arg1) {
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    IzMemCopy(arg1, arg0 + 0x4CC, 4);
    return 4;
}

s32 SlgUnitGaranRevolve_ResumeChar(SlgUnitGaranRevolve *arg0, void *arg1) {
#ifndef TARGET_PC
    M2C_UNK IzMemCopy(void *, void *, s32);
#endif
    s32 HyObject_SetNodeOverride(s32, s32, s32, s32);
    M2C_UNK IzMtx_CopyRotX(s32, s32, s32);
    T_fn_801012B8_p *p;
    s32 h;

#ifdef TARGET_PC
    IzMemCopy((s32)&arg0->f4CC, (s32)arg1, 4);
#else
    IzMemCopy((void *)((s32)&arg0->f4CC), arg1, (long)4);
#endif
    p = (T_fn_801012B8_p *)(arg0)->f46C;
    if (p != NULL) {
        h = HyObject_SetNodeOverride(p->f1A8, 7, 0, 0);
        IzMtx_CopyRotX(h, h, arg0->f4CC);
    }
    return 4;
}

typedef struct Str803BC8F8 {
    /* 0x000 */ u8 s0[0x2B]; /* "[SLG][Think] Start Garan Revolve Custom 1." */
    /* 0x02B */ u8 s2B[0x2D]; /* "[SLG][Think] End Garan Revolv Custom 1." */
} Str803BC8F8;
void *SlgThinkGaranRevolveCustom1_ctor(SlgThinkGaranRevolveCustom1 *arg0, void *arg1, s32 arg2) {
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    f32 IzFRand(f32);
    void *ScrSystem_Get();
    
    extern Str803BC8F8 SlgThinkGaranRevolveCustom1_strings;

    s32 zero;
    GnkTask *temp_r3;

    SlgThinkBase_ctor(arg0, (s32) arg1, 0xA, arg2);
    zero = 0;
    arg0->f10 = ((u8 *)SlgThinkGaranRevolveCustom1_vtbl);
    arg0->f14 = &SlgThinkGaranRevolveCustom1_vtbl[3];
    arg0->f0 = 0x43524742;
    arg0->f34 = zero;
    arg0->f3C = zero;
    if (IzFRand(100.0f) < 50.0f) {
        arg0->f38 = zero;
    } else {
        arg0->f38 = 1;
    }
    temp_r3 = (GnkTask *)ScrSystem_Get();
    temp_r3->f18 |= 0x0EF08000;
    GnkPrintf(SlgThinkGaranRevolveCustom1_strings.s0);
    return arg0;
}

M2C_UNK SlgThinkGaranRevolveCustom1_dtor(SlgThinkGaranRevolveCustom1 *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    void *ScrSystem_Get();
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    
    extern Str803BC8F8 SlgThinkGaranRevolveCustom1_strings;
    GnkTask *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkGaranRevolveCustom1_vtbl);
        arg0->f14 = &SlgThinkGaranRevolveCustom1_vtbl[3];
        SlgUnit_DeleteAbk(((s32)arg0->f2C), 0x4E20);
        temp_r3 = (GnkTask *)ScrSystem_Get();
        temp_r3->f18 &= 0xF10F7FFF;
        GnkPrintf(SlgThinkGaranRevolveCustom1_strings.s2B);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

typedef struct T_fn_80101478_f2C {
    u8 pad0[0x46C];
    union { void* f46C; s32 f46C_s32; };
} T_fn_80101478_f2C;
void SlgThinkGaranRevolveCustom1_Phase2(SlgThinkGaranRevolveCustom1 *arg0) {
 u32 SlgUnit_RemapResId(void*,s32); M2C_UNK SlgUnit_SetMotion(void*,s32); M2C_UNK SlgUnit_RestoreMotion(s32);
 s32 HyObject_SetNodeOverride(s32,s32,s32,s32); M2C_UNK IzMtx_CopyRotX(s32,s32,s32); void IzMtx_CopyRotY(void*,void*,s32);
 M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
 
 s32 n,pressed,h,value;
 SlgFreeCursorUnit *owner; GnuMdlInfo *table; GnuMdlInfo_entry *entry; GnuMdlInfo_item *item; T_fn_80101478_obj *obj; void *mat; T_fn_80101478_last *last;
 u32 index;
 switch(arg0->f34) {
 case 0:
 owner=arg0->f2C;n=arg0->f38;
 if(!owner->f21C)item=0;
 else {
 index=SlgUnit_RemapResId(owner,0x44);table=owner->f21C;
 if(index>=table->f18->f8)entry=0;
 else entry=&table->f1C[index];
 if(entry) {
 if((u8)n>=entry->f8)item=0;
 else item=&entry->f0[(u8)n];
 }else item=0;
 }
 value=item->f4;
 owner=arg0->f2C; owner=(SlgFreeCursorUnit *)owner->f46C;
 if(!value)return;
 if(!(owner->f1C8<2.0f))return;
 SlgUnit_SetMotion(owner,value);
 arg0->f3C=0;
 arg0->f34=1;
 ((Obj80406E20V*)arg0->f2C)->m801BE074(0x19,1,-1);
 case 1:
 arg0->f3C++;
 if(arg0->f3C<=99) {
 if(!gSlgPadSys || !SlgPadSys_IsInputEnabled())pressed=0;
 else pressed=(gSlgPadSys->f80&0x200020)!=0;
 if(!pressed)break;
 }
 if(arg0->f38==0) {
 owner=arg0->f2C;n=0x4000;owner->f4CC+=0x4000;
 }else {
 owner=arg0->f2C;n=-0x4000;owner->f4CC-=0x4000;
 }
 owner=arg0->f2C; owner=(SlgFreeCursorUnit *)owner->f46C; h=HyObject_SetNodeOverride((s32)owner->f1A8,7,0,0);
 IzMtx_CopyRotX(h,h,n);
 obj=(T_fn_80101478_obj *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,0x3ef,0);
 if(obj){mat=obj->f184;if(mat)IzMtx_CopyRotY(mat,mat,-n);}
 obj=(T_fn_80101478_obj *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,0x3f1,0);
 if(obj){mat=obj->f184;if(mat)IzMtx_CopyRotY(mat,mat,-n);}
 obj=(T_fn_80101478_obj *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,0x3f2,0);
 if(obj){mat=obj->f184;if(mat)IzMtx_CopyRotY(mat,mat,-n);}
 last=(T_fn_80101478_last *)SlgUnits_FindByCharId((s32)&gSlgWork->f64,0x3f5,0);
 if(last){mat=last->f184;if(mat)IzMtx_CopyRotY(mat,mat,-n);}
 if(last){last->fA4|=0x02000000;last->fB0|=0x40;}
 owner=arg0->f2C; SlgUnit_RestoreMotion(owner->f46C);
 arg0->f34=2;
 break;
 case 2: arg0->f4|=0x08000000;break;
 }
}

s32 SlgUnitGaranRevolveThinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s16 SlgThinkCtrl_GetThinkCost(s32, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 1;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost(arg0, arg1); /* PC: tail call forwards r3, r4 */
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitGaranRevolveThinker_IsThinkEnabled(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkCtrl_IsThinkEnabled(void *, s32);

    if (arg1 == 0xA) {
        return 1;
    }
    return SlgThinkCtrl_IsThinkEnabled((void *)arg0, arg1);
}

s32 SlgUnitGaranRevolveThinker_CreateThink(SlgUnitGaranRevolveThinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    SlgThinkGaranRevolveCustom1 *temp_r3;
    void *temp_r4;
    if (arg1 == 0xA) {
        temp_r3 = (SlgThinkGaranRevolveCustom1 *)GnkNew(0x40);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = arg0->f34;
        }
        return (s32) SlgThinkGaranRevolveCustom1_ctor(temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

s32 SlgUnitGaranRevolve_dtor(SlgUnitGaranRevolve *arg0, s32 arg1) {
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

void *SlgUnitGaranRevolveThinker_dtor(SlgUnitGaranRevolveThinker *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgUnitGaranRevolve_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitGaranRevolve_dtor((SlgUnitGaranRevolve *)(arg0 - offsetof(SlgUnitGaranRevolve, f34)), arg1);
}

#ifdef TARGET_PC
void SlgThinkGaranRevolveCustom1_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkGaranRevolveCustom1_dtor(SlgThinkGaranRevolveCustom1 *arg0, s32 arg1);
    SlgThinkGaranRevolveCustom1_dtor((SlgThinkGaranRevolveCustom1 *)(arg0 - offsetof(SlgThinkGaranRevolveCustom1, f14)), arg1);
}
#else
void SlgThinkGaranRevolveCustom1_dtorThunk(s32 arg0) {
    M2C_UNK SlgThinkGaranRevolveCustom1_dtor(SlgThinkGaranRevolveCustom1 *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))SlgThinkGaranRevolveCustom1_dtor)(arg0 - offsetof(SlgThinkGaranRevolveCustom1, f14));
}
#endif

void SlgUnitGaranRevolveThinker_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitGaranRevolveThinker_dtor((SlgUnitGaranRevolveThinker *)((char *)arg0 - offsetof(SlgUnitGaranRevolveThinker, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitGaran1004_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitGaran1004_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitGaran1004_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitGaran1004_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitGaran1004_ctor(void *arg0);

extern const s32 lbl_803BCA40[];

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

s32 SlgUnits_FindByCharId(s32, s32, s32);

__declspec(section ".rodata") Str803BC8F8 SlgThinkGaranRevolveCustom1_strings = {
    "[SLG][Think] Start Garan Revolve Custom 1.",
    "[SLG][Think] End Garan Revolv Custom 1.",
};

} /* extern "C" */

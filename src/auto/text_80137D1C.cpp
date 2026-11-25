/* Functions from 0x80137D1C to 0x8013843C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgMain.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/SlgThinkBase.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SlgUnit: first parameter of SelValue8013AC4C */
/* SlgFreeCursorUnit: first parameter of SelectionIsInactive */
/* SlgUnitHellThinker: vtable SlgUnitHellThinker_vtbl (auto/text_80137D1C.c) */
#define Obj803FFDC0_MEMBERS \
    u8 p0[0x34]; \
    u8 f34[0x18]; \
    s32 f4C;
typedef struct SlgUnitHellThinker { Obj803FFDC0_MEMBERS } SlgUnitHellThinker;
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgThinkCtrl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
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

extern void *SlgUnitHellThinker_vtbl[];
extern void *SlgThinkHellDamage_vtbl[];
extern void *SlgUnitHell_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

void SlgMsgNode_OnMessage(void);
void SlgThinkBase_Phase4(void);
void SlgThinkBase_Phase3(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateState(void);
void * SlgUnitHell_CreateThinker(s32 arg0);
M2C_UNK SlgThinkHellDamage_dtor(IzBase *arg0, s32 arg1);
void SlgThinkHellDamage_Phase2(SlgThinkHellDamage *arg0);
s32 SlgUnitHellThinker_GetThinkCost(s32 arg0, s32 arg1);
s32 SlgUnitHellThinker_IsThinkEnabled(s32 arg0, s32 arg1);
s32 SlgUnitHellThinker_CreateThink(SlgUnitHellThinker *arg0, s32 arg1);
M2C_UNK SlgUnitHell_dtor(SlgUnit *arg0, s32 arg1);
void * SlgUnitHellThinker_dtor(SlgUnitHellThinker *arg0, s32 arg1);
void SlgUnitHell_dtorThunk(s32 arg0, s32 arg1);
void SlgThinkHellDamage_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitHellThinker_dtorThunk(s32 arg0, s32 arg1);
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
void *SlgUnitHellThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitHellThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitHellThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitHellThinker_CreateThink, (void *)SlgUnitHellThinker_IsThinkEnabled, (void *)SlgUnitHellThinker_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgThinkHellDamage_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkHellDamage_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkHellDamage_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkHellDamage_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgUnitHell_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitHell_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitHell_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnit_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitHell_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

s32 SlgGetCharCategory(s32);

extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFC8 *gSlgRoot;

s32 SlgPadSys_IsInputEnabled(void);
void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

s32 GnkNew(s32);

void *GnkTask_New(s32);

static inline bool SelectionIsInactive(SlgFreeCursorUnit *obj) {
    return SlgGetCharCategory(obj->f94) == 0;
}

M2C_UNK GnkPrintf(void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

extern SlgMain *gSlgMain;

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);

f32 GnuValue_GetFloat(s32);

/* T_fn_80137D1C_arg0: what arg0 of SlgUnitHell_ctor points to */
typedef struct T_fn_80137D1C_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_80137D1C_arg0;
#ifdef TARGET_PC
void *SlgUnitHell_ctor(T_fn_80137D1C_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
void *SlgUnitHell_ctor(T_fn_80137D1C_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor(void *a);
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitHell_vtbl);
    arg0->f34 = &SlgUnitHell_vtbl[0xE];
    return arg0;
}

void *SlgUnitHell_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitHellThinker_vtbl);
        temp_r3->f34 = (u8 *)&SlgUnitHellThinker_vtbl[0xE];
    }
    return temp_r3;
}

void *SlgThinkHellDamage_ctor(SlgThinkHellDamage *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    M2C_UNK GnkPrintf(void *, ...);

    SlgThinkBase_ctor(arg0, arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)SlgThinkHellDamage_vtbl);
    arg0->f14 = &SlgThinkHellDamage_vtbl[3];
    arg0->f34 = 0;
    arg0->f38_f = 0.0f;
    GnkPrintf((void *)("[SLG][Think] Start Hell damage."));
    return arg0;
}

M2C_UNK SlgThinkHellDamage_dtor(IzBase *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkHellDamage_vtbl);
        arg0->f14 = &SlgThinkHellDamage_vtbl[3];
        GnkPrintf((void *)("[SLG][Think] End Hell damage."), "[SLG][Think] Start Hell damage.", ((u8 *)SlgThinkHellDamage_vtbl));
        SlgThinkBase_dtor((void *)arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma push

void SlgThinkHellDamage_Phase2(SlgThinkHellDamage *arg0) {
f32 GnuValue_GetFloat(s32);
M2C_UNK SlgUnit_RequestState(void *,s32,s32,s32,s32,f32);
M2C_UNK SlgUnit_IsAbkFinished(s32,s32);
M2C_UNK SlgUnit_SetMdlNumber(s32,s32,s32,s32);
extern SlgMain *gSlgMain;extern T_lbl_8056FFBC *gSlgWork;

void **scan;
u32 *count;
void **selected;
T_lbl_8056FFBC *stage;
u32 total;
u32 i;
u32 j;
SlgFreeCursorUnit *owner;
SlgFreeCursorUnit *actor;
f32 angle,delta;
s32 pressed;
s32 state=arg0->f34;
switch (state) {
default: goto update;
case 0:
SlgUnit_RequestState(arg0->f2C,6,0,0,1,0.0f);
arg0->f34++;
case 1:
stage=gSlgWork;
count=&stage->fBB0+1;
*--count=0;
selected=(void**)&stage->fBB4[-1];
selected++;
total=gSlgWork->f3B4;
scan=(void**)(gSlgWork->f228);
for(i=0;i<total;scan++,i++) {
actor=(SlgFreeCursorUnit *)(*scan);
actor->fA4&=~0x01000000;
owner=arg0->f2C;
if(owner!=actor && owner->f454==actor->f454 && SelectionIsInactive(actor)) {
actor->fA4|=0x01000000;
selected[*count]=actor;
(*count)++;
}
}
if(*count==0) {arg0->f34=4;goto update;}
actor=arg0->f2C;
fn_801BFED8(actor,actor->f7E);
SlgUnit_SetMdlNumber(((s32)arg0->f2C),0x43,1,-1);
((Obj80406E20V *)arg0->f2C)->m8019A3D0(12);
((Obj80406E20V *)arg0->f2C)->m8019A3D0(16);
owner=(SlgFreeCursorUnit *)(gSlgMain?gSlgMain->f88:0);
if(!owner) return;
angle=-GnuValue_GetFloat((s32)arg0->f2C->f238_p->f7AC[0]);
for(j=0;j<(u32)*count;selected++,j++) {
SlgFreeCursorUnit *vObj80406808 = (SlgFreeCursorUnit *)(*selected);
SlgUnitSys_AddDamage(owner,arg0->f2C->f90,vObj80406808->f90,0,1,0.0f,angle,0.0f);
}
((Obj80406E20V *)arg0->f2C)->m801BE074(0x19,1,-1);
arg0->f38_f=0.0f;
arg0->f34++;
case 2:
if(!SlgUnit_IsAbkFinished(((s32)arg0->f2C),0x43)) {
if(!(10.0f<=arg0->f38_f)) goto update;
if(!gSlgPadSys || !SlgPadSys_IsInputEnabled()) pressed=0;
else pressed=(gSlgPadSys->f80&0x200020)!=0;
if(!pressed) goto update;
}
((Obj80406E20V *)arg0->f2C)->m801BE0F0(0x19);
SlgUnit_DeleteAbk(((s32)arg0->f2C),0x43);
((Obj80406E20V *)arg0->f2C)->m8019A3D0(17);
((Obj80406E20V *)arg0->f2C)->m8019A3D0(13);
((Obj80406E20V *)arg0->f2C)->m8019A3D0(14);
arg0->f34++;
case 3:
if(gSlgWork->f10==2) goto update; /* goto ladder: a switch compiles to a different compare sequence */
arg0->f34++;
case 4:
arg0->f4|=0x08000000;
update:
if((gSlgRoot->f5C->f18&0x0ed00000)==0x0ed00000) delta=0.0f;
else delta=gSlgRoot->f50;
arg0->f38_f+=delta;
}
}
#pragma pop

s32 SlgUnitHellThinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s16 SlgThinkCtrl_GetThinkCost(void *, s32);

    if (arg1 == 0xA) {
        return 0;
    }
    return SlgThinkCtrl_GetThinkCost((void *)arg0, arg1); /* tail call, r3/r4 unchanged */
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();

    if (arg1 == 0xA) {
        return 0;
    }
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitHellThinker_IsThinkEnabled(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkCtrl_IsThinkEnabled(void *, s32);

    if (arg1 == 0xA) {
        return 1;
    }
    return SlgThinkCtrl_IsThinkEnabled((void *)arg0, arg1);
}

s32 SlgUnitHellThinker_CreateThink(SlgUnitHellThinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    void *SlgThinkHellDamage_ctor(SlgThinkHellDamage *, s32, s32);
    SlgThinkHellDamage *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (SlgThinkHellDamage *)GnkNew(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = arg0->f34;
        }
        return (s32) SlgThinkHellDamage_ctor(temp_r3, (s32) temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK SlgUnitHell_dtor(SlgUnit *arg0, s32 arg1) {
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
void *SlgUnitHellThinker_dtor(SlgUnitHellThinker *arg0, s32 arg1) {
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
void SlgUnitHell_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitHell_dtor(SlgUnit *, s32);
    SlgUnitHell_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

void SlgThinkHellDamage_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkHellDamage_dtor(IzBase *, s32);
    SlgThinkHellDamage_dtor((IzBase *)(arg0 - offsetof(IzBase, f14)), arg1);
}

void SlgUnitHellThinker_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitHellThinker_dtor((SlgUnitHellThinker *)(arg0 - offsetof(SlgUnitHellThinker, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitKodoku_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitKodoku_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitKodoku_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitKodoku_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitKodoku_ctor(void *arg0);

static inline s32 SelValue8013AC4C(SlgUnit *owner, s32 id, s32 variant) {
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

} /* extern "C" */

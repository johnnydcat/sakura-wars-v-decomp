/* Functions from 0x80132A84 to 0x80133BF4, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
#include "cls/S8019C7D0.h"
#include "cls/S8019F2E8.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitChar10019StateAtkNormal: vtable SlgUnitChar10019StateAtkNormal_vtbl (auto/text_80132A84.c) */
#include "cls/GnkTask.h"
#include "cls/SlgWorkRef.h"
typedef struct SlgUnitChar10019StateAtkNormal {
    Obj803DFE00_MEMBERS
    struct SlgMsgNode f34;
    u8 p48[0x4];
    struct T_fn_8013397C_p *f4C;
    u8 p50[0x38];
    s32 f88;
} SlgUnitChar10019StateAtkNormal;
#include "cls/SlgThinkCtrl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_8013397C_p T_fn_8013397C_p;
#define S8019F2E8_f4_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_lbl_8056FFBC_f68 { S8019F2E8_f4_MEMBERS };
#define T_fn_8013397C_p_MEMBERS \
    u8 p0[0x4CC]; \
    s32 f4CC;
struct T_fn_8013397C_p { T_fn_8013397C_p_MEMBERS };

extern void *SlgUnitChar10019Thinker_vtbl[];
extern void *SlgUnitChar10019StateAtkNormal_vtbl[];
extern void *SlgUnitChar10019_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);
#ifdef TARGET_PC
M2C_UNK SlgUnits_FindByCharId(void *, s32, s32);
#else
s32 SlgUnits_FindByCharId(s32, s32, s32);
#endif

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

s32 SlgGetCharCategory(s32);

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill();

void SlgUnitStateAtkNormal_Phase1Pre();

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

M2C_UNK IzMemCopy(s32, s32, s32);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

static inline s32 ActorVt_IsActive(Obj80406E20V *obj) { return obj->m801C03C4(); }

M2C_UNK SlgUnit_Kill(s32);
M2C_UNK GnkPrintf(const void *, ...);

M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);

M2C_UNK IzTask_Phase2Pre(void *);

extern S8019C7D0 *gSlgMain;

static inline void AddField24CMaskB(s32 shift) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    s32 sum;
    s32 flag;
    T_lbl_8056FF68 *p;
    s32 mask;

    mask = 1 << shift;
    flag = lbl_8056FF6C;
    if (flag == 0) {
        p = gSlgFlag;
        sum = mask + p->f24C;
        if (flag == 0) {
            p->f24C = sum;
        }
    }
}

void SlgMsgNode_OnMessage(void);

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

void SlgUnitStateAtkNormal_BeginStep(void);

s32 SlgThinkCtrl_CreateThink(void);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, s32);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

f32 GnuValue_GetFloat(s32);

#ifdef TARGET_PC
void *SlgUnitChar10019_ctor(SlgUnitChar10019 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitChar10019_ctor(SlgUnitChar10019 *arg0) {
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
    arg0->f10 = ((u8 *)SlgUnitChar10019_vtbl);
    arg0->f34 = &SlgUnitChar10019_vtbl[14];
    arg0->f4CC = 0;
    arg0->f4D4 = 0;
    arg0->f4E8 = 0;
    arg0->f4EC = 0;
    arg0->f4F0 = 0;
    arg0->f4F4 = 0;
    arg0->f4D8[0] = 0;
    arg0->f4D8[1] = 0;
    arg0->f4D8[2] = 0;
    arg0->f4D8[3] = 0;
    switch (arg0->f94) {
    case 0x2723:
        arg0->f4D0 = 3;
        break;
    case 0x2724:
        arg0->f4D0 = 4;
        break;
    case 0x2725:
        arg0->f4D0 = 5;
        break;
    case 0x2726:
        arg0->f4D0 = 6;
        break;
    }
    return arg0;
}
void *SlgUnitChar10019_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)(GnkTask_New(0x294));
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitChar10019Thinker_vtbl);
        temp_r3->f34 = &SlgUnitChar10019Thinker_vtbl[14];
    }
    return temp_r3;
}

#ifdef TARGET_PC
struct T_fn_80133930_arg0;
#endif
void *SlgUnitChar10019_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitChar10019StateAtkNormal_ctor(struct T_fn_80133930_arg0 *arg0, s32 unused1, s32 unused2, s32 unused3, s32 unused4);
    T_fn_80133930_arg0 *obj;

    if (arg1 == 0xE) {
        obj = (T_fn_80133930_arg0 *)GnkTask_New(0x8C);
        if (obj != NULL) {
            return SlgUnitChar10019StateAtkNormal_ctor(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitChar10019_Phase2Pre(SlgUnitChar10019 *self) {
void fn_8013381C(SlgUnitChar10019 *); void fn_80133688(SlgUnitChar10019 *);
M2C_UNK SlgUnits_FindByCharId(void *, s32, s32);
M2C_UNK fn_801B4100(s32,s32,s32);
M2C_UNK SlgMain_ChangeField(void*,u32,s32);
M2C_UNK SlgCameraSysSetTargetUnit(s32); M2C_UNK SlgCameraSysSetMode(s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
M2C_UNK SlgSeStop(s32);
M2C_UNK SlgSePlay(s32,s32,s32,s32,f32);
M2C_UNK fn_801C319C(s32);
extern S8019C7D0 *gSlgMain;
extern T_lbl_8056FF68 *gSlgFlag;

SlgUnitChar10019 *arg0 =self;
s32 count;
void **list;
union { void **p; SlgUnitChar10019 *w; } slot; /* arg0 shifted by i slots: w->f4D8[0] is arg0->f4D8[i] */
s32 i;
void *effect; GnuMdlInfo_entry *entry; GnuMdlInfo *data; SlgUnit *obj;
s32 resource;
u32 index,mask;
struct { s32 value; } bit;
IzTask_Phase2Pre(arg0);
if(arg0->f4&0x40000000) return;
fn_8013381C(arg0);
if(arg0->f4CC==11) return;
obj=(SlgUnit *)SlgUnits_FindByCharId((void *)((s32)&gSlgWork->f64_s), arg0->f4D0, 0);
arg0->f4D4=obj;
if(!obj)return;
list=(void**)gSlgWork->f228;
count=gSlgWork->f3B4;
switch(arg0->f4CC){
case 0:
mask=gSlgFlag->f248;
if(obj){
bit.value=obj->f94;
if(mask & (1<<bit.value)){
fn_801B4100((s32)arg0,20000,30); arg0->f4CC=2;
break;
}
}
case 1:
if(arg0->f3F8!=14)fn_80133688(arg0);
break;
case 2:
arg0->f4E8=0;
SlgMain_ChangeField((void*)gSlgMain,obj->f454,0);
SlgCameraSysSetTargetUnit(arg0->f4D4->f90); SlgCameraSysSetMode(2);
arg0->f4CC=3;
case 3:
if(++arg0->f4E8>60){
arg0->f4E8=0;
for(i=0;i<count;i++,list++){
obj=(SlgUnit *)(*list);
if(obj->f94==0x4E4C && ((u32)obj->f454)==((u32)arg0->f454)){
obj->f82=0; obj->fAC&=~0x2000;
}}
arg0->f4CC=4;
}
break;
case 4:
gSlgWork->f8=0; arg0->f4CC=1;break;
case 5:
fn_801B4100((s32)arg0,20000,-1);
if(!arg0->f21C)resource=0;
else{
index=SlgUnit_RemapResId(arg0,0x43);data=(arg0->f21C);
if(index>=data->f18->f8)entry=0;
else entry=&data->f1C[index];
if(entry){if(entry->f9<=1)resource=0;else resource=(s32)&entry->f4_p[1];}
else resource=0;
}
effect=SlgUnit_CreateAbkFromDesc(arg0,resource,20001,0);
if(effect){
SlgUnitAbk_AttachToUnit(effect,arg0->f90,-1);
fn_801B4074((s32)arg0,20001,50,1);
SlgSeStop(81);SlgSeStop(82);SlgSePlay(78,0,1,-1,0.0f);
for(i=0,slot.p=(void **)arg0,count=2;i<4;i++,slot.p++){
if(slot.w->f4D8[0]){
slot.w->f4D8[0]->f54&=~0x2000;
slot.w->f4D8[0]->f54&=~0x10000;
((Obj80406E20V*)slot.w->f4D8[0])->m801C01AC();
slot.w->f4D8[0]->fB0|=4;
slot.w->f4D8[0]->f48=count;
}}
}
SlgCameraSysSetTargetUnit(arg0->f4D4->f90);SlgCameraSysSetMode(2);
arg0->f4E8=0; arg0->f4CC=6;
case 6:
if(++arg0->f4E8==78)SlgSePlay(31,0,1,-1,0.0f);
if(arg0->f4E8<=120)break;
fn_801B4100((s32)arg0,20001,-1);
arg0->f4D4->fB0&=~4;
arg0->f4D4->fAC&=~0x1000;
arg0->f4D4->fAC&=~0x200;
arg0->f4D4->f48=0;
arg0->f4E8=0; arg0->f4CC=7;
case 7:
arg0->fB0|=4;
arg0->fAC|=0x200;
AddField24CMaskB(arg0->f4D4->f94);
fn_801C319C(gSlgMain ? ((s32)gSlgMain->f88):0);
gSlgWork->f8=0; arg0->f4CC=11;break;
case 8:
SlgUnit_DeleteAbk((s32)arg0,20000);
if(!arg0->f21C)resource=0;
else{
index=SlgUnit_RemapResId(arg0,0x43);data=(arg0->f21C);
if(index>=data->f18->f8)entry=0;
else entry=&data->f1C[index];
if(entry){if(entry->f9<=1)resource=0;else resource=(s32)&entry->f4_p[1];}
else resource=0;
}
effect=SlgUnit_CreateAbkFromDesc(arg0,resource,20001,0);
if(!effect)break;
SlgUnitAbk_AttachToUnit(effect,arg0->f90,-1);
SlgSeStop(81);SlgSeStop(82);SlgSePlay(78,0,1,-1,0.0f);
arg0->f4E8=0;arg0->f4CC=9;
case 9:
if(++arg0->f4E8>60){
arg0->fB0|=4;
arg0->f4CC=11;
}break;
}
}

void SlgUnitChar10019_OnMessage(SlgUnitChar10019 *arg0, s32 arg1);
s32 SlgUnitChar10019_SuspendChar(SlgUnitChar10019 *arg0, s32 arg1);
s32 SlgUnitChar10019_ResumeChar(SlgUnitChar10019 *arg0, s32 arg1);
void SlgUnitChar10019StateAtkNormal_Phase2Pre(SlgUnitChar10019StateAtkNormal *arg0);
M2C_UNK SlgUnitChar10019_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitChar10019StateAtkNormal_dtor(SlgUnitChar10019StateAtkNormal *arg0, s32 arg1);
M2C_UNK SlgUnitChar10019Thinker_dtor(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitChar10019_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar10019_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitChar10019_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar10019_OnMessageThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitChar10019StateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar10019StateAtkNormal_dtorThunk(s32 arg0);
#endif
void SlgUnitChar10019Thinker_dtorThunk(s32 arg0, s32 arg1);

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
extern void SlgThinkCtrl_Kill();
extern void SlgThinkCtrl_Phase2Pre();
extern void SlgThinkCtrl_Phase3Pre();
extern void SlgThinkCtrl_Phase4Pre();
extern void SlgThinkCtrl_EvaluateTarget();
extern void SlgThinkCtrl_GetThinkCost();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitChar10019Thinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10019Thinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10019Thinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkCtrl_CreateThink, (void *)SlgThinkCtrl_IsThinkEnabled, (void *)SlgThinkCtrl_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgUnitChar10019StateAtkNormal_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10019StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitChar10019StateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10019StateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58 };
void *SlgUnitChar10019_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10019_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitChar10019_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10019_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitChar10019_OnMessageThunk, (void *)SlgUnitChar10019_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitChar10019_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitChar10019_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnitChar10019_SuspendChar, (void *)SlgUnitChar10019_ResumeChar, (void *)0x00000000 };

#pragma global_optimizer reset

void SlgUnitChar10019_OnMessage(SlgUnitChar10019 *arg0, s32 arg1) {
    M2C_UNK SlgUnit_OnMessage(void *, s32);
    M2C_UNK SlgUnits_FindByCharId(void *, s32, s32);
    void fn_80133688(SlgUnitChar10019 *);
    M2C_UNK fn_801C6614(void *);
    M2C_UNK SlgSeStop(s32);
    extern const char SlgUnitChar10019_strings[];
    SlgUnitChar10019 *out; /* arg0 shifted by one slot per unit found: out->f4D8[0] is arg0->f4D8[k] */
    SlgUnit *item;
    SlgUnit *temp;
    T_lbl_8056FFBC_f68 *mg8;
    T_lbl_8056FFBC_f68 *mgr;
    void **activeList;
    s32 activeCount;
    void **list;
    S8019F284 *base;
    u32 flags;
    s32 count;
    s32 i;
    s32 n;
    s32 flag;

    SlgUnit_OnMessage(arg0, arg1);
    if (arg0->f4CC == 0xB) {
        return;
    }
    switch (arg1) {
    case 0:
        temp = (SlgUnit *)SlgUnits_FindByCharId(gSlgWork->f64, arg0->f4D0, 0);
        arg0->f4D4 = temp;
        if (temp != NULL) {
            temp->fB0 |= 4;
            arg0->f4D4->fAC |= 0x1000;
            arg0->f4D4->fAC |= 0x200;
        } else {
            GnkPrintf((void *) SlgUnitChar10019_strings);
        }
        out = arg0;
        count = gSlgWork->f3B4;
        list = (void **) (gSlgWork->f228);
        for (i = 0; i < count; i++) {
            item = (SlgUnit *)list[i];
            if (item->f94 == 0x4E4C && item->f454 == ((u32)arg0->f454)) {
                out->f4D8[0] = item;
                out = (SlgUnitChar10019 *)((SlgUnit **)out + 1);
            }
        }
        fn_80133688(arg0);
        return;
    case 8:
        temp = (SlgUnit *)SlgUnits_FindByCharId(gSlgWork->f64, arg0->f4D0, 0);
        arg0->f4D4 = temp;
        mg8 = (gSlgWork->f68);
        if (temp == NULL) {
            return;
        }
        if ((void *)mg8 == arg0) {
            arg0->f4EC = ((s32)temp->f54) & 0x10000;
            temp->f54 |= 0x10000;
            arg0->f4D4->f48 = 0;
            count = gSlgWork->f3B4;
            list = (void **) (gSlgWork->f228);
            for (i = 0; i < count; i++) {
                SlgUnit *vObj80406E20 = (SlgUnit *)list[i];
                vObj80406E20->fA4 &= ~0x01000000;
            }
            fn_801C6614(arg0);
            return;
        }
        flag = SlgGetCharCategory(mg8->f94) == 0;
        if (flag) {
            arg0->f4D4->f54 |= 0x10000;
            arg0->f4D4->f48 = 0;
        } else {
            arg0->f4D4->f48 = 2;
        }
        return;
    case 0x2C:
        base = &gSlgWork->f64_s;
        if (base->f4 == arg0) {
            temp = (SlgUnit *)SlgUnits_FindByCharId(base, arg0->f4D0, 0);
            arg0->f4D4 = temp;
            if (temp != NULL) {
                if (arg0->f4EC == 0) {
                    temp->f54 &= ~0x10000;
                }
                if ((f32) arg0->f4D4->f6E <= arg0->f238_p->f7FC) {
                    arg0->f4F0 = 1;
                    return;
                }
            }
        }
        break;
    case 0x43:
        if (arg0->f4F0 != 0) {
            flags = (u32)arg0->fAC;
            arg0->f4CC = 8;
            arg0->fAC = flags | 0x200;
            return;
        }
        break;
    case 0xF:
        n = 0;
        base = &gSlgWork->f64_s;
        mgr = (T_lbl_8056FFBC_f68 *)base->f4;
        activeList = base->f1C4;
        activeCount = base->f350;
        arg0->f4D4 = (SlgUnit *)SlgUnits_FindByCharId(base, arg0->f4D0, 0);
        if (mgr == NULL) {
            return;
        }
        if (arg0->f4D4 == NULL) {
            return;
        }
        flag = SlgGetCharCategory(mgr->f94) == 0;
        if (flag) {
            for (i = 0; i < activeCount; i++) {
                item = (SlgUnit *)activeList[i];
                if (item->f94 == 0x4E4C && item->f454 == ((u32)arg0->f454)) {
                    n++;
                }
            }
            if (n < 4) {
                arg0->f4CC = 5;
                gSlgWork->f8 = 1;
                return;
            }
        }
        break;
    case 0xC:
    case 0x47:
    case 0x4B:
        SlgSeStop(0x51);
        SlgSeStop(0x52);
        arg0->f4F4 = 1;
        return;
    case 0xD:
    case 0x48:
    case 0x4F:
        arg0->f4F4 = 0;
        break;
    }
}

s32 SlgUnitChar10019_SuspendChar(SlgUnitChar10019 *arg0, s32 arg1) {
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    IzMemCopy(arg1, (s32)&arg0->f4CC, sizeof(arg0->f4CC));
    return 4;
}

s32 SlgUnitChar10019_ResumeChar(SlgUnitChar10019 *arg0, s32 arg1) {
    M2C_UNK IzMemCopy(s32, s32, s32);

    IzMemCopy((s32)&arg0->f4CC, arg1, sizeof(arg0->f4CC));
    return 4;
}

void fn_80133688(SlgUnitChar10019 *arg0) {
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
    M2C_UNK SlgSeStop(s32);
    s32 SlgSeIsPlaying(s32);
    u32 SlgUnit_RemapResId(void *, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgUnit_IsAbkFinished(s32, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_801B4100(s32, s32, s32);
    
    GnuMdlInfo *temp_r5;
    GnuMdlInfo_entry *var_r3;
    void *p;
    u32 temp_r3;
    s32 var_r4;

    if (SlgUnit_IsAbkFinished((s32) arg0, 0x4E20) != 0) {
        if (arg0->f21C == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = SlgUnit_RemapResId(arg0, 0x43);
            temp_r5 = arg0->f21C;
            if (temp_r3 >= temp_r5->f18->f8) {
                var_r3 = 0;
            } else {
                var_r3 = &temp_r5->f1C[temp_r3];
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
        p = SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x4E20, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, arg0->f90, -1);
            switch (arg0->f4CC) {
            case 0:
                fn_801B4074((s32) arg0, 0x4E20, 0x1E, 1);
                SlgSeStop(0x52);
                if (SlgSeIsPlaying(0x51) == 0) {
                    SlgSePlay(0x51, 1, 1, -1, 0.0f);
                }
                break;
            case 1:
                fn_801B4074((s32) arg0, 0x4E20, 0x28, 1);
                SlgSeStop(0x51);
                if (SlgSeIsPlaying(0x52) == 0) {
                    SlgSePlay(0x52, 1, 1, -1, 0.0f);
                }
                break;
            default:
                fn_801B4100((s32) arg0, 0x4E20, -1);
                SlgSeStop(0x51);
                SlgSeStop(0x52);
                break;
            }
        }
    }
}

void fn_8013381C(SlgUnitChar10019 *arg0) {
 M2C_UNK SlgSePlay(s32,s32,s32,s32,f32);
 M2C_UNK SlgSeStop(s32);
 s32 SlgSeIsPlaying(s32);
 
 extern T_lbl_8056FF68 *gSlgFlag;
 if(arg0->f4F4==0) {
 if(ActorVt_IsActive((Obj80406E20V *)arg0)!=0) {
 switch(arg0->f4CC) {
 case 2:case 3:case 0:
 SlgSeStop(0x52);
 if(SlgSeIsPlaying(0x51)==0) SlgSePlay(0x51,1,1,-1,0.0f);
 break;
 case 1:case 4:
 SlgSeStop(0x51);
 if(SlgSeIsPlaying(0x52)==0) SlgSePlay(0x52,1,1,-1,0.0f);
 break;
 default:SlgSeStop(0x51);SlgSeStop(0x52);break;
 }
 } else if(gSlgFlag->f8==0) {SlgSeStop(0x51);SlgSeStop(0x52);}
 }
}

/* T_fn_80133930_arg0: what arg0 of SlgUnitChar10019StateAtkNormal_ctor points to */
typedef struct T_fn_80133930_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x50]; s32 f88; } T_fn_80133930_arg0;
void *SlgUnitChar10019StateAtkNormal_ctor(T_fn_80133930_arg0 *arg0, s32 unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, unused1, unused2, unused3, unused4);
#else
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitChar10019StateAtkNormal_vtbl);
    arg0->f34 = &SlgUnitChar10019StateAtkNormal_vtbl[14];
    arg0->f88 = 0;
    return arg0;
}

void SlgUnitChar10019StateAtkNormal_Phase2Pre(SlgUnitChar10019StateAtkNormal *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);

    IzTask_Phase2Pre(arg0);
    if (arg0->f88 == 0 && SlgUnit_FindFirstAbk((s32)arg0->f4C, 0x16) != 0) {
        T_fn_8013397C_p *p = arg0->f4C;

        switch (p->f4CC) {
        case 0:
            fn_801B4074((s32)p, 0x16, 0x1E, 1);
            break;
        case 1:
            fn_801B4074((s32)p, 0x16, 0x28, 1);
            break;
        }
        arg0->f88 = 1;
    }
}

M2C_UNK SlgUnitChar10019_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitChar10019StateAtkNormal_dtor(SlgUnitChar10019StateAtkNormal *arg0, s32 arg1) {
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

M2C_UNK SlgUnitChar10019Thinker_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgThinkCtrl *p; /* SlgUnitChar10019Thinker, an SlgThinkCtrl */

    p = (SlgThinkCtrl *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            SlgMsgNode_dtor(&p->f34_node, 0);
            GnkTask_dtor(p, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(p);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void SlgUnitChar10019_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10019_dtor(SlgUnit *arg0, s32 arg1);
    SlgUnitChar10019_dtor((SlgUnit *)(arg0 - offsetof(SlgUnitChar10019, f34)), arg1);
}
#else
void SlgUnitChar10019_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar10019_dtor(SlgUnit *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))SlgUnitChar10019_dtor)(arg0 - offsetof(SlgUnitChar10019, f34));
}
#endif

#ifdef TARGET_PC
void SlgUnitChar10019_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitChar10019_OnMessage(SlgUnitChar10019 *arg0, s32 arg1);
    SlgUnitChar10019_OnMessage((SlgUnitChar10019 *)(arg0 - offsetof(SlgUnitChar10019, f34)), arg1);
}
#else
void SlgUnitChar10019_OnMessageThunk(s32 arg0) {
    void SlgUnitChar10019_OnMessage(SlgUnitChar10019 *arg0, s32 arg1);
    ((void (*)(s32))SlgUnitChar10019_OnMessage)(arg0 - offsetof(SlgUnitChar10019, f34));
}
#endif

#ifdef TARGET_PC
void SlgUnitChar10019StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10019StateAtkNormal_dtor(SlgUnitChar10019StateAtkNormal *arg0, s32 arg1);
    SlgUnitChar10019StateAtkNormal_dtor((SlgUnitChar10019StateAtkNormal *)(arg0 - offsetof(SlgUnitChar10019StateAtkNormal, f34)), arg1);
}
#else
void SlgUnitChar10019StateAtkNormal_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar10019StateAtkNormal_dtor(SlgUnitChar10019StateAtkNormal *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))SlgUnitChar10019StateAtkNormal_dtor)(arg0 - offsetof(SlgUnitChar10019StateAtkNormal, f34));
}
#endif

void SlgUnitChar10019Thinker_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10019Thinker_dtor(s32, s32);
    SlgUnitChar10019Thinker_dtor(arg0 - offsetof(SlgUnit, f34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitChar10010_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar10010_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar10010_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitChar10010_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar10010_ctor(void *arg0);

extern const char SlgUnitChar10019_strings[33] = "[MAP] Could Not Find Target Star";

} /* extern "C" */

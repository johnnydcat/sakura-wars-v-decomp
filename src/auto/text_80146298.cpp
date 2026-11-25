/* Functions from 0x80146298 to 0x801474CC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgThinkBase.h"
#include "cls/SlgUnitDoukokuI.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80146798_arg0 { u8 p0[0x44]; f32 f44; f32 f48; f32 f4C; f32 f50; } Vfn_80146798_arg0;
typedef struct Vfn_80146798_p4 {
    u8 p0[0x7C];
    s16 f7C;
    u8 p7E[0x3E];
    u8 fBC[0x344];
    struct Obj804053F0_f400 *f400;
} Vfn_80146798_p4;
typedef struct Vfn_80146524_arg0 { u8 p0[0x38]; f32 f38; f32 f3C; f32 f40; f32 f44; } Vfn_80146524_arg0;
/* S_SelValue8013AC4C_80146298: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80146298_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_80146298 { S_SelValue8013AC4C_80146298_MEMBERS } S_SelValue8013AC4C_80146298;
#include "cls/SlgUnitStateBase.h"
struct Pool_lbl_803BF8B0 {
    char s0[31];
    char s1F[29];
    char s3C[25];
    char s55[23];
    char s6C[34];
    char s8E[100];
    char sF2[26];
    char s10C[78];
    char s15A[25];
    char s173[23];
    char s18A[29];
    char s1A7[27];
    char s1C2[34];
    char s1E4[32];
    char s204[40];
    char s22C[44];
};
/* pointee structs (pointer analysis, s58) */
typedef struct Obj804053F0_f400 Obj804053F0_f400;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80146798_entryFirst T_fn_80146798_entryFirst;
#define Obj804053F0_f400_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct Obj804053F0_f400 { Obj804053F0_f400_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x50]; \
    u8 f64[0xB4C]; /* embedded object */ \
    s32 fBB0; \
    s32 fBB4; \
    u8 pBB8[0x188]; \
    void *fD40; \
    u8 pD44[0x4]; \
    u32 fD48; \
    void *fD4C;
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
#define T_fn_80146798_entryFirst_MEMBERS \
    u32 f0;
struct T_fn_80146798_entryFirst { T_fn_80146798_entryFirst_MEMBERS };

extern void *SlgThinkCannonForceAttack_vtbl[];
extern void *SlgThinkGenerateUnit_vtbl[];
extern void *SlgThinkEndTurn_vtbl[];
extern void *SlgThinkYell_vtbl[];
extern void *SlgThinkGuard_vtbl[];
extern void *SlgThinkAttackNormal_vtbl[];
extern void *SlgThinkMove_vtbl[];
extern void *SlgThinkBeginTurn_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

extern T_lbl_8056FFC8 *gSlgRoot;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK GnkPrintf(void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

void SlgMsgNode_OnMessage(void);

void SlgThinkBase_Phase4(void);

void SlgThinkBase_Phase3(void);

s32 SlgUnits_FindById(s32, s32);

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);

f32 GnuValue_GetFloat(s32);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80146298 *owner, s32 id, s32 variant) {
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

void *SlgThinkBeginTurn_ctor(SlgThinkBeginTurn *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    M2C_UNK GnkPrintf(void *, ...);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    SlgThinkBase_ctor(arg0, arg1, 1, arg2);
    arg0->f10 = ((u8 *)SlgThinkBeginTurn_vtbl);
    arg0->f14 = &SlgThinkBeginTurn_vtbl[3];
    arg0->f0 = 0x5442414E;
    arg0->f34 = 0;
    GnkPrintf((void *)SlgThinkStrings.s0);
    return arg0;
}

M2C_UNK SlgThinkBeginTurn_dtor(SlgThinkBeginTurn *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkBeginTurn_vtbl);
        arg0->f14 = &SlgThinkBeginTurn_vtbl[3];
        GnkPrintf((void *)SlgThinkStrings.s1F);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (s32) arg0;
}

void SlgThinkBeginTurn_Phase2(SlgThinkBeginTurn *arg0) {
    M2C_UNK SlgUnit_RequestState(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = arg0->f34;
    switch (temp_r4) {
    case 0:
        arg0->f34 = temp_r4 + 1;
        /* fallthrough */
    case 1:
        SlgUnit_RequestState(arg0->f2C, 4, 0, 0, 1, 0.0f);
        arg0->f34 = arg0->f34 + 1;
        return;
    case 2:
        if (arg0->f2C_a->f400_o->f4 & 0x08000000) {
            arg0->f4 |= 0x08000000;
        }
        return;
    }
}

void SlgThinkBase_Phase2(void) {

}

void *SlgThinkMove_ctor(SlgThinkMove *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    SlgThinkBase_ctor(arg0, arg1, 2, arg2);
    arg0->f10 = ((u8 *)SlgThinkMove_vtbl);
    arg0->f14 = &SlgThinkMove_vtbl[3];
    arg0->f0 = 0x564D414E;
    arg0->f34 = 0;
    GnkPrintf((void *)SlgThinkStrings.s3C);
    return arg0;
}

M2C_UNK SlgThinkMove_dtor(SlgThinkMove *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkMove_vtbl);
        arg0->f14 = &SlgThinkMove_vtbl[3];
        GnkPrintf((void *)SlgThinkStrings.s55);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (s32) arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgThinkMove_Phase2(SlgThinkMove *arg0) {
 M2C_UNK SlgUnit_RequestState(void*,s32,s32,s32,s32,f32);
 M2C_UNK SlgThinkCtrl_GetFirstPathPos(s32,void*);
 M2C_UNK fn_801CAD48(void*,void*,s32,s32,s32);
 f32 IzVecDistance(void*,void*);
  
 s32 state=arg0->f34;
 SlgUnit *p; SlgUnit *q; SlgUnit *r; Vfn_80146798_p4 *t; SlgUnit *u; f32 speed; Vfn_80146524_arg0 *obj = (Vfn_80146524_arg0 *)arg0;
 if(state==0) goto case0; /* goto ladder: a switch compiles to a different compare sequence */
if(state==1) goto case1;
if(state==2) goto case2;
if(state==3) goto case3;
return;
{
 case0:
 if(!(((u32)arg0->f2C_a->f60)&0x40)){arg0->f34=3;return;}
 arg0->f34=state+1;
 case1:
 p=arg0->f2C_a;
 SlgThinkCtrl_GetFirstPathPos(p->f468,p->f474);
 q=arg0->f2C_a;
 fn_801CAD48(q,q->f474,0,0,0);
 r=arg0->f2C_a;
 speed=0.0f;
 obj->f38=r->fBC;
obj->f3C=r->fC0;
obj->f40=r->fC4;
obj->f44=r->fC8;
 SlgUnit_RequestState(r,7,0,0,1,speed);
 arg0->f34++;
 return;
 case2:
 t=(Vfn_80146798_p4 *)arg0->f2C;
 if((((u32)(t->f400)->f4)&0x08000000)||t->f7C<=0){arg0->f34=3;return;}
 if(IzVecDistance(&arg0->f38,&t->fBC)<0.0500000007f){arg0->f34=3;return;}
 u=arg0->f2C_a;
 obj->f38=u->fBC;
obj->f3C=u->fC0;
obj->f40=u->fC4;
obj->f44=u->fC8;
 return;
 case3: arg0->f4|=0x08000000;return;
 }
}
#pragma global_optimizer reset

void *SlgThinkAttackNormal_ctor(SlgThinkAttackNormal *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    SlgThinkBase_ctor(arg0, arg1, 3, arg2);
    arg0->f10 = ((u8 *)SlgThinkAttackNormal_vtbl);
    arg0->f14 = &SlgThinkAttackNormal_vtbl[3];
    arg0->f0 = 0x4E41414E;
    arg0->f34 = 0;
    arg0->f40_f = 0.0f;
    arg0->f3C = 0;
    arg0->f38 = 0;
    GnkPrintf((void *)SlgThinkStrings.s6C);
    return arg0;
}

void *SlgThinkAttackNormal_dtor(SlgThinkAttackNormal *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkAttackNormal_vtbl);
        arg0->f14 = &SlgThinkAttackNormal_vtbl[3];
        GnkPrintf((void *)SlgThinkStrings.s8E);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgThinkAttackNormal_Phase2(SlgThinkAttackNormal *arg0) {
void fn_801C04AC(void*,s32,s32);
M2C_UNK SlgUnit_RequestState(void*,s32,s32,s32,s32,f32);
M2C_UNK SlgThinkCtrl_GetFirstPathPos(s32,void*);
M2C_UNK fn_801CAD48(void*,void*,s32,s32,s32);
f32 IzVecDistance(void*,void*);

extern T_lbl_8056FFBC *gSlgWork;
T_lbl_8056FFBC *baseFirst; T_fn_80146798_entryFirst *entryFirst; T_lbl_8056FFBC *base; T_fn_80146798_entryFirst *entry; SlgUnit *p1; SlgUnit *p2; SlgUnitDoukokuI *p3; Vfn_80146798_p4 *p4; SlgUnit *p5; SlgUnit *p6;const SlgUnit *c6;u32 countFirst,keyFirst,count,key;
void **walkFirst,**listFirst,**walk,**list;
u32 iFirst,i,n;
s32 state,kind,action;
s16 unit,rem,rounded,hp;
s16 part;
f32 speed; Vfn_80146798_arg0 *obj = (Vfn_80146798_arg0 *)arg0;
state=arg0->f34;
switch(state){
case 0:
if(!arg0->f3C){arg0->f34=7;return;}
kind=arg0->f54;
if(kind==2 && arg0->f2C_a->f3B4!=2)fn_801C04AC(arg0->f2C,2,1);
else if(kind==3 && arg0->f2C_a->f3B4!=3)fn_801C04AC(arg0->f2C,3,1);
else if(kind==0 && arg0->f2C_a->f3B4!=0)fn_801C04AC(arg0->f2C,0,1);
baseFirst=gSlgWork;
countFirst=baseFirst->fD48;listFirst=&baseFirst->fD4C;walkFirst=listFirst;
baseFirst->fD40=0;
for(iFirst=0;iFirst<countFirst;walkFirst++,iFirst++){entryFirst=(T_fn_80146798_entryFirst *)(*walkFirst);keyFirst=((u32)arg0->f3C);if(keyFirst==entryFirst->f0){gSlgWork->fD40=listFirst[iFirst];break;}}
if(gSlgWork->fD40)goto action;
if(!(((u32)arg0->f2C_a->f60)&0x40)){arg0->f34=7;return;}
arg0->f34++;
case 1:
p1=arg0->f2C_a;
SlgThinkCtrl_GetFirstPathPos(p1->f468,p1->f474);
p2=arg0->f2C_a;
fn_801CAD48(p2,p2->f474,0,0,0);
p3=(SlgUnitDoukokuI *)arg0->f2C;speed=0.0f;
obj->f44=p3->fBC;obj->f48=p3->fC0;obj->f4C=p3->fC4;obj->f50=p3->fC8;
SlgUnit_RequestState(p3,7,0,0,1,speed);
arg0->f34++;
return;
case 2:
base=gSlgWork;
count=base->fD48;list=(void* *)&base->fD4C;walk=list;
base->fD40=0;
for(i=0;i<count;walk++,i++){entry=(T_fn_80146798_entryFirst *)(*walk);key=((u32)arg0->f3C);if(key==entry->f0){gSlgWork->fD40=list[i];break;}}
if(!gSlgWork->fD40){
p4=(Vfn_80146798_p4 *)arg0->f2C;
if((((u32)p4->f400->f4)&0x08000000)||p4->f7C<=0){arg0->f34=7;return;}
if(IzVecDistance(&arg0->f44,p4->fBC)<0.0500000007f){arg0->f34=7;return;}
p5=arg0->f2C_a;obj->f44=p5->fBC;obj->f48=p5->fC0;obj->f4C=p5->fC4;obj->f50=p5->fC8;
return;
}
arg0->f34++;
case 3:
action:
arg0->f34=3;
p6=arg0->f2C_a;
c6=p6;
if(c6->f7C<=0){arg0->f34=7;return;} /* read through the const alias: a separate value from p6->f7C below */
unit=p6->f7E;hp=p6->f7C;
rem=(s16)(hp%unit);part=rem?rem:unit;rounded=(s16)((s16)(hp+(unit-part))/unit);
n=((u32)arg0->f38);
n = (n < (u32)rounded) ? n : (rem=(s16)(hp%unit), part=rem?rem:unit, (s16)((s16)(hp+(unit-part))/unit));
arg0->f38=n;
if((s32)n==0){arg0->f34=7;return;}
SlgUnit_RequestState(arg0->f2C,9,n,((s32)gSlgWork->fD40),1,0.0f);
arg0->f34++;
return;
case 4:
if(!(arg0->f2C_a->f400_o->f4&0x08000000))return;
arg0->f34=state+1;
case 5:
action=arg0->f54;
if(action==2)SlgUnit_RequestState(arg0->f2C,11,0,0,1,0.0f);
else if(action==0)SlgUnit_RequestState(arg0->f2C,14,arg0->f38,0,1,0.0f);
else SlgUnit_RequestState(arg0->f2C,15,0,0,1,0.0f);
arg0->f34++;
return;
case 6:
if(arg0->f54==2){if(!(arg0->f2C_a->f400_o->f4&0x08000000))goto end;goto done;}
else if(gSlgWork->f10!=0)return;
done:
arg0->f34++;
case 7:
arg0->f4|=0x08000000;
}
end:;
}

void SlgThinkAttackNormal_Phase4(SlgThinkAttackNormal *arg0);
void * SlgThinkGuard_dtor(SlgThinkGuard *arg0, s32 arg1);
void SlgThinkGuard_Phase2(SlgThinkGuard *arg0);
void * SlgThinkYell_dtor(SlgThinkYell *arg0, s32 arg1);
void SlgThinkYell_Phase2(SlgThinkYell *arg0);
void * SlgThinkEndTurn_dtor(SlgThinkEndTurn *arg0, s32 arg1);
void SlgThinkEndTurn_Phase2(SlgThinkEndTurn *arg0);
void * SlgThinkGenerateUnit_dtor(SlgThinkGenerateUnit *arg0, s32 arg1);
void SlgThinkGenerateUnit_Phase2(SlgThinkGenerateUnit *arg0);
void * SlgThinkCannonForceAttack_dtor(SlgThinkCannonForceAttack *arg0, s32 arg1);
void SlgThinkCannonForceAttack_Phase2(SlgThinkCannonForceAttack *arg0);
#ifdef TARGET_PC
void SlgThinkBeginTurn_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgThinkBeginTurn_dtor_thunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgThinkMove_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgThinkMove_dtor_thunk(s32 arg0);
#endif
void SlgThinkAttackNormal_dtor_thunk(s32 arg0, s32 arg1);
void SlgThinkGuard_dtor_thunk(s32 arg0, s32 arg1);
void SlgThinkYell_dtor_thunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgThinkEndTurn_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgThinkEndTurn_dtor_thunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgThinkGenerateUnit_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgThinkGenerateUnit_dtor_thunk(s32 arg0);
#endif
void SlgThinkCannonForceAttack_dtor_thunk(s32 arg0, s32 arg1);
extern void SlgMsgNode_BroadcastMessage();
void *SlgThinkCannonForceAttack_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkCannonForceAttack_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkCannonForceAttack_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkCannonForceAttack_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgThinkGenerateUnit_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkGenerateUnit_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkGenerateUnit_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkGenerateUnit_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgThinkEndTurn_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkEndTurn_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkEndTurn_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkEndTurn_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgThinkYell_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkYell_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkYell_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkYell_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgThinkGuard_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkGuard_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkGuard_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkGuard_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgThinkAttackNormal_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkAttackNormal_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkAttackNormal_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkAttackNormal_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkAttackNormal_Phase4 };
void *SlgThinkMove_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkMove_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkMove_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkMove_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgThinkBeginTurn_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkBeginTurn_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkBeginTurn_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkBeginTurn_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };

#pragma pop

void SlgThinkAttackNormal_Phase4(SlgThinkAttackNormal *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    f32 step;
    u32 masked;

    if (arg0->f34 == 4) {
        masked = gSlgRoot->f5C->f18 & 0x0ED00000;
        step = masked == 0x0ED00000 ? 0.0f : gSlgRoot->f50;
        arg0->f40_f += step;
    }
}

void *SlgThinkGuard_ctor(SlgThinkGuard *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    SlgThinkBase_ctor(arg0, arg1, 5, arg2);
    arg0->f10 = ((u8 *)SlgThinkGuard_vtbl);
    arg0->f14 = &SlgThinkGuard_vtbl[3];
    arg0->f0 = 0x4447414E;
    arg0->f34 = 0;
    GnkPrintf((void *)SlgThinkStrings.sF2);
    return arg0;
}

void *SlgThinkGuard_dtor(SlgThinkGuard *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkGuard_vtbl);
        arg0->f14 = &SlgThinkGuard_vtbl[3];
        GnkPrintf((void *)SlgThinkStrings.s10C);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgThinkGuard_Phase2(SlgThinkGuard *arg0) {
    M2C_UNK SlgUnit_RequestState(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = arg0->f34;
    switch (temp_r4) {
    case 0:
        arg0->f34 = temp_r4 + 1;
        /* fallthrough */
    case 1:
        SlgUnit_RequestState(arg0->f2C, 0xA, 0, 0, 1, 0.0f);
        arg0->f34 = arg0->f34 + 1;
        return;
    case 2:
        if (arg0->f2C_a->f400_o->f4 & 0x08000000) {
            arg0->f4 |= 0x08000000;
        }
        return;
    }
}

void *SlgThinkYell_ctor(SlgThinkYell *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    SlgThinkBase_ctor(arg0, arg1, 7, arg2);
    arg0->f10 = ((u8 *)SlgThinkYell_vtbl);
    arg0->f14 = &SlgThinkYell_vtbl[3];
    arg0->f0 = 0x4C594E53;
    arg0->f34 = 0;
    GnkPrintf((void *)SlgThinkStrings.s15A);
    return arg0;
}

void *SlgThinkYell_dtor(SlgThinkYell *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkYell_vtbl);
        arg0->f14 = &SlgThinkYell_vtbl[3];
        GnkPrintf((void *)SlgThinkStrings.s173);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgThinkYell_Phase2(SlgThinkYell *arg0) {
    M2C_UNK SlgUnit_RequestState(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = arg0->f34;
    switch (temp_r4) {
    case 0:
        arg0->f34 = temp_r4 + 1;
        /* fallthrough */
    case 1:
        SlgUnit_RequestState(arg0->f2C, 0xC, 0, 0, 1, 0.0f);
        arg0->f34 = arg0->f34 + 1;
        return;
    case 2:
        if (arg0->f2C_a->f400_o->f4 & 0x08000000) {
            arg0->f4 |= 0x08000000;
        }
        return;
    }
}

void *SlgThinkEndTurn_ctor(SlgThinkEndTurn *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    SlgThinkBase_ctor(arg0, arg1, 8, arg2);
    arg0->f10 = ((u8 *)SlgThinkEndTurn_vtbl);
    arg0->f14 = &SlgThinkEndTurn_vtbl[3];
    arg0->f0 = 0x4E41414E;
    arg0->f34 = 0;
    GnkPrintf((void *)SlgThinkStrings.s18A);
    return arg0;
}

void *SlgThinkEndTurn_dtor(SlgThinkEndTurn *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkEndTurn_vtbl);
        arg0->f14 = &SlgThinkEndTurn_vtbl[3];
        GnkPrintf((void *)SlgThinkStrings.s1A7);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgThinkEndTurn_Phase2(SlgThinkEndTurn *arg0) {
    M2C_UNK SlgUnit_RequestState(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = arg0->f34;
    switch (temp_r4) {                              /* irregular */
    case 0:
        arg0->f34 = (s32) (temp_r4 + 1);
        /* fallthrough */
    case 1:
        SlgUnit_RequestState(arg0->f2C, 5, 0, 0, 1, 0.0f);
        arg0->f34 = (s32) (arg0->f34 + 1);
        return;
    case 2:
        if ((s32) arg0->f2C_a->f3F8 != 5) {
            arg0->f4 = (s32) (((s32)arg0->f4) | 0x08000000);
        }
        return;
    }
}

void *SlgThinkGenerateUnit_ctor(SlgThinkGenerateUnit *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    SlgThinkBase_ctor(arg0, arg1, 9, arg2);
    arg0->f10 = ((u8 *)SlgThinkGenerateUnit_vtbl);
    arg0->f14 = &SlgThinkGenerateUnit_vtbl[3];
    arg0->f0 = 0x5547414E;
    arg0->f34 = 0;
    GnkPrintf((void *)SlgThinkStrings.s1C2);
    return arg0;
}

void *SlgThinkGenerateUnit_dtor(SlgThinkGenerateUnit *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkGenerateUnit_vtbl);
        arg0->f14 = &SlgThinkGenerateUnit_vtbl[3];
        GnkPrintf((void *)SlgThinkStrings.s1E4);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgThinkGenerateUnit_Phase2(SlgThinkGenerateUnit *arg0) {
    M2C_UNK SlgUnit_RequestState(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = arg0->f34;
    switch (temp_r4) {
    case 0:
        arg0->f34 = temp_r4 + 1;
        /* fallthrough */
    case 1:
        SlgUnit_RequestState(arg0->f2C, 0x1A, 0, 0, 1, 0.0f);
        arg0->f34 = arg0->f34 + 1;
        return;
    case 2:
        if (arg0->f2C_a->f400_o->f4 & 0x08000000) {
            arg0->f4 |= 0x08000000;
        }
        return;
    }
}

void *SlgThinkCannonForceAttack_ctor(SlgThinkCannonForceAttack *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    SlgThinkBase_ctor(arg0, arg1, 0xF, arg2);
    arg0->f10 = ((u8 *)SlgThinkCannonForceAttack_vtbl);
    arg0->f14 = &SlgThinkCannonForceAttack_vtbl[3];
    arg0->f0 = 0x4D414F41;
    arg0->f34 = 0;
    GnkPrintf((void *)SlgThinkStrings.s204);
    return arg0;
}

void *SlgThinkCannonForceAttack_dtor(SlgThinkCannonForceAttack *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    
    extern const struct Pool_lbl_803BF8B0 SlgThinkStrings;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkCannonForceAttack_vtbl);
        arg0->f14 = &SlgThinkCannonForceAttack_vtbl[3];
        GnkPrintf((void *)SlgThinkStrings.s22C);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgThinkCannonForceAttack_Phase2(SlgThinkCannonForceAttack *arg0) {
    
extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
    s32 temp_r5;

    temp_r5 = arg0->f34;
    switch (temp_r5) {
    case 0:
        arg0->f34 = temp_r5 + 1;
        /* fallthrough */
    case 1:
        {
            s32 temp_r3 = SlgUnits_FindById((s32)&gSlgWork->f64, gSlgFlag->f20);
            gSlgWork->fBB0 = 1;
            gSlgWork->fBB4 = temp_r3;
            SlgUnit_RequestState(arg0->f2C, 0xE, 1, 1, 1, 0.0f);
        }
        arg0->f34++;
        return;
    case 2:
        if (arg0->f2C_a->f3F8 != 0xE) {
            s32 temp_r4 = ((s32)arg0->f4);
            arg0->f34 = temp_r5 + 1;
            arg0->f4 = temp_r4 | 0x08000000;
        }
        return;
    }
}

#ifdef TARGET_PC
void SlgThinkBeginTurn_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgThinkBeginTurn_dtor_thunk(s32 arg0) {
#endif
    M2C_UNK SlgThinkBeginTurn_dtor(SlgThinkBeginTurn *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgThinkBeginTurn_dtor)(arg0 - offsetof(SlgThinkBeginTurn, f14), arg1);
#else
    ((M2C_UNK (*)(s32))SlgThinkBeginTurn_dtor)(arg0 - offsetof(SlgThinkBeginTurn, f14));
#endif
}

#ifdef TARGET_PC
void SlgThinkMove_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgThinkMove_dtor_thunk(s32 arg0) {
#endif
    M2C_UNK SlgThinkMove_dtor(SlgThinkMove *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgThinkMove_dtor)(arg0 - offsetof(SlgThinkMove, f14), arg1);
#else
    ((M2C_UNK (*)(s32))SlgThinkMove_dtor)(arg0 - offsetof(SlgThinkMove, f14));
#endif
}

void SlgThinkAttackNormal_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgThinkAttackNormal_dtor(SlgThinkAttackNormal *, s32);
    SlgThinkAttackNormal_dtor((SlgThinkAttackNormal *)(arg0 - offsetof(SlgThinkAttackNormal, f14)), arg1);
}

void SlgThinkGuard_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgThinkGuard_dtor(SlgThinkGuard *, s32);
    SlgThinkGuard_dtor((SlgThinkGuard *)(arg0 - offsetof(SlgThinkGuard, f14)), arg1);
}

void SlgThinkYell_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgThinkYell_dtor(SlgThinkYell *, s32);
    SlgThinkYell_dtor((SlgThinkYell *)(arg0 - offsetof(SlgThinkYell, f14)), arg1);
}

#ifdef TARGET_PC
void SlgThinkEndTurn_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgThinkEndTurn_dtor_thunk(s32 arg0) {
#endif
    void *SlgThinkEndTurn_dtor(SlgThinkEndTurn *arg0, s32 arg1);
#ifdef TARGET_PC
    ((void * (*)(s32, s32))SlgThinkEndTurn_dtor)(arg0 - offsetof(SlgThinkEndTurn, f14), arg1);
#else
    ((void * (*)(s32))SlgThinkEndTurn_dtor)(arg0 - offsetof(SlgThinkEndTurn, f14));
#endif
}

#ifdef TARGET_PC
void SlgThinkGenerateUnit_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgThinkGenerateUnit_dtor_thunk(s32 arg0) {
#endif
    void *SlgThinkGenerateUnit_dtor(SlgThinkGenerateUnit *arg0, s32 arg1);
#ifdef TARGET_PC
    ((void * (*)(s32, s32))SlgThinkGenerateUnit_dtor)(arg0 - offsetof(SlgThinkGenerateUnit, f14), arg1);
#else
    ((void * (*)(s32))SlgThinkGenerateUnit_dtor)(arg0 - offsetof(SlgThinkGenerateUnit, f14));
#endif
}

void SlgThinkCannonForceAttack_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgThinkCannonForceAttack_dtor(SlgThinkCannonForceAttack *, s32);
    SlgThinkCannonForceAttack_dtor((SlgThinkCannonForceAttack *)(arg0 - offsetof(SlgThinkCannonForceAttack, f14)), arg1);
}

/* data (moved from auto_data/rodata_803BF608.c) */
extern const struct Pool_lbl_803BF8B0 SlgThinkStrings = {
    "[SLG][Think] Start begin turn.",
    "[SLG][Think] End begin turn.",
    "[SLG][Think] Start move.",
    "[SLG][Think] End move.",
    "[SLG][Think] Start attack normal.",
    "[SLG][Think] End attack normal.\0[SLG][Think] Start attack special.\0[SLG][Think] End attack special.",
    "[SLG][Think] Start guard.",
    "[SLG][Think] End guard.\0[SLG][Think] Start recover.\0[SLG][Think] End recover.",
    "[SLG][Think] Start yell.",
    "[SLG][Think] End yell.",
    "[SLG][Think] Start end turn.",
    "[SLG][Think] End end turn.",
    "[SLG][Think] Start generate unit.",
    "[SLG][Think] End generate unit.",
    "[SLG][Think] Start cannon force attack.",
    "[SLG][Think] End cannon force attack.\0\0\0\0\0\0"
};

} /* extern "C" */

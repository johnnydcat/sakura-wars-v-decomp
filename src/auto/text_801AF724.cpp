/* Functions from 0x801AF724 to 0x801B0EA0, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/S801BECA8.h"
#include "cls/S8019C7D0.h"
#include "cls/S801AF724.h"
#include "cls/GnkTask.h"
#include "cls/SlgUnitSys.h"
#include "cpp/Sub34.hpp"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_801AF724: first parameter of fn_80197728 */
#define S_fn_80197728_801AF724_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801AF724 { S_fn_80197728_801AF724_MEMBERS } S_fn_80197728_801AF724;
/* S801AF86C: first parameter of SlgUnitSys_AddKill; merged: S801AF97C, S801AFCEC */
typedef struct S801AF86C {
    u8 p0[0x88];
    struct T_fn_801AF86C_p *f88;
} S801AF86C;
#include "cls/SlgUnit.h"
#include "cls/SlgHsl.h"
#include "cls/S801A54EC.h"
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF30 T_lbl_8056FF30;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_801AF724_q T_fn_801AF724_q;
typedef struct T_fn_801AF86C_p T_fn_801AF86C_p;
typedef struct T_fn_801AFD10_temp_r30 T_fn_801AFD10_temp_r30;
typedef struct T_fn_801AFD10_temp_r29 T_fn_801AFD10_temp_r29;
typedef struct T_fn_801B05AC_selected T_fn_801B05AC_selected;
typedef struct T_fn_801B05AC_released T_fn_801B05AC_released;
typedef struct T_fn_801B05AC_entry T_fn_801B05AC_entry;
typedef struct T_fn_801AFA4C_second T_fn_801AFA4C_second;
typedef struct T_801AF724_22_f54 T_801AF724_22_f54;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct SlgGarden *f64; \
    u8 p68[0x2F0C]; \
    s32 f2F74;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF30_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FF30 { T_lbl_8056FF30_MEMBERS };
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
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0xA8]; \
    f32 fA8; \
    u8 pAC[0xE0]; \
    s32 f18C;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_801AF724_q_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4;
struct T_fn_801AF724_q { T_fn_801AF724_q_MEMBERS };
#define T_fn_801AF86C_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    struct T_fn_801AF86C_p *f1C;
struct T_fn_801AF86C_p { T_fn_801AF86C_p_MEMBERS };
typedef struct T_fn_801AFA4C_actor {
    u8 p0[0x6E];
    s16 f6E;
    u8 p70[0x3C];
    u32 fAC;
    u8 pB0[0x328];
    f32 f3D8;
    f32 f3DC;
    u8 p3E0[0x8C];
    struct T_fn_801AFA4C_actor *f46C;
    u8 p470[0x50];
    s32 f4C0;
    s32 f4C4;
} T_fn_801AFA4C_actor;
#define T_fn_801AFD10_temp_r30_MEMBERS \
    union { f32 fa[0x13]; struct { \
    u8 p0[0x14]; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    }; };
struct T_fn_801AFD10_temp_r30 { T_fn_801AFD10_temp_r30_MEMBERS };
#define T_fn_801AFD10_temp_r29_MEMBERS \
    u8 p0[0x64]; \
    s16 f64; \
    u8 p66[0x4]; \
    s16 f6A;
struct T_fn_801AFD10_temp_r29 { T_fn_801AFD10_temp_r29_MEMBERS };
#define T_fn_801B05AC_selected_MEMBERS \
    s32 f0; \
    f32 f4; \
    u8 p8[0x8C]; \
    s32 f94;
struct T_fn_801B05AC_selected { T_fn_801B05AC_selected_MEMBERS };
#define T_fn_801B05AC_released_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801B05AC_released { T_fn_801B05AC_released_MEMBERS };
#define T_fn_801B05AC_entry_MEMBERS \
    u8 p0[0x4C0]; \
    s32 f4C0; \
    s32 f4C4;
struct T_fn_801B05AC_entry { T_fn_801B05AC_entry_MEMBERS };
#define T_fn_801AFA4C_second_MEMBERS \
    u8 p0[0x1B4]; \
    s32 f1B4;
struct T_fn_801AFA4C_second { T_fn_801AFA4C_second_MEMBERS };
#define T_801AF724_22_f54_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_801AF724_22_f54 { T_801AF724_22_f54_MEMBERS };

typedef const void *Arg801A64EC;

void fn_801C319C(void *);

/* first declared in a C region of the file this was cut from: keeps C linkage */

s32 SlgUnits_FindById(void *, s32);

s32 SlgVoiceMan_Play(void *, s32, s32, f32);

void *GnkNew(s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern S8019C7D0 *gSlgMain;

s32 fn_801C128C(void *);

f32 IzItoF(s32);

static inline BOOL Actor_IsOne(S801A54EC *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }

s32 SlgGetBattleIndex(void *);

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

s32 fn_801C0B18(const void *);

typedef void ActorDeltaReturn;
ActorDeltaReturn SlgUnit_ApplyPendingDeltas(Obj80406E20V *);

struct StateHolder {
    u8 pad[0x34];
    Sub34V state;  /* the Sub34V base at 0x34 */
};

void *SlgUnits_FindByCharId(void *, s32, s32);

#include "cls/Variant.h"

M2C_UNK IzFree(void *, M2C_UNK);

void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK GnkDelete(void *);

static void fn_80197728(S_fn_80197728_801AF724 *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    arg0->f60 = 1;
#ifdef TARGET_PC
    SlgUnit_DeleteAbk((void *) arg0->f4C, 0x2A94);
#else
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
#endif
}



void fn_801BD2D4(void *);

M2C_UNK SysRequestAdvSE(s32, s32, s32);

M2C_UNK fn_801A64EC(Arg801A64EC, s32);

s32 SlgUnit_CreateStatusGauge(void *);
void SlgUnitStatusGauge_Start(void *);

void SlgMain_ChangeField(void *arg0, s32 arg1, s32 arg2);

void * fn_8019F630(void *arg0, s32 arg1);

extern const char SlgSoundStrings[];

s32 SlgGetCooperationId(s32 arg0, s32 arg1);

f32 IzFRand(f32);

s32 fn_80169A2C(s32, s32, s32);

#ifdef TARGET_PC
f32 swv_dev_damage(s32 attacker, s32 target, f32 hpChange, s32 kill);
#endif
void *SlgUnitSys_AddDamage(S801AF724 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2) {
    void *GnkNew(s32);
    M2C_UNK GnkDelete(void *);
    s32 SlgUnits_FindById(void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    S801AF724_f88 *p;
    T_fn_801AF724_q *q;
#ifdef TARGET_PC
    /* dev cheats (--god / --attack, port src/main/dev_cheats.cpp): scale the HP change of this hit */
    farg1 = swv_dev_damage(arg1, arg2, farg1, 0);
#endif
    p = (S801AF724_f88 *)GnkNew(0x20);
    if (p != 0) {
        p->f4=arg1;
        p->f0=arg2;
        p->fC=farg0;
        p->f10=farg1;
        p->f14=farg2;
        p->f18=0;
        p->f8=0;
        q=(T_fn_801AF724_q *)SlgUnits_FindById((u8*)&gSlgWork->f64,arg1);
        if(q) p->f8=q->f94;
        if(arg3) p->f18|=1;
        else p->f18&=~1;
        if(arg4) p->f18|=2;
        else p->f18&=~2;
        p->f1C=arg0->f88;
        arg0->f88=p;
        q=(T_fn_801AF724_q *)SlgUnits_FindById((u8*)&gSlgWork->f64,arg2);
        q->fA4|=0x8000;
        if(lbl_8056FF6C==0) gSlgFlag->f2AC=arg1;
        return p;
    }
    if(p) GnkDelete(p);
    return 0;
}

void *SlgUnitSys_AddKill(S801AF86C *arg0, s32 arg1, s32 arg2, f32 farg0) {
    void *GnkNew(s32);
    s32 SlgUnits_FindById(void *, s32);
    M2C_UNK GnkDelete(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    T_fn_801AF86C_p *p;
    T_fn_801AF724_q *q;

    p = (T_fn_801AF86C_p *)GnkNew(0x20);
    if (p != NULL) {
        p->f4 = arg1;
        p->f0 = arg2;
        p->fC = farg0;
        p->f10 = 0.0f;
        p->f14 = 0.0f;
        p->f18 = 0;
        p->f8 = 0;
        q = (T_fn_801AF724_q *)SlgUnits_FindById((u8 *)&gSlgWork->f64, arg1);
        if (q != NULL) {
            p->f8 = q->f94;
        }
#ifdef TARGET_PC
        /* dev cheat --god: an instant kill of a player unit becomes a hit for 0 */
        if (swv_dev_damage(arg1, arg2, -1.0f, 1) == 0.0f) p->f18 &= ~4; else
#endif
        p->f18 |= 4;
        p->f1C = arg0->f88;
        arg0->f88 = p;
        q = (T_fn_801AF724_q *)SlgUnits_FindById((u8 *)&gSlgWork->f64, arg2);
        q->fA4 |= 0x8000;
        if (lbl_8056FF6C == 0) {
            gSlgFlag->f2AC = arg1;
        }
        return p;
    }
    if (p) {
        GnkDelete(p);
    }
    return 0;
}

void SlgUnitSys_FlushDamage(S801AF86C *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    s32 SlgUnits_FindById(void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    T_fn_801AF86C_p *node;
    void *prev;
    T_fn_801AF86C_p *next;
    T_fn_801AFA4C_actor *obj;
    f32 dx;
    f32 dy;

    node = arg0->f88;
    prev = NULL;
    while (node != NULL) {
        next = node->f1C;
        if (arg1 != 0 || !(node->f18 & 1)) {
            obj = (T_fn_801AFA4C_actor *)SlgUnits_FindById((u8 *)&gSlgWork->f64, node->f0);
            if (obj != NULL) {
                dx = node->f10;
                obj->f3D8 += dx;
                dy = node->f14;
                obj->f3DC += dy;
                obj->f4C0 = node->f4;
                obj->f4C4 = node->f8;
            }
            if (prev == NULL) {
                arg0->f88 = next;
            }
            if (node != NULL) {
                GnkDelete(node);
                node = (T_fn_801AF86C_p *)NULL;
            }
        }
        prev = node;
        node = next;
    }
}

#pragma push
#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

M2C_UNK SlgUnitSys_ProcessDamage(SlgUnitSys *arg0){
M2C_UNK GnkDelete(void*);void fn_801B4074(void*,s32,s32,s32);extern T_lbl_8056FF68 *gSlgFlag;
void *first; void *second; S801AF724_f88 *node; S801AF724_f88 *prev; S801AF724_f88 *next; T_fn_801AFA4C_actor *actor; T_fn_801AFA4C_second *p;f32 damage,change;
prev=0;node=arg0->f88;
first=SlgUnits_FindByCharId((u8*)&gSlgWork->f64,gSlgFlag->f284,0);
p=(T_fn_801AFA4C_second *)SlgUnits_FindByCharId((u8*)&gSlgWork->f64,gSlgFlag->f288,0);

second=p;
while(node){
next=node->f1C;
if(!(node->f18&1)){
if(node->fC<=0.0f){
actor=(T_fn_801AFA4C_actor *)SlgUnits_FindById((u8*)&gSlgWork->f64,node->f0);
if(actor){
if(node->f18&4){
damage=(f32)-actor->f6E;
actor->f3D8=actor->f3D8+damage;
actor->fAC|=0x40;
actor->f4C0=node->f4;
actor->f4C4=node->f8;
SlgUnit_RequestState(actor,0x15,0,0,2,0.0f);
}else{
change=node->f10;
actor->f3D8=actor->f3D8+change;
change=node->f14;
actor->f3DC=actor->f3DC+change;
actor->f4C0=node->f4;
actor->f4C4=node->f8;
if((node->f18&2)&&node->f10<=0.0f){
if(second==actor){
p=(T_fn_801AFA4C_second *)SlgUnits_FindByCharId((u8*)&gSlgWork->f64,gSlgFlag->f284,0);
if(p)fn_801B4074(p,p->f1B4,999,1);
}
if(actor!=first&&actor!=second){
if(actor->f46C)actor=actor->f46C;
SlgUnit_RequestState(actor,0x14,0,0,2,0.0f);
}
}
}
}
if(node==arg0->f88)arg0->f88=next;
if(prev)(prev)->f1C=next;
if(node)GnkDelete(node);
}else prev=node;
}
node=next;
}
}
#pragma pop

void SlgUnitSys_UpdateDamageDelay(SlgUnitSys *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    S801AF724_f88 *var_r5;
    f32 step;
    u32 masked;

    var_r5 = arg0->f88;
    while (var_r5 != NULL) {
        if (!(var_r5->f18 & 1)) {
            masked = gSlgRoot->f5C->f18 & 0x0ED00000;
            step = masked == 0x0ED00000 ? 0.0f : gSlgRoot->f50;
            var_r5->fC -= step;
        }
        var_r5 = var_r5->f1C;
    }
}

void SlgUnitSys_UnholdDamage(S801AF86C *arg0) {
    T_fn_801AF86C_p *var_r3;

    var_r3 = arg0->f88;
    while (var_r3 != NULL) {
        var_r3->f18 &= ~1;
        var_r3 = var_r3->f1C;
    }
}

typedef struct T_fn_801AFD10_lookupBase_e224 {
    s32 f0;
    u8 pad4[0xC];
} T_fn_801AFD10_lookupBase_e224;

typedef struct T_fn_801AFD10_lookupBase {
    u8 pad0[0x224];
    T_fn_801AFD10_lookupBase_e224 f224[1];
} T_fn_801AFD10_lookupBase;
f32 fn_801AFD10(S801BECA8 *arg0, S801A67E0 *arg1, S801A67E0 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;

    s32 SlgGetBattleIndex(void *);
    f32 GnuValue_GetFloat(s32);
    s32 fn_801C128C(void *);
    M2C_UNK fn_801A64EC(Arg801A64EC, s32);
    s32 fn_8016951C(s32, s32);
    s32 fn_80169420(s32, s32);
    s32 fn_801C0BD0(void *);
    s32 fn_801C0B58(void *);
    f32 IzItoF(s32);
    f32 IzFRand(f32);
    s32 fn_801C0B18(const void *);
    s32 SlgGarden_FindUnitEntry(void *, s32);
    void *SlgUnits_FindByCharId(void *, s32, s32);
    void *fn_8019F630(void *, s32);
    s32 fn_80169A2C(s32, s32, s32);
    
    T_fn_801AFD10_temp_r30 *temp_r30;
    T_fn_801AFD10_temp_r29 *temp_r29;
    u32 temp_r25_8;
    
    s32 temp_r5;
    s32 temp_r3;
    s32 temp_r29_3;
    s32 temp_r25_2;
 s32 attack;
    s32 temp_r24_2;
    s32 temp_r24_8;
    s32 temp_r24_6;
    s32 temp_r24_5;
    s32 temp_r24_4;
    s32 temp_r25;
    s32 temp_r24_13;
    s32 temp_r24_12;
    s32 temp_r24_10;
    s32 temp_r23_9;
    s32 temp_r23_8;
    s32 temp_r23_7;
    s32 temp_r23_6;
    s32 temp_r23_5;
    s32 temp_r23_4;
    s32 temp_r23_3;
    s32 temp_r23_2;
    s32 temp_r4;
 s32 sum;
 s32 baseValue;
 s32 extraValue;
 s32 lookupOffset;
 T_fn_801AFD10_lookupBase *lookupBase;
    s32 temp_r29_2;
    s32 temp_r25_7;
    s32 temp_r25_6;
    S801A67E0 *temp_r3_3;
    S801A67E0 *temp_r3_2;
    s32 temp_r25_5;
    s32 temp_r25_4;
    s32 temp_r25_3;
    s32 temp_r24_9;
    s32 temp_r24_7;
    s32 temp_r24_3;
    s32 temp_r24_11;
    s32 temp_r23;
    s32 temp_r22_2;
    s32 var_r22;
    s32 temp_r22;
 s32 var_r29;
 S801A67E0 *temp_r3_4;
    f32 var_f31;
    f32 var_f30_4;
    f32 var_f30_3;
    f32 var_f30_2;
    f32 var_f30;
    f32 var_f29_4;
    f32 var_f29_3;
    f32 var_f29_2;
    f32 var_f29;
    f32 temp_f30_2;
    f32 var_f28;
    f32 var_f1_5;
    f32 var_f1_4;
    f32 var_f1_3;
    f32 var_f1_2;
    f32 var_f1;
    f32 temp_f30_3;

    f32 temp_f30;
    f32 temp_f29_7;
    f32 temp_f29_6;
    f32 temp_f29_5;
    f32 temp_f29_4;
    f32 temp_f29_3;
    f32 temp_f29_2;
    f32 temp_f29;
    f32 temp_f1;
    f32 temp_f0_6;
    f32 temp_f0_5;
    f32 temp_f0_4;
    f32 temp_f0_3;
    f32 temp_f0_2;
    f32 temp_f0;
    f32 temp_f2;

    temp_r3 = SlgGetBattleIndex(arg0->f34);
    temp_r5 = arg2->f94;
    if (temp_r3 == 9 && (u32) (temp_r5 - 0xFA0) <= 0x16U) {
        return 0.0f;
    }
    if (arg2->fAC & 0x2000) {
        return 0.0f;
    }
    fn_801C128C(arg1);
    temp_f1 = arg1->f238->f7FC;
    if (temp_f1 >= 0.0f) {
        return -temp_f1;
    }
    temp_r5 = (s32) gSlgWork->f50;
    temp_r30 = (T_fn_801AFD10_temp_r30 *)(temp_r5 + 0x4C);
    temp_f0 = temp_r30->f48 + GnuValue_GetFloat(fn_801A64EC(arg2, 5));
    if (arg2->fA4 & 4) {
        var_f31 = 0.0f;
        var_f31 = var_f31 > temp_f0 ? var_f31 : temp_f0;
    } else {
        var_f31 = 1.0f;
    }
    switch (arg3) {
    case 0:
        temp_r25 = arg2->f88 + fn_8016951C((s32) gSlgWork->f50, arg2->f94);
        temp_r24_2 = arg2->f82;
        attack = fn_801C0BD0(arg2) + (temp_r24_2 + temp_r25);
        temp_r25_2 = arg1->f86 + fn_80169420((s32) gSlgWork->f50, arg1->f94);
        temp_r23 = arg1->f80;
        temp_f29 = IzItoF(fn_801C0B58(arg1) + (temp_r23 + temp_r25_2));
        temp_f0_2 = -((0.5f * IzItoF(attack)) - temp_f29);
        var_f30 = 1.0f;
        var_f30 = var_f30 > temp_f0_2 ? var_f30 : temp_f0_2;
        if ((s32) (arg1->f238)->f328 == 1) {
            var_f29_2 = temp_r30->f14;
        } else {
            var_f29_2 = temp_r30->fa[arg4];
        }
        if (arg5 != 0) {
            var_f1 = IzFRand(temp_r30->f34);
        } else if (fn_801C128C(arg1) != 0) {
            var_f1 = temp_r30->f34;
        } else {
            var_f1 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f30 * var_f29_2)) + var_f1;
        temp_f2 = arg2->f238->f380;
        var_f29 = temp_f2 * temp_f0;
        var_f29 = -var_f29;
        break;
    case 1:
        temp_r23_2 = arg2->f88 + fn_8016951C((s32) gSlgWork->f50, arg2->f94);
        temp_r24_3 = arg2->f82;
        temp_r23_3 = fn_801C0BD0(arg2) + (temp_r24_3 + temp_r23_2);
        temp_r24_4 = arg1->f86 + fn_80169420((s32) gSlgWork->f50, arg1->f94);
        temp_r25_3 = arg1->f80;
        temp_f29_2 = IzItoF(fn_801C0B58(arg1) + (temp_r25_3 + temp_r24_4));
        temp_f0_3 = -((0.5f * IzItoF(temp_r23_3)) - temp_f29_2);
        var_f30_2 = 1.0f;
        var_f30_2 = var_f30_2 > temp_f0_3 ? var_f30_2 : temp_f0_3;
        var_f29 = temp_r30->f18;
        if (arg5 != 0) {
            var_f1_2 = IzFRand(temp_r30->f38);
        } else if (fn_801C128C(arg1) != 0) {
            var_f1_2 = temp_r30->f38;
        } else {
            var_f1_2 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f30_2 * var_f29)) + var_f1_2;
        temp_f2 = arg2->f238->f384;
        var_f29 = temp_f2 * temp_f0;
        var_f29 = -var_f29;
        break;
    case 2:
        if ((s32) arg1->f94 == 1) {
            temp_r22 = gSlgFlag->f30;
            if (temp_r22 == 7) {
                temp_r29 = (T_fn_801AFD10_temp_r29 *)SlgGarden_FindUnitEntry(gSlgWork->f64, temp_r22);
                temp_r4 = fn_80169420((s32) gSlgWork->f50, temp_r22);
                baseValue=temp_r29->f64;
 extraValue=temp_r29->f6A;
 sum=baseValue+extraValue;
 var_r29=temp_r4+sum;
                if (SlgGetBattleIndex(arg0->f34) > 2) {
                    lookupOffset=fn_801C0B18(arg1);
 lookupBase=(T_fn_801AFD10_lookupBase *)gSlgWork->f50;
 var_r29 += (lookupBase->f224[lookupOffset].f0);
                }
            } else {
                temp_r3_2 = (S801A67E0 *)SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, temp_r22, 0);
                temp_r24_5 = temp_r3_2->f86 + fn_80169420((s32) gSlgWork->f50, temp_r3_2->f94);
                temp_r25_4 = temp_r3_2->f80;
                var_r29 = fn_801C0B58(temp_r3_2) + (temp_r25_4 + temp_r24_5);
            }
        } else {
            temp_r3_3 = (S801A67E0 *)SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 1, 0);
            temp_r24_6 = temp_r3_3->f86 + fn_80169420((s32) gSlgWork->f50, temp_r3_3->f94);
            temp_r25_5 = temp_r3_3->f80;
            var_r29 = fn_801C0B58(temp_r3_3) + (temp_r25_5 + temp_r24_6);
        }
        temp_r23_4 = arg1->f86 + fn_80169420((s32) gSlgWork->f50, arg1->f94);
        temp_r24_7 = arg1->f80;
        temp_r23_5 = fn_801C0B58(arg1) + (temp_r24_7 + temp_r23_4);
        temp_r24_8 = arg2->f88 + fn_8016951C((s32) gSlgWork->f50, arg2->f94);
        temp_r25_6 = arg2->f82;
        temp_f30 = IzItoF(fn_801C0BD0(arg2) + (temp_r25_6 + temp_r24_8));
        temp_f29_4 = IzItoF(var_r29);
        temp_f1=IzItoF(temp_r23_5);
        temp_f0_4 = (temp_f1 + temp_f29_4) - temp_f30;
        var_f29_3 = 1.0f;
        var_f29_3 = var_f29_3 > temp_f0_4 ? var_f29_3 : temp_f0_4;
        temp_f30_2 = temp_r30->f1C;
        if (arg5 != 0) {
            var_f1_3 = IzFRand(temp_r30->f40);
        } else if (fn_801C128C(arg1) != 0) {
            var_f1_3 = temp_r30->f40;
        } else {
            var_f1_3 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f29_3 * temp_f30_2)) + var_f1_3;
        var_f29 = -temp_f0;
        break;
    case 3:
        temp_r23_6 = arg2->f88 + fn_8016951C((s32) gSlgWork->f50, arg2->f94);
        temp_r24_9 = arg2->f82;
        temp_r23_7 = fn_801C0BD0(arg2) + (temp_r24_9 + temp_r23_6);
        temp_r24_10 = arg1->f86 + fn_80169420((s32) gSlgWork->f50, arg1->f94);
        temp_r25_7 = arg1->f80;
        temp_f29_5 = IzItoF(fn_801C0B58(arg1) + (temp_r25_7 + temp_r24_10));
        temp_f0_5 = -((0.5f * IzItoF(temp_r23_7)) - temp_f29_5);
        var_f30_3 = 1.0f;
        var_f30_3 = var_f30_3 > temp_f0_5 ? var_f30_3 : temp_f0_5;
        var_f29 = temp_r30->f20;
        if (arg5 != 0) {
            var_f1_4 = IzFRand(temp_r30->f44);
        } else if (fn_801C128C(arg1) != 0) {
            var_f1_4 = temp_r30->f44;
        } else {
            var_f1_4 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f30_3 * var_f29)) + var_f1_4;
        var_f29 = -temp_f0;
        break;
    case 5:
        temp_r3_4 = (S801A67E0 *)fn_8019F630((u8 *)&gSlgWork->f64, 0);
        temp_r25_8 = fn_80169A2C((s32) gSlgWork->f50, arg1->f94, temp_r3_4->f94);
        temp_r23_8 = temp_r3_4->f86 + fn_80169420((s32) gSlgWork->f50, temp_r3_4->f94);
        temp_r24_11 = temp_r3_4->f80;
        temp_r23_9 = fn_801C0B58(temp_r3_4) + (temp_r24_11 + temp_r23_8);
        temp_r24_12 = arg1->f86 + fn_80169420((s32) gSlgWork->f50, arg1->f94);
        temp_r29_2 = arg1->f80;
        temp_r24_13 = fn_801C0B58(arg1) + (temp_r29_2 + temp_r24_12);
        temp_r29_3 = arg2->f88 + fn_8016951C((s32) gSlgWork->f50, arg2->f94);
        temp_r22_2 = arg2->f82;
        temp_f29_7 = IzItoF(fn_801C0BD0(arg2) + (temp_r22_2 + temp_r29_3));
        temp_f30_3 = IzItoF(temp_r23_9);
        temp_f1=IzItoF(temp_r24_13);
        temp_f0_6 = (temp_f1 + temp_f30_3) - temp_f29_7;
        var_f30_4 = 1.0f;
        var_f30_4 = var_f30_4 > temp_f0_6 ? var_f30_4 : temp_f0_6;
        if (temp_r25_8 <= 1U) {
            var_f28 = temp_r30->f24;
        } else if (temp_r25_8 <= 3U) {
            var_f28 = temp_r30->f28;
        } else {
            var_f28 = temp_r30->f2C;
        }
        if ((s32) gSlgWork->f2F74 == 0) {
            var_f29 = 1.0f;
        } else {
            var_f29 = temp_r30->f30;
        }
        if (arg5 != 0) {
            var_f1_5 = IzFRand(temp_r30->f3C);
        } else if (fn_801C128C(arg1) != 0) {
            var_f1_5 = temp_r30->f3C;
        } else {
            var_f1_5 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f29 * (var_f30_4 * var_f28))) + var_f1_5;
        temp_f2 = arg2->f238->f388;
        var_f29 = temp_f2 * temp_f0;
        var_f29 = -var_f29;
        break;
    }
    if (temp_r3 == 0x18 && (s32) arg2->f94 == 0x1B58) {
        var_r22 = 0;
        if (SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 0x1B5F, 0) != NULL) {
            var_r22 = 1;
        }
        if (SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 0x1B60, 0) != NULL) {
            var_r22 += 1;
        }
        if (SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 0x1B61, 0) != NULL) {
            var_r22 += 1;
        }
        if (SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 0x1B62, 0) != NULL) {
            var_r22 += 1;
        }
        if (SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 0x1B63, 0) != NULL) {
            var_r22 += 1;
        }
        if (SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 0x1B64, 0) != NULL) {
            var_r22 += 1;
        }
        switch (var_r22) {
        case 6:
            var_f29 *= 0.100000001f;
            break;
        case 5:
            var_f29 *= 0.300000012f;
            break;
        case 4:
            var_f29 *= 0.400000006f;
            break;
        case 3:
            var_f29 *= 0.5f;
            break;
        case 2:
            var_f29 *= 0.600000024f;
            break;
        case 1:
            var_f29 *= 0.699999988f;
            break;
        }
    }
    return var_f29;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct T_fn_801B05AC_offset {
    u8 pad0[0x1C4];
    void* f1C4;
} T_fn_801B05AC_offset;

typedef struct T_fn_801B05AC_f48 {
    u8 pad0[0x8];
    void* f8;
} T_fn_801B05AC_f48;
void fn_801B05AC(SlgUnitSys *arg0) {
    StateHolder *self = (StateHolder *)arg0;
s32 SlgGetCharCategory(s32); void SlgCameraSysSetMode(s32);void SlgCameraSysSetTargetUnit(s32);
void SlgMain_ChangeField(void*,s32,s32);M2C_UNK SysRequestAdvSE(s32,s32,s32);
s32 SlgUnit_CreateStatusGauge(void*);void SlgUnitStatusGauge_Stop(void*);void SlgUnitStatusGauge_Hide(void*);
s32 SlgVoiceMan_Play(void*,s32,s32,f32);
void SlgUnitStatusGauge_Start(void*);void SlgUnitStatusGauge_Show(void*);s32 SlgUnitStatusGauge_IsSettled(void*);
void fn_801C319C(void*);void SlgUnitSys_NextUnitTurn(void*);void fn_801BD2D4(void*);
M2C_UNK SlgUnit_DeleteStatusGauge(void*);s32 SlgGetCooperationId(s32,s32);void SlgUnitSys_PulloutUnit(void*,u32);
M2C_UNK ScrReadFlag(void*,s32,s32);M2C_UNK ScrWriteFlag(s32,s32,void*);M2C_UNK IzFree(void*,s32);
extern s32 lbl_8056FF6C;

extern T_lbl_8056FF30 *gSlgCameraSys;
extern T_lbl_8056FFC8 *gSlgRoot;
Variant b,a;
u32 offset,count;
s32 pass;
u32 i;
S801A54EC *actor; T_lbl_8056FFBC_f50 *stage; SlgUnit *other; T_fn_801B05AC_released *released; void *cam;
T_fn_801B05AC_selected *selected;
s32 ok,id,amount,value,actorId,nextState,lookupId;
BOOL busy,busy2;
SlgUnit *deadOther; T_lbl_8056FFBC *manager; SlgUnit *loopHolder; T_lbl_8056FFBC *manager2;
S801A54EC *actorWait; S801A54EC *actorDead; T_lbl_8056FFBC_f50 *stageDead;
f32 dt,zero,threshold;
SlgUnit *waitHolder; T_lbl_8056FFC8 *timeState;
void **entries;
u32 remaining;
T_fn_801B05AC_entry *entry;
switch(arg0->f70) {
case 0:
arg0->f48_actor->f8=0;arg0->f68=0;arg0->f70++;
if(!lbl_8056FF6C)gSlgFlag->f24=0;
case 1:
busy=0;manager=gSlgWork;if(manager->f4||manager->f8)busy=1;if(busy)break;
arg0->f48_actor->f8=0;
count=((u32)(arg0->f48_actor)->f350);
for(pass=0;pass<7;pass++){
for(i=0,offset=0;i<count;offset+=4,i++){
actor=(S801A54EC *)(((T_fn_801B05AC_offset *)((u8*)arg0->f48_actor+offset))->f1C4);
if(actor->fA4&0x8000){
ok=0;
if(pass==0)goto type0; /* goto ladder: a switch compiles to a different compare sequence */
if(pass==1)goto type1;
if(pass==2)goto type2;
if(pass==3)goto type3;
if(pass==4)goto type4;
if(pass==5)goto type5;
if(pass==6)goto type6;
goto selected_type;
type0:ok=actor->f94>=2&&actor->f94<8;
goto selected_type;
type1:ok=actor->f94==1;
goto selected_type;
type2:ok=SlgGetCharCategory(actor->f94)==7;
goto selected_type;
type3:ok=SlgGetCharCategory(actor->f94)==3;
goto selected_type;
type4:ok=SlgGetCharCategory(actor->f94)==1||SlgGetCharCategory(actor->f94)==2;
goto selected_type;
type5:ok=SlgGetCharCategory(actor->f94)==4;
goto selected_type;
type6:ok=SlgGetCharCategory(actor->f94)==5;goto selected_type;
selected_type:;
if(ok){arg0->f48_actor->f8=(s32)actor;arg0->f68=actor->f90;actor->fA4&=~0x8000;break;}
}}
loopHolder=arg0->f48_actor;if((loopHolder->f8))break;
}
if(!(loopHolder->f8)){
other=(SlgUnit *)((loopHolder->f4));
if(other&&gSlgFlag->f8!=((u32)other->f454))SlgMain_ChangeField(gSlgMain,other->f454,0);
SlgCameraSysSetMode(1);
other=arg0->f48_actor;
if((other->f4)&&gSlgFlag->f3C==5&&(other->f2F5C||other->f2F60))SysRequestAdvSE(0x1B,0,0);
arg0->f70=8;self->state.m8019A3D0(15);break;
}
arg0->f70++;
case 2:
actor=(S801A54EC *)(((void*)(arg0->f48_actor)->f8));stage=gSlgWork->f50;
if(!(actor->fAC&0x40)){id=SlgUnit_CreateStatusGauge(actor);if(id){SlgUnitStatusGauge_Stop((void*)id);SlgUnitStatusGauge_Hide((void*)id);}}
other=(SlgUnit *)SlgUnits_FindByCharId((u8*)&gSlgWork->f64,gSlgFlag->f284,0);
selected=(T_fn_801B05AC_selected *)SlgUnits_FindByCharId((u8*)&gSlgWork->f64,gSlgFlag->f288,0);
if((void *)actor==other||(void *)actor==selected){zero=0.0f;actor->f3D8=zero;actor->f3DC=zero;}
if(!(actor->fAC&4)&&(actor->f3D8<0.0f||(0.0f==actor->f3D8&&actor->f3DC<0.0f))){
ok=1;if(actor->f6C!=0&&-actor->f3D8>stage->fA8*IzItoF(actor->f6C))ok=0;
if(ok)selected=(T_fn_801B05AC_selected *)&actor->f238_p->f58C;else selected=(T_fn_801B05AC_selected *)&actor->f238_p->f594;
SlgVoiceMan_Play(gSlgMain?gSlgMain->fA8:0,selected->f0,0,selected->f4);
}
SlgUnit_ApplyPendingDeltas((Obj80406E20V*)actor);
if(actor->fAC&0x40)goto state6;
self->state.m8019A3D0(20);
if(gSlgFlag->f8!=actor->f454){
SlgMain_ChangeField(gSlgMain,((s32)actor->f454),0);
ok=Actor_IsOne(actor);if(ok&&gSlgCameraSys)gSlgCameraSys->f70=0;
}
SlgCameraSysSetMode(2);SlgCameraSysSetTargetUnit(actor->f90);
nextState=arg0->f70;arg0->f5C=0.0f;arg0->f70=nextState+1;
case 3:
waitHolder=arg0->f48_actor;timeState=gSlgRoot;actorWait=(S801A54EC *)((waitHolder->f8));
dt=(timeState->f5C->f18&0x0ED00000)==0x0ED00000?0.0f:timeState->f50;
arg0->f5C+=dt;
if(arg0->f5C<3.0f+(f32)(gSlgMain->f8C)->f54->f4)break;
if(!(gSlgMain->f4&0x20000000))break;
SlgUnitStatusGauge_Start(actorWait->f464);SlgUnitStatusGauge_Show(actorWait->f464);arg0->f70++;
case 4:
actorWait=(S801A54EC *)(((void*)(arg0->f48_actor)->f8));
if(actorWait->f464&&!SlgUnitStatusGauge_IsSettled(actorWait->f464))break;
SlgUnit_DeleteStatusGauge(actorWait);
actorId=actorWait->f90;if(!lbl_8056FF6C)gSlgFlag->f2A4=actorId;
self->state.m8019A3D0(21);
if(actorWait->f6E>0){arg0->f70=1;break;}
arg0->f70++;
case 5:
busy2=0;manager2=gSlgWork;if(manager2->f4||manager2->f8)busy2=1;if(busy2)break;
SlgUnit_RequestState(((void*)(arg0->f48_actor)->f8),21,0,0,2,0.0f);
arg0->f70++;
state6:
case 6:
arg0->f70=6;
actorDead=(S801A54EC *)(((void*)(arg0->f48_actor)->f8));
if(!(actorDead->f4&0x08000000))break;
deadOther=(SlgUnit *)(((void*)(arg0->f48_actor)->f4));
if(deadOther&&deadOther->f48==0&&actorDead->f48==1&&gSlgFlag->f3C==5){
selected=(T_fn_801B05AC_selected *)fn_8019F630((u8*)&gSlgWork->f64,0);
deadOther=(SlgUnit *)arg0->f48_actor->f4;id=SlgGetCooperationId(deadOther->f94,selected->f94);
stageDead=gSlgWork->f50;
if(id>=0&&arg0->f48_actor->f2F5C){
arg0->f48_actor->f2F60=1;
amount=stageDead->f18C;ScrReadFlag(&a,1,id);
if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;
if(&a.obj!=0){released=(T_fn_801B05AC_released *)a.obj;if(released&&--released->f8==0)IzFree(released,0);}
b.obj=0;b.value.i=amount+value;b.type=0;ScrWriteFlag(1,id,&b);
if(&b.obj!=0){released=(T_fn_801B05AC_released *)b.obj;if(released&&--released->f8==0)IzFree(released,0);}
}}
actorDead=(S801A54EC *)arg0->f48_actor->f8;SlgUnitSys_PulloutUnit(arg0,actorDead->f90);arg0->f70=7;break;
case 7:
busy=0;manager=gSlgWork;if(manager->f4||manager->f8)busy=1;if(busy)break;
arg0->f70=1;break;
case 8:
busy2=0;manager2=gSlgWork;if(manager2->f4||manager2->f8)busy2=1;if(busy2)break;
fn_801C319C(arg0);if(!((void*)(arg0->f48_actor)->f4))SlgUnitSys_NextUnitTurn(arg0);
other=arg0->f48_actor;remaining=((u32)other->f1C0);entries=(void* *)&other->f34;
for(i=0;i<remaining;i++,entries++){entry=(T_fn_801B05AC_entry *)(*entries);if(entry){entry->f4C0=-1;entry->f4C4=0;}}
arg0->f70=0;arg0->f48_actor->f2F5C=0;arg0->f48_actor->f2F60=0;
lookupId=gSlgFlag->f284;if(lookupId){other=(SlgUnit *)SlgUnits_FindByCharId((u8*)&gSlgWork->f64,lookupId,0);if(other)fn_801BD2D4(other);}
if(!lbl_8056FF6C)gSlgFlag->f284=0;
if(!lbl_8056FF6C)gSlgFlag->f288=0;
gSlgWork->f10=0;
break;
}
}

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

void SlgUnitStatusGauge_Stop(void *arg0);

void SlgUnitStatusGauge_Hide(void *arg0);

void SlgUnitStatusGauge_Show(void *arg0);

s32 fn_801C0B58(void *arg0);

s32 fn_801C0BD0(void *arg0);

s32 fn_801C113C(void *);

void SlgCameraSysSetMode(s32);

void SlgUnitSys_NextUnitTurn(void *arg0);

void SlgUnitSys_PulloutUnit(void *arg0, u32 arg1);

} /* extern "C" */

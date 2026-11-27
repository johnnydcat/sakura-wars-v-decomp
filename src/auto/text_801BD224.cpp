/* Functions from 0x801BD224 to 0x801BE204, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgUnitDoukokuB.h"
#include "cls/SlgUnitSagiitta.h"
#include "cls/SlgMassUnit.h"
#include "cls/SlgUnit.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgFile.h"
#include "cls/S801B444C.h"
#include "cls/S800F4BA8.h"
#include "cpp/SlgUnit.hpp"
#include "cls/SlgUnitDoukokuB.h"
#include "cls/SlgUnitDoukokuB.h"
#include "cls/SlgUnitDoukokuB.h"
#include "cls/SlgUnitDoukokuB.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T801BDD0C_arg0: object behind SlgUnit_LoadState:arg0 (inferred from its accesses, s51) */
#define T801BDD0C_arg0_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s16 f6C; \
    s16 f6E; \
    s16 f70; \
    s16 f72; \
    s16 f74; \
    s16 f76; \
    s16 f78; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    s16 f80; \
    s16 f82; \
    s16 f84; \
    s16 f86; \
    s16 f88; \
    s16 f8A; \
    u8 p8C[0x4]; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    u8 pA4[0x4]; \
    s32 fA8; \
    s32 fAC; \
    u8 pB0[0x8]; \
    s32 fB8; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    f32 fCC; \
    f32 fD0; \
    f32 fD4; \
    f32 fD8; \
    u8 pDC[0x10]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    u8 p10C[0x10]; \
    f32 f11C; \
    f32 f120; \
    f32 f124; \
    f32 f128; \
    f32 f12C; \
    f32 f130; \
    f32 f134; \
    f32 f138; \
    u8 p13C[0x4C]; \
    f32 f188; \
    f32 f18C; \
    f32 f190; \
    f32 f194; \
    f32 f198; \
    f32 f19C; \
    f32 f1A0; \
    f32 f1A4; \
    u8 p1A8[0x20C]; \
    s32 f3B4; \
    u8 p3B8[0x9C]; \
    s32 f454; \
    s32 f458; \
    s32 f45C; \
    u8 p460[0x44]; \
    s32 f4A4; \
    s32 f4A8;
typedef struct T801BDD0C_arg0 { T801BDD0C_arg0_MEMBERS } T801BDD0C_arg0;
/* S801BD8C8: first parameter of fn_801BD8C8 */
#define S801BD8C8_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct S801BD8C8 { S801BD8C8_MEMBERS } S801BD8C8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct GnuMdlInfo_f18 GnuMdlInfo_f18;
typedef struct T_fn_801BD2D4_owner T_fn_801BD2D4_owner;
typedef struct T_fn_801BD6F0_p T_fn_801BD6F0_p;
typedef struct T_fn_801BD9DC_arg1 T_fn_801BD9DC_arg1;
typedef struct T_fn_801BD9DC_node T_fn_801BD9DC_node;
typedef struct T_fn_801BD9DC_p T_fn_801BD9DC_p;
typedef struct T_fn_801BE074_b T_fn_801BE074_b;
typedef struct T_lbl_8056FFBC {
    u8 p0[0x50];
    struct SlgUnit *f50;
    u8 p54[0x10];
    struct T_lbl_8056FFBC_f64 *f64;
    void *f68;
} T_lbl_8056FFBC;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    s32 f88; \
    u8 p8C[0x10]; \
    union { s32 f9C; struct T_fn_801BE074_b *f9C_p; };
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_fn_801BD2D4_owner_MEMBERS \
    u8 p0[0x10]; \
    struct T_fn_801BD2D4_owner *f10;
struct T_fn_801BD2D4_owner { T_fn_801BD2D4_owner_MEMBERS };
#define T_fn_801BD6F0_p_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_801BD6F0_p { T_fn_801BD6F0_p_MEMBERS };
#define T_fn_801BD9DC_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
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
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s16 fA4; \
    s16 fA6; \
    s16 fA8; \
    s16 fAA; \
    s16 fAC; \
    s16 fAE; \
    s16 fB0; \
    s16 fB2; \
    s16 fB4; \
    s16 fB6; \
    s16 fB8; \
    s16 fBA; \
    s16 fBC; \
    s16 fBE; \
    s16 fC0; \
    s16 fC2; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s32 fE4; \
    s32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    u8 f10C[0x30]; /* the optional block copied from f184 (then the variable records) */
struct T_fn_801BD9DC_arg1 { T_fn_801BD9DC_arg1_MEMBERS };
#define T_fn_801BD9DC_node_MEMBERS \
    struct T_fn_801BD9DC_node *f0; \
    s32 f4; \
    s32 f8;
struct T_fn_801BD9DC_node { T_fn_801BD9DC_node_MEMBERS };
#define T_fn_801BD9DC_p_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_801BD9DC_p { T_fn_801BD9DC_p_MEMBERS };
#define T_fn_801BE074_b_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_801BE074_b { T_fn_801BE074_b_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

typedef void Ret801BC2B8;

/* first declared in a C region of the file this was cut from: keeps C linkage */

typedef const void *Arg801CD344;
s32 SlgMakeUnitResPath(Arg801CD344, s32);
void *SlgFile_ctor(void *, void *, const char *, s32);
s32 GnkGetBufferHeap(void);
void SlgFile_Read(void *, s32, s32);

M2C_UNK IzMemCopy(s32, s32, s32);

void SlgUnitAbk_AttachToUnit(void *, s32, s32);

s32 SlgUnits_FindById(void *, s32);
void *SlgUnit_AddAbk(void *, s32, s32, s32, s32);
void SlgUnitAbk_SetCallback(void *, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

s32 fn_801C128C(void *);
void SlgSound_Stop(s32,s32);

s32 SlgUnit_IsAbkFinished(const void *, s32);

void *GnkTask_New(s32);

struct V4 {
    f32 x, y, z, w;
};

struct V4 IzVec_Add(const struct V4 *, s32);


void *SlgUnits_FindByCharId(void *, s32, s32);

static void fn_80197728(SlgUnit *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *arg0, s32 arg1);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(PC_CAST(void *) arg0->f4C, 0x2A94);
}

s32 fn_8019F648(void *arg0, u32 arg1);

extern const char SlgSoundStrings[];

#pragma push

void fn_801A0F9C(s32 arg0, s32 arg1, f32 farg0);

void SlgSound_SetVolume(s32 arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma pop

#pragma push

#ifdef TARGET_PC
s32 fn_801A21C8(s32);
#else
void fn_801A21C8(void);
#endif

void SlgUnit_Kill(void *);

void fn_801B2E58(void*);
void SlgUnit_ClearResRemap(void*);

void SlgUnit_Phase1Pre(void);

void SlgUnit_Phase1Post(void *arg0);

#pragma push
void SlgUnit_Phase2Post(void *arg0);

#pragma pop

void SlgUnit_Phase3Pre(void *arg0);

void SlgUnit_Phase3Post(void);

#pragma push
void SlgUnit_Phase4Post(void *arg0);

#pragma pop

s32 SlgUnit_Slot74(void *arg0);

s32 SlgUnit_Slot78(void *arg0);

#pragma push
s32 SlgUnit_Slot7C(void *arg0);

s32 SlgUnit_Slot80(void *arg0, s32 arg1, s32 arg2);

#pragma pop

s32 SlgUnit_Slot84(void *arg0);

s32 SlgUnit_SlotB4(void *arg0, void *arg1);

s32 SlgUnit_Slot88(void *arg0, s32 arg1, s32 arg2);

s32 SlgUnit_Slot8C(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 SlgUnit_Slot90(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 SlgUnit_Slot94(void *arg0,s32 arg1,s32 arg2);

s32 SlgUnit_Slot98(void *arg0);

s32 SlgUnit_Slot9C(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 SlgUnit_SlotA0(void *arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma pop

s32 SlgUnit_SlotA4(void *arg0);

s32 SlgUnit_SlotA8(void *arg0, s32 arg1);

void * SlgUnit_SlotAC(s32 selfArg);

f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void SlgUnit_Draw(void *arg0);

s32 SlgUnit_SetResRemap(void *arg0, s32 arg1, s32 arg2);

s32 fn_801B2D98(void *arg0, u32 arg1, s32 arg2);

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

void SlgUnit_DeleteAbkByOwner(void *arg0, void *arg1);

void SlgUnit_SlotB0(void *arg0);

s32 SlgUnit_Slot70(void *arg0, void *arg1, struct V4 *arg2, f32 *arg3);

Ret801BC2B8 SlgUnit_OnMessage(void *arg0, s32 arg1);

void SlgUnit_BroadcastMessage(void *arg0, s32 arg1);

void SlgUnit_dtor_thunk(s32 arg0);

s32 fn_801BD224(SlgUnit *arg0) {
    s32 GnkGetBufferHeap();
    void *GnkTask_New(s32);
    void *SlgFile_ctor(void *, void *, const char *, s32);
    void SlgFile_Read(void *, s32, s32);
    s32 SlgMakeUnitResPath(Arg801CD344, s32);
    extern const char lbl_803C3618[];
    s32 temp_r31;
    void *var_r3;

    if ((u32)arg0->fB4 & 0x10) {
        return 1;
    }
    arg0->fB4 = ((volatile SlgUnit *)arg0)->fB4 | 0x10; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    temp_r31 = SlgMakeUnitResPath((Arg801CD344)(s32)arg0->f21C, 4);
    var_r3 = GnkTask_New(0x58);
    if (var_r3 != NULL) {
        var_r3 = SlgFile_ctor(var_r3, arg0, lbl_803C3618, temp_r31);
    }
    arg0->f4BC = (SlgFile *)var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    SlgFile_Read(arg0->f4BC, GnkGetBufferHeap(), 0);
    return 1;
}

void fn_801BD2D4(SlgUnit *arg0) {
    GnuMdlInfo *info;
    T_fn_801BD2D4_owner *owner;
    GnuMdlInfo_f18 *mode;
    Obj80406E20V *child;

    if (arg0->fB4 & 0x10) {
        info = arg0->f21C;
        owner = (T_fn_801BD2D4_owner *)info->f20;
        if (owner == NULL || (mode = info->f18) == NULL || mode->fC <= 4) {
            owner = (T_fn_801BD2D4_owner *)NULL;
        } else {
            owner = owner->f10;
        }
        if (owner != NULL) {
            SlgUnit_DeleteAbkByOwner(arg0, owner);
        }
        child = (Obj80406E20V *)arg0->f4BC;
        if (child != NULL) {
            child->m800074F8();
            arg0->f4BC = 0;
        }
        arg0->fB4 &= 0xFFFFFFEF;
    }
}

s32 fn_801BD37C(SlgUnit *arg0) {
    SlgFile *temp_r3;

    if (!(arg0->fB4 & 0x10)) {
        return 0;
    }
    temp_r3 = arg0->f4BC;
    if (temp_r3 != NULL) {
        return ((u32) temp_r3->f4 >> 0x1FU) ^ 1;
    }
    return 0;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801BD3B4(SlgUnit *arg0, s32 arg1) {
 f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
 extern s32 lbl_8056FF6C;
 extern T_lbl_8056FFBC *gSlgWork;
 
 SlgUnit *first; SlgUnit *selected; SlgUnit *other; void *table;
 s32 otherValid,firstValid,range,value,id;
 u32 i;
 f32 total;
 T_lbl_8056FF68 *state;
 if(!lbl_8056FF6C) gSlgFlag->f284=0;
 if(!lbl_8056FF6C) gSlgFlag->f288=0;
 if(!(arg0->fA4&0x08000000)) return;
 if(!fn_801C128C(arg0)) return;
 first=(SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64,1,0);
 selected=first;
 other=(SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64,gSlgFlag->f34,0);
 otherValid=0;firstValid=0;
 if(other && fn_8019F648(&gSlgWork->f64,(u32)other->f90)>=0) otherValid=1;
 if(first && fn_8019F648(&gSlgWork->f64,(u32)first->f90)>=0) firstValid=1;
 state=gSlgFlag;
 if(state->f28>0 && first && !(first->fAC&0x190D) && other){
 id=other->f94;
 range=0;if(id>=2){if(id<8)range=1;}
 if(range && otherValid){
 id=first->f94;
 if(!lbl_8056FF6C)state->f284=id;
 value=other->f94;
 if(!lbl_8056FF6C)gSlgFlag->f288=value;
 goto finish;
 }
 }
 if(first && firstValid){
 if(state->f298)return;
 total=0.0f;
 if(arg0->f3B8==0)goto mode0; /* goto ladder: a switch compiles to a different compare sequence */
 if(arg0->f3B8==1)goto mode1;
 goto modeDone;
 mode0:
 for(i=0;i<(u32)arg1;i++)total+=fn_801AFD10(gSlgMain?gSlgMain->f88:0,arg0,first,0,i,0);
 goto modeDone;
 mode1:
 total+=fn_801AFD10(gSlgMain?gSlgMain->f88:0,arg0,first,1,0,0);
 modeDone:
 if(total+(f32)first->f6E<=0.0f){
 selected=(SlgUnit *)(SlgUnits_FindByCharId(&gSlgWork->f64,gSlgFlag->f30,0));
 if(selected && !((u32)selected->fAC&0x190D)){
 arg0=gSlgWork->f50;
 if(((s32(*)(s32))fn_801A21C8)(selected->f94)>=arg0->f38 ||
 (selected->f94==7 && gSlgFlag->f0==10)){
 value=selected->f94;
 if(!lbl_8056FF6C)gSlgFlag->f284=value;
 value=first->f94;
 if(!lbl_8056FF6C)gSlgFlag->f288=value;
 }
 }
 }
 }
 finish:
 if(gSlgFlag->f284)fn_801BD224(selected);
}
#pragma pop

void fn_801BD6F0(SlgUnit *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    
    void *SlgUnits_FindByCharId(void *, s32, s32);
    s32 fn_801BD37C(SlgUnit *);
    s32 fn_801C0458(void *, void *);
    s32 fn_801C113C(void *);
    void *SlgUnit_AddAbk(void *, s32, s32, s32, s32);
    M2C_UNK SlgSound_Play(s32, s32, s32, s32, s32, f32);
    void SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void SlgUnitAbk_SetCallback(void *, s32);
    void fn_801BD8C8(S801BD8C8 *);
    s32 temp;
    s32 check;
    s32 mode;
    T_fn_801BD6F0_p *p;
    void *obj;

    temp = gSlgFlag->f284;
    if (temp == arg0->f94) {
        if (SlgUnits_FindByCharId(&gSlgWork->f64, temp, 0) == arg0) {
            if (fn_801BD37C(arg0) != 0) {
                if (!(((volatile SlgUnit *)arg0)->fA4 & 0x400000)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                    arg0->fA4 |= 0x400000;
                    p = (T_fn_801BD6F0_p *)(gSlgMain != NULL ? ((void *)gSlgMain->f9C) : NULL);
                    SlgSound_Play(p->f48, 0x1C, 0, 1, -1, 0.0f);
                    if (fn_801C0458(arg0, gSlgWork->f68) != 0) {
                        check = fn_801C113C(arg0) == 0;
                        mode = 0x18;
                        if (check) {
                            mode = 0x17;
                        }
                        obj = SlgUnit_AddAbk(arg0, gSlgWork->f64->f70, mode, 0x2AF8, 0);
                        if (obj != NULL) {
                            SlgUnitAbk_AttachToUnit(obj, arg0->f90, -1);
                            SlgUnitAbk_SetCallback(obj, (s32) fn_801BD8C8);
                        }
                    }
                }
            }
        }
    }
}

s32 fn_801BD820(SlgUnit *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
    void *SlgUnits_FindByCharId(void *, s32, s32);
    s32 SlgUnit_IsAbkFinished(const void *, s32);
    s32 fn_801BD37C(SlgUnit *);
    s32 temp;

    temp = gSlgFlag->f284;
    if (temp != arg0->f94) {
        return 1;
    }
    if (SlgUnits_FindByCharId(&gSlgWork->f64, temp, 0) != arg0) {
        return 1;
    }
    if (fn_801BD37C(arg0) == 0) {
        return 0;
    }
    if (!((s32)arg0->fA4 & 0x400000)) {
        return 0;
    }
    temp = SlgUnit_IsAbkFinished(arg0, 0x2AF8);
    return temp != 0;
}

void fn_801BD8C8(S801BD8C8 *arg0);

void fn_801BD8C8(S801BD8C8 *arg0) {
    s32 SlgUnits_FindById(void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    SlgUnit *temp_r3;

    temp_r3 = (SlgUnit *)(SlgUnits_FindById(&gSlgWork->f64, arg0->fF0));
    if (temp_r3 != 0) {
        temp_r3->fB0 |= 2;
    }
}

void fn_801BD908(SlgUnit *arg0, s32 arg1) {
    struct V4 IzVec_Add(const struct V4 *, s32);
    extern const struct V4 lbl_803C3628[][15];
    S8019F284 *owner;
    struct V4 *ent;
    struct V4 t;
    struct V4Words { u32 w[sizeof(struct V4) / 4]; }; /* struct V4 as words: C++ would copy it member by member */
    struct V4Words ret;
    s32 i;

    for (i = 0; i < 15; i++) {
        owner = arg0->f8C;
        ent = (struct V4 *)owner->f4EC[i];
#ifdef TARGET_PC
        /* PC: explicit out pointer (i386 sret ABI differs). The cast's last parameter must not be s32: the IR type
           would equal the declaration's above and the call would inherit its sret (callee-pop) attribute. */
        ((void (*)(void *, const void *, const void *))IzVec_Add)(&ret, &lbl_803C3628[owner->fB4C - 1][i], (const void *)arg1);
#else
        ret = ((struct V4Words (*)(const struct V4 *, s32))IzVec_Add)(&lbl_803C3628[owner->fB4C - 1][i], arg1);
#endif
        *(struct V4Words *)&t = ret;
        ent->x = t.x;
        ent->y = t.y;
        ent->z = t.z;
        ent->w = t.w;
    }
}

void fn_801BD9C4(SlgUnitYubirobo *arg0) {
    M2C_UNK IzMemCopy(s32, s32, s32);
    extern const u8 lbl_803C4438[240];

    IzMemCopy((s32)arg0->f8C->f4EC, (s32) lbl_803C4438, 0xF0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 SlgUnit_SaveState(SlgMassUnit *arg0, T_fn_801BD9DC_arg1 *arg1)
{
  M2C_UNK IzMemCopy(s32, s32, s32);
  SlgMassUnit *new_var;
  T_fn_801BD9DC_p *p;
  s32 size;
  T_fn_801BD9DC_node *node;
  arg1->f80 = arg0->f48;
  arg1->f84 = arg0->f4C;
  arg1->f88 = arg0->f50;
  arg1->f8C = (s32)arg0->f54;
  arg1->f90 = arg0->f58;
  arg1->f94 = arg0->f5C;
  arg1->f98 = arg0->f60;
  arg1->f9C = arg0->f64;
  arg1->fA0 = arg0->f68;
  arg1->fA4 = arg0->f6C;
  arg1->fA6 = arg0->f6E;
  arg1->fA8 = arg0->f70;
  arg1->fAA = arg0->f72;
  arg1->fAC = arg0->f74;
  arg1->fAE = arg0->f76;
  arg1->fB0 = arg0->f78;
  arg1->fB2 = arg0->f7A;
  arg1->fB4 = arg0->f7C;
  arg1->fB6 = arg0->f7E;
  arg1->fB8 = arg0->f80;
  arg1->fBA = arg0->f82;
  arg1->fBC = arg0->f84;
  arg1->fBE = arg0->f86;
  arg1->fC0 = arg0->f88;
  arg1->fC2 = arg0->f8A;
  arg1->fC4 = arg0->f90;
  arg1->fC8 = arg0->f94;
  arg1->fCC = arg0->f9C;
  arg1->fD0 = (s32)arg0->fA4;
  new_var = arg0;
  arg1->fD4 = new_var->fA8;
  arg1->fD8 = new_var->fAC;
  arg1->fDC = (s32)new_var->fB0;
  arg1->fE0 = arg0->fB8;
  arg1->fE4 = new_var->f98;
  arg1->fE8 = arg0->fA0;
  arg1->f0 = arg0->fBC;
  arg1->f4 = new_var->fC0;
  arg1->f8 = new_var->fC4;
  arg1->fC = new_var->fC8;
  arg1->f10 = new_var->fCC;
  arg1->f14 = arg0->fD0;
  arg1->f18 = new_var->fD4;
  arg1->f1C = arg0->fD8;
  arg1->f40 = arg0->fEC;
  arg1->f44 = arg0->fF0;
  arg1->f48 = new_var->fF4;
  arg1->f4C = arg0->fF8;
  arg1->f50 = arg0->fFC;
  arg1->f54 = new_var->f100;
  arg1->f58 = arg0->f104;
  arg1->f5C = new_var->f108;
  arg1->f60 = arg0->f11C;
  arg1->f64 = new_var->f120;
  arg1->f68 = new_var->f124;
  arg1->f6C = arg0->f128;
  arg1->f70 = new_var->f12C;
  arg1->f74 = arg0->f130;
  arg1->f78 = new_var->f134;
  arg1->f7C = arg0->f138;
  arg1->f20 = new_var->f188;
  arg1->f24 = arg0->f18C;
  arg1->f28 = arg0->f190;
  arg1->f2C = new_var->f194;
  arg1->f30 = new_var->f198;
  arg1->f34 = arg0->f19C;
  arg1->f38 = new_var->f1A0;
  arg1->f3C = arg0->f1A4;
  arg1->fF4 = new_var->f3B4;
  arg1->fF8 = (s32)new_var->f454;
  arg1->fFC = new_var->f458;
  arg1->f100 = new_var->f45C;
  arg1->f104 = new_var->f4A4;
  arg1->f108 = new_var->f4A8;
  size = 0x10C;
  if (arg0->f184)
  {
    IzMemCopy((s32) arg1->f10C, (s32) (new_var->f184), 0x30);
    size = 0x13C;
  }
  arg1->fEC = 0;
  p = (T_fn_801BD9DC_p *)(((u8 *) arg1) + size);
  for (node = (T_fn_801BD9DC_node *)new_var->f180; node; node = node->f0)
  {
    p->f0 = node->f4;
    p->f4 = node->f8;
    p = (T_fn_801BD9DC_p *)(((u8 *) p) + 8);
    size += 8;
    (arg1->fEC)++;
  }

  node = (T_fn_801BD9DC_node *)new_var->f1EC;
  p = (T_fn_801BD9DC_p *)(((u8 *) arg1) + size);
  arg1->fF0 = 0;
  for (; node; node = node->f0)
  {
    p->f0 = node->f4;
    p->f4 = node->f8;
    p = (T_fn_801BD9DC_p *)(((u8 *) p) + 8);
    size += 8;
    (arg1->fF0)++;
  }

  return (size + 0xF) & (~0xF);
}

s32 SlgUnit_LoadState(T801BDD0C_arg0 *arg0, T_fn_801BD9DC_arg1 *arg1){
M2C_UNK IzMemCopy(s32,s32,s32);
T_fn_801BD9DC_p *p;
s32 size,a,b;
u32 i; S800F4BA8 *obj = (S800F4BA8 *)arg0;
    Obj80406E20V *self = (Obj80406E20V *)arg0;
self->m801C01AC();
arg0->f48=arg1->f80;
arg0->f4C=arg1->f84;
arg0->f50=arg1->f88;
arg0->f54=arg1->f8C;
arg0->f58=arg1->f90;
arg0->f5C=arg1->f94;
arg0->f60=arg1->f98;
arg0->f64=arg1->f9C;
arg0->f68=arg1->fA0;
arg0->f6C=arg1->fA4;
arg0->f6E=arg1->fA6;
arg0->f70=arg1->fA8;
arg0->f72=arg1->fAA;
arg0->f74=arg1->fAC;
arg0->f76=arg1->fAE;
arg0->f78=arg1->fB0;
arg0->f7A=arg1->fB2;
arg0->f7C=arg1->fB4;
arg0->f7E=arg1->fB6;
arg0->f80=arg1->fB8;
arg0->f82=arg1->fBA;
arg0->f84=arg1->fBC;
arg0->f86=arg1->fBE;
arg0->f88=arg1->fC0;
arg0->f8A=arg1->fC2;
arg0->f90=arg1->fC4;
arg0->f94=arg1->fC8;
arg0->f9C=arg1->fCC;
obj->fA4=arg1->fD0;
arg0->fA8=arg1->fD4;
arg0->fAC=arg1->fD8;
obj->fB0=arg1->fDC;
arg0->fB8=arg1->fE0;
arg0->f98=arg1->fE4;
arg0->fA0=arg1->fE8;
arg0->fBC=arg1->f0;
arg0->fC0=arg1->f4;
arg0->fC4=arg1->f8;
arg0->fC8=arg1->fC;
arg0->fCC=arg1->f10;
arg0->fD0=arg1->f14;
arg0->fD4=arg1->f18;
arg0->fD8=arg1->f1C;
arg0->fEC=arg1->f40;
arg0->fF0=arg1->f44;
arg0->fF4=arg1->f48;
arg0->fF8=arg1->f4C;
arg0->fFC=arg1->f50;
arg0->f100=arg1->f54;
arg0->f104=arg1->f58;
arg0->f108=arg1->f5C;
arg0->f11C=arg1->f60;
arg0->f120=arg1->f64;
arg0->f124=arg1->f68;
arg0->f128=arg1->f6C;
arg0->f12C=arg1->f70;
arg0->f130=arg1->f74;
arg0->f134=arg1->f78;
arg0->f138=arg1->f7C;
obj->fA4|=0x02000000;
obj->fB0|=0x40;
arg0->f188=arg1->f20;
arg0->f18C=arg1->f24;
arg0->f190=arg1->f28;
arg0->f194=arg1->f2C;
arg0->f198=arg1->f30;
arg0->f19C=arg1->f34;
arg0->f1A0=arg1->f38;
arg0->f1A4=arg1->f3C;
arg0->f3B4=arg1->fF4;
arg0->f454=arg1->fF8;
arg0->f458=arg1->fFC;
arg0->f45C=arg1->f100;
arg0->f4A4=arg1->f104;
arg0->f4A8=arg1->f108;
size=0x10c;
if(obj->f184){
IzMemCopy(((s32)obj->f184),(s32)arg1->f10C,0x30);size=0x13c;
}
SlgUnit_ClearResRemap(arg0);
p=(T_fn_801BD9DC_p *)((u8*)arg1+size);
for(i=0;i<arg1->fEC;i++){
a=p->f0;b=p->f4;p++;size+=8;
SlgUnit_SetResRemap(arg0,a,b);
}
fn_801B2E58(arg0);
p=(T_fn_801BD9DC_p *)((u8*)arg1+size);
for(i=0;i<arg1->fF0;i++){
a=p->f0;b=p->f4;p++;size+=8;
fn_801B2D98(arg0,a,b);
}
self->m801BFFF8();
obj->fA4|=0x02000000;
obj->fB0|=0x40;
return (size+15)&~15;
}

#pragma global_optimizer reset

s32 SlgUnit_PlaySe(SlgUnitSagiitta *arg0, s32 arg1, s32 arg2, s32 arg3) {
s32 SlgSound_Play(s32,s32,s32,s32,s32,f32);
extern T_lbl_8056FF88 *gSlgMain;
Obj803FE2D0_f238_e *temp_r8;
T_lbl_8056FF88 *mgr;
void *a;
T_fn_801BE074_b *b;
s32 id;
temp_r8=&arg0->f238->f3B0[arg1];
id=temp_r8->f0;
if(id<0) return -1;
mgr=gSlgMain;
if(mgr) a=((void*)mgr->f9C); else a=0;
if(!a) return -1;
if(mgr) b=(*(T_lbl_8056FF88 * volatile *)&gSlgMain)->f9C_p; else b=0; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
#ifdef TARGET_PC
return ((s32 (*)(s32,s32,s32,s32,s32,f32))SlgSound_Play)(b->f4C,id,temp_r8->f8,arg2,arg3,temp_r8->f4); /* PC: definition order (r3..r7, f1) */
#else
return ((s32 (*)(f32,s32,s32,s32,s32,s32))SlgSound_Play)(temp_r8->f4,b->f4C,id,temp_r8->f8,arg2,arg3);
#endif
}


void SlgUnit_StopSe(SlgUnitSagiitta *arg0, s32 arg1) {
 void SlgSound_Stop(s32, s32);
 extern T_lbl_8056FF88 *gSlgMain;
 T_lbl_8056FF88 *base;
 s32 first;
 T_fn_801BE074_b *second;
 s32 value = (arg0->f238->f3B0[arg1].f0);
 if (value < 0) return;
 base = gSlgMain;
 if (base != NULL) first = base->f9C; else first = 0;
 if (first != 0) {
 if (base != NULL) second = (*(T_lbl_8056FF88 * const *)&gSlgMain)->f9C_p; else second = 0;
 SlgSound_Stop(second->f4C, value);
 }
}



void fn_801BE14C(SlgUnitSagiitta *arg0, s32 arg1, f32 farg0) {
 void fn_801A0F9C(s32, s32, f32);
 extern T_lbl_8056FF88 *gSlgMain;
 T_lbl_8056FF88 *base;
 s32 first;
 T_fn_801BE074_b *second;
 s32 value = (arg0->f238->f3B0[arg1].f0);
 if (value < 0) return;
 base = gSlgMain;
 if (base != NULL) first = base->f9C; else first = 0;
 if (first != 0) {
 if (base != NULL) second = (*(T_lbl_8056FF88 * const *)&gSlgMain)->f9C_p; else second = 0;
 fn_801A0F9C(second->f4C, value, farg0);
 }
}



void SlgUnit_SetSeVolume(SlgUnitSagiitta *arg0, s32 arg1, f32 farg0, f32 farg1) {
 void SlgSound_SetVolume(s32, s32, f32, f32);
 extern T_lbl_8056FF88 *gSlgMain;
 T_lbl_8056FF88 *base;
 s32 first;
 T_fn_801BE074_b *second;
 s32 value = (arg0->f238->f3B0[arg1].f0);
 if (value < 0) return;
 base = gSlgMain;
 if (base != NULL) first = base->f9C; else first = 0;
 if (first != 0) {
 if (base != NULL) second = (*(T_lbl_8056FF88 * const *)&gSlgMain)->f9C_p; else second = 0;
 SlgSound_SetVolume(second->f4C, value, farg0, farg1);
 }
}

void SlgUnit_Slot60(void *arg0);

void SlgUnit_Slot64(void *arg0);

void SlgUnit_EnableCollision(void *arg0);

void SlgUnit_DisableCollision(void *arg0);

void SlgUnit_SlotD0(void *arg0);

s32 SlgUnit_Slot6C(void *arg0);

s32 fn_801C0458(void *arg0, void *arg1);

extern s32 lbl_8056FF6C;

s32 fn_801C113C(void *);

extern void SlgUnit_dtor();
extern void SlgUnit_SuspendChar();
extern void SlgUnit_ScriptCommand();
extern void SlgUnit_IsTurnSide();
extern void SlgUnit_PreDraw();
extern void SlgUnit_OnMessageThunk();
extern void SlgUnit_BroadcastMessageThunk();
extern void SlgUnit_ResumeChar();
extern void SlgUnit_CreateThinker();
extern void SlgUnit_CreateState();
extern void IzTask_Phase4Pre();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnit_vtbl[58] = {
    0, 0, &SlgUnit_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &IzTask_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnit_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnit_Kill, 0, 0,
    &SlgUnit_dtor_thunk, &SlgUnit_BroadcastMessageThunk, &SlgUnit_OnMessageThunk, &SlgUnit_OnMessage,
    &SlgUnit_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnit_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnit_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar, 0
};  /* 0x80406E20 size 0xE8 */

extern const char lbl_803C3618[13] = "def+SLG/UNIT";
extern const struct V4 lbl_803C3628[15][15] = { { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { -24.0f, 0.0f, 0.0f, 0.0f }, { 24.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { -24.0f, 0.0f, 0.0f, 0.0f }, { 24.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 24.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { -24.0f, 0.0f, -24.0f, 0.0f }, { 24.0f, 0.0f, -24.0f, 0.0f }, { -24.0f, 0.0f, 24.0f, 0.0f }, { 24.0f, 0.0f, 24.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, -24.0f, 0.0f }, { 0.0f, 0.0f, -24.0f, 0.0f }, { -24.0f, 0.0f, 0.0f, 0.0f }, { 24.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { -24.0f, 0.0f, -24.0f, 0.0f }, { 24.0f, 0.0f, -24.0f, 0.0f }, { -38.0f, 0.0f, 0.0f, 0.0f }, { 38.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 38.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0., 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } } };
#ifdef TARGET_PC
extern const u8 lbl_803C4438[240] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 62, 67, 0, 0, 0, 0, 0, 0, 112, 193, 0, 0, 0, 0, 0, 0, 22, 67, 0, 0, 0, 0, 0, 0, 200, 65, 0, 0, 0, 0, 0, 0, 22, 67, 0, 0, 0, 0, 0, 0, 32, 65, 0, 0, 0, 0, 0, 0, 220, 66, 0, 0, 0, 0, 0, 0, 240, 193, 0, 0, 0, 0, 0, 0, 220, 66, 0, 0, 0, 0, 0, 0, 72, 66, 0, 0, 0, 0, 0, 0, 220, 66, 0, 0, 0, 0, 0, 0, 160, 192, 0, 0, 0, 0, 0, 0, 140, 66, 0, 0, 0, 0, 0, 0, 12, 66, 0, 0, 0, 0, 0, 0, 140, 66, 0, 0, 0, 0, 0, 0, 52, 194, 0, 0, 0, 0, 0, 0, 140, 66, 0, 0, 0, 0, 0, 0, 150, 66, 0, 0, 0, 0, 0, 0, 140, 66, 0, 0, 0, 0, 0, 0, 160, 65, 0, 0, 0, 0, 0, 0, 240, 65, 0, 0, 0, 0, 0, 0, 160, 193, 0, 0, 0, 0, 0, 0, 240, 65, 0, 0, 0, 0, 0, 0, 112, 66, 0, 0, 0, 0, 0, 0, 240, 65, 0, 0, 0, 0, 0, 0, 112, 194, 0, 0, 0, 0, 0, 0, 240, 65, 0, 0, 0, 0, 0, 0, 200, 66, 0, 0, 0, 0, 0, 0, 240, 65, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_803C4438[240] = { 0, 0, 0, 0, 0, 0, 0, 0, 67, 62, 0, 0, 0, 0, 0, 0, 193, 112, 0, 0, 0, 0, 0, 0, 67, 22, 0, 0, 0, 0, 0, 0, 65, 200, 0, 0, 0, 0, 0, 0, 67, 22, 0, 0, 0, 0, 0, 0, 65, 32, 0, 0, 0, 0, 0, 0, 66, 220, 0, 0, 0, 0, 0, 0, 193, 240, 0, 0, 0, 0, 0, 0, 66, 220, 0, 0, 0, 0, 0, 0, 66, 72, 0, 0, 0, 0, 0, 0, 66, 220, 0, 0, 0, 0, 0, 0, 192, 160, 0, 0, 0, 0, 0, 0, 66, 140, 0, 0, 0, 0, 0, 0, 66, 12, 0, 0, 0, 0, 0, 0, 66, 140, 0, 0, 0, 0, 0, 0, 194, 52, 0, 0, 0, 0, 0, 0, 66, 140, 0, 0, 0, 0, 0, 0, 66, 150, 0, 0, 0, 0, 0, 0, 66, 140, 0, 0, 0, 0, 0, 0, 65, 160, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0, 193, 160, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0, 66, 112, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0, 194, 112, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0, 66, 200, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0 };
#endif

} /* extern "C" */

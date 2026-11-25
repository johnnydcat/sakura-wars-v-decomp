/* Functions from 0x801391B0 to 0x8013A74C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgThinkCtrl.h"
#include "cls/S801B3040.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgUnit.h"
#include "cls/S8019C7D0.h"
/* structs of this unit (struct conversion, hgen) */
/* R_fn_801B4334: object returned by SlgUnit_FindFirstAbk (s52) */
#define R_fn_801B4334_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    u8 pB8[0x30]; \
    s32 fE8; \
    u8 pEC[0x58]; \
    s32 f144;
typedef struct R_fn_801B4334 { R_fn_801B4334_MEMBERS } R_fn_801B4334;
/* Obj8040014C_f4C: object pointed to by SlgUnitKodokuGeneStateDestroy.f4C (pointee struct, s52) */
#define Obj8040014C_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x188]; \
    GnuMdlInfo *f21C;
typedef struct Obj8040014C_f4C { Obj8040014C_f4C_MEMBERS } Obj8040014C_f4C;
/* S8013A178_f4C: object pointed to by S8013A178.f4C (pointee struct, s52) */
#define S8013A178_f4C_MEMBERS \
    u8 p0[0x238]; \
    struct S801A67E0_f238 *f238; \
    u8 p23C[0x290]; \
    struct T_fn_8013A178_state f4CC;
typedef struct S8013A178_f4C S8013A178_f4C;
/* S_SelValue8013AC4C_8013953C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013953C_MEMBERS \
    u8 p0[0x21C]; \
    GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_8013953C { S_SelValue8013AC4C_8013953C_MEMBERS } S_SelValue8013AC4C_8013953C;
/* S801391B0: first parameter of fn_801391B0 */
#define S801391B0_MEMBERS \
    u8 p0[0x264]; \
    f32 f264;
typedef struct S801391B0 { S801391B0_MEMBERS } S801391B0;
/* S801392DC: first parameter of fn_801392DC; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S801392DC_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x1A4]; \
    struct S801A67E0_f238 *f238;
typedef struct S801392DC { S801392DC_MEMBERS } S801392DC;
/* S8013A178: first parameter of fn_8013A178 */
#define S8013A178_MEMBERS \
    u8 p0[0x4C]; \
    S8013A178_f4C *f4C;
typedef struct S8013A178 { S8013A178_MEMBERS } S8013A178;
/* SlgUnitKodokuGeneStateDestroy: vtable SlgUnitKodokuGeneStateDestroy_vtbl (auto/text_8013953C.c); ctor/dtor SlgUnitKodokuGeneStateDestroy_ctor */
typedef struct SlgUnitKodokuGeneStateDestroy { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x14]; union { s32 f4C; Obj8040014C_f4C *f4C_1; }; } SlgUnitKodokuGeneStateDestroy;
/* SlgUnitKodokuGeneStateEndTurn: vtable SlgUnitKodokuGeneStateEndTurn_vtbl (auto/text_8013953C.c) */
#define Obj804001F4_MEMBERS \
    u8 p0[0x60]; \
    s32 f60;
typedef struct SlgUnitKodokuGeneStateEndTurn { Obj804001F4_MEMBERS } SlgUnitKodokuGeneStateEndTurn;
#include "cls/SlgUnitChar10015StateEndTurn.h"
#include "cls/SlgHsl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801391B0_obj T_fn_801391B0_obj;
typedef struct T_fn_8013A178_state T_fn_8013A178_state;
typedef struct T_fn_8013A178_obj T_fn_8013A178_obj;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    u8 p48[0x1C]; \
    struct SlgGarden *f64; \
    u8 p68[0x1C0]; \
    void * f228; \
    u8 p22C[0x188]; \
    u32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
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
#define T_fn_801391B0_obj_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    u8 pC8[0x38C]; \
    u32 f454;
struct T_fn_801391B0_obj { T_fn_801391B0_obj_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

extern void *SlgUnitKodokuGeneThinker_vtbl[];
extern void *SlgUnitKodokuGeneStateDestroy_vtbl[];
extern void *SlgUnitKodokuGeneStateGenerate_vtbl[];
extern void *SlgUnitKodokuGeneStateEndTurn_vtbl[];
extern void *SlgUnitKodokuGene_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgThinkCtrl_CreateThink(void);

M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void SlgUnitStateEndTurn_Kill();
extern void SlgUnitStateEndTurn_Slot4C();
extern void SlgUnitStateEndTurn_Phase3Pre();
extern void SlgUnitStateEndTurn_Phase4Pre();
extern void SlgUnitStateGenerate_Phase3Pre();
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
extern void SlgUnitStateBase_Phase4Pre();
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

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

f32 IzFRand(f32);

typedef struct { s32 v[4]; } Vec4i_ED64;
typedef struct T_fn_8013A178_obj {
    u8 p0[0xBC];
    u8 fBC[0x1D8];
    Vec4i_ED64 f294;
    Vec4i_ED64 f2A4;
    f32 f2B4;
} T_fn_8013A178_obj;
typedef struct T_fn_8013A178_state {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    u8 p20[0x4];
    s32 f24;
    u8 p28[0x8];
    union { u8 f30[0x20]; struct { Vec4i_ED64 f30_1; Vec4i_ED64 f40; }; };
    f32 f50;
} T_fn_8013A178_state;
struct S8013A178_f4C { S8013A178_f4C_MEMBERS };
/* SlgUnitKodokuGene: vtable SlgUnitKodokuGene_vtbl (auto/text_8013953C.c); ctor/dtor SlgUnitKodokuGene_ctor; alloc size 0x520 */
#define Obj80400248_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    u8 *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x58]; \
    s32 f90; \
    u8 p94[0x10]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    s32 fAC; \
    u32 fB0; \
    u8 pB4[0x3C]; \
    s32 fF0; \
    s32 fF4; \
    u8 pF8[0x124]; \
    GnuMdlInfo *f21C; \
    u8 p220[0x2AC]; \
    struct T_fn_8013A178_state f4CC; /* the generate state (cleared by the ctor) */
typedef struct SlgUnitKodokuGene { Obj80400248_MEMBERS } SlgUnitKodokuGene;

extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFC8 *gSlgRoot;

s32 SlgPadSys_IsInputEnabled(void);
void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

#pragma cplusplus on
#include "cpp/SlgUnit.hpp"

extern "C" void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
extern "C" M2C_UNK SlgUnit_UpdateTransform(void *);

extern "C" M2C_UNK IzMtx_Copy(void *, void *);

extern "C" s32 SlgUnit_FindFirstAbk(s32, s32);

struct V4 { s32 pad; 
#ifdef TARGET_PC
    void *swv_vt_V4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_V4, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_V4, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_V4, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_V4, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
#else
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0;
#endif
     };
extern "C" s32 fn_801C113C(void *);

extern "C" M2C_UNK SlgUnit_Kill(s32);
extern "C" M2C_UNK GnkPrintf(const void *, ...);

extern "C" M2C_UNK SlgUnit_DeleteAbk(s32, s32);

#pragma cplusplus reset

static inline void Actor_SetF0F4(SlgUnitKodokuGene *arg0, s32 x, s32 y) { SlgUnitKodokuGene *obj = arg0;
    obj->fF0 = x;
    obj->fF4 = y;
    obj->fA4 |= 0x02000000;
    obj->fB0 |= 0x40;
}

extern S8019C7D0 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

s32 SlgUnits_FindById(s32, s32);

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

s32 IzIRand(s32);
#ifdef TARGET_PC
extern const s32 lbl_803BCA40[];
#else
const s32 lbl_803BCA40[];
#endif

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateGenerate_ctor(void *, s32, s32, s32, s32);
#else
M2C_UNK SlgUnitStateGenerate_ctor(void *);
#endif

M2C_UNK SlgUnitStateGenerate_Slot4C(s32);

f32 GnuValue_GetFloat(s32);

M2C_UNK SlgUnitStateEndTurn_Phase1Pre(void *);

M2C_UNK SlgUnitStateGenerate_Kill(void *);

/* ---- moved from auto/text_8013843C.c (functions 0x801391B0-0x8013953C: same original file) ---- */
const f32 lbl_803BF4A8[6][4] = {
    { -300.0f, 6.0f, -360.0f, 0.0f },
    { -275.0f, 0.0f, -40.0f, 0.0f },
    { -90.0f, 40.0f, -210.0f, 0.0f },
    { -30.0f, 0.0f, 210.0f, 0.0f },
    { 270.0f, 0.0f, 120.0f, 0.0f },
    { 180.0f, -14.0f, -320.0f, 0.0f }
};

s32 fn_801391B0(S801391B0 *arg0, T_fn_8013A178_state *arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern const f32 lbl_803BF4A8[][4];
    f32 r;
    u32 count;
    void **list;
    void **p;
    const f32 *region;
    T_fn_801391B0_obj *obj;
    u32 i;
    u32 j;
    s32 found;
    T_fn_8013A178_state *obj1 = arg1;

    r = arg0->f264;
    count = gSlgWork->f3B4;
    list = &gSlgWork->f228;
    region = lbl_803BF4A8[0];
    for (i = 0; i < 6; i++) {
        found = 1;
        p = list;
        for (j = 0; j < count; j++, p++) {
            obj = PC_CAST(T_fn_801391B0_obj *)*p;
            if (obj->f454 == 1
                && region[0] - r <= obj->fBC
                && obj->fBC <= region[0] + r
                && region[1] - r <= obj->fC0
                && obj->fC0 <= region[1] + r
                && region[2] - r <= obj->fC4
                && obj->fC4 <= region[2] + r) {
                found = 0;
                break;
            }
        }
        if (found != 0) {
            obj1->f0 = 0x2715;
            obj1->f4 = 0;
            obj1->f10 = region[0];
            obj1->f14 = region[1];
            obj1->f18 = region[2];
            obj1->f1C = region[3];
            obj1->f8 = 1;
            obj1->fC = 0;
            return 1;
        }
        region += 4;
    }
    return 0;
}
s32 fn_801392DC(S801392DC *arg0, T_fn_8013A178_state *arg1) {
u32 GnuValue_GetInt(void *);
u32 fn_801CC50C(void *,s32,void *);
extern const f32 lbl_803BF4A8[][4];
s32 params[8]; void *objects[100];
void **p; u32 count,i,total; s32 flag; f32 *v; s32 index;
    T_fn_8013A178_state *obj1 = arg1;
params[0]=0; params[1]=0; params[2]=-1; params[3]=8;
params[4]=-1; params[5]=0; params[6]=-1; params[7]=4;
params[6]=arg0->f90;
count=fn_801CC50C(objects,0x63,params);
p=objects; total=count;
for(i=0;i<total;p++,i++) {
flag=fn_801C113C(*p)==1;
if(flag) count--;
}
if(GnuValue_GetInt(arg0->f238->f7AC[0])>count){
obj1->f0=0x65;
obj1->f4=1;
index=IzIRand(6);
obj1->f8=1;
v=(f32 *)lbl_803BF4A8[index];
obj1->f10=lbl_803BF4A8[index][0];
obj1->f14=lbl_803BF4A8[index][1];
obj1->f18=lbl_803BF4A8[index][2];
obj1->f1C=lbl_803BF4A8[index][3];
obj1->fC=0;
return 1;
}
return 0;
}
s32 fn_8013940C(S801392DC *arg0, T_fn_8013A178_state *arg1) {
u32 GnuValue_GetInt(void *);
u32 fn_801CC50C(void *,s32,void *);
extern const f32 lbl_803BF4A8[][4];
s32 params[8]; void *objects[100];
void **p; u32 count,i,total; s32 flag; s32 index;
    T_fn_8013A178_state *obj1 = arg1;
params[0]=0; params[1]=0; params[2]=-1; params[3]=8;
params[4]=-1; params[5]=0; params[6]=-1; params[7]=4;
params[6]=arg0->f90;
count=fn_801CC50C(objects,0x63,params);
p=objects; total=count;
for(i=0;i<total;p++,i++) {
flag=fn_801C113C(*p)==0;
if(flag) count--;
}
if(GnuValue_GetInt(arg0->f238->f7AC[1])>count){
obj1->f0=0x6A;
obj1->f4=2;
index=IzIRand(6);
obj1->f10=lbl_803BF4A8[index][0];
obj1->f14=lbl_803BF4A8[index][1];
obj1->f18=lbl_803BF4A8[index][2];
obj1->f1C=lbl_803BF4A8[index][3];
obj1->f8=0;
obj1->fC=1;
return 1;
}
return 0;
}
/* ---- end of moved functions (pragma state balanced) ---- */

#ifdef TARGET_PC
void *SlgUnitKodokuGene_ctor(SlgUnitKodokuGene *arg0, s32 arg1, s32 arg2, s32 arg3, struct Obj80406E20_f240 *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitKodokuGene_ctor(SlgUnitKodokuGene *arg0) {
    M2C_UNK SlgUnit_ctor();
#endif
    M2C_UNK IzMemSet(s32, s32, s32);

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
    arg0->f10 = ((u8 *)SlgUnitKodokuGene_vtbl);
#else
    SlgUnit_ctor();
    arg0->f10 = ((u8 *)SlgUnitKodokuGene_vtbl);
#endif
    arg0->f34 = (u8 *)&SlgUnitKodokuGene_vtbl[14];
    IzMemSet((s32) &arg0->f4CC, 0, sizeof(arg0->f4CC));
    return arg0;
}

void SlgUnitKodokuGene_Kill(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_Kill(s32);

    SlgUnit_DeleteAbk(arg0, 0x186A0);
    SlgUnit_Kill(arg0);
}

#pragma cplusplus on
extern "C" void SlgUnitKodokuGene_PreDraw(Obj80406E20V *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 x;
    s32 y;
    SlgUnitKodokuGene *obj = (SlgUnitKodokuGene *)arg0;

    if (arg0->m801C03C4() != 0 && gSlgWork->f44 == 0) {
        x = obj->fF0 + 0xB6;
        y = obj->fF4;
        Actor_SetF0F4((SlgUnitKodokuGene *)arg0, x, y);
        if (x >= 0x10000) {
            Actor_SetF0F4((SlgUnitKodokuGene *)arg0, x - 0x10000, y);
        }
    }
}

#pragma cplusplus reset

void *SlgUnitKodokuGene_CreateState(SlgUnitKodokuGene *arg0,s32 arg1,s32 arg2,s32 arg3){
void *GnkTask_New(s32);
#ifdef TARGET_PC
void *SlgUnitKodokuGeneStateGenerate_ctor(SlgUnitKodokuGeneStateGenerate *, s32, s32, s32, s32);
#else
void *SlgUnitKodokuGeneStateGenerate_ctor(SlgUnitKodokuGeneStateGenerate *);
#endif
#ifdef TARGET_PC
void *SlgUnitKodokuGeneStateDestroy_ctor(SlgUnitKodokuGeneStateDestroy *, s32, s32, s32, s32);
#else
void *SlgUnitKodokuGeneStateDestroy_ctor(SlgUnitKodokuGeneStateDestroy *);
#endif
#ifdef TARGET_PC
M2C_UNK SlgUnitStateEndTurn_ctor(void *, SlgUnitKodokuGene *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateEndTurn_ctor();
#endif

SlgUnitChar10015StateEndTurn *p;
if(arg0->f4&0x40000000)return NULL;
switch(arg1){
case 5:p=PC_CAST(SlgUnitChar10015StateEndTurn *)GnkTask_New(0x68);if(p){
SlgUnitStateEndTurn_ctor(p,arg0,arg1,arg2,arg3);
p->f10=((u8 *)SlgUnitKodokuGeneStateEndTurn_vtbl);
p->f34.f0=(u8 *)&SlgUnitKodokuGeneStateEndTurn_vtbl[14];
}return p;
case 26:p=PC_CAST(SlgUnitChar10015StateEndTurn *)GnkTask_New(0x74);if(p)p=PC_CAST(SlgUnitChar10015StateEndTurn *)((void *(*)(void *, SlgUnitKodokuGene *, s32, s32, s32))SlgUnitKodokuGeneStateGenerate_ctor)(p,arg0,arg1,arg2,arg3);return p;
case 21:p=PC_CAST(SlgUnitChar10015StateEndTurn *)GnkTask_New(0x74);if(p)p=PC_CAST(SlgUnitChar10015StateEndTurn *)((void *(*)(void *, SlgUnitKodokuGene *, s32, s32, s32))SlgUnitKodokuGeneStateDestroy_ctor)(p,arg0,arg1,arg2,arg3);return p;
}
return NULL;
}

void *SlgUnitKodokuGene_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = PC_CAST(SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitKodokuGeneThinker_vtbl);
        temp_r3->f34 = &SlgUnitKodokuGeneThinker_vtbl[14];
    }
    return temp_r3;
}

M2C_UNK SlgUnitKodokuGene_OnMessage(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_OnMessage(s32, s32);
    void fn_80139814(SlgUnitKodokuGene *);

    SlgUnit_OnMessage(arg0, arg1);
#else
    M2C_UNK SlgUnit_OnMessage(s32);
    void fn_80139814();

    SlgUnit_OnMessage(arg0);
#endif
    if (arg1 == 0) {
#ifdef TARGET_PC
        fn_80139814((SlgUnitKodokuGene *)arg0);
    }
}

void fn_80139814(SlgUnitKodokuGene *arg0);
#else
        fn_80139814(arg0);
    }
}

void fn_80139814(SlgUnitKodokuGene *arg0);
#endif
void fn_80139814(SlgUnitKodokuGene *arg0) {
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    GnuMdlInfo *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    GnuMdlInfo_entry *var_r3;

    if (!(arg0->fAC & 1)) {
        if (arg0->f21C == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = SlgUnit_RemapResId(arg0, 0x43);
            temp_r5 = arg0->f21C;
            if (temp_r3 >= temp_r5->f18->f8) {
                var_r3 = PC_CAST(GnuMdlInfo_entry *)NULL;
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
        SlgUnitAbk_AttachToUnit(SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x186A0, 0), arg0->f90, -1);
    }
}

#pragma cplusplus on
#ifdef TARGET_PC
extern "C" void *SlgUnitKodokuGeneStateGenerate_ctor(SlgUnitKodokuGeneStateGenerate *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateGenerate_ctor */
#else
extern "C" void *SlgUnitKodokuGeneStateGenerate_ctor(SlgUnitKodokuGeneStateGenerate *arg0) {
#endif

#ifdef TARGET_PC
    M2C_UNK SlgUnitStateGenerate_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateGenerate_ctor(void *);
#endif
    s32 SlgUnitKodokuGene_GenerateUnit(SlgUnitKodokuGeneStateGenerate *, void *);
#ifndef TARGET_PC
    void *SlgUnit_FindFirstAbk(void *, s32);
#endif
    M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
    s32 temp_r3;
    R_fn_801B4334 *p;

#ifdef TARGET_PC
    SlgUnitStateGenerate_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateGenerate_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitKodokuGeneStateGenerate_vtbl);
    arg0->f34.f0 = &SlgUnitKodokuGeneStateGenerate_vtbl[14];
    arg0->f64 = 0;
    arg0->f68 = 0.0f;
    arg0->f6C = 0;
    temp_r3 = SlgUnitKodokuGene_GenerateUnit(arg0, &SlgUnitKodokuGeneStateGenerate_vtbl[14]);
    arg0->f70 = temp_r3;
    if (temp_r3 != 0) {
        p = (R_fn_801B4334 *)(SlgUnit_FindFirstAbk(PC_CAST(s32)arg0->f4C, 0x186A0));
        if (p != NULL) {
            p->fE8 |= 8;
        }
        SlgUnit_SetMdlNumber((s32)arg0->f4C, 0x44, 0, -1);
        ((Obj80406E20V *)arg0->f4C)->m801BE074(0x19, 1, -1);
    } else {
        arg0->f64 = 3;
    }
    return arg0;
}
#pragma cplusplus reset

void SlgUnitKodokuGeneStateGenerate_Kill(SlgUnitKodokuGeneStateGenerate *arg0) {
    s32 fn_8019F2;
    M2C_UNK SlgUnitStateGenerate_Kill(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 temp_r3;

    if (arg0->f70 != 0) {
        temp_r3 = SlgUnits_FindById((s32)&gSlgWork->f64, arg0->f6C);
        if (temp_r3 != 0) {
            SlgUnit_DeleteAbk(temp_r3, 0x2C24);
        }
    }
    SlgUnitStateGenerate_Kill(arg0);
}

void SlgUnitKodokuGeneStateGenerate_Exit(SlgUnitKodokuGeneStateGenerate *arg0) {
    s32 SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK SlgMain_ChangeField(void*,u32,s32);
    M2C_UNK SlgUnitStateGenerate_Slot4C(s32);
    extern S8019C7D0 *gSlgMain;
    extern T_lbl_8056FF68 *gSlgFlag;
    R_fn_801B4334 *temp_r3;

    temp_r3 = PC_CAST(R_fn_801B4334 *)(void *) SlgUnit_FindFirstAbk((s32)arg0->f4C, 0x186A0);
    if (temp_r3 != NULL) {
        temp_r3->fE8 &= ~8;
    }
    if (arg0->f70 != 0 && gSlgMain != 0
        && gSlgFlag->f8 != arg0->f4C->f454) {
        SlgMain_ChangeField((void *)gSlgMain, arg0->f4C->f454, 0);
    }
    SlgUnitStateGenerate_Slot4C((s32) arg0);
}

void SlgUnitKodokuGeneStateGenerate_Phase1Pre(SlgUnitKodokuGeneStateGenerate *arg0) {
M2C_UNK SlgUnitStateGenerate_Phase1Pre(void*); s32 SlgUnits_FindById(s32,s32);
M2C_UNK SlgUnit_DeleteAbk(s32,s32); M2C_UNK SlgCameraSysSetMode(s32); M2C_UNK SlgCameraSysSetTargetUnit(s32);
M2C_UNK SlgMain_ChangeField(void*,u32,s32);
extern T_lbl_8056FF68 *gSlgFlag; extern S8019C7D0 *gSlgMain;

SlgUnit *target; SlgFreeCursorUnit *actor; GnuMdlInfo_entry *entry; GnuMdlInfo *table; S801B3040 *effect; u32 n; s32 data,pressed; f32 delta;
if(arg0->f4&0x40000000)return;
target=PC_CAST(SlgUnit *)(void*)SlgUnits_FindById((s32)&gSlgWork->f64,arg0->f6C);
switch(arg0->f64){
case 0:
if(arg0->f68<100.0f){
if(gSlgPadSys==0 || SlgPadSys_IsInputEnabled()==0)pressed=0;
else pressed=(gSlgPadSys->f80&0x200020)!=0;
if(!pressed)break;
if(!(arg0->f68>=10.0f))break;
}
SlgUnit_DeleteAbk((s32)arg0->f4C,0x44);
#ifdef TARGET_PC
((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
#else
#pragma cplusplus on
((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
#pragma cplusplus reset
#endif
if(gSlgFlag->f8!=(u32)target->f454)SlgMain_ChangeField((void*)gSlgMain,(u32)target->f454,0);
arg0->f64=1;
case 1:
if(target->f94==0x2715){
actor=arg0->f4C;
if(actor->f21C==0)data=0;
else{
n=SlgUnit_RemapResId(actor,0x46);table=actor->f21C;
if(n>=table->f18->f8)entry=0;
else entry=&table->f1C[n];
if(entry){if(entry->f9==0)data=0;else data=entry->f4;}else data=0;
}
effect=PC_CAST(S801B3040 *)SlgUnit_CreateAbkFromDesc(target,data,0x2C24,1);
SlgUnit_UpdateTransform(target);IzMtx_Copy(&effect->f114,&target->f150);
effect->fE8|=2;
}else{
actor=arg0->f4C;
if(actor->f21C==0)data=0;
else{
n=SlgUnit_RemapResId(actor,0x46);table=actor->f21C;
if(n>=table->f18->f8)entry=0;
else entry=&table->f1C[n];
if(entry){if(entry->f9<=1)data=0;else data=entry->f4+12;}else data=0;
}
effect=PC_CAST(S801B3040 *)SlgUnit_CreateAbkFromDesc(target,data,0x2C24,1);
if((u32)__cntlzw(fn_801C113C(target))>>5){
#ifdef TARGET_PC
((V4*)&effect->f14)->v03(0x3F2,1);
#else
#pragma cplusplus on
((V4*)&effect->f14)->v03(0x3F2,1);
#pragma cplusplus reset
#endif
}else{SlgCameraSysSetMode(2);SlgCameraSysSetTargetUnit(arg0->f6C);}
target->fB0&=~4;
SlgUnitAbk_AttachToUnit(effect,arg0->f6C,-1);
}
arg0->f68=0.0f;arg0->f64++;break;
case 2:
if(arg0->f68<60.0f){
if(gSlgPadSys==0 || SlgPadSys_IsInputEnabled()==0)pressed=0;else pressed=(gSlgPadSys->f80&0x200020)!=0;
if(!pressed)break;
}
arg0->f64++;
case 3:
target->fB0&=~4;SlgUnitStateGenerate_Phase1Pre(arg0);break;
}
if((gSlgRoot->f5C->f18&0xED00000)==0xED00000)delta=0.0f;
else delta=gSlgRoot->f50;
arg0->f68+=delta;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 SlgUnitKodokuGene_GenerateUnit(SlgUnitKodokuGeneStateGenerate *arg0, void *arg1);
s32 SlgUnitKodokuGene_GenerateUnit(SlgUnitKodokuGeneStateGenerate *arg0, void *arg1) {
    typedef struct Vec4f {
        f32 x, y, z, w;
    } Vec4f;
    extern S8019C7D0 *gSlgMain;
    void *SlgUnitSys_GenerateUnit(s32, s32, s32, s32, void *, void *, s32);
    s32 fn_801C113C(void *);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK GnuVecToAngles(s32 *, f32, f32, f32);
    M2C_UNK SlgUnit_SavePosition(s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    s32 fn_801CE0D8(s32);
    M2C_UNK GnkPrintf(const void *, ...);
    s32 out[3];
    Vec4f v;
    Vec4f t;
    Vec4f c;
    SlgFreeCursorUnit *src;
    SlgFreeCursorUnit *obj;
    s32 id;
    s32 flag;

    src = arg0->f4C;
    obj = PC_CAST(SlgFreeCursorUnit *)SlgUnitSys_GenerateUnit(gSlgMain != 0 ? ((s32)gSlgMain->f88) : 0,
                      src->f90, src->f4D0_1,
                      (s32)src->f4D4, &src->f4DC, &src->f4EC, -1);
    if (!obj) {
        return 0;
    }
    obj->fBC = src->f4DC_1;
    obj->fC0 = src->f4E0_1;
    obj->fC4 = src->f4E4;
    obj->fC8 = src->f4E8;
    obj->fA4 |= 0x02000000;
    obj->fB0 |= 0x40;
    fn_801CAC58(obj);
    flag = fn_801C113C(obj) == 1;
    if (flag) {
        v = *(Vec4f *)&obj->f434;
        c.x = -v.x;
        c.y = -v.y;
        c.z = -v.z;
        c.w = v.w;
        t = c;
        v.x = t.x;
        v.y = t.y;
        v.z = t.z;
        v.w = t.w;
        GnuVecToAngles(out, v.x, v.y, v.z);
        obj->fF0 = out[1];
    }
    SlgUnit_SavePosition((s32)obj);
    SlgUnit_UpdateTransform(obj);
    obj->fB0 |= 4;
    arg0->f6C = obj->f90;
    id = obj->f94;
    GnkPrintf("[SLG][Gene] Generate ok.(CharId=%d, Name=%s, UnitId=%d).", id, fn_801CE0D8(id), arg0->f6C);
    return 1;
}
#pragma global_optimizer reset
#ifdef TARGET_PC
void * SlgUnitKodokuGeneStateDestroy_ctor(SlgUnitKodokuGeneStateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitKodokuGeneStateDestroy_ctor(SlgUnitKodokuGeneStateDestroy *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitKodokuGeneStateDestroy_ctor(SlgUnitKodokuGeneStateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateDestroy_ctor */
#else
void *SlgUnitKodokuGeneStateDestroy_ctor(SlgUnitKodokuGeneStateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor();
#endif
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    
    Obj8040014C_f4C *temp_r31;
    GnuMdlInfo *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    GnuMdlInfo_entry *var_r3;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateDestroy_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitKodokuGeneStateDestroy_vtbl);
    arg0->f34 = &SlgUnitKodokuGeneStateDestroy_vtbl[14];
    SlgUnit_DeleteAbk(arg0->f4C, 0x186A0);
    temp_r31 = PC_CAST(Obj8040014C_f4C *)(void *)arg0->f4C;
    if (temp_r31->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = SlgUnit_RemapResId(temp_r31, 0x45);
        temp_r5 = temp_r31->f21C;
        if (temp_r3 >= temp_r5->f18->f8) {
            var_r3 = PC_CAST(GnuMdlInfo_entry *)NULL;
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
    SlgUnitAbk_AttachToUnit(SlgUnit_CreateAbkFromDesc((void *) arg0->f4C, var_r4, 0x186A1, 0), arg0->f4C_1->f90, -1);
    return arg0;
}

void SlgUnitKodokuGeneStateDestroy_Kill(SlgUnitKodokuGeneStateDestroy *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnitStateDestroy_Kill(void *);

    SlgUnit_DeleteAbk(arg0->f4C, 0x186A1);
    SlgUnitStateDestroy_Kill(arg0);
}

s32 SlgUnitKodokuGeneThinker_IsThinkEnabled(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 fn_8013A178(S8013A178 *);

    if ((arg1 == 9) && (fn_8013A178((S8013A178 *)arg0) == 0)) {
        return 0;
    }
    return SlgThinkCtrl_IsThinkEnabled((void *)arg0, arg1);
#else
    s32 fn_8013A178();
    s32 SlgThinkCtrl_IsThinkEnabled();

    if ((arg1 == 9) && (fn_8013A178() == 0)) {
        return 0;
    }
    return SlgThinkCtrl_IsThinkEnabled(arg0, arg1);
#endif
}

s32 fn_8013A178(S8013A178 *arg0);
s32 fn_8013A178(S8013A178 *arg0) {
f32 IzFRand(f32);
f32 GnuValue_GetFloat(s32);
s32 fn_801391B0(S801391B0 *,T_fn_8013A178_state *);
s32 fn_801392DC(S801392DC *,T_fn_8013A178_state *);
s32 fn_8013940C(S801392DC *,T_fn_8013A178_state *);
void *SlgGarden_FindUnitEntry(void*,s32);
s32 SlgMapSys_GetFieldGrid(void*,s32);
M2C_UNK SlgMain_ChangeField(void*,u32,s32);
s32 fn_801CC868(s32,s32);
s32 SlgGrid_FindFreePos(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
s32 fn_801CC49C(void*,void*);
M2C_UNK IzVec_Sub(void*,void*,void*);
#ifdef TARGET_PC
f64 atan2(f64, f64);
#else
f64 asin(f32,f32);
#endif
s32 IzFtoI(f32);
s32 IzIRand(s32);
extern T_lbl_8056FFBC *gSlgWork;extern S8019C7D0 *gSlgMain;
extern T_lbl_8056FF68 *gSlgFlag;

struct { s32 spec[8]; void *items[8]; } buf;
Vec4 e, d;
T_fn_8013A178_obj *obj;
T_fn_8013A178_state *state;
f32 f30, f31, f1;
s32 r30, res, n;
u32 old;
f30 = IzFRand(1.0f);
f31 = GnuValue_GetFloat((s32)arg0->f4C->f238->f7AC[2]);
f1 = GnuValue_GetFloat((s32)arg0->f4C->f238->f7AC[3]);
state = &arg0->f4C->f4CC;
r30 = 1;
if (f30 <= f31) {
res = fn_801391B0(PC_CAST(S801391B0 *)(void *)arg0->f4C,state);
r30 = 0;
} else if (f30 <= f31 + f1) {
res = fn_801392DC(PC_CAST(S801392DC *)(void *)arg0->f4C,state);
} else {
res = fn_8013940C(PC_CAST(S801392DC *)(void *)arg0->f4C,state);
}
if (res == 0) return 0;
if (r30 != 0) {
obj = PC_CAST(T_fn_8013A178_obj *)SlgGarden_FindUnitEntry(gSlgWork->f64, state->f0);
if (obj == 0) return 0;
state->f30_1 = obj->f294;
state->f40 = obj->f2A4;
state->f50 = obj->f2B4;
res = SlgMapSys_GetFieldGrid(gSlgMain ? gSlgMain->f80 : 0, state->f8);
if (res == 0) return 0;
old = gSlgFlag->f8;
if (((u32)state->f8) != old) SlgMain_ChangeField((void*)gSlgMain, ((u32)state->f8), 0);
#ifdef TARGET_PC
res = ((s32 (*)(s32,void*,void*,void*,s32,s32,s32,s32,s32,s32,f32))SlgGrid_FindFreePos)(res, (u8 *)&state->f10, state->f30, (u8 *)&state->f10, 1, fn_801CC868(state->fC, state->f0), 0, 0, 0, 0, 1.1f); /* PC: arg6..arg9 (r9/r10/stack) are unused by the callee (asm reads r3..r8, f1); the f32 must land in the 11th slot */
#else
res = ((s32 (*)(s32,void*,void*,void*,s32,s32,f32))SlgGrid_FindFreePos)(res, (u8 *)&state->f10, state->f30, (u8 *)&state->f10, 1, fn_801CC868(state->fC, state->f0), 1.1f);
#endif
if (((u32)state->f8) != old) SlgMain_ChangeField((void*)gSlgMain, old, 0);
if (res == 0) return 0;
}
if (state->f0 == 0x65) {
buf.spec[0]=0; buf.spec[1]=0; buf.spec[2]=-1; buf.spec[3]=8;
buf.spec[4]=-1; buf.spec[5]=0; buf.spec[6]=-1; buf.spec[7]=4;
buf.spec[4]=state->f8;
n = fn_801CC49C(buf.items, buf.spec);
if (n != 0) {
f32 x, z;
obj = PC_CAST(T_fn_8013A178_obj *)buf.items[IzIRand(n)];
IzVec_Sub(&d, obj->fBC, (u8 *)&state->f10);
e = d;
x = e.x;
z = e.z;
#ifdef TARGET_PC
state->f24 = IzFtoI(10430.378f * (f32) atan2(x, z));
#else
state->f24 = IzFtoI(10430.378f * (f32) asin(x, z));
#endif
}
}
return 1;
}

void SlgUnitKodokuGeneStateEndTurn_Phase1Pre(SlgUnitKodokuGeneStateEndTurn *arg0) {
#ifdef TARGET_PC
    SlgUnitStateEndTurn_Phase1Pre(arg0);
#else
    M2C_UNK SlgUnitStateEndTurn_Phase1Pre();
    SlgUnitStateEndTurn_Phase1Pre();
#endif
    if ((s32) arg0->f60 == 2) {
        arg0->f60 = 3;
    }
}

M2C_UNK SlgUnitKodokuGene_dtor(SlgUnit *arg0, s32 arg1) {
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
M2C_UNK SlgUnitKodokuGeneStateEndTurn_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitKodokuGeneStateGenerate_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitKodokuGeneStateDestroy_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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
void *SlgUnitKodokuGeneThinker_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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
void SlgUnitKodokuGene_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKodokuGene_dtor(SlgUnit *, s32);
    SlgUnitKodokuGene_dtor(PC_CAST(SlgUnit *)(void *)(arg0 - offsetof(SlgUnitKodokuGene, f34)), arg1);
}
void SlgUnitKodokuGene_OnMessageThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKodokuGene_OnMessage(s32, s32);
    SlgUnitKodokuGene_OnMessage(arg0 - offsetof(SlgUnitKodokuGene, f34), arg1);
}
#ifdef TARGET_PC
void SlgUnitKodokuGeneStateEndTurn_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitKodokuGeneStateEndTurn_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}
#else
void SlgUnitKodokuGeneStateEndTurn_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitKodokuGeneStateEndTurn_dtor();
    SlgUnitKodokuGeneStateEndTurn_dtor(arg0 - offsetof(SlgUnitStateBase, f34));
}
#endif
void SlgUnitKodokuGeneStateGenerate_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKodokuGeneStateGenerate_dtor(SlgUnitStateBase *, s32);
    SlgUnitKodokuGeneStateGenerate_dtor(PC_CAST(SlgUnitStateBase *)(void *)(arg0 - offsetof(SlgUnitKodokuGeneStateGenerate, f34)), arg1);
}
void SlgUnitKodokuGeneStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKodokuGeneStateDestroy_dtor(SlgUnitStateBase *, s32);
    SlgUnitKodokuGeneStateDestroy_dtor(PC_CAST(SlgUnitStateBase *)(void *)(arg0 - offsetof(SlgUnitKodokuGeneStateDestroy, f34)), arg1);
}

void SlgUnitKodokuGeneThinker_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgUnitKodokuGeneThinker_dtor(SlgUnitStateBase *, s32);
    SlgUnitKodokuGeneThinker_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitChar10008_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar10008_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
#ifdef TARGET_PC
    void *SlgUnitChar10008_ctor(void *, void *, s32, s32, s32);
#else
    void *SlgUnitChar10008_ctor();
#endif
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitChar10008_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

#ifdef TARGET_PC
void * SlgUnitChar10008_ctor(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitChar10008_ctor(void *arg0);
#endif

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013953C *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = PC_CAST(GnuMdlInfo_entry *)NULL;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

void *SlgUnitKodokuGeneThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodokuGeneThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodokuGeneThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkCtrl_CreateThink, (void *)SlgUnitKodokuGeneThinker_IsThinkEnabled, (void *)SlgThinkCtrl_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgUnitKodokuGeneStateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodokuGeneStateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitKodokuGeneStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodokuGeneStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitKodokuGeneStateGenerate_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodokuGeneStateGenerate_dtor, (void *)SlgUnitKodokuGeneStateGenerate_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateGenerate_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitKodokuGeneStateGenerate_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodokuGeneStateGenerate_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitKodokuGeneStateGenerate_Exit, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitKodokuGeneStateEndTurn_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodokuGeneStateEndTurn_dtor, (void *)SlgUnitKodokuGeneStateEndTurn_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateEndTurn_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateEndTurn_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateEndTurn_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodokuGeneStateEndTurn_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateEndTurn_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitKodokuGene_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodokuGene_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitKodokuGene_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodokuGene_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitKodokuGene_OnMessageThunk, (void *)SlgUnitKodokuGene_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnitKodokuGene_PreDraw, (void *)SlgUnitKodokuGene_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitKodokuGene_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };


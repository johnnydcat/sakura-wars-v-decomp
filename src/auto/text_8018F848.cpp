/* Functions from 0x8018F848 to 0x801913E0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
typedef struct S_fn_8019136C_arg0 {
    u8 p0[0x34];
    char f34[0x4];
} S_fn_8019136C_arg0;
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgFile.h"
#include "cls/S801B3040.h"
#include "cls/SlgUnitDoukokuI.h"
#include "cpp/SlgUnit.hpp"
#include "cls/AbkBase.h"
#include "cls/GnuCameraCtrl.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T801900D4_p: object behind SlgUnitStateAtkUnion_Phase1Pre:p (inferred from its accesses, s51) */
#define T801900D4_p_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0; \
    u8 pB4[0x58]; \
    s32 f10C; \
    u8 p110[0x98]; \
    struct T_GetUnk9C_ret * f1A8;
typedef struct T801900D4_p { T801900D4_p_MEMBERS } T801900D4_p;
/* GnuMdlInfo: object behind fn_80190DF4:table (inferred from its accesses, s51) */
/* Obj804055F0_f74: object pointed to by SlgUnitStateAtkUnion.f74 (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
typedef struct Obj804055F0_f74 {
    u8 p0[0xB0];
    u32 fB0;
    u32 fB4;
    u8 pB8[0x104];
    struct S801B3040 *f1BC;
    u8 p1C0[0x5C];
    T801900D4_p *f21C;
    u8 p220[0x8];
    struct GnuCameraCtrl *f228;
    u8 p22C[0x8];
    struct AbkData *f234;
    u8 p238[0x1A4];
    f32 f3DC;
    u8 p3E0[0x8C];
    Obj804055F0_f74 *f46C;
} Obj804055F0_f74;
/* S_Actor_SubResource_8018F848: first parameter of Actor_SubResource */
#define S_Actor_SubResource_8018F848_MEMBERS \
    u8 p0[0x21C]; \
    GnuMdlInfo *f21C;
typedef struct S_Actor_SubResource_8018F848 { S_Actor_SubResource_8018F848_MEMBERS } S_Actor_SubResource_8018F848;
#include "cls/SlgHsl.h"
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_AdvanceMotion907C8_obj T_AdvanceMotion907C8_obj;
typedef struct T_Actor_SubResource_entry T_Actor_SubResource_entry;
typedef struct T_GetUnk9C_ret T_GetUnk9C_ret;
typedef struct T_fn_80190DF4_entry T_fn_80190DF4_entry;
typedef struct T_Actor_SubResource_entry_f4 T_Actor_SubResource_entry_f4;
typedef struct T_8018F848_11 T_8018F848_11;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C; \
    u8 p60[0x4]; \
    void *f64;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
typedef struct T_lbl_8056FFBC {
    u8 p0[0x3C];
    s32 f3C;
    u8 p40[0x10];
    struct SlgFreeCursorUnit *f50;
    u8 p54[0x10];
    struct SlgGarden *f64;
    u8 p68[0xB48];
    u32 fBB0;
    Obj804055F0_f74 *fBB4;
} T_lbl_8056FFBC;
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80; \
    u8 p84[0x4]; \
    void *f88; \
    u8 p8C[0x10]; \
    struct T_GetUnk9C_ret *f9C; \
    u8 pA0[0x14]; \
    s32 fB4;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_AdvanceMotion907C8_obj_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C;
struct T_AdvanceMotion907C8_obj { T_AdvanceMotion907C8_obj_MEMBERS };
#define T_Actor_SubResource_entry_MEMBERS \
    u8 p0[0x4]; \
    struct T_Actor_SubResource_entry_f4 *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_Actor_SubResource_entry { T_Actor_SubResource_entry_MEMBERS };
#define T_GetUnk9C_ret_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_GetUnk9C_ret { T_GetUnk9C_ret_MEMBERS };
#define T_fn_80190DF4_entry_MEMBERS \
    struct T_Actor_SubResource_entry_f4 *f0; \
    void *f4; \
    u8 f8; \
    u8 f9;
struct T_fn_80190DF4_entry { T_fn_80190DF4_entry_MEMBERS };
#define T_Actor_SubResource_entry_f4_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_Actor_SubResource_entry_f4 { T_Actor_SubResource_entry_f4_MEMBERS };
#define T_8018F848_11_MEMBERS \
    u8 p0[0x27C]; \
    s16 f27C;
struct T_8018F848_11 { T_8018F848_11_MEMBERS };

static inline void AdvanceMotion907C8(void **slot) {
 extern T_lbl_8056FFC8 *gSlgRoot;
 
 s32 HyObject_GetFrameCount(s32);
 M2C_UNK HyObject_SetFrame(s32,f32);
 f32 delta,current,value,step;
 T_AdvanceMotion907C8_obj *obj;
 obj=(T_AdvanceMotion907C8_obj *)*slot; if(obj) {
 delta=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f : gSlgRoot->f50); current=obj->f4C;
 if(current+delta<((f32(*)(s32))HyObject_GetFrameCount)((s32)obj)-1.0f) {
 step=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f : gSlgRoot->f50); value=((T_AdvanceMotion907C8_obj *)*slot)->f4C; value+=step;
 } else value=((f32(*)(s32))HyObject_GetFrameCount)((s32)*slot)-1.0f;
 HyObject_SetFrame((s32)*slot,value);
 }

}

typedef const void *Arg801CD344;
s32 SlgMakeUnitResPath(Arg801CD344, s32);
void *SlgFile_ctor(void *, void *, const char *, s32);
s32 GnkGetBufferHeap(void);
void SlgFile_Read(void *, s32, s32);

void *GnuGro3_ctor(void *, void *, void *);
s32 AbkNew(s32);
void *AbkData_ctor(void *, void *);
M2C_UNK AbkLoadResource(s32, s32, s32);
void GnuMdlInfo_AttachGro3(void *, s32, void *);
void GnuMdlInfo_AttachData(void *, s32, void *);
void SlgUnitAbk_AttachToUnit(void *, s32, s32);

void *SlgUnit_AddAbk(void *, s32, s32, s32, s32);

void *GnkNew(s32);
M2C_UNK SlgUnit_CheckMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

typedef void ActorUpdateReturn;

extern T_lbl_8056FF40 *gSlgPadSys;

void SlgSound_Stop(s32,s32);

void SlgUnitSys_FlushDamage(void *,s32);

T_lbl_8056FFC8_f5C *ScrSystem_Get(void);

s32 SlgUnit_IsAbkFinished(const void *, s32);

s32 AbkData_IsResourceReady(s32,s32,s32);
s32 GnuGro3_IsReady(s32);
void *GnuChunk_GetChild(void *,u32);
void OSSleepTicks(s64);

void *GnkTask_New(s32);

static inline BOOL Actor_IsOne(SlgFreeCursorUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(SlgFreeCursorUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 SlgUnit_RemapResId(void *, s32);

static inline void *Actor_SubResource(S_Actor_SubResource_8018F848 *p, s32 id) {
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = SlgUnit_RemapResId(p, id);
        table = p->f21C;
        if (index >= table->f18->f8) entry = 0;
        else entry = &table->f1C[index];
        if (entry) {
            if (entry->f9 == 0) result = NULL;
            else result = entry->f4_p;
        } else result = NULL;
    }
    return result;
}

M2C_UNK HyObject_SetFrame(s32, f32);

M2C_UNK IzTask_Phase1Pre();
void fn_801BFC14(s32);

void GnuMdlInfo_DetachGro3(void *, u32);
void GnuMdlInfo_DetachData(void *, u32);

s32 SlgPadSys_IsInputEnabled(void);

M2C_UNK fn_801BFED8(void *, s32);

static inline BOOL Actor_IsType3(s32 arg0) { s32 SlgGetCharCategory(s32); return SlgGetCharCategory(arg0) == 3; }

M2C_UNK SlgUnitStateBase_Kill();
M2C_UNK SlgUnitStateBase_Phase4Pre(void *);

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    SlgUnit_DeleteAbk((s32) arg0, arg1);
}

static inline BOOL Actor_fn_801C113C_Is1(SlgFreeCursorUnit *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

typedef void ActorDeltaReturn;
ActorDeltaReturn SlgUnit_ApplyDamage(Obj80406E20V *);

static inline void Actor_v18(Obj80406E20V *p, s32 arg) { p->m8019A3D0(arg); } 

static inline T_GetUnk9C_ret *GetUnk9C(void) {
    extern T_lbl_8056FF88 *gSlgMain;

    return gSlgMain != NULL ? gSlgMain->f9C : 0;
}



struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

s32 SlgGetCharCategory(s32);

void SlgUnitStateBase_Phase3Pre(s32);
void fn_8019EF7C(s32);

void SlgMapSys_StartFade(void *arg0, f32 farg0, f32 farg1);

extern s32 gSlgVibration;

void SlgMovie_Stop(void *);

void fn_801C3994(void *, f32, f32);

s32 SlgMovie_IsLoaded(void *);
s32 SlgMovie_IsPlayEnd(void *);

s32 fn_801C13A8(void *);

void fn_801C12AC(void *arg0);
void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);

void *SlgUnitStateAtkUnion_ctor(SlgUnitStateAtkUnion *arg0) {
    extern void *SlgUnitStateAtkUnion_vtbl[];
    
    extern s32 lbl_8056FF6C;
    M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);
    void *SlgUnits_FindByCharId(void *, s32, s32);
    T_8018F848_11 *SlgGarden_FindUnitEntry(void *, s32);
    M2C_UNK fn_801BFED8(void *, s32);
    void SlgUnit_SaveTurnStartPos(void *);
    SlgFreeCursorUnit *p;
    s32 sel;
    s32 v;
    f32 d;

    ((M2C_UNK (*)(void *))SlgUnitStateBase_ctor)(arg0);
    arg0->f10 = SlgUnitStateAtkUnion_vtbl;
    arg0->f34 = &SlgUnitStateAtkUnion_vtbl[14];
    arg0->f0 = 0x554B5441;
    arg0->f60 = 0;
    arg0->f64 = 0.0f;
    arg0->f68 = NULL;
    arg0->f78 = 0;
    arg0->f74 = 0;
    arg0->f70 = -1;
    arg0->f80 = 0;
    arg0->f7C = 0;
    arg0->f84 = 0;
    p = (SlgFreeCursorUnit *)ScrSystem_Get();
    p->f18 |= 0x0EF08000;
    if (arg0->f4C->f94 == 1) {
        sel = gSlgFlag->f30;
        p = (SlgFreeCursorUnit *)SlgUnits_FindByCharId(&gSlgWork->f64, sel, 0);
        arg0->f68 = p;
        arg0->f78 = p;
        arg0->f74 = arg0->f4C;
        if (sel == 7) {
            arg0->f84 = 1;
            arg0->f70 = (SlgGarden_FindUnitEntry(gSlgWork->f64, sel))->f27C;
        } else {
            arg0->f70 = p->f238_p->f27C;
        }
    } else {
        p = (SlgFreeCursorUnit *)SlgUnits_FindByCharId(&gSlgWork->f64, 1, 0);
        arg0->f68 = p;
        arg0->f78 = arg0->f4C;
        arg0->f74 = p;
        arg0->f70 = arg0->f4C->f238_p->f27C;
    }
    if (Actor_IsZero(arg0->f4C)) {
        p = gSlgWork->f50;
        if (p == NULL) {
            v = 0;
        } else {
            v = p->f1E8;
        }
        arg0->f4C->fA0 += v;
    } else {
        p = gSlgWork->f50;
        if (p == NULL) {
            v = 0;
        } else {
            v = p->f1EC;
        }
        arg0->f4C->fA0 += v;
    }
    p = arg0->f4C;
    fn_801BFED8(p, p->f7E);
    p = gSlgWork->f50;
    d = (f32) -p->f254;
    arg0->f74->f3DC += d;
    ((void (*)(void *)) SlgUnit_ApplyDamage)(arg0->f74);
    if (arg0->f78 != NULL) {
        p = gSlgWork->f50;
        d = (f32) -p->f254;
        arg0->f78->f3DC += d;
        ((void (*)(void *)) SlgUnit_ApplyDamage)(arg0->f78);
    }
    p = arg0->f4C;
    p->fA4 |= 0x10;
    v = arg0->f4C->f3B8;
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f3C = v;
    }
    SlgUnit_SaveTurnStartPos(arg0->f4C);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0xC);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x37);
    return arg0;
}

void SlgUnitStateAtkUnion_Kill(SlgUnitStateAtkUnion *arg0) {
    
    extern T_lbl_8056FFBC *gSlgWork;
    void GnkMsSetBGMVolume(s32 arg0, f32 farg0);
    T_lbl_8056FFC8_f5C *ScrSystem_Get(void);
    Obj80406E20V *child;
    s32 id;

    child = (Obj80406E20V *)arg0->f7C;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f7C = NULL;
    }
    child = (Obj80406E20V *)arg0->f80;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f80 = NULL;
    }
    id = gSlgWork->f3C;
    if (id != -1) {
        GnkMsSetBGMVolume(id, 1.0f);
    }
    (ScrSystem_Get())->f18 &= 0xF10F7FFF;
    ((void (*)(void *)) SlgUnitStateBase_Kill)(arg0);
}

void SlgUnitStateAtkUnion_ReleaseResource(SlgUnitStateAtkUnion *arg0) {
extern s32 gSlgVibration;
M2C_UNK SlgVibration_Stop(void*);
void *handle; Obj803DFE00V *p; s32 active;
active=gSlgMain ? gSlgMain->fB4:0;
if(active && gSlgVibration) SlgVibration_Stop((void*)gSlgVibration);
if(arg0->f60==3){
handle=(void *)arg0->f6C->f3C;
while(!GnuGro3_IsReady((s32)arg0->f74->f228))
OSSleepTicks(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
while(!AbkData_IsResourceReady((s32)arg0->f74->f234,(s32)GnuChunk_GetChild(handle,7),0))
OSSleepTicks(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
if(arg0->f78){
while(!GnuGro3_IsReady((s32)arg0->f78->f228))
OSSleepTicks(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
while(!AbkData_IsResourceReady((s32)arg0->f78->f234,(s32)GnuChunk_GetChild(handle,5),0))
OSSleepTicks(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
}
}
Actor_fn_801B3A84(arg0->f74,0x26);
GnuMdlInfo_DetachGro3(arg0->f74->f21C,9);
GnuMdlInfo_DetachData(arg0->f74->f21C,9);
p=(Obj803DFE00V *)(arg0->f74->f228);
if(p){
delete p;
arg0->f74->f228 = 0;
}
p=(Obj803DFE00V *)(arg0->f74->f234);
if(p){
delete (DelObj4*)p;
arg0->f74->f234 = 0;
}
if(arg0->f78){
Actor_fn_801B3A84(arg0->f78,0x26);
GnuMdlInfo_DetachGro3(arg0->f78->f21C,9);
GnuMdlInfo_DetachData(arg0->f78->f21C,9);
p=(Obj803DFE00V *)(arg0->f78->f228);
if(p){
delete p;
arg0->f78->f228 = 0;
}
p=(Obj803DFE00V *)(arg0->f78->f234);
if(p){
delete (DelObj4*)p;
arg0->f78->f234 = 0;
}
}
p=(Obj803DFE00V *)arg0->f6C;
if(p){
p->m800074F8();
arg0->f6C=0;
}
}

/* T_fn_8018FF48_group: what group of SlgUnitStateAtkUnion_Slot4C points to */
typedef struct T_fn_8018FF48_group { u8 p0[0x94]; s32 f94; } T_fn_8018FF48_group;
typedef struct V_fn_8018FF48_lbl_8056FFBC_f50 {
    u8 p0[0x994];
    f32 f994;
} V_fn_8018FF48_lbl_8056FFBC_f50;
void SlgUnitStateAtkUnion_Slot4C(SlgUnitStateAtkUnion *arg0) {
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF88 *gSlgMain;

void GnkMsFadeBGM(s32, f32, f32);
void fn_801C3994(void *, f32, f32);
void SlgUnitSys_FlushDamage(void *, s32);
void SlgUnitStateAtkUnion_ReleaseResource(SlgUnitStateAtkUnion *);
Obj804055F0_f74 *p;
T_fn_8018FF48_group *group;
if(gSlgWork->f3C!=-1)
GnkMsFadeBGM(gSlgWork->f3C,1.0f,((V_fn_8018FF48_lbl_8056FFBC_f50 *)gSlgWork->f50)->f994);
SlgMapSys_StartFade(gSlgMain?gSlgMain->f80:0,1.0f,0.0f);
fn_801C3994(gSlgMain?gSlgMain->f88:0,1.0f,0.0f);
SlgUnitSys_FlushDamage(gSlgMain?gSlgMain->f88:0,1);
p=(Obj804055F0_f74 *)arg0->f74;
p->fB4&=~2;
p=(Obj804055F0_f74 *)arg0->f78;
if(p) p->fB4&=~2;
group=(T_fn_8018FF48_group *)gSlgWork->fBB4;
if(Actor_fn_801C113C_Is1(arg0->f4C) && Actor_IsType3(group->f94)){
p=gSlgWork->fBB4;
if(p->f46C)p=p->f46C;
p->fB0&=~0x04000000;
}
Actor_v18((Obj80406E20V *)arg0->f4C,0x38);
Actor_v18((Obj80406E20V *)arg0->f4C,13);
Actor_v18((Obj80406E20V *)arg0->f4C,14);
SlgUnitStateAtkUnion_ReleaseResource(arg0);
}

void SlgUnitStateAtkUnion_Phase1Pre(SlgUnitStateAtkUnion *arg0) {
 M2C_UNK IzTask_Phase1Pre(); s32 GnkGetBufferHeap(); M2C_UNK IzMtx_Copy(u32, u32); void SlgMovie_Stop(void *);
void *SlgUnit_AddAbk(void *,s32,s32,s32,s32);
M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);
    s32 SlgMakeUnitResPath(Arg801CD344,s32); void *GnkTask_New(s32);
void *SlgFile_ctor(void *,void *,const char *,s32);
 void SlgFile_Read(void *,s32,s32);
s32 SlgUnit_IsAbkFinished(const void *,s32); void *GnkNew(s32); void *GnuChunk_GetChild(void *,u32);
void *GnuGro3_ctor(void *,void *,void *);  void *AbkData_ctor(void *,void *);
M2C_UNK AbkLoadResource(s32,s32,s32); void GnuMdlInfo_AttachGro3(void *,s32,void *); void GnuMdlInfo_AttachData(void *,s32,void *);
void SlgMovie_LoadStart(void *,s32,s32,f32); s32 SlgMovie_IsLoaded(void *); s32 GnuGro3_IsReady(s32);
s32 AbkData_IsResourceReady(s32,s32,s32); void fn_80190D20(SlgUnitStateAtkUnion *); s32 SlgPadSys_IsInputEnabled(void);
s32 fn_801C13A8(void *); void fn_80190C30(SlgUnitStateAtkUnion *,s32); s32 SlgMovie_IsPlayEnd(void *);
void fn_80190DE8(SlgUnitStateAtkUnion *); void fn_80190DF4(SlgUnitStateAtkUnion *); s32 fn_801C113C(void *);
void *HyObject_GetNodeMatrixPtr(void *,s32);  void SlgVibration_Request(void *,s32,f32);
void fn_801912AC(SlgUnitStateAtkUnion *);
extern T_lbl_8056FFC8 *gSlgRoot;
extern T_lbl_8056FFBC *gSlgWork;
extern const char lbl_803C2230[];

s32 AbkNew(s32);
char *name; void *resource; T801900D4_p *p; AbkData *animation; void *waitResource; s32 cond;
IzTask_Phase1Pre();
if(arg0->f48&3) return;
switch(arg0->f60) {
case 0:
SlgMovie_Stop(gSlgRoot->f64);
p=(T801900D4_p *)(SlgUnit_AddAbk(arg0->f4C,((s32)gSlgWork->f64->f70),14,38,0));
if(p) p->f10C=2;
SlgSound_Play((gSlgMain?gSlgMain->f9C:0)->f48,25,0,1,-1,0.0f);
arg0->f60++;
case 1:
if(arg0->f84) p=(T801900D4_p *)arg0->f74->f21C; else p=(T801900D4_p *)arg0->f78->f21C;
name=(char*)SlgMakeUnitResPath((Arg801CD344)p,9);
if(name && *name) {
p=(T801900D4_p *)GnkTask_New(0x58); if(p) p=(T801900D4_p *)SlgFile_ctor(p,arg0,lbl_803C2230,(s32)name);
arg0->f6C=(SlgFile *)p; if(!p) break;
SlgFile_Read(arg0->f6C,GnkGetBufferHeap(),0);
arg0->f60++;
case 2:
if(arg0->f6C->f4&0x80000000) break;
if(!SlgUnit_IsAbkFinished(arg0->f4C,38)) break;
resource=(void *)arg0->f6C->f3C;

p=(T801900D4_p *)GnkNew(0x7C); if(p) p=(T801900D4_p *)GnuGro3_ctor(p,GnuChunk_GetChild(resource,2),GnuChunk_GetChild(resource,6));
arg0->f74->f228 = (GnuCameraCtrl *)p;
p=(T801900D4_p *)AbkNew(0x3C); if(p) p=(T801900D4_p *)AbkData_ctor(p,GnuChunk_GetChild(resource,3));
arg0->f74->f234 = (AbkData *)p;
AbkLoadResource((s32)arg0->f74->f234,(s32)GnuChunk_GetChild(resource,7),0);
GnuMdlInfo_AttachGro3(arg0->f74->f21C,9,arg0->f74->f228);
GnuMdlInfo_AttachData(arg0->f74->f21C,9,arg0->f74->f234);
if(arg0->f78) {
p=(T801900D4_p *)GnkNew(0x7C); if(p) p=(T801900D4_p *)GnuGro3_ctor(p,GnuChunk_GetChild(resource,0),GnuChunk_GetChild(resource,4));
arg0->f78->f228 = (GnuCameraCtrl *)p;
animation=(AbkData *)AbkNew(0x3C); if(animation) animation=(AbkData *)AbkData_ctor(animation,GnuChunk_GetChild(resource,1));
arg0->f78->f234 = animation;
AbkLoadResource((s32)arg0->f78->f234,(s32)GnuChunk_GetChild(resource,5),0);
GnuMdlInfo_AttachGro3(arg0->f78->f21C,9,arg0->f78->f228);
GnuMdlInfo_AttachData(arg0->f78->f21C,9,arg0->f78->f234);
}
}
if(arg0->f70>=0) SlgMovie_LoadStart(gSlgRoot->f64,arg0->f70,0,-1.0f);
arg0->f60++;
case 3:
if(arg0->f70>=0 && !SlgMovie_IsLoaded(gSlgRoot->f64)) break;
waitResource=(void *)arg0->f6C->f3C;
if(!GnuGro3_IsReady((s32)arg0->f74->f228)) break;
if(!AbkData_IsResourceReady((s32)arg0->f74->f234,(s32)GnuChunk_GetChild(waitResource,7),0)) break;
if(arg0->f78) {
if(!GnuGro3_IsReady((s32)arg0->f78->f228)) break;
if(!AbkData_IsResourceReady((s32)arg0->f78->f234,(s32)GnuChunk_GetChild(waitResource,5),0)) break;
}
arg0->f60++;
case 4: fn_80190D20(arg0); arg0->f60++;
case 5:
if(!gSlgPadSys || !SlgPadSys_IsInputEnabled()) cond=0; else cond=(gSlgPadSys->f80&0x241020)!=0;
if(cond && fn_801C13A8(arg0->f4C)) {fn_80190C30(arg0,7);break;}
if(!SlgMovie_IsPlayEnd(gSlgRoot->f64)) break;
fn_80190DE8(arg0); arg0->f60++;
case 6: fn_80190DF4(arg0); arg0->f60++;
case 7:
cond=fn_801C113C(arg0->f4C)==1;
if(cond) {
if((s32)arg0->f7C) IzMtx_Copy((u32)(&arg0->f74->f150), (u32)(HyObject_GetNodeMatrixPtr(arg0->f7C,0)));
if((s32)arg0->f80 && arg0->f78) IzMtx_Copy((u32)(&arg0->f78->f150), (u32)(HyObject_GetNodeMatrixPtr(arg0->f80,0)));
}
if(gSlgMain?gSlgMain->fB4:0) {
if(arg0->f64<1.5f && gSlgVibration) SlgVibration_Request((void*)gSlgVibration,76,30.0f);
if(arg0->f64>=100.0f && arg0->f64<101.0f && gSlgVibration) SlgVibration_Request((void*)gSlgVibration,96,30.0f);
}
if(!gSlgPadSys || !SlgPadSys_IsInputEnabled()) cond=0; else cond=(gSlgPadSys->f80&0x200020)!=0;
if(cond && fn_801C13A8(arg0->f4C)) {fn_80190C30(arg0,8);break;}
p=(T801900D4_p *)arg0->f74;
cond=p->f1A8->f48==0?1:(p->fB0&0x80000000);
if(!cond || !SlgUnit_IsAbkFinished(p,72)) break;
p=(T801900D4_p *)arg0->f78;
if(p) { cond=p->f1A8->f48==0?1:(p->fB0&0x80000000);
if(!cond || !SlgUnit_IsAbkFinished(p,38)) break; }
arg0->f60++;
case 8: fn_801912AC(arg0); break;
}
}

void SlgUnitStateAtkUnion_Phase3Pre(s32 arg0) { SlgUnitStateBase_Phase3Pre(arg0); if (arg0) return; }

/* T_fn_801907C8_obj: what obj of SlgUnitStateAtkUnion_Phase4Pre points to */
typedef struct T_fn_801907C8_obj { u8 p0[0x4C]; f32 f4C; } T_fn_801907C8_obj;
void SlgUnitStateAtkUnion_Phase4Pre(SlgUnitStateAtkUnion *arg0) {
 extern T_lbl_8056FFC8 *gSlgRoot;
 
 s32 HyObject_GetFrameCount(s32);
 f32 current1,delta1,current2,delta2,value,step,elapsed;
 T_fn_801907C8_obj *obj;
 SlgUnitStateBase_Phase4Pre(arg0);
 if(!(arg0->f48&3)) {
 if(arg0->f60==7 && Actor_IsOne(arg0->f4C)) {
 obj=(T_fn_801907C8_obj *)arg0->f7C; if(obj) {
 delta1=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f : gSlgRoot->f50); current1=obj->f4C;
 if(current1+delta1<((f32(*)(s32))HyObject_GetFrameCount)((s32)obj)-1.0f) {
 step=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f : gSlgRoot->f50); value=((T_AdvanceMotion907C8_obj *)arg0->f7C)->f4C; value+=step;
 } else value=((f32(*)(s32))HyObject_GetFrameCount)((s32)arg0->f7C)-1.0f;
 HyObject_SetFrame((s32)arg0->f7C,value);
 }
 AdvanceMotion907C8(&arg0->f80);
 }
 elapsed=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f : gSlgRoot->f50);
 arg0->f64+=elapsed;
 }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct V_fn_801909B8_p {
    u8 p0[0x8];
    u8 f8;
} V_fn_801909B8_p;
void SlgUnitStateAtkUnion_Slot54(SlgUnitStateAtkUnion *arg0) {
    void *SlgUnitSys_AddDamage(s32,s32,s32,s32,s32,f32,f32,f32);
    f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
    void *SlgUnit_CreateAbkFromDesc(void*,void*,s32,s32);
    void SlgUnitAbk_AttachToUnit(void*,s32,s32);
    f32 IzUtoF(u32);
    extern T_lbl_8056FF88 *gSlgMain;
    
    void **list;
    u32 count;
    void *manager;
    void *resource;
    u32 i;
    S801A67E0 *actor;
    S801B3040 *p;
    T_lbl_8056FFBC *world;
    f32 scale, amount;

    if (!(arg0->f48 & 0x21)) {
        world = gSlgWork;
        count = world->fBB0;
        list = (void **)(&world->fBB4);
        manager = gSlgMain ? gSlgMain->f88 : NULL;
        if (manager) {
            resource = arg0->f78 ? Actor_SubResource((S_Actor_SubResource_8018F848 *)arg0->f78, 0x27)
                                                     : Actor_SubResource((S_Actor_SubResource_8018F848 *)arg0->f74, 0x27);
            for (i = 0; i < count; list++, i++) {
                actor = (S801A67E0 *)(*list);
                if (arg0->f78) {
                    p = ((Obj804055F0_f74 *)arg0->f78)->f1BC;
                    if (((V_fn_801909B8_p *)p)->f8 == 0) p = 0;
                    else p = (S801B3040 *)p->f0;
                } else {
                    p = ((Obj804055F0_f74 *)arg0->f74)->f1BC;
                    if (((V_fn_801909B8_p *)p)->f8 == 0) p = 0;
                    else p = (S801B3040 *)p->f0;
                }
                if (p) scale = IzUtoF(p->f1C >> 16);
                else scale = 5.0f;
                amount = fn_801AFD10((s32)manager, arg0->f4C, actor, 2, 0, 1);
                SlgUnitSys_AddDamage((s32)manager, arg0->f4C->f90,
                            actor->f90, 1, 1, scale, amount, 0.0f);
                if (!(arg0->f48 & 9) && resource) {
                    p = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, resource, 0x26, 0);
                    if (p) {
                        p->fFC = scale;
                        SlgUnitAbk_AttachToUnit(p, actor->f90, -1);
                    }
                }
            }
        }
    }
}
#pragma pop

void fn_80190C30(SlgUnitStateAtkUnion *arg0, s32 arg1) {
    void SlgSound_Stop(s32, s32);
    void fn_80190DE8(SlgUnitStateAtkUnion *);
    void fn_80190DF4(SlgUnitStateAtkUnion *);
    void fn_801912AC(SlgUnitStateAtkUnion *);
    void SlgMovie_Stop(void *);
    extern T_lbl_8056FFC8 *gSlgRoot;

    if (arg1 >= 6) {
        if (arg0->f60 <= 6) {
            SlgSound_Stop(GetUnk9C()->f48, 0x19);
            fn_80190DE8(arg0);
            fn_80190DF4(arg0);
        }
        if (arg1 >= 8 && arg0->f60 <= 8) {
            SlgSound_Stop(GetUnk9C()->f48, 0x1A);
            SlgSound_Stop(GetUnk9C()->f48, 0x1B);
            fn_801912AC(arg0);
        }
    }
    SlgMovie_Stop(gSlgRoot->f64);
    arg0->f60 = arg1;
}

void SlgMovie_LoadStart(void *, s32, s32, f32);
void GnkMsFadeBGM(s32, f32, f32);
void fn_80190D20(SlgUnitStateAtkUnion *arg0) {
    Obj80406E20V *self = (Obj80406E20V *)arg0;

    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FFC8 *gSlgRoot;

    arg0->f64 = 0.0f;
    self->m801B2B30();
    if (gSlgWork->f3C != -1) {
        GnkMsFadeBGM(gSlgWork->f3C, 0.0f, ((V_fn_8018FF48_lbl_8056FFBC_f50 *)gSlgWork->f50)->f994);
    }
    SlgMapSys_StartFade(gSlgMain != NULL ? gSlgMain->f80 : NULL, 0.0f, 0.0f);
    fn_801C3994(gSlgMain != NULL ? gSlgMain->f88 : NULL, 0.0f, 0.0f);
    if (arg0->f70 >= 0) {
        SlgMovie_LoadStart(gSlgRoot->f64, arg0->f70, 0, -1.0f);
    }
}

void fn_80190DE8(SlgUnitStateAtkUnion *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    fn_8019EF7C(((s32)gSlgRoot->f64));
}

void fn_80190DF4(SlgUnitStateAtkUnion *arg0)
{

  extern T_lbl_8056FF88 *gSlgMain;
  void *GnkNew(s32);
  void *HyObject_ctor(void *);
  M2C_UNK HyObject_SetModel(void *, s32);
  M2C_UNK HyObject_SetMotion(void *, s32);
  M2C_UNK HyObject_SetFrame(s32, f32);
  void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);
  M2C_UNK SlgUnit_CheckMdlNumber(s32, s32, s32, s32);
  void *SlgUnit_CreateAbkAttached(void *, void *, s32, void *);
  void SlgUnitSys_UnholdDamage(void *);
  M2C_UNK SlgSound_Play(s32, s32, s32, s32, s32, f32);
  void *sub;
  SlgFreeCursorUnit *p;
  GnuMdlInfo_item *res;
  void **new_var2;
  GnuMdlInfo *table;
  GnuMdlInfo_entry *entry;
  u32 index;
  T_lbl_8056FF88 *mgr;
  s8 *new_var;
  arg0->f64 = 0.0f;
  if (Actor_IsOne(arg0->f4C))
  {
    p = (SlgFreeCursorUnit *)GnkNew(0x150);
    if (p)
    {
      p = (SlgFreeCursorUnit *)HyObject_ctor(p);
    }
    arg0->f7C = p;
    if (p)
    {
      p = arg0->f74;
      if (!(p->f21C))
      {
        res = 0;
      }
      else
      {
        index = SlgUnit_RemapResId(p, 0x27);
        table = p->f21C;
        if (index >= (((table->f18))->f8))
        {
          entry = 0;
        }
        else
        {
          entry = &table->f1C[index];
        }
        if (entry)
        {
          if ((entry->f8) == 0)
          {
            res = 0;
          }
          else
          {
            res = entry->f0;
          }
        }
        else
        {
          res = 0;
        }
      }
      HyObject_SetModel(arg0->f7C, res->f0);
      HyObject_SetMotion(arg0->f7C, res->f4);
      HyObject_SetFrame((s32)arg0->f7C, 0.0f);
    }
    p = (SlgFreeCursorUnit *)GnkNew(0x150);
    if (p)
    {
      p = (SlgFreeCursorUnit *)HyObject_ctor(p);
    }
    arg0->f80 = p;
    if (p)
    {
      p = arg0->f78;
      if (p)
      {
        if (!(p->f21C))
        {
          res = 0;
        }
        else
        {
          index = SlgUnit_RemapResId(p, 0x27);
          table = p->f21C;
          if (index >= (((table->f18))->f8))
          {
            entry = 0;
          }
          else
          {
            entry = &table->f1C[index];
          }
          if (entry)
          {
            if ((entry->f8) == 0)
            {
              res = 0;
            }
            else
            {
              res = entry->f0;
            }
          }
          else
          {
            res = 0;
          }
        }
        HyObject_SetModel(arg0->f80, res->f0);
        HyObject_SetMotion(arg0->f80, res->f4);
        HyObject_SetFrame((s32)arg0->f80, 0.0f);
      }
    }
  }
  arg0->f74->fB0 &= ~1;
  arg0->f74->fB4 |= 2;
  if (arg0->f78)
  {
    arg0->f78->fB0 &= ~1;
    arg0->f78->fB4 |= 2;
  }
  p = arg0->f74;
  p->fC4 = 0.0f;
  p->fC0 = 0.0f;
  p->fBC = 0.0f;
  p->fC8 = 1.0f;
  {
    s32 *v = &arg0->f74->fEC;
    v[2] = 0;
    v[1] = 0;
    v[0] = 0;
  }
  p = arg0->f74;
  p->fA4 |= 0x02000000;
  p->fB0 |= 0x40;
  p = arg0->f78;
  if (p)
  {
    p->fC4 = 0.0f;
    p->fC0 = 0.0f;
    p->fBC = 0.0f;
    p->fC8 = 1.0f;
    {
      s32 *v = &arg0->f78->fEC;
      v[2] = 0;
      v[1] = 0;
      v[0] = 0;
    }
    p = arg0->f78;
    p->fA4 |= 0x02000000;
    p->fB0 |= 0x40;
  }
  p = arg0->f74;
  if ((arg0->f4C) != p)
  {
    SlgUnit_RequestState(p, 0x1D, 0, 0, 1, 0.0f);
  }
  else
    if ((p = arg0->f78) != NULL)
  {
    SlgUnit_RequestState(p, 0x1D, 0, 0, 1, 0.0f);
  }
  SlgUnit_CheckMdlNumber((s32)arg0->f74, 0x26, 0, -1);
  if (arg0->f84)
  {
    sub = Actor_SubResource((S_Actor_SubResource_8018F848 *)arg0->f74, 0x48);
    p = arg0->f74;
    SlgUnit_CreateAbkAttached(p, sub, 0x48, p);
    p = arg0->f74;
    if (!(p->f21C))
    {
      sub = 0;
    }
    else
    {
      index = SlgUnit_RemapResId(p, 0x48);
      table = p->f21C;
      if (index >= (((table->f18))->f8))
      {
        entry = 0;
      }
      else
      {
        entry = &table->f1C[index];
      }
      if (entry)
      {
        if ((entry->f9) <= 1)
        {
          sub = 0;
        }
        else
        {
          sub = &entry->f4_p[1];
        }
      }
      else
      {
        sub = 0;
      }
    }
    p = arg0->f74;
    SlgUnit_CreateAbkAttached(p, sub, 0x48, p);
  }
  new_var2 = &(void *)mgr;
  if ((p = arg0->f78) != NULL)
  {
    SlgUnit_CheckMdlNumber((s32) p, 0x26, 0, -1);
  }
  mgr = gSlgMain;
  SlgUnitSys_UnholdDamage((*new_var2) ? (mgr->f88) : (NULL));
  if (!((arg0->f48) & 0x11))
  {
    s32 kind = (Actor_IsOne(arg0->f4C)) ? (0x1B) : (0x1A);
    mgr = gSlgMain;
    SlgSound_Play(((mgr) ? (mgr->f9C) : (0))->f48, kind, 0, 1, -1, 0.0f);
  }
}

void fn_801912AC(SlgUnitStateAtkUnion *arg0) {
    void SlgMovie_Stop(void *);
    void fn_801C12AC(void *);
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    ActorUpdateReturn fn_801C0CC0(void *arg0);
    void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);
    void fn_801C04AC(void *, s32, s32);
    void fn_801BFC14(s32);
    extern T_lbl_8056FFC8 *gSlgRoot;

    SlgMovie_Stop(gSlgRoot->f64);
    fn_801C12AC(arg0->f4C);
    SlgUnit_DeleteAbk((s32)arg0->f74, 0x48);
    if (arg0->f74 != arg0->f4C) {
        fn_801C0CC0(arg0->f74);
        SlgUnit_RequestState(arg0->f74, 2, 0, 0, 1, 0.0f);
    } else if (arg0->f78 != NULL) {
        fn_801C0CC0(arg0->f78);
        SlgUnit_RequestState(arg0->f78, 2, 0, 0, 1, 0.0f);
    }
    fn_801C04AC(arg0->f4C, 0, 0);
    fn_801BFC14((s32)arg0->f4C);
}

void *SlgUnitStateAtkUnion_dtor(S_fn_8019136C_arg0 *arg0, s32 arg1) {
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

void SlgUnitStateAtkUnion_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgUnitStateAtkUnion_dtor(void *, s32);
    SlgUnitStateAtkUnion_dtor((char *) arg0 - 0x34, arg1);
}

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

static void fn_80197728(SlgUnitStateAtkUnion *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

extern const char lbl_803C2BB0[];

void SlgVibration_Request(void *arg0, s32 arg1, f32 farg0);

void *HyObject_ctor(void *);
M2C_UNK HyObject_SetModel(void *, s32);
M2C_UNK HyObject_SetMotion(void *, s32);

void * SlgUnitSys_AddDamage(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2);

void SlgUnitSys_UnholdDamage(void *arg0);

f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void * SlgUnit_CreateAbkFromDesc(void *arg0, void *arg1, s32 arg2, s32 arg3);

void * SlgUnit_CreateAbkAttached(void *arg0, void *arg1, s32 arg2, void *arg3);

f32 IzUtoF(u32);

void fn_801C0CC0(void *arg0);

s32 fn_801C113C(void *);

/* data (moved from auto_data/data_804055EC.c) */
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void SlgMsgNode_OnMessage();

extern void SlgUnitStateBase_CanChangeState();
void *SlgUnitStateAtkUnion_vtbl[22] = {
    0, 0, &SlgUnitStateAtkUnion_dtor, &SlgUnitStateAtkUnion_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAtkUnion_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateAtkUnion_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateAtkUnion_Kill, 0, 0,
    &SlgUnitStateAtkUnion_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateAtkUnion_Slot4C,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateAtkUnion_Slot54
};

/* data (moved from auto_data/rodata_803C0250.c) */
extern const char lbl_803C2230[16] = "def+SLG/UNIT";

} /* extern "C" */

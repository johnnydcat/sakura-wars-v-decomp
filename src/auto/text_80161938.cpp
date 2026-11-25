/* Functions from 0x80161938 to 0x80163DF0, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgArmsSimpleWindow.h"
#include "cls/S801C0370.h"
#include "cls/S8019C7D0.h"
#include "cpp/Sub34.hpp"
#include "cpp/GnkTask.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* SlgArmsSituation: first parameter of GetResource2816 */
typedef struct SlgArmsSituation {
    u32 f0;
    u32 f4;
    u8 p8[0x8];
    void *f10;
    u8 p14[0x4];
    u32 f18;
    u8 p1C[0x18];
    void *f34;
    u8 p38[0x14];
    s32 f4C;
    u8 p50[0x144];
    union { s32 f194; struct T_fn_80161E40_p *f194_1; };
    union {
        struct {
            struct SlgArmsAcrobata *f198;
            struct T_80161938_20 *f19C;
            u8 p1A0[0x4];
            struct T_80161938_21 *f1A4;
        };
        void *f198a[4]; /* the four models made by SlgArmsAcrobata_ctor */
    };
    union { struct SlgArmsAcrobata **f1A8; s32 f1A8_1; }; /* f1AC models */
    union { s32 f1AC; u32 f1AC_1; };
    union { struct SlgArmsAcrobata **f1B0; s32 f1B0_1; }; /* f1B8 models (one per unit) */
    union { struct SlgArmsAcrobata **f1B4; s32 f1B4_1; }; /* f1B8 second models */
    union { s32 f1B8; u32 f1B8_1; };
    f32 f1BC;
    f32 f1C0;
    union { s32 f1C4; u32 f1C4_1; };
    u32 f1C8;
    s32 f1CC;
    s32 f1D0;
    s32 f1D4;
    s32 f1D8;
    s32 f1DC;
    s32 f1E0;
    s32 f1E4;
    s32 f1E8;
    s32 f1EC;
    s32 f1F0;
    s32 f1F4;
    s32 f1F8;
    s32 f1FC;
    f32 f200;
} SlgArmsSituation;
/* SlgArmsSituation: vtable SlgArmsSituation_vtbl (auto/text_80161938.c); ctor/dtor SlgArmsSituation_ctor; alloc size 0x204/0x370 */
#include "cls/AbkBase.h"
#include "cls/SlgArmsAcrobata.h"
#include "cls/S801A67E0.h"
#include "cls/S801C8D28.h"
#include "cls/S8019F284.h"
typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;
/* Str803C0790: this unit's string pool */
typedef struct Str803C0790 { char f0[0x22]; char f22[0x34]; char f56[0x22]; } Str803C0790;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct Obj80403380_f1FC Obj80403380_f1FC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80161E40_p T_fn_80161E40_p;
typedef struct T_fn_80161E40_entry T_fn_80161E40_entry;
typedef struct T_fn_801625E8_obj T_fn_801625E8_obj;
typedef struct S801C8D28 S801C8D28;
typedef struct T_fn_8016281C_gs T_fn_8016281C_gs;
typedef struct T_fn_80162FC8_obj T_fn_80162FC8_obj;
typedef struct T_fn_80162FC8_obj_f34 T_fn_80162FC8_obj_f34;
typedef struct T_80161938_20 T_80161938_20;
typedef struct T_80161938_21 T_80161938_21;
typedef struct SlgArmsAcrobata SlgArmsAcrobata;
/* UnitRec80161938: one of the three 0x24-byte records of a unit's data (two vectors and a scale) */
typedef struct UnitRec80161938 { QuatA040 f0; QuatA040 f10; f32 f20; } UnitRec80161938;
/* UnitData80161938: a unit's 0x17C-byte data record (StageData80161938.f20[index]) */
typedef struct UnitData80161938 { s32 f0; UnitRec80161938 f4[3]; u8 p70[0x10C]; } UnitData80161938;
/* StageEntry80161938: a 16-byte entry of the stage's key table (fB80, fB7C entries) */
typedef struct StageEntry80161938 { s32 f0; u32 f4; u32 *f8; u8 pC[0x4]; } StageEntry80161938;
/* StageData80161938: the stage data behind gSlgWork->f50 */
typedef struct StageData80161938 {
    u8 p0[0x20];
    UnitData80161938 *f20;
    u8 p24[0xB58];
    u32 fB7C;
    StageEntry80161938 *fB80;
} StageData80161938;
struct T_lbl_8056FFBC {
    u8 p0[0x50];
    StageData80161938 *f50;
    u8 p54[0x10];
    union {
        S8019F284 f64; /* the stage actor manager */
        struct { u8 p0[0x30]; s32 f30; } f64_30; /* S8019F284 + 0x30, missing in the header */
    };
};
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define Obj80403380_f1FC_MEMBERS \
    u8 p0[0x34]; \
    struct S801A67E0 *f34[99]; \
    u32 f1C0;
struct Obj80403380_f1FC { Obj80403380_f1FC_MEMBERS };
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
#define T_fn_80161E40_p_MEMBERS \
    u8 p0[0x44]; \
    void **f44; \
    s32 f48; \
    s32 *f4C; \
    u32 f50; \
    u8 p54[0x10]; \
    s32 f64;
struct T_fn_80161E40_p { T_fn_80161E40_p_MEMBERS };
#define T_fn_80161E40_entry_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    s32 *f48;
struct T_fn_80161E40_entry { T_fn_80161E40_entry_MEMBERS };
#define T_fn_801625E8_obj_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_801625E8_obj { T_fn_801625E8_obj_MEMBERS };
#define T_fn_8016281C_gs_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    s32 fC;
struct T_fn_8016281C_gs { T_fn_8016281C_gs_MEMBERS };
#define T_fn_80162FC8_obj_MEMBERS \
    u8 p0[0x34]; \
    struct QuatA040 * f34;
struct T_fn_80162FC8_obj { T_fn_80162FC8_obj_MEMBERS };
/* T_fn_80162FC8_obj_f34: a model's transform block (SlgArmsAcrobata.f34): f10 the matrix, f90 dirty flag, f94 rotation */
struct T_fn_80162FC8_obj_f34 { QuatA040 f0; QuatA040 f10; u8 p20[0x70]; s32 f90; QuatA040 f94; };
/* Cam80161938: the camera (GnkEnvGet(1)->f24); fC0 its position */
typedef struct Cam80161938 { u8 p0[0xC0]; QuatA040 fC0; } Cam80161938;
typedef struct CamMgr80161938 { u8 p0[0x24]; Cam80161938 *f24; } CamMgr80161938;
#define T_80161938_20_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x18]; \
    struct AbkPlayer *f34; \
    u8 p38[0xC]; \
    s32 f44;
struct T_80161938_20 { T_80161938_20_MEMBERS };
#define T_80161938_21_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x18]; \
    struct QuatA040 *f34;
struct T_80161938_21 { T_80161938_21_MEMBERS };
typedef struct { s32 v; } W80162FC8; static inline W80162FC8 Zero80162FC8(void) { W80162FC8 w; w.v = 0; return w; }

extern T_lbl_8056FFC8 *gSlgRoot;


static inline s32 GetResource2816(SlgArmsSituation *obj, u32 n) {
    s32 *a;
    T_fn_80161E40_p *l;
    l = obj->f194_1;
    a = l->f4C;
    if (a == 0 || n >= l->f50) return 0;
    return a[n];
}
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FFBC *gSlgWork;

static inline StageEntry80161938 *FindStageEntry2816(void) {
    StageData80161938 *t;
    s32 key;
    u32 i;
    key = gSlgFlag->fC;
    t = gSlgWork->f50;
    for (i = 0; i < t->fB7C; i++) {
        StageEntry80161938 *e = t->fB80;
        if (key == e[i].f0) return &e[i];
    }
    return 0;
}

s32 SlgGetBattleIndex(void *);

extern T_lbl_8056FF40 *gSlgPadSys;
s32 SlgPadSys_IsInputEnabled();

static inline s32 PadHeld61E40(u32 mask) {
    if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) return 0;
    return (gSlgPadSys->f80 & mask) != 0;
}

M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK GnkDeleteArray(s32);
struct DelBase4 { u8 pad[4]; };

M2C_UNK GnkErrorf(const char *, ...);

M2C_UNK GnkPrintf(const char *, ...);

M2C_UNK SlgMain_ChangeField(void *, s32, s32);

struct VMotion4 : DelBase4 {
#ifdef TARGET_PC
    void *swv_vt_VMotion4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_VMotion4, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_VMotion4, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_VMotion4, 0x10, void (*)(void *))((void *)this); }
    void set(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VMotion4, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
#else
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void set(s32, s32);
#endif
};

M2C_UNK IzMtx_Concat(void *, void *, void *);

void SlgMapSys_StartFade(void *, f32, f32);
void fn_801C3994(void *, f32, f32);

extern S8019C7D0 *gSlgMain;

void SlgArmsSimpleWindow_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgArmsSimpleWindow_dtor(s32, s32);
    SlgArmsSimpleWindow_dtor(arg0 - 0x34, arg1);
}

void SlgArmsSimpleWindow_Procedure_thunk(s32 arg0, u32 arg1) {
    M2C_UNK SlgArmsSimpleWindow_Procedure(s32, u32);
    SlgArmsSimpleWindow_Procedure(arg0 - 0x34, arg1);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#ifdef TARGET_PC
void *SlgArmsSituation_ctor(SlgArmsSituation *arg0, s32 arg1, s32 arg2) { /* PC: r4/r5 forwarded to SlgArmsBase_ctor */
 void SlgArmsBase_ctor(void*, s32, s32);M2C_UNK IzMemSet(s32,s32,s32);
#else
void *SlgArmsSituation_ctor(SlgArmsSituation *arg0) {
 void SlgArmsBase_ctor(void*);M2C_UNK IzMemSet(s32,s32,s32);
#endif
 void *GnkTask_New(s32);void *SlgArmsAreaCorDiagram_ctor(void*,void*,void*);
 void fn_8014BD4C(void*);void SlgMapSys_StartFade(void*,f32,f32);void fn_801C3994(void*,f32,f32);
 void fn_801CBF44(void*);s32 fn_801CC6C0(s32);s32 fn_801CC724(s32);
 extern void *SlgArmsSituation_vtbl[];extern const Str803C0790 SlgArmsSituationStrings;
 extern const f32 lbl_80573120; extern const f32 lbl_80573124;
 extern T_lbl_8056FF68 *gSlgFlag;
 S801A67E0 *entry; s32 id,off; u32 count,i; s32 type,zero; void *obj; void *p; S8019C7D0 *mgr;
#ifdef TARGET_PC
 SlgArmsBase_ctor(arg0, arg1, arg2); /* PC: r4/r5 passed through per asm */
#else
 SlgArmsBase_ctor(arg0);
#endif
 zero=0;
 arg0->f10=((u8 *)SlgArmsSituation_vtbl);
 arg0->f34=&SlgArmsSituation_vtbl[0xE];
 arg0->f0=0x54534153;
 arg0->f200=lbl_80573120;
 arg0->f1A8= (SlgArmsAcrobata **)(zero);arg0->f1B0= (SlgArmsAcrobata **)(zero);arg0->f1B4= (SlgArmsAcrobata **)(zero);
 IzMemSet((s32)arg0->f198a,0,sizeof(arg0->f198a));
 arg0->f1B8=zero;
 arg0->f1BC=lbl_80573120;arg0->f1C0=lbl_80573120;
 type=gSlgFlag->f8;
 arg0->f1C8=type;arg0->f1CC=type;arg0->f1C4=zero;
 IzMemSet((s32)&arg0->f1D4,0,0x28);
 arg0->f1FC=zero;
 count=gSlgWork->f64.f1C0;
 for(i=0,off=0;i<count;off+=4,i++) {
 Obj80403380_f1FC *manager = (Obj80403380_f1FC *)&gSlgWork->f64;
 if(i>=manager->f1C0)entry=0;
 else entry=*(S801A67E0 **)((u8 *)manager->f34+off);
 if(entry && (!(entry->fAC&1) || (entry->f54&0x800))) {
 id=entry->f94;type=fn_801CC724(id);
 if(type==0||type==1||type==3||type==4||type==6) {
 if(fn_801CC6C0(id)) {
 entry->f1E8=entry->fB0;
 entry->f1E4=entry->f1C8;
 }
 fn_801CBF44(entry);
 }
 }
 }
 obj=GnkTask_New(0x1A4);
 if(obj) {p=arg0;if(arg0)p=&arg0->f34;obj=SlgArmsAreaCorDiagram_ctor(obj,arg0,p);}
 arg0->f1FC= (s32)(obj);
 if(obj) {
 fn_8014BD4C(arg0);
 mgr=gSlgMain;p=mgr?mgr->f80:0;
 if(p)SlgMapSys_StartFade(mgr?gSlgMain->f80:0,lbl_80573120,lbl_80573124);
 mgr=gSlgMain;p=mgr?mgr->f88:0;
 if(p)fn_801C3994(mgr?gSlgMain->f88:0,lbl_80573120,lbl_80573124);
 GnkPrintf(SlgArmsSituationStrings.f0);return arg0;
 }
 arg0->f4|=0x40000000;
 GnkErrorf(SlgArmsSituationStrings.f22);
 return arg0;
}
#pragma opt_common_subs reset

void *SlgArmsSituation_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgArmsBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgArmsBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

s32 SlgArmsSituation_Release(SlgArmsSituation *);
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
/* T_fn_80161C18_mgr: what mgr of SlgArmsSituation_Kill points to */
typedef struct T_fn_80161C18_mgr { u8 p0[0x80]; s32 f80; } T_fn_80161C18_mgr;
/* T_fn_80161C18_mgr2: what mgr2 of SlgArmsSituation_Kill points to */
typedef struct T_fn_80161C18_mgr2 { u8 p0[0x88]; s32 f88; } T_fn_80161C18_mgr2;
void SlgArmsSituation_Kill(SlgArmsSituation *arg0) {
 void SlgMapSys_StartFade(void*,f32,f32); void fn_801C3994(void*,f32,f32); void SlgMain_StartFade(void*,f32,f32);
 void fn_801CBFB4(void*); s32 fn_801CC724(s32); s32 fn_801CC6C0(s32);
 extern const f32 lbl_80573120; extern const f32 lbl_80573128; extern const f32 lbl_8057312C;
 extern const Str803C0790 SlgArmsSituationStrings;
 GnkTaskV *p; Obj80403380_f1FC *list; S801A67E0 *entry; s32 offset; u32 n,i; T_fn_80161C18_mgr *mgr; T_fn_80161C18_mgr2 *mgr2; s32 sub80,sub88; s32 id,type;
 mgr=(T_fn_80161C18_mgr *)gSlgMain;sub80=mgr?mgr->f80:0;
 if(sub80) SlgMapSys_StartFade(mgr?gSlgMain->f80:0,lbl_80573128,lbl_8057312C);
 mgr2=(T_fn_80161C18_mgr2 *)gSlgMain;sub88=mgr2?mgr2->f88:0;
 if(sub88) fn_801C3994(mgr2?gSlgMain->f88:0,lbl_80573128,lbl_8057312C);
 if(gSlgMain)SlgMain_StartFade(gSlgMain,lbl_80573128,lbl_80573120);
 p=(GnkTaskV *)(((void *)arg0->f1FC));
 if(p){
 p->m800074F8();
 arg0->f1FC= 0;
 }
 SlgArmsSituation_Release(arg0);
 if(((u32)arg0->f1CC)!=arg0->f1C8)
 SlgMain_ChangeField(gSlgMain,arg0->f1CC,0);
 n=gSlgWork->f64.f1C0;
 for(i=0,offset=0;i<n;offset+=4,i++){
 list=(Obj80403380_f1FC *)&gSlgWork->f64;
 if(i>=list->f1C0)entry=0;
 else entry=*(S801A67E0 **)((u8 *)list->f34+offset);
 if(entry && (!(entry->fAC&1)||(entry->f54&0x800))){
 id=entry->f94;type=fn_801CC724(id);
 if(type==0||type==1||type==3||type==4||type==6){
 if(fn_801CC6C0(id)){
 entry->f1C8=entry->f1E4;
 entry->fB0=entry->f1E8;
 }
 entry->fB4&=~4;
 fn_801CBFB4(entry);
 }
 if(id==0x4E21 && arg0->f1C8==3) entry->fB4&=~4;
 }}
 GnkPrintf(SlgArmsSituationStrings.f56);
 arg0->f18|=0x80000000;
}

#pragma push
#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */
#pragma opt_common_subs off
void SlgArmsSituation_Phase1Pre(SlgArmsSituation *arg0){
void IzTask_Phase1Pre(void*);
s32 ArmsSysIsResourcePreLoadReady(s32);
s32 ArmsSysGetResourcePreLoad(s32);
s32 SlgArmsSituation_Create(SlgArmsSituation *);
void SlgArmsSituation_Open(SlgArmsSituation *);
void SlgArmsSituation_Close(SlgArmsSituation *);
void SlgArmsSituation_ChangeArea(SlgArmsSituation *,s32,s32);
s32 SlgBs1_GetScriptChunk2(void*);
void SlgEvent_LoadEventScript(void*,s32,s32);
void SlgMain_StartFade(void*,f32,f32);
extern S8019C7D0 *gSlgMain;
extern const f32 lbl_80573120; extern const f32 lbl_80573124; extern const f32 lbl_80573128;
IzTask_Phase1Pre(arg0);
if(arg0->f4&0x40000000)return;
{s32 state=arg0->f4C;
switch (state) {
case 0:
if(ArmsSysIsResourcePreLoadReady(1)){
void *a; void *b; S8019C7D0 *mgr;
arg0->f200=lbl_80573120;
arg0->f194=ArmsSysGetResourcePreLoad(1);
if(((s32)arg0->f4)&1){
*(volatile u32*)(&arg0->f4)&=~1;
arg0->f4C=2;
}else arg0->f4C=1;
mgr=gSlgMain;
a=mgr?gSlgMain->f98:0;
b=mgr?gSlgMain->f7C:0;
SlgEvent_LoadEventScript(a,SlgBs1_GetScriptChunk2(b),0);
}return;
case 2:
if(!SlgArmsSituation_Create(arg0))goto failed;
((Sub34V*)(&arg0->f34))->m8019A3D0(0x57);
SlgArmsSituation_Open(arg0);
{
T_fn_80161E40_p *p = (T_fn_80161E40_p *)arg0->f194;
void **list=p->f44;
T_fn_80161E40_entry *entry;
if(!list || !p->f48)entry=0;
else entry=(T_fn_80161E40_entry *)(*list);
if(entry){
s32 *data=entry->f48;
s32 value;
if(!data || !entry->f44)value=0;
else value=*data;
gSlgWork->f64.f30=value;
}
}
SlgMain_StartFade(gSlgMain,lbl_80573120,lbl_80573120);
SlgMain_StartFade(gSlgMain,lbl_80573128,lbl_80573124);
arg0->f200=lbl_80573120;
arg0->f4C++;
case 3:
if(arg0->f200<lbl_80573124)return;
arg0->f4C++;
case 4:
if(!(arg0->f4&2)){
T_fn_80161E40_p *p = (T_fn_80161E40_p *)(gSlgMain?gSlgMain->f98:0);
if(p->f64==0)arg0->f4|=2;
}
if((arg0->f4&2) && PadHeld61E40(0x300030)){
arg0->f4C=5;return;
}
if(PadHeld61E40(4)){SlgArmsSituation_ChangeArea(arg0,-1,0);return;}
if(PadHeld61E40(8)){SlgArmsSituation_ChangeArea(arg0,1,0);}
return;
case 5:
SlgArmsSituation_Close(arg0);
SlgMain_StartFade(gSlgMain,lbl_80573120,lbl_80573124);
arg0->f200=lbl_80573120;
arg0->f4C++;
case 6:
if(arg0->f200<lbl_80573124)return;
gSlgWork->f64.f30=0;
((Sub34V*)(&arg0->f34))->m8019A3D0(0x5b);
arg0->f4C++;
return;
failed:
arg0->f4|=0x40000000;
}
}
}
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
#pragma pop

void SlgArmsSituation_Phase2Pre(SlgArmsSituation *arg0) {
#pragma global_optimizer reset
#ifdef TARGET_PC
    void SlgArmsSituation_UpdateView(SlgArmsSituation *);
#else
    void SlgArmsSituation_UpdateView(void *);
#endif
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 temp_r4;

    temp_r4 = arg0->f4C;
    if (((u32) (temp_r4 - 3) <= 1U) || (temp_r4 == 6)) {
        SlgArmsSituation_UpdateView(arg0);
    }
    IzTask_Phase2Pre(arg0);
}

void SlgArmsSituation_Phase3Pre(void *arg0) {
    void SlgArmsBase_Phase3Pre(void *);
    SlgArmsBase_Phase3Pre(arg0);
}

void SlgArmsSituation_Phase3Post(void *arg0) {
    M2C_UNK SlgArmsBase_Phase3Post(void *);
    SlgArmsBase_Phase3Post(arg0);
}

void SlgArmsSituation_Phase4Pre(SlgArmsSituation *arg0) {
    M2C_UNK IzTask_Phase4Pre();
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern const f32 lbl_80573120;
    extern const f32 lbl_80573128;
    u32 masked;
    f32 step;
    f32 v;

    masked = gSlgRoot->f5C->f18 & 0x0ED00000;
    step = masked == 0x0ED00000 ? lbl_80573120 : gSlgRoot->f50;
    arg0->f200 += step;
    if (arg0->f1C0 > lbl_80573120) {
        masked = gSlgRoot->f5C->f18 & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_80573120 : gSlgRoot->f50;
        v = arg0->f1C0 * step + arg0->f1BC;
        arg0->f1BC = v;
        if (v > lbl_80573128) {
            arg0->f1BC = lbl_80573128;
            arg0->f1C0 = lbl_80573120;
        }
    } else if (arg0->f1C0 < lbl_80573120) {
        masked = gSlgRoot->f5C->f18 & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_80573120 : gSlgRoot->f50;
        v = arg0->f1C0 * step + arg0->f1BC;
        arg0->f1BC = v;
        if (v < lbl_80573120) {
            arg0->f1BC = lbl_80573120;
            arg0->f1C0 = lbl_80573120;
        }
    }
    IzTask_Phase4Pre();
}

void SlgArmsSituation_RequestOpen(SlgArmsSituation *arg0) {
    if ((s32) arg0->f4C == 0) {
        arg0->f4 = (s32) (((s32)arg0->f4) | 1);
        return;
    }
    arg0->f4C = 2;
}

void SlgArmsSituation_Open(SlgArmsSituation *arg0)
{
  s32 AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);
  s32 SlgArmsAreaCorDiagram_OpenForCurrent(s32);
  void SlgArmsSituation_ChangeArea(SlgArmsSituation *, s32, s32);
  extern const f32 lbl_80573130;
  s32 n;
  VMotion4 *model;
  SlgArmsAreaCorDiagram_OpenForCurrent(arg0->f1FC);
  arg0->f198->f18 &= 0xF10F7FFF;
  arg0->f198->f44 = 0;
  arg0->f19C->f18 &= 0xF10F7FFF;
  arg0->f19C->f44 = 2;
  model = (VMotion4 *)(arg0->f19C->f34);
  n = 0;
  if (arg0->f1D4 != 0) {
    model->set(0xB, 1);
    AbkPlayer_SetCurrentMomlistId(model, 0xB, 0, 0);
    n = 1;
  }
  if (arg0->f1D8 != 0) {
    model->set(0xC, 1);
    AbkPlayer_SetCurrentMomlistId(model, 0xC, 0, n * 2);
    n++;
  }
  if (arg0->f1DC != 0) {
    model->set(0xD, 1);
    AbkPlayer_SetCurrentMomlistId(model, 0xD, 0, n * 2);
    n++;
  }
  if (arg0->f1E0 != 0) {
    model->set(0xE, 1);
    AbkPlayer_SetCurrentMomlistId(model, 0xE, 0, n * 2);
    n++;
  }
  if (arg0->f1E4 != 0) {
    model->set(0xF, 1);
    AbkPlayer_SetCurrentMomlistId(model, 0xF, 0, n * 2);
  }
  if (arg0->f1E8 != 0) model->set(0x10, 1);
  if (arg0->f1EC != 0) model->set(0x11, 1);
  if (arg0->f1F0 != 0) model->set(0x15, 1);
  if (arg0->f1F4 != 0) model->set(0x16, 1);
  if (arg0->f1F8 != 0) model->set(0x17, 1);
  SlgArmsSituation_ChangeArea(arg0, 0, 1);
  arg0->f1BC = arg0->f1C0 = lbl_80573130;
}

void SlgArmsSituation_Close(SlgArmsSituation *arg0) {
    s32 AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);
    M2C_UNK SlgArmsAreaCorDiagram_Close(s32, f32);
    M2C_UNK SlgSound_Play(s32, s32, s32, s32, s32, f32);
    extern S8019C7D0 *gSlgMain;
    extern const f32 lbl_80573120; extern const f32 lbl_80573128; extern const f32 lbl_80573134;
    AbkPlayer *handle;
    T_fn_801625E8_obj *obj;
    s32 i;

    AbkPlayer_SetCurrentMomlistId(arg0->f198->f34, 0, 0, 1);
    handle = arg0->f19C->f34;
    AbkPlayer_SetCurrentMomlistId(handle, 0, 0, 1);
    AbkPlayer_SetCurrentMomlistId(handle, 1, 0, 1);
    i = 0;
    if (arg0->f1D4 != 0) {
        AbkPlayer_SetCurrentMomlistId(handle, 0xB, 0, 1);
        i = 1;
    }
    if (arg0->f1D8 != 0) {
        AbkPlayer_SetCurrentMomlistId(handle, 0xC, 0, i * 2 + 1);
        i += 1;
    }
    if (arg0->f1DC != 0) {
        AbkPlayer_SetCurrentMomlistId(handle, 0xD, 0, i * 2 + 1);
        i += 1;
    }
    if (arg0->f1E0 != 0) {
        AbkPlayer_SetCurrentMomlistId(handle, 0xE, 0, i * 2 + 1);
        i += 1;
    }
    if (arg0->f1E4 != 0) {
        AbkPlayer_SetCurrentMomlistId(handle, 0xF, 0, i * 2 + 1);
    }
    if (arg0->f1E8 != 0) {
        AbkPlayer_SetCurrentMomlistId(handle, 0x10, 0, 1);
    }
    if (arg0->f1EC != 0) {
        AbkPlayer_SetCurrentMomlistId(handle, 0x11, 0, 1);
    }
    if (arg0->f1F0 != 0) {
        AbkPlayer_SetCurrentMomlistId(handle, 0x15, 0, 1);
    }
    if (arg0->f1F4 != 0) {
        AbkPlayer_SetCurrentMomlistId(handle, 0x16, 0, 1);
    }
    if (arg0->f1F8 != 0) {
        AbkPlayer_SetCurrentMomlistId(handle, 0x17, 0, 1);
    }
    arg0->f1C0 = lbl_80573134;
    arg0->f1BC = lbl_80573128 + lbl_80573134;
    SlgArmsAreaCorDiagram_Close(arg0->f1FC, lbl_80573134);
    obj = (T_fn_801625E8_obj *)(gSlgMain != 0 ? gSlgMain->f9C : 0);
    SlgSound_Play(obj->f48, 3, 0, 1, -1, lbl_80573120);
}

s32 SlgArmsSituation_Create(SlgArmsSituation *arg0) {
    void *GnkTask_New(s32);
    SlgArmsAcrobata *SlgArmsAcrobata_ctor(void *, void *);
    M2C_UNK SlgArmsAcrobata_Start(void *, s32, s32, s32);
    s32 AbkData_GetChunkCount(s32);
    s32 AbkData_HasChunk(s32, u32);
    s32 GnkNewArray(s32);
    M2C_UNK IzMemSet(s32, s32, s32);
    s32 SlgGetCharCategory(s32);
    s32 fn_801CC724(s32);
    s32 fn_801CC804(s32);
    s32 SlgGetBattleIndex(void *);
    extern const u32 lbl_803C0780[];
    s32 res0;
    s32 i;
    s32 res;
    SlgArmsAcrobata *p;
    S801C8D28 *ent;
    Obj80403380_f1FC *mgr;
    s32 id;
    u32 n;
    u32 *list;
    u32 key;
    s32 flag;
    s32 state;
    StageEntry80161938 *found;
    StageEntry80161938 *e2;
    u32 i2;
    s32 key2;
    StageData80161938 *t2;
    u32 o2;
    T_fn_8016281C_gs *gs;
    u32 cur;

    res = GetResource2816(arg0, 0);
    {
        SlgArmsSituation *q; /* steps one model slot per pass (q->f198a[0] is arg0->f198a[i]) */
        u32 *ids;
        for (q = arg0, ids = ((u32 *)lbl_803C0780), i = 0; i < 4; i++, q = (SlgArmsSituation *)&q->f4, ids++) {
            p = (SlgArmsAcrobata *)GnkTask_New(0x4C);
            if (p != 0) {
                p = SlgArmsAcrobata_ctor(p, arg0);
            }
            q->f198a[0] = p;
            if (p == 0) goto fail;
            SlgArmsAcrobata_Start(p, res, *ids, 0);
        }
    }
    res = GetResource2816(arg0, 1);
    arg0->f1AC = AbkData_GetChunkCount(res);
    if (arg0->f1AC != 0) {
        s32 koff;
        u32 k;
        arg0->f1A8_1 = GnkNewArray(arg0->f1AC << 2);
        if (arg0->f1A8_1 == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
        IzMemSet(arg0->f1A8_1, 0, arg0->f1AC << 2);
        for (k = 0, koff = 0; k < arg0->f1AC_1; koff += 4, k++) {
            if (AbkData_HasChunk(res, k)) {
                p = (SlgArmsAcrobata *)GnkTask_New(0x4C);
                if (p != 0) {
                    p = SlgArmsAcrobata_ctor(p, arg0);
                }
                *(SlgArmsAcrobata **)((u8 *)arg0->f1A8 + koff) = p;
                if (*(SlgArmsAcrobata **)((u8 *)arg0->f1A8 + koff) == 0) goto fail;
                SlgArmsAcrobata_Start(*(SlgArmsAcrobata **)((u8 *)arg0->f1A8 + koff), res, k, 0);
            }
        }
    }
    res0 = GetResource2816(arg0, 0);
    arg0->f1B8 = ((s32)gSlgWork->f64.f1C0);
    arg0->f1B0_1 = GnkNewArray(arg0->f1B8 << 2);
    if (arg0->f1B0_1 == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    IzMemSet(arg0->f1B0_1, 0, arg0->f1B8 << 2);
    arg0->f1B4_1 = GnkNewArray(arg0->f1B8 << 2);
    if (arg0->f1B4_1 == 0) goto fail;
    IzMemSet(arg0->f1B4_1, 0, arg0->f1B8 << 2);
    {
        s32 off;
        u32 j;
        s32 kind;
    for (j = 0; j < arg0->f1B8_1; j++) {
        mgr = (Obj80403380_f1FC *)&gSlgWork->f64;
        if (j >= mgr->f1C0) {
            ent = 0;
        } else {
            ent = (S801C8D28 *)mgr->f34[j];
        }
        if (ent == 0) continue;
        if ((ent->fAC & 1) && !(ent->f54 & 0x800)) continue;
        id = ent->f94;
        kind = -1;
        switch (SlgGetCharCategory(id)) {
        case 0:
            if (!(ent->fAC & 0x100)) {
                kind = ent->f94 + 2;
                arg0->f1D4 = 1;
            }
            break;
        case 1:
        case 2:
            arg0->f1D8 = 1;
            kind = 10;
            break;
        case 3:
        case 7:
            if (fn_801CC724(id) == 5) {
                arg0->f1D8 = 1;
                kind = 10;
            } else {
                arg0->f1E0 = 1;
                kind = 11;
            }
            break;
        case 4:
            if (ent->f94 != 10025) {
                arg0->f1DC = 1;
                kind = 12;
            }
            break;
        case 5:
            if (id == 20044) {
                kind = 12;
            } else if (id == 20003 || (u32)(id - 20032) <= 7) {
                kind = 13;
            }
            break;
        }
        if (fn_801CC804(id)) {
            p = (SlgArmsAcrobata *)GnkTask_New(0x4C);
            if (p != 0) {
                p = SlgArmsAcrobata_ctor(p, arg0);
            }
            arg0->f1B4[j] = p;
            if (arg0->f1B4[j] != 0) {
                SlgArmsAcrobata_Start(arg0->f1B4[j], GetResource2816(arg0, 0), 14, 0);
            }
            arg0->f1E8 = 1;
        } else if (id == 20003) {
            p = (SlgArmsAcrobata *)GnkTask_New(0x4C);
            if (p != 0) {
                p = SlgArmsAcrobata_ctor(p, arg0);
            }
            arg0->f1B4[j] = p;
            if (arg0->f1B4[j] != 0) {
                SlgArmsAcrobata_Start(arg0->f1B4[j], GetResource2816(arg0, 0), 14, 0);
            }
            arg0->f1EC = 1;
        }
        if (kind >= 0) {
            p = (SlgArmsAcrobata *)GnkTask_New(0x4C);
            if (p != 0) {
                p = SlgArmsAcrobata_ctor(p, arg0);
            }
            arg0->f1B0[j] = p;
            if (arg0->f1B0[j] != 0) {
                SlgArmsAcrobata_Start(arg0->f1B0[j], res0, kind, 0);
            }
        }
    }
    }
    {
        found = FindStageEntry2816();
        if (found) n = found->f4; else n = 0;
        if (n >= 2) {
            state = SlgGetBattleIndex(&arg0->f34);
            flag = 1;
            if (state == 4 && gSlgFlag->f248 == 0) {
                flag = 0;
            }
            if (flag) {
                arg0->f1F0 = 1;
                arg0->f1F4 = 1;
                arg0->f1F8 = 1;
            }
        }
        gs = (T_fn_8016281C_gs *)(*(void * const *)&gSlgFlag);
        key2 = gs->fC;
        t2 = gSlgWork->f50;
        for (i2 = 0, o2 = 0; i2 < t2->fB7C; o2 += 16, i2++) {
            e2 = t2->fB80;
            if (key2 == *(s32 *)((u8 *)e2 + o2)) { found = &e2[i2]; goto got2; }
        }
        found = 0;
got2:
        list = found ? found->f8 : 0;
        key = gs->f8;
        for (arg0->f1C4_1 = 0; (cur = arg0->f1C4_1) < n; arg0->f1C4_1++) {
            if (key == list[cur]) break;
        }
    }
    arg0->f1C8 = list[cur];
    return 1;
fail:
    return 0;
}

s32 SlgArmsSituation_Release(SlgArmsSituation *arg0) {
if(arg0->f1B0) {
for(u32 i=0;i<((u32)arg0->f1B8);++i) {
GnkTaskV *p=((GnkTaskV **)arg0->f1B0)[i];
if(p) {p->m800074F8(); ((GnkTaskV **)arg0->f1B0)[i]=0;}
}
if(arg0->f1B0) {GnkDeleteArray((s32)arg0->f1B0); arg0->f1B0=0;}
}
if(arg0->f1B4) {
for(u32 i=0;i<((u32)arg0->f1B8);++i) {
GnkTaskV *p=((GnkTaskV **)arg0->f1B4)[i];
if(p) {p->m800074F8(); ((GnkTaskV **)arg0->f1B4)[i]=0;}
}
if(arg0->f1B4) {GnkDeleteArray((s32)arg0->f1B4); arg0->f1B4=0;}
}
arg0->f1B8=0;
if(arg0->f1A8) {
for(u32 i=0;i<((u32)arg0->f1AC);++i) {
GnkTaskV *p=((GnkTaskV **)arg0->f1A8)[i];
if(p) {p->m800074F8(); arg0->f1A8[i]=0;}
}
if(arg0->f1A8) {GnkDeleteArray((s32)arg0->f1A8); arg0->f1A8=0;}
}
arg0->f1AC=0;
for(s32 i=0;i<4;++i) { GnkTaskV *p=((GnkTaskV *)arg0->f198); if(p) {p->m800074F8(); arg0->f198=0;} arg0=(SlgArmsSituation *)(&arg0->f4); }
return 1;
}
CamMgr80161938 *GnkEnvGet(s32);
s32 fn_801C113C(void *);
M2C_UNK fn_801C8F18(void *);
s32 SlgGetCharCategory(s32);
s32 fn_801CC6C0(s32);
s32 fn_801CC724(s32);
void IzMtx_Copy(void *, s32);
M2C_UNK IzMtx_Identity(void *);
M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
M2C_UNK IzMtx_CopyScale(void *, void *, void *);
M2C_UNK IzMtx_SetTrans(void *, void *);
M2C_UNK IzVec4_Lerp(void *, void *, void *, f32);
void IzVec_Add(void *, void *, void *);
void IzVec_Normalize(void *, void *);
void IzVec_Scale(void *, void *, f32);
M2C_UNK IzVec_Sub(void *, void *, void *);

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_propagation off
#pragma opt_strength_reduction off
typedef struct QuatA040Words { u32 w[sizeof(QuatA040) / 4]; } QuatA040Words; /* QuatA040 as words: C++ would copy it member by member */
void SlgArmsSituation_UpdateView(SlgArmsSituation *arg0) {
extern QuatA040 lbl_803C4968;
extern QuatA040 lbl_803C4958;
extern const f32 lbl_80573138; extern const f32 lbl_8057313C; extern const f32 lbl_80573140; extern const f32 lbl_80573144; extern const f32 lbl_80573148;
f32 mtx148[12], mtx118[12], mtxE8[12];
QuatA040 rot, cC8, vB8, cA8, c98, c88, t78, t68, v58, v48, t38, t28, v18, v8;
struct {f32 value;} factor;
u32 z18, z48;
s32 type;
UnitData80161938 *entry;
StageData80161938 *data;
T_lbl_8056FFBC *stage;
SlgArmsAcrobata *obj;
Cam80161938 *cam;
u32 count;
S801C8D28 *actor;
s32 model;
f32 (*mp)[4];
s32 idx;
BOOL ok;
T_fn_80162FC8_obj_f34 *a;
QuatA040 *ar;
T_fn_80162FC8_obj_f34 *b;
T_fn_80162FC8_obj_f34 *c;
u32 i;
SlgArmsSituation *self;
s32 off;
u32 one;
u32 z8;
s32 tt;
self = 0; if (!Zero80162FC8().v) self = arg0; /* hack: opaque constant keeps the frontend from folding this; no natural form found */
{f32 inputScale=self->f1BC; f32 gain=lbl_8057313C; factor.value=inputScale*gain+lbl_80573138;
IzVec4_Lerp(&rot, &lbl_803C4968, &lbl_803C4958, inputScale);}
stage = gSlgWork;
idx = ((s32)self->f1C8);
data = stage->f50;
if (data) entry = &data->f20[idx]; else entry = 0;
IzVec_Add(&t78, &entry->f4[2].f0, &entry->f4[2].f10); *(QuatA040Words *)&c98 = *(QuatA040Words *)&t78;
IzVec_Scale(&t68, &c98, lbl_80573140); *(QuatA040Words *)&cC8 = *(QuatA040Words *)&t68;
IzMtx_Identity(mtx148);
if (self->f1D0 != 0) IzMtx_SetTrans(mtx148, &cC8);
*(u32 *)&v58.x = 0; *(u32 *)&v58.y = 0; *(u32 *)&v58.z = 0; *(u32 *)&v58.w = 0;
v58.x = factor.value; v58.y = factor.value; v58.z = factor.value;
IzMtx_CopyScale(mtx148, mtx148, &v58);
if (self->f1A8 != 0) {
    obj = self->f1A8[self->f1C4];
    if (obj != 0) {
        a = (T_fn_80162FC8_obj_f34 *)obj->f34;
        IzMtx_Copy(&a->f10, (s32)mtx148);
        a->f90 = 1;
        ar = &a->f94;
        { f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; ar->w = w; ar->x = x; ar->y = y; ar->z = z; }
    }
}
cam = GnkEnvGet(1)->f24;
count = gSlgWork->f64.f1C0;
i = 1; if (!Zero80162FC8().v) i = 0; z18 = i; z48 = i; z8 = i; /* hack: opaque constant keeps the frontend from folding this; no natural form found */
for (off = 0, one = 1; i < count; i++, off += 4) {
    if (*(SlgArmsAcrobata **)((u8 *)self->f1B0 + off) == 0) continue;
    {
        Obj80403380_f1FC *list = (Obj80403380_f1FC *)&gSlgWork->f64;
        if (i >= list->f1C0) actor = 0; else actor = *(S801C8D28 **)((u8 *)list->f34 + off);
    }
    if (actor == 0) continue;
    model = actor->f94;
    tt = fn_801CC724(model); type = 0; if (!Zero80162FC8().v) type = tt; /* hack: opaque constant keeps the frontend from folding this; no natural form found */
    if ((actor->fAC & 1) && !(actor->f54 & 0x800)) continue;
    if (self->f1C8 != actor->f454 && tt != 1 && tt != 6) continue;
    b = (T_fn_80162FC8_obj_f34 *)(*(SlgArmsAcrobata **)((u8 *)self->f1B0 + off))->f34;
    if (b == 0) continue;
    obj = *(SlgArmsAcrobata **)((u8 *)self->f1B4 + off);
    if (obj != 0) c = (T_fn_80162FC8_obj_f34 *)obj->f34; else c = 0;
    if (fn_801CC6C0(model) != 0) {
        switch (type) {
        case 0:
            goto common62FC8;
        case 1:
            if (self->f1C8 == 3) {
                actor->fA4 |= 0x02000000;
                actor->fB0 |= 0x40;
                break;
            }
            goto common62FC8;
        case 3:
        case 4:
        case 6:
        common62FC8:
            actor->fA4 |= 0x02000000;
            actor->fB0 |= 0x40;
            IzMtx_Identity(mtxE8);
            IzMtx_SetTrans(mtxE8, &cC8);
            SlgUnit_UpdateTransform(actor);
            IzMtx_Concat(&actor->f150, mtxE8, &actor->f150);
            *(u32 *)&v48.x = z48; *(u32 *)&v48.y = z48; *(u32 *)&v48.z = z48; *(u32 *)&v48.w = z48;
            v48.x = factor.value; v48.y = factor.value; v48.z = factor.value;
            mp = actor->f150; IzMtx_CopyScale(mp, mp, &v48);
            fn_801C8F18(actor);
            break;
        }
    }
    ok = SlgGetCharCategory(actor->f94) == 3;
    if (!ok) goto normal_transform;
    ok = fn_801C113C(actor) == 1;
    if (ok) {
        QuatA040 *src;
        SlgUnit_UpdateTransform(actor);
        src = (QuatA040 *)(&actor->f29C);
        vB8.x = src->x; vB8.y = src->y; vB8.z = src->z; vB8.w = src->w;
        IzVec_Sub(&t38, &cam->fC0, &vB8); *(QuatA040Words *)&cA8 = *(QuatA040Words *)&t38;
        IzVec_Normalize(&cA8, &cA8);
        IzVec_Scale(&t28, &cA8, actor->f264); *(QuatA040Words *)&c88 = *(QuatA040Words *)&t28;
        vB8.x += c88.x; vB8.y += c88.y; vB8.z += c88.z;
        IzMtx_Identity(mtx118);
        IzMtx_SetTrans(mtx118, &vB8);
    } else {
normal_transform:
        IzMtx_Copy(mtx118, (s32)mtx148);
        if (self->f1D0 == 0) {
            f32 y,x,z;
 y=lbl_80573144 + actor->fC0;
 z=actor->fC4;
 x=actor->fBC;
            *(u32 *)&v18.x = z18; *(u32 *)&v18.y = z18; *(u32 *)&v18.z = z18; *(u32 *)&v18.w = z18;
            v18.x = x;
            v18.y = y;
            v18.z = z;
            IzMtx_CopyTranslate(mtx118, mtx118, &v18);
        } else {
            SlgUnit_UpdateTransform(actor);
            IzMtx_CopyTranslate(mtx118, mtx118, actor->f4AC);
        }
    }
    IzMtx_Copy(&b->f10, (s32)mtx118);
    b->f90 = one;
    {
        QuatA040 *d = &b->f94;
        f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; d->w = w; d->x = x; d->y = y; d->z = z;
    }
    if (c != 0) {
        ok = fn_801C113C(actor) == 0;
        if (ok) {
            *(u32 *)&v8.x = z8; *(u32 *)&v8.y = z8; *(u32 *)&v8.z = z8; *(u32 *)&v8.w = z8;
            v8.y = lbl_80573148;
            IzMtx_CopyTranslate(mtx118, mtx118, &v8);
        }
        IzMtx_Copy(&c->f10, (s32)mtx118);
        c->f90 = one;
        {
            QuatA040 *d = &c->f94;
            f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; d->w = w; d->x = x; d->y = y; d->z = z;
        }
    }
    if (gSlgWork->f64.f4 == actor) {
        c = (T_fn_80162FC8_obj_f34 *)(self->f1A4->f34);
        if (c != 0) {
            QuatA040 *d;
            IzMtx_Copy(&c->f10, (s32)mtx118);
            d = &c->f94;
            c->f90 = one;
            { f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; d->w = w; d->x = x; d->y = y; d->z = z; }
        }
    }
}
}
#pragma pop

s32 AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);
M2C_UNK AbkPlayer_Restart(void *);
M2C_UNK SlgUnit_ResetMotionFrame(void *);
M2C_UNK SlgArmsAreaCorDiagram_SelectArea_thunk(s32, s32);

void SlgArmsSituation_ChangeArea(SlgArmsSituation *self, s32 arg1, s32 arg2) {
    extern S8019C7D0 *gSlgMain;
    s32 mode;
    AbkPlayer *model;
    StageEntry80161938 *e;
    StageData80161938 *p;
    s32 id;
    VMotion4 *m;
    u32 n;
    Obj80403380_f1FC *base;
    S801C0370 *u;
    struct { void *p; } m1s;
    void *m2;
    s32 old;
    AbkPlayer *m3;
    u32 i;
    s32 k;
    u32 idx;
    BOOL ok;
    u32 n2;

    old = self->f1C4;
    mode = SlgGetBattleIndex(&self->f34);
    if (mode == 4 && gSlgFlag->f248 == 0) {
        arg1 = 0;
    }
    model = self->f19C->f34;
    if (arg1 < 0) {
        if (model != 0 && self->f1F0 != 0) AbkPlayer_SetCurrentMomlistId(model, 0x15, 0, 2);
        if (model != 0 && self->f1F8 != 0) AbkPlayer_SetCurrentMomlistId(model, 0x17, 0, 2);
        if (self->f1C4 == 0) {
            e = FindStageEntry2816();
            self->f1C4 = (e != 0 ? ((s32)e->f4) : 0) - 1;
        } else {
            self->f1C4 = self->f1C4 - 1;
        }
    } else if (arg1 > 0) {
        if (model != 0 && self->f1F4 != 0) AbkPlayer_SetCurrentMomlistId(model, 0x16, 0, 2);
        if (model != 0 && self->f1F8 != 0) AbkPlayer_SetCurrentMomlistId(model, 0x17, 0, 2);
        e = FindStageEntry2816();
        if ((u32)(self->f1C4 + 1) >= (e != 0 ? e->f4 : 0)) {
            self->f1C4 = 0;
        } else {
            self->f1C4 = self->f1C4 + 1;
        }
    }
    if ((u32)old != ((u32)self->f1C4) || arg2 != 0) {
    e = FindStageEntry2816();
    self->f1C8 = (e != 0 ? e->f8 : (u32 *)0)[((u32)self->f1C4)];
    if (self->f1C8 != ((u32)gSlgFlag->f8)) {
        SlgMain_ChangeField(gSlgMain, ((s32)self->f1C8), 0);
    }
    p = gSlgWork->f50;
    idx = self->f1C8;
    self->f1D0 = (p != 0 ? &p->f20[idx] : (UnitData80161938 *)0)->f0;
    if (self->f1A8 != 0 && self->f1A8[old] != 0) {
        self->f1A8[old]->f18 |= 0x0EF08000;
    }
    if (self->f1A8 != 0 && self->f1A8[((u32)self->f1C4)] != 0) {
        self->f1A8[((u32)self->f1C4)]->f18 &= 0xF10F7FFF;
        m = (VMotion4 *)(self->f1A8[((u32)self->f1C4)]->f34);
        if (m != 0) AbkPlayer_Restart(m);
        if (self->f1D0 == 0) {
            self->f1A8[((u32)self->f1C4)]->f48 = 3000;
        } else {
            self->f1A8[((u32)self->f1C4)]->f48 = 7000;
        }
        if (mode == 0x12 && self->f1C8 == 3) {
            n = gSlgWork->f64.f1C0;
            for (i = 0; i < n; i++) {
                base = (Obj80403380_f1FC *)&gSlgWork->f64;
                u = i >= base->f1C0 ? 0 : (S801C0370 *)base->f34[i];
                if (u == 0) continue;
                ok = SlgGetCharCategory(u->f94) == 0;
                if (ok && self->f1C8 == u->f454) {
                    m->set(u->f94 - 1, 1);
                }
            }
        }
    }
    if (self->f1A4 != 0) {
        self->f1A4->f18 |= 0x0EF08000;
    }
    n2 = gSlgWork->f64.f1C0;
    for (arg2 = 0; (u32)arg2 < n2; arg2++) {
        base = (Obj80403380_f1FC *)&gSlgWork->f64;
        u = (u32)arg2 >= base->f1C0 ? 0 : (S801C0370 *)base->f34[arg2];
        if (u == 0) continue;
        if (self->f1B0[arg2] == 0) continue;
        m1s.p = self->f1B0[arg2]->f34;
        id = u->f94;
        if (m1s.p == 0) continue;
        if (self->f1B4[arg2] != 0) m2 = self->f1B4[arg2]->f34; else m2 = 0;
        if ((!(u->fAC & 1) || (u->f54 & 0x800)) &&
            (self->f1C8 == u->f454 || (k = fn_801CC724(id)) == 1 || k == 6)) {
            self->f1B0[arg2]->f18 &= 0xF10F7FFF;
            AbkPlayer_Restart(m1s.p);
            if (self->f1B4[arg2] != 0) {
                self->f1B4[arg2]->f18 &= 0xF10F7FFF;
                if (m2 != 0) AbkPlayer_Restart(m2);
            }
            if (self->f1D0 == 0) {
                AbkPlayer_SetCurrentMomlistId(m1s.p, 0, 0, 0);
                if (m2 != 0) AbkPlayer_SetCurrentMomlistId(m2, 0, 0, 0);
            } else {
                AbkPlayer_SetCurrentMomlistId(m1s.p, 0, 0, 1);
                if (m2 != 0) AbkPlayer_SetCurrentMomlistId(m2, 0, 0, 1);
            }
            if (gSlgWork->f64.f4 == u) {
                self->f1A4->f18 &= 0xF10F7FFF;
                m3 = (AbkPlayer *)self->f1A4->f34;
                if (m3 != 0) {
                    AbkPlayer_Restart(m3);
                    if (self->f1D0 == 0) {
                        AbkPlayer_SetCurrentMomlistId(m3, 0, 0, 0);
                    } else {
                        AbkPlayer_SetCurrentMomlistId(m3, 0, 0, 1);
                    }
                }
            }
            k = fn_801CC724(id);
            if (k == 0 || k == 1 || k == 3 || k == 4 || k == 6) {
                u->fB4 |= 4;
                if (fn_801CC6C0(id) != 0) {
                    SlgUnit_ResetMotionFrame(u);
                    u->fB0 |= 0x04000000;
                }
            }
            if (id == 0x4E21 && self->f1C8 == 3) {
                u->fB4 |= 4;
            }
            if ((u->fAC & 1) || (!(u->f54 & 0x2000) && id != 0x4E23)) {
                self->f1B0[arg2]->f18 |= 0x0EF08000;
                if (self->f1B4[arg2] != 0) {
                    self->f1B4[arg2]->f18 |= 0x0EF08000;
                }
            }
        } else {
            self->f1B0[arg2]->f18 |= 0x0EF08000;
            if (self->f1B4[arg2] != 0) {
                self->f1B4[arg2]->f18 |= 0x0EF08000;
            }
            u->fB4 &= ~4;
        }
    }
    SlgArmsAreaCorDiagram_SelectArea_thunk(self->f1FC, self->f1C8);
    switch (self->f1D0) {
    case 0:
        ((Sub34V *)(&self->f34))->m8019A3D0(0x58);
        break;
    case 1:
        ((Sub34V *)(&self->f34))->m8019A3D0(0x59);
        break;
    case 2:
        ((Sub34V *)(&self->f34))->m8019A3D0(0x5A);
        break;
    }
    }
}

void SlgArmsSituation_dtor_thunk(s32 self, s32 arg1) {
    void *SlgArmsSituation_dtor(void *, s32);
    SlgArmsSituation_dtor((void *) (self - 0x34), arg1);
}

s32 ArmsSysIsResourcePreLoadReady(s32 self);

s32 ArmsSysGetResourcePreLoad(s32 self);

void *GnkTask_New(s32);
SlgArmsAcrobata *SlgArmsAcrobata_ctor(void *, void *);
M2C_UNK SlgArmsAcrobata_Start(void *, s32, s32, s32);

s32 SlgBs1_GetScriptChunk2(void *self);

/* data (moved from auto_data/data_80403330.c) */
extern void IzTask_Phase1Post();
extern void SlgArmsBase_Phase2Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgMsgNode_OnMessage();
void *SlgArmsSituation_vtbl[20] = {
    0, 0, &SlgArmsSituation_dtor, &SlgArmsSituation_Phase1Pre,
    &IzTask_Phase1Post, &SlgArmsSituation_Phase2Pre, &SlgArmsBase_Phase2Post, &SlgArmsSituation_Phase3Pre,
    &SlgArmsSituation_Phase3Post, &SlgArmsSituation_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgArmsSituation_Kill, 0, 0,
    &SlgArmsSituation_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, 0
};

/* data (moved from auto_data/sdata2_80573120.c) */
extern const f32 lbl_80573120 = 0.0f;
extern const f32 lbl_80573124 = 10.0f;
extern const f32 lbl_80573128 = 1.0f;
extern const f32 lbl_8057312C = 5.0f;
extern const f32 lbl_80573130 = 0.1f;
extern const f32 lbl_80573134 = -0.1f;
extern const f32 lbl_80573138 = 0.8f;
extern const f32 lbl_8057313C = 0.19999999f;
extern const f32 lbl_80573140 = -0.5f;
extern const f32 lbl_80573144 = 23.0f;
extern const f32 lbl_80573148 = -22.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
extern const u32 lbl_803C0780[4] = { 0, 1, 2, 0xF };
extern const Str803C0790 SlgArmsSituationStrings = { "[SLG][ArmsSituation] Initialized.", "[Error][SLG][ArmsSituation] Fail in initialization.", "[SLG][ArmsSituation] Release." };

} /* extern "C" */

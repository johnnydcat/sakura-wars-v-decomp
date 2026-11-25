/* Functions from 0x8018D934 to 0x8018F848, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgUnitGeminiStateAtkSpecial.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
#include "cls/SlgMapSys.h"
#include "cls/S801C0370.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_800A6B60: object returned by ScrSystem_Get (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* S8018DF0C_f9C: object pointed to by ActionState8EA3C.f9C (pointee struct, s52) */
/* S_Actor_SubResource_8018D934: first parameter of Actor_SubResource */
#define S_Actor_SubResource_8018D934_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_Actor_SubResource_8018D934 { S_Actor_SubResource_8018D934_MEMBERS } S_Actor_SubResource_8018D934;
/* ActionState8EA3C: first parameter of fn_8018F1B4, fn_8018F7D4 */
typedef struct ActionState8EA3C {
    u8 p0[0x48];
    union { u32 flags; s32 f48; };
    struct ActorVt *f4C;
    u8 p50[0x10];
    s32 f60;
    f32 f64;
    struct Obj80405540_f80 *f68;
    u32 f6C;
    struct Obj80405540_f80 *f70;
    u32 f74;
    struct Obj80405540_f80 *f78;
    struct Obj80405540_f80 *f7C;
    struct Obj80405540_f80 *f80;
    struct Obj80405540_f80 *f84;
    s32 f88;
    s32 f8C;
    s32 f90;
    s32 f94;
    s32 f98;
    struct Obj80405540_f9C *f9C;
    f32 *fA0;
} ActionState8EA3C;
/* S8018EA3C_p: pointer type inferred from use (tinf): fn_8018EA3C:p */
#define S8018EA3C_p_MEMBERS \
    u8 p0[0x252]; \
    s16 f252; \
    u8 p254[0x73C]; \
    f32 f990; \
    f32 f994;
typedef struct S8018EA3C_p { S8018EA3C_p_MEMBERS } S8018EA3C_p;
#include "cls/S801B3040.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_Actor_SubResource_entry T_Actor_SubResource_entry;
typedef struct T_GetUnk9C_ret T_GetUnk9C_ret;
typedef struct T_8018D934_16 T_8018D934_16;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80; \
    u8 p84[0x4]; \
    void *f88; \
    u8 p8C[0x10]; \
    struct T_GetUnk9C_ret *f9C; \
    u8 pA0[0x8]; \
    void *fA8;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
typedef struct T_lbl_8056FFBC {
    u8 p0[0x3C];
    s32 f3C;
    u8 p40[0x10];
    struct V_fn_8018D934_lbl_8056FFBC__f50 *f50;
    u8 p54[0x10];
    u8 f64[0x4];
    struct T_lbl_8056FFBC_f68 *f68;
    u8 p6C[0xB44];
    u32 fBB0;
    void *fBB4;
} T_lbl_8056FFBC;
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
typedef struct T_lbl_8056FFC8 {
    u8 p0[0x50];
    f32 f50;
    u8 p54[0x8];
    struct T_lbl_8056FFC8_f5C *f5C;
    u8 p60[0x4];
    struct V_fn_8018DF0C_lbl_8056FFC8__f64 *f64;
} T_lbl_8056FFC8;
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x238]; \
    struct S801A67E0_f238 *f238; /* the unit's parameter block */
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_Actor_SubResource_entry_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_Actor_SubResource_entry { T_Actor_SubResource_entry_MEMBERS };
#define T_GetUnk9C_ret_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    s32 f4C;
struct T_GetUnk9C_ret { T_GetUnk9C_ret_MEMBERS };
#define T_8018D934_16_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_8018D934_16 { T_8018D934_16_MEMBERS };
/* pointee structs (pointer analysis, s58) */

typedef void Ret801C8D28;

void SlgUnitAbk_AttachToUnit(void *, s32, s32);

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;


M2C_UNK IzTask_Phase2Pre();
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

extern T_lbl_8056FF40 *gSlgPadSys;

void SlgSound_Stop(s32,s32);

void SlgUnitSys_FlushDamage(void *,s32);

void *ScrSystem_Get(void);

s32 SlgUnit_IsAbkFinished(const void *, s32);

f32 IzItoF(s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 SlgUnit_RemapResId(void *, s32);

static inline void *Actor_SubResource(S_Actor_SubResource_8018D934 *p, s32 id) {
    GnuMdlInfo *table;
    T_Actor_SubResource_entry *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = SlgUnit_RemapResId(p, id);
        table = p->f21C;
        if (index >= table->f18->f8) entry = (T_Actor_SubResource_entry *)NULL;
        else entry = (T_Actor_SubResource_entry *)&table->f1C[index];
        if (entry) {
            if (entry->f9 == 0) result = NULL;
            else result = entry->f4;
        } else result = NULL;
    }
    return result;
}

M2C_UNK IzTask_Phase1Pre();

s32 *SlgUnit_GetFieldData(void *);

s32 SlgPadSys_IsInputEnabled(void);

M2C_UNK fn_801BFED8(void *, s32);

static inline BOOL Actor_IsType3(s32 arg0) { s32 SlgGetCharCategory(s32); return SlgGetCharCategory(arg0) == 3; }

static inline BOOL isUnset(s32 arg0) {
    s32 SlgGetCharCategory(s32);

    return SlgGetCharCategory(arg0) == 0;
}

M2C_UNK SlgUnitStateBase_Kill(void *);
#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_Phase4Pre(void *);
#else
M2C_UNK SlgUnitStateBase_Phase4Pre();
#endif

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 IzVec_Add(const struct V4 *, s32);

static inline BOOL Actor_fn_801C113C_Is1(SlgFreeCursorUnit *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

Ret801C8D28 SlgUnit_UpdateTransform(void *);

void IzMtx_CopyTranslate(void *,void *,void *);

void IzMtx_Concat(s32,s32,void *);

void SlgUnit_Vibrate(void *,s32);

M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);

struct ActorVt;
typedef void ActorDeltaReturn;
ActorDeltaReturn SlgUnit_ApplyPendingDeltas(ActorVt *);
struct ActorVt {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_ActorVt; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_ActorVt, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_ActorVt, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_ActorVt, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_ActorVt, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_ActorVt, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_ActorVt, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_ActorVt, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_ActorVt, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_ActorVt, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_ActorVt, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_ActorVt, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_ActorVt, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_ActorVt, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_ActorVt, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_ActorVt, 0x40, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_ActorVt, 0x44, void (*)(void *))((void *)this); }
    void v16(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0x48, void (*)(void *, s32))((void *)this, a0); }
    s32 v17() { return SWV_VFN(swv_vt_ActorVt, 0x4C, s32 (*)(void *))((void *)this); }
    void v18(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0x50, void (*)(void *, s32))((void *)this, a0); }
    void v19() { return SWV_VFN(swv_vt_ActorVt, 0x54, void (*)(void *))((void *)this); }
    s32 v20() { return SWV_VFN(swv_vt_ActorVt, 0x58, s32 (*)(void *))((void *)this); }
    s32 v21() { return SWV_VFN(swv_vt_ActorVt, 0x5C, s32 (*)(void *))((void *)this); }
    void v22() { return SWV_VFN(swv_vt_ActorVt, 0x60, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_ActorVt, 0x64, void (*)(void *))((void *)this); }
    s32 v24() { return SWV_VFN(swv_vt_ActorVt, 0x68, s32 (*)(void *))((void *)this); }
    s32 v25() { return SWV_VFN(swv_vt_ActorVt, 0x6C, s32 (*)(void *))((void *)this); }
    void v26() { return SWV_VFN(swv_vt_ActorVt, 0x70, void (*)(void *))((void *)this); }
    void v27() { return SWV_VFN(swv_vt_ActorVt, 0x74, void (*)(void *))((void *)this); }
    void v28() { return SWV_VFN(swv_vt_ActorVt, 0x78, void (*)(void *))((void *)this); }
    void v29() { return SWV_VFN(swv_vt_ActorVt, 0x7C, void (*)(void *))((void *)this); }
    void v30() { return SWV_VFN(swv_vt_ActorVt, 0x80, void (*)(void *))((void *)this); }
    s32 v31() { return SWV_VFN(swv_vt_ActorVt, 0x84, s32 (*)(void *))((void *)this); }
    void v32() { return SWV_VFN(swv_vt_ActorVt, 0x88, void (*)(void *))((void *)this); }
    s32 v33() { return SWV_VFN(swv_vt_ActorVt, 0x8C, s32 (*)(void *))((void *)this); }
    s32 v34(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorVt, 0x90, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 v35(s32 a0, s32 a1) { return SWV_VFN(swv_vt_ActorVt, 0x94, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
    s32 v36() { return SWV_VFN(swv_vt_ActorVt, 0x98, s32 (*)(void *))((void *)this); }
    s32 v37(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorVt, 0x9C, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 v38(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorVt, 0xA0, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 v39() { return SWV_VFN(swv_vt_ActorVt, 0xA4, s32 (*)(void *))((void *)this); }
    void v40() { return SWV_VFN(swv_vt_ActorVt, 0xA8, void (*)(void *))((void *)this); }
    void *v41() { return SWV_VFN(swv_vt_ActorVt, 0xAC, void * (*)(void *))((void *)this); }
    void v42() { return SWV_VFN(swv_vt_ActorVt, 0xB0, void (*)(void *))((void *)this); }
    s32 v43(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xB4, s32 (*)(void *, void *))((void *)this, a0); }
    void v44(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorVt, 0xB8, void (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    void v45(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0xBC, void (*)(void *, s32))((void *)this, a0); }
    void v46() { return SWV_VFN(swv_vt_ActorVt, 0xC0, void (*)(void *))((void *)this); }
    void v47() { return SWV_VFN(swv_vt_ActorVt, 0xC4, void (*)(void *))((void *)this); }
    void v48() { return SWV_VFN(swv_vt_ActorVt, 0xC8, void (*)(void *))((void *)this); }
    void v49() { return SWV_VFN(swv_vt_ActorVt, 0xCC, void (*)(void *))((void *)this); }
    void v50() { return SWV_VFN(swv_vt_ActorVt, 0xD0, void (*)(void *))((void *)this); }
    s32 v51(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xD4, s32 (*)(void *, void *))((void *)this, a0); }
    s32 v52(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xD8, s32 (*)(void *, void *))((void *)this, a0); }
    s32 v53(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xDC, s32 (*)(void *, void *))((void *)this, a0); }
    s32 v54(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xE0, s32 (*)(void *, void *))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(s32 arg); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v31(); virtual void v32(); virtual s32 v33(); virtual s32 v34(s32, s32, s32);
    virtual s32 v35(s32, s32); virtual s32 v36(); virtual s32 v37(s32, s32, s32); virtual s32 v38(s32, s32, s32);
    virtual s32 v39(); virtual void v40(); virtual void *v41();
    virtual void v42();
    virtual s32 v43(void *arg); virtual void v44(s32, s32, s32);
    virtual void v45(s32 arg);
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual s32 v51(void *arg);
    virtual s32 v52(void *arg); virtual s32 v53(void *arg); virtual s32 v54(void *arg);
#endif
};


M2C_UNK IzMtx_Copy(void *, s32);
M2C_UNK SlgUnit_StopVibration(s32);

static inline T_GetUnk9C_ret *GetUnk9C(void) {
    extern T_lbl_8056FF88 *gSlgMain;

    return gSlgMain != NULL ? gSlgMain->f9C : 0;
}

void *SlgUnits_FindByCharId(void *, s32, s32);

s32 SlgGetCharCategory(s32);

void SlgUnitStateBase_Phase3Pre(s32);
void fn_8019EF7C(s32);

void SlgMapSys_StartFade(void *arg0, f32 farg0, f32 farg1);

#pragma push

#pragma pop

typedef struct V_fn_8018D934_lbl_8056FFBC__f50 {
    u8 p0[0xB4];
    u8 fB4[0x19E];
    s16 f252;
    u8 p254[0x740];
    f32 f994;
} V_fn_8018D934_lbl_8056FFBC__f50;
#ifdef TARGET_PC
void *SlgUnitStateAtkSpecial_ctor(SlgUnitStateAtkSpecial *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: r4..r7 passed through to the base ctor */
#else
void *SlgUnitStateAtkSpecial_ctor(SlgUnitStateAtkSpecial *arg0) {
#endif
extern void *SlgUnitStateAtkSpecial_vtbl[];

extern T_lbl_8056FF68 *gSlgFlag;
extern s32 lbl_8056FF6C;
void GnkHbmDisableIcon(void);
M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);
void SlgUnit_SavePosition(void *);
void SlgUnit_RequestState(void *,s32,s32,s32,s32,f32);
SlgFreeCursorUnit *p; s32 value; f32 h;
#ifdef TARGET_PC
SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4..r7 untouched per asm */
arg0->f34.f0=&SlgUnitStateAtkSpecial_vtbl[14];
#else
((M2C_UNK (*)(void *))SlgUnitStateBase_ctor)(arg0);
arg0->f34.f0=&SlgUnitStateAtkSpecial_vtbl[14];
#endif
arg0->f10=((u8 *)SlgUnitStateAtkSpecial_vtbl);
arg0->f0 = 0x534B5441;
arg0->f60=0;
arg0->f68 = 0;
arg0->f6C=0;
arg0->f70 = 0;
arg0->f74=0;
arg0->f78 = 0;
arg0->f7C = 0;
arg0->f80 = 0;
arg0->f84 = 0;
arg0->f9C=&gSlgWork->f68->f238->f348;
arg0->fA0=gSlgWork->f50->fB4;
arg0->f64=0.0f;
arg0->f88=-1;
arg0->f8C=0;
arg0->f90=0;
arg0->f94=0;
GnkHbmDisableIcon();
p=(SlgFreeCursorUnit *)ScrSystem_Get(); p->f18|=0x0EF08000;
if (Actor_IsZero(arg0->f4C)) {
p=(SlgFreeCursorUnit *)gSlgWork->f50;
if(p==NULL) value=0; else value=p->f1E8;
p=arg0->f4C; p->fA0+=value;
} else {
p=(SlgFreeCursorUnit *)gSlgWork->f50;
if(p==NULL) value=0; else value=p->f1EC;
p=arg0->f4C; p->fA0+=value;
}
p=arg0->f4C; fn_801BFED8(p,p->f7E);
h=-gSlgWork->f50->f252;
arg0->f4C->f3DC+=h;
SlgUnit_ApplyPendingDeltas((ActorVt*)arg0->f4C);
p=arg0->f4C; p->fA4|=0x10;
p=arg0->f4C;
if(p->f3B8==3) { arg0->f88=0x992; arg0->f8C=1; }
else arg0->f88=p->f238_p->f278;
if(arg0->f88<0 || (arg0->f4C->fAC&4)) { arg0->f60=5; arg0->f88=-1; }
else if(arg0->f8C) arg0->f60=0;
else arg0->f60=4;
SlgUnit_SavePosition(arg0->f4C);
value=arg0->f4C->f3B8;
if(!lbl_8056FF6C) gSlgFlag->f3C=value;
((ActorVt*)arg0->f4C)->v18(12);
((ActorVt*)arg0->f4C)->v18(50);
value=gSlgFlag->f284;
if(value) SlgUnit_RequestState(SlgUnits_FindByCharId(gSlgWork->f64,value,0),0x17,0,0,1,0.0f);
return arg0;
}

void SlgUnitStateAtkSpecial_Kill(SlgUnitStateBase *arg0) {
    void GnkMsSetBGMVolume(s32, f32);
    M2C_UNK GnkHbmEnableIcon(void);
    void *ScrSystem_Get(void);
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    M2C_UNK SlgUnitStateBase_Kill(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    
    R_fn_800A6B60 *obj;

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x21);
    if (gSlgWork->f3C != -1) {
        GnkMsSetBGMVolume(gSlgWork->f3C, 1.0f);
    }
    GnkHbmEnableIcon();
    obj = (R_fn_800A6B60 *)ScrSystem_Get();
    obj->f18 = (s32) (obj->f18 & 0xF10F7FFF);
    SlgUnitStateBase_Kill(arg0);
}

void SlgMovie_Stop(void *);
void fn_8019EF80(s32);
void fn_801C3994(void *, f32, f32);
void fn_8019EED4(void *, f32);
void SlgUnitStateAtkSpecial_Slot4C(SlgUnitSubaruStateAtkSpecial *arg0) {
extern T_lbl_8056FFC8 *gSlgRoot;
extern T_lbl_8056FF68 *gSlgFlag;
extern const char lbl_803C2220[];

void SlgMovie_Stop(void*); void fn_8019EF80(s32); void SlgVoiceMan_StopFile(void*,s32);
void fn_801C3994(void*,f32,f32); M2C_UNK fn_801C3858(void*);
void SlgUnit_RequestState(void*,s32,s32,s32,s32,f32);
void GnkMsFadeBGM(s32,f32,f32);
void SlgUnit_ResumeAbk(void*,s32);
SlgFreeCursorUnit *p; SlgFreeCursorUnit *q; bool ready;
    SlgFreeCursorUnit *self;
SlgMovie_Stop(gSlgRoot->f64);
fn_8019EF80(((s32)gSlgRoot->f64));
if(arg0->f8C)SlgVoiceMan_StopFile(gSlgMain?gSlgMain->fA8:NULL,(s32)lbl_803C2220);
ready=Actor_IsOne(arg0->f4C);
if(ready) SlgSound_Stop((gSlgMain?gSlgMain->f9C:0)->f48,0x2B);
else SlgSound_Stop((gSlgMain?gSlgMain->f9C:0)->f48,0x18);
((ActorVt *)arg0->f4C)->v45(0x15);
if(gSlgWork->f3C!=-1)GnkMsFadeBGM(gSlgWork->f3C,1.0f,(gSlgWork->f50)->f994);
SlgUnit_StopVibration(((s32)arg0->f4C));
SlgMapSys_StartFade(gSlgMain?gSlgMain->f80:NULL,1.0f,0.0f);
fn_801C3994(gSlgMain?gSlgMain->f88:NULL,1.0f,0.0f);
SlgUnit_ResumeAbk(arg0->f4C,0x283C);
    self = arg0->f4C;
self->fB4&=~2;
SlgUnitSys_FlushDamage(gSlgMain?gSlgMain->f88:NULL,1);
p=(SlgFreeCursorUnit *)(gSlgWork->fBB4);
ready=Actor_IsOne(arg0->f4C);
if(ready && Actor_IsType3(p->f94)) {
p=(SlgFreeCursorUnit *)(gSlgWork->fBB4);q=p->f46C_p;
if(q)p=q;
p->fB0&=~0x4000000;
}
((ActorVt *)arg0->f4C)->v18(0x36);
p=(SlgFreeCursorUnit *)(arg0->f4C);
if(p->fA4&0x80000000)((ActorVt*)p)->v18(0x11);
fn_801C3858(gSlgMain?gSlgMain->f88:NULL);
((ActorVt *)arg0->f4C)->v18(0xD);
((ActorVt *)arg0->f4C)->v18(0xE);
if(gSlgFlag->f284)SlgUnit_RequestState(SlgUnits_FindByCharId((u8*)&gSlgWork->f64,gSlgFlag->f284,0),2,0,0,1,0.0f);
}

s32 SlgMovie_IsLoaded(void *);
s32 SlgMovie_IsPlayEnd(void *);
s32 SlgVoiceMan_PlayFile(void *, const char *, s32, f32);
s32 GnkMsIsVoicePlaying(s32);
M2C_UNK GnkMsPauseVoice(s32, s32);
void fn_8018EA3C(ActionState8EA3C *);
void fn_8018ED6C(ActionState8EA3C *);
void fn_8018EE18(SlgUnitStateAtkSpecial *);
void fn_8018EE88(ActionState8EA3C *);
void fn_8018EE94(SlgUnitStateAtkSpecial *);
void fn_8018F0FC(ActionState8EA3C *);
void fn_8018F108(SlgUnitStateAtkSpecial *);
void fn_8018F1B4(ActionState8EA3C *);
void fn_8018F1C8(SlgUnitStateAtkSpecial *);
void fn_8018F7D4(ActionState8EA3C *);
void fn_8018E880(SlgUnitStateAtkSpecial *, s32);
s32 fn_801C13A8(void *);
typedef struct V_fn_8018DF0C_lbl_8056FFC8__f64 {
    u8 p0[0x48];
    f32 f48;
} V_fn_8018DF0C_lbl_8056FFC8__f64;
void SlgUnitStateAtkSpecial_Phase1Pre(ActionState8EA3C *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;

    extern const char lbl_803C2220[];
    s32 r0;
    s32 r30;
    union { void *v; V_fn_8018DF0C_lbl_8056FFC8__f64 *m; SlgFreeCursorUnit *a; } r3; /* one register for the subsystem, the movie and the actor */ SlgUnitStateAtkSpecial *obj = (SlgUnitStateAtkSpecial *)arg0;

    IzTask_Phase1Pre();
    if ((u32)arg0->f48 & 3) {
        return;
    }
    switch ((u32)arg0->f60) {
    case 0:
        r3.v = (gSlgMain != 0 ? gSlgMain->f80 : 0);
        SlgMapSys_StartFade(r3.v, 0.0f, arg0->fA0[0]);
        r3.v = (gSlgMain != 0 ? gSlgMain->f88 : 0);
        fn_801C3994(r3.v, 0.0f, arg0->fA0[0]);
        arg0->f64 = 0.0f;
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 1:
        if (SlgMovie_IsLoaded(gSlgRoot->f64) == 0) {
            break;
        }
        r3.v = (gSlgMain != 0 ? gSlgMain->fA8 : 0);
        arg0->f98 = SlgVoiceMan_PlayFile(r3.v, lbl_803C2220, 1, 0.0f);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 2:
        if (arg0->f64 < arg0->fA0[0]) {
            break;
        }
        if (GnkMsIsVoicePlaying(arg0->f98) == 0) {
            break;
        }
        fn_8018EA3C(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 3:
        r30 = 0;
        if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
            r0 = 0;
        } else r0 = (gSlgPadSys->f80 & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            r30 = 1;
            SlgMovie_Stop(gSlgRoot->f64);
        }
        if (SlgMovie_IsPlayEnd(gSlgRoot->f64) != 0 ||
            arg0->f64 >= arg0->fA0[1]) {
            r30 = 1;
        }
        if (r30 == 0) {
            break;
        }
        fn_8018ED6C(arg0);
        r3.v = (gSlgMain != 0 ? gSlgMain->f80 : 0);
        SlgMapSys_StartFade(r3.v, 1.0f, 0.0f);
        r3.v = (gSlgMain != 0 ? gSlgMain->f88 : 0);
        fn_801C3994(r3.v, 1.0f, 0.0f);
        fn_8018F1C8(obj);
        GnkMsPauseVoice(arg0->f98, 0);
        arg0->f60 = 0xE;
        goto skip;
    case 4:
        if (SlgMovie_IsLoaded(gSlgRoot->f64) == 0) {
            break;
        }
        fn_8019EF7C((long)(gSlgRoot->f64));
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 5:
        fn_8018EA3C(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 6:
        if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
            r0 = 0;
        } else r0 = (gSlgPadSys->f80 & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(obj, 0xE);
            break;
        }
        if (arg0->f90 != 0) {
            break;
        }
        if (arg0->f94 == 0 && arg0->f64 >= arg0->f9C->f20 &&
            arg0->f88 >= 0 && arg0->f8C == 0) {
            fn_8019EF80(((s32)gSlgRoot->f64));
            fn_8019EED4(gSlgRoot->f64, arg0->f9C->f30);
            arg0->f94 = 1;
        }
        if (arg0->f64 < arg0->f9C->f20 + arg0->f9C->f30) {
            break;
        }
        fn_8018ED6C(arg0);
        if (arg0->f88 < 0) {
            fn_8018E880(obj, 0xE);
            break;
        }
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 7:
        fn_8018EE18(obj);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 8:
        if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
            r0 = 0;
        } else r0 = (gSlgPadSys->f80 & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(obj, 0xE);
            break;
        }
        if (arg0->f90 != 0) {
            break;
        }
        r3.m = gSlgRoot->f64;
        if (r3.m->f48 < arg0->f9C->f24 && SlgMovie_IsPlayEnd(r3.m) == 0) {
            break;
        }
        fn_8018EE88(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 9:
        fn_8018EE94(obj);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 10:
        if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
            r0 = 0;
        } else r0 = (gSlgPadSys->f80 & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(obj, 0xE);
            break;
        }
        if (arg0->f90 != 0) {
            break;
        }
        if (gSlgRoot->f64->f48 < arg0->f9C->f28) {
            break;
        }
        fn_8018F0FC(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 11:
        fn_8018F108(obj);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 12:
        if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
            r0 = 0;
        } else r0 = (gSlgPadSys->f80 & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(obj, 0xE);
            break;
        }
        if (arg0->f90 != 0) {
            break;
        }
        r3.m = gSlgRoot->f64;
        if (r3.m->f48 < arg0->f9C->f2C && SlgMovie_IsPlayEnd(r3.m) == 0) {
            break;
        }
        fn_8018F1B4(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 13:
        fn_8018F1C8(obj);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 14:
        if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
            r0 = 0;
        } else r0 = (gSlgPadSys->f80 & 0x200020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(obj, 0xF);
            break;
        }
    skip:
        if (arg0->f90 != 0) {
            break;
        }
        r3.a = (SlgFreeCursorUnit *)arg0->f4C;
        if (r3.a->f1A8->f48 == 0) {
            r0 = 1;
        } else {
            r0 = r3.a->fB0 & 0x80000000;
        }
        if (r0 == 0) {
            break;
        }
        if (SlgUnit_IsAbkFinished(r3.a, 0x21) == 0) {
            break;
        }
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 15:
        fn_8018F7D4(arg0);
        break;
    }
}

void SlgUnitStateAtkSpecial_Phase3Pre(s32 arg0) { SlgUnitStateBase_Phase3Pre(arg0); if (arg0) return; }

void SlgUnitStateAtkSpecial_Phase4Pre(SlgUnitGeminiStateAtkSpecial *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateBase_Phase4Pre(void *);
#else
    M2C_UNK SlgUnitStateBase_Phase4Pre();
#endif
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    f32 v;
    T_lbl_8056FFC8 *p;

#ifdef TARGET_PC
    SlgUnitStateBase_Phase4Pre(arg0); /* PC: r3 = arg0 */
#else
    SlgUnitStateBase_Phase4Pre();
#endif
    if ((arg0->f48 & 3) == 0) {
        p = gSlgRoot;
        if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            v = 0.0f;
        } else {
            v = p->f50;
        }
        arg0->f64 = arg0->f64 + v;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitStateAtkSpecial_Slot80(SlgUnitSubaruStateAtkSpecial *arg0){
void *SlgUnitSys_AddDamage(s32,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
s32 SlgUnit_RemapResId(void*,s32); void *SlgUnit_CreateAbkFromDesc(void*,void*,s32,s32); void SlgUnitAbk_AttachToUnit(void*,s32,s32); f32 IzUtoF(u32);
extern T_lbl_8056FF88 *gSlgMain; 
 GnuMdlInfo_entry *entry;s32 mode; f32 amount,scale; void **list; u32 count; s32 manager; void *resource; u32 i,index; SlgFreeCursorUnit *actor; S801B3040 *p; GnuMdlInfo *table; SlgUnit *source; T_lbl_8056FFBC *world;
if(!(arg0->f48&0x21)){
world=gSlgWork;
count=world->fBB0;list=(void* *)&world->fBB4;
manager=gSlgMain?((s32)gSlgMain->f88):0;
if(manager){
actor=(SlgFreeCursorUnit *)arg0->f4C;
if(!actor->f21C)resource=0;
else{index=SlgUnit_RemapResId(actor,0x22);table=actor->f21C;
if(index>=table->f18->f8)entry=0;
else entry=&table->f1C[index];
if(entry){if(entry->f9==0)resource=0;else resource=((void*)entry->f4);}else resource=0;}
for(i=0;i<count;list++,i++){
actor=(SlgFreeCursorUnit *)(*list);entry=arg0->f4C->f1BC;
if(entry->f8==0)p=(S801B3040 *)0;else p=(S801B3040 *)entry->f0;
if(p)scale=IzUtoF(p->f1C>>16);else scale=5.0f;
source=(SlgUnit *)arg0->f4C;mode=1;
if(source->f94==5){
if(actor->f54&0x10)amount=-IzItoF(actor->f6E);
else{amount=IzItoF(actor->f6C-actor->f6E);mode=0;}
}else amount=fn_801AFD10(manager,source,actor,source->f3B8,0,1);
SlgUnitSys_AddDamage(manager,arg0->f4C->f90,actor->f90,1,mode,scale,amount,0.0f);
if(!(arg0->f48&9)&&resource){
p=(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C,resource,0x21,0);
if(p){p->fFC=scale;SlgUnitAbk_AttachToUnit(p,actor->f90,-1);}
}
}
}
}
}
#pragma global_optimizer reset

void fn_8018E880(SlgUnitStateAtkSpecial *arg0, s32 arg1) {
    void SlgSound_Stop(s32, s32);
    void SlgSound_StopAll(s32);
    void SlgMovie_Stop(void *);
    void fn_8019EF80(s32);
    void fn_8018ED6C(ActionState8EA3C *);
    void fn_8018EE18(SlgUnitStateAtkSpecial *);
    void fn_8018EE88(ActionState8EA3C *);
    void fn_8018EE94(SlgUnitStateAtkSpecial *);
    void fn_8018F0FC(ActionState8EA3C *);
    void fn_8018F108(SlgUnitStateAtkSpecial *);
    void fn_8018F1B4(ActionState8EA3C *);
    void fn_8018F1C8(SlgUnitStateAtkSpecial *);
    extern T_lbl_8056FFC8 *gSlgRoot; ActionState8EA3C *obj = (ActionState8EA3C *)arg0;

    if (arg1 >= 6) {
        if (arg0->f60 <= 6) {
            if (!(arg0->f48 & 0x11)) {
                SlgSound_Stop(GetUnk9C()->f48, 0x2B);
                SlgSound_Stop(GetUnk9C()->f48, 0x18);
            }
            fn_8018ED6C(obj);
            fn_8018EE18(arg0);
        }
        if (arg1 >= 8) {
            if (arg0->f60 <= 8) {
                ((void (*)(void *)) fn_8018EE88)(arg0);
                if (Actor_IsOne(arg0->f4C)) {
                    fn_8018EE94(arg0);
                }
            }
            if (arg1 >= 0xA) {
                if (arg0->f60 <= 0xA && Actor_IsOne(arg0->f4C)) {
                    ((void (*)(void *)) fn_8018F0FC)(arg0);
                    fn_8018F108(arg0);
                }
                if (arg1 >= 0xC) {
                    if (arg0->f60 <= 0xC) {
                        if (!(arg0->f48 & 0x11)) {
                            SlgSound_StopAll(GetUnk9C()->f4C);
                        }
                        if (Actor_IsOne(arg0->f4C)) {
                            fn_8018F1B4(obj);
                        }
                    }
                    if (arg1 >= 0xD && arg0->f60 <= 0xD) {
                        fn_8018F1C8(arg0);
                    }
                }
            }
        }
    }
    SlgMovie_Stop(gSlgRoot->f64);
    fn_8019EF80(((s32)gSlgRoot->f64));
    arg0->f60 = arg1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8018EA3C(ActionState8EA3C *arg0) {
 void GnkMsFadeBGM(s32,f32,f32);
 void SlgMovie_LoadStart(void *,s32,s32,f32);
 M2C_UNK SlgUnit_SetMdlNumber(s32,s32,s32,s32);
 void fn_801C3994(void *,f32,f32);
 extern T_lbl_8056FFC8 *gSlgRoot;
 
 SlgFreeCursorUnit *group;
 Obj80405540_f80 *entry;
 S8018EA3C_p *p;
 void *q;
 Obj80405540_f80 *table;
 Obj80405540_f80 *entry2;
 Obj80405540_f80 *table2;
 s32 id2;
 u32 j,count2;
 s32 id;
 u32 i,count;
 BOOL ready; SlgUnitStateAtkSpecial *obj = (SlgUnitStateAtkSpecial *)arg0; ActorVt *self = (ActorVt *)arg0;
    SlgUnit *vT;
    SlgFreeCursorUnit *v_t;
 self->v19();
 arg0->f64=0.0f;
 if(gSlgWork->f3C!=-1){
 p=(S8018EA3C_p *)(gSlgWork->f50);
 GnkMsFadeBGM(gSlgWork->f3C,p->f990,p->f994);
 }
 if(arg0->f88>=0)SlgMovie_LoadStart(gSlgRoot->f64,arg0->f88,0,0.0f);
 if(arg0->f8C==0){
 fn_8019EF7C(((s32)gSlgRoot->f64));
 ready=Actor_IsZero(arg0->f4C);
 if(ready)SlgUnit_SetMdlNumber((s32)arg0->f4C,32,0,-1);
    vT = (SlgUnit *)arg0->f4C;
 vT->fB4|=2;
 fn_801C3994(gSlgMain?gSlgMain->f88:NULL,0.0f,(arg0->f9C)->f34);
 SlgMapSys_StartFade(gSlgMain?gSlgMain->f80:NULL,0.0f,(arg0->f9C)->f34);
 ready=Actor_IsOne(arg0->f4C);
 if(ready){
 if(!(arg0->flags&0x11)){
 SlgSound_Play((gSlgMain?gSlgMain->f9C:0)->f48,0x2b,0,1,-1,0.0f);
 }
 }else if(!(arg0->flags&0x11)){
 SlgSound_Play((gSlgMain?gSlgMain->f9C:0)->f48,0x18,0,1,-1,0.0f);
 }
 if(!(arg0->flags&0x101))SlgUnit_Vibrate(arg0->f4C,15);
    v_t = (SlgFreeCursorUnit *)arg0->f4C;
 ready=isUnset(v_t->f94);
 if(ready){
 ready=Actor_IsOne(arg0->f4C);
 if(ready){
 group=(SlgFreeCursorUnit *)(gSlgWork->fBB4);
 ready=Actor_IsType3(group->f94);
 if(ready){
 table=arg0->f68;
 if(table){
 id=group->f46C_p?group->f46C_p->f94:group->f94;
 count=arg0->f6C;
 entry=table;
 for(i=0;i<count;entry++,i++){if(id==entry->f0){obj->f80=&table[i];break;}}
 }
 table2=arg0->f70;
 if(table2){
 count2=arg0->f74;entry2=table2;id2=group->f94;
 for(j=0;j<count2;entry2++,j++){if(id2==entry2->f0){obj->f84=&table2[j];break;}}
 }
 }else{
 if(arg0->f78)(obj)->f80=arg0->f78;
 if(arg0->f7C)(obj)->f84=arg0->f7C;
 }
 }
 }
 }
 arg0->f4C->v18(0x33);
 self->v20();
}
#pragma global_optimizer reset

void fn_8018ED6C(ActionState8EA3C *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    ActorVt *obj;

    if (arg0->f8C == 0 && arg0->f88 >= 0) {
        if (!(arg0->f48 & 0x101)) {
            SlgUnit_StopVibration((s32)arg0->f4C);
        }
        fn_8019EF80(((s32)gSlgRoot->f64));
        fn_8019EED4(gSlgRoot->f64, 0.0f);
    }
    arg0->f4C->v18(0x34);
    obj = arg0->f4C;
    SlgFreeCursorUnit *unit = (SlgFreeCursorUnit *)obj;
    if (unit->fA4 & 0x80000000) {
        obj->v18(0x10);
    }
}
void SlgUnit_PauseAbk(void *arg0, s32 arg1);
void fn_8018EE18(SlgUnitStateAtkSpecial *arg0) { ActorVt *obj = (ActorVt *)arg0;

    arg0->f64 = 0.0f;
    obj->v21();
    SlgUnit_PauseAbk(arg0->f4C, 0x283C);
    arg0->f4C->fB0 |= 1;
    obj->v22();
}

typedef void VisibilityUpdateReturn;
VisibilityUpdateReturn fn_801C355C(void *);
M2C_UNK fn_801C8F18(void *);

M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);

M2C_UNK IzMtx_CopyRotY(s32, s32, s32);

void fn_8018EE88(ActionState8EA3C *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    fn_8019EF7C(((s32)gSlgRoot->f64));
}

void fn_8018EE94(SlgUnitStateAtkSpecial *arg0) {
    ActionState8EA3C *p = (ActionState8EA3C *)arg0; ActorVt *self = (ActorVt *)arg0;
    typedef struct { s32 v[4]; } Q4;

    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FF68 *gSlgFlag;
    SlgFreeCursorUnit *obj;
    SlgFreeCursorUnit *q;
    Q4 d;
    Q4 b;
    Q4 a;
    Q4 c;
    bool inactive;
    bool ready;

    arg0->f64 = 0.0f;
    self->v23();
    if (*(s32 *)SlgUnit_GetFieldData(arg0->f4C) != 2 || arg0->f4C->f94 == 0x7D0 || gSlgFlag->f0 == 9) {
        SlgMapSys_StartFade(gSlgMain != NULL ? gSlgMain->f80 : NULL, 1.0f, 0.0f);
    }
    fn_801C3994(gSlgMain != NULL ? gSlgMain->f88 : NULL, 1.0f, 0.0f);
    arg0->f4C->fB0 &= ~1;
    fn_801C355C(gSlgMain != NULL ? gSlgMain->f88 : NULL);
    SlgUnit_SetMdlNumber((s32)arg0->f4C, 0x20, 0, -1);
    inactive = SlgGetCharCategory(arg0->f4C->f94) == 0;
    if (inactive) {
        ready = Actor_fn_801C113C_Is1(arg0->f4C);
        if (ready) {
            u8 *src;
            q = (SlgFreeCursorUnit *)(gSlgWork->fBB4);
            obj = q->f46C_p != NULL ? q->f46C_p : q;
            SlgUnit_UpdateTransform(obj);
            src = obj->f150;
            if (obj->f184 != 0) {
                IzMtx_Concat((s32)&arg0->f4C->f150, (s32)src, ((void *)obj->f184));
            } else {
                IzMtx_Copy(&arg0->f4C->f150, (s32) src);
            }
            if (arg0->f80 == NULL || p->f80->f4 != 0) {
                S801A67E0_f238 *m = obj->f238_p;
                ((void (*)(void *, void *, void *))IzVec_Add)(&a, m->f2B8.a, m->f2B8.b);
                b = a;
                ((void (*)(void *, void *, f32))IzVec_Scale)(&c, &b, 0.5f);
                d = c;
                IzMtx_CopyTranslate(&arg0->f4C->f150, &arg0->f4C->f150, &d);
            }
            if (arg0->f80 != NULL) {
                IzMtx_CopyTranslate(&arg0->f4C->f150, &arg0->f4C->f150, p->f80->f8);
                IzMtx_CopyRotY((s32)(arg0->f4C->f150), (s32)(arg0->f4C->f150), p->f80->f18);
                fn_801C8F18(arg0->f4C);
            }
        }
    }
    self->v24();
}

void fn_8018F0FC(ActionState8EA3C *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    void fn_8019EF80(s32);

    fn_8019EF80(((s32)gSlgRoot->f64));
}

void fn_8018F108(SlgUnitStateAtkSpecial *arg0) {
    
    extern T_lbl_8056FF88 *gSlgMain; ActorVt *obj = (ActorVt *)arg0;

    arg0->f64 = 0.0f;
    obj->v25();
    SlgMapSys_StartFade(gSlgMain != NULL ? gSlgMain->f80 : NULL, 0.0f, 0.0f);
    fn_801C3994(gSlgMain != NULL ? gSlgMain->f88 : NULL, 0.0f, 0.0f);
    arg0->f4C->fB0 |= 1;
    obj->v26();
}

void fn_8018F1B4(ActionState8EA3C *arg0) {
    SlgUnitStateAtkCoop *temp_r3;

    temp_r3 = (SlgUnitStateAtkCoop *)arg0->f4C;
    temp_r3->fB0 = (s32) (temp_r3->fB0 & 0xFFFFFFFE);
}

typedef struct { s32 v[4]; } Q4;
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_8018F1C8(SlgUnitStateAtkSpecial *arg0) {
    ActionState8EA3C *q = (ActionState8EA3C *)arg0;
    s32 SlgGetCharCategory(s32);
    s32 fn_801C113C(void *);
    void IzMtx_Concat(s32, s32, void *);
    M2C_UNK IzMtx_Copy(void *, s32);
    void IzMtx_CopyTranslate(void *, void *, void *);
    M2C_UNK IzMtx_CopyRotY(s32, s32, s32);
    M2C_UNK fn_801C8F18(void *);
    s32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, void *, s32, s32);
    void SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void SlgUnit_ResetMotionFrame(void *);
    void fn_801C3994(void *, f32, f32);
    M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
    s32 *SlgUnit_GetFieldData(void *);
    void SlgMapSys_StartFade(void *, f32, f32);
    void SlgUnit_Vibrate(void *, s32);
    void SlgUnitSys_UnholdDamage(void *);
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FF68 *gSlgFlag;

    SlgFreeCursorUnit *r28; /* the target actor; later reused for the second effect object (one register) */
    u8 *r30;
    SlgFreeCursorUnit *r31;
    SlgFreeCursorUnit *r3;
    GnuMdlInfo_entry *e;
    GnuMdlInfo_rec *r4;
    s32 r5;
    u8 *obj;
    u8 *src;
    S801A67E0_f238 *m;
    Q4 d, b, a, c;
    u32 cond; ActorVt *self = (ActorVt *)arg0;

    arg0->f64 = 0.0f;
    self->v27();
    ((ActorVt *)arg0->f4C)->v18(0x35);
    ((void (*)(void *))fn_8019EF7C)(gSlgRoot->f64);
    if ((cond = (u32)__cntlzw(SlgGetCharCategory(arg0->f4C->f94)) >> 5) &&
        (cond = (u32)__cntlzw(fn_801C113C(arg0->f4C) - 1) >> 5)) {
        r28 = (SlgFreeCursorUnit *)(gSlgWork->fBB4);
        r31 = r28->f46C_p;
        if (r31 != 0) {
            SlgUnit_UpdateTransform(r31);
            src = r31->f150;
        } else {
            SlgUnit_UpdateTransform(r28);
            src = r28->f150;
        }
        if (r28->f184 != 0) {
            IzMtx_Concat((s32)&arg0->f4C->f150, (s32)src, r28->f184);
        } else {
            IzMtx_Copy(&arg0->f4C->f150, (s32)src);
        }
        if (arg0->f84 == 0 || q->f84->f4 != 0) {
            m = r28->f238_p;
            ((void (*)(void *, void *, void *))IzVec_Add)(&a, m->f2B8.a, m->f2B8.b);
            b = a;
            ((void (*)(void *, void *, f32))IzVec_Scale)(&c, &b, 0.5f);
            d = c;
            IzMtx_CopyTranslate(&arg0->f4C->f150, &arg0->f4C->f150, &d);
        }
        if (arg0->f84 != 0) {
            IzMtx_CopyTranslate(&arg0->f4C->f150, &arg0->f4C->f150, q->f84->f8);
            IzMtx_CopyRotY((s32)&arg0->f4C->f150, (s32)&arg0->f4C->f150, q->f84->f18);
            fn_801C8F18(arg0->f4C);
        }
        arg0->f4C->fA4 &= 0xFDFFFFFF;
    }
    if ((cond = (u32)__cntlzw(fn_801C113C(arg0->f4C) - 1) >> 5)) {
        r3 = arg0->f4C;
        r31 = r3->f46C_p;
        r28 = (SlgFreeCursorUnit *)(gSlgWork->fBB4);
        r31 = r31 != 0 ? r31 : r3;
        if (!(cond = (u32)__cntlzw(SlgGetCharCategory(r28->f94) - 3) >> 5) ||
            (r28->f94 >= 0x7D0 && r28->f94 < 0x7DA)) {
            r30 = (u8 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, Actor_SubResource((S_Actor_SubResource_8018D934 *)(arg0->f4C), 0x21), 0x21, 1);
            r3 = arg0->f4C;
            if (r3->f21C == 0) {
                r4 = 0;
            } else {
                r5 = SlgUnit_RemapResId(r3, 0x21);
                if ((u32)r5 >= r3->f21C->f18->f8) e = 0;
                else e = &r3->f21C->f1C[r5];
                if (e != 0) {
                    if (e->f9 <= 1) r4 = 0;
                    else r4 = &e->f4_p[1];
                } else r4 = 0;
            }
            r28 = (SlgFreeCursorUnit *)SlgUnit_CreateAbkFromDesc(arg0->f4C, (void *)r4, 0x21, 0);
        } else {
            r28->fB0 |= 0x04000000;
            SlgUnit_ResetMotionFrame(r28);
            r3 = arg0->f4C;
            if (r3->f21C == 0) {
                r4 = 0;
            } else {
                r5 = SlgUnit_RemapResId(r3, 0x21);
                if ((u32)r5 >= r3->f21C->f18->f8) e = 0;
                else e = &r3->f21C->f1C[r5];
                if (e != 0) {
                    if (e->f9 <= 2) r4 = 0;
                    else r4 = &e->f4_p[2];
                } else r4 = 0;
            }
            r30 = (u8 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, (void *)r4, 0x21, 1);
            r3 = arg0->f4C;
            if (r3->f21C == 0) {
                r4 = 0;
            } else {
                r5 = SlgUnit_RemapResId(r3, 0x21);
                if ((u32)r5 >= r3->f21C->f18->f8) e = 0;
                else e = &r3->f21C->f1C[r5];
                if (e != 0) {
                    if (e->f9 <= 3) r4 = 0;
                    else r4 = &e->f4_p[3];
                } else r4 = 0;
            }
            r28 = (SlgFreeCursorUnit *)SlgUnit_CreateAbkFromDesc(arg0->f4C, (void *)r4, 0x21, 0);
        }
        if (r30 != 0) SlgUnitAbk_AttachToUnit(r30, (s32)r31->f90, -1);
        if (r28 != 0) SlgUnitAbk_AttachToUnit(r28, (s32)r31->f90, -1);
    }
    fn_801C3994(gSlgMain != 0 ? gSlgMain->f88 : 0, 1.0f, 0.0f);
    arg0->f4C->fB0 &= ~1;
    SlgUnit_SetMdlNumber((s32)arg0->f4C, 0x21, 0, -1);
    ((void (*)(void *))fn_801C355C)(gSlgMain != 0 ? gSlgMain->f88 : 0);
    if (*SlgUnit_GetFieldData(arg0->f4C) != 2 ||
        arg0->f4C->f94 == 0x7D0 ||
        gSlgFlag->f0 == 9) {
        SlgMapSys_StartFade(gSlgMain != 0 ? gSlgMain->f80 : 0, 1.0f, 0.0f);
    }
    if (!(arg0->f48 & 0x11) && arg0->f8C == 0) {
        ((ActorVt *)arg0->f4C)->v44(0x15, 1, -1);
    }
    if (!(arg0->f48 & 0x101)) {
        SlgUnit_Vibrate(arg0->f4C, 0x10);
    }
    self->v30();
    SlgUnitSys_UnholdDamage(gSlgMain != 0 ? gSlgMain->f88 : 0);
    self->v28();
}
void fn_801C12AC(void *arg0);
void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);
void SlgUnitStateBase_RequestState(void *arg0);
void fn_8018F7D4(ActionState8EA3C *arg0) {

    ((ActorVt *) arg0)->v29();
    fn_801C12AC(arg0->f4C);
    fn_801C04AC(arg0->f4C, 0, 0);
    ((void (*)(void *, s32, s32, s32, s32, f32)) SlgUnitStateBase_RequestState)(arg0, 6, 0, 0, 0, 0.0f);
}

#ifdef TARGET_PC
void SlgUnitStateAtkSpecial_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitStateAtkSpecial_dtor(s32, s32);
    SlgUnitStateAtkSpecial_dtor(arg0 - 0x34, arg1); /* PC: r4 passed through */
#else
void SlgUnitStateAtkSpecial_dtor_thunk(s32 arg0) {
    M2C_UNK SlgUnitStateAtkSpecial_dtor(s32);
    SlgUnitStateAtkSpecial_dtor(arg0 - 0x34);
#endif
}

void SlgMovie_LoadStart(void *, s32, s32, f32);
void GnkMsFadeBGM(s32, f32, f32);

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

static void fn_80197728(SlgUnitStateAtkSpecial *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
}

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

void SlgSound_StopAll(s32);

extern const char SlgSoundStrings[];

void SlgVoiceMan_StopFile(void *arg0, s32 arg1);

void * SlgUnitSys_AddDamage(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2);

void SlgUnitSys_UnholdDamage(void *arg0);

f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void * SlgUnit_CreateAbkFromDesc(void *arg0, void *arg1, s32 arg2, s32 arg3);

f32 IzUtoF(u32);

s32 fn_801C113C(void *);

M2C_UNK fn_801C3858(void *arg0);

/* data (moved from auto_data/data_80405540.c) */
#ifdef TARGET_PC
M2C_UNK SlgUnitStateAtkSpecial_dtor(s32, s32);
#else
M2C_UNK SlgUnitStateAtkSpecial_dtor(s32);
#endif

extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void SlgMsgNode_OnMessage();

extern void SlgUnitStateBase_CanChangeState();
extern void SlgUnitStateAtkSpecial_Slot54();
extern void SlgUnitStateAtkSpecial_Slot58();
extern void SlgUnitStateAtkSpecial_Slot5C();
extern void SlgUnitStateAtkSpecial_Slot60();
extern void SlgUnitStateAtkSpecial_Slot64();
extern void SlgUnitStateAtkSpecial_Slot68();
extern void SlgUnitStateAtkSpecial_Slot6C();
extern void SlgUnitStateAtkSpecial_Slot70();
extern void SlgUnitStateAtkSpecial_Slot74();
extern void SlgUnitStateAtkSpecial_Slot78();
extern void SlgUnitStateAtkSpecial_Slot7C();
void *SlgUnitStateAtkSpecial_vtbl[34] = {
    0, 0, &SlgUnitStateAtkSpecial_dtor, &SlgUnitStateAtkSpecial_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAtkSpecial_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateAtkSpecial_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateAtkSpecial_Kill, 0, 0,
    &SlgUnitStateAtkSpecial_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateAtkSpecial_Slot4C,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateAtkSpecial_Slot54, &SlgUnitStateAtkSpecial_Slot58, &SlgUnitStateAtkSpecial_Slot5C,
    &SlgUnitStateAtkSpecial_Slot60, &SlgUnitStateAtkSpecial_Slot64, &SlgUnitStateAtkSpecial_Slot68, &SlgUnitStateAtkSpecial_Slot6C,
    &SlgUnitStateAtkSpecial_Slot70, &SlgUnitStateAtkSpecial_Slot74, &SlgUnitStateAtkSpecial_Slot78, &SlgUnitStateAtkSpecial_Slot7C,
    &SlgUnitStateAtkSpecial_Slot80, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
extern const char lbl_803C2220[16] = "sabs3_q2.adx";

} /* extern "C" */

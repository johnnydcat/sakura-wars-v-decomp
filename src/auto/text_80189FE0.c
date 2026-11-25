/* Functions from 0x80189FE0 to 0x8018C8FC, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "local/offsetof.h"

#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
#include "cls/SlgFile.h"
#include "cls/S801CBC9C.h"
#include "cls/SlgMain.h"
/* structs of this unit (struct conversion, hgen) */
/* T8018A8E0_actorA: object behind SlgUnitStateAtkCoop_Phase1Pre:actorA (inferred from its accesses, s51) */
#define T8018A8E0_actorA_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
typedef struct T8018A8E0_actorA { T8018A8E0_actorA_MEMBERS } T8018A8E0_actorA;
/* TActorCommand951B4_p: object behind ActorCommand951B4:p, SlgUnitStateAtkCoop_Phase1Pre:mgr, SlgUnitStateAtkCoop_Phase1Pre:mgr10, SlgUnitStateAtkCoop_Phase1Pre:mgr4 (inferred from its accesses, s51) */
/* R_fn_800A6B60: object returned by ScrSystem_Get (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* Obj804053F0_f6C: object pointed to by SlgUnitStateAtkCoop.f6C (pointee struct, s52) */
#include "cls/GnuMdlInfo.h"
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj80406F80_f94 Obj80406F80_f94;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_VariantRelease_obj T_VariantRelease_obj;
typedef struct T_GetUnk9C_ret T_GetUnk9C_ret;
/* a vector of SlgUnitStateAtkCoop_Phase1Pre (zeroed through its words) */
typedef union Vec4Bits8018 { f32 f[4]; u32 i[4]; } Vec4Bits8018;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    u8 p68[0xB48]; \
    u32 fBB0; \
    struct SlgUnit *fBB4; \
    u8 pBB8[0x23BC]; \
    s32 f2F74; \
    u8 p2F78[0x8]; \
    s32 f2F80; \
    u8 p2F84[0x38]; \
    struct Obj804053F0_f70 *f2FBC; \
    s32 f2FC0;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
/* the battle statistics (gSlgFlag): single counters, overlaid by per-unit-kind rows of 16 words
   (w[kind * 16 + 4], w[kind * 16 + 5]) */
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x84]; \
    u32 f84;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj80406F80_f94_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C;
struct Obj80406F80_f94 { Obj80406F80_f94_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0xBC]; \
    Obj804053F0_f6C fBC; /* the combat scene settings */ \
    u8 pC8[0xB4]; \
    s32 f17C; \
    s32 f180; \
    s32 f184; \
    s32 f188; \
    u8 p18C[0x64]; \
    s32 f1F0;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_VariantRelease_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_VariantRelease_obj { T_VariantRelease_obj_MEMBERS };
#define T_GetUnk9C_ret_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_GetUnk9C_ret { T_GetUnk9C_ret_MEMBERS };
/* pointee structs (pointer analysis, s58) */

typedef void Ret801C8D28;

typedef const void *Arg801CD344;
s32 SlgMakeUnitResPath(Arg801CD344, s32);
void *SlgFile_ctor(void *, void *, const char *, s32);
s32 GnkGetBufferHeap(void);
void SlgFile_Read(void *, s32, s32);
s32 fn_801CCFB4(void *, u32);
void *IzMalloc(s32, s32);
M2C_UNK IzMemCopy(s32, s32, s32);
void *GnuGro3_ctor(void *, void *, void *);
s32 AbkNew(s32);
void *AbkData_ctor(void *, void *);
M2C_UNK AbkLoadResource(s32, s32, s32);
void GnuMdlInfo_AttachGro3(void *, s32, void *);
void GnuMdlInfo_AttachData(void *, s32, void *);

s32 SlgUnits_FindById(void *, s32);
void *SlgUnit_AddAbk(void *, s32, s32, s32, s32);

s32 SlgVoiceMan_Play(void *, s32, s32, f32);

s32 fn_801CC724(s32);

void *GnkNew(s32);
M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

typedef struct { s32 a, b, c; } S3_801AE0DC;

extern void *SlgUnitStateAtkCoop_vtbl[];

M2C_UNK IzTask_Phase2Pre();
extern T_lbl_8056FF68 *gSlgFlag;
extern SlgMain *gSlgMain;

extern T_lbl_8056FF40 *gSlgPadSys;

void SlgSound_Stop(s32,s32);
void SlgVoiceMan_StopAll(void *);
void SlgUnitSys_FlushDamage(void *,s32);
void SlgMain_StartFade(void *,f32,f32);
void *ScrSystem_Get(void);

s32 SlgUnit_IsAbkFinished(const void *, s32);

s32 AbkData_IsResourceReady(s32,s32,s32);
s32 GnuGro3_IsReady(s32);
void *GnuChunk_GetChild(void *,u32);
void OSSleepTicks(s64);

void *GnkTask_New(s32);

static inline BOOL IsKind2To6(s32 kind) { BOOL r = 0; if (kind >= 2) { if (kind < 7) { r = 1; } } return r; }
static inline BOOL Actor_IsOne(SlgFreeCursorUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(SlgFreeCursorUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 SlgUnit_RemapResId(void *, s32);

static inline void *Actor_SubResource(SlgFreeCursorUnit *p, s32 id) {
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
static inline void *Actor_PartRes(SlgFreeCursorUnit *p, s32 id, u8 idx) {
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
            if (idx >= entry->f9) result = NULL;
            else result = &entry->f4_p[idx];

        }
        else result = NULL;
    }
    return result;
}

M2C_UNK HyObject_SetFrame(s32, f32);

M2C_UNK IzTask_Phase1Pre();
void fn_801BFC14(s32);

void GnuMdlInfo_DetachGro3(void *, u32);
void GnuMdlInfo_DetachData(void *, u32);

s32 SlgPadSys_IsInputEnabled(void);

void IzMemSet(void *, s32, s32);

M2C_UNK fn_801BFED8(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_Kill(void *);
#else
M2C_UNK SlgUnitStateBase_Kill();
#endif
#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_Phase4Pre(void *);
#else
M2C_UNK SlgUnitStateBase_Phase4Pre();
#endif

struct Quat {
    s32 v[4];
};

static inline BOOL Actor_fn_801C113C_Is1(SlgFreeCursorUnit *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

#pragma cplusplus on

#include "cpp/SlgUnit.hpp"

extern "C" Ret801C8D28 SlgUnit_UpdateTransform(void *);

extern "C" void IzMtx_CopyTranslate(void *,void *,void *);

extern "C" void IzMtx_Concat(s32,s32,void *);

extern "C" void SlgUnit_SavePosition(void *);
extern "C" M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);

typedef void ActorDeltaReturn;
extern "C" ActorDeltaReturn SlgUnit_ApplyPendingDeltas(Obj80406E20V *);
extern "C" { static inline void ActorCommand951B4(Obj80406E20V *p,s32 command) { p->m8019A3D0(command); } }


extern "C" { 

static inline void Actor_v19(Obj80406E20V *p) { p->m801B2B30(); } }

extern "C" { static inline s32 Actor_v36(Obj80406E20V *p) { return (p)->m801A8578(); } }

struct ClipObj {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_ClipObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_ClipObj, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_ClipObj, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_ClipObj, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_ClipObj, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_ClipObj, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_ClipObj, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_ClipObj, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg0);
#endif
};

extern "C" M2C_UNK IzMtx_Copy(void *, s32);

static inline T_GetUnk9C_ret *GetUnk9C(void) {
    extern SlgMain *gSlgMain;

    return gSlgMain != NULL ? (T_GetUnk9C_ret *)gSlgMain->f9C : 0;
}

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_DelObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj();
#endif
};

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};

struct StateObj {
#ifdef TARGET_PC
    void *swv_vt_StateObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_StateObj, 0x8, void (*)(void *))((void *)this); }
    void SetState(s32 a0) { return SWV_VFN(swv_vt_StateObj, 0xC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void SetState(s32 state);
#endif
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

extern "C" void SlgUnit_ResumeAbk(void *, s32);

extern "C" {
static inline void LoaderSetState191A08(StateHolder *p,s32 state) { p->state.SetState(state); }
static inline void LoaderDestroy191A08(SlgFile *p) { { GnkTaskV *vObj803DFE00V = (GnkTaskV *)p; vObj803DFE00V->m800074F8(); } }

}

#pragma cplusplus reset
#include "cls/Variant.h"

static inline void VariantRelease(void **slot) {
M2C_UNK IzFree(void *,M2C_UNK);
if(slot) {
T_VariantRelease_obj *obj=PC_CAST(T_VariantRelease_obj *) *slot;
if(obj && --obj->f8==0) IzFree(obj,0);
}
}

#ifdef TARGET_PC
void SlgUnitStateBase_Phase3Pre(s32);
#else
void SlgUnitStateBase_Phase3Pre();
#endif

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

#ifdef TARGET_PC
/* PC: pc_xform only: the C++ switches inside this C function stay out of its body */
#pragma cplusplus on
extern "C" {
#endif
#ifdef TARGET_PC
void *SlgUnitStateAtkCoop_ctor(SlgUnitStateAtkCoop *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitStateAtkCoop_ctor(SlgUnitStateAtkCoop *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateBase_ctor();
#endif
    void *fn_8019F630(void *, s32);
    s32 fn_801C3EDC(void *, s32, void *);
    s32 SlgGetCooperationId(s32, s32);
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK ScrWriteFlag(s32, s32, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern void *SlgUnitStateAtkCoop_vtbl[];
    extern s32 lbl_8056FF6C;
    s32 ids[8];
    Variant b, a;
    s32 result;
    s32 base;
    s32 value;
    s32 kind;
    s32 first;
    s32 idx;
    s32 last;
    s32 add;
    T_lbl_8056FFBC_f50 *stage;
    T_lbl_8056FFBC_f50 *stage2;
    R_fn_800A6B60 *obj;
    void *actor;
    SlgUnit *sel;
    T_VariantRelease_obj *released;
    Obj804053F0_f8C *actorB;
    Obj804053F0_f88 *actorA;
    SlgFreeCursorUnit *body;
    Obj804053F0_f6C *motion;
    s32 *list;
    u32 count;
    u32 i;

#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnitStateBase_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitStateAtkCoop_vtbl);
    arg0->f34.f0 = &SlgUnitStateAtkCoop_vtbl[14];
    arg0->f0 = 0x434B5441;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f6C = &gSlgWork->f50->fBC;
    arg0->f70 = PC_CAST(struct Obj804053F0_f70 *)(void *)(((s32)gSlgWork->f2FBC));
    arg0->f74 = 0;
    arg0->f78 = 0;
    IzMemSet(&arg0->f7C, 0, 0xC);
    IzMemSet(&arg0->f88, 0, 0xC);
    IzMemSet(arg0->f94, 0, 0xC);
    obj = PC_CAST(R_fn_800A6B60 *) ScrSystem_Get();
    obj->f18 |= 0x0EF08000;
    arg0->f88 = (Obj804053F0_f88 *)arg0->f4C;
    arg0->f8C = PC_CAST(struct Obj804053F0_f8C *) fn_8019F630(&gSlgWork->f64, 0);
    arg0->f90 = 0;
#pragma cplusplus on
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0xC);
#pragma cplusplus reset
    first = arg0->f8C->f94;
    if (!lbl_8056FF6C) gSlgFlag->f28C = first;
    if (!lbl_8056FF6C) gSlgFlag->f290 = 0;
    actorA = arg0->f88;
    kind = actorA->f94;
    if (IsKind2To6(kind)) {
        actorB = arg0->f8C;
        kind = actorB->f94;
        if (IsKind2To6(kind)) {
            result = SlgGetCooperationId(actorA->f94, actorB->f94);
            stage = gSlgWork->f50;
            if (result >= 0
                && (u32) gSlgFlag->w[(arg0->f4C->f94 * 16) + 4]
                       < (u32) stage->f180) {
                gSlgWork->f2FC0 = 1;
                base = stage->f17C;
                ScrReadFlag(&a, 1, result);
                if (a.type == 0) value = a.value.i; else if (a.type == 1) value = (s32) a.value.f; else value = 0;
                if (&a.obj != 0) { released = PC_CAST(T_VariantRelease_obj *) a.obj; if (released && --released->f8 == 0) IzFree(released, 0); }
                b.obj = 0; b.value.i = base + value; b.type = 0;
                ScrWriteFlag(1, result, &b);
                if (&b.obj != 0) { released = PC_CAST(T_VariantRelease_obj *) b.obj; if (released && --released->f8 == 0) IzFree(released, 0); }
                idx = arg0->f4C->f94;
                if (!lbl_8056FF6C) gSlgFlag->w[(idx * 16) + 4]++;
            }
        }
    }
    count = fn_801C3EDC(gSlgMain ? gSlgMain->f88 : 0,
                        (s32)arg0->f8C, ids);
    list = ids;
    for (i = 0; i < count; list++, i++) {
        actor = (void *) SlgUnits_FindById(&gSlgWork->f64, *list);
        if (actor && Actor_v36(PC_CAST(Obj80406E20V *) actor)) {
            arg0->f74 = 1;
            arg0->f90 = PC_CAST(struct Obj804053F0_f90 *) actor;
            break;
        }
    }
    gSlgWork->f2F74 = 0;
    arg0->f4C->fA4 |= 8;
    stage2 = gSlgWork->f50;
    if (!stage2) add = 0; else add = stage2->f1F0;
    arg0->f4C->fA0 += add;
    body = arg0->f4C;
    motion = arg0->f6C;
    body->f3DC += (f32) (-motion->f0);
    SlgUnit_ApplyPendingDeltas(PC_CAST(Obj80406E20V *)(void *)arg0->f4C);
    sel = PC_CAST(SlgUnit *) fn_8019F630(&gSlgWork->f64, 0);
    motion = arg0->f6C; sel->f3DC += (f32) (-motion->f2);

    SlgUnit_ApplyPendingDeltas(PC_CAST(Obj80406E20V *)((void *)sel));
    fn_801BFED8(arg0->f4C,
                (s16) (arg0->f70->f1A * arg0->f4C->f7E));
    SlgUnit_SavePosition(arg0->f4C);
    last = arg0->f4C->f3B8;
    if (!lbl_8056FF6C) gSlgFlag->f3C = last;
#pragma cplusplus on
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x39);
    return arg0;
}
#ifdef TARGET_PC
}
#pragma cplusplus reset
#endif
#pragma pop

void SlgUnitStateAtkCoop_Kill(void *arg0) {
    void SlgUnitStateAtkCoop_ReleaseResource(SlgUnitStateAtkCoop *);
    
    
    R_fn_800A6B60 *obj;

    SlgUnitStateAtkCoop_ReleaseResource(PC_CAST(SlgUnitStateAtkCoop *) arg0);
    obj = PC_CAST(R_fn_800A6B60 *) ScrSystem_Get();
    obj->f18 = (s32) (obj->f18 & 0xF10F7FFF);
    SlgUnitStateBase_Kill(arg0);
}

#pragma cplusplus on
extern "C" void SlgUnitStateAtkCoop_Slot4C(SlgUnitStateAtkCoop *arg0) {
extern SlgMain *gSlgMain;

SlgUnitStateAtkCoop *p;
s32 i;
SlgSound_Stop(GetUnk9C()->f48,0x25);
SlgSound_Stop(GetUnk9C()->f48,0x26);
SlgSound_Stop(GetUnk9C()->f48,0x2F);
SlgSound_Stop(GetUnk9C()->f48,0x2C);
SlgSound_Stop(GetUnk9C()->f48,0x27);
SlgVoiceMan_StopAll(gSlgMain?gSlgMain->fA8:0);
p=(SlgUnitStateAtkCoop *)((u8*)arg0);i=0;
do {void *obj=p->f88;if(obj)SlgUnit_ResumeAbk(obj,0x283C);i++;p = (SlgUnitStateAtkCoop *)&p->f4;}while(i<3);
SlgUnitSys_FlushDamage(gSlgMain?gSlgMain->f88:0,1);
SlgMain_StartFade(gSlgMain,1.0f,0.0f);
{
Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f4C;
vObj80406E20V->m8019A3D0(0x3C);
}
if(arg0->f78) {
Obj80406E20V *obj=(Obj80406E20V *)arg0->f4C;
if(obj->fA4&0x80000000)obj->m8019A3D0(0x11);
}
{
Obj80406E20V *vObj80406E20V2 = (Obj80406E20V *)arg0->f4C;
vObj80406E20V2->m8019A3D0(0xD);
}
{
Obj80406E20V *vObj80406E20V3 = (Obj80406E20V *)arg0->f4C;
vObj80406E20V3->m8019A3D0(0xE);
}
}

extern "C" s32 gSlgVibration;
extern "C" void SlgUnitStateAtkCoop_DeleteAbks(SlgUnitStateAtkCoop *);
extern "C" void SlgUnitStateAtkCoop_WaitLoad(SlgUnitStateAtkCoop *, s32);
extern "C" M2C_UNK SlgVibration_Stop(void *);
extern "C" M2C_UNK IzFree(void *, M2C_UNK);

extern "C" void SlgUnitStateAtkCoop_ReleaseResource(SlgUnitStateAtkCoop *arg0) {
    s32 var_r29;
    SlgUnit *temp_r28;

    SlgUnitStateAtkCoop_DeleteAbks(arg0);
    {
        SlgMain *g = gSlgMain;
        s32 v = g ? ((s32)g->fB4) : 0;
        if (v) {
            s32 q = gSlgVibration;
            if (q) {
                SlgVibration_Stop((void *) q);
            }
        }
    }
    switch (arg0->f60) {
    case 2:
        SlgUnitStateAtkCoop_WaitLoad(arg0, 0);
        break;
    case 5:
        SlgUnitStateAtkCoop_WaitLoad(arg0, 1);
        break;
    case 8:
        SlgUnitStateAtkCoop_WaitLoad(arg0, 2);
        break;
    }
    var_r29 = 0;
    do {
        temp_r28 = arg0->f88_a[var_r29];
        if (temp_r28) {
            void *p21 = temp_r28->f21C;
            if (p21) {
                GnuMdlInfo_DetachGro3(p21, 3);
                GnuMdlInfo_DetachData(temp_r28->f21C, 3);
            }
            {
                DelObj *p228 = ((DelObj *)temp_r28->f228);
                if (p228) {
                    SWV_VDELETE(p228);
                    temp_r28->f228 = 0;
                }
            }
            {
                DelObj4 *p234 = ((DelObj4 *)temp_r28->f234);
                if (p234) {
                    SWV_VDELETE(p234);
                    temp_r28->f234 = 0;
                }
            }
            {
                void *p7c = arg0->f7C_a[var_r29];
                if (p7c) {
                    IzFree(p7c, 0);
                    arg0->f7C_a[var_r29] = NULL;
                }
            }
            {
                GnkTaskV *p94 = (GnkTaskV *)arg0->f94_a[var_r29];
                if (p94) {
                    p94->m803ABC68();
                    arg0->f94_a[var_r29] = 0;
                }
            }
            arg0->f88_a[var_r29] = 0;
        }
        var_r29++;
    } while (var_r29 < 3);
    {
        Obj80406E20V *p64 = (Obj80406E20V *)(arg0)->f64;
        if (p64) {
            p64->m800074F8();
            arg0->f64 = 0;
        }
    }
}
#pragma cplusplus reset

void SlgUnitStateAtkCoop_DeleteAbks(SlgUnitStateAtkCoop *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r31_3;

    temp_r31 = (s32)arg0->f88;
    if (temp_r31 != 0) {
        SlgUnit_DeleteAbk(temp_r31, 0x28A0);
        SlgUnit_DeleteAbk(temp_r31, 0x28A1);
        SlgUnit_DeleteAbk(temp_r31, 0x28A2);
        SlgUnit_DeleteAbk(temp_r31, 0x28A3);
        SlgUnit_DeleteAbk(temp_r31, 0x24);
    }
    temp_r31_2 = (s32)arg0->f8C;
    if (temp_r31_2 != 0) {
        SlgUnit_DeleteAbk(temp_r31_2, 0x28A2);
        SlgUnit_DeleteAbk(temp_r31_2, 0x24);
    }
    temp_r31_3 = (s32)arg0->f90;
    if (temp_r31_3 != 0) {
        SlgUnit_DeleteAbk(temp_r31_3, 0x28A2);
        SlgUnit_DeleteAbk(temp_r31_3, 0x24);
    }
}

#ifdef TARGET_PC
/* PC: pc_xform only: the C++ switches inside this C function stay out of its body */
#pragma cplusplus on
extern "C" {
#endif
void SlgUnitStateAtkCoop_Phase1Pre(SlgUnitStateAtkCoop *arg0) {
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern SlgMain *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    void fn_801C04AC(void *, s32, s32);
    void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);
    s32 SlgUnitStateAtkCoop_OpenUnitFile(SlgUnitStateAtkCoop *, s32);
    s32 SlgUnitStateAtkCoop_LoadResource(SlgUnitStateAtkCoop *, s32);
    s32 fn_8018C560(SlgUnitStateAtkCoop *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, void *, s32, s32);
    s32 SlgGetCooperationId(s32, s32);
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK ScrWriteFlag(s32, s32, void *);

    extern s32 gSlgVibration;
    void *GnkNew(s32); void *HyObject_ctor(void *);
    M2C_UNK HyObject_SetModel(void *,s32); M2C_UNK HyObject_SetMotion(void *,s32);
    M2C_UNK HyObject_GetNodeMatrix(void *,void *,s32);
    M2C_UNK IzMtx_Identity(s32); M2C_UNK IzMtx_SetTrans(s32,void *);
    M2C_UNK IzMtx_CopyRotZYX(s32,s32,s32,s32,s32);
#ifdef TARGET_PC
    void HyVecToAnglesV(void *, void *); /* PC: the struct return was the hidden r3 out-pointer; declared sret, i386 callers expect the callee to pop it */
#else
    S3_801AE0DC HyVecToAnglesV(void *);
#endif
    f32 fn_8018C6A8();
    void SlgUnitStateAtkCoop_DeleteAbks(SlgUnitStateAtkCoop *);
    void SlgUnit_PauseAbk(void *,s32);
#ifdef TARGET_PC
    void fn_801C0CC0(void *arg0);
#else
    void fn_801C0CC0();
#endif
    void SlgVibration_Request(void *,s32,f32); void SlgUnitSys_UnholdDamage(void *);
    f32 matBase[12], matEffect[12], matFinal[12], matAnim[12], matOffset[12];
    Variant b, a, d, c;
    struct {void **slot;} reference;
    f32 facing[4];
    S3_801AE0DC angles;
    Vec4Bits8018 offset1,offset2,offset3;
    s32 i, index, ready;
    void *actor, *linked, *transform; GnuMdlInfo_entry *entry; GnuMdlInfo_item *resource; void *effect;
    void *actor13;
    u8 *cursor;
    u8 *cursor2;
    s32 i13;
    void *stage;
    s32 base, value, count, kind, idx3;
    s32 okv0,okv1,okv2,okv3; s32 ty0,ty1,ty2,ty3;
    SlgFreeCursorUnit *mgr; S801CBC9C *v; T8018A8E0_actorA *actorA; void *p; S801A67E0_f238_snd *snd; Obj804053F0_f90 *actorB; Obj804053F0_f90 *actorB2;
    IzTask_Phase1Pre();
    if (arg0->f48 & 3) return;
    if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) kind=0;
    else kind = ((u64)SWV_U64_LO(gSlgPadSys->f84) & 0x200020ULL) > 0ULL;
    if (kind) {
        SlgUnit_RequestState(arg0->f8C, 2, 0, 0, 1, 0.0f);
        if (arg0->f90) SlgUnit_RequestState(arg0->f90, 2, 0, 0, 1, 0.0f);
        value = arg0->f4C->f3B8;
        if (!lbl_8056FF6C) gSlgFlag->f3C = value;
        fn_801C04AC(arg0->f4C, 0, 0);
        fn_801BFC14((s32) arg0->f4C);
        return;
    }
    switch ((u32)arg0->f60) {
    case 0:
        v = PC_CAST(S801CBC9C *) SlgUnit_AddAbk(arg0->f4C, gSlgWork->f64->f70, 0xE, 0x28A0, 0);
        if (v) v->f10C = 2;
        if (!(arg0->f48 & 0x11))
            SlgSound_Play(GetUnk9C()->f48, 0x25, 0, 1, -1, 0.0f);
        arg0->f68 = 0.0f;
        Actor_v19(PC_CAST(Obj80406E20V *)((void *)arg0));
        arg0->f60++;
    case 1:
        if (!SlgUnitStateAtkCoop_OpenUnitFile(arg0, 0)) break;
        arg0->f60++;
    case 2:
        if (arg0->f64->f4 & 0x80000000) break;
        if (!SlgUnitStateAtkCoop_LoadResource(arg0, 0)) break;
        if (arg0->f64) {
            LoaderDestroy191A08(arg0->f64);
            arg0->f64 = PC_CAST(struct SlgFile *) NULL;
        }
        arg0->f60++;
    case 3:
        if (arg0->f68 < 13.0f) break;
        if (!fn_8018C560(arg0, 0)) break;
        if (arg0->f70->f1C == 0)
            snd = &arg0->f88->f238->f5BC;
        else {
            idx3 = arg0->f8C->f94; idx3 = (s32)(u32)idx3; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
            snd = &arg0->f88->f238->f60C[25] + (idx3 - 1);
        }
        SlgVoiceMan_Play((gSlgMain ? gSlgMain->fA8 : 0), snd->f0, 0, snd->f4);
        if (!(arg0->f48 & 0x11))
            SlgSound_Play(GetUnk9C()->f48, 0x26, 0, 1, -1, 0.0f);
        { Obj804053F0_f6C *cfg = arg0->f6C; SlgMain_StartFade(gSlgMain, cfg->f4, cfg->f8); }

        arg0->f68 = 0.0f;
        arg0->f60++;
    case 4:
        if (!SlgUnitStateAtkCoop_OpenUnitFile(arg0, 1)) break;
        arg0->f60++;
    case 5:
        if (arg0->f64->f4 & 0x80000000) break;
        if (!SlgUnitStateAtkCoop_LoadResource(arg0, 1)) break;
        if (arg0->f64) {
            LoaderDestroy191A08(arg0->f64);
            arg0->f64 = PC_CAST(struct SlgFile *) NULL;
        }
        arg0->f60++;
    case 6:
        if (arg0->f68 < 40.0f) break;
        if (!fn_8018C560(arg0, 1)) break;
        if (arg0->f70->f1C == 0)
            snd = &arg0->f8C->f238->f5C4;
        else {
            idx3 = arg0->f88->f94; idx3 = (s32)(u32)idx3; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
            snd = &arg0->f8C->f238->f60C[31] + (idx3 - 1);
        }
        SlgVoiceMan_Play((gSlgMain ? gSlgMain->fA8 : 0), snd->f0, 0, snd->f4);
        if (!(arg0->f48 & 0x11))
            SlgSound_Play(GetUnk9C()->f48, 0x26, 0, 1, -1, 0.0f);
        if (!arg0->f74) goto L_case10;
        arg0->f60++;
    case 7:
        if (!SlgUnitStateAtkCoop_OpenUnitFile(arg0, 2)) break;
        arg0->f60++;
    case 8:
        if (arg0->f64->f4 & 0x80000000) break;
        if (!SlgUnitStateAtkCoop_LoadResource(arg0, 2)) break;
        if (arg0->f64) {
            LoaderDestroy191A08(arg0->f64);
            arg0->f64 = PC_CAST(struct SlgFile *) NULL;
        }
        arg0->f60++;
    case 9: {
        T_lbl_8056FFBC_f50 *stage9;
        s32 count9;
        s32 kind9a, base9a, value9a, kind9b, base9b, value9b;
        arg0->f60 = 9;
        if (!(arg0->f4 & 4) && arg0->f68 >= 100.0f) {
            v = PC_CAST(S801CBC9C *) SlgUnit_CreateAbkFromDesc(arg0->f4C, Actor_SubResource(arg0->f4C, 0x23), 0x28A1, 0);
            if (v) {
                v->f10C = 2;
#pragma cplusplus on
                ((ClipObj*)(v->f14))->v03(2,1);
#pragma cplusplus reset
                (v)->fE8 |= 0x40;
                arg0->f4 |= 4;
            }
            gSlgWork->f2F74 = 1;
            gSlgWork->f2F80 = arg0->f90->f90;
            value=arg0->f90->f94;
            if (!lbl_8056FF6C) gSlgFlag->f290 = value;
            actorA = (T8018A8E0_actorA *)(arg0->f8C);
            count9 = 0;
            stage9 = gSlgWork->f50;
            okv0=0; if ((ty0 = actorA->f94) >= 2 && ty0 < 7) okv0=1; if (okv0) {
                actorB=arg0->f90;
                okv1=0; if ((ty1 = actorB->f94) >= 2 && ty1 < 7) okv1=1; if (okv1) {
                    kind9a = SlgGetCooperationId(actorA->f94, actorB->f94);
                    if (kind9a >= 0
                        && (u32) gSlgFlag->w[(s32)(((arg0->f4C)->f94 * 16) + 5)]
 < (u32) stage9->f188) {
                        count9 = 1;
                        base9a = stage9->f184;
                        ScrReadFlag(&a, 1, kind9a);
                        if (a.type == 0) value9a = a.value.i; else if (a.type == 1) value9a = (s32)a.value.f; else value9a = 0;
                        reference.slot=&a.obj;VariantRelease(reference.slot);
                        b.obj = 0; b.value.i = base9a + value9a; b.type = 0;
                        ScrWriteFlag(1, kind9a, &b);
                        reference.slot=&b.obj;VariantRelease(reference.slot);
                    }
                }
            }
            actorA = (T8018A8E0_actorA *)(arg0->f88);
            okv2=0; if ((ty2 = actorA->f94) >= 2 && ty2 < 7) okv2=1; if (okv2) {
                actorB2=arg0->f90;
                okv3=0; if ((ty3 = actorB2->f94) >= 2 && ty3 < 7) okv3=1; if (okv3) {
                    kind9b = SlgGetCooperationId(actorB2->f94, actorA->f94);
                    if (kind9b >= 0
                        && (u32) gSlgFlag->w[(s32)(((arg0->f4C)->f94 * 16) + 5)]
 < (u32) stage9->f188) {
                        count9 = 1;
                        base9b = stage9->f184;
                        ScrReadFlag(&c, 1, kind9b);
                        if (c.type == 0) value9b = c.value.i; else if (c.type == 1) value9b = (s32)c.value.f; else value9b = 0;
                        reference.slot=&c.obj;VariantRelease(reference.slot);
                        d.obj = 0; d.value.i = base9b + value9b; d.type = 0;
                        ScrWriteFlag(1, kind9b, &d);
                        reference.slot=&d.obj;VariantRelease(reference.slot);
                    }
                }
            }
            if (count9) {
            gSlgWork->f2FC0 = 1;
            value=arg0->f4C->f94;
            if (!lbl_8056FF6C) gSlgFlag->w[(s32)(value*16+5)]
++;
            }
            LoaderSetState191A08(PC_CAST(StateHolder *)((void *)arg0),0x3A);
        }
        if (arg0->f68 < 100.0f) break;
        if (!fn_8018C560(arg0, 2)) break;
        snd=&arg0->f90->f238->f5CC;
        SlgVoiceMan_Play((gSlgMain ? gSlgMain->fA8 : 0), snd->f0, 0, snd->f4);
        if (!(arg0->f48 & 0x11))
            SlgSound_Play(GetUnk9C()->f48, 0x25, 0, 1, -1, 0.0f);
        goto L_case11;
    }
    case 10:
    L_case10: {SlgFreeCursorUnit *mgr10;
        arg0->f60 = 10;
        if (!(arg0->f4 & 1) && arg0->f68 >= 90.0f) {
            mgr10 = arg0->f4C;
            v = PC_CAST(S801CBC9C *) SlgUnit_CreateAbkFromDesc(arg0->f4C, Actor_SubResource(mgr10, 0x23), 0x28A1, 0);
            if (v) {
                v->f10C = 2;
#pragma cplusplus on
                ((ClipObj*)(v->f14))->v03(0,1);
#pragma cplusplus reset
                (v)->fE8 |= 0x40;
                arg0->f4 |= 1;
            }
            if (!(arg0->f48 & 0x11))
                SlgSound_Play(GetUnk9C()->f48, 0x2F, 0, 1, -1, 0.0f);
        }
        if (arg0->f68 >= 110.0f) goto L_case12;
        break;
    }
    case 11:
    L_case11: {SlgFreeCursorUnit *mgr;
        arg0->f60 = 11;
        if (!(arg0->f4 & 1) && arg0->f68 >= 140.0f) {
            mgr = arg0->f4C;
            v = PC_CAST(S801CBC9C *) SlgUnit_CreateAbkFromDesc(arg0->f4C, Actor_SubResource(mgr, 0x23), 0x28A1, 0);
            if (v) {
                v->f10C = 2;
#pragma cplusplus on
                ((ClipObj*)(v->f14))->v03(0,1);
#pragma cplusplus reset
                (v)->fE8 |= 0x40;
                arg0->f4 |= 1;
            }
            if (!(arg0->f48 & 0x11))
                SlgSound_Play(GetUnk9C()->f48, 0x2F, 0, 1, -1, 0.0f);
        }
        if (!(arg0->f68 >= 140.0f)) break;

    }
    case 12:
    L_case12: {
        SlgFreeCursorUnit *mgr; SlgUnit *actor;
        SlgUnitStateAtkCoop *cursor;
        s32 i, i2;
        SlgUnit *actor2;
        s32 index;
        GnuMdlInfo_item *resource; SlgFreeCursorUnit *mgr3; SlgFreeCursorUnit *actor3; SlgFreeCursorUnit *linked; void *transform; SlgFreeCursorUnit *mgr4; SlgFreeCursorUnit *actor4; SlgFreeCursorUnit *linked4; void *transform4;
        s32 ready;
        GnuMdlInfo_entry *entry; S801CBC9C *effect;
        s32 ready2;
        S801CBC9C *effect2;
        arg0->f60=12;
        if (!(arg0->f4&2)) {
            ready=0;
            if (!gSlgWork->f2F74) {
                if(arg0->f68>=100.0f) ready=1;
            } else if(arg0->f68>=150.0f) ready=1;
            if(ready) {
                mgr=arg0->f4C;
                v=PC_CAST(S801CBC9C *) SlgUnit_CreateAbkFromDesc(arg0->f4C,Actor_SubResource(mgr,0x23),0x28A1,0);
                if(v) {
                    v->f10C=2;
#pragma cplusplus on
                ((ClipObj*)(v->f14))->v03(1,1);
#pragma cplusplus reset
                    (v)->fE8|=0x40;
                    arg0->f4|=2;
                }
            }
        }
        if(!arg0->f74) {
            if(arg0->f68<115.0f) break;
        } else if(arg0->f68<165.0f) break;
        mgr=arg0->f4C;
        ActorCommand951B4(PC_CAST(Obj80406E20V *)((void *)mgr),0x3B);
        SlgMain_StartFade(gSlgMain,1.0f,0.0f);
        SlgUnitStateAtkCoop_DeleteAbks(arg0);
        mgr=arg0->f4C;
        if(mgr->fA4&0x80000000) {
            ActorCommand951B4(PC_CAST(Obj80406E20V *)((void *)mgr),0x10);
            arg0->f78=1;
        }
        if(Actor_IsOne(arg0->f4C)) {
            actor=gSlgWork->fBB4;
            facing[0]=arg0->f4C->f434;
            facing[1]=arg0->f4C->f438;
            facing[2]=arg0->f4C->f43C;
            {f32 t0=-facing[0];f32 t2=-facing[2];facing[0]=t0;facing[1]=0.0f;facing[2]=t2;}facing[3]=1.0f;
#ifdef TARGET_PC
            ((void (*)(void *, void *))HyVecToAnglesV)(&angles, facing); /* PC: explicit out pointer (i386 sret ABI differs) */
#else
            angles=HyVecToAnglesV(facing);
#endif
            IzMtx_Identity((s32)matBase);
            IzMtx_SetTrans((s32)matBase,&actor->fBC);
            IzMtx_CopyRotZYX((s32)matBase,(s32)matBase,angles.a,angles.b,angles.c);
            /* cursor = the owner shifted by i slots, so cursor->f88_a[0] is f88_a[i] (the target steps one pointer by 4) */
            for(cursor=arg0,i=0;i<3;i++,cursor=(SlgUnitStateAtkCoop *)((void **)cursor + 1)) { actor=cursor->f88_a[0];

                if(actor) IzMtx_Copy(actor->f150,(s32)matBase);

            }
        }
        for(i2=0;i2<3;i2++) {
            actor2=arg0->f88_a[i2];
            if(actor2) {
                SlgUnit_PauseAbk(actor2,0x283C);
                if(i2==0) SlgUnit_SetMdlNumber((s32)actor2,0x24,0,-1);
                else SlgUnit_RequestState(actor2,0x12,0,0,1,0.0f);
                if(Actor_IsOne(arg0->f4C)) {
                    p=GnkNew(0x150);if(p)p=HyObject_ctor(p);
                    arg0->f94_a[i2]=(GnkTask *)p;
                    if(p) {
                        index=i2+(arg0->f74?3:0);
                        if (!actor2->f21C) resource = PC_CAST(GnuMdlInfo_item *) NULL;
                        else {
                            GnuMdlInfo *table;
                            u32 slot;
                            slot = SlgUnit_RemapResId(actor2, 0x25);
                            table = actor2->f21C;
                            if (slot >= table->f18->f8) entry = PC_CAST(GnuMdlInfo_entry *) NULL;
                            else entry = &table->f1C[slot];
                            if (entry) {
                                if ((u8)index >= entry->f8) resource = PC_CAST(GnuMdlInfo_item *) NULL;
                                else resource = &entry->f0[(u8)index];
                            }
                            else resource = PC_CAST(GnuMdlInfo_item *) NULL;
                        }
                        HyObject_SetModel(arg0->f94_a[i2],resource->f0);
                        HyObject_SetMotion(arg0->f94_a[i2],resource->f4);
                        HyObject_SetFrame((s32)arg0->f94_a[i2],0.0f);
                    }
                }
            }
        }
        if(Actor_IsOne(arg0->f4C)) {
            index=(gSlgWork->f2F74==0)?1:2;
            mgr3=arg0->f4C;
            resource=PC_CAST(GnuMdlInfo_item *) Actor_PartRes(mgr3,0x25,(u8)index);
            effect=PC_CAST(S801CBC9C *) SlgUnit_CreateAbkFromDesc(arg0->f4C,resource,0x28A3,1);
            if(effect) {
                actor3=arg0->f4C;linked=actor3->f46C_p;
                if(linked){SlgUnit_UpdateTransform(linked);transform=linked->f150;}
                else {SlgUnit_UpdateTransform(actor3);transform=actor3->f150;}
#ifdef TARGET_PC
                {f32 h=fn_8018C6A8(); /* PC: callee takes no args */
#else
                {f32 h=fn_8018C6A8(arg0);
#endif
                offset1.i[0]=0;offset1.i[1]=0;offset1.i[2]=0;offset1.i[3]=0;offset1.f[1]=h;}
                IzMtx_CopyTranslate(matEffect,transform,offset1.f);
                IzMtx_Copy(effect->f114,(s32)matEffect);
                effect->fE8|=2;
            }
            if(!(arg0->f48&0x11)) {
                if(!gSlgWork->f2F74)
                    SlgSound_Play(GetUnk9C()->f48,0x2C,0,1,-1,0.0f);
                else SlgSound_Play(GetUnk9C()->f48,0x30,0,1,-1,0.0f);
            }
        } else if(!(arg0->f48&0x11))
            SlgSound_Play(GetUnk9C()->f48,0x27,0,1,-1,0.0f);
        mgr4=arg0->f4C;
        effect2=PC_CAST(S801CBC9C *) SlgUnit_CreateAbkFromDesc(arg0->f4C,Actor_SubResource(mgr4,0x25),0x28A3,0); effect2 = (S801CBC9C *)((u8 *)(u32)effect2); /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
        p=(void*)(gSlgMain ? gSlgMain->fB4 : 0);
        ready2=gSlgWork->f2F74==0;
        if(p && gSlgVibration) SlgVibration_Request((void*)gSlgVibration,0x5E,30.0f);
        if(effect2 && Actor_IsOne(arg0->f4C)) {
            actor4=arg0->f4C;linked4=actor4->f46C_p;
            if(linked4){SlgUnit_UpdateTransform(linked4);transform4=linked4->f150;}

            else {SlgUnit_UpdateTransform(actor4);transform4=actor4->f150;}
#ifdef TARGET_PC
            {f32 h=fn_8018C6A8(); /* PC: callee takes no args */
#else
            {f32 h=fn_8018C6A8(arg0);
#endif
            offset2.i[0]=0;offset2.i[1]=0;offset2.i[2]=0;offset2.i[3]=0;offset2.f[1]=h;}
            IzMtx_CopyTranslate(matFinal,transform4,offset2.f);
            IzMtx_Copy(effect2->f114,(s32)matFinal);
            effect2->fE8|=2;
            if(ready2) {
#pragma cplusplus on
                ((ClipObj*)(effect2->f14))->v03(0x58,1);
#pragma cplusplus reset
                if(gSlgVibration)SlgVibration_Request((void*)gSlgVibration,0x5E,70.0f);
            } else {
#pragma cplusplus on
                ((ClipObj*)(effect2->f14))->v03(0x63,1);
#pragma cplusplus reset
                if(gSlgVibration)SlgVibration_Request((void*)gSlgVibration,0x5E,92.0f);
            }
        }
        SlgUnitSys_UnholdDamage((gSlgMain ? gSlgMain->f88 : 0));
        arg0->f68=0.0f;
        arg0->f60++;
    }
    case 13: {void *transform;SlgUnit *p;SlgUnitStateAtkCoop *cursor13;SlgFreeCursorUnit *linked;s32 i13;SlgUnit *actor13;u32 flags;
        if(Actor_IsOne(arg0->f4C)) {
            for(cursor13=arg0,i13=0;i13<3;i13++,cursor13 = (SlgUnitStateAtkCoop *)((void **)cursor13 + 1)) {
                actor13=cursor13->f88_a[0];
                if(actor13 && ((Obj80406F80_f94 *)cursor13->f94_a[0])) {
                    HyObject_GetNodeMatrix(((Obj80406F80_f94 *)cursor13->f94_a[0]),matAnim,0);
                    p=gSlgWork->fBB4;linked=p->f46C;
                    if(linked){SlgUnit_UpdateTransform(linked);transform=linked->f150;}
                    else{SlgUnit_UpdateTransform(p);transform=p->f150;}
#ifdef TARGET_PC
                    {f32 h=fn_8018C6A8(); /* PC: callee takes no args */
#else
                    {f32 h=fn_8018C6A8(arg0);
#endif
                    offset3.i[0]=0;offset3.i[1]=0;offset3.i[2]=0;offset3.i[3]=0;offset3.f[1]=h;}
                    IzMtx_CopyTranslate(matOffset,transform,offset3.f);
                    IzMtx_Concat((s32)matAnim,(s32)matOffset,matAnim);
                    IzMtx_Copy(actor13->f150,(s32)matAnim);

                }
            }
            if(gSlgWork->f2F74==1 && !(arg0->f48&0x11)) {
                flags=arg0->f4;
                if(!(flags&8) && arg0->f68>=30.0f) {
                    SlgSound_Play(GetUnk9C()->f48,0x31,0,1,-1,0.0f);
                    arg0->f4|=8;
                } else if(!(flags&16) && arg0->f68>=60.0f) {
                    SlgSound_Play(GetUnk9C()->f48,0x32,0,1,-1,0.0f);
                    arg0->f4|=16;
                } else if(!(flags&32) && arg0->f68>=91.0f) {
                    SlgSound_Play(GetUnk9C()->f48,0x33,0,1,-1,0.0f);
                    arg0->f4|=32;
                }
            }
        }
        if(Actor_IsZero(arg0->f4C)) {
            mgr=arg0->f4C;
            if(mgr->f1A8->f48==0) ready=1;
            else ready=mgr->fB0&0x80000000;
            if(!ready)break;
        }
        if(!SlgUnit_IsAbkFinished(arg0->f4C,0x28A3))break;
        fn_801C0CC0(arg0->f8C);
        SlgUnit_RequestState(arg0->f8C,2,0,0,1,0.0f);
        if(arg0->f90) {
            fn_801C0CC0(arg0->f90);
            SlgUnit_RequestState(arg0->f90,2,0,0,1,0.0f);
        }
        value=arg0->f4C->f3B8;
        if(!lbl_8056FF6C)gSlgFlag->f3C=value;
        fn_801C04AC(arg0->f4C,0,0);
        fn_801BFC14((s32)arg0->f4C);
        break;
    }
    }
}
#ifdef TARGET_PC
}
#pragma cplusplus reset
#endif

void SlgUnitStateAtkCoop_Phase3Pre(void *arg0) {
#ifdef TARGET_PC
 SlgUnitStateBase_Phase3Pre((s32)arg0);
#else
 SlgUnitStateBase_Phase3Pre(arg0);
#endif
 if (arg0) return;
}

void SlgUnitStateAtkCoop_Phase4Pre(SlgUnitStateAtkCoop *arg0) {
extern T_lbl_8056FFC8 *gSlgRoot;

s32 HyObject_GetFrameCount(s32);
f32 base;
f32 delta;
f32 current;
f32 value;
f32 step;
f32 elapsed;
s32 i;
Obj80406F80_f94 *obj;
SlgUnitStateBase_Phase4Pre(arg0);
if (!(arg0->f48&3)) {
if (arg0->f60==13 && Actor_fn_801C113C_Is1(arg0->f4C)) {
base=1.0f;
i=0;
do {
obj=(Obj80406F80_f94 *)arg0->f94_a[i];
if(obj) {
if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) delta=0.0f; else delta=gSlgRoot->f50;
current=obj->f4C;
if(current+delta < ((f32 (*)(s32))HyObject_GetFrameCount)((s32)obj)-base) {
step=((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : gSlgRoot->f50);
{ Obj80406F80_f94 *o2 = (Obj80406F80_f94 *)arg0->f94_a[i]; value=o2->f4C; }

value+=step;
} else value=((f32 (*)(s32))HyObject_GetFrameCount)((s32)arg0->f94_a[i])-base;
HyObject_SetFrame((s32)arg0->f94_a[i],value);
}
i++;
} while(i<3);
}
elapsed=((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : gSlgRoot->f50);
arg0->f68+=elapsed;
}
}

extern const f32 lbl_80573388[2];
const f32 lbl_80573388[2] = {40.0f, 73.0f};

void SlgUnitStateAtkCoop_Slot54(SlgUnitStateAtkCoop *arg0) {
void *SlgUnitSys_AddDamage(s32,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(s32,void *,void *,s32,s32,s32);
f32 IzVecDistance(void *,void *);
extern SlgMain *gSlgMain;
extern T_lbl_8056FFBC *gSlgWork;
struct Quat pos;
f32 scale,base,distance;
void **list;
u32 count;
s32 obj;
u32 i;
S801A67E0 *actor;
T_lbl_8056FFBC *world;
if(!(arg0->f48&0x21)) {
world=gSlgWork;
count=world->fBB0;
list=(void **)(&world->fBB4);
if(gSlgMain) obj=((s32)gSlgMain->f88);
else obj=0;
if(obj) {
base=lbl_80573388[world->f2F74];
pos=*(struct Quat*)&world->fBB4->fBC;

scale=0.04f;
for(i=0;i<count;list++,i++) {
actor=PC_CAST(S801A67E0 *) *list;
distance=scale*IzVecDistance(&pos,&actor->fBC)+base;
SlgUnitSys_AddDamage(obj,arg0->f4C->f90,actor->f90,1,1,distance,fn_801AFD10(obj,arg0->f4C,actor,5,0,1),0.0f);
}
}
}
}
s32 SlgUnitStateAtkCoop_OpenUnitFile(SlgUnitStateAtkCoop *arg0, s32 arg1);
s32 SlgUnitStateAtkCoop_OpenUnitFile(SlgUnitStateAtkCoop *arg0, s32 arg1) {
    s32 GnkGetBufferHeap();
    void *GnkTask_New(s32);
    void *SlgFile_ctor(void *, void *, const char *, s32);
    void SlgFile_Read(void *, s32, s32);
#ifdef TARGET_PC
    s32 SlgMakeUnitResPath(Arg801CD344, s32);
#else
    s32 SlgMakeUnitResPath();
#endif
    extern const char lbl_803C2210[];
    s32 temp_r31;
    void *var_r3;

    temp_r31 = SlgMakeUnitResPath(arg0->f88_a[arg1]->f21C, 3);
    var_r3 = GnkTask_New(0x58);
    if (var_r3 != NULL) {
        var_r3 = SlgFile_ctor(var_r3, arg0, lbl_803C2210, temp_r31);
    }
    arg0->f64 = PC_CAST(struct SlgFile *) var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    SlgFile_Read(arg0->f64, GnkGetBufferHeap(), 0);
    return 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 SlgUnitStateAtkCoop_LoadResource(SlgUnitStateAtkCoop *arg0, s32 arg1);
s32 SlgUnitStateAtkCoop_LoadResource(SlgUnitStateAtkCoop *arg0, s32 arg1) {
s32 fn_801CCFB4(void *,u32);
void *IzMalloc(s32,s32);
M2C_UNK IzMemCopy(s32,s32,s32);
void *GnkNew(s32);
void *GnuGro3_ctor(void *,void *,void *);
s32 AbkNew(s32);
void *AbkData_ctor(void *,void *);
M2C_UNK AbkLoadResource(s32,s32,s32);
void GnuMdlInfo_AttachGro3(void *,s32,void *);
void GnuMdlInfo_AttachData(void *,s32,void *);
s32 size;
SlgUnitStateAtkCoop *slot;
void *p;
s32 offset;
SlgUnit *obj;
void *handle;
s32 ready;
offset=arg1*4;
obj=arg0->f88_a[arg1];
ready=0;
handle=(void *)arg0->f64->f3C;
if(obj->f228) {
if(!GnuGro3_IsReady(obj->f228)) return 0;
ready=1;
}
if(obj->f234) {
if(!AbkData_IsResourceReady(obj->f234,(s32)GnuChunk_GetChild(handle,3),0)) return 0;
ready=1;
}
if(ready) return 1;
size=fn_801CCFB4(handle,1);
slot=(SlgUnitStateAtkCoop *)((u8 *)arg0+offset);

p=IzMalloc(size,0);
slot->f7C_a[0]=p;
if(!p) return 0;
IzMemCopy((s32)p,(s32)handle,size);
p=GnkNew(0x7C);
if(p) p=GnuGro3_ctor(p,GnuChunk_GetChild(slot->f7C_a[0],0),GnuChunk_GetChild(handle,2));
obj->f228=(s32)p;
if(!p) return 0;
p=(void *)AbkNew(0x3C);
if(p) p=AbkData_ctor(p,GnuChunk_GetChild(slot->f7C_a[0],1));
obj->f234=(s32)p;
if(!p) return 0;
AbkLoadResource(obj->f234,(s32)GnuChunk_GetChild(handle,3),0);
GnuMdlInfo_AttachGro3(obj->f21C,3,((void *)obj->f228));
GnuMdlInfo_AttachData(obj->f21C,3,((void *)obj->f234));
return 0;
}
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" s32 fn_8018C560(SlgUnitStateAtkCoop *arg0,s32 arg1) {
s32 SlgUnit_RemapResId(void *,s32);
void *SlgUnit_CreateAbkFromDesc(void *,void *,s32,s32);
SlgUnit *obj =arg0->f88_a[arg1];
GnuMdlInfo_entry *entry; S801CBC9C *p; GnuMdlInfo *data;
u32 index;
s32 resource;
if(!obj->f21C) resource=0;
else {
index=SlgUnit_RemapResId(obj,0x23);
data=obj->f21C;
if(index>=data->f18->f8) entry=0;
else entry=&data->f1C[index];
if(entry) {
if(entry->f9<=1) resource=0;
else resource=entry->f4+12;
} else resource=0;
}
p=(S801CBC9C *)SlgUnit_CreateAbkFromDesc(obj,(void*)resource,0x28a2,0);

if(p) {
p->f10C=2;
if(arg1!=2) {
s32 frame=arg1*2;
s32 enabled=arg0->f74!=0;
{
ClipObj *vClipObj = (ClipObj *)(p->f14);
vClipObj->v03(frame+enabled,1);
}
} else {
{
ClipObj *vClipObj2 = (ClipObj *)(p->f14);
vClipObj2->v03(arg1*2,1);
}
}
p->fE8|=0x40;
}
return 1;
}
#pragma cplusplus reset
f32 fn_8018C6A8(void);
f32 fn_8018C6A8(void) {
    s32 fn_801C113C(void *);
    s32 SlgGetCharCategory(s32);
    s32 fn_801CC724(s32);
    extern T_lbl_8056FFBC *gSlgWork;

    SlgUnit *temp_r31;
    s32 check;

    temp_r31 = gSlgWork->fBB4;
    check = fn_801C113C(temp_r31) == 0;
    if (check) {
        return 0.0f;
    }
    check = SlgGetCharCategory(temp_r31->f94) == 3;
    if (check) {
        switch (fn_801CC724(temp_r31->f94)) {
        case 1:
            return -380.0f;
        case 6:
            return -520.0f;
        default:
            return 0.0f;
        }
    }
    return -520.0f;
}

void SlgUnitStateAtkCoop_WaitLoad(SlgUnitStateAtkCoop *arg0, s32 arg1) {
 s32 AbkData_IsResourceReady(s32,s32,s32);
 s32 GnuGro3_IsReady(s32);
 void *GnuChunk_GetChild(void *,u32);
 void OSSleepTicks(s64);
 SlgUnit *p = arg0->f88_a[arg1];
 SlgFile *q;
 void *handle;
 if(p) {
 q=arg0->f64;
 if(!(q->f4&0x80000000)) {
 handle=q->f3C_p;
 if(p->f228)
 while(!GnuGro3_IsReady(p->f228))
 OSSleepTicks(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 if(p->f234)
 while(!AbkData_IsResourceReady(p->f234,(s32)GnuChunk_GetChild(handle,3),0))
 OSSleepTicks(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 }
 }
}

void *SlgUnitStateAtkCoop_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

void SlgUnitStateAtkCoop_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgUnitStateAtkCoop_dtor(SlgUnitStateBase *, s32);
    SlgUnitStateAtkCoop_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnit_PauseAbk(void *arg0, s32 arg1);

void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);
#else
M2C_UNK SlgUnitStateBase_ctor();
#endif

void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

void * fn_8019F630(void *arg0, s32 arg1);

#ifdef TARGET_PC
extern const char SlgSoundStrings[];
#else
const char SlgSoundStrings[];
#endif

s32 SlgGetCooperationId(s32 arg0, s32 arg1);

void SlgVibration_Request(void *arg0, s32 arg1, f32 farg0);

void *HyObject_ctor(void *);
M2C_UNK HyObject_SetModel(void *, s32);
M2C_UNK HyObject_SetMotion(void *, s32);

void * SlgUnitSys_AddDamage(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2);

void SlgUnitSys_UnholdDamage(void *arg0);

f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void * SlgUnit_CreateAbkFromDesc(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_801C0CC0(void *arg0);

s32 fn_801C113C(void *);

M2C_UNK ScrReadFlag(void *,s32,s32);

s32 fn_801C3EDC(void *unused, s32 arg1, void *arg2);

/* data (moved from auto_data/data_804053F0.c) */
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void SlgMsgNode_OnMessage();

extern void SlgUnitStateBase_CanChangeState();
void *SlgUnitStateAtkCoop_vtbl[22] = {
    0, 0, &SlgUnitStateAtkCoop_dtor, &SlgUnitStateAtkCoop_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAtkCoop_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateAtkCoop_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateAtkCoop_Kill, 0, 0,
    &SlgUnitStateAtkCoop_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateAtkCoop_Slot4C,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateAtkCoop_Slot54
};

/* data (moved from auto_data/rodata_803C0250.c) */
const char lbl_803C2210[16] = "def+SLG/UNIT";

/* Functions from 0x801963BC to 0x801978CC, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnitChar10015StateLockon.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/HyBase.h"
#include "cls/S80362BB0.h"
#include "cls/SlgUnit.h"
#include "cls/S801CBC9C.h"
#include "cpp/GnkTask.hpp"

extern "C" {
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
    u8 pEC[0x28]; \
    u8 f114[0x30]; \
    s32 f144;
typedef struct R_fn_801B4334 { R_fn_801B4334_MEMBERS } R_fn_801B4334;
/* S_GetCount977C8_801963BC_f64: object pointed to by S_GetCount977C8_801963BC.f64 (pointee struct, s52) */
#define S_GetCount977C8_801963BC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
typedef struct S_GetCount977C8_801963BC_f64 { S_GetCount977C8_801963BC_f64_MEMBERS } S_GetCount977C8_801963BC_f64;
/* S80362BB0_f120: object pointed to by S80362BB0.f120 (pointee struct, s52) */

/* SlgUnitStateLockon: first parameter of Actor_MarkStarted */
/* S_GetCount977C8_801963BC: first parameter of GetCount977C8 */
#define S_GetCount977C8_801963BC_MEMBERS \
    u8 p0[0x50]; \
    HyObject *f50; \
    u8 p54[0x10]; \
    union { struct S_GetCount977C8_801963BC_f64 *f64; S8019F284 f64_s; }; /* the squad (S8019F284) embedded at 0x64 */
typedef struct S_GetCount977C8_801963BC { S_GetCount977C8_801963BC_MEMBERS } S_GetCount977C8_801963BC;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_Actor_SubResource_entry T_Actor_SubResource_entry;
typedef struct T_fn_801965AC_obj T_fn_801965AC_obj;
typedef struct GnuMdlInfo GnuMdlInfo;
typedef struct T_fn_80196AF4_entry T_fn_80196AF4_entry;
typedef struct T_fn_801974BC_e T_fn_801974BC_e;
typedef struct T_fn_8019773C_arg0 T_fn_8019773C_arg0;
typedef struct T_801963BC_15 T_801963BC_15;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80; \
    u8 p84[0x18]; \
    struct SlgUnit *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x64]; \
    void *f64;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_Actor_SubResource_entry_MEMBERS \
    u8 p0[0x4]; \
    struct Obj80406E20_f398 *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_Actor_SubResource_entry { T_Actor_SubResource_entry_MEMBERS };
#define T_fn_801965AC_obj_MEMBERS \
    u8 p0[0x4C]; \
    u32 f4C;
struct T_fn_801965AC_obj { T_fn_801965AC_obj_MEMBERS };
#define T_fn_80196AF4_entry_MEMBERS \
    u8 p0[0x4]; \
    struct Obj80406E20_f398 *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80196AF4_entry { T_fn_80196AF4_entry_MEMBERS };
#define T_fn_801974BC_e_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x1D0]; \
    u8 f278[0x1DC]; \
    u32 f454;
struct T_fn_801974BC_e { T_fn_801974BC_e_MEMBERS };
#define T_fn_8019773C_arg0_MEMBERS \
    u8 p0[0x4C]; \
    void *f4C; \
    u8 p50[0xC]; \
    f32 f5C;
struct T_fn_8019773C_arg0 { T_fn_8019773C_arg0_MEMBERS };
#define T_801963BC_15_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4;
struct T_801963BC_15 { T_801963BC_15_MEMBERS };

typedef void Ret801C8D28;

void *SlgUnit_AddAbk(void *, s32, s32, s32, s32);

void *GnkNew(s32);
M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern S_GetCount977C8_801963BC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

s32 fn_801C128C(void *);
void SlgSound_Stop(s32,s32);

static inline BOOL Actor_IsOne(SlgFreeCursorUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 SlgUnit_RemapResId(void *, s32);

static inline void *Actor_SubResource(SlgFreeCursorUnit *p, s32 id) {
    GnuMdlInfo *table;
    T_Actor_SubResource_entry *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = SlgUnit_RemapResId(p, id);
        table = p->f21C;
        if (index >= table->f18->f8) entry = 0;
        else entry = (T_Actor_SubResource_entry *)&table->f1C[index];
        if (entry) {
            if (entry->f9 == 0) result = NULL;
            else result = entry->f4;
        } else result = NULL;
    }
    return result;
}

M2C_UNK HyEnv_CommitAttr(void *);

typedef struct Vec4Copy { union { f32 x; u32 xi; }; union { f32 y; u32 yi; }; union { f32 z; u32 zi; }; union { f32 w; u32 wi; }; } Vec4Copy;

static inline void Vec4Copy_Init(Vec4Copy *v, f32 x, f32 y, f32 z) {
v->xi=0; v->yi=0; v->zi=0; v->wi=0;
v->x=x; v->y=y; v->z=z;
}

M2C_UNK IzTask_Phase1Pre();

s32 *SlgUnit_GetFieldData(void *);

static inline void Actor_MarkStarted(SlgUnitStateLockon *p) {
    p->f4 |= 0x20000000;
}

M2C_UNK SlgUnitStateBase_Kill(void *);
#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_Phase4Pre(void *);
#else
M2C_UNK SlgUnitStateBase_Phase4Pre();
#endif
M2C_UNK fn_801B43D8(void *, s32);

struct V4 {
    f32 x, y, z, w;
};

static inline void Actor_fn_801B3A84(SlgFreeCursorUnit *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    SlgUnit_DeleteAbk((s32) arg0, arg1);
}

static inline BOOL Actor_fn_801C113C_Is1(SlgFreeCursorUnit *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

static inline BOOL Actor_fn_801C113C_Is0(SlgFreeCursorUnit *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

void *SlgUnit_FindFirstAbk(void *, s32);

void HyColl_SetFirstHitOnly(s32);

s32 HyEnv_GetMatrix(s32);

M2C_UNK IzMtx_CopyScale(s32,s32,void *);

void fn_801C02F0(void *,s32);

M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);

struct ActorVt;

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



static inline SlgUnit *GetUnk9C(void) {
    extern T_lbl_8056FF88 *gSlgMain;

    return gSlgMain != NULL ? gSlgMain->f9C : 0;
}

void *SlgUnits_FindByCharId(void *, s32, s32);

s32 SlgGetCharCategory(s32);

struct VtStageUnit {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VtStageUnit; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VtStageUnit, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VtStageUnit, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VtStageUnit, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VtStageUnit, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VtStageUnit, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VtStageUnit, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_VtStageUnit, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_VtStageUnit, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_VtStageUnit, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_VtStageUnit, 0x2C, void (*)(void *))((void *)this); }
    void v0A() { return SWV_VFN(swv_vt_VtStageUnit, 0x30, void (*)(void *))((void *)this); }
    void v0B() { return SWV_VFN(swv_vt_VtStageUnit, 0x34, void (*)(void *))((void *)this); }
    void v0C() { return SWV_VFN(swv_vt_VtStageUnit, 0x38, void (*)(void *))((void *)this); }
    void v0D() { return SWV_VFN(swv_vt_VtStageUnit, 0x3C, void (*)(void *))((void *)this); }
    void v0E() { return SWV_VFN(swv_vt_VtStageUnit, 0x40, void (*)(void *))((void *)this); }
    void v0F() { return SWV_VFN(swv_vt_VtStageUnit, 0x44, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VtStageUnit, 0x48, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VtStageUnit, 0x4C, void (*)(void *))((void *)this); }
    void v12(s32 a0) { return SWV_VFN(swv_vt_VtStageUnit, 0x50, void (*)(void *, s32))((void *)this, a0); }
    void v13() { return SWV_VFN(swv_vt_VtStageUnit, 0x54, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_VtStageUnit, 0x58, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_VtStageUnit, 0x5C, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_VtStageUnit, 0x60, void (*)(void *))((void *)this); }
    void v17() { return SWV_VFN(swv_vt_VtStageUnit, 0x64, void (*)(void *))((void *)this); }
    void v18() { return SWV_VFN(swv_vt_VtStageUnit, 0x68, void (*)(void *))((void *)this); }
    void v19() { return SWV_VFN(swv_vt_VtStageUnit, 0x6C, void (*)(void *))((void *)this); }
    void v1A() { return SWV_VFN(swv_vt_VtStageUnit, 0x70, void (*)(void *))((void *)this); }
    void v1B() { return SWV_VFN(swv_vt_VtStageUnit, 0x74, void (*)(void *))((void *)this); }
    void v1C() { return SWV_VFN(swv_vt_VtStageUnit, 0x78, void (*)(void *))((void *)this); }
    void v1D() { return SWV_VFN(swv_vt_VtStageUnit, 0x7C, void (*)(void *))((void *)this); }
    void v1E() { return SWV_VFN(swv_vt_VtStageUnit, 0x80, void (*)(void *))((void *)this); }
    void v1F() { return SWV_VFN(swv_vt_VtStageUnit, 0x84, void (*)(void *))((void *)this); }
    s32 v20(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VtStageUnit, 0x88, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v21() { return SWV_VFN(swv_vt_VtStageUnit, 0x8C, void (*)(void *))((void *)this); }
    void v22() { return SWV_VFN(swv_vt_VtStageUnit, 0x90, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_VtStageUnit, 0x94, void (*)(void *))((void *)this); }
    void v24() { return SWV_VFN(swv_vt_VtStageUnit, 0x98, void (*)(void *))((void *)this); }
    void v25() { return SWV_VFN(swv_vt_VtStageUnit, 0x9C, void (*)(void *))((void *)this); }
    void v26() { return SWV_VFN(swv_vt_VtStageUnit, 0xA0, void (*)(void *))((void *)this); }
    void v27() { return SWV_VFN(swv_vt_VtStageUnit, 0xA4, void (*)(void *))((void *)this); }
    void v28() { return SWV_VFN(swv_vt_VtStageUnit, 0xA8, void (*)(void *))((void *)this); }
    void v29() { return SWV_VFN(swv_vt_VtStageUnit, 0xAC, void (*)(void *))((void *)this); }
    void v2A() { return SWV_VFN(swv_vt_VtStageUnit, 0xB0, void (*)(void *))((void *)this); }
    void v2B() { return SWV_VFN(swv_vt_VtStageUnit, 0xB4, void (*)(void *))((void *)this); }
    void v2C(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_VtStageUnit, 0xB8, void (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    void v2D(s32 a0) { return SWV_VFN(swv_vt_VtStageUnit, 0xBC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11();
    virtual void v12(s32 arg0);
    virtual void v13();
    virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void v2C(s32 arg0, s32 arg1, s32 arg2);
    virtual void v2D(s32 arg0);
#endif
};

static inline void ActorBegin96AF4(VtStageUnit *p) { p->v16(); }
static inline void ActorDelete96AF4(GnkTaskV *p) { p->m803ABC68(); }

struct VtHitActor {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VtHitActor; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VtHitActor, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VtHitActor, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VtHitActor, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VtHitActor, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VtHitActor, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VtHitActor, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_VtHitActor, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_VtHitActor, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_VtHitActor, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_VtHitActor, 0x2C, void (*)(void *))((void *)this); }
    void v0A() { return SWV_VFN(swv_vt_VtHitActor, 0x30, void (*)(void *))((void *)this); }
    void v0B() { return SWV_VFN(swv_vt_VtHitActor, 0x34, void (*)(void *))((void *)this); }
    void v0C() { return SWV_VFN(swv_vt_VtHitActor, 0x38, void (*)(void *))((void *)this); }
    void v0D() { return SWV_VFN(swv_vt_VtHitActor, 0x3C, void (*)(void *))((void *)this); }
    void v0E() { return SWV_VFN(swv_vt_VtHitActor, 0x40, void (*)(void *))((void *)this); }
    void v0F() { return SWV_VFN(swv_vt_VtHitActor, 0x44, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VtHitActor, 0x48, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VtHitActor, 0x4C, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_VtHitActor, 0x50, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_VtHitActor, 0x54, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_VtHitActor, 0x58, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_VtHitActor, 0x5C, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_VtHitActor, 0x60, void (*)(void *))((void *)this); }
    void v17() { return SWV_VFN(swv_vt_VtHitActor, 0x64, void (*)(void *))((void *)this); }
    void v18() { return SWV_VFN(swv_vt_VtHitActor, 0x68, void (*)(void *))((void *)this); }
    void v19() { return SWV_VFN(swv_vt_VtHitActor, 0x6C, void (*)(void *))((void *)this); }
    void v1A() { return SWV_VFN(swv_vt_VtHitActor, 0x70, void (*)(void *))((void *)this); }
    void v1B() { return SWV_VFN(swv_vt_VtHitActor, 0x74, void (*)(void *))((void *)this); }
    void v1C() { return SWV_VFN(swv_vt_VtHitActor, 0x78, void (*)(void *))((void *)this); }
    void v1D() { return SWV_VFN(swv_vt_VtHitActor, 0x7C, void (*)(void *))((void *)this); }
    void v1E() { return SWV_VFN(swv_vt_VtHitActor, 0x80, void (*)(void *))((void *)this); }
    void v1F() { return SWV_VFN(swv_vt_VtHitActor, 0x84, void (*)(void *))((void *)this); }
    void v20() { return SWV_VFN(swv_vt_VtHitActor, 0x88, void (*)(void *))((void *)this); }
    void v21() { return SWV_VFN(swv_vt_VtHitActor, 0x8C, void (*)(void *))((void *)this); }
    void v22() { return SWV_VFN(swv_vt_VtHitActor, 0x90, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_VtHitActor, 0x94, void (*)(void *))((void *)this); }
    void v24() { return SWV_VFN(swv_vt_VtHitActor, 0x98, void (*)(void *))((void *)this); }
    void v25() { return SWV_VFN(swv_vt_VtHitActor, 0x9C, void (*)(void *))((void *)this); }
    void v26() { return SWV_VFN(swv_vt_VtHitActor, 0xA0, void (*)(void *))((void *)this); }
    void v27() { return SWV_VFN(swv_vt_VtHitActor, 0xA4, void (*)(void *))((void *)this); }
    void v28() { return SWV_VFN(swv_vt_VtHitActor, 0xA8, void (*)(void *))((void *)this); }
    void v29() { return SWV_VFN(swv_vt_VtHitActor, 0xAC, void (*)(void *))((void *)this); }
    void v2A() { return SWV_VFN(swv_vt_VtHitActor, 0xB0, void (*)(void *))((void *)this); }
    s32 CanHit(void *a0) { return SWV_VFN(swv_vt_VtHitActor, 0xB4, s32 (*)(void *, void *))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A();
    virtual s32 CanHit(void *other);
#endif
};

static inline s32 Actor_CanHit(VtHitActor *self, void *other) { return self->CanHit(other); } 

void SlgUnitStateBase_Phase3Pre();

#pragma push

#pragma pop

void SlgMovie_Stop(void *);

M2C_UNK IzMtx_Copy(u32, u32);

void SlgMovie_LoadStart(void *, s32, s32, f32);

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

extern void SlgUnitStateBase_CanChangeState();
#ifdef TARGET_PC
M2C_UNK SlgUnitStateLockon_dtor(s32, s32);
#else
M2C_UNK SlgUnitStateLockon_dtor(s32);
#endif
extern void SlgUnitStateLockon_Slot58();
extern void SlgUnitStateLockon_OnMessageThunk();
void SlgUnitStateLockon_Kill(SlgUnitStateLockon *arg0);
void SlgUnitStateLockon_Slot4C(SlgUnitEntAxStateLockon *arg0);
void SlgUnitStateLockon_Phase2Pre(SlgUnitStateLockon *arg0);
void SlgUnitStateLockon_Phase3Pre(SlgUnitChar10015StateLockon *arg0);
void SlgUnitStateLockon_Phase4Pre(struct ActorVt *arg0);
void SlgUnitStateLockon_Procedure(SlgUnitStateLockon *arg0, s32 arg1);
s32 SlgUnitStateLockon_Slot5C(T_fn_8019773C_arg0 *arg0);
#ifdef TARGET_PC
void SlgUnitStateLockon_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgUnitStateLockon_dtor_thunk(s32 arg0);
#endif
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitStateLockon_vtbl[24] = {
    0, 0, &SlgUnitStateLockon_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitStateLockon_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateLockon_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateLockon_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateLockon_Kill, 0, 0,
    &SlgUnitStateLockon_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgUnitStateLockon_OnMessageThunk, &SlgUnitStateLockon_Slot4C,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateLockon_Procedure, &SlgUnitStateLockon_Slot58, &SlgUnitStateLockon_Slot5C
};  /* 0x80405B68 size 0x60 */

void fn_80196AF4(SlgUnitStateLockon *,s32);
void fn_801974BC(SlgUnitStateLockon *);
void fn_801BD3B4(void *,s32);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *SlgUnitStateLockon_ctor(SlgUnitStateLockon *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {

SlgUnit *obj;
s32 state,kind;
SlgUnitStateBase_ctor(arg0,arg1,arg2,arg3,arg4);
arg0->f10 = SlgUnitStateLockon_vtbl;
arg0->f34.f0 = &SlgUnitStateLockon_vtbl[14];
arg0->f0=0x4E4F434C;
arg0->f60=0;
arg0->f64=0;
arg0->f68 = 0;
arg0->f6C=0;
arg0->f4C->fF4 = 0;
obj=(SlgUnit *)arg0->f4C;
obj->fA4|=0x02000000;
obj->fB0|=0x40;
state=arg0->f4C->f3B4;
if((u32)(state-2)<=1 || state==0) goto normal; /* goto ladder: a switch compiles to a different compare sequence */
if(state==1) goto special;
goto after;
normal: fn_80196AF4(arg0,arg4); goto after;
special: fn_801974BC(arg0);
after:;
obj=(SlgUnit *)arg0->f4C;
kind=obj->f3FC;
if((kind>=14 && kind<=17)||kind==19||kind==24) obj->fB0&=~0x10000000;
else fn_801C02F0(obj,5);
ActorVt *vActorVt = (ActorVt *)arg0->f4C;
vActorVt->v18(0x1C);
fn_801BD3B4(arg0->f4C,arg3);
return arg0;
}
#pragma global_optimizer reset

void SlgUnitStateLockon_Kill(SlgUnitStateLockon *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    ActorVt *obj;

    obj = (ActorVt *)arg0->f68;
    if (obj != NULL) {
        obj->v03();
        arg0->f68 = NULL;
    }
    Actor_fn_801B3A84(arg0->f4C, 0x10);
    Actor_fn_801B3A84(arg0->f4C, 0x2A94);
    fn_801B43D8(arg0->f4C, 0x1F4);
    if (arg0->f4C->f3F8 != 0xF && arg0->f64 != 0 &&
        gSlgRoot->f64 != NULL) {
        SlgMovie_Stop(gSlgRoot->f64);
    }
    SlgUnitStateBase_Kill(arg0);
}

void SlgUnitStateLockon_Slot4C(SlgUnitEntAxStateLockon *arg0) {
    extern T_lbl_8056FF88 *gSlgMain;
    extern S_GetCount977C8_801963BC *gSlgWork;
    T_fn_801965AC_obj *obj;
    s32 state;

    ActorVt *vActorVt2 = (ActorVt *)arg0->f4C;
    vActorVt2->v45(6);
    SlgSound_Stop(GetUnk9C()->f48, 0x1C);
    obj = (T_fn_801965AC_obj *)(gSlgMain != NULL ? gSlgMain->f80 : NULL);
    if (obj != NULL) {
        obj->f4C &= ~4;
    }
    state = arg0->f4C->f3F8;
    if ((u32) (state - 0xE) > 3 && state != 0xB) {
        gSlgWork->f64_s.fB4C = 0;
    }
    ActorVt *vActorVt3 = (ActorVt *)arg0->f4C;
    vActorVt3->v18(0x1D);
}

void fn_801BD6F0(void *);
void SlgUnitStateLockon_Phase2Pre(SlgUnitStateLockon *arg0) {
extern T_lbl_8056FF68 *gSlgFlag;

u8 mat[0x30]; Vec4Copy v;
SlgUnit *p; R_fn_801B4334 *q; s32 kind,type,valid; u32 flags;
IzTask_Phase2Pre();
flags=arg0->f48;
if(!(flags&3)){
if(!(((volatile SlgUnitStateLockon *)arg0)->f4&0x20000000)){ /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
Actor_MarkStarted(arg0);
if(!(flags&0x11)){
ActorVt *vActorVt4 = (ActorVt *)arg0->f4C;
vActorVt4->v44(6,1,-1);
p=gSlgMain?gSlgMain->f9C:0;
SlgSound_Play(p->f48,8,0,1,-1,0.0f);
}
}
p=(SlgUnit *)(gSlgMain?gSlgMain->f80:NULL);
if(p){
type=arg0->f4C->f3B8;valid=1;
if(type==0)goto k0;if(type==1)goto k1;if(type==2)goto k2;if(type==3)goto k3;if(type==4)goto k4; /* goto ladder: a switch compiles to a different compare sequence */
goto kinvalid;
k0:kind=0;goto kdone;k1:kind=1;goto kdone;k2:kind=2;goto kdone;k3:kind=3;goto kdone;k4:kind=6;goto kdone;
kinvalid:valid=0;
kdone:if(valid){p->f4C|=4;p->f64=kind;}
}
type=arg0->f4C->f3B4;
if((u32)(type-2)<=1 || type==0)goto normal; /* goto ladder: a switch compiles to a different compare sequence */
if(type==1)goto special;
goto after;
normal:
if(arg0->f60 || gSlgWork->f64_s.fCDC_s!=(u32)arg0->f58){
fn_80196AF4(arg0,arg0->f58);
ActorVt *vActorVt5 = (ActorVt *)arg0->f4C;
vActorVt5->v18(0x1D);
ActorVt *vActorVt6 = (ActorVt *)arg0->f4C;
vActorVt6->v18(0x1C);
arg0->f60=0;
}goto after;
special:fn_801974BC(arg0);
after:
ActorVt *vActorVt7 = (ActorVt *)arg0;
valid=vActorVt7->v20();
if(valid){
q=(R_fn_801B4334 *)SlgUnit_FindFirstAbk(arg0->f4C,0x2A94);
if(gSlgFlag->f0==9 && Actor_fn_801C113C_Is1(arg0->f4C)){
p=(SlgUnit *)arg0->f4C;
if(p->f3B8==2){
IzMtx_Copy((u32)mat, (u32)p->f368);
Vec4Copy_Init(&v,1.75f,1.75f,1.0f);
IzMtx_CopyScale((s32)mat,(s32)mat,&v);
IzMtx_Copy((u32)(q->f114), (u32)((s32)mat));
q->fE8|=2;
}}
if(q)q->fE8&=~8;
}
type=gSlgFlag->f284;
if(type){p=(SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64_s,type,0);if(p)fn_801BD6F0(p);}
}
}
M2C_UNK HyEnv_PushMatrix(s32);
M2C_UNK HyEnv_PopMatrix(s32);

M2C_UNK HyEnv_SetMatrix(s32,void*);
M2C_UNK HyObject_DrawFx(s32);

typedef struct V4Words { u32 w[sizeof(V4) / 4]; } V4Words; /* V4 as words: C++ would copy it member by member */
void SlgUnitStateLockon_Phase3Pre(SlgUnitChar10015StateLockon *arg0) {
extern s32 gHyCurrentEnv;
extern const struct V4 lbl_803C24C0;

struct V4 v;
S80362BB0 *gfx;
u64 saved;
s32 mat;
BOOL check;
((void (*)(s32))SlgUnitStateBase_Phase3Pre)((s32)arg0);
ActorVt *vActorVt8 = (ActorVt *)arg0;
if(!(arg0->f48&5) && arg0->f68 && vActorVt8->v20()) {
gfx=(S80362BB0 *)gHyCurrentEnv;
saved=gfx->f120->f42;
((M2C_UNK (*)(s32))HyEnv_CommitAttr)((s32)gfx);
gfx->f120->f42 = 6000;
HyEnv_PushMatrix(gHyCurrentEnv);
{SlgUnit *actor=arg0->f4C;HyEnv_SetMatrix(gHyCurrentEnv,actor->f368);}
check=Actor_IsZero(arg0->f4C);
if(check) {
mat=HyEnv_GetMatrix(gHyCurrentEnv);
*(V4Words *)&v = *(V4Words *)&lbl_803C24C0;
v.y=100.0f;
IzMtx_CopyScale(mat,mat,&v);
}
HyObject_DrawFx(arg0->f68);
HyEnv_PopMatrix(gHyCurrentEnv);
gfx=(S80362BB0 *)gHyCurrentEnv;
HyEnv_CommitAttr((void *)gfx);
gfx->f120->f42 = saved&0xffff;
}
}

void SlgUnitStateLockon_Phase4Pre(ActorVt *arg0) { GnuMdlInfo *obj = (GnuMdlInfo *)arg0;
#ifdef TARGET_PC
    SlgUnitStateBase_Phase4Pre(arg0); /* PC: r3 passed through */
#else
    SlgUnitStateBase_Phase4Pre();
#endif
    if (!(obj->f48 & 3) && arg0->v21() != 0) {
        obj->f4 |= 0x08000000;
    }
}

void fn_80196AF4(SlgUnitStateLockon *arg0,s32 arg1) {
    SlgUnit *vObj80406E20;
void fn_801977C8(void);
M2C_UNK SlgUnit_SetMdlNumber(s32,s32,s32,s32);
Ret801C8D28 SlgUnit_UpdateTransform(void*); void fn_801CBC9C(void*,const void*);
void fn_801B8538(void*); s32 SlgGetCharCategory(s32);
s32 HyColl_GetBackfaceCull(void); s32 HyColl_IsFirstHitOnly(void);
void HyColl_SetBackfaceCull(s32); void HyColl_SetFirstHitOnly(s32);
void IzMtx_Concat(s32,s32,void*); 
void IzMtx_CopyTranslate(void*,void*,void*);
s32 fn_801B8264(void*,s32,void*); s32 IzIRand(s32);
 void *SlgUnit_CreateAbkFromDesc(void*,void*,s32,s32);
void *SlgUnit_AddAbk(void*,s32,s32,s32,s32);
s32 *SlgUnit_GetFieldData(void*); s32 fn_801699B4(void*);
void SlgMovie_LoadStart(void*,s32,s32,f32);
void *GnkNew(s32); void *HyObject_ctor(void*); M2C_UNK HyObject_SetModel(void*,s32);
extern T_lbl_8056FFC8 *gSlgRoot;

Vec4Copy vec; f32 matrix[12];
HyObject **target=(HyObject **)arg1;
HyObject *p; Obj80406E20_f398 *resource; T_fn_80196AF4_entry *entry; GnuMdlInfo *table;
u32 index,choice; s32 mode; BOOL test;
u32 limit,n;void **walk;u32 *count;S_GetCount977C8_801963BC *stage;void **list;s32 special,old0,old1;u32 i;S801CBC9C *candidate;
s16 sound;
fn_801977C8();
p=(HyObject *)arg0->f4C;
switch(p->f3B4){case 0:SlgUnit_SetMdlNumber((s32)p,16,0,-1);break;case 3:SlgUnit_SetMdlNumber((s32)p,17,0,-1);break;case 2:SlgUnit_SetMdlNumber((s32)p,18,0,-1);break;}
if(Actor_IsOne(arg0->f4C))arg0->f4C->fB0|=0x08000000;
stage=gSlgWork;
count=&stage->f64_s.fB4C+1; *--count=0; list=(void**)&stage->f64_s.fB4C; list++;
gSlgWork->f64_s.fCDC_s = arg1;
if(!target)return;
p=(HyObject *)arg0->f4C;
if(*target!=p && (((u32)p->f54)&4) && (Actor_IsZero(p)||arg0->f4C->f45C!=2)){
candidate=(S801CBC9C *)(*target);SlgUnit_UpdateTransform(candidate);fn_801CBC9C(arg0->f4C,candidate->f29C);}
ActorBegin96AF4((VtStageUnit *)arg0->f4C);fn_801B8538(arg0->f4C);
p=(HyObject *)(*target);special=-1;p->fA4|=0x01000000;
*list=*target;(*count)++;
test=SlgGetCharCategory((*target)->f94)==3;if(test)special=0;
p=(HyObject *)arg0->f4C;if(!p->f398 && p->f3B8!=3)return;
old0=HyColl_GetBackfaceCull();old1=HyColl_IsFirstHitOnly();limit=99;
if(arg0->f4C->fA4&0x40000000)limit=1;
i=0;n=gSlgWork->f64_s.f350;walk=(void**)(gSlgWork->f64_s.f1C4);
for(;i<n;walk++,i++){
S801CBC9C *candidate = (S801CBC9C *)(*walk);
if((void *)*target==candidate || *count>=limit)continue;
if(!Actor_CanHit((VtHitActor *)arg0->f4C,candidate))continue;
p=(HyObject *)arg0->f4C;
if(p->f398){
if(p->f184)IzMtx_Concat((s32)matrix,(s32)arg0->f4C->f368,((void *)p->f184));else IzMtx_Copy((u32)matrix, (u32)arg0->f4C->f368);
p=(HyObject *)arg0->f4C;if(p->f3B4==3 && p->f94==5 && Actor_IsZero(p)){
vec.xi=0;vec.yi=0;vec.zi=0;vec.wi=0;vec.x=1.0f;IzMtx_CopyTranslate(matrix,matrix,&vec);}
if(!fn_801B8264(candidate,arg0->f4C->f398_p->f0,matrix))continue;
}
candidate->fA4|=0x01000000;
if(special<0){test=SlgGetCharCategory(candidate->f94)==3;if(test)special=*count;}
list[*count]=candidate;(*count)++;
}
HyColl_SetBackfaceCull(old0);HyColl_SetFirstHitOnly(old1);
if(arg0->f4C->f94==6 && Actor_IsOne(arg0->f4C) && arg0->f4C->f3B8==1 && *count>3){
{void **walk;u32 i;for(walk=list+1,i=1;i<*count-1;walk++,i++){index=i+IzIRand(*count-i-1)+1;p=(HyObject *)(*walk);*walk=list[index];list[index]=p;}
}
{HyObject **walk;u32 i;for(walk=(HyObject **)list+3,i=3;i<*count;walk++,i++)(*walk)->fA4&=~0x01000000;
}
*count=3;special=-1;{HyObject **walk;u32 i;for(walk=(HyObject **)list,i=0;i<*count;walk++,i++){test=SlgGetCharCategory((*walk)->f94)==3;if(test){special=i;break;}}
}
}
if(special>0){p=(HyObject *)(*list);*list=list[special];list[special]=p;}
p=(gSlgWork->f50);if(p)p=(HyObject *)(p->f20+gSlgFlag->f8*0x17C);else p=0;
mode=p?p->f0:0;
if(mode!=2){SlgFreeCursorUnit *actor;u32 i;S801CBC9C *candidate;for(i=0;i<*count;list++,i++){candidate=(S801CBC9C *)(*list);actor=arg0->f4C;if(actor!=((void *)candidate) && (candidate->f54&4)){SlgUnit_UpdateTransform(actor);fn_801CBC9C(candidate,&actor->f29C);}}
}
{u32 choice;S801CBC9C *candidate;
Actor_fn_801B3A84(arg0->f4C,0x2A94);p=(HyObject *)arg0->f4C;candidate=0;
switch(p->f3B8){
case 0:resource=(Obj80406E20_f398 *)Actor_SubResource((SlgFreeCursorUnit *)p, 0x28);if(resource && resource->f0)candidate=(S801CBC9C *)SlgUnit_CreateAbkFromDesc(arg0->f4C,resource,0x2A94,0);break;
case 1:resource=(Obj80406E20_f398 *)Actor_SubResource((SlgFreeCursorUnit *)p, 0x2B);if(resource && resource->f0)candidate=(S801CBC9C *)SlgUnit_CreateAbkFromDesc(arg0->f4C,resource,0x2A94,0);break;
case 2:
if(*SlgUnit_GetFieldData(p)==0)candidate=(S801CBC9C *)SlgUnit_AddAbk(arg0->f4C,gSlgWork->f64->f70,0x16,0x2A94,0);
else if(*SlgUnit_GetFieldData(arg0->f4C)==1)candidate=(S801CBC9C *)SlgUnit_AddAbk(arg0->f4C,gSlgWork->f64->f70,0x1D,0x2A94,0);
else candidate=(S801CBC9C *)SlgUnit_AddAbk(arg0->f4C,gSlgWork->f64->f70,0x1E,0x2A94,0);break;
case 3:if(!p->f21C)resource=0;else{index=SlgUnit_RemapResId(p,0x2B);table=(GnuMdlInfo *)(p->f21C);if(index>=table->f18->f8)entry=0;else entry=(T_fn_80196AF4_entry *)&table->f1C[index];if(entry){if(1U>=entry->f9)resource=0;else resource=&entry->f4[1U];}else resource=0;}if(resource && resource->f0 && Actor_IsOne(arg0->f4C))candidate=(S801CBC9C *)SlgUnit_CreateAbkFromDesc(arg0->f4C,resource,0x2A94,0);break;
case 4:choice=0;if(p->f94==1 && fn_801699B4(gSlgWork->f50)>=2)choice=1;p=(HyObject *)arg0->f4C;if(!p->f21C)resource=0;else{index=SlgUnit_RemapResId(p,0x30);table=(GnuMdlInfo *)(p->f21C);if(index>=table->f18->f8)entry=0;else entry=(T_fn_80196AF4_entry *)&table->f1C[index];if(entry){if(choice>=entry->f9)resource=0;else resource=&entry->f4[choice];}else resource=0;}if(resource && resource->f0)candidate=(S801CBC9C *)SlgUnit_CreateAbkFromDesc(arg0->f4C,resource,0x2A94,0);break;
}
if(candidate){candidate->fE8|=0x20;IzMtx_Copy((u32)&candidate->f114, (u32)arg0->f4C->f368);candidate->fE8|=0xA;}
}
{SlgFreeCursorUnit *actor=arg0->f4C;
if((s32)actor->f3B4==3 && gSlgRoot->f64 && !arg0->f64){
if(actor->fAC&4)sound=-1;else if(actor->f3B8==3)sound=0x992;else sound=actor->f238_p->f278;
if(sound>=0){SlgMovie_LoadStart(gSlgRoot->f64,sound,0,-1.0f);arg0->f64=1;}}}
if((void *)arg0->f4C->f39C){
p=(HyObject *)arg0->f68;if(p){ActorDelete96AF4((GnkTaskV *)p);arg0->f68=0;}
p=(HyObject *)GnkNew(0x150);if(p)p=(HyObject *)HyObject_ctor(p);arg0->f68=p;
if(p){vObj80406E20 = (SlgUnit *)arg0->f4C; resource=(Obj80406E20_f398 *)vObj80406E20->f39C;if(resource)HyObject_SetModel(p,resource->f0);}
}
}

void fn_801974BC(SlgUnitStateLockon *arg0) {
    extern S_GetCount977C8_801963BC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    void fn_801977C8(void);
    M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
#ifdef TARGET_PC
    void fn_801B8538(void *);
#else
    void fn_801B8538(s32);
#endif
    Ret801C8D28 SlgUnit_UpdateTransform(void *);
    s32 *SlgUnit_GetFieldData(void *);
    void fn_801CBC9C(void *, const void *);
    s32 IzCollCapsuleCapsule(void *, void *);
    s32 IzCollBoxCapsule(void *, void *);
    u32 n;
    void **list;
    u32 i;
    T_fn_801974BC_e *e;
    void **list2;
    u32 m;
    u32 j;
    SlgFreeCursorUnit *t;
    S8019F284 *world;
    HyObject *mgr;
    Obj80406E20_f398 *p;
    s32 state;

    fn_801977C8();
    SlgUnit_SetMdlNumber((s32)arg0->f4C, 0x10, 0, -1);
    if (Actor_fn_801C113C_Is1(arg0->f4C)) {
        arg0->f4C->fB0 |= 0x08000000;
    }
    if (arg0->f68 != NULL) {
        ActorVt *vActorVt9 = (ActorVt *)arg0->f68;
        vActorVt9->v03();
        arg0->f68 = NULL;
    }
    gSlgWork->f64_s.fB4C = 0;
    gSlgWork->f64_s.fCDC_s = 0;
#ifdef TARGET_PC
    fn_801B8538((void *)arg0->f4C);
#else
    fn_801B8538((s32)arg0->f4C);
#endif
    n = gSlgWork->f64_s.f350;
    list = (void **) (gSlgWork->f64_s.f1C4);
    for (i = 0; i < n; list++, i++) {
        e = (T_fn_801974BC_e *)(*list);
        if (gSlgWork->f64_s.fB4C < 0x63) {
            if (arg0->f4C->f454 == e->f454) {
                goto selected;
            }
            if (e->f94 == 0x7D0) {
                goto selected;
            }
            if (e->f94 != 0x7D1) {
                continue;
            }
selected:
            ActorVt *vActorVt10 = (ActorVt *)arg0->f4C;
            if (vActorVt10->v43(e) == 0) {
                continue;
            }
            if (Actor_fn_801C113C_Is0(arg0->f4C)) {
                SlgUnit_UpdateTransform(e);
                if (IzCollCapsuleCapsule(arg0->f4C->f8C->f2F24, e->f278) == 0) {
                    continue;
                }
            } else {
                SlgUnit_UpdateTransform(e);
                if (IzCollBoxCapsule(gSlgWork->f64_s.f2F64, e->f278) == 0) {
                    continue;
                }
            }
            e->fA4 |= 0x01000000;
            world = &gSlgWork->f64_s;
            world->fB50[world->fB4C] = e;
            gSlgWork->f64_s.fB4C++;
        }
    }
    mgr = gSlgWork->f50;
    list2 = (void **) (gSlgWork->f64_s.fB50);
    m = gSlgWork->f64_s.fB4C;
#ifdef TARGET_PC
    p = (Obj80406E20_f398 *)(mgr != NULL ? (u8 *)(mgr->f20 + gSlgFlag->f8 * 0x17C) : (u8 *) 0);
#else
    p = (Obj80406E20_f398 *)(mgr != NULL ? mgr->f20 + gSlgFlag->f8 * 0x17C : (u8 *) 0);
#endif
    state = p != NULL ? p->f0 : 0;
    if (state != 2) {
        for (j = 0; j < m; list2++, j++) {
            t = (SlgFreeCursorUnit *)(*list2);
            if (arg0->f4C != t
                && (t->f54 & 4)
                && (u32)*SlgUnit_GetFieldData(t) <= 2) {
                fn_801CBC9C(t, &arg0->f4C->fBC);
            }
        }
    }
}

static void fn_80197728(SlgUnitStateLockon *arg0);

void SlgUnitStateLockon_Procedure(SlgUnitStateLockon *arg0, s32 arg1) {
    if (arg1 == 0x1E) {
        fn_80197728(arg0);
    }
}

static void fn_80197728(SlgUnitStateLockon *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
}

s32 SlgUnitStateLockon_Slot5C(T_fn_8019773C_arg0 *arg0) {
    s32 fn_801C128C(void *);
    void *SlgUnits_FindByCharId(void *, s32, s32);
    s32 fn_801BD820(void *);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern S_GetCount977C8_801963BC *gSlgWork;

    if (fn_801C128C(arg0->f4C) == 0) {
        return 1;
    }
    if (gSlgFlag->f284 != 0) {
        if (fn_801BD820(SlgUnits_FindByCharId(&gSlgWork->f64_s, gSlgFlag->f284, 0)) == 0) {
            return 0;
        }
    }
    return arg0->f5C >= 20.0f;
}

static inline u32 GetCount977C8(S_GetCount977C8_801963BC *mgr) {
    return mgr->f64_s.f350;
}
void fn_801977C8(void) {
    T_801963BC_15 *v801963BC_15;
    extern S_GetCount977C8_801963BC *gSlgWork;
    u32 n;
    void **list;
    u32 i;

    list = (void **) (gSlgWork->f64_s.f1C4);
    n = GetCount977C8(gSlgWork);
    for (i = 0; i < n; i++) {
        v801963BC_15 = (T_801963BC_15 *)list[i];
        v801963BC_15->fA4 &= ~0x01000000;
    }
}

#ifdef TARGET_PC
void SlgUnitStateLockon_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgUnitStateLockon_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateLockon_dtor(s32, s32);
#else
    M2C_UNK SlgUnitStateLockon_dtor(s32);
#endif
#ifdef TARGET_PC
    SlgUnitStateLockon_dtor(arg0 - 0x34, arg1); /* PC: r4 passed through */
#else
    SlgUnitStateLockon_dtor(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void fn_801B8538(void *);
#else
void fn_801B8538(s32);
#endif

extern const struct V4 lbl_803C24C0 = { 1.0f, 0.0f, 1.0f, 0.0f };

} /* extern "C" */

/* Functions from 0x801AE04C to 0x801AF724, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgCursorInvol.h"
#include "cls/GnkTask.h"
#include "cls/SlgUnitCursorBase.h"
#include "cls/S801A67E0.h"
#include "cls/SlgUnit.h"
#include "cls/S8019F284.h"
/* structs of this unit (struct conversion, hgen) */
/* S_IsAtIndex_801AE04C: first parameter of IsAtIndex */
#define S_IsAtIndex_801AE04C_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    s32 f4C; \
    u8 p50[0x148]; \
    s32 f198;
typedef struct S_IsAtIndex_801AE04C { S_IsAtIndex_801AE04C_MEMBERS } S_IsAtIndex_801AE04C;
/* SlgCursorEnableFly: vtable SlgCursorEnableFly_vtbl (auto/text_801AE04C.c) */
typedef struct SlgCursorEnableFly { Obj80406768_MEMBERS } SlgCursorEnableFly;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct S801A67E0_f468 S801A67E0_f468;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_80197728_arg0 T_fn_80197728_arg0;
typedef struct T_fn_801AE04C_obj T_fn_801AE04C_obj;
typedef struct T_fn_801AE0DC_p T_fn_801AE0DC_p;
/* what a stage record's f140 points to */
typedef struct V_fn_801AE0DC_V_fn_801AE0DC_lbl_8056FF {
    u8 p0[0xDC];
    f32 fDC;
} V_fn_801AE0DC_V_fn_801AE0DC_lbl_8056FF;
typedef struct T_fn_801AE640_obj T_fn_801AE640_obj;
typedef struct T_fn_801AF258_obj T_fn_801AF258_obj;
typedef struct T_fn_801AF46C_b T_fn_801AF46C_b;
typedef struct T_lbl_8056FFBC {
    u8 p0[0x50];
    struct T_lbl_8056FFBC_f50 *f50;
    u8 p54[0x10];
    u8 f64[0x4];
    struct S801A67E0 *f68;
    u8 p6C[0xCD4];
    void **fD40;
    u8 pD44[0x2240];
    s32 f2F84;
    u8 p2F88[0x24];
    f32 f2FAC;
    f32 f2FB0;
    f32 f2FB4;
    u8 p2FB8[0xF4];
    f32 f30AC[4]; /* a rotation (HyVecToAnglesV turns it into three angles) */
} T_lbl_8056FFBC;
#define S801A67E0_f468_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct S801A67E0_f468 { S801A67E0_f468_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    struct T_fn_801AE0DC_p *f20; \
    u8 p24[0x24]; \
    f32 f48; \
    u8 p4C[0x20]; \
    f32 f6C; \
    u8 p70[0x4E]; \
    s16 fBE;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_80197728_arg0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
struct T_fn_80197728_arg0 { T_fn_80197728_arg0_MEMBERS };
#define T_fn_801AE04C_obj_MEMBERS \
    u8 p0[0x3A4]; \
    f32 f3A4;
struct T_fn_801AE04C_obj { T_fn_801AE04C_obj_MEMBERS };
#define T_fn_801AE0DC_p_MEMBERS \
    u8 p0[0x48]; \
    f32 f48; \
    u8 p4C[0x20]; \
    f32 f6C; \
    u8 p70[0xD0]; \
    struct V_fn_801AE0DC_V_fn_801AE0DC_lbl_8056FF *f140; \
    u8 p144[0x38];
struct T_fn_801AE0DC_p { T_fn_801AE0DC_p_MEMBERS };
#define T_fn_801AE640_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x31C]; \
    s32 f3B4;
struct T_fn_801AE640_obj { T_fn_801AE640_obj_MEMBERS };
#define T_fn_801AF258_obj_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_801AF258_obj { T_fn_801AF258_obj_MEMBERS };
#define T_fn_801AF46C_b_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x40]; \
    struct T_fn_801AF46C_b *f90;
struct T_fn_801AF46C_b { T_fn_801AF46C_b_MEMBERS };

typedef void Ret801C8D28;

/* first declared in a C region of the file this was cut from: keeps C linkage */

S801A67E0 *SlgUnits_FindById(void *, s32);

extern T_lbl_8056FFBC *gSlgWork;

typedef struct { s32 a, b, c; } S3_801AE0DC;

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

s32 fn_801C128C(void *);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

s32 *SlgUnit_GetFieldData(void *);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 IzVec_Add(const struct V4 *, s32);
M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

#pragma cplusplus on

extern "C" Ret801C8D28 SlgUnit_UpdateTransform(void *);


#pragma cplusplus off
s32 SlgArmsSimpleWindow_GetOpenType(void *, s32);
#pragma cplusplus reset

static inline s32 IsAtIndex(S_IsAtIndex_801AE04C *arg0, s32 arg1) {
    s32 state;

    if (arg0->f198 == 0) {
        return 0;
    }
    state = arg0->f4C;
    if (!(0 <= state && state <= 2)) {
        return 0;
    }
    return arg0->f48 == SlgArmsSimpleWindow_GetOpenType(arg0, arg1);
}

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

struct Vt10Obj {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_Vt10Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_Vt10Obj, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_Vt10Obj, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_Vt10Obj, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_Vt10Obj, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_Vt10Obj, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_Vt10Obj, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_Vt10Obj, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_Vt10Obj, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_Vt10Obj, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_Vt10Obj, 0x2C, void (*)(void *))((void *)this); }
    void v0A() { return SWV_VFN(swv_vt_Vt10Obj, 0x30, void (*)(void *))((void *)this); }
    void v0B() { return SWV_VFN(swv_vt_Vt10Obj, 0x34, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
#endif
};

extern "C" s32 SlgGetCharCategory(s32);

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

struct LoaderStageActor : VtStageUnit { 
#ifdef TARGET_PC
    void *v2E() { return SWV_VFN(swv_vt_VtStageUnit, 0xC0, void * (*)(void *))((void *)this); }
#else
    virtual void *v2E();
#endif
     };
extern "C" {
static inline void LoaderSetState191A08(StateHolder *p,s32 state) { p->state.SetState(state); }
static inline void LoaderDestroy191A08(Vt10Obj *p) { p->v0B(); }
static inline void LoaderNotify191A08(VtStageUnit *p,s32 state) { p->v12(state); }
static inline void LoaderStart191A08(VtStageUnit *p) { p->v2A(); }
typedef struct T_ActorTargetCountRef96AF4_p {
    u8 p0[0xBB0];
    u32 fBB0;
} T_ActorTargetCountRef96AF4_p;
static inline u32 &ActorTargetCountRef96AF4(T_ActorTargetCountRef96AF4_p *p) { return p->fBB0; }
static inline void ActorBegin96AF4(VtStageUnit *p) { p->v16(); }
static inline void ActorDelete96AF4(Vt10Obj *p) { p->v03(); }
static inline void *LoaderChild191A08(LoaderStageActor *p) { return p->v2E(); }
}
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

extern "C" { static inline s32 Actor_CanHit(VtHitActor *self, void *other) { return self->CanHit(other); } }


#pragma cplusplus reset

s32 SlgPadSys_IsStickInput(void);

M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);

static void fn_80197728(T_fn_80197728_arg0 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

void * fn_8019F630(void *arg0, s32 arg1);

#ifdef TARGET_PC
extern const char SlgSoundStrings[];
#else
const char SlgSoundStrings[];
#endif

M2C_UNK GnuVecToAngles(s32*,f32,f32,f32);

s32 SlgUnitCursorBase_ctor(void *arg0, void *arg1);

void SlgUnitCursorBase_Kill(s32 arg0);

void SlgUnitCursorBase_Phase1Pre(void *arg0);

void SlgUnitCursorBase_Phase2Pre(s32 self);

M2C_UNK SlgUnitCursorBase_Phase3Pre(void *arg0);

M2C_UNK SlgUnitCursorBase_Procedure(void *arg0, s32 arg1);

void SlgUnitCursorBase_StartTrunk(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801ABB94(void *arg0);

void fn_801AC3BC(void *arg0, struct V4 *arg1, void *arg2);

void fn_801AC474(void *arg0, struct V4 *arg1, void *arg2);

void SlgUnitCursorBase_Procedure_thunk(s32 arg0, s32 arg1);

void Obj80406A30_Phase2Pre(Obj80406A30 *arg0);
void Obj80406A30_Procedure(Obj80406A30 *arg0, s32 arg1);
void SlgCursorInvol_Phase2Pre(SlgCursorInvol *arg0);
void SlgCursorCoop_Kill(SlgCursorCoop *arg0);
void SlgCursorCoop_Phase2Pre(SlgCursorCoop *arg0);
void SlgCursorEnableFly_Phase2Pre(SlgCursorEnableFly *arg0);
void Obj804068F0_Kill(s32 arg0);
void Obj804068F0_Phase2Pre(Obj804068F0 *arg0);
void Obj804068F0_Procedure(Obj804068F0 *arg0, s32 arg1);
M2C_UNK Obj80406A30_dtor(s32 arg0, s32 arg1);
M2C_UNK SlgCursorInvol_dtor(s32 arg0, s32 arg1);
void *SlgCursorCoop_dtor(void *arg0, s32 arg1);
void *SlgCursorEnableFly_dtor(void *arg0, s32 arg1);
void *Obj804068F0_dtor(void *arg0, s32 arg1);
void Obj80406A30_dtor_thunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void Obj80406A30_Procedure_thunk(s32 arg0, s32 arg1);
#else
void Obj80406A30_Procedure_thunk(s32 arg0);
#endif
void SlgCursorInvol_dtor_thunk(s32 arg0, s32 arg1);
void SlgCursorCoop_dtor_thunk(s32 arg0, s32 arg1);
void SlgCursorEnableFly_dtor_thunk(s32 arg0, s32 arg1);
void Obj804068F0_dtor_thunk(s32 arg0, s32 arg1);
void Obj804068F0_Procedure_thunk(s32 arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *Obj804068F0_vtbl[20] = {
    0, 0, &Obj804068F0_dtor, &SlgUnitCursorBase_Phase1Pre,
    &IzTask_Phase1Post, &Obj804068F0_Phase2Pre, &IzTask_Phase2Post, &SlgUnitCursorBase_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &Obj804068F0_Kill, 0, 0,
    &Obj804068F0_dtor_thunk, &SlgMsgNode_BroadcastMessage, &Obj804068F0_Procedure_thunk, &Obj804068F0_Procedure
};  /* 0x804068F0 size 0x50 */
void *SlgCursorEnableFly_vtbl[20] = {
    0, 0, &SlgCursorEnableFly_dtor, &SlgUnitCursorBase_Phase1Pre,
    &IzTask_Phase1Post, &SlgCursorEnableFly_Phase2Pre, &IzTask_Phase2Post, &SlgUnitCursorBase_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitCursorBase_Kill, 0, 0,
    &SlgCursorEnableFly_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgUnitCursorBase_Procedure_thunk, &SlgUnitCursorBase_Procedure
};  /* 0x80406940 size 0x50 */
void *SlgCursorCoop_vtbl[20] = {
    0, 0, &SlgCursorCoop_dtor, &SlgUnitCursorBase_Phase1Pre,
    &IzTask_Phase1Post, &SlgCursorCoop_Phase2Pre, &IzTask_Phase2Post, &SlgUnitCursorBase_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgCursorCoop_Kill, 0, 0,
    &SlgCursorCoop_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgUnitCursorBase_Procedure_thunk, &SlgUnitCursorBase_Procedure
};  /* 0x80406990 size 0x50 */
void *SlgCursorInvol_vtbl[20] = {
    0, 0, &SlgCursorInvol_dtor, &SlgUnitCursorBase_Phase1Pre,
    &IzTask_Phase1Post, &SlgCursorInvol_Phase2Pre, &IzTask_Phase2Post, &SlgUnitCursorBase_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitCursorBase_Kill, 0, 0,
    &SlgCursorInvol_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgUnitCursorBase_Procedure_thunk, &SlgUnitCursorBase_Procedure
};  /* 0x804069E0 size 0x50 */
void *Obj80406A30_vtbl[20] = {
    0, 0, &Obj80406A30_dtor, &SlgUnitCursorBase_Phase1Pre,
    &IzTask_Phase1Post, &Obj80406A30_Phase2Pre, &IzTask_Phase2Post, &SlgUnitCursorBase_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitCursorBase_Kill, 0, 0,
    &Obj80406A30_dtor_thunk, &SlgMsgNode_BroadcastMessage, &Obj80406A30_Procedure_thunk, &Obj80406A30_Procedure
};  /* 0x80406A30 size 0x50 */

#ifdef TARGET_PC
void *Obj80406A30_ctor(Obj80406A30 *arg0, void *arg1) {
    s32 SlgUnitCursorBase_ctor(void *, void *);
#else
void *Obj80406A30_ctor(Obj80406A30 *arg0) {
    M2C_UNK SlgUnitCursorBase_ctor();
#endif
    s32 fn_801AE55C(Obj80406A30 *);
    void fn_801AE640(Obj80406A30 *);
    void fn_801AE6F4(Obj80406A30 *);
    S801A67E0 *SlgUnits_FindById(void *, s32);

    extern T_lbl_8056FFBC *gSlgWork;
    T_fn_801AE04C_obj *obj;

#ifdef TARGET_PC
    SlgUnitCursorBase_ctor(arg0, arg1);
#else
    SlgUnitCursorBase_ctor(arg0);
#endif
    arg0->f10 = Obj80406A30_vtbl;
    arg0->f34.f0 = Obj80406A30_vtbl + 14;
    arg0->fE8 = 0.0f;
    if (fn_801AE55C(arg0) != 0) {
        fn_801AE640(arg0);
    } else {
        fn_801AE6F4(arg0);
    }
    obj = PC_CAST(T_fn_801AE04C_obj *) (void *) SlgUnits_FindById(gSlgWork->f64, arg0->fD8);
    if (obj != NULL) {
        arg0->fE8 = obj->f3A4;
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void Obj80406A30_Phase2Pre(Obj80406A30 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    
#ifdef TARGET_PC
    void HyVecToAnglesV(void *, void *); /* PC: the struct return was the hidden r3 out-pointer; declared sret, i386 callers expect the callee to pop it */
#else
    S3_801AE0DC HyVecToAnglesV(void *);
#endif
    s32 fn_801AE55C(Obj80406A30 *);
    void fn_801AE640(Obj80406A30 *);
    void fn_801AE6F4(Obj80406A30 *);
    s32 fn_801C113C(void *);
    M2C_UNK IzMtx_Identity(s32);
    M2C_UNK IzMtx_SetTrans(s32, void *);
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, s32, s32, s32);
    M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
    void IzMtx_MultVec(void *, void *, void *);
    void SlgUnitCursorBase_Phase2Pre(s32);
    f32 m[12];
    struct V4 d;
    S3_801AE0DC s;
    struct Quat b;
    struct Quat a;
    struct V4 c;
    S801A67E0 *actor;
    S801A67E0 *target;
    void **ref;
    T_fn_801AE0DC_p *p;
    S801A67E0 *o;
    void *src;
    s32 check;
    f32 h;

    if (!(arg0->f4 & 0x20000000) || (arg0->f4 & 0x08000000)) return;
    if (!SlgUnits_FindById((u8 *)&gSlgWork->f64, arg0->fD8)) return;
    ref = gSlgWork->fD40;
    actor = gSlgWork->f68;
#ifdef TARGET_PC
    target = (S801A67E0 *)(ref ? *ref : 0);
#else
    target = ref ? *ref : 0;
#endif
    if (!actor) return;
    if (fn_801AE55C(arg0) && target) {
        check = fn_801C113C(actor) == 0;
        if (check) {
            SlgUnit_UpdateTransform(target);
            Vec4Copy_Set((Vec4Copy *)&arg0->f5C,
                0.5f * (target->f278 + target->f288),
                target->f298 + ((h = target->f27C) > target->f28C ? h : target->f28C),
                0.5f * (target->f280 + target->f290),
                1.0f);
        } else {
            fn_801AC3BC(arg0, (struct V4 *)&arg0->f5C, target);
            fn_801AE640(arg0);
        }
        Vec4Copy_Set((Vec4Copy *)&arg0->f7C, 1.0f, 1.0f, 1.0f, 1.0f);
    } else {
        check = fn_801C113C(actor) == 0;
        if (check) {
            Vec4Copy_Set((Vec4Copy *)&arg0->f5C, 0.0f, arg0->fDC, arg0->fE8, 1.0f);
            SlgUnit_UpdateTransform(actor);
            IzMtx_MultVec((u8 *)&arg0->f5C, actor->f150, (u8 *)&arg0->f5C);
            Vec4Copy_Set((Vec4Copy *)&arg0->f7C, 1.0f, 1.0f, 1.0f, 1.0f);
        } else {
            if (gSlgWork->f50) p = &gSlgWork->f50->f20[gSlgFlag->f8];
            else p = 0;
            IzVec_Scale(&a, (struct Quat *)actor->f434, p->f6C - p->f48);
            b = a;
            SlgUnit_UpdateTransform(actor);
#ifdef TARGET_PC
            ((void (*)(void *, const void *, const void *))IzVec_Add)(&c, actor->f4AC, &b); /* PC: the struct return was r3 = &c; IzVec_Add(out, a, b) */
#else
            c = IzVec_Add((struct V4 *)actor->f4AC, (s32)&b);
#endif
            d = c;
            Vec4Copy_Set((Vec4Copy *)&arg0->f5C, 0.0f, 0.0f, arg0->fE8 * gSlgWork->f50->f20[actor->f454].f140->fDC, 1.0f);
            if (fn_801C128C(actor) == 0 && actor->f3F8 == 7) {
#ifdef TARGET_PC
                ((void (*)(void *, void *))HyVecToAnglesV)(&s, gSlgWork->f30AC); /* PC: the struct return was r3 = &s; HyVecToAnglesV(out, v) */
#else
                s = HyVecToAnglesV(gSlgWork->f30AC);
#endif
                IzMtx_Identity((s32)m);
                IzMtx_SetTrans((s32)m, (u8 *)&actor->fBC);
                IzMtx_CopyRotZYX((s32)m, (s32)m, s.a, s.b, s.c);
                IzMtx_MultVecRot((u8 *)&arg0->f5C, m, (u8 *)&arg0->f5C);
            } else {
                o = PC_CAST(S801A67E0 *) actor->f46C;
                if (o) { SlgUnit_UpdateTransform(o); src = o->f150; }
                else { SlgUnit_UpdateTransform(actor); src = (u8 *)&actor->f150; }
                IzMtx_MultVecRot((u8 *)&arg0->f5C, src, (u8 *)&arg0->f5C);
            }
            arg0->f5C += d.x;
            arg0->f60 += d.y;
            arg0->f64 += d.z;
            fn_801AC474(arg0, (struct V4 *)&arg0->f5C, 0);
            Vec4Copy_Set((Vec4Copy *)&arg0->f7C, 0.5f, 0.5f, 0.5f, 1.0f);
            fn_801AE6F4(arg0);
        }
    }
    SlgUnitCursorBase_Phase2Pre((s32)arg0);
}
#pragma global_optimizer reset

void Obj80406A30_Procedure(Obj80406A30 *arg0, s32 arg1) {
    M2C_UNK SlgUnitCursorBase_Procedure(void *, s32);
    void fn_801AE640(Obj80406A30 *);
    void fn_801AE6F4(Obj80406A30 *);
    S801A67E0 *SlgUnits_FindById(void *, s32);
    Ret801C8D28 SlgUnit_UpdateTransform(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    S801A67E0 *obj;

    if (!(arg0->f18 & 0x80000000)) {
        SlgUnitCursorBase_Procedure(arg0, arg1);
        switch (arg1) {
        case 0x1E:
            obj = PC_CAST(S801A67E0 *) (void *) SlgUnits_FindById((u8 *)&gSlgWork->f64, arg0->fD8);
            if (obj != NULL) {
                arg0->fE8 = obj->f3A4;
            }
            break;
        case 0x1C:
            fn_801AE640(arg0);
            obj = PC_CAST(S801A67E0 *) (void *) SlgUnits_FindById((u8 *)&gSlgWork->f64, arg0->fD8);
            if (obj != NULL && obj->f3B8 == 3) {
                SlgUnit_UpdateTransform(obj);
                arg0->f4C = obj->f29C;
                arg0->f50 = obj->f2A0;
                arg0->f54 = obj->f2A4;
                arg0->f58 = obj->f2A8;
            }
            break;
        case 0x1D:
            fn_801AE6F4(arg0);
            break;
        }
    }
}

s32 fn_801AE55C(Obj80406A30 *arg0);

s32 fn_801AE55C(Obj80406A30 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 SlgPadSys_IsStickInput();
    s32 fn_801C128C(void *);
    S801A67E0 *obj;
    s32 *ptr;
    S801A67E0_f468 *sub;
    s32 val;
    s32 state;
    s32 flag;

    obj = gSlgWork->f68;
    ptr = ((s32 *)gSlgWork->fD40);
    if (obj == NULL || !(((s32)obj->fA8) & 1)) {
        return 0;
    }
    val = ptr != NULL ? *ptr : 0;
    if (!val) {
        return 0;
    }
    if (fn_801C128C(obj) == 0) {
        if (SlgPadSys_IsStickInput() != 0) {
            return 0;
        }
    } else {
        sub = PC_CAST(S801A67E0_f468 *) obj->f468;
        if (sub != NULL) {
            state = sub->f48;
            flag = 0;
            if (state > 2) {
                if (5 > state) {
                    flag = 1;
                }
            }
            if (flag != 0) {
                return 0;
            }
        }
        if (obj->f3F8 != 9) {
            return 0;
        }
    }
    return 1;
}

void fn_801AE640(Obj80406A30 *arg0);

void fn_801AE640(Obj80406A30 *arg0) {
    S801A67E0 *SlgUnits_FindById(void *, s32);
#ifdef TARGET_PC
    s32 fn_801C113C(void *);
#else
    s32 fn_801C113C();
#endif
    s32 SlgGetCharCategory(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    T_fn_801AE640_obj *obj;
    s32 var_r30;
    s32 var_r4;
    s32 temp_r0;
    s32 idle;

    obj = PC_CAST(T_fn_801AE640_obj *) (void *) SlgUnits_FindById((u8 *)&gSlgWork->f64, arg0->fD8);
    var_r30 = 0;
#ifdef TARGET_PC
    idle = fn_801C113C(obj) == 0;
#else
    idle = fn_801C113C() == 0;
#endif
    if (idle) {
        if (SlgGetCharCategory(obj->f94) == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 4;
        }
    } else {
        var_r4 = 1;
    }
    temp_r0 = obj->f3B4;
    if (temp_r0 == 0) {
        var_r30 = 0;
    } else if (temp_r0 == 3) {
        var_r30 = 1;
    }
    SlgUnitCursorBase_StartTrunk(arg0, var_r4, var_r30, 1);
}

void fn_801AE6F4(Obj80406A30 *arg0);

void fn_801AE6F4(Obj80406A30 *arg0) {
    S801A67E0 *SlgUnits_FindById(void *, s32);
#ifdef TARGET_PC
    s32 fn_801C113C(void *);
#else
    s32 fn_801C113C();
#endif
    s32 SlgGetCharCategory(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    T_fn_801AE640_obj *obj;
    s32 var_r30;
    s32 var_r4;
    s32 temp_r0;
    s32 idle;

    obj = PC_CAST(T_fn_801AE640_obj *) (void *) SlgUnits_FindById((u8 *)&gSlgWork->f64, arg0->fD8);
    var_r30 = 0;
#ifdef TARGET_PC
    idle = fn_801C113C(obj) == 0;
#else
    idle = fn_801C113C() == 0;
#endif
    if (idle) {
        if (SlgGetCharCategory(obj->f94) == 0) {
            var_r4 = 0;
        } else {
            var_r4 = 3;
        }
    } else {
        var_r4 = 3;
    }
    temp_r0 = obj->f3B4;
    if (temp_r0 == 0) {
        var_r30 = 0;
    } else if (temp_r0 == 3) {
        var_r30 = 1;
    }
    SlgUnitCursorBase_StartTrunk(arg0, var_r4, var_r30, 1);
}

#ifdef TARGET_PC
void *SlgCursorInvol_ctor(SlgCursorInvol *arg0, void *arg1) {
    s32 SlgUnitCursorBase_ctor(void *, void *);
    SlgUnitCursorBase_ctor(arg0, arg1);
#else
void *SlgCursorInvol_ctor(SlgCursorInvol *arg0) {
    M2C_UNK SlgUnitCursorBase_ctor();
    SlgUnitCursorBase_ctor();
#endif
    arg0->f10 = SlgCursorInvol_vtbl;
    arg0->f34.f0 = SlgCursorInvol_vtbl + 14;
    return arg0;
}

void SlgCursorInvol_Phase2Pre(SlgCursorInvol *arg0) {
    if (!(arg0->f4 & 0x20000000) || (arg0->f4 & 0x08000000)) {
        return;
    }
    fn_801ABB94(arg0);
    SlgUnitCursorBase_Phase2Pre((s32) arg0);
}

void *SlgCursorCoop_ctor(SlgCursorCoop *arg0, T_lbl_8056FF68 *arg1) {
#ifdef TARGET_PC
    s32 SlgUnitCursorBase_ctor(void *, void *);
#else
    M2C_UNK SlgUnitCursorBase_ctor();
#endif
    M2C_UNK fn_801AEB78(SlgCursorCoop *);
    void fn_801AF384(s32, s32);

#ifdef TARGET_PC
    SlgUnitCursorBase_ctor(arg0, arg1);
#else
    SlgUnitCursorBase_ctor(arg0);
#endif
    arg0->f10 = SlgCursorCoop_vtbl;
    arg0->f34.f0 = SlgCursorCoop_vtbl + 14;
    if (arg0->f48 == 3) {
        fn_801AF384(arg1->f8, 0);
        fn_801AEB78(arg0);
    }
    return arg0;
}

void SlgCursorCoop_Kill(SlgCursorCoop *arg0) {
    void fn_801AF46C(void);

    if (arg0->f48 == 3) {
        fn_801AF46C();
    }
    SlgUnitCursorBase_Kill((s32) arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgCursorCoop_Phase2Pre(SlgCursorCoop *arg0) {
M2C_UNK GnuVecToAngles(s32*,f32,f32,f32);
S801A67E0 *SlgUnits_FindById(void *,s32); void *fn_8019F630(void *,s32);
 M2C_UNK fn_801AEB78(SlgCursorCoop *);
M2C_UNK fn_801AEC50(SlgCursorCoop *,SlgUnitTn2 *,S801A67E0 *);
M2C_UNK IzVec_Copy(); M2C_UNK IzVec_Normalize(struct Quat *,struct Quat *);

struct Quat v;
SlgUnitTn2 *p; void *base;
f32 x,y,z,h,w;
u32 flags=arg0->f4;
if (!(flags&0x20000000) || (flags&0x08000000)) return;
if (!SlgUnits_FindById((u8*)&gSlgWork->f64,arg0->fD8)) return;
if(arg0->f48==2) goto case2; /* goto ladder: a switch compiles to a different compare sequence */
if(arg0->f48==3) goto case3;
goto done;
case2: {
if(gSlgWork->f2F84) arg0->f18|=0x8000;
else {
arg0->f18&=~0x8000;
p=PC_CAST(SlgUnitTn2 *) (void*)SlgUnits_FindById((u8*)&gSlgWork->f64,arg0->fD8);
if(!*SlgUnit_GetFieldData(p)){
GnuVecToAngles(&arg0->f6C,gSlgWork->f2FAC,gSlgWork->f2FB0,gSlgWork->f2FB4);
arg0->f6C+=0x4000;
p=PC_CAST(SlgUnitTn2 *) (void*)SlgUnits_FindById((u8*)&gSlgWork->f64,arg0->fD8);
SlgUnit_UpdateTransform(p);
arg0->f5C=p->f29C;
arg0->f60=p->f2A0;
arg0->f64=p->f2A4;
arg0->f68=p->f2A8;
((void (*)(void*,void*))IzVec_Copy)(&v,(u8*)&gSlgWork->f2FAC);
IzVec_Normalize(&v,&v); IzVec_Scale(&v,&v,-50.0f);
((void (*)(void*,void*,void*))IzVec_Add)((u8*)&arg0->f5C,(u8*)&arg0->f5C,&v);
}else {
base=(u8*)&gSlgWork->f64;
p=PC_CAST(SlgUnitTn2 *) (void*)SlgUnits_FindById(base,arg0->fD8);
fn_801AEC50(arg0,p,PC_CAST(S801A67E0 *) fn_8019F630(base,0));
}
}
} goto done;
case3: {
p=PC_CAST(SlgUnitTn2 *) fn_8019F630((u8*)&gSlgWork->f64,0);
if(p) arg0->fD8=p->f90;
if(fn_8019F630((u8*)&gSlgWork->f64,0)){
p=PC_CAST(SlgUnitTn2 *) (void*)SlgUnits_FindById((u8*)&gSlgWork->f64,arg0->fD8);
if(p){
if(!*SlgUnit_GetFieldData(p)){
SlgUnit_UpdateTransform(p);
z=0.5f*(p->f280+p->f290);
h=p->f27C>p->f28C?p->f27C:p->f28C;
Vec4Copy_Set((Vec4Copy*)&arg0->f5C,0.5f*(p->f278+p->f288),p->f298+h,z,1.0f);
}else fn_801AEC50(arg0,p,gSlgWork->f68);
fn_801AEB78(arg0);
}
}
}
done:
SlgUnitCursorBase_Phase2Pre((s32)arg0);
}
#pragma global_optimizer reset
M2C_UNK fn_801AEB78(SlgCursorCoop *arg0);

M2C_UNK fn_801AEB78(SlgCursorCoop *arg0) {
    S801A67E0 *SlgUnits_FindById(void *, s32);
#ifdef TARGET_PC
    s32 fn_801C113C(void *);
#else
    s32 fn_801C113C();
#endif
    extern T_lbl_8056FFBC *gSlgWork;
    s32 a;
    s32 b;
    s32 check;
    T_lbl_8056FFBC_f50 *temp;
    void *list;

    list = (s8 *)&gSlgWork->f64;
    if (gSlgWork->f2F84 != 0 &&
        (temp = gSlgWork->f50,
         SlgUnits_FindById(list, arg0->fD8)->f74 >= temp->fBE)) {
        check = fn_801C113C(SlgUnits_FindById((s8 *)&gSlgWork->f64, arg0->fD8)) == 0;
        if (check) {
            a = 1;
            b = 2;
        } else {
            a = 4;
            b = -1;
        }
    } else {
        check = fn_801C113C(SlgUnits_FindById((s8 *)&gSlgWork->f64, arg0->fD8)) == 0;
        if (check) {
            a = 0;
            b = 2;
        } else {
            a = 4;
            b = -1;
        }
    }
    SlgUnitCursorBase_StartTrunk(arg0, a, b, 1);
}

M2C_UNK fn_801AEC50(SlgCursorCoop *arg0, SlgUnitTn2 *arg1, S801A67E0 *arg2);

typedef struct V_fn_801AEC50_fn_8000FBB0_1 {
    u8 p0[0x24];
    void* f24;
    s32 f28;
} V_fn_801AEC50_fn_8000FBB0_1;
M2C_UNK fn_801AEC50(SlgCursorCoop *arg0, SlgUnitTn2 *arg1, S801A67E0 *arg2) {
    V_fn_801AEC50_fn_8000FBB0_1 *GnkEnvGet(s32);
    Ret801C8D28 SlgUnit_UpdateTransform(void *);
#ifdef TARGET_PC
    f64 atan2(f64, f64); f64 fmod(f64, f64); /* the game's "atan2" symbol is fmod (b __ieee754_fmod) */
#define asin(y, x) atan2((y), (x)) /* PC: the game's "asin" symbol is a two-argument tail call to __ieee754_atan2 */
#else
    f64 asin(f32, f32);
#endif
    void *HyCamera_GetViewMatrixPtr(void *);
    M2C_UNK HyScreen_ProjectToVec(s32, void *, void *, void *);
    s32 IzFtoI(f32);
    extern T_lbl_8056FFBC *gSlgWork;
    
    struct V4 a;
    struct V4 b;
    struct V4 d;
    s32 temp_r31;
    void *temp_r30;
    f32 x, y;

    temp_r31 = GnkEnvGet(1)->f28;
    temp_r30 = GnkEnvGet(1)->f24;
    SlgUnit_UpdateTransform(arg1);
    HyScreen_ProjectToVec(temp_r31, HyCamera_GetViewMatrixPtr(temp_r30), (u8 *)&arg1->f29C, &a);
    SlgUnit_UpdateTransform(arg2);
    HyScreen_ProjectToVec(temp_r31, HyCamera_GetViewMatrixPtr(temp_r30), (u8 *)&arg2->f29C, &b);
    IzVec_Sub((struct Quat *)&d, (s32)&a, (s32)&b);
    y = d.y;
    x = d.x;
#ifdef TARGET_PC
    arg0->f74 = IzFtoI(10430.378f * (f32) atan2(x, y)) + 0x4000;
#else
    arg0->f74 = IzFtoI(10430.378f * (f32) asin(x, y)) + 0x4000;
#endif
    arg0->f6C = 0;
    arg0->f70 = 0;
    fn_801AC3BC(arg0, (struct V4 *)&arg0->f5C, (void *)SlgUnits_FindById((u8 *)&gSlgWork->f64, arg0->fD8));
}

#ifdef TARGET_PC
void *SlgCursorEnableFly_ctor(SlgCursorEnableFly *arg0, void *arg1) {
    s32 SlgUnitCursorBase_ctor(void *, void *);
    SlgUnitCursorBase_ctor(arg0, arg1);
#else
void *SlgCursorEnableFly_ctor(SlgCursorEnableFly *arg0) {
    M2C_UNK SlgUnitCursorBase_ctor();
    SlgUnitCursorBase_ctor();
#endif
    arg0->f10 = SlgCursorEnableFly_vtbl;
    arg0->f34.f0 = SlgCursorEnableFly_vtbl + 14;
    return arg0;
}

void SlgCursorEnableFly_Phase2Pre(SlgCursorEnableFly *arg0) {
S801A67E0 *SlgUnits_FindById(void *, s32);
extern T_lbl_8056FFBC *gSlgWork;
s32 flags = arg0->f4;
if (!(flags & 0x20000000) || (flags & 0x08000000)) return;
if (SlgUnits_FindById((u8*)&gSlgWork->f64,arg0->fD8)) {
fn_801AC3BC(arg0,(struct V4*)&arg0->f5C,(void*)SlgUnits_FindById((u8*)&gSlgWork->f64,arg0->fD8));
SlgUnitCursorBase_Phase2Pre((s32)arg0);
}
}

void *Obj804068F0_ctor(Obj804068F0 *arg0, T_lbl_8056FF68 *arg1) {
#ifdef TARGET_PC
    s32 SlgUnitCursorBase_ctor(void *, void *);
#else
    M2C_UNK SlgUnitCursorBase_ctor();
#endif
    void fn_801AF384(s32, s32);

#ifdef TARGET_PC
    SlgUnitCursorBase_ctor(arg0, arg1);
#else
    SlgUnitCursorBase_ctor(arg0);
#endif
    arg0->f10 = Obj804068F0_vtbl;
    arg0->f34.f0 = Obj804068F0_vtbl + 14;
    fn_801AF384(arg1->f8, 0);
    return arg0;
}

void Obj804068F0_Kill(s32 arg0) {
    void fn_801AF46C(void);
    fn_801AF46C();
    SlgUnitCursorBase_Kill(arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void Obj804068F0_Phase2Pre(Obj804068F0 *arg0) {
extern T_lbl_8056FFBC *gSlgWork;

S801A67E0 *SlgUnits_FindById(void*,s32);
s32 fn_801C113C(void*);
Ret801C8D28 SlgUnit_UpdateTransform(void*);
M2C_UNK IzMtx_Identity(s32);
M2C_UNK IzMtx_SetTrans(s32,void*);
M2C_UNK IzMtx_CopyRotZYX(s32,s32,s32,s32,s32);
M2C_UNK IzMtx_MultVecRot(void*,void*,void*);
void IzMtx_MultVec(void*,void*,void*);
void SlgUnitCursorBase_Phase2Pre(s32);
#ifdef TARGET_PC
void HyVecToAnglesV(void *, void *); /* PC: the struct return was the hidden r3 out-pointer; declared sret, i386 callers expect the callee to pop it */
#else
S3_801AE0DC HyVecToAnglesV(void*);
#endif
f32 m[12]; struct V4 d; S3_801AE0DC angles; struct Quat b,a; struct V4 c;
S801A67E0 *actor; S801A67E0 *other; void *p; void *source; S8019F284 *manager; T_lbl_8056FFBC_f50 *config; T_fn_801AE0DC_p *rec; void **ref; s32 active,check;
f32 y1,x1,z1,high,y2,z2,z3,x4,y4,z4,scale;
if(!(arg0->f4&0x20000000) || (arg0->f4&0x08000000))return;
{
if(!(void*)SlgUnits_FindById((u8*)&gSlgWork->f64,arg0->fD8))return;
manager=(S8019F284 *)&gSlgWork->f64;
ref=((void **)manager->fCDC);
actor=PC_CAST(S801A67E0 *) manager->f4;
active=ref ? (s32)*ref : 0;
if(active) {
check=fn_801C113C((void*)SlgUnits_FindById(manager,arg0->fD8))==0;
if(check){
actor=PC_CAST(S801A67E0 *) (void*)SlgUnits_FindById((u8*)&gSlgWork->f64,arg0->fD8);SlgUnit_UpdateTransform(actor);
z1=0.5f*(actor->f280+actor->f290);
high=actor->f27C;high=high>actor->f28C ? high : actor->f28C;
y1=actor->f298;
x1=0.5f*(actor->f278+actor->f288);
y1+=high;
arg0->f64=z1;arg0->f60=y1;arg0->f5C=x1;arg0->f68=1.0f;
}else{
fn_801AC3BC(arg0,(struct V4*)&arg0->f5C,(void*)SlgUnits_FindById((u8*)&gSlgWork->f64,arg0->fD8));
scale=arg0->fBC->f14[1];
arg0->f7C=scale;arg0->f80=scale;arg0->f84=scale;arg0->f88=1.0f;
SlgUnitCursorBase_StartTrunk(arg0,1,2,1);
}
}else{
check=fn_801C113C((void*)SlgUnits_FindById(manager,arg0->fD8))==0;
if(check){
z2=actor->f3A4;y2=arg0->fDC;
arg0->f5C=0.0f;arg0->f60=y2;arg0->f64=z2;arg0->f68=1.0f;
SlgUnit_UpdateTransform(actor);IzMtx_MultVec((u8*)&arg0->f5C,(u8*)&actor->f150,(u8*)&arg0->f5C);
}else{
config=gSlgWork->f50;
if(config)rec=&config->f20[gSlgFlag->f8]; else rec=0;
IzVec_Scale(&a,(struct Quat*)&actor->f434,rec->f6C-rec->f48);
b=a;SlgUnit_UpdateTransform(actor);
#ifdef TARGET_PC
((void (*)(void *, const void *, const void *))IzVec_Add)(&c,&actor->f4AC,&b); /* PC: the struct return was r3 = &c; IzVec_Add(out, a, b) */
#else
c=IzVec_Add((struct V4*)&actor->f4AC,(s32)&b);
#endif
d=c;
z3=actor->f3A4*gSlgWork->f50->f20[actor->f454].f140->fDC;
arg0->f5C=0.0f;arg0->f60=0.0f;arg0->f64=z3;arg0->f68=1.0f;
if(fn_801C128C(actor)==0 && actor->f3F8==7){
#ifdef TARGET_PC
((void (*)(void *, void *))HyVecToAnglesV)(&angles,gSlgWork->f30AC); /* PC: the struct return was r3 = &angles */
#else
angles=HyVecToAnglesV(gSlgWork->f30AC);
#endif
IzMtx_Identity((s32)m);IzMtx_SetTrans((s32)m,(u8*)&actor->fBC);
IzMtx_CopyRotZYX((s32)m,(s32)m,angles.a,angles.b,angles.c);
IzMtx_MultVecRot((u8*)&arg0->f5C,m,(u8*)&arg0->f5C);
}else{
other=PC_CAST(S801A67E0 *) actor->f46C;
if(other){SlgUnit_UpdateTransform(other);source=other->f150;}
else {SlgUnit_UpdateTransform(actor);source=(u8*)&actor->f150;}
IzMtx_MultVecRot((u8*)&arg0->f5C,source,(u8*)&arg0->f5C);
}
x4=arg0->f5C+d.x;y4=arg0->f60+d.y;z4=arg0->f64+d.z;
arg0->f5C=x4;arg0->f60=y4;arg0->f64=z4;
fn_801AC474(arg0,(struct V4*)&arg0->f5C,0);
arg0->f7C=0.75f;arg0->f80=0.75f;arg0->f84=0.75f;arg0->f88=1.0f;
SlgUnitCursorBase_StartTrunk(arg0,3,2,1);
}
}
SlgUnitCursorBase_Phase2Pre((s32)arg0);
}
}
#pragma global_optimizer reset

void Obj804068F0_Procedure(Obj804068F0 *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    M2C_UNK SlgUnitCursorBase_Procedure(void *, s32);
    void fn_801AF384(s32, s32);
    S801A67E0 *SlgUnits_FindById(void *, s32);
#ifdef TARGET_PC
    s32 fn_801C113C(void *);
#else
    s32 fn_801C113C();
#endif
    void **head;
    T_fn_801AF258_obj *obj;
    s32 flag;

    if (!(arg0->f18 & 0x80000000)) {
        SlgUnitCursorBase_Procedure((void *) arg0, arg1);
        switch (arg1) {
        case 0x1C:
#ifdef TARGET_PC
            flag = fn_801C113C(SlgUnits_FindById((u8 *)&gSlgWork->f64, arg0->fD8)) == 0;
#else
            SlgUnits_FindById((u8 *)&gSlgWork->f64, arg0->fD8);
            flag = fn_801C113C() == 0;
#endif
            if (flag) {
                SlgUnitCursorBase_StartTrunk((void *) arg0, 1, 3, 0);
            } else {
                SlgUnitCursorBase_StartTrunk((void *) arg0, 1, 2, 0);
            }
            head = gSlgWork->fD40;
            if (head != NULL) {
                obj = PC_CAST(T_fn_801AF258_obj *) *head;
            } else {
                obj = PC_CAST(T_fn_801AF258_obj *) NULL;
            }
            if (obj != NULL) {
                if (obj != NULL) {
                    arg0->fD8 = obj->f90;
                }
                fn_801AF384((s32) obj, 1);
            }
            break;
        case 0x1D:
#ifdef TARGET_PC
            flag = fn_801C113C(SlgUnits_FindById((u8 *)&gSlgWork->f64, arg0->fD8)) == 0;
#else
            SlgUnits_FindById((u8 *)&gSlgWork->f64, arg0->fD8);
            flag = fn_801C113C() == 0;
#endif
            if (flag) {
                SlgUnitCursorBase_StartTrunk((void *) arg0, 0, 3, 0);
            } else {
                SlgUnitCursorBase_StartTrunk((void *) arg0, 3, 2, 0);
            }
            break;
        }
    }
}

void fn_801AF384(s32 arg0, s32 arg1);

void fn_801AF384(s32 arg0, s32 arg1) {
    M2C_UNK SlgArmsSimpleWindow_RequestOpen(void *, s32, s32, s32, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    T_lbl_8056FF88 *mgr;
    void *obj;

    mgr = gSlgMain;
    if ((mgr != NULL ? mgr->f88 : NULL) != NULL) {
        obj = *(void **)((mgr != NULL ? ((u32)gSlgMain->f88) : 0) + 0x90);
        if (obj != NULL) {
            if (arg1 == 0 || !IsAtIndex(PC_CAST(S_IsAtIndex_801AE04C *)obj, arg0)) {
                SlgArmsSimpleWindow_RequestOpen(obj, arg0, 0, 1, 1);
            }
        }
    }
}

void fn_801AF46C(void);

void fn_801AF46C(void) {
extern T_lbl_8056FF88 *gSlgMain;
T_lbl_8056FF88 *mgr=gSlgMain;
void *a; T_fn_801AF46C_b *b;
if(mgr) a=mgr->f88; else a=NULL;
if(a) {
if(mgr) b=PC_CAST(T_fn_801AF46C_b *) gSlgMain->f88; else b=PC_CAST(T_fn_801AF46C_b *) NULL;
b=b->f90;
if(b && b->f4C!=4 && b->f4C!=5)
(b)->f4C=3;
}
}

M2C_UNK Obj80406A30_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgCursorInvol *p;

    p = (SlgCursorInvol *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            SlgMsgNode_dtor(&p->f34, 0);
            GnkTask_dtor(p, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(p);
        }
    }
    return arg0;
}

M2C_UNK SlgCursorInvol_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgCursorInvol *p;

    p = (SlgCursorInvol *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            SlgMsgNode_dtor(&p->f34, 0);
            GnkTask_dtor(p, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(p);
        }
    }
    return arg0;
}

void *SlgCursorCoop_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgCursorCoop *self = PC_CAST(SlgCursorCoop *) arg0;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(&self->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *SlgCursorEnableFly_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgCursorEnableFly *self = PC_CAST(SlgCursorEnableFly *) arg0;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(&self->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *Obj804068F0_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    Obj804068F0 *self = PC_CAST(Obj804068F0 *) arg0;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(&self->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void Obj80406A30_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK Obj80406A30_dtor(s32, s32);
    Obj80406A30_dtor(arg0 - 0x34, arg1);
}

#ifdef TARGET_PC
void Obj80406A30_Procedure_thunk(s32 arg0, s32 arg1) {
    void Obj80406A30_Procedure(Obj80406A30 *, s32);
    Obj80406A30_Procedure((Obj80406A30 *)(arg0 - 0x34), arg1);
#else
void Obj80406A30_Procedure_thunk(s32 arg0) {
    void Obj80406A30_Procedure();
    Obj80406A30_Procedure(arg0 - 0x34);
#endif
}

void SlgCursorInvol_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgCursorInvol_dtor(s32, s32);
    SlgCursorInvol_dtor(arg0 - 0x34, arg1);
}

void SlgCursorCoop_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgCursorCoop_dtor(void *, s32);
    SlgCursorCoop_dtor((char *) arg0 - 0x34, arg1);
}

void SlgCursorEnableFly_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgCursorEnableFly_dtor(void *, s32);
    SlgCursorEnableFly_dtor((char *) arg0 - 0x34, arg1);
}

void Obj804068F0_dtor_thunk(s32 arg0, s32 arg1) {
    void *Obj804068F0_dtor(void *, s32);
    Obj804068F0_dtor((char *) arg0 - 0x34, arg1);
}

void Obj804068F0_Procedure_thunk(s32 arg0, s32 arg1) {
    void Obj804068F0_Procedure(Obj804068F0 *, s32);
    Obj804068F0_Procedure((Obj804068F0 *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
s32 fn_801C113C(void *);
#else
s32 fn_801C113C();
#endif


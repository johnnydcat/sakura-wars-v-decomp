/* Functions from 0x801B7410 to 0x801B9B68, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgMsgRouter.h"
#include "cls/SlgUnit.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnitStateBase.h"
/* structs of this unit (struct conversion, hgen) */
/* S801B7C8C_d: pointer type inferred from use (tinf): fn_801B7C8C:d */
#define S801B7C8C_d_MEMBERS \
    u8 p0[0x2BC]; \
    f32 f2BC; \
    u8 p2C0[0xC]; \
    f32 f2CC; \
    u8 p2D0[0x50]; \
    f32 f320;
typedef struct S801B7C8C_d { S801B7C8C_d_MEMBERS } S801B7C8C_d;
#include "cls/S8019F284.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj804053F0_f238 Obj804053F0_f238;
typedef struct Obj804053F0_f8C_fCDC Obj804053F0_f8C_fCDC;
typedef struct T_lbl_8044AEE8 T_lbl_8044AEE8;
typedef struct T_lbl_8056FFBC_f2FBC T_lbl_8056FFBC_f2FBC;
typedef struct T_fn_801B7410_item T_fn_801B7410_item;
typedef struct T_fn_801B7410_lhs T_fn_801B7410_lhs;
typedef struct T_fn_801B7C8C_m T_fn_801B7C8C_m;
typedef struct T_fn_801B8264_result T_fn_801B8264_result;
typedef struct T_fn_801B9A90_node T_fn_801B9A90_node;
typedef struct T_lbl_8056FFBC {
    u8 p0[0x50];
    struct T_Stage_801B7410 *f50; /* the stage data */
    u8 p54[0x10];
    u8 f64[0x4];
    void *f68;
    u8 p6C[0x1BC];
    void *f228;
    u8 p22C[0x188];
    u32 f3B4;
    u8 p3B8[0x2C04];
    struct T_lbl_8056FFBC_f2FBC *f2FBC;
    u8 p2FC0[0x88];
    f32 f3048;
    u8 p304C[0x4];
    f32 f3050;
    u8 p3054[0x58];
    u8 f30AC[0xC];
} T_lbl_8056FFBC;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88; \
    void *f8C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj804053F0_f238_MEMBERS \
    u8 p0[0x320]; \
    f32 f320;
struct Obj804053F0_f238 { Obj804053F0_f238_MEMBERS };
#define Obj804053F0_f8C_fCDC_MEMBERS \
    struct V_fn_801B7C8C_arg0 *f0; \
    u8 p4[0x44]; \
    void *f48;
struct Obj804053F0_f8C_fCDC { Obj804053F0_f8C_fCDC_MEMBERS };
#define T_lbl_8044AEE8_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4];
struct T_lbl_8044AEE8 { T_lbl_8044AEE8_MEMBERS };
typedef struct V_fn_801B7C8C_arg0 {
    u8 p0[0x94];
    s32 f94;
    u8 p98[0x1A0];
    Obj804053F0_f238 *f238;
    u8 p23C[0x3C];
    f32 f278;
    f32 f27C;
    f32 f280;
    u8 p284[0x4];
    f32 f288;
    f32 f28C;
    f32 f290;
    u8 p294[0x4];
    f32 f298;
    f32 f29C;
    f32 f2A0;
    f32 f2A4;
    f32 f2A8;
    f32 f2AC[4];
    f32 f2BC[4];
    u8 p2CC[0xD8];
    f32 f3A4;
    u8 p3A8[0x10];
    s32 f3B8;
    u8 p3BC[0x88];
    f32 f444[4];
    u8 p454[0x8];
    s32 f45C;
} V_fn_801B7C8C_arg0;
#define T_lbl_8056FFBC_f2FBC_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14;
struct T_lbl_8056FFBC_f2FBC { T_lbl_8056FFBC_f2FBC_MEMBERS };
/* T_Area17C: the 0x17C-byte stage area records (gSlgWork->f50->f20 points at the array; SlgUnit_GetFieldData returns one) */
typedef struct T_Area17C {
    s32 f0;
    struct S8019F284_part f4[3];
    f32 f70[4];
    u8 p80[0x20];
    f32 fA0[3][4];
    f32 fD0[3][4];
    u8 p100[0x7C];
} T_Area17C;
/* T_Stage_801B7410: the stage data (gSlgWork->f50): the area records at f20, 0x24-byte rows at 0xC8 (fn_80169A2C picks one) */
typedef struct T_Stage_801B7410 {
    u8 p0[0x20];
    T_Area17C *f20;
    u8 p24[0xA4];
    u8 fC8[1][0x24];
} T_Stage_801B7410;
typedef struct T_fn_801B7410_item {
    u8 p0[0x54];
    void *f54;
    u8 p58[0x220];
    struct S8019F284_part f278;
    s32 f29C;
    s32 f2A0;
    s32 f2A4;
    s32 f2A8;
} T_fn_801B7410_item;
#define T_fn_801B7410_lhs_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
struct T_fn_801B7410_lhs { T_fn_801B7410_lhs_MEMBERS };
#define T_fn_801B7C8C_m_MEMBERS \
    u8 p0[0x54]; \
    struct T_fn_801B7C8C_m_f54 { u8 p0[0xD8]; f32 fD8[4]; } *f54;
struct T_fn_801B7C8C_m { T_fn_801B7C8C_m_MEMBERS };
#define T_fn_801B8264_result_MEMBERS \
    u8 p0[0x20]; \
    u32 f20;
struct T_fn_801B8264_result { T_fn_801B8264_result_MEMBERS };
#define T_fn_801B9A90_node_MEMBERS \
    u8 p0[0x1C]; \
    struct T_fn_801B9A90_node *f1C;
struct T_fn_801B9A90_node { T_fn_801B9A90_node_MEMBERS };
/* pointee structs (pointer analysis, s58) */

typedef void Ret801C8D28;

/* first declared in a C region of the file this was cut from: keeps C linkage */

extern T_lbl_8056FFBC *gSlgWork;

typedef struct { s32 a, b, c; } S3_801AE0DC;

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

s32 fn_801C128C(void *);

#ifdef TARGET_PC
static inline BOOL Actor_IsOne(SlgUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(SlgUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }
#else
static inline BOOL Actor_IsOne(SlgUnit *p) { s32 fn_801C113C(); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(SlgUnit *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }
#endif

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

T_Area17C *SlgUnit_GetFieldData(void *);

void IzMemSet(void *, s32, s32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 IzVec_Add(const struct V4 *, s32);
M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

s32 SlgGetBattleIndex(void *);

static inline BOOL Actor_fn_801C113C_Is0(SlgUnitEntGun *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

#pragma cplusplus on
#include "cpp/SlgUnit.hpp"
typedef struct Str803C3518 { char s0[0x1E]; char s1E[0x1A]; } Str803C3518; /* SlgMsgRouterStrings: string pool, one object */

extern "C" Ret801C8D28 SlgUnit_UpdateTransform(void *);

extern "C" M2C_UNK IzMtx_Identity(s32);

#ifdef TARGET_PC
extern "C" T_lbl_805709A0 *gHyCurrentEnv; /* PC: also declared from the C-mode code */
#else
extern T_lbl_805709A0 *gHyCurrentEnv;
#endif

extern "C" { static inline s32 ActorCheck31(SlgUnit *p) { return ((Obj80406E20V*)p)->m801A7C78(); } }

struct PartnerVt {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_PartnerVt; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_PartnerVt, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_PartnerVt, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_PartnerVt, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_PartnerVt, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_PartnerVt, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_PartnerVt, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_PartnerVt, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_PartnerVt, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_PartnerVt, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_PartnerVt, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_PartnerVt, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_PartnerVt, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_PartnerVt, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_PartnerVt, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_PartnerVt, 0x40, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_PartnerVt, 0x44, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_PartnerVt, 0x48, void (*)(void *))((void *)this); }
    void v17() { return SWV_VFN(swv_vt_PartnerVt, 0x4C, void (*)(void *))((void *)this); }
    void v18() { return SWV_VFN(swv_vt_PartnerVt, 0x50, void (*)(void *))((void *)this); }
    void v19() { return SWV_VFN(swv_vt_PartnerVt, 0x54, void (*)(void *))((void *)this); }
    void v20() { return SWV_VFN(swv_vt_PartnerVt, 0x58, void (*)(void *))((void *)this); }
    void v21() { return SWV_VFN(swv_vt_PartnerVt, 0x5C, void (*)(void *))((void *)this); }
    void v22() { return SWV_VFN(swv_vt_PartnerVt, 0x60, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_PartnerVt, 0x64, void (*)(void *))((void *)this); }
    void v24() { return SWV_VFN(swv_vt_PartnerVt, 0x68, void (*)(void *))((void *)this); }
    void v25() { return SWV_VFN(swv_vt_PartnerVt, 0x6C, void (*)(void *))((void *)this); }
    s32 CanPair(void *a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_PartnerVt, 0x70, s32 (*)(void *, void *, s32, s32))((void *)this, a0, a1, a2); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual s32 CanPair(void *other, s32 a, s32 b);
#endif
};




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

#pragma cplusplus reset

s32 SlgPadSys_IsStickInput(void);

M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);

void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK GnkDelete(void *);

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

void * fn_8019F630(void *arg0, s32 arg1);

#ifdef TARGET_PC
extern const char SlgSoundStrings[];
#else
const char SlgSoundStrings[];
#endif

f32 IzSegmentDistance(s32,s32,void*,void*);

M2C_UNK GnuVecToAngles(s32*,f32,f32,f32);

s32 fn_80169A2C(s32, s32, s32);

f32 IzVec_Length(struct Quat *);

void fn_801AAA58(void *arg0,void *arg1);

typedef struct SortEntry801B7410 { u8 pad[0x38]; s32 order; } SortEntry801B7410;
#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void SlgUnit_SlotB0(SlgUnitEntGun *arg0) {
    M2C_UNK fn_8016F50C(s32, s32, void *, void *, s32);
    void fn_801CDD3C(void *, void *, s32, s32);
    M2C_UNK HyScreen_ProjectToVec(s32, void *, void *, void *);
    M2C_UNK GnuVecToAngles(s32 *, f32, f32, f32);
    f32 IzSegmentDistance(s32, s32, void *, void *);
    void fn_801AAA58(void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_805709A0 *gHyCurrentEnv;
    extern T_lbl_8056FF88 *gSlgMain;

    extern const f32 lbl_803C4938[4];
    u32 count;
    void **list;
    V_fn_801B7C8C_arg0 *obj = (V_fn_801B7C8C_arg0 *)arg0;
    struct {S8019F284_rec *value;} elem;
    u32 n; s32 zero; s32 t4; u32 i, j; s32 t3; S8019F284_part *q278; s32 w3, w2, w1, w0; u32 k; struct {S8019F284_rec *v;} oo; struct {S8019F284_part *v;} pp; struct {u32 v;} off;
    T_fn_801B7410_item *item;
    u8 *o;
    u8 *p;
    s32 ctx;
    u8 eye[0x10], at[0x10];
    struct V4 box; union { struct V4 f; s32 i[4]; } pos; struct V4 neg2, q2, neg, q;
    struct V4 pos2[2];
    struct V4 seg[2];
    u8 mtx[0x30];
    f32 dist;

    list = &gSlgWork->f228;
    count = gSlgWork->f3B4;
    elem.value = arg0->f8C->fE74;
    ctx = gHyCurrentEnv->f28;
    SlgUnit_UpdateTransform(arg0);
    box.x = obj->f29C;
    box.y = obj->f2A0;
    box.z = obj->f2A4;
    box.w = obj->f2A8;
    if (Actor_fn_801C113C_Is0(arg0)) {
        box.y = 0.0f;
    } else {
        fn_8016F50C((s32) (gSlgMain != NULL ? gSlgMain->f8C : NULL), (s32) arg0, eye, at, 0);
        fn_801CDD3C(mtx, eye, (s32) at, 0);
        HyScreen_ProjectToVec(ctx, mtx, &box, &box);
    }
    n = 0;
    for (i = 0, zero = 0; i < count; list++, i++) {
        item = PC_CAST(T_fn_801B7410_item *) *list;
        #pragma cplusplus on
if (((PartnerVt *)arg0)->CanPair(item,0,(s32)&dist) != 0) {
            SlgUnit_UpdateTransform(item);
            w0 = item->f29C; w1 = item->f2A0; w2 = item->f2A4; w3 = item->f2A8;
 pos.i[0] = w0; pos.i[1] = w1; pos.i[2] = w2; pos.i[3] = w3;
            elem.value->f44 = dist;
            elem.value->f0 = item;
            if (((void *)item) == arg0) {
                neg.x = -lbl_803C4938[0];
                neg.y = -lbl_803C4938[1];
                neg.z = -lbl_803C4938[2];
                neg.w = lbl_803C4938[3];
                neg2 = neg;
                elem.value->f4 = neg2.x;
                elem.value->f8 = neg2.y;
                elem.value->fC = neg2.z;
                elem.value->f10 = neg2.w;
            } else if (Actor_fn_801C113C_Is0(arg0)) {
                Vec4Copy_Set((Vec4Copy *)&elem.value->f4,pos.f.x-box.x,0.0f,pos.f.z-box.z,1.0f);
            } else {
                Vec4Copy_Set((Vec4Copy *)&elem.value->f4,pos.f.x-box.x,0.0f,pos.f.y-box.y,1.0f);
            }
            GnuVecToAngles(&elem.value->f14, elem.value->f4, elem.value->f8, elem.value->fC);
            SlgUnit_UpdateTransform(item);
            q278 = &item->f278;
 elem.value->f48 = q278;
            n++;
            elem.value->f24 = elem.value->f4;
            elem.value->f28 = elem.value->f8;
            elem.value->f2C = elem.value->fC;
            elem.value->f30 = elem.value->f10;
            elem.value->f34 = elem.value->f14;
            elem.value->f38 = elem.value->f18;
            t3 = elem.value->f1C;
            elem.value->f3C = t3;
            t4 = elem.value->f20;
            elem.value->f40 = t4;
            elem.value->f50 = zero;
            elem.value++;
        }
    }
    SlgUnit_UpdateTransform(arg0);
    pos2[0].x = obj->f29C;
    pos2[0].y = obj->f2A0;
    pos2[0].z = obj->f2A4;
    pos2[0].w = obj->f2A8;
    arg0->f8C->fCE4 = 0;
    for (k = 0, off.v = 0; k < n; off.v += 0x54, k++) {
        elem.value = (S8019F284_rec *)((u8 *)arg0->f8C->fE74 + off.v);
        if (elem.value->f50 == 0) {
            pos2[1].x = elem.value->f4;
            pos2[1].y = elem.value->f8;
            pos2[1].z = elem.value->fC;
            pos2[1].w = elem.value->f10;
            if (Actor_fn_801C113C_Is0(arg0)) {
                for (j = k + 1; j < n; j++) {
                    oo.v = &arg0->f8C->fE74[j];
                    if (oo.v->f0 != arg0 && oo.v->f50 == 0) {
                        pp.v = oo.v->f48;
                        seg[0].x = pp.v->f0;
                        seg[0].y = pp.v->f4;
                        seg[0].z = pp.v->f8;
                        seg[0].w = pp.v->fC;
                        IzVec_Sub((struct Quat *) &q, (s32) oo.v->f48->f10
, (s32) oo.v->f48);
                        q2 = q;
                        seg[1].x = q2.x;
                        seg[1].y = q2.y;
                        seg[1].z = q2.z;
                        seg[1].w = q2.w;
                        if (!(IzSegmentDistance(0, 0, pos2, seg) > oo.v->f48->f20)) {
                            if (oo.v->f44 > 0.00100000005f + elem.value->f44) {
                                oo.v->f50 = 1;
                            } else {
                                elem.value->f50 = 1;
                                break;
                            }
                        }
                    }
                }
                if (elem.value->f50 != 0) continue;
            }
            {
                arg0->f8C->fCE8[arg0->f8C->fCE4] = elem.value;
                arg0->f8C->fCE4 = arg0->f8C->fCE4 + 1;
            }
        }
    }
    {
        S8019F284 *w = arg0->f8C;
        SortEntry801B7410 *rhs; T_fn_801B7410_lhs *lhs;
        u8 **pa, **pb;
        u32 cnt;
        u8 **arr;
        u32 a, b;
        arr = (u8 **) (&w->fCE8);
        cnt = w->fCE4;
        for (a = 0, pa=arr; a < cnt; pa++,a++) {
            for (b = a + 1,pb=arr+b; b < cnt; pb++,b++) {
                s32 d;
                rhs=(SortEntry801B7410 *)(*pb);
                lhs=(T_fn_801B7410_lhs *)(*pa);
                {
                SortEntry801B7410 *vSortEntry801B7410 = (SortEntry801B7410 *)rhs;
                d = vSortEntry801B7410->order - lhs->f38;
                }
                { s32 sign=d; d=(u16)d | 0xFFFF0000; if(sign>=0)d=(u16)sign; }
                if (d < 0x12) {
                    { f32 t = (f32) rhs->order; t += 36.0f; rhs->order = (s32) t; }
                }
            }
        }
        { T_fn_801B7410_lhs *prev; T_fn_801B7410_lhs *curr; u32 pass, index;
        for (pass = 0; pass < cnt; pass++) {
            for (index = cnt - 1; index > pass; index--) {
                curr=(T_fn_801B7410_lhs *)arr[index]; prev=(T_fn_801B7410_lhs *)arr[index-1];
                if (prev->f38 > curr->f38) {
                    arr[index - 1] = (u8 *)curr;
                    arr[index] = (u8 *)prev;
                }
            }
        }
        }
    }
    arg0->f8C->fCE0 = -1;
    item = (T_fn_801B7410_item *)(gSlgMain != NULL ? gSlgMain->f88 : NULL);
    fn_801AAA58(item->f54, arg0);
}
#pragma pop

s32 fn_801B7A40(SlgUnit *arg0,s32 arg1) {
M2C_UNK GnuVecToAngles(s32*,f32,f32,f32);
M2C_UNK IzMtx_Inverse(void*,void*);
M2C_UNK IzMtx_MultVecRot(void*,void*,void*);
s32 fn_801C113C(void*);
extern const f32 lbl_803C4938[4];
f32 mat[12]; f32 pos[4]; s32 out[4];
S8019F284 *world; S8019F284_rec *p; S8019F284_rec **list;
u32 count,i; s32 j,check;
if(!arg0->f8C->fCE4) return 0;
IzMtx_MultVecRot(pos,arg0->f150,(void*)lbl_803C4938);
check=fn_801C113C(arg0)==0;
if(check) GnuVecToAngles(out,pos[0],pos[1],pos[2]);
else {
p=arg0->f8C->fCDC_r;
if(p) { out[0]=p->f34; out[1]=p->f38; out[2]=p->f3C; out[3]=p->f40; }
else { IzMtx_Inverse(mat,arg0->f404); IzMtx_MultVecRot(pos,mat,pos); GnuVecToAngles(out,pos[0],0.0f,pos[1]); }
}
world=arg0->f8C;
count=((u32)world->fCE4);
list=world->fCE8;
if(arg1) {
if(world->fCE0<0) {
for(i=0;i<count;i++) {
p=list[i];
if(world->fCDC_1!=p && out[1]<p->f38) { world->fCE0=i; return (s32)list[i]; }
}
world->fCE0=0; return (s32)list[0];
}
world->fCE0++;
arg0->f8C->fCE0%=count;
return (s32)list[arg0->f8C->fCE0];
}
if(world->fCE0<0) {
for(j=count-1;j>=0;j--) {
p=list[j];
if(world->fCDC_1!=p && out[1]>p->f38) { world->fCE0=j; return (s32)list[j]; }
}
world->fCE0=count-1; return (s32)list[world->fCE0];
}
world->fCE0=world->fCE0+count-1;
arg0->f8C->fCE0%=count;
return (s32)list[arg0->f8C->fCE0];
}

static inline void Vec4Set_801B7C8C(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0]=x; v[1]=y; v[2]=z; v[3]=w; }

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void IzMtx_MultVec(void *, void *, void *);

void fn_801B7C8C(s32 arg) {
    typedef struct { f32 v[9]; } Sph;
                    f32 IzVecDistance(void *, void *);
    f32 HyScreen_GetFocalLength(s32);
    s32 IzCollCapsuleCapsule(void *, void *);
    M2C_UNK HyScreen_ProjectToVec(s32, void *, void *, void *);
    M2C_UNK fn_8016F50C(s32, s32, void *, void *, s32);
    void fn_801CDD3C(void *, void *, s32, s32);
#ifdef TARGET_PC
    void HyVecToAnglesV(void *, void *); /* PC: the struct return was the hidden r3 out-pointer */
#else
    S3_801AE0DC HyVecToAnglesV(void *);
#endif
        M2C_UNK IzMtx_SetTrans(s32, void *);
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, s32, s32, s32);
    
    u8 mtx[0x30];
    u8 m2[0x30];
    Sph me;
    Sph other;
    f32 box[4];
    u8 eye[0x10];
    u8 at[0x10];
    S3_801AE0DC off;
    f32 pos[4];
    s32 ctx;
    void **p;
    void *saved;
    void *found;
    void **list;
    u32 n, i;
    Obj804053F0_f8C_fCDC *e; V_fn_801B7C8C_arg0 *act; S801B7C8C_d *d; S801B7C8C_d *d2; T_fn_801B7C8C_m *m; T_lbl_8056FF88 *g;
    SlgUnit *arg0 = PC_CAST(SlgUnit *) (void *)arg;

    saved = arg0->f8C->fCDC;
    arg0->f8C->fCDC = PC_CAST(s32 *) NULL;
    if (ActorCheck31(arg0) == 0) return;
    if (arg0->f3B4 == 2 && SlgPadSys_IsStickInput() != 0) return;
    if (arg0->f3B8 == 3 && arg0->f8C->fCE4 >= 1) {
        arg0->f8C->fCDC_1 = arg0->f8C->fCE8[0];
        return;
    }
    found = NULL;
    ctx = gHyCurrentEnv->f28;
    if (Actor_IsZero(arg0)) {
        d = PC_CAST(S801B7C8C_d *) arg0->f238;
        Vec4Set_801B7C8C(box, 0.0f, 0.5f * (d->f2BC + d->f2CC), arg0->f3A4, 1.0f);
        IzMtx_MultVec(box, arg0->f150, box);
    } else {
        g = PC_CAST(T_lbl_8056FF88 *) (void *)gSlgMain;
        d = PC_CAST(S801B7C8C_d *) arg0->f238;
#ifdef TARGET_PC
        m = g != NULL ? (T_fn_801B7C8C_m *) g->f8C : (T_fn_801B7C8C_m *) NULL;
#else
        m = g != NULL ? g->f8C : NULL;
#endif
        Vec4Set_801B7C8C(box, 0.0f, 0.5f * (d->f2BC + d->f2CC), arg0->f3A4 * m->f54->fD8[arg0->f45C], 1.0f);
        fn_8016F50C((s32)(g != NULL ? gSlgMain->f8C : NULL), (s32)arg0, eye, at, 0);
        fn_801CDD3C(mtx, eye, (s32)at, 0);
        if (fn_801C128C(arg0) == 0 && arg0->f3F8 == 7) {
#ifdef TARGET_PC
            HyVecToAnglesV(&off, (void *) gSlgWork->f30AC);
#else
            off = HyVecToAnglesV(gSlgWork->f30AC);
#endif
            IzMtx_Identity((s32)m2);
            IzMtx_SetTrans((s32)m2, &arg0->fBC);
            IzMtx_CopyRotZYX((s32)m2, (s32)m2, off.a, off.b, off.c);
            IzMtx_MultVec(box, m2, box);
        } else {
            IzMtx_MultVec(box, arg0->f150, box);
        }
    }
    SlgUnit_UpdateTransform(arg0);
    me.v[0] = arg0->f29C;
    me.v[1] = arg0->f2A0;
    me.v[2] = arg0->f2A4;
    me.v[3] = arg0->f2A8;
    me.v[4] = box[0];
    me.v[5] = box[1];
    me.v[6] = box[2];
    me.v[7] = box[3];
    d2 = PC_CAST(S801B7C8C_d *) arg0->f238; me.v[8] = d2->f320;
    if (Actor_IsZero(arg0)) {
        me.v[1] = 0.0f;
        me.v[5] = 0.0f;
    } else {
        HyScreen_ProjectToVec(ctx, mtx, &me.v[0], &me.v[0]);
        HyScreen_ProjectToVec(ctx, mtx, &me.v[4], &me.v[4]);
        if (arg0->f3B4 == 2) {
            me.v[8] *= 5.0f;
        }
    }
    list = (void **)arg0->f8C->fCE8;
    n = arg0->f8C->fCE4;
    p = list;
    for (i = 0; i < n; p++, i++) {
        e = PC_CAST(Obj804053F0_f8C_fCDC *) *p;
        act = e->f0;
        if (arg0 == (void *)act) {
            found = e;
            continue;
        }
        other = *((Sph *)e->f48);
        if (Actor_IsZero(arg0)) {
            other.v[1] = 0.0f;
            other.v[5] = 0.0f;
            if (IzCollCapsuleCapsule(&me, &other)) {
                found = e;
                break;
            }
        } else {
            HyScreen_ProjectToVec(ctx, mtx, &other.v[0], &other.v[0]);
            HyScreen_ProjectToVec(ctx, mtx, &other.v[4], &other.v[4]);
            SlgUnit_UpdateTransform(act);
            pos[0] = act->f29C;
            pos[1] = act->f2A0;
            pos[2] = act->f2A4;
            pos[3] = act->f2A8;
            {
                f32 d = IzVecDistance(eye, pos);
                other.v[8] *= HyScreen_GetFocalLength(ctx) / d;
            }
            if (IzCollCapsuleCapsule(&me, &other)) {
                found = e;
                break;
            }
        }
    }
    if (saved != NULL && Actor_IsOne(arg0)) {
        for (i = 0; i < n; i++) {
            if (saved == list[i]) {
                found = list[i];
                break;
            }
        }
    }
    arg0->f8C->fCDC = PC_CAST(s32 *) found;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_801B8144(SlgUnit *arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 fn_801B7A40(SlgUnit *, s32);
#else
    s32 fn_801B7A40();
#endif
    void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);
    
    s32 ret;
    s32 sel;
    S8019F284 *a;
    S8019F284 *b;
    S8019F284 *c;

    ret = 0;
    if (arg0->f3B4 == 1) {
        if (arg1 != 0) {
            a = arg0->f8C;
            if (a->f2F14 != 0) {
                a->f2F14--;
            } else {
                a->f2F14 = a->f2F0C - 1;
            }
        } else {
            b = arg0->f8C;
            if (b->f2F14 < b->f2F0C - 1) {
                b->f2F14++;
            } else {
                b->f2F14 = 0;
            }
        }
        c = arg0->f8C;
        if (c->f2F0C > 1) {
            ret = 1;
            c->f2F18 = c->f2EF0[c->f2F14];
        }
    } else {
#ifdef TARGET_PC
        sel = fn_801B7A40(arg0, arg1); /* PC: r4 = arg1 (untouched on this path) */
#else
        sel = fn_801B7A40(arg0);
#endif
        if (sel != 0) {
            SlgUnit_RequestState(arg0, 9, 0, sel, 1, 0.0f);
            if (((s32)arg0->f8C->fCDC) != 0 && ((u32)arg0->f8C->fCDC) != (u32)sel) {
                ret = 1;
            }
        }
    }
    return ret;
}
void HyColl_SetFirstHitOnly(s32);
void HyColl_SetBackfaceCull(s32);
s32 HyColl_QuerySegment(s32,void *,void *,void *);

s32 fn_801B8264(void *arg, s32 arg1, void *arg2) {
    s32 HyColl_QueryCapsule(s32, void *, void *, void *);
    M2C_UNK IzVec_Normalize(struct Quat *, struct Quat *);
    M2C_UNK IzVec_Sub(struct Quat *, s32, s32);
    M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);
    extern s8 lbl_80570000;
    extern T_lbl_8044AEE8 lbl_8044AEE8;
    
    f32 box[12];
#ifdef TARGET_PC
    /* PC: HyColl_QuerySegment(&p0) reads the segment {p0, p1}: two points in a row. The original's stack has
       p1 right after p0; one array guarantees it here. */
    struct V4 seg_pc[2];
#define p0 seg_pc[0]
#define p1 seg_pc[1]
#else
    struct V4 p1;
    struct V4 p0;
#endif
    union { struct Quat q; struct V4 v; } n;
    SlgUnit *arg0 = PC_CAST(SlgUnit *) arg;
    struct V4 v2;
    struct V4 s2;
    struct Quat q;
    struct V4 s;
    struct V4 t;
    struct V4 *part;
    T_fn_801B8264_result *result;

    if (arg1 == 0) {
        return 0;
    }
    if (lbl_80570000 == 0) {
        lbl_8044AEE8.f10 = 0;
        lbl_8044AEE8.f0 = 0;
        lbl_8044AEE8.f4 = 0;
        lbl_8044AEE8.f8 = 0;
        lbl_8044AEE8.fC = 0;
        lbl_80570000 = 1;
    }
    SlgUnit_UpdateTransform(arg0);
    part = (struct V4 *)&arg0->f278;
    box[0] = part[0].x;
    box[1] = part[0].y;
    box[2] = part[0].z;
    box[3] = part[0].w;
    box[4] = part[1].x;
    box[5] = part[1].y;
    box[6] = part[1].z;
    box[7] = part[1].w;
    box[8] = part[2].x;
    HyColl_SetBackfaceCull(0);
    HyColl_SetFirstHitOnly(1);
    result = (T_fn_801B8264_result *)(HyColl_QueryCapsule(arg1, arg2, box, ((u8 *)&lbl_8044AEE8)));
    if (result != 0) {
        return (s32)result;
    }
    IzVec_Sub(&q, (s32)&part[1], (s32)part);
    n.q = q;
    IzVec_Normalize(&n.q, &n.q);
    if (0.0f == n.v.x && 0.0f == n.v.y
        && 0.0f == n.v.z) {
        n.v.y = 1.0f;
    }
    p0.x = part[0].x;
    p0.y = part[0].y;
    p0.z = part[0].z;
    p0.w = part[0].w;
    IzVec_Scale((struct Quat *)&s, &n.q, 10000.0f);

    s2 = s;
#ifdef TARGET_PC
    ((void (*)(void *, const void *, const void *))IzVec_Add)(&t, part, &s2); /* PC: struct return = r3 out-pointer */
#else
    t = ((struct V4 (*)(const struct V4 *, s32))IzVec_Add)(part, (s32)&s2);
#endif
    v2 = t;
    p1.x = v2.x;
    p1.y = v2.y;
    p1.z = v2.z;
    p1.w = v2.w;
    HyColl_SetBackfaceCull(0);
    HyColl_SetFirstHitOnly(0);
    result = (T_fn_801B8264_result *)(HyColl_QuerySegment(arg1, arg2, &p0, ((u8 *)&lbl_8044AEE8)));
    if (result != 0 && (result->f20 & 1)) {
        return (s32)result;
    }
    p0.x += 0.00100000005f;
    p0.y += 0.00100000005f;
    p0.z += 0.00100000005f;
    p1.x += 0.00100000005f;
    p1.y += 0.00100000005f;
    p1.z += 0.00100000005f;
    result = (T_fn_801B8264_result *)(HyColl_QuerySegment(arg1, arg2, &p0, ((u8 *)&lbl_8044AEE8)));
    if (result != 0 && (result->f20 & 1)) {
        return (s32)result;
    }
    return 0;
#ifdef TARGET_PC
#undef p0
#undef p1
#endif
}

/* V4Bits: a vector cleared through its integer image (stores of integer 0) */
typedef union V4Bits { struct V4 v; s32 i[4]; } V4Bits;
void fn_801B8538(SlgUnitTn2 *arg0) {
    Ret801C8D28 SlgUnit_UpdateTransform(void *);
    s32 fn_801C113C(void *);
    void *fn_8019F630(void *, s32);
    s32 fn_80169A2C(s32, s32, s32);
    s32 SlgGetCharCategory(s32);
    T_Area17C *SlgUnit_GetFieldData(void *);
    M2C_UNK fn_8016F50C(s32, s32, void *, void *, s32);
    M2C_UNK IzMtx_Copy(void *, s32);
    M2C_UNK IzMtx_Identity(s32);
    void IzMtx_CopyTranslate(void *, void *, void *);
    M2C_UNK IzMtx_SetTrans(s32, void *);
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, s32, s32, s32);
    void IzMtx_MultVecArray(void *, void *, void *, s32);
    M2C_UNK IzMtx_SetColumn(s32, s32, s32);
    M2C_UNK IzVec_Cross(f32 *, void *, void *);
    M2C_UNK IzVec_Normalize(struct Quat *, struct Quat *);
    f32 IzVec_Length(struct Quat *);
#ifdef TARGET_PC
    void HyVecToAnglesV(void *, void *); /* PC: the struct return was the hidden r3 out-pointer */
#else
    S3_801AE0DC HyVecToAnglesV(void *);
#endif
    f32 IzVecDistance(void *, void *);
    f32 IzPointLineDistance(void *, void *, f32 *);
    M2C_UNK GnuVecToAngles(s32 *, f32, f32, f32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FF68 *gSlgFlag;
    
    void *posQ;
    V_fn_801B7C8C_arg0 *p;
    S8019F284 *x29;
    T_Stage_801B7410 *sd;
    f32 (*corner)[4];
    SlgUnitTn2 *self;
    SlgFreeCursorUnit *q;
    S3_801AE0DC anglesA;
    struct V4 worldPos;
    struct V4 dir;
    struct V4 inv;
    s32 rot[4];
    struct V4 rel;
    S3_801AE0DC anglesB;
    struct V4 pos;
    struct V4 seg;
    struct V4 axis;
    struct V4 closest;
    struct V4 delta;
    struct V4 addv;
    struct V4 scaled;
    struct V4 sum;
    struct V4 offset;
    struct V4 sep;
    struct V4 result0, neg; V4Bits litA; struct V4 result1; V4Bits litB; struct V4 result2, result3, result4, result5, result6, result7, result8;
    T_Stage_801B7410 *stage;
    T_Area17C *entry;

    T_lbl_8056FFBC *manager;
    S8019F284_rec *other; S8019F284_rec *cur3; S8019F284_rec *cur2; S8019F284_rec *cur;
     Obj80406E20_f398 *t398; struct { S8019F284 *p; } t8c, t8d;
    
     T_Stage_801B7410 *stage2; T_lbl_8056FFBC *mgr3;
    void *src;
    u32 flags, mask, flags2, mask2;
    s32 state;
    s32 cond;
    f32 f0, f1, f30, f31; f32 fa, fb;
    f32 A, X, one, zero, Y, Z, W, fd, f10;

    if (gSlgWork->f68 != (void *) arg0) {
        return;
    }
    self = PC_CAST(SlgUnitTn2 *) (void *) arg0;
    state = arg0->f3B4;
    if ((u32) (state - 2) <= 1) {
        goto blockA;
    }
    if (state == 0) {
        goto blockA;
    }
    if (state == 1) {
        goto blockB;
    }
    return;

blockA:
    if (arg0->f3B8 == 3) {
        SlgUnit_UpdateTransform(self);
        IzMtx_Copy(self->f368, (s32) &self->f150);
        return;
    }
    other = arg0->f8C->fCDC_r;
    if ((s32) other != 0) {
        p = PC_CAST(V_fn_801B7C8C_arg0 *) other->f0;
        cond = fn_801C113C(self) == 0;
        if (cond) {
            if ((cur = self->f8C->fCDC_r)->f0 == self
                || ((mask = (flags = self->fA4) & 0x20000000) && !(((u32)self->f54) & 4))) {
                if (self->f94 == 0x44C) {
                    q = self->f46C;
                    if ((s32) q != 0) {
                        SlgUnit_UpdateTransform(q);
                        src = q->f150;
                    } else {
                        SlgUnit_UpdateTransform(self);
                        src = &self->f150;
                    }
                    IzMtx_Copy(self->f368, (s32) src);
                    return;
                }
                IzMtx_Identity((s32)self->f368);
                SlgUnit_UpdateTransform(self);
                IzMtx_SetTrans((s32)self->f368, &self->f29C);
                IzMtx_CopyRotZYX((s32)self->f368, (s32)self->f368,
                            self->fEC, self->fF0, self->fF4);
                return;
            } else if ((flags & 0x40000000) || !mask) {
                IzMtx_Identity((s32)self->f368);
#ifdef TARGET_PC
                HyVecToAnglesV(&anglesA, &(cur3 = self->f8C->fCDC_r)->f4);
#else
                anglesA = HyVecToAnglesV(&(cur3 = self->f8C->fCDC_r)->f4);
#endif


                SlgUnit_UpdateTransform(p);
                IzMtx_SetTrans((s32)self->f368, &p->f29C);
                IzMtx_CopyRotZYX((s32)self->f368, (s32)self->f368, anglesA.a, anglesA.b, anglesA.c);
                return;
            } else {
                q = self->f46C;
                if ((s32) q != 0) {
                    SlgUnit_UpdateTransform(q);
                    src = q->f150;
                } else {
                    SlgUnit_UpdateTransform(self);
                    src = &self->f150;
                }
                IzMtx_Copy(self->f368, (s32) src);
                return;
            }
        }
        cond = (fn_801C113C(self) - 1) == 0;
        if (cond && self->f3B8 == 2) {
            t398 = self->f398_p;
            if ((s32) t398 != 0 && t398->f0 != 0) {
                if (SlgUnit_GetFieldData(self)->f0 == 1) {
                    src = SlgUnit_GetFieldData(self)->fD0;
                } else {
                    src = SlgUnit_GetFieldData(self)->fA0;
                }
                IzMtx_Copy(self->f368, (s32) src);
                IzMtx_SetTrans((s32)self->f368, &self->f444);
                return;
            }
        }
        fn_8016F50C((s32) (gSlgMain ? gSlgMain->f8C : NULL), (s32) self, &worldPos, NULL, 0);
        SlgUnit_UpdateTransform(p);
        ((void (*)(struct V4 *, const void *, const void *))IzVec_Sub)(&result0, &worldPos, &p->f29C);
        dir = result0;
        IzVec_Normalize((struct Quat *) &dir, (struct Quat *) &dir);
        neg.x=-dir.x; neg.y=-dir.y; neg.z=-dir.z; neg.w=dir.w;
        inv=neg;
        GnuVecToAngles((s32 *) &rot, inv.x, inv.y, inv.z);
        cond = (SlgGetCharCategory(self->f94) - 3) == 0;
        if (cond && (self->fA4 & 0x20000000)) {
            q = self->f46C;
            if ((s32) q != 0) {
                SlgUnit_UpdateTransform(q);
                src = q->f150;
            } else {
                SlgUnit_UpdateTransform(self);
                src = &self->f150;
            }
            IzMtx_Copy(self->f368, (s32) src);
            return;
        }
        flags2 = self->fA4;
        if (flags2 & 0x10000000) {
            SlgUnit_UpdateTransform(self);
            IzMtx_Copy(self->f368, (s32)self->f404);
            return;
        }
        if ((cur2 = self->f8C->fCDC_r)->f0 == self
            || ((mask2 = flags2 & 0x20000000) && !(((u32)self->f54) & 4))) {
            IzMtx_Identity((s32)self->f368);
            SlgUnit_UpdateTransform(self);
            IzMtx_SetTrans((s32)self->f368, &self->f29C);
            IzMtx_CopyRotZYX((s32)self->f368, (s32)self->f368, rot[0], rot[1], rot[2]);
            return;
        }
        if ((flags2 & 0x40000000) || !mask2) {

            IzMtx_Identity((s32)self->f368);
            SlgUnit_UpdateTransform(p);
            IzMtx_SetTrans((s32)self->f368, &p->f29C);
            IzMtx_CopyRotZYX((s32)self->f368, (s32)self->f368, rot[0], rot[1], rot[2]);
            
            fa = -p->f298;
            litA.i[0] = 0;
            litA.i[1] = 0;
            litA.i[2] = 0;
            litA.i[3] = 0;
            litA.v.z = fa;
            IzMtx_CopyTranslate(self->f368, self->f368, &litA.v);
            return;
        }
        if (self->f45C == 0) {
            q = self->f46C;
            if ((s32) q != 0) {
                SlgUnit_UpdateTransform(q);
                src = q->f150;
            } else {
                SlgUnit_UpdateTransform(self);
                src = &self->f150;
            }
            IzMtx_Copy(self->f368, (s32) src);
            return;
        }
        SlgUnit_UpdateTransform(self);
        SlgUnit_UpdateTransform(p);
        ((void (*)(struct V4 *, const void *, const void *))IzVec_Sub)(&result1, (struct V4 *)&p->f29C, &self->f4AC);
        rel = result1;
#ifdef TARGET_PC
        HyVecToAnglesV(&anglesB, &rel);
#else
        anglesB = HyVecToAnglesV(&rel);
#endif
        IzMtx_Identity((s32)self->f368);
        SlgUnit_UpdateTransform(self);
        IzMtx_SetTrans((s32)self->f368, &self->f4AC);
        IzMtx_CopyRotZYX((s32)self->f368, (s32)self->f368, anglesB.a, anglesB.b, anglesB.c);
        return;
    }
    if (arg0->fA4 & 0x20000000) {
        q = arg0->f46C;
        if ((s32) q != 0) {
            SlgUnit_UpdateTransform(q);
            src = q->f150;
        } else {
            SlgUnit_UpdateTransform(self);
            src = &self->f150;
        }
        IzMtx_Copy(self->f368, (s32) src);
        return;
    }
    q = arg0->f46C;
    if ((s32) q != 0) {
        SlgUnit_UpdateTransform(q);
        src = q->f150;
    } else {
        SlgUnit_UpdateTransform(self);
        src = &self->f150;
    }
    IzMtx_Copy(self->f368, (s32) src);
    {

        fb = self->f3A4;
        litB.i[0] = 0;
        litB.i[1] = 0;
        litB.i[2] = 0;
        litB.i[3] = 0;
        litB.v.z = fb;
        IzMtx_CopyTranslate(self->f368, self->f368, &litB.v);
    }
    return;

blockB:
    p = PC_CAST(V_fn_801B7C8C_arg0 *) fn_8019F630(arg0->f8C, 0);
    if ((s32) p != 0) {
        p = PC_CAST(V_fn_801B7C8C_arg0 *) fn_8019F630(self->f8C, 0);
        sd = gSlgWork->f50;
        self->f8C->f2F58 = sd->fC8[fn_80169A2C((s32) sd, self->f94, p->f94)];
    }
    p = PC_CAST(V_fn_801B7C8C_arg0 *) fn_8019F630(self->f8C, 0);
    if ((s32) p == 0) {
        return;
    }
    SlgUnit_UpdateTransform(p);
    SlgUnit_UpdateTransform(self);
    ((void (*)(struct V4 *, const void *, const void *))IzVec_Sub)(&result2, (struct V4 *)&self->f29C, &p->f29C);
        delta = result2;
    t8c.p = self->f8C;
    t8c.p->f2F48[0] = delta.x;
    t8c.p->f2F48[1] = delta.y;
    t8c.p->f2F48[2] = delta.z;
    t8c.p->f2F48[3] = delta.w;
    f31 = IzVec_Length((struct Quat *) self->f8C->f2F48);
    cond = fn_801C113C(self) == 0;
    if (cond) {
        f30 = gSlgWork->f2FBC->f8;
    } else {
        f30 = gSlgWork->f2FBC->fC;
    }
    if (f31 <= f30) {
        self->f8C->f2F20 = 1;
    } else {
        f31 = f30;
        self->f8C->f2F20 = 0;
    }
    IzVec_Normalize((struct Quat *) self->f8C->f2F48,
                (struct Quat *) self->f8C->f2F48);
    x29 = self->f8C;
    SlgUnit_UpdateTransform(p);
    x29->f2F24[0] = p->f29C;
    x29->f2F24[1] = p->f2A0;
    x29->f2F24[2] = p->f2A4;
    x29->f2F24[3] = p->f2A8;
    ((void (*)(struct V4 *, const void *, f32))IzVec_Scale)(&result3, (struct V4 *) self->f8C->f2F48, f31);
        scaled = result3;
    ((void (*)(struct V4 *, const void *, const void *))IzVec_Add)(&result4, (struct V4 *) self->f8C->f2F24, &scaled);
        addv = result4;
    t8d.p = self->f8C;
    t8d.p->f2F34[0] = addv.x;
    t8d.p->f2F34[1] = addv.y;
    t8d.p->f2F34[2] = addv.z;
    t8d.p->f2F34[3] = addv.w;
    cond = fn_801C113C(self) == 0;
    if (cond) {
        f0 = gSlgWork->f2FBC->f10;
    } else {
        f0 = gSlgWork->f2FBC->f14;
    }
    self->f8C->f2F44 = f0;
    cond = (fn_801C113C(self) - 1) == 0;
    if (cond) {

        corner = self->f8C->f2F64;
        q = PC_CAST(SlgFreeCursorUnit *) gSlgWork->f68;
        SlgUnit_UpdateTransform(q);
        posQ=&q->f29C;
        p = PC_CAST(V_fn_801B7C8C_arg0 *) fn_8019F630(gSlgWork->f64, 0);
        SlgUnit_UpdateTransform(p);
        p=(V_fn_801B7C8C_arg0 *)&p->f29C;
        f30 = f30 < IzVecDistance(&q->f29C,p) ? f30 : IzVecDistance(posQ,p);
        self->f8C->f2FE4 = 0.5f * f30;
        ((void (*)(struct V4 *, const void *, const void *))IzVec_Sub)(&result5, (struct V4 *) (posQ), p);
        pos = result5;
        IzVec_Normalize((struct Quat *) &pos, (struct Quat *) &pos);
        ((void (*)(struct V4 *, const void *, f32))IzVec_Scale)(&result6, &pos, self->f8C->f2FE4);
        offset = result6;
        ((void (*)(struct V4 *, const void *, const void *))IzVec_Add)(&result7, (struct V4 *) (p), &offset);
        sum = result7;
        pos.x=sum.x; pos.y=sum.y; pos.z=sum.z; pos.w=sum.w;
        manager=gSlgWork;
        stage=manager->f50;
        entry=stage ? &stage->f20[gSlgFlag->f8] : PC_CAST(T_Area17C *) NULL;
        f30=entry->f4[2].f20;
        stage2=manager->f50;
        f31 = IzPointLineDistance(&pos, (stage2 ? &stage2->f20[gSlgFlag->f8] : (T_Area17C *)0)->f70, (f32 *) &closest);
        closest.x = closest.x - pos.x;
        closest.y = closest.y - pos.y;
        closest.z = closest.z - pos.z;
        IzVec_Normalize((struct Quat *) &closest, (struct Quat *) &closest);
        ((void (*)(struct V4 *, const void *, const void *))IzVec_Sub)(&result8, (struct V4 *) (posQ), p);
        sep = result8;
        seg.x=sep.x; seg.y=sep.y; seg.z=sep.z; seg.w=sep.w;
        IzVec_Normalize((struct Quat *) &seg, (struct Quat *) &seg);
        IzVec_Cross((f32 *) &axis, &closest, &seg);
        self->f8C->f2FE8 = 0.5f * f30 + f31;
        f1 = f31 / self->f8C->f2FE8;
        self->f8C->f2FEC = 1.0f - f1;
        IzMtx_SetColumn((s32) self->f8C->f2FF0, 0, (s32) &seg);
        IzMtx_SetColumn((s32) self->f8C->f2FF0, 1, (s32) &axis);
        IzMtx_SetColumn((s32) self->f8C->f2FF0, 2, (s32) &closest);
        IzMtx_SetTrans((s32) self->f8C->f2FF0, &pos);
        cond = fn_801C113C(self) == 0;
        if (cond) {
            mgr3=gSlgWork;
            fd = mgr3->f2FBC->f10;
        } else {
            mgr3=gSlgWork;
            fd = mgr3->f2FBC->f14;
        }
        {
            X = mgr3->f3048;
            A = -fd;
            Z = mgr3->f3050;
            Y = -X;
            zero=0.0f;
            X = X + fd;
            one=1.0f;
            Y = Y - fd;
            W = Z * X;
            Z = Z * Y;
            f10 = f31;

            corner[0][0] = Y;
            corner[0][1] = fd;
            corner[0][2] = zero;
            corner[0][3] = one;
            corner[1][0] = X;
            corner[1][1] = fd;
            corner[1][2] = zero;
            corner[1][3] = one;
            corner[2][0] = X;
            corner[2][1] = A;
            corner[2][2] = zero;
            corner[2][3] = one;
            corner[3][0] = Y;
            corner[3][1] = A;
            corner[3][2] = zero;
            corner[3][3] = one;
            corner[4][0] = Z;
            corner[4][1] = fd;
            corner[4][2] = f10;
            corner[4][3] = one;
            corner[5][0] = W;
            corner[5][1] = fd;
            corner[5][2] = f10;
            corner[5][3] = one;
            corner[6][0] = W;
            corner[6][1] = A;
            corner[6][2] = f10;
            corner[6][3] = one;
            corner[7][0] = Z;
            corner[7][1] = A;
            corner[7][2] = f10;
            corner[7][3] = one;
        }
        IzMtx_MultVecArray(corner, self->f8C->f2FF0, corner, 8);
    }
}

#pragma cplusplus on
extern "C" s32 SlgUnit_Slot70(SlgUnitTn2 *arg0, void *arg1, struct V4 *arg2, f32 *arg3) {
    M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);
    void fn_801CAC58(void *);
    Ret801C8D28 SlgUnit_UpdateTransform(void *);
    s32 fn_801C113C(void *);
    S8019F284_part *fn_801C1198(void *);
    M2C_UNK fn_8016F50C(s32, s32, void *, void *, s32);
    void fn_801CDD3C(void *, void *, s32, s32);
    M2C_UNK HyScreen_ProjectToVec(s32, void *, void *, void *);
    f32 HyScreen_GetFocalLength(s32);
    f32 IzVecDistance(void *, void *);
    f32 IzPointLineDistance(void *, void *, f32 *);
#ifdef TARGET_PC
    f32 IzPointSegmentDistance(void *, void *, void *); /* PC: returns f32 (x87 st0) */
#else
    M2C_UNK IzPointSegmentDistance(void *, void *, void *);
#endif
    M2C_UNK IzMtx_Copy(void *, s32);
    M2C_UNK IzMtx_SetTrans(s32, void *);
    void IzMtx_Concat(s32, s32, void *);
    f32 IzVec_Dot(f32 *, void *);
    M2C_UNK IzVec_Normalize(struct Quat *, struct Quat *);
    extern T_lbl_805709A0 *gHyCurrentEnv;
    extern T_lbl_8056FF88 *gSlgMain;
    
    u8 sp1E8[0x30];
    u8 sp1B8[0x30];
    u8 sp188[0x30];
    struct V4 seg[2];
    struct V4 box[2];
    struct V4 saved;
    struct V4 sp128;
    u8 sp118[0x10];
    struct V4 pos;
    struct V4 top;
    struct V4 bot;
    struct V4 tpos;
    struct V4 mid;
    struct V4 near;
    struct V4 tgt;
    struct V4 hit;
    struct V4 n1, n2, cs, cd, rsub, rscale, radd, rs1, rs2;
    f32 f30, f29, f31, f1;
    f32 h, g, f, e, d, c, b, a;
    f32 lo, hi, z, y;
    s32 ctx;
    S8019F284_part *r30;
    void *m;
    SlgFreeCursorUnit *obj;
    BOOL cond;
    s32 result; SlgUnitTn2 *self = arg0;
    V_fn_801B7C8C_arg0 *obj1 = (V_fn_801B7C8C_arg0 *)arg1;

    result = 0;
    if (arg2) {
        a = arg0->fBC;
        b = arg0->fC0;
        c = arg0->fC4;
        d = arg0->fC8;
        e = arg2->x;
        f = arg2->y;
        g = arg2->z;
        h = arg2->w;
        saved.x = a; saved.y = b; saved.z = c; saved.w = d;
        arg0->fBC = e;
        arg0->fC0 = f;
        arg0->fC4 = g;
        arg0->fC8 = h;
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
        fn_801CAC58(arg0);
    }
    ctx = gHyCurrentEnv->f28;
    SlgUnit_UpdateTransform(arg0);
    pos.x = arg0->f29C;
    pos.y = arg0->f2A0;
    pos.z = arg0->f2A4;
    pos.w = arg0->f2A8;
    cond = fn_801C113C(arg0) == 0;
    if (cond) {
        pos.y = 0.0f;
    } else {
        fn_8016F50C(gSlgMain ? ((s32)gSlgMain->f8C) : 0, (s32)arg0, &sp128, sp118, 0);
        fn_801CDD3C(sp1E8, &sp128, (s32)sp118, 0);
        HyScreen_ProjectToVec(ctx, sp1E8, &pos, &pos);
    }
    if (self->f3B4 != 2) {
        if (arg0 == arg1) goto end;
    }
    if (((VtHitActor*)arg0)->CanHit(arg1) == 0) goto end; /* goto ladder: a switch compiles to a different compare sequence */
    if (arg0->f3B8 == 3) {
        result = 1;
        goto end;
    }
    cond = fn_801C113C(arg0) == 0;
    if (cond) {
        if (arg0->f3A8 >= 0.0f) {
            SlgUnit_UpdateTransform(arg1);
            SlgUnit_UpdateTransform(arg1);
            top.x = obj1->f29C;
            top.y = obj1->f2A0;
            top.z = obj1->f2A4;
            top.w = obj1->f2A8;
            lo = obj1->f27C < obj1->f28C ? obj1->f27C : obj1->f28C;
            top.y = lo - obj1->f298;
            if (top.y - arg0->fC0 > arg0->f3A8) goto end;
        }
        if (arg0->f3AC >= 0.0f) {
            SlgUnit_UpdateTransform(arg1);
            z = 0.5f * (obj1->f280 + obj1->f290);
            hi = obj1->f27C > obj1->f28C ? obj1->f27C : obj1->f28C;
            y = obj1->f298 + hi;
            bot.y = y;
            bot.z = z;
            bot.x = 0.5f * (obj1->f278 + obj1->f288);
            bot.w = 1.0f;
            if (arg0->fC0 - bot.y > arg0->f3AC) goto end;
        }
    }
    SlgUnit_UpdateTransform(arg1);
    tpos = *(struct V4 *)&obj1->f29C;
    SlgUnit_UpdateTransform(arg1);
    r30 = (S8019F284_part *)&obj1->f278;
    cond = fn_801C113C(arg0) == 1;
    if (cond && arg0->f3B8 == 2 && (self->f398) && self->f398_p->f0 != 0) {
        if (SlgUnit_GetFieldData(arg0)->f0 == 1) {
            m = (u8 *)SlgUnit_GetFieldData(arg0)->fD0;
        } else {
            m = (u8 *)SlgUnit_GetFieldData(arg0)->fA0;
        }
        IzMtx_Copy(sp1B8, (s32)m);
        IzMtx_SetTrans((s32)sp1B8, &arg0->f444);
        if (fn_801B8264(arg1, self->f398_p->f0, sp1B8) == 0) goto end; /* goto ladder: a switch compiles to a different compare sequence */
        goto ok;
    } else if ((arg0->fA4 & 0x20000000) && !(arg0->f54 & 4) && (self->f398) && self->f398_p->f0 != 0) {
        if (((s32)arg0->f184) != 0 && arg0->f94 != 0x3F5) {
            obj = (arg0->f46C);
            if (obj) {
                SlgUnit_UpdateTransform(obj);
                m = obj->f150;

            } else {
                SlgUnit_UpdateTransform(arg0);
                m = &arg0->f150;
            }
            IzMtx_Concat((s32)sp188, (s32)m, arg0->f184);
        } else {
            obj = (arg0->f46C);
            if (obj) {
                SlgUnit_UpdateTransform(obj);
                m = obj->f150;

            } else {
                SlgUnit_UpdateTransform(arg0);
                m = &arg0->f150;
            }
            IzMtx_Copy(sp188, (s32)m);
        }
        if (fn_801B8264(arg1, self->f398_p->f0, sp188) == 0) goto end; /* goto ladder: a switch compiles to a different compare sequence */
        goto ok;
    }
    cond = fn_801C113C(arg0) == 0;
    if (cond || ((arg0->fA4 & 0x20000000) && !(arg0->f54 & 4))) {
        SlgUnit_UpdateTransform(arg1);
        f29 = obj1->f298;
        SlgUnit_UpdateTransform(arg1);
#ifdef TARGET_PC
        ((void (*)(void *, const void *, const void *))IzVec_Sub)(&(rsub), (const void *)((struct V4 *)&obj1->f29C), (const void *)(&pos)); /* PC: struct return of a void out-pointer function (PPC: hidden r3); i386 sret would not match */
#else
        rsub = ((struct V4 (*)(const void *, const void *))IzVec_Sub)((struct V4 *)&obj1->f29C, &pos);
#endif
        cd = rsub;
#ifdef TARGET_PC
        ((void (*)(void *, const void *, f32))IzVec_Scale)(&(rscale), (const void *)(&cd), 2.0f); /* PC: struct return of a void out-pointer function (PPC: hidden r3); i386 sret would not match */
#else
        rscale = ((struct V4 (*)(const struct V4 *, f32))IzVec_Scale)(&cd, 2.0f);
#endif
        cs = rscale;
#ifdef TARGET_PC
        ((void (*)(void *, const void *, const void *))IzVec_Add)(&radd, &cs, &pos); /* PC: struct return = r3 out-pointer */
#else
        radd = IzVec_Add(&cs, (s32)&pos);
#endif
        mid = radd;
        mid.y = 0.0f;
        SlgUnit_UpdateTransform(arg1);
        seg[0] = *(struct V4 *)obj1->f2AC;
        seg[1] = *(struct V4 *)obj1->f2BC;
        seg[0].y = 0.0f;
        seg[1].y = 0.0f;
        f31 = ((f32 (*)(void *, void *, void *))IzPointSegmentDistance)(NULL, &pos, seg);
        IzPointSegmentDistance(&near, &mid, seg);
        f1 = IzVecDistance(&pos, &near);
        if (f31 - f29 > self->f3A4) goto end;
        if (f1 + f29 < arg0->f3A0) goto end;
        if (arg3) *arg3 = f31;
        goto ok;
    } else {
        SlgUnit_UpdateTransform(arg1);
        tgt.x = obj1->f29C;
        tgt.y = obj1->f2A0;
        tgt.z = obj1->f2A4;
        tgt.w = obj1->f2A8;
        if (arg0->fA4 & 0x10000000) {
            SlgUnit_UpdateTransform(arg0);
            box[0].x = arg0->f4AC;
            box[0].y = arg0->f4B0;
            box[0].z = arg0->f4B4;
            box[0].w = arg0->f4B8;
            box[1].x = arg0->f434;
            box[1].y = arg0->f438;
            box[1].z = arg0->f43C;
            box[1].w = arg0->f440;
            f30 = r30->f20;
            f29 = IzPointLineDistance(&tgt, box, (f32*)0);
        } else {
            HyScreen_ProjectToVec(ctx, sp1E8, r30, &seg[0]);
            HyScreen_ProjectToVec(ctx, sp1E8, r30->f10, &seg[1]);
            seg[1].x = seg[1].x - seg[0].x;
            seg[1].y = seg[1].y - seg[0].y;
            seg[1].z = seg[1].z - seg[0].z;
            f31 = IzVecDistance(&sp128, &tgt);
            f30 = r30->f20;
            f30 = f30 * (HyScreen_GetFocalLength(ctx) / f31);
            f29 = ((f32 (*)(void *, void *, void *))IzPointSegmentDistance)(&tpos, &pos, seg);
        }
        if (SlgGetBattleIndex(&arg0->f34) != 4) {
            if (arg0->f45C == 2) {
                SlgUnit_UpdateTransform(arg0);
                f31 = IzVecDistance(&tgt, &arg0->f4AC);
                if (f31 - r30->f20 > fn_801C1198(arg0)->f20) goto end;
            } else if (arg0->f45C == 1) {
                IzPointSegmentDistance(&hit, &arg0->fBC, SlgUnit_GetFieldData(arg0)->f70
);
#ifdef TARGET_PC
                ((void (*)(void *, const void *, const void *))IzVec_Sub)(&(rs1), (const void *)((struct V4 *)&arg0->fBC), (const void *)(&hit)); /* PC: struct return of a void out-pointer function (PPC: hidden r3); i386 sret would not match */
#else
                rs1 = ((struct V4 (*)(const void *, const void *))IzVec_Sub)((struct V4 *)&arg0->fBC, &hit);
#endif
                n1 = rs1;
                IzVec_Normalize((struct Quat *)&n1, (struct Quat *)&n1);
#ifdef TARGET_PC
                ((void (*)(void *, const void *, const void *))IzVec_Sub)(&(rs2), (const void *)(&tgt), (const void *)(obj1->f444)); /* PC: struct return of a void out-pointer function (PPC: hidden r3); i386 sret would not match */
#else
                rs2 = ((struct V4 (*)(const void *, const void *))IzVec_Sub)(&tgt, obj1->f444);
#endif
                n2 = rs2;
                IzVec_Normalize((struct Quat *)&n2, (struct Quat *)&n2);
                if (IzVec_Dot((f32 *)&n1, &n2) < 0.0f) goto end;
            }
        }
        if (f29 - f30 > self->f3A4) goto end;
        if (f29 + f30 < arg0->f3A0) goto end;
        if (arg3) *arg3 = f29;
    }
ok:
    result = 1;
end:
    if (arg2) {
        arg0->fBC = saved.x;
        arg0->fC0 = saved.y;
        arg0->fC4 = saved.z;
        arg0->fC8 = saved.w;
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
        fn_801CAC58(arg0);
    }
    return result;
}
#pragma cplusplus reset
#pragma global_optimizer reset

extern void SlgMsgNode_OnMessage();
void *SlgMsgRouter_dtor(SlgMsgRouter *arg0, s32 arg1);
void SlgMsgRouter_dtor_thunk(s32 arg0, s32 arg1);
void *SlgMsgRouter_vtbl[8] = {
    0, 0, &SlgMsgRouter_dtor, 0,
    0, &SlgMsgRouter_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage
};  /* 0x80406B90 size 0x20 */

void *SlgMsgRouter_ctor(SlgMsgRouter *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    extern u8 IzBase_vtbl[16];
    
    extern s32 gSlgMsgRouter;
    extern const Str803C3518 SlgMsgRouterStrings;
    M2C_UNK GnkPrintf(const char *, ...);

    arg0->f10 = IzBase_vtbl;
    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    SlgMsgNode_ctor((s32)&arg0->f14, arg1);
    arg0->f10 = SlgMsgRouter_vtbl;
    arg0->f14 = &SlgMsgRouter_vtbl[3];
    arg0->f0 = 0x524D5553;
    gSlgMsgRouter = (s32) arg0;
    IzMemSet(&arg0->f28, 0, 0x20);
    GnkPrintf(SlgMsgRouterStrings.s0);
    return arg0;
}

void *SlgMsgRouter_dtor(SlgMsgRouter *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    extern s32 gSlgMsgRouter;
    extern const Str803C3518 SlgMsgRouterStrings;
    
    extern u8 IzBase_vtbl[];
    T_fn_801B9A90_node *next;
    T_fn_801B9A90_node *node;

    if (arg0 != NULL) {
        node = PC_CAST(T_fn_801B9A90_node *) ((void *)arg0->f44);
        arg0->f10 = SlgMsgRouter_vtbl;
        arg0->f14 = &SlgMsgRouter_vtbl[3];
        while (node != NULL) {
            next = node->f1C;
            GnkDelete(node);
            node = next;
        }
        gSlgMsgRouter = 0;
        arg0->f44 = 0;
        GnkPrintf(SlgMsgRouterStrings.s1E);
        SlgMsgNode_dtor((void *) ((s32)&arg0->f14), 0);
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

S8019F284_part *fn_801C1198(void *arg0);


s32 IzCollCapsuleCapsule(void *,void *);

void fn_801CAC58(void *arg0);

void fn_801CDD3C(void *arg0, void *arg1, s32 arg2, s32 arg3);

const Str803C3518 SlgMsgRouterStrings = { "[SLG][MsgRouter] Initialized.", "[SLG][MsgRouter] Release." };

s8 lbl_80570000 = 0;
/* 8-aligned: another original file's .sbss/.bss starts here (this unit holds several files) */
s32 gSlgMsgRouter __attribute__((aligned(8))) = 0;

T_lbl_8044AEE8 lbl_8044AEE8 = {0};

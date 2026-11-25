/* Functions from 0x801A789C to 0x801A9248, a part of text_801A789C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
s32 fn_801C113C(void *);

typedef void Ret801C8D28;

#include "ActorSpawnVt.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S801A7D74: first parameter of fn_801A7D74 */
#define S801A7D74_MEMBERS \
    u8 p0[0x34]; \
    u8 f34[0x60]; \
    s32 f94; \
    u8 p98[0x318]; \
    u32 f3B0; \
    s32 f3B4; \
    s32 f3B8; \
    u8 p3BC[0x98]; \
    u32 f454;
typedef struct S801A7D74 { S801A7D74_MEMBERS } S801A7D74;
#include "cls/SlgHsl.h"
#include "cls/S8019F284.h"
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct S8019F284_f2F58 S8019F284_f2F58;
typedef struct T_lbl_80570010 T_lbl_80570010;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FF88_f88 T_lbl_8056FF88_f88;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_801A789C_arg0 T_fn_801A789C_arg0;
typedef struct T_fn_801A78F0_arg0 T_fn_801A78F0_arg0;
typedef struct T_fn_801A7A0C_arg0 T_fn_801A7A0C_arg0;
typedef struct T_fn_801A7B10_arg0 T_fn_801A7B10_arg0;
typedef struct T_fn_801A7B10_arg0_f8C T_fn_801A7B10_arg0_f8C;
typedef struct T_fn_801A7C78_arg0 T_fn_801A7C78_arg0;
typedef struct T_fn_801A7E28_arg1 T_fn_801A7E28_arg1;
typedef struct T_fn_801A8000_arg0 T_fn_801A8000_arg0;
typedef struct T_fn_801A80F4_arg0 T_fn_801A80F4_arg0;
typedef struct T_fn_801A82DC_arg0 T_fn_801A82DC_arg0;
typedef struct T_fn_801A8368_arg0 T_fn_801A8368_arg0;
typedef struct T_fn_801A8368_arg0_f8C T_fn_801A8368_arg0_f8C;
typedef struct T_fn_801A8368_obj T_fn_801A8368_obj;
typedef struct T_fn_801A8578_arg0 T_fn_801A8578_arg0;
typedef struct T_fn_801A8578_obj T_fn_801A8578_obj;
typedef struct T_fn_801A86D4_arg2 T_fn_801A86D4_arg2;
typedef struct T_fn_801A86D4_obj T_fn_801A86D4_obj;
typedef struct T_fn_801A8AB8_other T_fn_801A8AB8_other;
typedef struct T_fn_801A8D50_arg0 T_fn_801A8D50_arg0;
typedef struct T_fn_801A8D50_arg0_f8C T_fn_801A8D50_arg0_f8C;
typedef struct T_fn_801A8DE0_arg0 T_fn_801A8DE0_arg0;
typedef struct T_fn_801A8EBC_self T_fn_801A8EBC_self;
typedef struct T_fn_801A8EBC_tbl T_fn_801A8EBC_tbl;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    union { s32 f4; u32 f4_u; }; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct SlgGarden *f64; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0x1BC]; \
    u8 f228[0x18C]; \
    u32 f3B4; \
    u8 p3B8[0x2BB8]; \
    u32 f2F70;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    struct T_lbl_8056FF88_f88 *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define S8019F284_f2F58_MEMBERS \
    u8 p0[0x1A]; \
    s16 f1A;
struct S8019F284_f2F58 { S8019F284_f2F58_MEMBERS };
#define T_lbl_80570010_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
struct T_lbl_80570010 { T_lbl_80570010_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    u8 p38[0x84]; \
    s16 fBC; \
    u8 pBE[0x12]; \
    union { \
        struct StageCell801A789C fD0[10]; /* 0x24-byte rows, indexed by fn_80169A2C */ \
        struct { \
            u8 pD0[0xC8]; \
            union { \
                u8 f198[0xB8]; \
                struct { u8 p198[0x88]; struct StageRate801A789C f220[3]; }; /* 16-byte rows, indexed by fn_801C0B18 */ \
            }; \
        }; \
    }; \
    s16 f250; \
    s16 f252; \
    s16 f254; \
    u8 p256[0x742]; \
    u8 f998[0x4];
struct StageRate801A789C { s16 f0; s16 f2; u8 p4[0xC]; };
struct StageCell801A789C { f32 f0; f32 f4; u8 p8[0x10]; f32 f18; u8 p1C[0x8]; };
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FF88_f88_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x30]; \
    struct T_lbl_8056FF88_f88 *f80;
struct T_lbl_8056FF88_f88 { T_lbl_8056FF88_f88_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x3AC]; \
    u32 f454;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_fn_801A789C_arg0_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    u8 p64[0x16]; \
    s16 f7A; \
    u8 p7C[0x2C]; \
    s32 fA8;
struct T_fn_801A789C_arg0 { T_fn_801A789C_arg0_MEMBERS };
#define T_fn_801A78F0_arg0_MEMBERS \
    u8 p0[0x60]; \
    u32 f60; \
    u8 p64[0xE]; \
    s16 f72; \
    s16 f74; \
    u8 p76[0x6]; \
    s16 f7C; \
    s16 f7E; \
    u8 p80[0x24]; \
    u32 fA4; \
    u32 fA8;
struct T_fn_801A78F0_arg0 { T_fn_801A78F0_arg0_MEMBERS };
#define T_fn_801A7A0C_arg0_MEMBERS \
    u8 p0[0x60]; \
    u32 f60; \
    u8 p64[0x18]; \
    s16 f7C; \
    s16 f7E; \
    u8 p80[0x24]; \
    u32 fA4; \
    u32 fA8;
struct T_fn_801A7A0C_arg0 { T_fn_801A7A0C_arg0_MEMBERS };
#define T_fn_801A7B10_arg0_MEMBERS \
    u8 p0[0x60]; \
    u32 f60; \
    u8 p64[0x10]; \
    s16 f74; \
    u8 p76[0x4]; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    u8 p80[0xC]; \
    struct T_fn_801A7B10_arg0_f8C *f8C; \
    u8 p90[0x14]; \
    u32 fA4; \
    u32 fA8;
struct T_fn_801A7B10_arg0 { T_fn_801A7B10_arg0_MEMBERS };
#define T_fn_801A7B10_arg0_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_801A7B10_arg0_f8C { T_fn_801A7B10_arg0_f8C_MEMBERS };
#define T_fn_801A7C78_arg0_MEMBERS \
    u8 p0[0xA8]; \
    u32 fA8; \
    u8 pAC[0x308]; \
    s32 f3B4;
struct T_fn_801A7C78_arg0 { T_fn_801A7C78_arg0_MEMBERS };
#define T_fn_801A7E28_arg1_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x8]; \
    u32 f54; \
    u8 p58[0x3C]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u8 pB0[0x3A4]; \
    u32 f454;
struct T_fn_801A7E28_arg1 { T_fn_801A7E28_arg1_MEMBERS };
#define T_fn_801A8000_arg0_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    u8 p64[0x16]; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    u8 p80[0xC]; \
    struct T_fn_801A7B10_arg0_f8C *f8C; \
    u8 p90[0x18]; \
    s32 fA8;
struct T_fn_801A8000_arg0 { T_fn_801A8000_arg0_MEMBERS };
#define T_fn_801A80F4_arg0_MEMBERS \
    u8 p0[0x34]; \
    u8 f34[0x2C]; \
    u32 f60; \
    u8 p64[0x10]; \
    s16 f74; \
    u8 p76[0x4]; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    u8 p80[0xC]; \
    struct T_fn_801A7B10_arg0_f8C *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u32 fA8;
struct T_fn_801A80F4_arg0 { T_fn_801A80F4_arg0_MEMBERS };
#define T_fn_801A82DC_arg0_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_801A82DC_arg0 { T_fn_801A82DC_arg0_MEMBERS };
#define T_fn_801A8368_arg0_MEMBERS \
    u8 p0[0x60]; \
    u32 f60; \
    u8 p64[0x10]; \
    s16 f74; \
    u8 p76[0x4]; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    u8 p80[0xC]; \
    struct T_fn_801A8368_arg0_f8C *f8C; \
    u8 p90[0x14]; \
    u32 fA4; \
    u32 fA8; \
    u8 pAC[0x3A8]; \
    u32 f454;
struct T_fn_801A8368_arg0 { T_fn_801A8368_arg0_MEMBERS };
#define T_fn_801A8368_arg0_f8C_MEMBERS \
    u8 p0[0x2F20]; \
    s32 f2F20;
struct T_fn_801A8368_arg0_f8C { T_fn_801A8368_arg0_f8C_MEMBERS };
#define T_fn_801A8368_obj_MEMBERS \
    u8 p0[0x60]; \
    u32 f60; \
    u8 p64[0x3F0]; \
    u32 f454;
struct T_fn_801A8368_obj { T_fn_801A8368_obj_MEMBERS };
#define T_fn_801A8578_arg0_MEMBERS \
    u8 p0[0x60]; \
    u32 f60; \
    u8 p64[0x28]; \
    struct S8019F284 *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0x204]; \
    f32 f29C[4]; /* position */ \
    u8 p2AC[0x1A8]; \
    u32 f454;
struct T_fn_801A8578_arg0 { T_fn_801A8578_arg0_MEMBERS };
#define T_fn_801A8578_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x204]; \
    f32 f29C[4]; /* position */ \
    u8 p2AC[0x1A8]; \
    u32 f454;
struct T_fn_801A8578_obj { T_fn_801A8578_obj_MEMBERS };
#define T_fn_801A86D4_arg2_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0xA0]; \
    u32 fAC;
struct T_fn_801A86D4_arg2 { T_fn_801A86D4_arg2_MEMBERS };
#define T_fn_801A86D4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801A86D4_obj { T_fn_801A86D4_obj_MEMBERS };
#define T_fn_801A8AB8_other_MEMBERS \
    u8 p0[0x74]; \
    s16 f74;
struct T_fn_801A8AB8_other { T_fn_801A8AB8_other_MEMBERS };
#define T_fn_801A8D50_arg0_MEMBERS \
    u8 p0[0x8C]; \
    struct T_fn_801A8D50_arg0_f8C *f8C; \
    u8 p90[0x368]; \
    s32 f3F8;
struct T_fn_801A8D50_arg0 { T_fn_801A8D50_arg0_MEMBERS };
#define T_fn_801A8D50_arg0_f8C_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct T_fn_801A8D50_arg0_f8C { T_fn_801A8D50_arg0_f8C_MEMBERS };
#define T_fn_801A8DE0_arg0_MEMBERS \
    u8 p0[0x34]; \
    u8 f34[0x48]; \
    s16 f7C; \
    u8 p7E[0x16]; \
    s32 f94; \
    u8 p98[0xC]; \
    s32 fA4;
struct T_fn_801A8DE0_arg0 { T_fn_801A8DE0_arg0_MEMBERS };
#define T_fn_801A8EBC_self_MEMBERS \
    u8 p0[0x34]; \
    u8 f34[0x60]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    u8 pB0[0x3A4]; \
    u32 f454;
struct T_fn_801A8EBC_self { T_fn_801A8EBC_self_MEMBERS };
#define T_fn_801A8EBC_tbl_MEMBERS \
    union { \
        u32 rates[8]; /* the rates, indexed by fn_80169A2C's slot */ \
        struct { u8 p0[0x14]; u32 f14; u32 f18; u32 f1C; }; \
    };
struct T_fn_801A8EBC_tbl { T_fn_801A8EBC_tbl_MEMBERS };
/* pointee structs (pointer analysis, s58) */

S801A67E0 *SlgUnits_FindById(void *, s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

s32 fn_801C128C(void *);

static inline BOOL Actor_IsZero(T_fn_801A8578_arg0 *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

static inline BOOL Game_IsBusy(void) {
    extern T_lbl_8056FFBC *gSlgWork;
    BOOL busy = FALSE;

    if (gSlgWork->f4 != 0 || gSlgWork->f8 != 0) {
        busy = TRUE;
    }
    return busy;
}

s32 fn_801BFF68(void *, s32);

static inline BOOL isUnset(s32 arg0) {
    s32 SlgGetCharCategory(s32);

    return SlgGetCharCategory(arg0) == 0;
}

struct Quat {
    s32 v[4];
};

M2C_UNK IzVec_Sub(struct Quat *, f32 *, f32 *);

s32 SlgGetBattleIndex(void *);

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

Ret801C8D28 SlgUnit_UpdateTransform(void *);

s32 fn_801C0B18(const void *);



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
static inline s32 Actor_CanPair(PartnerVt *p, T_lbl_8056FFBC_f68 *other) { return p->CanPair(other, 0, 0); } 

void *SlgUnits_FindByCharId(void *, s32, s32);

struct Vt10Actor {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_Vt10Actor; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_Vt10Actor, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_Vt10Actor, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_Vt10Actor, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_Vt10Actor, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_Vt10Actor, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_Vt10Actor, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_Vt10Actor, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_Vt10Actor, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_Vt10Actor, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_Vt10Actor, 0x2C, void (*)(void *))((void *)this); }
    void v0A() { return SWV_VFN(swv_vt_Vt10Actor, 0x30, void (*)(void *))((void *)this); }
    void v0B() { return SWV_VFN(swv_vt_Vt10Actor, 0x34, void (*)(void *))((void *)this); }
    void v0C() { return SWV_VFN(swv_vt_Vt10Actor, 0x38, void (*)(void *))((void *)this); }
    void v0D() { return SWV_VFN(swv_vt_Vt10Actor, 0x3C, void (*)(void *))((void *)this); }
    void v0E() { return SWV_VFN(swv_vt_Vt10Actor, 0x40, void (*)(void *))((void *)this); }
    void v0F() { return SWV_VFN(swv_vt_Vt10Actor, 0x44, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_Vt10Actor, 0x48, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_Vt10Actor, 0x4C, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_Vt10Actor, 0x50, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_Vt10Actor, 0x54, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_Vt10Actor, 0x58, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_Vt10Actor, 0x5C, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_Vt10Actor, 0x60, void (*)(void *))((void *)this); }
    void v17() { return SWV_VFN(swv_vt_Vt10Actor, 0x64, void (*)(void *))((void *)this); }
    void v18() { return SWV_VFN(swv_vt_Vt10Actor, 0x68, void (*)(void *))((void *)this); }
    void v19() { return SWV_VFN(swv_vt_Vt10Actor, 0x6C, void (*)(void *))((void *)this); }
    void v1A() { return SWV_VFN(swv_vt_Vt10Actor, 0x70, void (*)(void *))((void *)this); }
    void v1B() { return SWV_VFN(swv_vt_Vt10Actor, 0x74, void (*)(void *))((void *)this); }
    void v1C() { return SWV_VFN(swv_vt_Vt10Actor, 0x78, void (*)(void *))((void *)this); }
    void v1D() { return SWV_VFN(swv_vt_Vt10Actor, 0x7C, void (*)(void *))((void *)this); }
    s32 v1E(s32 a0, s32 a1) { return SWV_VFN(swv_vt_Vt10Actor, 0x80, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v1F() { return SWV_VFN(swv_vt_Vt10Actor, 0x84, void (*)(void *))((void *)this); }
    s32 v20(s32 a0, s32 a1) { return SWV_VFN(swv_vt_Vt10Actor, 0x88, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
    s32 v21(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_Vt10Actor, 0x8C, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    void v22() { return SWV_VFN(swv_vt_Vt10Actor, 0x90, void (*)(void *))((void *)this); }
    s32 v23(s32 a0, s32 a1) { return SWV_VFN(swv_vt_Vt10Actor, 0x94, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D();
    virtual s32 v1E(s32 arg0, s32 arg1);
    virtual void v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual s32 v21(s32 arg0, s32 arg1, s32 arg2);
    virtual void v22();
    virtual s32 v23(s32 arg0, s32 arg1);
#endif
};

#include "cls/Variant.h"

SlgUnit *fn_8019F630(void *arg0, s32 arg1); /* the group leader (SlgUnits_FindById) */

extern const char SlgSoundStrings[];

#pragma push

void fn_801A21C8(void);

f32 IzFRand(f32);

s32 SlgUnit_Slot74(T_fn_801A789C_arg0 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;

    if (!(arg0->fA8 & 1)) {
        return 0;
    }
    if (gSlgWork->f10 != 0) {
        return 0;
    }
    if ((arg0->f60 & 0x40) == 0) {
        return 0;
    } else {
        return arg0->f7A != 0 ? 1 : 0;
    }
}

s32 SlgUnit_Slot78(T_fn_801A78F0_arg0 *arg0) {
s32 fn_801C0B18(const void*); extern T_lbl_8056FFBC *gSlgWork;
s32 adjust; s16 rem, limit, count, step;
s32 index;
if(!(arg0->fA8&1)) return 0;
if(gSlgWork->f10!=0) return 0;
if(!(arg0->f60&0x10)) return 0;
if(arg0->fA4&2) return 0;
index=fn_801C0B18(arg0);
if(gSlgWork->f50->f220[index].f0<=0) return 0;
if(arg0->f74>=arg0->f72) return 0;
index=fn_801C0B18(arg0);
limit=gSlgWork->f50->f220[index].f0;
step=arg0->f7E;
count=arg0->f7C;
rem=count%step;
adjust=rem ? rem : step;
if((s16)(count+(step-adjust))<limit) return 0;
return 1;
}

s32 SlgUnit_Slot7C(T_fn_801A7A0C_arg0 *arg0) {
s32 fn_801C0B18(const void*); extern T_lbl_8056FFBC *gSlgWork;
s32 adjust; s16 rem, limit, count, step;
s32 index;
if(!(arg0->fA8&1)) return 0;
if(gSlgWork->f10!=0) return 0;
if(!(arg0->f60&0x20)) return 0;
if(arg0->fA4&4) return 0;
index=fn_801C0B18(arg0);
if(gSlgWork->f50->f220[index].f2<=0) return 0;
index=fn_801C0B18(arg0);
limit=gSlgWork->f50->f220[index].f2;
step=arg0->f7E;
count=arg0->f7C;
rem=count%step;
adjust=rem ? rem : step;
if((s16)(count+(step-adjust))<limit) return 0;
return 1;
}

s32 SlgUnit_Slot80(T_fn_801A7B10_arg0 *arg0, s32 arg1, s32 arg2) {
    s32 fn_801C0B18(const void *);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 adjust;
    s16 rem;
    s16 count;
    s16 step;

    if (arg2 != 0) {
        if (!(arg0->fA8 & 1)) {
            return 0;
        }
        if (gSlgWork->f10 != 0) {
            return 0;
        }
    }
    if (!(arg0->f60 & 4)) {
        return 0;
    }
    if (fn_801C0B18(arg0) == 0) {
        return 0;
    }
    if (arg0->f8C->f4 == arg0) {
        if (arg0->fA4 & 1) {
            return 0;
        }
        step = arg0->f7E;
        count = arg0->f7A;
        rem = count % step;
        adjust = rem ? rem : step;
        if ((s16) ((s16) (count + (step - adjust)) / step) <= 0) {
            return 0;
        }
        if (arg0->f74 < gSlgWork->f50->f250) {
            return 0;
        }
        if (arg1 != 0) {
            count = arg0->f7C;
            rem = count % step;
            adjust = rem ? rem : step;
            if ((s16) ((s16) (count + (step - adjust)) / step) <= 0) {
                return 0;
            }
        }
    }
    return 1;
}

s32 SlgUnit_Slot84(Vt10Actor *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    T_lbl_8056FFBC *mgr; T_fn_801A7C78_arg0 *obj = (T_fn_801A7C78_arg0 *)arg0;

    if ((obj->fA8 & 1) == 0) {
        return 0;
    }
    mgr = (T_lbl_8056FFBC *)gSlgWork;
    if (mgr->f10 != 0) {
        return 0;
    }
    if (Game_IsBusy() || mgr->f4 != 0) {
        return 0;
    }
    switch (obj->f3B4) {
    case 0:
        return arg0->v20(0, 1);
    case 3:
        return arg0->v21(0, 1, 1);
    case 2:
        return arg0->v1E(0, 1);
    case 1:
        return arg0->v23(0, 1);
    }
    return 0;
}

s32 fn_801A7D74(S801A7D74 *arg0, T_fn_801A7E28_arg1 *arg1) {
    s32 temp_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;

    temp_r6 = arg0->f94;
    temp_r0 = arg1->f94;
    if (arg0->f454 == arg1->f454) {
        return 1;
    }
    if (temp_r0 == 0x7D0 || temp_r0 == 0x7D1 || temp_r6 == 0x7D0 || temp_r6 == 0x7D1 || temp_r6 == 0x7D4 || temp_r6 == 0x1B65) {
        return 1;
    }
    temp_r0_2 = arg0->f3B8;
    if (temp_r0_2 == 2) {
        temp_r3 = SlgGetBattleIndex(arg0->f34);
        if (temp_r3 == 4 || temp_r3 == 0x12) {
            return 1;
        }
    } else if (temp_r0_2 == 3) {
        return 1;
    }
    return 0;
}

s32 SlgUnit_SlotB4(S801A7D74 *arg0, T_fn_801A7E28_arg1 *arg1) {
s32 id,flags;
BOOL zero;
if(!fn_801A7D74(arg0, arg1))return 0;
if(arg0->f3B4==2 && !(arg1->f54&8))return 0;
if(!(arg0->f3B0&1) && ((void *)arg1)==arg0)return 0;
if(!(arg1->fAC&2) && !fn_801BFF68(arg1,0))return 0;
id=arg0->f94;
if(id==5 && arg0->f3B8==1 && (arg1->f54&16))return 1;
if(id==5 && arg0->f3B8==1 && !(arg1->f54&8))return 0;
if(id==0x3F3 && arg1->f94==1)return 0;
flags=arg1->fAC;
if((flags&8) && id!=100001 && id!=0x3F3)return 0;
if(flags&0x1000){
zero=isUnset(id);
if(!zero){
id=arg0->f94;
if(id!=100000 && (id<0x2723 || 0x2726<id))return 0;
}
}
switch(arg1->f48){
case 0:if(!(arg0->f3B0&2))return 0;break;
case 1:if(!(arg0->f3B0&4))return 0;break;
case 2:return 0;
}
return 1;
}

s32 SlgUnit_Slot88(T_fn_801A8000_arg0 *arg0, s32 arg1, s32 arg2) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 state;
    s32 adjust;
    s16 rem;
    s16 count;
    s16 step;

    if (arg2 != 0) {
        if (!(arg0->fA8 & 1)) {
            return 0;
        }
        state = gSlgWork->f10;
        if (state != 0 && state != 1) {
            return 0;
        }
    }
    if (!(arg0->f60 & 1)) {
        return 0;
    }
    if (arg0->f8C->f4 == arg0) {
        step = arg0->f7E;
        count = arg0->f7A;
        rem = count % step;
        adjust = rem ? rem : step;
        if ((s16) ((s16) (count + (step - adjust)) / step) <= 0) {
            return 0;
        }
        if (arg1 != 0) {
            count = arg0->f7C;
            rem = count % step;
            adjust = rem ? rem : step;
            if ((s16) ((s16) (count + (step - adjust)) / step) <= 0) {
                return 0;
            }
        }
    }
    return 1;
}

s32 SlgUnit_Slot8C(T_fn_801A80F4_arg0 *arg0,s32 arg1,s32 arg2,s32 arg3) {
 extern T_lbl_8056FF68 *gSlgFlag;
 s32 adjust;
 s16 rem,count,step;
 Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0;
 if(arg0->f94==1 && gSlgFlag->f30==7 && SlgGetBattleIndex(arg0->f34)>20 && !fn_801C128C(arg0)) return vObj80406E20V->m801A8AB8(arg1,arg2,arg3);
 if(arg2) {
 if(!(arg0->fA8&1)) return 0;
 if(gSlgWork->f10) return 0;
 }
 if(!(arg0->f60&2)) return 0;
 if(fn_801C0B18(arg0)==2) return 0;
 if(arg0->f8C->f4==arg0) {
 if(arg0->fA4&0x10) return 0;
 step=arg0->f7E; count=arg0->f7A;
 rem=count%step; adjust=rem?(s32)rem:(s32)step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 if(arg0->f74<gSlgWork->f50->f252) return 0;
 if(arg1&&arg3) {
 count=arg0->f7C; rem=count%step; adjust=rem?(s32)rem:(s32)step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 }
 }
 return 1;
}

s32 fn_801699B4(s32);
s32 SlgUnit_Slot90(T_fn_801A82DC_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern T_lbl_8056FFBC *gSlgWork;

    if (arg0->f94 != 1) {
        return 0;
    }
    Obj80406E20V *vObj80406E20V2 = (Obj80406E20V *)arg0;
    if (vObj80406E20V2->m801A80F4(arg1, arg2, arg3) == 0) {
        return 0;
    }
    if (fn_801C128C(arg0) != 0) {
        return 0;
    }
    return fn_801699B4(((s32)gSlgWork->f50)) == 3;
}

s32 SlgUnit_Slot94(T_fn_801A8368_arg0 *arg0,s32 arg1,s32 arg2) {
extern T_lbl_8056FFBC *gSlgWork;
s32 adjust;
s16 rem,count,step;
s32 *ids;
s32 found;
u32 n,i;
void *stats; T_fn_801A8368_obj *obj; S8019F284 *group; S8019F284_f2F58 *other; T_lbl_8056FFBC *world;
if(arg2) {
if(!(arg0->fA8&1)) return 0;
if(gSlgWork->f10) return 0;
}
if(!(arg0->f60&8)) return 0;
if(arg0->fA4&8) return 0;
world=gSlgWork;
n=world->f2F70;
group=(S8019F284 *)(&world->f64);
if(n<1) return 0;
if(arg1 && !arg0->f8C->f2F20) return 0;
step=arg0->f7E;
rem=arg0->f7A%step;
adjust=rem?(s32)rem:(s32)step;
if((s16)((s16)(arg0->f7A+(step-adjust))/step)<=0) return 0;
stats=world->f50;
T_lbl_8056FFBC_f50 *vT_lbl_8056FFBC_f50 = (T_lbl_8056FFBC_f50 *)stats;
if(arg0->f74<vT_lbl_8056FFBC_f50->fBC) return 0;
if(arg1) {
other=group->f2F58_1;
if(!other) return 0;
count=arg0->f7C;
rem=count%step;
adjust=rem?(s32)rem:(s32)step;
if((s16)((s16)(count+(step-adjust))/step)<other->f1A) return 0;
T_lbl_8056FFBC_f50 *vT_lbl_8056FFBC_f502 = (T_lbl_8056FFBC_f50 *)stats;
if(fn_8019F630(group,0)->f74<vT_lbl_8056FFBC_f502->fBC) return 0;
} else {
ids=(s32*)group->f2EF0;
found=0;
for(i=0;i<n;ids++,i++) {
obj=(T_fn_801A8368_obj *)SlgUnits_FindById(&gSlgWork->f64,*ids);
if(arg0->f454==obj->f454 && (obj->f60&8)) {found=1;break;}
}
if(!found) return 0;
}
return 1;
}

s32 fn_80169A2C(s32, s32, s32);

f32 IzVec_Length(struct Quat *);

s32 SlgUnit_Slot98(T_fn_801A8578_arg0 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    
    struct Quat b;
    struct Quat a;
    T_lbl_8056FFBC_f50 *mgr;
    T_fn_801A8578_obj *obj;
    StageCell801A789C *entry;
    f32 limit;

    if (!(arg0->f60 & 8)) {
        return 0;
    }
    obj = (T_fn_801A8578_obj *)fn_8019F630(arg0->f8C, 0);
    mgr = gSlgWork->f50;
    entry = &mgr->fD0[fn_80169A2C((s32) mgr, arg0->f94, obj->f94)];
    if (arg0->f8C->f4 == arg0 || arg0 == ((void *)obj)) {
        return 0;
    }
    if (arg0->f454 != obj->f454) {
        return 0;
    }
    SlgUnit_UpdateTransform(obj);
    SlgUnit_UpdateTransform(arg0);
    IzVec_Sub(&a, arg0->f29C, obj->f29C);
    b = a;
    if (Actor_IsZero(arg0)) {
        limit = entry->f0;
    } else {
        limit = entry->f4;
    }
    if (IzVec_Length(&b) > limit) {
        return 0;
    }
    return (IzFRand(1.0f) > entry->f18) == 0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 SlgUnit_Slot9C(S801A67E0 *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 SlgGetBattleIndex(void *);
s32 fn_801C1074(void *,void *);
M2C_UNK ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,M2C_UNK);
Variant a,b;
s32 id,x;
S801A67E0 *other;
s32 checkPartner=arg3;
s32 paired=arg1;
S801A67E0 *actor =arg0;

s32 index,y;
S801A67E0 *right; T_lbl_8056FFBC_f50 *stats; T_fn_801A86D4_obj *obj; S801A67E0 *result;
s32 count,adjust;
s16 value,rem,step;
if(fn_801C128C(actor)) return 0;
if(arg2) {
if(!(actor->fA8&1)) return 0;
if(gSlgWork->f10) return 0;
}
if(!(actor->f60&2)) return 0;
if(fn_801C0B18(actor)==2) return 0;
id=gSlgFlag->f30;
if(id==7) {
if(SlgGetBattleIndex(&actor->f34)==20) {
return ((Obj80406E20V*)actor)->m801A8AB8(paired,arg2,checkPartner);
}
return 0;
}
if(actor->f94==1) {
result=(S801A67E0 *)SlgUnits_FindByCharId(&gSlgWork->f64,id,0);
right=actor;
arg2=(s32)result;
other=result;
} else {
arg2=(s32)actor;
result=(S801A67E0 *)SlgUnits_FindByCharId(&gSlgWork->f64,1,0);
right=result;
other=result;
if(id!=actor->f94) return 0;
}
if(!arg2 || !right) return 0;
T_fn_801A86D4_arg2 *vT_fn_801A86D4_arg2 = (T_fn_801A86D4_arg2 *)((void*)arg2);
if((right->fAC&4) || (vT_fn_801A86D4_arg2->fAC&4)) return 0;
if(actor->fA4&16) return 0;
step=actor->f7E;
value=actor->f7A;
rem=value%step;
adjust=rem?(s32)rem:(s32)step;
if((s16)((s16)(value+(step-adjust))/step)<=0) return 0;
if(actor->f74<gSlgWork->f50->f254) return 0;
x=((s32 (*)(s32))fn_801A21C8)(id);
stats=gSlgWork->f50;
if(x<stats->f34) return 0;
arg2=(s32)stats->f998;
if(!arg2) return 0;
index=id*16;
ScrReadFlag(&a,1,index+7);
if(a.type==0) id=a.value.i;
else if(a.type==1) id=(s32)a.value.f;
else id=0;
if((u8*)&a+4) { obj=(T_fn_801A86D4_obj *)a.obj; if(obj && --obj->f8==0) IzFree(obj,0); }
ScrReadFlag(&b,1,index+8);
if(b.type==0) index=b.value.i;
else if(b.type==1) index=(s32)b.value.f;
else index=0;
if((u8*)&b+4) { obj=(T_fn_801A86D4_obj *)b.obj; if(obj && --obj->f8==0) IzFree(obj,0); }
T_fn_801A86D4_arg2 *vT_fn_801A86D4_arg22 = (T_fn_801A86D4_arg2 *)((void*)arg2);
if(vT_fn_801A86D4_arg22->f4*id+vT_fn_801A86D4_arg22->f8*index<vT_fn_801A86D4_arg22->f0) return 0;
if(paired) {
if(checkPartner) {
step=actor->f7E;
value=actor->f7C;
rem=value%step;
adjust=rem?(s32)rem:(s32)step;
if((s16)((s16)(value+(step-adjust))/step)<=0) return 0;
}
if(other->f74<gSlgWork->f50->f254) return 0;
if(!fn_801C1074(actor,other)) return 0;
}
return 1;
}

s32 SlgUnit_SlotA0(S801A67E0 *arg0,s32 arg1,s32 arg2,s32 arg3) {
 extern T_lbl_8056FF68 *gSlgFlag;
 s32 SlgGarden_FindUnitEntry(void *,s32);
 s32 fn_801C1074(void *,void *);
 s32 id,adjust;
 T_fn_801A8AB8_other *other;
 s16 rem,count,step,limit;
 if(fn_801C128C(arg0)) return 0;
 if(arg0->f94!=1) return 0;
 id=gSlgFlag->f30;
 if(id!=7) return 0;
 if(SlgGetBattleIndex(&arg0->f34)<20) return 0;
 if(arg2) {
 if(!(arg0->fA8&1)) return 0;
 if(gSlgWork->f10) return 0;
 }
 if(!(arg0->f60&2)) return 0;
 if(fn_801C0B18(arg0)==2) return 0;
 other=(T_fn_801A8AB8_other *)SlgUnits_FindByCharId(&gSlgWork->f64,id,0);
 if(!SlgGarden_FindUnitEntry(gSlgWork->f64,id)) return 0;
 if(arg0->fA4&0x10) return 0;
 step=arg0->f7E; count=arg0->f7A;
 rem=count%step; adjust=rem?(s32)rem:(s32)step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 if(other) {
 limit=gSlgWork->f50->f254;
 if(arg0->f74<limit) return 0;
 if(arg1) {
 if(arg3) {
 count=arg0->f7C; rem=count%step; adjust=rem?(s32)rem:(s32)step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 }
 if(other->f74<limit) return 0;
 if(!fn_801C1074(arg0,other)) return 0;
 }
 } else {
 if(arg0->f74<gSlgWork->f50->f252) return 0;
 if(arg1&&arg3) {
 count=arg0->f7C; rem=count%step; adjust=rem?(s32)rem:(s32)step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 }
 }
 return 1;
#pragma pop
}

s32 SlgUnit_SlotA4(T_fn_801A8D50_arg0 *arg0) {
    extern T_lbl_8056FF88 *gSlgMain;
    T_lbl_8056FF88_f88 *p;
    s32 result;

    if (gSlgMain != NULL) {
        p = gSlgMain->f88;
    } else {
        p = (T_lbl_8056FF88_f88 *)NULL;
    }
    p = p->f80;
    if (p == NULL) {
        result = 0;
    } else {
        result = 0;
        if ((u32) (p->f4C - 1) <= 0xE) {
            result = 1;
        }
    }
    if (result != 0) {
        return 0;
    }
    if (arg0->f8C->f20 != 0) {
        return 0;
    }
    return (u32) (arg0->f3F8 - 6) <= 3;
}

s32 SlgUnit_SlotA8(T_fn_801A8DE0_arg0 *arg0, s32 arg1) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
    s32 SlgGetBattleIndex(void *);
    s32 SlgUnit_GetAreaEntry(void *);
    s32 SlgGetCharCategory(s32);
    s32 temp;

    if (gSlgWork->f10 != 0) {
        return 0;
    }
    temp = SlgGetCharCategory(arg0->f94) == 0;
    if (!temp) {
        return 0;
    }
    if (SlgGetBattleIndex(arg0->f34) == 4 && gSlgFlag->f248 == 0) {
        return 0;
    }
    if (SlgUnit_GetAreaEntry(arg0) == 0) {
        return 0;
    }
    if (arg1 != 0) {
        if (arg0->fA4 & 0x20) {
            return 0;
        }
        if (arg0->f7C <= 0) {
            return 0;
        }
    }
    return 1;
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void *SlgUnit_SlotAC(T_fn_801A8EBC_self *selfArg) {
    s32 fn_801A9228(s32);
    s32 SlgGetBattleIndex(void *);
    s32 fn_80169A2C(s32, s32, s32);
    s32 IzIRand(s32);
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    s32 type;
    u32 group;
    T_fn_801A8EBC_self *self = selfArg;
    struct {s32 value;} enabled;
    T_lbl_8056FFBC_f68 *player;
    s32 st;
    u32 flags;
    T_fn_801A8EBC_self *found;
    T_fn_801A8EBC_tbl *tbl;
    s32 result;

    type = self->f94;
    enabled.value = gSlgFlag->f0;
    group = self->f454;
    player = gSlgWork->f68;
    if (((void *)player) == self) return NULL;
    if (fn_801A9228(8) != 0) return NULL;
    st = SlgGetBattleIndex(self->f34);
    if (enabled.value == 0) return NULL;
    if (st == 5 && type == 4) return NULL;
    if (type == 7) return NULL;
    if (!isUnset(self->f94) && type != 0x69) return NULL;
    if (self->fA4 & 0x01000000) return NULL;
    if (!(player->fA4 & 0x04000000)) return NULL;
    if (group != player->f454) return NULL;
    flags = self->fAC;
    if (flags & 4) return NULL;
    if (flags & 8) return NULL;
    if (flags & 0x800) return NULL;
    if (flags & 0x1000) return NULL;
    if (Actor_CanPair((PartnerVt *)self, player) == 0) return NULL;
    found = (T_fn_801A8EBC_self *)NULL;
    {
        void **list;
        struct {u32 value;} n;
        u32 i;
        T_fn_801A8EBC_self *e;
        s32 kind;
        n.value = gSlgWork->f3B4;
        list = (void **)(gSlgWork->f228);
        if (isUnset(self->f94)) {
            for (i = 0; i < n.value; list++, i++) {
                e = (T_fn_801A8EBC_self *)(*list);
                if ((e->fA4 & 0x01000000) && isUnset(e->f94)
                    && group == e->f454) {
                    flags = e->fAC;
                    if (!(flags & 4) && !(flags & 8) && !(flags & 0x800) && !(flags & 0x1000)) {
                        found = e;
                        break;
                    }
                }
            }
        } else {
            for (i = 0; i < n.value; list++, i++) {
                e = (T_fn_801A8EBC_self *)(*list);
                kind = e->f94;
                if ((u32)(kind - 3000) <= 4 && (e->fA4 & 0x01000000)
                    && group == e->f454) {
                    found = e;
                    break;
                }
            }
        }
    }
    if (found == NULL) return NULL;
    tbl = (T_fn_801A8EBC_tbl *)(gSlgWork->f50->f198);
    {
    u32 rate;
    if (type == 6) {
        Variant v;
        T_fn_801A86D4_obj *obj;
        s32 count;
        ScrReadFlag(&v, 1, 9);
        if (v.type == 0) {
            result = v.value.i;
        } else if (v.type == 1) {
            result = (s32) v.value.f;
        } else {
            result = 0;
        }
        if (&v.obj != NULL) {
            obj = (T_fn_801A86D4_obj *)v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        if (result == 0) {
            rate = tbl->f18;
            goto check;
        }
    }
    if (type == 0x69) {
        rate = tbl->f1C;
    } else if (type == gSlgFlag->f30) {
        rate = tbl->f14;
    } else {
        rate = tbl->rates[fn_80169A2C(((s32)gSlgWork->f50), type, found->f94)];
    }
check:
    if (rate < (u32)IzIRand(100)) return NULL;
    }
    return found;
}

s32 fn_801A9228(s32 arg0);

s32 fn_801A9228(s32 arg0) {
    extern T_lbl_80570010 *gSlgUnitSys;

    if (gSlgUnitSys != NULL) {
        return gSlgUnitSys->f58 & arg0;
    }
    return 0;
}

s32 fn_801C113C(void *);

} /* extern "C" */

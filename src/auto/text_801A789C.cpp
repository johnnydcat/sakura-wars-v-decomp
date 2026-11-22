/* Functions from 0x801A789C to 0x801A9248, a part of text_801A789C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
s32 fn_801C113C(void *);

typedef void Ret801C8D28;

#include "ActorSpawnVt.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801A7A0C_0 { u8 p0[0x222]; s16 f222; } Vfn_801A7A0C_0;
typedef struct Vfn_801A8368_0 { u8 p0[0x74]; s16 f74; } Vfn_801A8368_0;
typedef struct Vfn_801A78F0_0 { u8 p0[0x220]; s16 f220; } Vfn_801A78F0_0;
/* S801A7D74: first parameter of fn_801A7D74 */
#define S801A7D74_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x318]; \
    u32 f3B0; \
    s32 f3B4; \
    s32 f3B8; \
    u8 p3BC[0x98]; \
    u32 f454;
typedef struct S801A7D74 { S801A7D74_MEMBERS } S801A7D74;
#include "cls/Obj804071F8.h"
#include "cls/S8019F284.h"
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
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
typedef struct T_fn_801A8000_arg0_f8C T_fn_801A8000_arg0_f8C;
typedef struct T_fn_801A80F4_arg0 T_fn_801A80F4_arg0;
typedef struct T_fn_801A80F4_arg0_f8C T_fn_801A80F4_arg0_f8C;
typedef struct T_fn_801A82DC_arg0 T_fn_801A82DC_arg0;
typedef struct T_fn_801A8368_arg0 T_fn_801A8368_arg0;
typedef struct T_fn_801A8368_arg0_f8C T_fn_801A8368_arg0_f8C;
typedef struct T_fn_801A8368_obj T_fn_801A8368_obj;
typedef struct T_fn_801A8578_arg0 T_fn_801A8578_arg0;
typedef struct T_fn_801A8578_obj T_fn_801A8578_obj;
typedef struct T_fn_801A8578_entry T_fn_801A8578_entry;
typedef struct T_fn_801A86D4_arg2 T_fn_801A86D4_arg2;
typedef struct T_fn_801A86D4_obj T_fn_801A86D4_obj;
typedef struct T_fn_801A8AB8_other T_fn_801A8AB8_other;
typedef struct T_fn_801A8D50_arg0 T_fn_801A8D50_arg0;
typedef struct T_fn_801A8D50_arg0_f8C T_fn_801A8D50_arg0_f8C;
typedef struct T_fn_801A8DE0_arg0 T_fn_801A8DE0_arg0;
typedef struct T_fn_801A8EBC_self T_fn_801A8EBC_self;
typedef struct T_fn_801A8EBC_obj T_fn_801A8EBC_obj;
typedef struct T_fn_801A8EBC_tbl T_fn_801A8EBC_tbl;
typedef struct T_fn_801A8EBC_found T_fn_801A8EBC_found;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct Obj80403590 *f64; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0x348]; \
    u32 f3B4; \
    u8 p3B8[0x2BB8]; \
    u32 f2F70;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    struct T_lbl_8056FF88_f88 *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x2C]; \
    s32 f30; \
    u8 p34[0x214]; \
    s32 f248;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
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
    u8 pBE[0x192]; \
    s16 f250; \
    s16 f252; \
    s16 f254;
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
    struct T_fn_801A8000_arg0_f8C *f8C; \
    u8 p90[0x18]; \
    s32 fA8;
struct T_fn_801A8000_arg0 { T_fn_801A8000_arg0_MEMBERS };
#define T_fn_801A8000_arg0_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_801A8000_arg0_f8C { T_fn_801A8000_arg0_f8C_MEMBERS };
#define T_fn_801A80F4_arg0_MEMBERS \
    u8 p0[0x60]; \
    u32 f60; \
    u8 p64[0x10]; \
    s16 f74; \
    u8 p76[0x4]; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    u8 p80[0xC]; \
    struct T_fn_801A80F4_arg0_f8C *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u32 fA8;
struct T_fn_801A80F4_arg0 { T_fn_801A80F4_arg0_MEMBERS };
#define T_fn_801A80F4_arg0_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_801A80F4_arg0_f8C { T_fn_801A80F4_arg0_f8C_MEMBERS };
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
    u8 p98[0x3BC]; \
    u32 f454;
struct T_fn_801A8578_arg0 { T_fn_801A8578_arg0_MEMBERS };
#define T_fn_801A8578_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x3BC]; \
    u32 f454;
struct T_fn_801A8578_obj { T_fn_801A8578_obj_MEMBERS };
#define T_fn_801A8578_entry_MEMBERS \
    u8 p0[0xD0]; \
    f32 fD0; \
    f32 fD4; \
    u8 pD8[0x10]; \
    f32 fE8;
struct T_fn_801A8578_entry { T_fn_801A8578_entry_MEMBERS };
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
    u8 p0[0x7C]; \
    s16 f7C; \
    u8 p7E[0x16]; \
    s32 f94; \
    u8 p98[0xC]; \
    s32 fA4;
struct T_fn_801A8DE0_arg0 { T_fn_801A8DE0_arg0_MEMBERS };
#define T_fn_801A8EBC_self_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    u8 pB0[0x3A4]; \
    u32 f454;
struct T_fn_801A8EBC_self { T_fn_801A8EBC_self_MEMBERS };
#define T_fn_801A8EBC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801A8EBC_obj { T_fn_801A8EBC_obj_MEMBERS };
#define T_fn_801A8EBC_tbl_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    u32 f18; \
    u32 f1C;
struct T_fn_801A8EBC_tbl { T_fn_801A8EBC_tbl_MEMBERS };
#define T_fn_801A8EBC_found_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    u8 pB0[0x3A4]; \
    u32 f454;
struct T_fn_801A8EBC_found { T_fn_801A8EBC_found_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_2 T_lbl_8056FFBC_2;
#define T_lbl_8056FFBC_2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_lbl_8056FFBC_2 { T_lbl_8056FFBC_2_MEMBERS };

s32 fn_8019F284(void *, s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801C128C(void *);

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

static inline BOOL Game_IsBusy(void) {
    extern void *lbl_8056FFBC;
    BOOL busy = FALSE;

    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f4 != 0 || ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 != 0) {
        busy = TRUE;
    }
    return busy;
}

s32 fn_801BFF68(void *, s32);

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

struct Quat {
    s32 v[4];
};

M2C_UNK fn_803A1240(struct Quat *, s32, s32);

s32 fn_8019F8C0(void *);

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

Ret801C8D28 fn_801C8D28(void *);

s32 fn_801C0B18(const void *);


static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? ((void **)lbl_8056FF88)[offset / 4]:0; } 

struct PartnerVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual s32 CanPair(void *other, s32 a, s32 b);
};
static inline s32 Actor_CanPair(void *p, void *other) { return ((PartnerVt *) p)->CanPair(other, 0, 0); } 

void *fn_8019F2E8(void *, s32, s32);

struct Vt10Actor {
    u8 pad[0x10];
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
};

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

void * fn_8019F630(void *arg0, s32 arg1);

extern const char lbl_803C2BB0[];

#pragma push

void fn_801A21C8(void);

f32 fn_8039E128(f32);

s32 fn_801A789C(void *arg0) {
    extern void *lbl_8056FFBC;

    if (!(((T_fn_801A789C_arg0 *)arg0)->fA8 & 1)) {
        return 0;
    }
    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 != 0) {
        return 0;
    }
    if ((((T_fn_801A789C_arg0 *)arg0)->f60 & 0x40) == 0) {
        return 0;
    } else {
        return ((T_fn_801A789C_arg0 *)arg0)->f7A != 0 ? 1 : 0;
    }
}

s32 fn_801A78F0(void *arg0) {
s32 fn_801C0B18(const void*); extern void *lbl_8056FFBC;
s32 adjust; s16 rem, limit, count, step;
s32 index;
if(!(((T_fn_801A78F0_arg0 *)arg0)->fA8&1)) return 0;
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f10!=0) return 0;
if(!(((T_fn_801A78F0_arg0 *)arg0)->f60&0x10)) return 0;
if(((T_fn_801A78F0_arg0 *)arg0)->fA4&2) return 0;
index=fn_801C0B18(arg0);
if(((Vfn_801A78F0_0 *)(((u8*)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50)+index*16))->f220<=0) return 0;
if(((T_fn_801A78F0_arg0 *)arg0)->f74>=((T_fn_801A78F0_arg0 *)arg0)->f72) return 0;
index=fn_801C0B18(arg0);
limit=((Vfn_801A78F0_0 *)(((u8*)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50)+index*16))->f220;
step=((T_fn_801A78F0_arg0 *)arg0)->f7E;
count=((T_fn_801A78F0_arg0 *)arg0)->f7C;
rem=count%step;
adjust=rem ? rem : step;
if((s16)(count+(step-adjust))<limit) return 0;
return 1;
}

s32 fn_801A7A0C(void *arg0) {
s32 fn_801C0B18(const void*); extern void *lbl_8056FFBC;
s32 adjust; s16 rem, limit, count, step;
s32 index;
if(!(((T_fn_801A7A0C_arg0 *)arg0)->fA8&1)) return 0;
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f10!=0) return 0;
if(!(((T_fn_801A7A0C_arg0 *)arg0)->f60&0x20)) return 0;
if(((T_fn_801A7A0C_arg0 *)arg0)->fA4&4) return 0;
index=fn_801C0B18(arg0);
if(((Vfn_801A7A0C_0 *)(((u8*)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50)+index*16))->f222<=0) return 0;
index=fn_801C0B18(arg0);
limit=((Vfn_801A7A0C_0 *)(((u8*)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50)+index*16))->f222;
step=((T_fn_801A7A0C_arg0 *)arg0)->f7E;
count=((T_fn_801A7A0C_arg0 *)arg0)->f7C;
rem=count%step;
adjust=rem ? rem : step;
if((s16)(count+(step-adjust))<limit) return 0;
return 1;
}

s32 fn_801A7B10(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_801C0B18(const void *);
    extern void *lbl_8056FFBC;
    s32 adjust;
    s16 rem;
    s16 count;
    s16 step;

    if (arg2 != 0) {
        if (!(((T_fn_801A7B10_arg0 *)arg0)->fA8 & 1)) {
            return 0;
        }
        if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 != 0) {
            return 0;
        }
    }
    if (!(((T_fn_801A7B10_arg0 *)arg0)->f60 & 4)) {
        return 0;
    }
    if (fn_801C0B18(arg0) == 0) {
        return 0;
    }
    if (((T_fn_801A7B10_arg0 *)arg0)->f8C->f4 == arg0) {
        if (((T_fn_801A7B10_arg0 *)arg0)->fA4 & 1) {
            return 0;
        }
        step = ((T_fn_801A7B10_arg0 *)arg0)->f7E;
        count = ((T_fn_801A7B10_arg0 *)arg0)->f7A;
        rem = count % step;
        adjust = rem ? rem : step;
        if ((s16) ((s16) (count + (step - adjust)) / step) <= 0) {
            return 0;
        }
        if (((T_fn_801A7B10_arg0 *)arg0)->f74 < ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f250) {
            return 0;
        }
        if (arg1 != 0) {
            count = ((T_fn_801A7B10_arg0 *)arg0)->f7C;
            rem = count % step;
            adjust = rem ? rem : step;
            if ((s16) ((s16) (count + (step - adjust)) / step) <= 0) {
                return 0;
            }
        }
    }
    return 1;
}

s32 fn_801A7C78(void *arg0) {
    extern void *lbl_8056FFBC;
    void *mgr;

    if ((((T_fn_801A7C78_arg0 *)arg0)->fA8 & 1) == 0) {
        return 0;
    }
    mgr = lbl_8056FFBC;
    if (((T_lbl_8056FFBC *)mgr)->f10 != 0) {
        return 0;
    }
    if (Game_IsBusy() || ((T_lbl_8056FFBC_2 *)mgr)->f4 != 0) {
        return 0;
    }
    switch (((T_fn_801A7C78_arg0 *)arg0)->f3B4) {
    case 0:
        return ((Vt10Actor *) arg0)->v20(0, 1);
    case 3:
        return ((Vt10Actor *) arg0)->v21(0, 1, 1);
    case 2:
        return ((Vt10Actor *) arg0)->v1E(0, 1);
    case 1:
        return ((Vt10Actor *) arg0)->v23(0, 1);
    }
    return 0;
}

s32 fn_801A7D74(S801A7D74 *arg0, void *arg1) {
    s32 temp_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;

    temp_r6 = arg0->f94;
    temp_r0 = ((T_fn_801A7E28_arg1 *)arg1)->f94;
    if (arg0->f454 == ((T_fn_801A7E28_arg1 *)arg1)->f454) {
        return 1;
    }
    if (temp_r0 == 0x7D0 || temp_r0 == 0x7D1 || temp_r6 == 0x7D0 || temp_r6 == 0x7D1 || temp_r6 == 0x7D4 || temp_r6 == 0x1B65) {
        return 1;
    }
    temp_r0_2 = arg0->f3B8;
    if (temp_r0_2 == 2) {
        temp_r3 = fn_8019F8C0((u8 *) arg0 + 0x34);
        if (temp_r3 == 4 || temp_r3 == 0x12) {
            return 1;
        }
    } else if (temp_r0_2 == 3) {
        return 1;
    }
    return 0;
}

s32 fn_801A7E28(void *arg0, void *arg1) {
s32 id,flags;
BOOL zero;
if(!fn_801A7D74((S801A7D74 *)arg0, arg1))return 0;
if(((S801A7D74 *)arg0)->f3B4==2 && !(((T_fn_801A7E28_arg1 *)arg1)->f54&8))return 0;
if(!(((S801A7D74 *)arg0)->f3B0&1) && arg1==arg0)return 0;
if(!(((T_fn_801A7E28_arg1 *)arg1)->fAC&2) && !fn_801BFF68(arg1,0))return 0;
id=((S801A7D74 *)arg0)->f94;
if(id==5 && ((S801A7D74 *)arg0)->f3B8==1 && (((T_fn_801A7E28_arg1 *)arg1)->f54&16))return 1;
if(id==5 && ((S801A7D74 *)arg0)->f3B8==1 && !(((T_fn_801A7E28_arg1 *)arg1)->f54&8))return 0;
if(id==0x3F3 && ((T_fn_801A7E28_arg1 *)arg1)->f94==1)return 0;
flags=((T_fn_801A7E28_arg1 *)arg1)->fAC;
if((flags&8) && id!=100001 && id!=0x3F3)return 0;
if(flags&0x1000){
zero=isUnset(id);
if(!zero){
id=((S801A7D74 *)arg0)->f94;
if(id!=100000 && (id<0x2723 || 0x2726<id))return 0;
}
}
switch(((T_fn_801A7E28_arg1 *)arg1)->f48){
case 0:if(!(((S801A7D74 *)arg0)->f3B0&2))return 0;break;
case 1:if(!(((S801A7D74 *)arg0)->f3B0&4))return 0;break;
case 2:return 0;
}
return 1;
}

s32 fn_801A8000(void *arg0, s32 arg1, s32 arg2) {
    extern void *lbl_8056FFBC;
    s32 state;
    s32 adjust;
    s16 rem;
    s16 count;
    s16 step;

    if (arg2 != 0) {
        if (!(((T_fn_801A8000_arg0 *)arg0)->fA8 & 1)) {
            return 0;
        }
        state = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f10;
        if (state != 0 && state != 1) {
            return 0;
        }
    }
    if (!(((T_fn_801A8000_arg0 *)arg0)->f60 & 1)) {
        return 0;
    }
    if (((T_fn_801A8000_arg0 *)arg0)->f8C->f4 == arg0) {
        step = ((T_fn_801A8000_arg0 *)arg0)->f7E;
        count = ((T_fn_801A8000_arg0 *)arg0)->f7A;
        rem = count % step;
        adjust = rem ? rem : step;
        if ((s16) ((s16) (count + (step - adjust)) / step) <= 0) {
            return 0;
        }
        if (arg1 != 0) {
            count = ((T_fn_801A8000_arg0 *)arg0)->f7C;
            rem = count % step;
            adjust = rem ? rem : step;
            if ((s16) ((s16) (count + (step - adjust)) / step) <= 0) {
                return 0;
            }
        }
    }
    return 1;
}

s32 fn_801A80F4(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
 extern s32 lbl_8056FF68;
 s32 adjust;
 s16 rem,count,step;
 if(((T_fn_801A80F4_arg0 *)arg0)->f94==1 && ((T_lbl_8056FF68 *)lbl_8056FF68)->f30==7 && fn_8019F8C0((u8*)arg0+0x34)>20 && !fn_801C128C(arg0)) return ((Obj80406E20V*)arg0)->m801A8AB8(arg1,arg2,arg3);
 if(arg2) {
 if(!(((T_fn_801A80F4_arg0 *)arg0)->fA8&1)) return 0;
 if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f10) return 0;
 }
 if(!(((T_fn_801A80F4_arg0 *)arg0)->f60&2)) return 0;
 if(fn_801C0B18(arg0)==2) return 0;
 if(((T_fn_801A80F4_arg0 *)arg0)->f8C->f4==arg0) {
 if(((T_fn_801A80F4_arg0 *)arg0)->fA4&0x10) return 0;
 step=((T_fn_801A80F4_arg0 *)arg0)->f7E; count=((T_fn_801A80F4_arg0 *)arg0)->f7A;
 rem=count%step; adjust=rem?(s32)rem:(s32)step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 if(((T_fn_801A80F4_arg0 *)arg0)->f74<((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f252) return 0;
 if(arg1&&arg3) {
 count=((T_fn_801A80F4_arg0 *)arg0)->f7C; rem=count%step; adjust=rem?(s32)rem:(s32)step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 }
 }
 return 1;
}

s32 fn_801699B4(s32);
s32 fn_801A82DC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern void *lbl_8056FFBC;

    if (((T_fn_801A82DC_arg0 *)arg0)->f94 != 1) {
        return 0;
    }
    if (((Obj80406E20V *) arg0)->m801A80F4(arg1, arg2, arg3) == 0) {
        return 0;
    }
    if (fn_801C128C(arg0) != 0) {
        return 0;
    }
    return fn_801699B4(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50)) == 3;
}

s32 fn_801A8368(void *arg0,s32 arg1,s32 arg2) {
extern void *lbl_8056FFBC;
s32 adjust;
s16 rem,count,step;
s32 *ids;
s32 found;
u32 n,i;
void *stats,*obj,*group,*other,*world;
if(arg2) {
if(!(((T_fn_801A8368_arg0 *)arg0)->fA8&1)) return 0;
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f10) return 0;
}
if(!(((T_fn_801A8368_arg0 *)arg0)->f60&8)) return 0;
if(((T_fn_801A8368_arg0 *)arg0)->fA4&8) return 0;
world=lbl_8056FFBC;
n=((T_lbl_8056FFBC *)world)->f2F70;
group=(u8*)world+0x64;
if(n<1) return 0;
if(arg1 && !((T_fn_801A8368_arg0 *)arg0)->f8C->f2F20) return 0;
step=((T_fn_801A8368_arg0 *)arg0)->f7E;
rem=((T_fn_801A8368_arg0 *)arg0)->f7A%step;
adjust=rem?(s32)rem:(s32)step;
if((s16)((s16)(((T_fn_801A8368_arg0 *)arg0)->f7A+(step-adjust))/step)<=0) return 0;
stats=((T_lbl_8056FFBC *)world)->f50;
if(((T_fn_801A8368_arg0 *)arg0)->f74<((T_lbl_8056FFBC_f50 *)stats)->fBC) return 0;
if(arg1) {
other=((S8019F284 *)group)->f2F58;
if(!other) return 0;
count=((T_fn_801A8368_arg0 *)arg0)->f7C;
rem=count%step;
adjust=rem?(s32)rem:(s32)step;
if((s16)((s16)(count+(step-adjust))/step)<((S8019F284_f2F58 *)other)->f1A) return 0;
if(((Vfn_801A8368_0 *)(fn_8019F630(group,0)))->f74<((T_lbl_8056FFBC_f50 *)stats)->fBC) return 0;
} else {
ids=(s32*)((u8*)group+0x2EF0);
found=0;
for(i=0;i<n;ids++,i++) {
obj=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,*ids);
if(((T_fn_801A8368_arg0 *)arg0)->f454==((T_fn_801A8368_obj *)obj)->f454 && (((T_fn_801A8368_obj *)obj)->f60&8)) {found=1;break;}
}
if(!found) return 0;
}
return 1;
}

s32 fn_80169A2C(s32, s32, s32);

f32 fn_803A1194(struct Quat *);

s32 fn_801A8578(void *arg0) {
    extern void *lbl_8056FFBC;
    
    struct Quat b;
    struct Quat a;
    void *mgr;
    void *obj;
    u8 *entry;
    f32 limit;

    if (!(((T_fn_801A8578_arg0 *)arg0)->f60 & 8)) {
        return 0;
    }
    obj = fn_8019F630(((T_fn_801A8578_arg0 *)arg0)->f8C, 0);
    mgr = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    entry = (u8 *) mgr + fn_80169A2C((s32) mgr, ((T_fn_801A8578_arg0 *)arg0)->f94, ((T_fn_801A8578_obj *)obj)->f94) * 0x24;
    if (((T_fn_801A8578_arg0 *)arg0)->f8C->f4 == arg0 || arg0 == obj) {
        return 0;
    }
    if (((T_fn_801A8578_arg0 *)arg0)->f454 != ((T_fn_801A8578_obj *)obj)->f454) {
        return 0;
    }
    fn_801C8D28(obj);
    fn_801C8D28(arg0);
    fn_803A1240(&a, (s32) arg0 + 0x29C, (s32) obj + 0x29C);
    b = a;
    if (Actor_IsZero(arg0)) {
        limit = ((T_fn_801A8578_entry *)entry)->fD0;
    } else {
        limit = ((T_fn_801A8578_entry *)entry)->fD4;
    }
    if (fn_803A1194(&b) > limit) {
        return 0;
    }
    return (fn_8039E128(1.0f) > ((T_fn_801A8578_entry *)entry)->fE8) == 0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_801A86D4(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_8019F8C0(void *);
s32 fn_801C1074(void *,void *);
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
Variant a,b;
s32 id,x;
void *other;
s32 checkPartner=arg3;
s32 paired=arg1;
void *actor=arg0;

s32 index,y;
void *right,*stats,*obj,*result;
s32 count,adjust;
s16 value,rem,step;
if(fn_801C128C(actor)) return 0;
if(arg2) {
if(!(((S801A67E0 *)actor)->fA8&1)) return 0;
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f10) return 0;
}
if(!(((S801A67E0 *)actor)->f60&2)) return 0;
if(fn_801C0B18(actor)==2) return 0;
id=((T_lbl_8056FF68 *)lbl_8056FF68)->f30;
if(id==7) {
if(fn_8019F8C0((u8*)actor+0x34)==20) {
return ((Obj80406E20V*)actor)->m801A8AB8(paired,arg2,checkPartner);
}
return 0;
}
if(((S801A67E0 *)actor)->f94==1) {
result=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,id,0);
right=actor;
arg2=(s32)result;
other=result;
} else {
arg2=(s32)actor;
result=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,1,0);
right=result;
other=result;
if(id!=((S801A67E0 *)actor)->f94) return 0;
}
if(!arg2 || !right) return 0;
if((((S801A67E0 *)right)->fAC&4) || (((T_fn_801A86D4_arg2 *)((void*)arg2))->fAC&4)) return 0;
if(((S801A67E0 *)actor)->fA4&16) return 0;
step=((S801A67E0 *)actor)->f7E;
value=((S801A67E0 *)actor)->f7A;
rem=value%step;
adjust=rem?(s32)rem:(s32)step;
if((s16)((s16)(value+(step-adjust))/step)<=0) return 0;
if(((S801A67E0 *)actor)->f74<((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f254) return 0;
x=((s32 (*)(s32))fn_801A21C8)(id);
stats=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
if(x<((T_lbl_8056FFBC_f50 *)stats)->f34) return 0;
arg2=(s32)((u8*)stats+0x998);
if(!arg2) return 0;
index=id*16;
fn_800A6B68(&a,1,index+7);
if(a.type==0) id=a.value.i;
else if(a.type==1) id=(s32)a.value.f;
else id=0;
if((u8*)&a+4) { obj=a.obj; if(obj && --((T_fn_801A86D4_obj *)obj)->f8==0) fn_8037D0E8(obj,0); }
fn_800A6B68(&b,1,index+8);
if(b.type==0) index=b.value.i;
else if(b.type==1) index=(s32)b.value.f;
else index=0;
if((u8*)&b+4) { obj=b.obj; if(obj && --((T_fn_801A86D4_obj *)obj)->f8==0) fn_8037D0E8(obj,0); }
if(((T_fn_801A86D4_arg2 *)((void*)arg2))->f4*id+((T_fn_801A86D4_arg2 *)((void*)arg2))->f8*index<((T_fn_801A86D4_arg2 *)((void*)arg2))->f0) return 0;
if(paired) {
if(checkPartner) {
step=((S801A67E0 *)actor)->f7E;
value=((S801A67E0 *)actor)->f7C;
rem=value%step;
adjust=rem?(s32)rem:(s32)step;
if((s16)((s16)(value+(step-adjust))/step)<=0) return 0;
}
if(((S801A67E0 *)other)->f74<((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f254) return 0;
if(!fn_801C1074(actor,other)) return 0;
}
return 1;
}

s32 fn_801A8AB8(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
 extern s32 lbl_8056FF68;
 s32 fn_8016CD18(void *,s32);
 s32 fn_801C1074(void *,void *);
 s32 id,adjust;
 void *other;
 s16 rem,count,step,limit;
 if(fn_801C128C(arg0)) return 0;
 if(((S801A67E0 *)arg0)->f94!=1) return 0;
 id=((T_lbl_8056FF68 *)lbl_8056FF68)->f30;
 if(id!=7) return 0;
 if(fn_8019F8C0((u8*)arg0+0x34)<20) return 0;
 if(arg2) {
 if(!(((S801A67E0 *)arg0)->fA8&1)) return 0;
 if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f10) return 0;
 }
 if(!(((S801A67E0 *)arg0)->f60&2)) return 0;
 if(fn_801C0B18(arg0)==2) return 0;
 other=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,id,0);
 if(!fn_8016CD18(((T_lbl_8056FFBC *)lbl_8056FFBC)->f64,id)) return 0;
 if(((S801A67E0 *)arg0)->fA4&0x10) return 0;
 step=((S801A67E0 *)arg0)->f7E; count=((S801A67E0 *)arg0)->f7A;
 rem=count%step; adjust=rem?(s32)rem:(s32)step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 if(other) {
 limit=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f254;
 if(((S801A67E0 *)arg0)->f74<limit) return 0;
 if(arg1) {
 if(arg3) {
 count=((S801A67E0 *)arg0)->f7C; rem=count%step; adjust=rem?(s32)rem:(s32)step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 }
 if(((T_fn_801A8AB8_other *)other)->f74<limit) return 0;
 if(!fn_801C1074(arg0,other)) return 0;
 }
 } else {
 if(((S801A67E0 *)arg0)->f74<((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f252) return 0;
 if(arg1&&arg3) {
 count=((S801A67E0 *)arg0)->f7C; rem=count%step; adjust=rem?(s32)rem:(s32)step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 }
 }
 return 1;
#pragma pop
}

s32 fn_801A8D50(void *arg0) {
    extern void *lbl_8056FF88;
    void *p;
    s32 result;

    if (lbl_8056FF88 != NULL) {
        p = ((T_lbl_8056FF88 *)lbl_8056FF88)->f88;
    } else {
        p = NULL;
    }
    p = ((T_lbl_8056FF88_f88 *)p)->f80;
    if (p == NULL) {
        result = 0;
    } else {
        result = 0;
        if ((u32) (((T_lbl_8056FF88_f88 *)p)->f4C - 1) <= 0xE) {
            result = 1;
        }
    }
    if (result != 0) {
        return 0;
    }
    if (((T_fn_801A8D50_arg0 *)arg0)->f8C->f20 != 0) {
        return 0;
    }
    return (u32) (((T_fn_801A8D50_arg0 *)arg0)->f3F8 - 6) <= 3;
}

s32 fn_801A8DE0(void *arg0, s32 arg1) {
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    s32 fn_8019F8C0(void *);
    s32 fn_801A60F4(void *);
    s32 fn_801CC084(s32);
    s32 temp;

    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 != 0) {
        return 0;
    }
    temp = fn_801CC084(((T_fn_801A8DE0_arg0 *)arg0)->f94) == 0;
    if (!temp) {
        return 0;
    }
    if (fn_8019F8C0((u8 *) arg0 + 0x34) == 4 && ((T_lbl_8056FF68 *)((void *) lbl_8056FF68))->f248 == 0) {
        return 0;
    }
    if (fn_801A60F4(arg0) == 0) {
        return 0;
    }
    if (arg1 != 0) {
        if (((T_fn_801A8DE0_arg0 *)arg0)->fA4 & 0x20) {
            return 0;
        }
        if (((T_fn_801A8DE0_arg0 *)arg0)->f7C <= 0) {
            return 0;
        }
    }
    return 1;
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void *fn_801A8EBC(s32 selfArg) {
    s32 fn_801A9228(s32);
    s32 fn_8019F8C0(void *);
    s32 fn_80169A2C(s32, s32, s32);
    s32 fn_8039E1C8(s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    s32 type;
    u32 group;
    void *self = (void *)selfArg;
    struct {s32 value;} enabled;
    void *player;
    s32 st;
    u32 flags;
    void *found;
    void *tbl;
    s32 result;

    type = ((T_fn_801A8EBC_self *)self)->f94;
    enabled.value = ((T_lbl_8056FF68 *)((void *)lbl_8056FF68))->f0;
    group = ((T_fn_801A8EBC_self *)self)->f454;
    player = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (player == self) return NULL;
    if (fn_801A9228(8) != 0) return NULL;
    st = fn_8019F8C0((char *)self + 0x34);
    if (enabled.value == 0) return NULL;
    if (st == 5 && type == 4) return NULL;
    if (type == 7) return NULL;
    if (!isUnset(((T_fn_801A8EBC_self *)self)->f94) && type != 0x69) return NULL;
    if (((T_fn_801A8EBC_self *)self)->fA4 & 0x01000000) return NULL;
    if (!(((T_lbl_8056FFBC_f68 *)player)->fA4 & 0x04000000)) return NULL;
    if (group != ((T_lbl_8056FFBC_f68 *)player)->f454) return NULL;
    flags = ((T_fn_801A8EBC_self *)self)->fAC;
    if (flags & 4) return NULL;
    if (flags & 8) return NULL;
    if (flags & 0x800) return NULL;
    if (flags & 0x1000) return NULL;
    if (Actor_CanPair(self, player) == 0) return NULL;
    found = NULL;
    {
        void **list;
        struct {u32 value;} n;
        u32 i;
        void *e;
        s32 kind;
        n.value = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
        list = (void **)((char *)lbl_8056FFBC + 0x228);
        if (isUnset(((T_fn_801A8EBC_self *)self)->f94)) {
            for (i = 0; i < n.value; list++, i++) {
                e = *list;
                if ((((T_fn_801A8EBC_found *)e)->fA4 & 0x01000000) && isUnset(((T_fn_801A8EBC_found *)e)->f94)
                    && group == ((T_fn_801A8EBC_found *)e)->f454) {
                    flags = ((T_fn_801A8EBC_found *)e)->fAC;
                    if (!(flags & 4) && !(flags & 8) && !(flags & 0x800) && !(flags & 0x1000)) {
                        found = e;
                        break;
                    }
                }
            }
        } else {
            for (i = 0; i < n.value; list++, i++) {
                e = *list;
                kind = ((T_fn_801A8EBC_found *)e)->f94;
                if ((u32)(kind - 3000) <= 4 && (((T_fn_801A8EBC_found *)e)->fA4 & 0x01000000)
                    && group == ((T_fn_801A8EBC_found *)e)->f454) {
                    found = e;
                    break;
                }
            }
        }
    }
    if (found == NULL) return NULL;
    tbl = (char *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50 + 0x198;
    {
    u32 rate;
    if (type == 6) {
        Variant v;
        void *obj;
        s32 count;
        fn_800A6B68(&v, 1, 9);
        if (v.type == 0) {
            result = v.value.i;
        } else if (v.type == 1) {
            result = (s32) v.value.f;
        } else {
            result = 0;
        }
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = ((T_fn_801A8EBC_obj *)obj)->f8 - 1;
                ((T_fn_801A8EBC_obj *)obj)->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (result == 0) {
            rate = ((T_fn_801A8EBC_tbl *)tbl)->f18;
            goto check;
        }
    }
    if (type == 0x69) {
        rate = ((T_fn_801A8EBC_tbl *)tbl)->f1C;
    } else if (type == ((T_lbl_8056FF68 *)((void *)lbl_8056FF68))->f30) {
        rate = ((T_fn_801A8EBC_tbl *)tbl)->f14;
    } else {
        rate = ((u32 *)tbl)[fn_80169A2C(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50), type, ((T_fn_801A8EBC_found *)found)->f94)];
    }
check:
    if (rate < (u32)fn_8039E1C8(100)) return NULL;
    }
    return found;
}

s32 fn_801A9228(s32 arg0);

s32 fn_801A9228(s32 arg0) {
    extern void *lbl_80570010;

    if (lbl_80570010 != NULL) {
        return ((T_lbl_80570010 *)lbl_80570010)->f58 & arg0;
    }
    return 0;
}

s32 fn_801C113C(void *);

} /* extern "C" */

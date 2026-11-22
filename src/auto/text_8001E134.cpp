#pragma readonly_strings on
/* Functions from 0x8001E134 to 0x80022370, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E50C8.h"
#include "cls/S80022A98.h"
#include "cls/S80362C34.h"
#include "cpp/Obj803DFE00.hpp"
#include "cpp/Obj803E50C8.hpp"
#include "cpp/Obj803E5180.hpp"
#include "cls/S80022C50.h"

extern "C" {
s32 fn_8037D388(s32, s32, s32);
/* structs of this unit (struct conversion, hgen) */
/* T8001E134_x: object behind fn_8001E134:x, fn_8001F148:obj, fn_8001F808:arg1, fn_8001F874:arg1 (+5 more) (inferred from its accesses, s51) */
#define T8001E134_x_MEMBERS \
    u8 p0[0x18]; \
    f32 f18; \
    struct T8001E134_x *f1C; \
    u8 p20[0x8]; \
    void **f28;
typedef struct T8001E134_x { T8001E134_x_MEMBERS } T8001E134_x;
/* T80021654_ctx: object behind fn_80021654:ctx (inferred from its accesses, s51) */
#define T80021654_ctx_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    u8 p28[0xF8]; \
    struct T_fn_80021654_state *f120;
typedef struct T80021654_ctx { T80021654_ctx_MEMBERS } T80021654_ctx;
/* S_Apply_800222C8_8001E134: first parameter of Apply_800222C8 */
#define S_Apply_800222C8_8001E134_MEMBERS \
    u8 p0[0xC]; \
    s32 *fC;
typedef struct S_Apply_800222C8_8001E134 { S_Apply_800222C8_8001E134_MEMBERS } S_Apply_800222C8_8001E134;
/* S8001E134: first parameter of fn_8001E134 */
#define S8001E134_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    u16 fC; \
    u8 pE[0x6]; \
    u32 f14;
typedef struct S8001E134 { S8001E134_MEMBERS } S8001E134;
/* S8001ED08: first parameter of fn_8001ED08; merged: S8001ED38, S8001FEB8 */
#define S8001ED08_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8001ED08 { S8001ED08_MEMBERS } S8001ED08;
/* S8001F808: first parameter of fn_8001F808; merged: S8001F874 */
#define S8001F808_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
typedef struct S8001F808 { S8001F808_MEMBERS } S8001F808;
/* S80021C58: first parameter of fn_80021C58 */
#define S80021C58_MEMBERS \
    u8 p0[0xD0]; \
    s32 fD0;
typedef struct S80021C58 { S80021C58_MEMBERS } S80021C58;
/* S80022298: first parameter of fn_80022298 */
#define S80022298_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S80022298 { S80022298_MEMBERS } S80022298;
/* S800222C8: first parameter of fn_800222C8 */
#define S800222C8_MEMBERS \
    u32 f0;
typedef struct S800222C8 { S800222C8_MEMBERS } S800222C8;
/* S8002128C_mgr: pointer type inferred from use (tinf): fn_8002128C:mgr */
#define S8002128C_mgr_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    s32 f28;
typedef struct S8002128C_mgr { S8002128C_mgr_MEMBERS } S8002128C_mgr;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5148_fC Obj803E5148_fC;
typedef struct Obj803E5148_f10 Obj803E5148_f10;
typedef struct Obj803E5160_f58 Obj803E5160_f58;
typedef struct Obj803E5160_fB8 Obj803E5160_fB8;
typedef struct Obj803E5160_f94 Obj803E5160_f94;
typedef struct Obj803E5160_fBC Obj803E5160_fBC;
typedef struct T_fn_8001E1B4_arg0 T_fn_8001E1B4_arg0;
typedef struct T_fn_8001ED8C_rec T_fn_8001ED8C_rec;
typedef struct T_fn_8001F808_obj T_fn_8001F808_obj;
typedef struct T_fn_8001F974_p T_fn_8001F974_p;
typedef struct T_fn_8001F974_q T_fn_8001F974_q;
typedef struct T_fn_80020070_arg1 T_fn_80020070_arg1;
typedef struct T_fn_80020754_arg3 T_fn_80020754_arg3;
typedef struct T_fn_80020AB4_first T_fn_80020AB4_first;
typedef struct T_fn_80020AB4_second T_fn_80020AB4_second;
typedef struct T_fn_80020D7C_second T_fn_80020D7C_second;
typedef struct T_fn_800210EC_prev T_fn_800210EC_prev;
typedef struct T_fn_80021654_state T_fn_80021654_state;
typedef struct T_fn_80022134_p T_fn_80022134_p;
typedef struct T_fn_800222A0_arg0 T_fn_800222A0_arg0;
typedef struct T_fn_8001F808_ret T_fn_8001F808_ret;
typedef struct T_fn_80020754_arg1 T_fn_80020754_arg1;
typedef struct T_fn_80020754_arg2 T_fn_80020754_arg2;
typedef struct T_fn_80020FC8_obj T_fn_80020FC8_obj;
typedef struct T_8001E134_24 T_8001E134_24;
typedef struct T_8001E134_25 T_8001E134_25;
typedef struct T_8001E134_26 T_8001E134_26;
typedef struct T_8001E134_27 T_8001E134_27;
typedef struct T_8001E134_28 T_8001E134_28;
typedef struct T_8001E134_29 T_8001E134_29;
typedef struct T_8001E134_30 T_8001E134_30;
typedef struct T_8001E134_31 T_8001E134_31;
#define Obj803E5148_fC_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    u32 f1C; \
    void *f20; \
    u32 f24; \
    struct T_8001E134_24 **f28; \
    u8 p2C[0x14]; \
    u32 f40; \
    void **f44; \
    u8 p48[0x6C]; \
    u32 fB4; \
    void **fB8;
struct Obj803E5148_fC { Obj803E5148_fC_MEMBERS };
#define Obj803E5148_f10_MEMBERS \
    u8 p0[0x40]; \
    u32 f40; \
    s32 *f44;
struct Obj803E5148_f10 { Obj803E5148_f10_MEMBERS };
#define Obj803E5160_f58_MEMBERS \
    u8 p0[0xC8]; \
    s32 fC8;
struct Obj803E5160_f58 { Obj803E5160_f58_MEMBERS };
#define Obj803E5160_fB8_MEMBERS \
    u8 p0[0x78]; \
    f32 f78; \
    f32 f7C; \
    s32 f80; \
    u8 p84[0x10]; \
    s32 f94;
struct Obj803E5160_fB8 { Obj803E5160_fB8_MEMBERS };
#define Obj803E5160_f94_MEMBERS \
    u32 f0; \
    u8 p4[0x10]; \
    f32 f14; \
    u8 p18[0x40]; \
    s32 f58; \
    u8 p5C[0x10]; \
    s32 f6C; \
    u8 p70[0x10]; \
    s32 f80; \
    u8 p84[0x20]; \
    u32 fA4;
struct Obj803E5160_f94 { Obj803E5160_f94_MEMBERS };
#define Obj803E5160_fBC_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    void *f4C;
struct Obj803E5160_fBC { Obj803E5160_fBC_MEMBERS };
#define T_fn_8001E1B4_arg0_MEMBERS \
    u8 p0[0x14]; \
    u32 f14;
struct T_fn_8001E1B4_arg0 { T_fn_8001E1B4_arg0_MEMBERS };
#define T_fn_8001ED8C_rec_MEMBERS \
    u8 p0[0x34]; \
    u32 **f34;
struct T_fn_8001ED8C_rec { T_fn_8001ED8C_rec_MEMBERS };
#define T_fn_8001F808_obj_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    f32 fC; \
    f32 f10; \
    u8 p14[0x38]; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    u8 p58[0x28]; \
    s32 f80; \
    u32 f84; \
    u32 **f88; \
    u32 f8C; \
    u32 **f90; \
    u8 p94[0x8]; \
    u32 f9C; \
    u32 **fA0; \
    u8 pA4[0x10]; \
    u32 fB4; \
    struct T_fn_8001F808_ret **fB8;
struct T_fn_8001F808_obj { T_fn_8001F808_obj_MEMBERS };
#define T_fn_8001F974_p_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    void **f18;
struct T_fn_8001F974_p { T_fn_8001F974_p_MEMBERS };
#define T_fn_8001F974_q_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    f32 fC; \
    f32 f10; \
    u32 f14;
struct T_fn_8001F974_q { T_fn_8001F974_q_MEMBERS };
#define T_fn_80020070_arg1_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u32 f84; \
    struct T_8001E134_26 **f88; \
    u32 f8C; \
    struct T_8001E134_27 **f90; \
    u32 f94; \
    struct T_8001E134_28 **f98; \
    u32 f9C; \
    struct T_8001E134_29 **fA0;
struct T_fn_80020070_arg1 { T_fn_80020070_arg1_MEMBERS };
#define T_fn_80020754_arg3_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 fC; \
    u8 fD;
struct T_fn_80020754_arg3 { T_fn_80020754_arg3_MEMBERS };
#define T_fn_80020AB4_first_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_80020AB4_first { T_fn_80020AB4_first_MEMBERS };
#define T_fn_80020AB4_second_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x4]; \
    void *f44;
struct T_fn_80020AB4_second { T_fn_80020AB4_second_MEMBERS };
#define T_fn_80020D7C_second_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x4]; \
    void *f44;
struct T_fn_80020D7C_second { T_fn_80020D7C_second_MEMBERS };
#define T_fn_800210EC_prev_MEMBERS \
    u8 p0[0x1C]; \
    struct T_fn_800210EC_prev *f1C;
struct T_fn_800210EC_prev { T_fn_800210EC_prev_MEMBERS };
#define T_fn_80021654_state_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    u8 p14[0x2E]; \
    u16 f42; \
    u8 f44; \
    u8 f45; \
    u8 f46; \
    u8 p47[0x5]; \
    s8 f4C;
struct T_fn_80021654_state { T_fn_80021654_state_MEMBERS };
#define T_fn_80022134_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x24]; \
    s32 f2C; \
    u8 p30[0x1C]; \
    s32 f4C;
struct T_fn_80022134_p { T_fn_80022134_p_MEMBERS };
#define T_fn_800222A0_arg0_MEMBERS \
    s32 f0; \
    u8 p4[0x8]; \
    s32 fC;
struct T_fn_800222A0_arg0 { T_fn_800222A0_arg0_MEMBERS };
#define T_fn_8001F808_ret_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    s32 f14; \
    s32 *f18;
struct T_fn_8001F808_ret { T_fn_8001F808_ret_MEMBERS };
#define T_fn_80020754_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4C]; \
    void *f60; \
    u8 p64[0x4]; \
    void *f68; \
    u8 p6C[0xC]; \
    f32 f78; \
    f32 f7C; \
    u8 p80[0x4]; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90;
struct T_fn_80020754_arg1 { T_fn_80020754_arg1_MEMBERS };
#define T_fn_80020754_arg2_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_80020754_arg2 { T_fn_80020754_arg2_MEMBERS };
#define T_fn_80020FC8_obj_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x4]; \
    void *f44;
struct T_fn_80020FC8_obj { T_fn_80020FC8_obj_MEMBERS };
#define T_8001E134_24_MEMBERS \
    u32 f0; \
    u32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u8 p24[0x4]; \
    u32 f28; \
    u32 f2C; \
    u32 f30; \
    struct T_8001E134_25 **f34; \
    u32 f38; \
    u32 f3C; \
    u32 f40;
struct T_8001E134_24 { T_8001E134_24_MEMBERS };
#define T_8001E134_25_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_8001E134_25 { T_8001E134_25_MEMBERS };
#define T_8001E134_26_MEMBERS \
    u32 f0;
struct T_8001E134_26 { T_8001E134_26_MEMBERS };
#define T_8001E134_27_MEMBERS \
    u32 f0;
struct T_8001E134_27 { T_8001E134_27_MEMBERS };
#define T_8001E134_28_MEMBERS \
    u32 f0;
struct T_8001E134_28 { T_8001E134_28_MEMBERS };
#define T_8001E134_29_MEMBERS \
    u32 f0;
struct T_8001E134_29 { T_8001E134_29_MEMBERS };
#define T_8001E134_30_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_8001E134_30 { T_8001E134_30_MEMBERS };
#define T_8001E134_31_MEMBERS \
    u32 f0; \
    u32 f4;
struct T_8001E134_31 { T_8001E134_31_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8001F974_q_2 T_fn_8001F974_q_2;
typedef struct T_fn_8001F974_p_2 T_fn_8001F974_p_2;
#define T_fn_8001F974_q_2_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    u32 f10; \
    u32 f14;
struct T_fn_8001F974_q_2 { T_fn_8001F974_q_2_MEMBERS };
#define T_fn_8001F974_p_2_MEMBERS \
    u8 p0[0x14]; \
    volatile u32 f14; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
struct T_fn_8001F974_p_2 { T_fn_8001F974_p_2_MEMBERS };
extern const f32 lbl_803B78E8[4] = { 1.0f, 1.0f, 1.0f, 1.0f };

    M2C_UNK fn_8035EB38(s32);

    M2C_UNK fn_8039E270(u32, u32);

M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);

s32 fn_8000D760(s32);

typedef struct T_lbl_805709A0 {
    u8 pad0[0x24];
    s32 f24;
    u8 pad28[0xF8];
    struct T_fn_80021654_state *f120;
} T_lbl_805709A0;
extern T_lbl_805709A0 *lbl_805709A0;

extern s32 lbl_8056FDA0;

extern void *lbl_803E5148[];

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))
#define ABDA_SWAP16(x) ((u16) (((x) >> 8) | ((x) << 8)))

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};

static inline void CallVTask03(void *p) { ((Obj803DFE00V *) p)->m803ABC68(); } 

typedef struct UnkStack80021FC4 {
    s32 flags;
    u8 pad4[4];
    u8 *base;
    u8 *cur;
    s32 max;
    s32 count;
} UnkStack80021FC4;

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

f32 fn_8039E128(f32);

static inline void SetSlot_800222C8(void *obj, s32 slot, s32 val) {
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_80369EA0(s32, s32, s32);

    fn_80362C34(obj);
    fn_80369EA0(((S80362C34 *)obj)->f180, slot, val);
}

static inline void SetAll_800222C8(void *obj, s32 val) {
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_80369E98(s32, s32);

    fn_80362C34(obj);
    fn_80369E98(((S80362C34 *)obj)->f180, val);
}

static inline void Apply_800222C8(void *self, s32 slot) {
    extern T_lbl_805709A0 *lbl_805709A0;

    if (slot < 8) {
        s32 val = ((S_Apply_800222C8_8001E134 *)self)->fC[slot + 1];
        SetSlot_800222C8((void *) lbl_805709A0, slot, val);
    } else {
        SetAll_800222C8((void *) lbl_805709A0, *((S_Apply_800222C8_8001E134 *)self)->fC);
    }
}

void fn_8001BAB4(void *arg0);

void * fn_8001BAD4(void *arg0, s32 arg1);

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

s32 fn_8037D2CC(s32, s32, s32);

void fn_80020A60(Obj803E5160 *, s8, s8);

s32 fn_8001DF18(s32 arg0);

s32 fn_8001E0A4(s32 arg0, u32 arg1);

typedef struct T_fn_8001E134_arg0_e24 {
    u32 f0;
    u8 pad4[0x4];
} T_fn_8001E134_arg0_e24;

typedef struct T_fn_8001E134_arg0 {
    u8 pad0[0x24];
    T_fn_8001E134_arg0_e24 f24[1];
} T_fn_8001E134_arg0;
M2C_UNK fn_8001E134(s32 arg0, u32 arg1) {
    s32 flags;
    u32 x;

    if (arg0 != 0 && ((S8001E134 *)arg0)->f0 == 0x41424441) {
        flags = ((S8001E134 *)arg0)->fC;
        if (!(!ABDA_SWAP16(flags) & 0x100)) {
            x = ((S8001E134 *)arg0)->f14;
            if (arg1 < ABDA_SWAP32(x)) {
                x = (((T_fn_8001E134_arg0 *)arg0)->f24[arg1].f0);
                return ABDA_SWAP32(x);
            }
        }
    }
    return 0;
}

u32 fn_8001E1B4(s32 arg0) {
    u32 x;

    if (arg0 != 0 && ((Obj803E5148 *)arg0)->f0 == 0x41424441) {
        x = ((T_fn_8001E1B4_arg0 *)arg0)->f14;
        return ABDA_SWAP32(x);
    }
    return 0;
}

s32 fn_8001EADC(Obj803E5148 *, s32, s32);

void *fn_8001E1F0(Obj803E5148 *arg0, s32 arg1) {
 s32 n, i, value;
 fn_8001BAB4(arg0);
 arg0->f4 = lbl_803E5148;
 arg0->f8 = fn_8001DF18(arg1);
 if (fn_8001E1B4(arg0->f8)) n = fn_8001E1B4(arg0->f8); else n = 1;
 for (i = 0; i < n; ++i) {
 value = fn_8001E0A4(arg0->f8, i);
 arg0->fC = (void *)(value);
 arg0->f10 = 0;
arg0->f14 = 0;
arg0->f18 = 0;
arg0->f1C = 0;
arg0->f20 = 0;
arg0->f24 = 0;
arg0->f28 = 0;
arg0->f2C = 0;
arg0->f30 = 0;
arg0->f34 = 0;
 arg0->f38 = 1;
 arg0->f0 = 0;
 if (value) fn_8001EADC(arg0, 0, 0);
 }
 return arg0;
}

void *fn_8001E2D0(Obj803E5148 *arg0, s32 arg1) {
void fn_8001BB1C(void *);
s32 fn_8001FDAC(Obj803E5148 *,u32,s32);
s32 fn_8001EADC(Obj803E5148 *,s32,s32);
extern s32 lbl_8056FDA0;
u32 i;
if(arg0) {
arg0->f4=lbl_803E5148;
fn_8001FDAC(arg0,0,1);
if(arg0->f1C) fn_8037D388(lbl_8056FDA0,arg0->f1C,0);
if(arg0->f20) fn_8037D388(lbl_8056FDA0,arg0->f20,0);
if(arg0->f24) fn_8037D388(lbl_8056FDA0,arg0->f24,0);
if(arg0->f28) fn_8037D388(lbl_8056FDA0,arg0->f28,0);
if(arg0->f2C) fn_8037D388(lbl_8056FDA0,arg0->f2C,0);
for(i=0;i<fn_8001E1B4(arg0->f8);i++) {
s32 p=fn_8001E0A4(arg0->f8,i);
arg0->fC= (void *)(p);
if(p) fn_8001EADC(arg0,0,1);
}
fn_8001BAD4(arg0,0);
if(arg1>0) fn_8001BB1C(arg0);
}
return arg0;
}

typedef struct T_fn_8001E408_index {
    u8 pad0[0x4];
    u32 f4;
} T_fn_8001E408_index;
void fn_8001E408(void *arg0, s32 *res, s32 index, s32 arg3) {
    typedef struct { u32 flags; u8 pad[0x18]; void **objs; s32 *types; s32 *extra; u8 pad2[4]; u8 *marks; u8 pad3[8]; s32 state; } ResSet;
    s32 fn_8000D760(s32);
    u32 fn_8037EF34(u32);
    void *fn_8035F4FC(void *, s32 *);
    void *fn_8035F900(void *, s32 *);
    void *fn_8036F634(void *, s32 *);
    void *fn_80370FFC(void *, s32 *, s32);
    void *fn_8036FBC0(void *, s32 *);
    void *fn_8035E644(void *, s32 *);
    void *fn_8035EFEC(void *, s32 *);
    void *fn_80369714(void *, s32 *, s32);
    void *fn_8036A04C(void *, s32 *);
    void *fn_8036E9F8(void *, s32 *);
    void *fn_8036F4F4(void *, s32 *);
    void *obj;
    ResSet *set = (ResSet *)arg0;

    if (res != NULL && !(set->flags & 0x40000000)) {
        switch (fn_8037EF34(*res)) {
        case 0x484D444C:
        case 0x48425350:
            obj = (void *)fn_8000D760(0x98);
            if (obj != NULL) {
                obj = fn_8035F4FC(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484D444C;
            break;
        case 0x484D4F54:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_8035F900(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484D4F54;
            break;
        case 0x484D5250:
            obj = (void *)fn_8000D760(0x150);
            if (obj != NULL) {
                obj = fn_8036F634(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484D5254;
            break;
        case 0x48544558:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_80370FFC(obj, res, arg3);
            }
            set->objs[index] = obj;
            set->types[index] = 0x48544558;
            break;
        case 0x48535052:
            obj = (void *)fn_8000D760(0x80);
            if (obj != NULL) {
                obj = fn_8036FBC0(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x48535052;
            break;
        case 0x4843414D:
            obj = (void *)fn_8000D760(0xF8);
            if (obj != NULL) {
                obj = fn_8035E644(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x4843414D;
            break;
        case 0x48434D54:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_8035EFEC(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x48434D54;
            break;
        case 0x484C4954:
            obj = (void *)fn_8000D760(0x98);
            if (obj != NULL) {
                obj = fn_80369714(obj, res, 2);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484C4954;
            break;
        case 0x484C4D54:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_8036A04C(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484C4D54;
            break;
        case 0x48534352:
            obj = (void *)fn_8000D760(0x88);
            if (obj != NULL) {
                obj = fn_8036E9F8(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x48534352;
            break;
        case 0x4853434D:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_8036F4F4(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x4853434D;
            break;
        default:
            set->objs[index] = NULL;
            set->types[index] = 0;
            set->extra[index] = 0;
            break;
        }
        set->marks[index] = 0;
        if (((T_fn_8001E408_index *)set->objs[index])->f4 & 0x40000000) {
            set->flags |= 0x40000000;
            set->state = 4;
        }
    }
}

typedef struct T_fn_8001E80C_arg0 {
    u8 pad0[0x2C];
    u8 * f2C;
} T_fn_8001E80C_arg0;
void fn_8001E80C(Obj803E5148 *arg0, s32 arg1) {
    void *obj;

    if (!(arg0->f0 & 0x40000000)) {
        obj = ((void **)arg0->f1C)[arg1];
        if (obj != NULL && !(((T_fn_8001E80C_arg0 *)arg0)->f2C[arg1] & 1)) {
            switch (((s32 *)arg0->f20)[arg1]) {
            case 0x484D444C:
            case 0x48425350:
                CallVTask03(obj);
                break;
            case 0x484D4F54:
                CallVTask03(obj);
                break;
            case 0x484D5254:
                CallVTask03(obj);
                break;
            case 0x48544558:
                CallVTask03(obj);
                break;
            case 0x48535052:
                CallVTask03(obj);
                break;
            case 0x4843414D:
                CallVTask03(obj);
                break;
            case 0x48434D54:
                CallVTask03(obj);
                break;
            case 0x484C4954:
                CallVTask03(obj);
                break;
            case 0x484C4D54:
                CallVTask03(obj);
                break;
            case 0x48534352:
                CallVTask03(obj);
                break;
            case 0x4853434D:
                CallVTask03(obj);
                break;
            }
        }
    }
    ((void **)arg0->f1C)[arg1] = NULL;
    ((s32 *)arg0->f20)[arg1] = 0;
}

s32 fn_8001EA6C(Obj803E5148 *arg0, u32 arg1) {
    s32 fn_8001E0A4(s32, u32);
    u32 fn_8001E1B4(s32);

    if (arg1 < fn_8001E1B4(arg0->f8)) {
        arg0->f10 = 0;
        arg0->f14 = 0;
        arg0->f18 = 0;
        arg0->fC = (void *)(fn_8001E0A4(arg0->f8, arg1));
        return 1;
    }
    return 0;
}

typedef struct T_fn_8001EADC_q {
    u8 pad0[0xC];
    u32 fC;
    u32 f10;
    u32 f14;
    u32 f18;
} T_fn_8001EADC_q;

typedef struct T_fn_8001EADC_offset {
    void* f0;
} T_fn_8001EADC_offset;

typedef struct T_fn_8001EADC_p {
    f32 f0;
} T_fn_8001EADC_p;
s32 fn_8001EADC(Obj803E5148 *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_8001ED8C(Obj803E5148 *,u32,s32);
u32 a,b,c;
f32 d,e,f,g;
u32 h,i;
f32 j;
u32 k,l,m,n;
s32 offset; u32 index; Obj803E5148_fC *p; u32 swapped; Obj803E5148_fC *q; u32 swapped0;
if((u32)arg1<fn_8001E1B4(arg0->f8)) {
p=(Obj803E5148_fC *)arg0->fC; a=p->f0; p->f0=__lwbrx(&a,0);
p=(Obj803E5148_fC *)arg0->fC; b=p->f4; p->f4=__lwbrx(&b,0);
p=(Obj803E5148_fC *)arg0->fC; c=p->f8; p->f8=__lwbrx(&c,0);
q=(Obj803E5148_fC *)arg0->fC; d=q->fC; swapped0=__lwbrx(&d,0); ((T_fn_8001EADC_q *)q)->fC=swapped0;
q=(Obj803E5148_fC *)arg0->fC; e=q->f10; swapped=__lwbrx(&e,0); ((T_fn_8001EADC_q *)q)->f10=swapped;
q=(Obj803E5148_fC *)arg0->fC; f=q->f14; swapped=__lwbrx(&f,0); ((T_fn_8001EADC_q *)q)->f14=swapped;
q=(Obj803E5148_fC *)arg0->fC; g=q->f18; ((T_fn_8001EADC_q *)q)->f18=__lwbrx(&g,0);
if(!arg2) {
p=(Obj803E5148_fC *)arg0->fC; h=p->f1C; p->f1C=__lwbrx(&h,0);
p=(Obj803E5148_fC *)arg0->fC; i=p->f24; p->f24=__lwbrx(&i,0);
}
if(((Obj803E5148_fC *)arg0->fC)->f20) {
for(index=0,offset=0;index<((Obj803E5148_fC *)arg0->fC)->f1C;offset+=4,index++) {
p=(Obj803E5148_fC *)((T_fn_8001EADC_offset *)((u8*)((Obj803E5148_fC *)arg0->fC)->f20+offset))->f0; j=((T_fn_8001EADC_p *)p)->f0; p->f0=__lwbrx(&j,0);
p=(Obj803E5148_fC *)((T_fn_8001EADC_offset *)((u8*)((Obj803E5148_fC *)arg0->fC)->f20+offset))->f0; k=p->f4; p->f4=__lwbrx(&k,0);
p=(Obj803E5148_fC *)((T_fn_8001EADC_offset *)((u8*)((Obj803E5148_fC *)arg0->fC)->f20+offset))->f0; l=p->f8; p->f8=__lwbrx(&l,0);
}
}
for(index=0;index<((Obj803E5148_fC *)arg0->fC)->f24;index++) fn_8001ED8C(arg0,index,arg2);
if(arg2) {
p=(Obj803E5148_fC *)arg0->fC; m=p->f1C; p->f1C=__lwbrx(&m,0);
p=(Obj803E5148_fC *)arg0->fC; n=p->f24; p->f24=__lwbrx(&n,0);
}
return 1;
}
return 0;
}

s32 fn_8001ED08(S8001ED08 *arg0) {
    s32 fn_8001E0A4(s32, u32);
    return ((s32 (*)(s32))fn_8001E0A4)(arg0->f8) != 0;
}

u32 fn_8001ED38(S8001ED08 *arg0) {
    u32 fn_8001E1B4(s32);
    s32 temp;

    temp = arg0->f8;
    if (temp != 0) {
        return fn_8001E1B4(temp);
    }
    return 0;
}

s32 fn_8001ED50(Obj803E5148 *arg0, u32 arg1) {
    Obj803E5148_fC *temp_r6;

    temp_r6 = (Obj803E5148_fC *)arg0->fC;
    if (arg1 < temp_r6->f24) {
        arg0->f14 = 0;
        arg0->f18 = 0;
        arg0->f10 = (void *)(((s32 *)temp_r6->f28)[arg1]);
        return 1;
    }
    return 0;
}

typedef struct T_fn_8001ED8C_arg1 {
    u8 pad0[0x8];
    u32 f8;
    u32 fC;
    u32 f10;
    u32 f14;
} T_fn_8001ED8C_arg1;

typedef struct T_fn_8001ED8C_arg1_2 {
    u8 pad0[0x30];
    u32 f30;
} T_fn_8001ED8C_arg1_2;
s32 fn_8001ED8C(Obj803E5148 *arg0, u32 arg1, s32 arg2) {
    s32 fn_8001F148(void *, u32, u32, s32);
    u32 i;
    void *rec;

    if (arg1 < ((Obj803E5148_fC *)arg0->fC)->f24) {
        {
            u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f0;
            ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f0 = SwapU32p_8004747C(&t);
        }
        {
            u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f4;
            ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f4 = SwapU32p_8004747C(&t);
        }
        {
            f32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f8;
            ((T_fn_8001ED8C_arg1 *)((Obj803E5148_fC *)arg0->fC)->f28[arg1])->f8 = SwapU32p_8004747C(&t);
        }
        {
            f32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->fC;
            ((T_fn_8001ED8C_arg1 *)((Obj803E5148_fC *)arg0->fC)->f28[arg1])->fC = SwapU32p_8004747C(&t);
        }
        {
            f32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f10;
            ((T_fn_8001ED8C_arg1 *)((Obj803E5148_fC *)arg0->fC)->f28[arg1])->f10 = SwapU32p_8004747C(&t);
        }
        {
            f32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f14;
            ((T_fn_8001ED8C_arg1 *)((Obj803E5148_fC *)arg0->fC)->f28[arg1])->f14 = SwapU32p_8004747C(&t);
        }
        {
            u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f18;
            ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f18 = SwapU32p_8004747C(&t);
        }
        {
            u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f1C;
            ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f1C = SwapU32p_8004747C(&t);
        }
        {
            u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f20;
            ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f20 = SwapU32p_8004747C(&t);
        }
        {
            u32 *p = ((u32 **)((Obj803E5148_fC *)arg0->fC)->f28)[arg1];
            u32 t = p[9];
            p[9] = SwapU32p_8004747C(&t);
        }
        {
            u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f28;
            ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f28 = SwapU32p_8004747C(&t);
        }
        {
            u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f2C;
            ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f2C = SwapU32p_8004747C(&t);
        }
        {
            u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f38;
            ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f38 = SwapU32p_8004747C(&t);
        }
        {
            u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f3C;
            ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f3C = SwapU32p_8004747C(&t);
        }
        if (arg2 == 0) {
            {
                u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f40;
                ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f40 = SwapU32p_8004747C(&t);
            }
            {
                u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f30;
                ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f30 = SwapU32p_8004747C(&t);
            }
        }
        if (((u32)((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f34) != 0) {
            for (i = 0; i < ((T_fn_8001ED8C_arg1_2 *)(rec = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]))->f30; i++) {
                {
                    u32 *p = ((T_fn_8001ED8C_rec *)rec)->f34[i];
                    u32 t = p[0];
                    p[0] = SwapU32p_8004747C(&t);
                }
                {
                    u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f34[i]->f4;
                    ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f34[i]->f4 = SwapU32p_8004747C(&t);
                }
                {
                    u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f34[i]->f8;
                    ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f34[i]->f8 = SwapU32p_8004747C(&t);
                }
            }
        }
        for (i = 0; i < ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f40; i++) {
            fn_8001F148(arg0, arg1, i, arg2);
        }
        if (arg2 != 0) {
            {
                u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f40;
                ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f40 = SwapU32p_8004747C(&t);
            }
            {
                u32 t = ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f30;
                ((Obj803E5148_fC *)arg0->fC)->f28[arg1]->f30 = SwapU32p_8004747C(&t);
            }
        }
        return 1;
    }
    return 0;
}

s32 fn_8001F110(Obj803E5148 *arg0, u32 arg1) {
    Obj803E5148_f10 *temp_r5;

    temp_r5 = (Obj803E5148_f10 *)arg0->f10;
    if (arg1 < temp_r5->f40) {
        arg0->f18 = 0;
        arg0->f14 = temp_r5->f44[arg1];
        return 1;
    }
    return 0;
}

s32 fn_8001F974(Obj803E5148 *, s32, s32, u32, s32);
/* Byte-swap helpers: swapping through an address-taken local. The entry is re-read for every field. One
 * field indexes with explicit shifts (its own CSE temps): that moves mwcc's hidden >100-instruction block
 * split to where the original has it (see memory mwcc-regalloc: HIDDEN BLOCK SPLITS). */
#define ENTRY_8001F148 (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u8 ***, 0x44)[arg2])
typedef struct T_m_ENTRY_SHL_8001F148_arg0 {
    u8 pad0[0xC];
    struct T_m_ENTRY_SHL_8001F148_fC *fC;
} T_m_ENTRY_SHL_8001F148_arg0;
typedef struct T_m_ENTRY_SHL_8001F148_fC {
    u8 pad0[0x28];
    u8 * f28;
} T_m_ENTRY_SHL_8001F148_fC;
typedef struct T_m_ENTRY_SHL_8001F148_deref_arg1 {
    u8 pad0[0x44];
    u8 * f44;
} T_m_ENTRY_SHL_8001F148_deref_arg1;
#define ENTRY_SHL_8001F148 (*(u8 **)((u8 *)((T_m_ENTRY_SHL_8001F148_deref_arg1 *)(*(void **)((u8 *)((T_m_ENTRY_SHL_8001F148_arg0 *)arg0)->fC->f28 + (arg1 << 2))))->f44 + (arg2 << 2)))
static inline void SwapU32_8001F148(u32 *p) { u32 v = *p; v = __lwbrx(&v, 0); *p = v; }
static inline void SwapF32_8001F148(f32 *p) { u32 r; f32 v = *p; r = __lwbrx(&v, 0); *(u32 *)&v = r; *(u32 *)p = *(u32 *)&v; }

s32 fn_8001F148(void *arg0, u32 arg1, u32 arg2, s32 arg3) {
    u32 index;
    void *obj;
    obj = M2C_FIELD(arg0, void **, 0xC);
    obj = M2C_FIELD(obj, void ***, 0x28)[arg1];
    if (arg2 < ((Obj803E5148_fC *)obj)->f40) {
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x0));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x4));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x8));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0xc));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x10));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x14));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x18));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x1c));
        SwapF32_8001F148((f32 *)(ENTRY_SHL_8001F148 + 0x20));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x24));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x28));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x2c));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x30));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x34));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x38));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x3c));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x40));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x44));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x48));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x4c));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x50));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x54));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x58));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x5c));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x60));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x64));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x68));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x6c));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x70));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x74));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x78));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x7c));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x80));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0xa4));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0xa8));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0xac));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0xb0));
        if (arg3 == 0) {
            SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0xB4));
        }
        for (index = 0; index < *(u32 *)(ENTRY_8001F148 + 0xB4); index++) {
            fn_8001F974((Obj803E5148 *)arg0, (long)arg1, (long)arg2, index, arg3);
        }
        if (arg3 != 0) {
            SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0xB4));
        }
        return 1;
    }
    return 0;
}

typedef struct T_fn_8001F808_deref_fB8 {
    u8 pad0[0x4];
    s32 f4;
} T_fn_8001F808_deref_fB8;
s32 fn_8001F808(S8001F808 *arg0, s32 arg1) {
    void *obj;
    void **tbl;
    void *ret = NULL;
    u32 i;

    if (arg1 == -1) {
        arg1 = ((T_fn_8001F808_deref_fB8 *)(*((T_fn_8001F808_obj *)arg0->f14)->fB8))->f4;
    }
    obj = arg0->f14;
    for (i = 0; i < ((T_fn_8001F808_obj *)obj)->fB4; i++) {
        tbl = ((void **)((T_fn_8001F808_obj *)obj)->fB8);
        if (arg1 == ((s32)((T_fn_8001F808_ret *)tbl[i])->f4)) {
            ret = tbl[i];
            break;
        }
    }
    return (s32) ret;
}

typedef struct T_fn_8001F874_deref_fB8 {
    u8 pad0[0x4];
    u32 f4;
} T_fn_8001F874_deref_fB8;
s32 fn_8001F874(S8001F808 *arg0, u32 arg1) {
    void *obj;
    void **tbl;
    s32 ret = 0;
    u32 i;

    if (arg1 == 0xFFFFFFFF) {
        arg1 = ((T_fn_8001F874_deref_fB8 *)(*((T_fn_8001F808_obj *)arg0->f14)->fB8))->f4;
    }
    obj = arg0->f14;
    for (i = 0; i < ((T_fn_8001F808_obj *)obj)->fB4; i++) {
        tbl = ((void **)((T_fn_8001F808_obj *)obj)->fB8);
        if (arg1 == ((T_fn_8001F808_ret *)tbl[i])->f4) {
            ret = ((T_fn_8001F808_ret *)tbl[i])->f14;
            break;
        }
    }
    return ret;
}

typedef struct T_fn_8001F8E8_deref_fB8 {
    u8 pad0[0x4];
    u32 f4;
} T_fn_8001F8E8_deref_fB8;
s32 fn_8001F8E8(Obj803E5148 *arg0, u32 arg1, u32 arg2) {
    void *obj;
    void **tbl;
    u32 i;
    void *entry;

    if (arg1 == 0xFFFFFFFF) {
        arg1 = ((T_fn_8001F8E8_deref_fB8 *)(*((T_fn_8001F808_obj *)((void *)arg0->f14))->fB8))->f4;
    }
    obj = ((void *)arg0->f14);
    for (i = 0; i < ((T_fn_8001F808_obj *)obj)->fB4; i++) {
        tbl = ((void **)((T_fn_8001F808_obj *)obj)->fB8);
        if (arg1 == ((T_fn_8001F808_ret *)tbl[i])->f4) {
            entry = tbl[i];
            if (arg2 < ((u32)((T_fn_8001F808_ret *)entry)->f14)) {
                arg0->f18 = ((T_fn_8001F808_ret *)entry)->f18[arg2];
                return 1;
            }
            break;
        }
    }
    return 0;
}

s32 fn_8001F974(Obj803E5148 *arg0,s32 arg1,s32 arg2,u32 arg3,s32 arg4) {
 u32 a,b,c,d,e,f,g,h,i; f32 j,k; u32 l,m;
 u32 n; void *obj; void *q; void *p;
 obj=arg0->fC;
 obj=((Obj803E5148_fC *)obj)->f28[arg1];
 obj=((Obj803E5148_fC *)obj)->f44[arg2];
 if(arg3<((Obj803E5148_fC *)obj)->fB4) {
 p=((Obj803E5148_fC *)obj)->fB8[arg3];
 a=((T_fn_8001F974_p *)p)->f0; ((T_fn_8001F974_p *)p)->f0=__lwbrx(&a,0);
 b=((T_fn_8001F974_p *)p)->f4; ((T_fn_8001F974_p *)p)->f4=__lwbrx(&b,0);
 c=((T_fn_8001F974_p *)p)->f8; ((T_fn_8001F974_p *)p)->f8=__lwbrx(&c,0);
 d=((T_fn_8001F974_p *)p)->fC; ((T_fn_8001F974_p *)p)->fC=__lwbrx(&d,0);
 e=((T_fn_8001F974_p *)p)->f10; ((T_fn_8001F974_p *)p)->f10=__lwbrx(&e,0);
 if(!arg4) { f=((T_fn_8001F974_p *)p)->f14; ((T_fn_8001F974_p *)p)->f14=__lwbrx(&f,0); }
 if(!((T_fn_8001F974_p *)p)->f14) return 1;
 for(n=0;n<((T_fn_8001F974_p *)p)->f14;n++) {
 q=((T_fn_8001F974_p *)p)->f18[n]; g=((T_fn_8001F974_q *)q)->f0; ((T_fn_8001F974_q *)q)->f0=__lwbrx(&g,0);
 q=((T_fn_8001F974_p *)p)->f18[n]; h=((T_fn_8001F974_q *)q)->f4; ((T_fn_8001F974_q *)q)->f4=__lwbrx(&h,0);
 q=((T_fn_8001F974_p *)p)->f18[n]; i=((T_fn_8001F974_q *)q)->f8; ((T_fn_8001F974_q *)q)->f8=__lwbrx(&i,0);
 q=((T_fn_8001F974_p *)p)->f18[n]; j=((T_fn_8001F974_q *)q)->fC; ((T_fn_8001F974_q_2 *)q)->fC=__lwbrx(&j,0);
 q=((T_fn_8001F974_p *)p)->f18[n]; k=((T_fn_8001F974_q *)q)->f10; ((T_fn_8001F974_q_2 *)q)->f10=__lwbrx(&k,0);
 q=((T_fn_8001F974_p *)p)->f18[n]; l=((T_fn_8001F974_q_2 *)q)->f14; ((T_fn_8001F974_q_2 *)q)->f14=__lwbrx(&l,0);
 }
 if(arg4) { m=((T_fn_8001F974_p_2 *)p)->f14; ((T_fn_8001F974_p *)p)->f14=__lwbrx(&m,0); }
 return 1;
 } return 0;
}

s32 fn_8001FB40(Obj803E5148 *arg0, void *arg1, s32 arg2) {
void *fn_80023BB0(void *);
s32 fn_80023D54(void *, u32);
s32 fn_80023DD8(void *, u32);
u32 fn_80023E70(void *);
s32 fn_8037D2CC(s32,s32,s32);
void *fn_8037EEDC(void *,s32,u32);
extern s32 lbl_8056FDA0;
u32 count;
void *data;
u32 size;
s32 off;
u32 i;
s32 item;
arg0->f0&=~0x40000000;
arg0->f38=1;
if(arg1==0) {
arg0->f0|=0x40000000;
arg0->f38=2;
} else {
data=fn_80023BB0(arg1);
count=fn_80023E70(data);
if(arg0->f1C==0) {
size=count*4;
if((arg0->f1C=fn_8037D2CC(lbl_8056FDA0,size,0))!=0) fn_8037EEDC((void*)arg0->f1C,0,size);
else { arg0->f0|=0x40000000; arg0->f38=8; }
if((arg0->f20=fn_8037D2CC(lbl_8056FDA0,size,0))!=0) fn_8037EEDC((void*)arg0->f20,0,size);
else { arg0->f0|=0x40000000; arg0->f38=8; }
if((arg0->f24=fn_8037D2CC(lbl_8056FDA0,size,0))!=0) fn_8037EEDC((void*)arg0->f24,0,size);
else { arg0->f0|=0x40000000; arg0->f38=8; }
if((arg0->f28=fn_8037D2CC(lbl_8056FDA0,size,0))!=0) fn_8037EEDC((void*)arg0->f28,0xFF,size);
else { arg0->f0|=0x40000000; arg0->f38=8; }
if((arg0->f2C=fn_8037D2CC(lbl_8056FDA0,count,0))!=0) fn_8037EEDC((void*)arg0->f2C,0,count);
else { arg0->f0|=0x40000000; arg0->f38=8; }
arg0->f30=count;
}
arg0->f34++;
if(!(arg0->f0&0x40000000)) {
for(i=0,off=0;i<count;off+=4,i++) {
if(*(s32*)(((u8*)arg0->f1C)+off)==0) {
item=fn_80023D54(data,i);
*(s32*)(((u8*)arg0->f28)+off)=fn_80023DD8(data,i);
if(item!=0) {
*(s32*)(((u8*)arg0->f24)+off)=arg0->f34;
{
((Obj803E5148V *)arg0)->m8001E408((s32 *)item,i,arg2);
}
}
}
}
}
return arg0->f34;
}
return 0;
}

s32 fn_8001FDAC(Obj803E5148 *arg0, u32 arg1, s32 arg2) {
    u32 i;
    u32 *entries;
    if (arg2 != 0) {
        for (i = 0; i < arg0->f30; i++)
            ((Obj803E5148V *)arg0)->m8001E80C(i);
    } else {
        for (i = 0; i < arg0->f30; i++) {
            entries = ((u32 *)arg0->f24);
            if (entries != NULL && arg1 == entries[i])
                ((Obj803E5148V *)arg0)->m8001E80C(i);
        }
    }
    return 1;
}

void *fn_8001FE80(void *arg0, s32 arg1) {
    if (arg1 == 0xFFFFFFFF) {
        return NULL;
    }
    if (((Obj803E5148 *)arg0)->f0 & 0x40000000) {
        return NULL;
    }
    return ((void **)((Obj803E5148 *)arg0)->f1C)[arg1];
}

void fn_8001FEB8(S8001ED08 *arg0) {
    M2C_UNK fn_8001E134(s32, u32);
    ((M2C_UNK (*)(s32))fn_8001E134)(arg0->f8);
}

s32 fn_8001FEC0(Obj803E5148 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 i;
    s32 result;

    result = 0;
    if (arg1 != 0 && arg2 != -1 && !(arg0->f0 & 0x40000000)) {
        for (i = 0; i < arg0->f30; i++) {
            if (arg2 == ((s32 *)arg0->f28)[i]) {
                ((Obj803E5148V *) arg0)->m8001E80C(i);
                ((Obj803E5148V *) arg0)->m8001E408((s32 *)arg1, i, arg3);
                result = 1;
                break;
            }
        }
    }
    return result;
}
typedef struct T_fn_8001FFA0_arg0 {
    u8 pad0[0x2C];
    u8 * f2C;
} T_fn_8001FFA0_arg0;
s32 fn_8001FFA0(Obj803E5148 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 i;
    s32 result;

    result = 0;
    if (arg1 != 0 && arg3 != -1 && !(arg0->f0 & 0x40000000)) {
        for (i = 0; i < arg0->f30; i++) {
            if (arg3 == ((s32 *)arg0->f28)[i]) {
                ((Obj803E5148V *) arg0)->m8001E80C(i);
                ((s32 *)arg0->f1C)[i] = arg1;
                ((s32 *)arg0->f20)[i] = arg2;
                if (arg4 == 0) {
                    ((T_fn_8001FFA0_arg0 *)arg0)->f2C[i] |= 1;
                }
                result = 1;
            }
        }
    }
    return result;
}

s32 fn_80020070(void *arg0, T_fn_80020070_arg1 *arg1) {
u32 i,v;
switch(arg1->f80){
case 0:
for(i=0;i<SwapU32_80048E44(arg1->f84);i++){v=arg1->f88[i]->f0;if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(arg1->f8C);i++){v=arg1->f90[i]->f0;if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(arg1->f94);i++){v=arg1->f98[i]->f0;if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(arg1->f9C);i++){v=arg1->fA0[i]->f0;if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 4:
for(i=0;i<SwapU32_80048E44(arg1->f84);i++){v=arg1->f88[i]->f0;if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(arg1->f8C);i++){v=arg1->f90[i]->f0;if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 5:
for(i=0;i<SwapU32_80048E44(arg1->f84);i++){v=arg1->f88[i]->f0;if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(arg1->f8C);i++){v=arg1->f90[i]->f0;if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 6:
for(i=0;i<SwapU32_80048E44(arg1->f84);i++){v=arg1->f88[i]->f0;if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(arg1->f8C);i++){v=arg1->f90[i]->f0;if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 7:
for(i=0;i<SwapU32_80048E44(arg1->f84);i++){v=arg1->f88[i]->f0;if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(arg1->f8C);i++){v=arg1->f90[i]->f0;if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 8:
for(i=0;i<SwapU32_80048E44(arg1->f84);i++){v=arg1->f88[i]->f0;if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 9:
for(i=0;i<SwapU32_80048E44(arg1->f84);i++){v=arg1->f88[i]->f0;if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
default:
goto fail;
}
return 1;
fail:
return 0;
}

s32 fn_80020690(Obj803E5148 *arg0) {
s32 fn_803718D8(void *);
u32 i;
for(i=0;i<arg0->f30;i++) {
switch(((u32 *)arg0->f20)[i]) {
case 0x484d444c:
case 0x48425350:
if(((T_8001E134_30 *)((void **)arg0->f1C)[i])->f90==0) return 0;
break;
case 0x48544558:
if(fn_803718D8(((void **)arg0->f1C)[i])==0) return 0;
break;
}
}
return 1;
}

typedef struct T_fn_80020754_p {
    u8 pad0[0x14];
    void* f14;
} T_fn_80020754_p;

typedef struct T_fn_80020754_fC0 {
    u8 pad0[0x14];
    void* f14;
} T_fn_80020754_fC0;
void *fn_80020754(Obj803E5160 *arg0,T_fn_80020754_arg1 *arg1,void *arg2,T_fn_80020754_arg3 *arg3) {
void fn_8001BAB4(void*);
void fn_80020A60(Obj803E5160 *,s8,s8);
void fn_800210EC(Obj803E5160 *arg0, u16 unused1, u16 unused2);
M2C_UNK fn_8039E28C(void*);
f32 fn_8039E128(f32); f64 fn_802240F0(f64);
extern void *lbl_803E5160[];

T_fn_8001F808_obj *data; void *p; s32 a,b; f32 value;
fn_8001BAB4(arg0);
arg0->f4=lbl_803E5160;
arg0->f0=0;
arg0->fB8=arg1;
arg0->fBC=arg2;
p=arg1->f60;
arg0->fC0=p;
arg0->f94=((T_fn_80020754_p *)p)->f14;
arg0->fAC=0.0f;
arg0->fD8=-1;
arg0->fC8=0;
fn_8039E28C((u8*)arg0+8);
arg0->fCC=0;
arg0->fD0=0;
arg0->fD4=0;
arg0->fB4=arg3->f8;
arg0->fDA=4;
b=arg3->f4; a=arg3->f0;
arg0->f90=0;
arg0->f58=0;
arg0->f5C=0;
arg0->f60=0;
arg0->f64=((T_fn_8001F808_obj *)arg0->f94)->f80;
arg0->f68=(u8*)arg0->f94+0x84;
arg0->f44=1.0f;
arg0->f38=1.0f;
arg0->f3C=1.0f;
arg0->f40=1.0f;
arg0->f6C=0; arg0->f70=0;
arg0->f74=0.0f; arg0->f78=0.0f;
arg0->f7C=1.0f; arg0->f80=1.0f;
arg0->f84=-1;
arg0->f54=0.0f;
arg0->f48=0.0f;
arg0->f4C=0.0f;
arg0->f50=0.0f;
arg0->f88=1.0f;
arg0->f8C=a; arg0->f8E=b;
data=(T_fn_8001F808_obj *)((T_fn_80020754_fC0 *)arg0->fC0)->f14;
if(data->fC<0.0f) arg0->fC4=-1.0f;
else if(data->f10<0.0f) arg0->fC4=data->fC;
else {
if(fn_8039E128(1.0f+(data->f10-data->fC))<0.0f)
value=-(f32)fn_802240F0(-fn_8039E128(1.0f+(data->f10-data->fC)));
else value=(f32)fn_802240F0(fn_8039E128(1.0f+(data->f10-data->fC)));
arg0->fC4=data->fC+value;
}
arg0->f98=0;
arg0->f9C=0;
arg0->fA0=0;
arg0->fA4=0;
arg0->fA8=0;
arg0->fB0=0.0f;
fn_80020A60(arg0,(s8)arg3->fC,(s8)arg3->fD);
((void (*)(void *, s32, s32))fn_800210EC)(arg0,arg3->f0,arg3->f4);
return arg0;
}

void *fn_80020964(Obj803E5160 *arg0,s32 arg1) {
void fn_800211C4(Obj803E5160 *);
void fn_80020C60(void *);
void fn_80020F0C(void *);
void fn_8001BB1C(void *);
extern void *lbl_803E5160[];
extern s32 lbl_8056FDA0;
if(arg0) {
arg0->f4=lbl_803E5160;
fn_800211C4(arg0);
if(arg0->fD0) {fn_8037D388(lbl_8056FDA0,arg0->fD0,0);arg0->fD0=0;}
if(arg0->fCC) {fn_8037D388(lbl_8056FDA0,arg0->fCC,0);arg0->fCC=0;}
if(((s32)arg0->fD4)) {fn_8037D388(lbl_8056FDA0,((s32)arg0->fD4),0);arg0->fD4=0;}
switch(((T_fn_8001F808_obj *)arg0->f94)->f80) {
case 0:fn_80020C60(arg0);break;
case 4:fn_80020F0C(arg0);break;
}
fn_8001BAD4(arg0,0);
if(arg1>0)fn_8001BB1C(arg0);
}return arg0;
}

void fn_80020A60(Obj803E5160 *arg0, s8 arg1, s8 arg2) {
    void fn_80020AB4(Obj803E5160 *, s8, s8);
    void fn_80020D7C(Obj803E5160 *, s8);
    void fn_80020FC8(Obj803E5160 *, s8);

    switch (((T_fn_8001F808_obj *)arg0->f94)->f80) {
    case 0:
        fn_80020AB4(arg0, arg1, arg2);
        break;
    case 4:
        fn_80020D7C(arg0, arg2);
        break;
    case 8:
        fn_80020FC8(arg0, arg2);
        break;
    case 7:
        arg0->f84 = -1;
        break;
    }
}

typedef struct T_fn_80020AB4_f44 {
    s32 f0;
} T_fn_80020AB4_f44;
void fn_80020AB4(Obj803E5160 *arg0,s8 arg1,s8 arg2) {
void fn_80354900(u64);
void fn_80020C60(void *);
void *fn_8036A918(void *,void *,void *);
s32 offset,i;
T_fn_80020AB4_first *first=0;
T_fn_80020AB4_second *second=0;
u32 flag;
T_fn_8001F808_obj *data;
void *obj;
fn_80020C60(arg0);
data=(T_fn_8001F808_obj *)arg0->f94;
flag=ABDA_SWAP32(data->f84);
if(flag) first=(T_fn_80020AB4_first *)fn_8001FE80(arg0->fC0,ABDA_SWAP32(*data->f88[arg1]));
data=(T_fn_8001F808_obj *)arg0->f94;
flag=ABDA_SWAP32(data->f9C);
if(flag) second=(T_fn_80020AB4_second *)fn_8001FE80(arg0->fC0,ABDA_SWAP32(*data->fA0[arg2]));
if(first) {
while(!first->f90) fn_80354900((*(u32*)0x800000F8/4)/1000000);
}
if(second) {
i=0;offset=0;
while(i<second->f3C){
while(((T_fn_80020AB4_f44 *)((u8*)offset+(u32)second->f44))->f0==0) fn_80354900((*(u32*)0x800000F8/4)/1000000);
offset+=4;i++;
}
}
if(!arg0->f58){
obj=(void*)fn_8000D760(0x150);
if(obj)obj=fn_8036A918(obj,first,second);
arg0->f58=obj;
}
}

void fn_80020C60(void *arg0) {
    Obj803DFE00V *child = ((Obj803DFE00V *)((Obj803E5160 *)arg0)->f58);

    if (child != NULL) {
        child->m803ABC68();
        ((Obj803E5160 *)arg0)->f58 = NULL;
    }
}

void fn_80020CB0(Obj803E5160 *arg0) {
    u8 fn_803634A0(void *, u16);
    void fn_8036B730(void *);
    void fn_8036B788(void *);
    void fn_8036B7F8(void *);
    void fn_8036B7C0(void *);
    extern T_lbl_805709A0 *lbl_805709A0;
    s32 state;
    u32 mode;
    void *p = arg0->f58;
    if (p != NULL) {
        ((Obj803E5160_f58 *)p)->fC8 = arg0->f5C;
        if (((Obj803E5160_f94 *)arg0->f94)->f6C == 0) {
            fn_8036B730(arg0->f58);
        } else {
            mode = fn_803634A0((void *)lbl_805709A0, lbl_805709A0->f120->f42);
            state = ((Obj803E5160_f94 *)arg0->f94)->f6C;
            if (state == 1 && (u32)(mode - 1) <= 1) fn_8036B788(arg0->f58);
            else if (state == 2 && mode == 2) fn_8036B7F8(arg0->f58);
            else if (state == 3 && (u32)(mode - 1) <= 1) fn_8036B7C0(arg0->f58);
        }
    }
}
/* fn_80020D7C at its address position (was defined last); the second cplusplus off survives the prototype's reset */
#pragma push
typedef struct T_fn_80020D7C_f44 {
    s32 f0;
} T_fn_80020D7C_f44;
void fn_80020D7C(Obj803E5160 *arg0,s8 arg1) {
void fn_80354900(u64);
void fn_80020F0C(void *);
void *fn_80023EB4(void *,s32,s32,s32);
s32 offset,i;
void *first=0;
T_fn_80020D7C_second *second=0;
u32 value=0;
u32 flag;
T_fn_8001F808_obj *data;
void *obj;
fn_80020F0C(arg0);
data=(T_fn_8001F808_obj *)arg0->f94;
flag=ABDA_SWAP32(data->f84);
if(flag) {
first=fn_8001FE80(arg0->fC0,ABDA_SWAP32(*data->f88[0]));
data=(T_fn_8001F808_obj *)arg0->f94;
value=ABDA_SWAP32(data->f88[0][1]);
}
flag=ABDA_SWAP32(data->f8C);
if(flag)
second=(T_fn_80020D7C_second *)fn_8001FE80(arg0->fC0,ABDA_SWAP32(*data->f90[arg1]));
if(second) {
i=0; offset=0;
while(i<second->f3C) {
while(((T_fn_80020D7C_f44 *)((u8 *)offset+(u32)second->f44))->f0==0)
fn_80354900((*(u32 *)0x800000f8/4)/1000000);
offset+=4; i++;
}}
if(first && second) {
obj=(void *)fn_8001BB14(0x34);
if(obj) obj=fn_80023EB4(obj,(s32)first,(s32)second,value);
arg0->f60=obj;
}
}
#pragma pop
void fn_80020F0C(void *arg0) {
    DelObj4 *child = ((DelObj4 *)((Obj803E5160 *)arg0)->f60);

    if (child != NULL) {
        delete child;
    }
    ((Obj803E5160 *)arg0)->f60 = NULL;
}

void fn_80020F64(Obj803E5160 *arg0) {
    void fn_800240FC(void *, const void *);
    M2C_UNK fn_80023FAC(void *);
    void *p;

    p = arg0->f60;
    if (p != NULL) {
        if (((Obj803E5160_fB8 *)arg0->fB8)->f80 != 0 || (arg0->f90 & 2)) {
            fn_800240FC(p, (char *) arg0 + 0x38);
        }
        fn_80023FAC(arg0->f60);
    }
}

typedef struct T_fn_80020FC8_f44 {
    s32 f0;
} T_fn_80020FC8_f44;
void fn_80020FC8(Obj803E5160 *arg0,s8 arg1) {
    void fn_80354900(u64);

    s32 offset;
    s32 i;
    u32 raw;
    T_fn_8001F808_obj *data;
    T_fn_80020FC8_obj *obj;
    data=(T_fn_8001F808_obj *)arg0->f94;
    raw=data->f84;
    if((s32)ABDA_SWAP32(raw)!=0) {
        raw=*(data->f88[arg1]);
        obj=(T_fn_80020FC8_obj *)fn_8001FE80(arg0->fC0,ABDA_SWAP32(raw));
        arg0->f6C=obj;
        if(obj) {
            i=0;
            offset=0;
            while(i<obj->f3C) {
                while((obj=(T_fn_80020FC8_obj *)arg0->f6C,
                       ((T_fn_80020FC8_f44 *)((u8*)offset+(u32)obj->f44))->f0)==0) {
                    fn_80354900((*(u32*)0x800000F8/4)/1000000);
                }
                offset+=4; i++;
            }
        }
    } else arg0->f6C=0;
    arg0->f70=0;
    arg0->f74=0.0f;
    arg0->f78=0.0f;
    arg0->f7C=1.0f;
    arg0->f80=1.0f;
    arg0->f44=1.0f;
    arg0->f38=1.0f;
    arg0->f3C=1.0f;
    arg0->f40=1.0f;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct T_fn_800210EC_fC0 {
    u8 pad0[0x18];
    struct T_8001E134_31 *f18;
} T_fn_800210EC_fC0;
void fn_800210EC(Obj803E5160 *arg0, u16 unused1, u16 unused2) {
 void fn_800211C4(Obj803E5160 *);
 s32 fn_800239E8(void *,u32);
 u32 i;
 T_fn_800210EC_prev *prev;
 void *obj;
 void *(*create)(void *,s32,void *);
 i=0;
 prev=0;
 for(; i<(u32)fn_8001F874((S8001F808 *)arg0->fC0, (unsigned long)arg0->fD8); i++) {
 fn_8001F8E8((Obj803E5148 *)arg0->fC0, (unsigned long)arg0->fD8, i);
 create=(void *(*)(void*,s32,void*))fn_800239E8(((T_fn_80020754_arg1 *)arg0->fB8)->f68,((T_fn_800210EC_fC0 *)arg0->fC0)->f18->f4);
 obj=create(arg0->fB8,((s32)arg0->fBC),(u8*)arg0+0x38);
 if(!obj) { fn_800211C4(arg0); arg0->f0|=0x40000000; return; }
 if(i==0) { arg0->fC8=obj; prev=(T_fn_800210EC_prev *)obj; }
 else { prev->f1C=(T_fn_800210EC_prev *)obj; prev=(T_fn_800210EC_prev *)obj; }
 }
}
#pragma pop

void fn_800211C4(Obj803E5160 *arg0) {
    DelObj4 *node;
    DelObj4 *next;

    node = ((DelObj4 *)arg0->fC8);
    while (node != NULL) {
        next = ((DelObj4 *)((T_fn_800210EC_prev *)node)->f1C);
        delete node;
        node = next;
    }
    arg0->fC8 = NULL;
}

s32 fn_80021234(Obj803E5160 *arg0) {
    s32 fn_8037D2CC(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_8039E28C(void*);
    extern s32 lbl_8056FDA0;
    s32 temp_r3;

    if ((s32) arg0->fCC == 0) {
        temp_r3 = fn_8037D2CC(lbl_8056FDA0, 0x30, 0);
        arg0->fCC = temp_r3;
        if (temp_r3 != 0) {
            fn_8039E28C((void *)temp_r3);
        }
    }
    return arg0->fCC;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T_fn_8002128C_fC0 {
    u8 pad0[0x18];
    struct T_8001E134_31 *f18;
} T_fn_8002128C_fC0;
void fn_8002128C(Obj803E5160 *arg0, void *arg1) {
    extern T_lbl_805709A0 *lbl_805709A0;

    extern const f32 lbl_803B78E8[4];
    s32 fn_8035EB38(s32);
    s32 fn_8036EF40(s32, s32, f32 *, f32);
    M2C_UNK fn_8039E528(f32 *, void *);
    M2C_UNK fn_8035E844(s32, f32 *);
    f32 fn_8037775C(f32 *, f32 *);
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8039E270(u32, u32);
    M2C_UNK fn_8039E29C(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(s32, s32, s32);
    void fn_8036B2A0(s32, f32, f32);
    void fn_80022AC8(void *, s32, f32);
    f32 sp38[4];
    f32 sp28[4];
    f32 sp18[4];
    f32 sp8[4];
    S8002128C_mgr *mgr;
    s32 world;
    T_fn_80020754_arg1 *e;
    T_fn_800210EC_prev *n;
    s32 i;
    f32 dist;
    f32 lim;
    f32 scale;

    if (((Obj803E5160 *)arg0)->f0 & 0x08000000) return;
    if (((Obj803E5160 *)arg0)->f0 & 0x40000000) return;
    if (!(((Obj803E5160 *)arg0)->fDA & 4)) {
        ((Obj803E5160 *)arg0)->fDA &= ~1;
        if (((T_fn_8001F808_obj *)((Obj803E5160 *)arg0)->f94)->f0 & 0xC) {
            mgr = (S8002128C_mgr *)lbl_805709A0;
            fn_8039E528(sp28, (u8 *)arg0 + 8);
            world = mgr->f28;
            if (fn_8036EF40(world, fn_8035EB38(mgr->f24), sp28, ((T_fn_8001F808_obj *)((Obj803E5160 *)arg0)->f94)->f4C) == 0) {
                ((Obj803E5160 *)arg0)->fDA |= 1;
            }
        }
        if ((((T_fn_8001F808_obj *)((Obj803E5160 *)arg0)->f94)->f0 & 4) && (((Obj803E5160 *)arg0)->fDA & 1)) return;
        ((Obj803E5160 *)arg0)->fDA &= 0xFFFD;
        if (((T_fn_8001F808_obj *)((Obj803E5160 *)arg0)->f94)->f0 & 0x30) {
            fn_8035E844(lbl_805709A0->f24, sp8);
            fn_8039E528(sp18, (u8 *)arg0 + 8);
            dist = fn_8037775C(sp8, sp18);
            lim = ((T_fn_8001F808_obj *)((Obj803E5160 *)arg0)->f94)->f54;
            if (lim > 0.0f && dist > lim) ((Obj803E5160 *)arg0)->fDA |= 2;
            lim = ((T_fn_8001F808_obj *)((Obj803E5160 *)arg0)->f94)->f50;
            if (lim > 0.0f && dist < lim) ((Obj803E5160 *)arg0)->fDA |= 2;
        }
        if ((((T_fn_8001F808_obj *)((Obj803E5160 *)arg0)->f94)->f0 & 0x10) && (((Obj803E5160 *)arg0)->fDA & 2)) return;
    }
    if (!(((Obj803E5160 *)arg0)->f90 & 4)) fn_8039E270((unsigned long)((u8 *)arg0 + 8), (unsigned long)arg1);
    else if (((Obj803E5160 *)arg0)->fD4) fn_8039E270((unsigned long)((u8 *)arg0 + 8), (unsigned long)(((Obj803E5160 *)arg0)->fD4));
    else fn_8039E28C((u8 *)arg0 + 8);
    if (((T_fn_8001F808_obj *)((Obj803E5160 *)arg0)->f94)->f8 == 0) fn_8039E29C((u8 *)arg0 + 8);
    e = (T_fn_80020754_arg1 *)(void *)fn_8001F808((S8001F808 *)(((Obj803E5160 *)arg0)->fC0), (long)(((Obj803E5160 *)arg0)->fD8));
    if (e && e->f8) {
        n = (T_fn_800210EC_prev *)(void *)fn_80021234(arg0);
        if (n) {
            fn_8039E528(sp38, (u8 *)arg0 + 8);
            fn_8039E270((unsigned long)((u8 *)arg0 + 8), (unsigned long)n);
            fn_8039E338((s32)arg0 + 8, (s32)arg0 + 8, (s32)sp38);
        }
    }
    e = (T_fn_80020754_arg1 *)((Obj803E5160 *)arg0)->fB8;
    ((Obj803E5160 *)arg0)->f38 = e->f84;
    ((Obj803E5160 *)arg0)->f3C = e->f88;
    ((Obj803E5160 *)arg0)->f40 = e->f8C;
    ((Obj803E5160 *)arg0)->f44 = e->f90;
    if ((u32)(((T_fn_8001F808_obj *)((Obj803E5160 *)arg0)->f94)->f80 - 7) <= 1) {
        ((Obj803E5160 *)arg0)->f74 = 0.0f;
        ((Obj803E5160 *)arg0)->f78 = 0.0f;
        ((Obj803E5160 *)arg0)->f7C = 1.0f;
        ((Obj803E5160 *)arg0)->f80 = 1.0f;
    } else if (((s32)arg0->f58)) {
        fn_8036B2A0(((s32)arg0->f58), 0.0f, 0.0f);
    }
    ((Obj803E5160 *)arg0)->f48 = lbl_803B78E8[0];
    ((Obj803E5160 *)arg0)->f4C = lbl_803B78E8[1];
    ((Obj803E5160 *)arg0)->f50 = lbl_803B78E8[2];
    ((Obj803E5160 *)arg0)->f54 = lbl_803B78E8[3];
    ((Obj803E5160 *)arg0)->f5C = 0;
    ((Obj803E5160 *)arg0)->f90 &= 0xFFFD;
    ((Obj803E5160 *)arg0)->f90 &= ~1;
    for (i = 0, n = (T_fn_800210EC_prev *)((Obj803E5160 *)arg0)->fC8; n; n = n->f1C, i++) {
        fn_8001F8E8((Obj803E5148 *)(((Obj803E5160 *)arg0)->fC0), (unsigned long)(((Obj803E5160 *)arg0)->fD8), (unsigned long)i);
        if (((T_fn_8002128C_fC0 *)((Obj803E5160 *)arg0)->fC0)->f18->f0 & 4) scale = ((T_fn_80020754_arg1 *)((Obj803E5160 *)arg0)->fB8)->f78;
        else if (((Obj803E5160 *)arg0)->f90 & 0x10) scale = ((T_fn_80020754_arg1 *)((Obj803E5160 *)arg0)->fB8)->f7C * ((Obj803E5160 *)arg0)->f88;
        else scale = ((T_fn_80020754_arg1 *)((Obj803E5160 *)arg0)->fB8)->f7C;
        fn_80022AC8(n, (s32)arg0 + 8, scale);
    }
    if ((((Obj803E5160 *)arg0)->f90 & 4) && !((Obj803E5160 *)arg0)->fD4) {
        ((Obj803E5160 *)arg0)->fD4 = (void *)fn_8037D2CC(lbl_8056FDA0, 0x30, 0);
        if (((Obj803E5160 *)arg0)->fD4) fn_8039E270((unsigned long)(((Obj803E5160 *)arg0)->fD4), (unsigned long)arg1);
    }
    if (((T_fn_8001F808_obj *)((Obj803E5160 *)arg0)->f94)->f80 == 8) ((T_fn_80020754_arg2 *)((Obj803E5160 *)arg0)->fBC)->f48++;
}

#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T_fn_80021654_arg0 {
    u8 pad0[0x38];
    u32 f38;
    u32 f3C;
    u32 f40;
    u32 f44;
} T_fn_80021654_arg0;

typedef struct T_fn_80021654_fC0 {
    u8 pad0[0x18];
    struct T_8001E134_31 *f18;
} T_fn_80021654_fC0;

typedef struct T_fn_80021654_f4C_e0 {
    void* f0;
    u8 pad4[0x4];
} T_fn_80021654_f4C_e0;

typedef struct T_fn_80021654_f4C {
    T_fn_80021654_f4C_e0 f0[1];
} T_fn_80021654_f4C;

typedef struct T_fn_80021654_f4C_2_e4 {
    f32 f0;
    u8 pad4[0x4];
} T_fn_80021654_f4C_2_e4;

typedef struct T_fn_80021654_f4C_2 {
    u8 pad0[0x4];
    T_fn_80021654_f4C_2_e4 f4[1];
} T_fn_80021654_f4C_2;
void fn_80021654(Obj803E5160 *arg0, void *arg1) {
extern T_lbl_805709A0 *lbl_805709A0;
M2C_UNK fn_80362950(void*);M2C_UNK fn_80362968(void*);s32 fn_80362980(void*);
M2C_UNK fn_80362BB0(void*);M2C_UNK fn_8039E270();M2C_UNK fn_8039E2A8(s32,s32,void*);
M2C_UNK fn_80398158(s32,s32);M2C_UNK fn_80398168(s32,s32);
M2C_UNK fn_8035E06C(s32,s32,s32);M2C_UNK fn_8035E844(s32,f32*);M2C_UNK fn_8039E528(f32*,void*);
f32 fn_8037775C(f32*,f32*);void fn_80022C50(void*,s32,f32);
f32 origin[4],pos[4];T80021654_ctx *ctx;u32 oldFlags; s32 matrix;u32 flags;void *state;u32 bits;f32 scale;
bits=arg0->f0;
if(bits&0x08000000)return;if(bits&0x40000000)return;
ctx=(T80021654_ctx *)lbl_805709A0;bits=((Obj803E5160_f94 *)arg0->f94)->f0;
if((bits&0x200)&&!arg0->fA8)return;
if((bits&8)&&(arg0->fDA&1))return;
if((bits&0x20)&&(arg0->fDA&2))return;
fn_80362950(ctx);matrix=fn_80362980(ctx);
if(!((Obj803E5160_fB8 *)arg0->fB8)->f94)((M2C_UNK (*)(u32, u32))fn_8039E270)(matrix,(s32)arg0+8);
else fn_8039E2A8(matrix,matrix,(void*)((s32)arg0+8));
flags=0x400000;oldFlags=((T_fn_80021654_state *)ctx->f120)->f10;
if(((Obj803E5160_fB8 *)arg0->fB8)->f80||(arg0->f90&2)){
flags|=0x10000001;
if(((T_fn_80021654_arg0 *)arg0)->f38&0x80000000)arg0->f38=0.0f;
else if(arg0->f38>1.0f)arg0->f38=1.0f;
if(((T_fn_80021654_arg0 *)arg0)->f3C&0x80000000)arg0->f3C=0.0f;
else if(arg0->f3C>1.0f)arg0->f3C=1.0f;
if(((T_fn_80021654_arg0 *)arg0)->f40&0x80000000)arg0->f40=0.0f;
else if(arg0->f40>1.0f)arg0->f40=1.0f;
if(((T_fn_80021654_arg0 *)arg0)->f44&0x80000000)arg0->f44=0.0f;
else if(arg0->f44>1.0f)arg0->f44=1.0f;
fn_80362BB0(ctx);state=ctx->f120;
((T_fn_80021654_state *)state)->f0=arg0->f38;
((T_fn_80021654_state *)state)->f4=arg0->f3C;
((T_fn_80021654_state *)state)->f8=arg0->f40;
((T_fn_80021654_state *)state)->fC=arg0->f44;
if(arg0->f44<1.0f)flags|=8;
}
{void *data;void *state;state=ctx->f120;data=arg0->f94;
flags|=((Obj803E5160_f94 *)data)->fA4;
if(((T_fn_80021654_state *)state)->f10&0x40)flags|=0x40;
if(arg0->f90&1)flags|=0x800000;
if(((Obj803E5160_f94 *)data)->f0&0x100){
if(((Obj803E5160_f94 *)data)->f80!=4){
s32 mode=((Obj803E5160_f94 *)data)->f58;flags|=4;
if(((T_fn_80021654_state *)state)->f4C!=mode){fn_80362BB0(ctx);((T_fn_80021654_state *)ctx->f120)->f4C=mode;}
}else if(arg0->f60){
fn_80398158(((Obj803E51D0 *)arg0->f60)->f8+0x3c,2);
fn_80398168(((Obj803E51D0 *)arg0->f60)->f8+0x3c,((Obj803E5160_f94 *)arg0->f94)->f58);
}}
}
if(flags!=oldFlags){fn_80362BB0(ctx);fn_8035E06C(((s32)ctx->f120),0,flags);}
{
void *state;void *data;u32 enabled,previous,current;
state=ctx->f120;
data=arg0->f94;
current=((T_fn_80021654_state *)state)->f46;
current = -current;
current |= ((T_fn_80021654_state *)state)->f46;
current >>= 31;
previous=((T_fn_80021654_state *)state)->f44;
previous=(-previous | previous) >> 31;
enabled=((Obj803E5160_f94 *)data)->f0&0x80;
if(current!=enabled){
fn_80362BB0(ctx);state=ctx->f120;
((T_fn_80021654_state *)state)->f45=previous!=0;
((T_fn_80021654_state *)state)->f44=previous!=0;
((T_fn_80021654_state *)state)->f46=enabled!=0;
}}
{void *node;s32 index;
for(node=arg0->fC8,index=0;node;node=((S80022C50 *)node)->f1C,index++){
fn_8001F8E8((Obj803E5148 *)arg0->fC0, (unsigned long)arg0->fD8, (unsigned long)index);
if(((S80022C50 *)node)->f14&0x40){
if(((T_fn_80021654_fC0 *)arg0->fC0)->f18->f0&4)scale=((Obj803E5160_fB8 *)arg0->fB8)->f78;
else if(arg0->f90&0x10)scale=((Obj803E5160_fB8 *)arg0->fB8)->f7C*arg0->f88;
else scale=((Obj803E5160_fB8 *)arg0->fB8)->f7C;
fn_80022C50(node,matrix,scale);
}}
}
{void *data=arg0->f94;
if(!(((Obj803E5160_f94 *)data)->f0&2)){
s32 kind=((Obj803E5160_f94 *)data)->f80;
if(kind!=8){if(kind==0)fn_80020CB0(arg0);else if(kind==4)fn_80020F64(arg0);}
else if(((s32)((Obj803E5160_fBC *)arg0->fBC)->f4C)){
Obj803E5160_fBC *list;Obj803E5160_fBC *targetList;f32 distance;
fn_8035E844(ctx->f24,origin);
((M2C_UNK (*)(u32, u32))fn_8039E270)((u32)arg0+8,matrix);fn_8039E528(pos,(u8*)arg0+8);
list=(Obj803E5160_fBC *)arg0->fBC;
(((T_fn_80021654_f4C *)list->f4C)->f0[list->f48].f0)=arg0;
targetList=(Obj803E5160_fBC *)arg0->fBC;
distance=fn_8037775C(origin,pos);
(((T_fn_80021654_f4C_2 *)targetList->f4C)->f4[targetList->f48].f0)=distance;
list=(Obj803E5160_fBC *)arg0->fBC;list->f48++;
}}
}
fn_80362968(ctx);
}

typedef struct T_fn_80021AC0_fC0 {
    u8 pad0[0x18];
    struct T_8001E134_31 *f18;
} T_fn_80021AC0_fC0;
void fn_80021AC0(Obj803E5160 *arg0) {
    M2C_UNK fn_8001F8E8(Obj803E5148 *, u32, u32);

    u32 flags;
    void *node;
    u32 i;
    f32 f;
    f32 t;

    flags = arg0->f0;
    if (!(flags & 0x08000000) && !(flags & 0x40000000)) {
        i = 0;
        node = arg0->fC8;
        while (node != NULL) {
            fn_8001F8E8((Obj803E5148 *)arg0->fC0, (unsigned long)arg0->fD8, i);
            {
                ((Obj803E5180V *) node)->m80021C54();
            }
            if (((T_fn_80021AC0_fC0 *)arg0->fC0)->f18->f0 & 4) {
                f = ((Obj803E5160_fB8 *)arg0->fB8)->f78;
            } else if (arg0->f90 & 0x10) {
                f = ((Obj803E5160_fB8 *)arg0->fB8)->f7C * arg0->f88;
            } else {
                f = ((Obj803E5160_fB8 *)arg0->fB8)->f7C;
            }
            i++;
            ((T8001E134_x *)node)->f18 += f;
            node = ((T8001E134_x *)node)->f1C;
        }
        if (arg0->fAC >= ((Obj803E5160_f94 *)arg0->f94)->f14) {
            if (arg0->f90 & 0x10) {
                f = ((Obj803E5160_fB8 *)arg0->fB8)->f7C * arg0->f88;
            } else {
                f = ((Obj803E5160_fB8 *)arg0->fB8)->f7C;
            }
            arg0->fB0 += f;
        }
        if (arg0->f90 & 0x10) {
            f = ((Obj803E5160_fB8 *)arg0->fB8)->f7C * arg0->f88;
        } else {
            f = ((Obj803E5160_fB8 *)arg0->fB8)->f7C;
        }
        t = arg0->fAC + f;
        arg0->fAC = t;
        arg0->fDA &= 0xFFFB;
        if (arg0->fC4 > 0.0f) {
            if (t >= arg0->fC4) {
                arg0->f0 |= 0x08000000;
            }
        }
    }
}

void fn_80021C54(void) {

}

s32 fn_80021C58(S80021C58 *arg0) {
    s32 fn_8037D2CC(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_8039E28C(void*);
    extern s32 lbl_8056FDA0;
    s32 temp_r3;

    if ((s32) arg0->fD0 == 0) {
        temp_r3 = fn_8037D2CC(lbl_8056FDA0, 0x30, 0);
        arg0->fD0 = temp_r3;
        if (temp_r3 != 0) {
            fn_8039E28C((void *)temp_r3);
        }
    }
    return arg0->fD0;
}

s32 fn_80021CB0(Obj803E5160 *arg0, s32 arg1) {
M2C_UNK fn_8039E270(u32, u32);
M2C_UNK fn_8039E2A8(s32, s32, s32);
M2C_UNK fn_8039E29C(void *);
s32 fn_8036AFF0(void*,void*,s32);
s32 fn_8002412C(void*,s32,s32);
f32 matrix[12];
s32 m;
T_fn_80020754_arg1 *p;
if (!(((Obj803E5160 *)arg0)->f0&0x40000000)) {
p=(T_fn_80020754_arg1 *)(void*)fn_8001F808((S8001F808 *)(((Obj803E5160 *)arg0)->fC0), arg1);
if(p) {
((Obj803E5160 *)arg0)->fD8=arg1;
fn_800211C4(arg0);
if(p->f8) {
m=fn_80021234(arg0);
if(!m) goto fail;
fn_8039E270((unsigned long)m, (unsigned long)((u8*)arg0+8));
if(((u32)p->f8)==2) {
if(((Obj803E5160 *)arg0)->f58) {
if(fn_8036AFF0(((Obj803E5160 *)arg0)->f58,matrix,p->f10)) fn_8039E2A8(m, m, (long)matrix);
} else if(((Obj803E5160 *)arg0)->f60) {
if(fn_8002412C(((Obj803E5160 *)arg0)->f60,(s32)matrix,p->f10)) fn_8039E2A8(m, m, (long)matrix);
}
}
if(!p->fC) fn_8039E29C((void *)m);
}
fn_800210EC(arg0,((u16)arg0->f8C),((u16)arg0->f8E));
return 1;
}
}
fail:
return 0;
}

M2C_UNK fn_80021DE0(Obj803E5160 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8001F8E8(Obj803E5148 *, u32, u32);
    void fn_80022A98(void *, s32, s32, s32);
    S80022A98 *p;
    s32 i;

    i = 0;
    for (p = (S80022A98 *)arg0->fC8; p != NULL; p = (S80022A98 *)p->f1C) {
        fn_8001F8E8((Obj803E5148 *)arg0->fC0, (unsigned long)arg0->fD8, (unsigned long)i);
        fn_80022A98(p, arg1, arg2, arg3);
        i++;
    }
}

void *fn_80021E54(Obj803E5170 *arg0) {
    void fn_8001BAB4(void *);
    void fn_80021F4C(Obj803E5170 *, s32);
    extern void *lbl_803E5170[];

    fn_8001BAB4(arg0);
    arg0->f4 = lbl_803E5170;
    arg0->f14 = 0;
    arg0->f8 = 0;
    arg0->f10 = 0;
    fn_80021F4C(arg0, 0x14);
    arg0->fC = ((s32)arg0->f8);
    arg0->f0 &= 0x3FFFFFFF;
    return arg0;
}

void *fn_80021EC0(Obj803E5170 *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    void fn_80022864(void *arg0);
    void fn_8001BB1C(void *);
    extern void *lbl_803E5170[];

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E5170;
        ((void (*)(void *, void *))fn_80022864)(arg0, lbl_803E5170);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80021F2C(Obj803E5148 *arg0) {
    if (!(((s32)arg0->f0) & 0x40000000)) {
        arg0->f14 = 0;
        arg0->fC = (void *)((s32) arg0->f8);
    }
}

void fn_80021F4C(Obj803E5170 *arg0, s32 arg1) {
    void fn_800224A8(void *);
    void fn_80022864(void *arg0);
    s32 fn_8037CF7C(s32, M2C_UNK);
    s32 temp_r3;

    if (!(((s32)arg0->f0) & 0x40000000)) {
        fn_80022864(arg0);
        arg0->f10 = arg1;
        temp_r3 = fn_8037CF7C(arg1 * 0x6C, 0);
        arg0->f8 = (u8 *)(temp_r3);
        if (temp_r3 == 0) {
            arg0->f0 = (s32) (((s32)arg0->f0) | 0x40000000);
            return;
        }
        fn_800224A8(arg0);
    }
}

s32 fn_80021FC4(UnkStack80021FC4 *arg0) {
    void fn_800225F0(void *, u8 *, u8 *);
    void fn_80379EB8(u8 *, ...);
    s32 n;
    u8 *base;

    if (arg0->flags & 0x40000000) {
        return 0;
    }
    n = ++arg0->count;
    if (n >= arg0->max) {
        *(volatile u32 *)&arg0->flags |= 0x40000000;
        fn_80379EB8((u8 *)"AbkLightServer Stack Over");
        return 0;
    }
    base = arg0->base;
    arg0->cur = base + n * 0x6C;
    fn_800225F0(arg0, arg0->cur, base + (n - 1) * 0x6C);
    return 1;
}

typedef struct T_fn_80022054_x6C {
    u8 pad0[0x24];
    s32 f24;
} T_fn_80022054_x6C;
s32 fn_80022054(UnkStack80021FC4 *arg0) {
    void fn_80022728(void *, u8 *, s32);
    void fn_80379EB8(u8 *, ...);
    s32 n;

    if (arg0->flags & 0x40000000) {
        return 0;
    }
    if (arg0->count == 0) {
        return 0;
    }
    n = ++arg0->count;
    if (n >= arg0->max) {
        *(volatile u32 *)&arg0->flags |= 0x40000000;
        fn_80379EB8((u8 *)"AbkLightServer Stack Over");
        return 0;
    }
    arg0->cur = arg0->base + n * 0x6C;
    fn_80022728(arg0, arg0->cur, ((T_fn_80022054_x6C *)(arg0->base + (n - 1) * 0x6C))->f24);
    return 1;
}

s32 fn_800220F8(Obj803E5148 *arg0) {
    Obj803E5148_fC *temp_r3;

    if (((s32)arg0->f0) & 0x40000000) {
        return 0;
    }
    temp_r3 = (Obj803E5148_fC *)arg0->fC;
    if ((temp_r3 != NULL) && ((s32) ((s32)temp_r3->f28) != 0)) {
        return 0;
    }
    return 1;
}

typedef struct T_fn_80022134_i {
    u8 pad0[0x2C];
    s32 f2C;
} T_fn_80022134_i;
s32 fn_80022134(Obj803E5148 *arg0) {
 s32 offset;
 void *p;
 s32 i,result;
 if(arg0->f0&0x40000000) return -1;
 result=-1;
 for(i=0,offset=0;i<8;offset+=4,i++) {
 p=(u8*)arg0->fC+offset;
 if(((T_fn_80022134_p *)p)->f4!=0 && ((T_fn_80022134_p *)p)->f4C!=0 && ((T_fn_80022134_p *)p)->f2C==0) {
 result=i;
 ((T_fn_80022134_i *)(((s32 *)arg0->fC)+i))->f2C=1;
 break;
 }
 }
 return result;
}

s32 fn_80022298(S80022298 *arg0) {
    return arg0->f14;
}

typedef struct T_fn_800222A0_arg1 {
    u8 pad0[0x4C];
    s32 f4C;
} T_fn_800222A0_arg1;
void fn_800222A0(T_fn_800222A0_arg0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    if (!(arg0->f0 & 0x40000000)) {
        temp_r3 = arg0->fC;
        if (temp_r3 != 0) {
            ((T_fn_800222A0_arg1 *)(temp_r3 + (arg1 * 4)))->f4C = arg2;
        }
    }
}

void fn_800222C8(S800222C8 *arg0, s32 arg1) {
    if ((arg0->f0 & 0x40000000) || arg1 < 0) {
        return;
    }
    Apply_800222C8(arg0, arg1);
}

void fn_800224A8(void *arg0);

void fn_800225F0(void *arg0, u8 *arg1, u8 *arg2);

void fn_80022728(void *arg0, u8 *arg1, s32 arg2);

void fn_80022864(void *arg0);

void fn_80022A98(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80022AC8(void *arg0, s32 arg1, f32 farg0);

void fn_80022C50(void *arg0, s32 arg1, f32 farg0);

s32 fn_800239E8(void *arg0, u32 arg1);

void * fn_80023BB0(void *arg0);

s32 fn_80023D54(void *arg0, u32 arg1);

s32 fn_80023DD8(void *arg0, u32 arg1);

u32 fn_80023E70(void *arg0);

void * fn_80023EB4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_80023FAC(void *arg0);

void fn_800240FC(void *arg0, const void *arg1);

s32 fn_8002412C(void *arg0, s32 arg1, s32 arg2);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

/* this file's data: the three class vtables and the default colour */

void *lbl_803E5148[6] = { 0, 0, (void *)fn_8001E2D0, (void *)fn_8001E408, (void *)fn_8001E80C, 0 };
void *lbl_803E5160[4] = { 0, 0, (void *)fn_80020964, 0 };
void *lbl_803E5170[4] = { 0, 0, (void *)fn_80021EC0, 0 };

} /* extern "C" */

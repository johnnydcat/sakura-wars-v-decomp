/* Functions from 0x801308FC to 0x80132168, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804013B8.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801318CC_lbl_8056FFBC { u8 p0[0x60]; void*f60; } Vfn_801318CC_lbl_8056FFBC;
typedef struct Vfn_801318CC_1 { u8 p0[0x90]; s32 f90; u8 p94[0x3C0]; s32 f454; } Vfn_801318CC_1;
typedef struct Vfn_80131268_0 { u8 p0[0x454]; u32 f454; } Vfn_80131268_0;
typedef struct Vfn_80131268_lbl_8056FFBC { u8 p0[0x10]; s32 f10; u8 p14[0x3A0]; u32 f3B4; } Vfn_80131268_lbl_8056FFBC;
typedef struct Vfn_80131120_0 { u8 p0[0x94]; s32 f94; } Vfn_80131120_0;
/* S_SelValue8013AC4C_801308FC: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801308FC_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_801308FC_f21C *f21C;
typedef struct S_SelValue8013AC4C_801308FC { S_SelValue8013AC4C_801308FC_MEMBERS } S_SelValue8013AC4C_801308FC;
/* Obj803FF1D8: vtable lbl_803FF1D8 (auto/text_801308FC.c) */
#define Obj803FF1D8_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct Obj803FF1D8 { Obj803FF1D8_MEMBERS } Obj803FF1D8;
/* Obj803FF260: vtable lbl_803FF260 (auto/text_801308FC.c) */
#define Obj803FF260_MEMBERS \
    u8 p0[0x4C]; \
    Obj803FF2BC *f4C; \
    u8 p50[0x14]; \
    f32 f64; \
    u8 p68[0x20]; \
    s32 f88;
typedef struct Obj803FF260 { Obj803FF260_MEMBERS } Obj803FF260;
/* S80131268_a: pointer type inferred from use (tinf): fn_80131268:a */
#define S80131268_a_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x1F0]; \
    f32 f298; \
    u8 p29C[0x1B8]; \
    u32 f454;
typedef struct S80131268_a { S80131268_a_MEMBERS } S80131268_a;
/* S80131268_e: pointer type inferred from use (tinf): fn_80131268:e */
#define S80131268_e_MEMBERS \
    u8 p0[0xBB0]; \
    u32 fBB0;
typedef struct S80131268_e { S80131268_e_MEMBERS } S80131268_e;
#include "cls/Obj804070A8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FF2BC_f1A8 Obj803FF2BC_f1A8;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct S_SelValue8013AC4C_801308FC_f21C S_SelValue8013AC4C_801308FC_f21C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct S_SelValue8013AC4C_801308FC_f21C_f18 S_SelValue8013AC4C_801308FC_f21C_f18;
typedef struct T_fn_80130D54_arg1 T_fn_80130D54_arg1;
typedef struct T_fn_80130D84_arg1 T_fn_80130D84_arg1;
typedef struct T_fn_80130DD8_g T_fn_80130DD8_g;
typedef struct T_fn_80130DD8_obj T_fn_80130DD8_obj;
typedef struct T_fn_80130DD8_g_f50 T_fn_80130DD8_g_f50;
typedef struct T_fn_80131008_temp_r5 T_fn_80131008_temp_r5;
typedef struct T_fn_80131008_temp_r5_f18 T_fn_80131008_temp_r5_f18;
typedef struct T_fn_80131008_var_r3 T_fn_80131008_var_r3;
typedef struct T_fn_80131008_p T_fn_80131008_p;
typedef struct T_fn_80131888_arg0 T_fn_80131888_arg0;
typedef struct T_fn_801318CC_query T_fn_801318CC_query;
typedef struct T_fn_801318CC_hit T_fn_801318CC_hit;
typedef struct T_fn_80131B58_p T_fn_80131B58_p;
typedef struct T_fn_80131BC8_entry T_fn_80131BC8_entry;
typedef struct T_fn_80131BC8_result T_fn_80131BC8_result;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_801318CC_base T_fn_801318CC_base;
#define Obj803FF2BC_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj803FF2BC_f1A8 { Obj803FF2BC_f1A8_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x240]; \
    s32 f240; \
    s32 f244; \
    u8 p248[0x3C]; \
    s32 f284;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x8C]; \
    void *f8C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define S_SelValue8013AC4C_801308FC_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_801308FC_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_801308FC_f21C { S_SelValue8013AC4C_801308FC_f21C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define S_SelValue8013AC4C_801308FC_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_801308FC_f21C_f18 { S_SelValue8013AC4C_801308FC_f21C_f18_MEMBERS };
#define T_fn_80130D54_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    s32 f10;
struct T_fn_80130D54_arg1 { T_fn_80130D54_arg1_MEMBERS };
#define T_fn_80130D84_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    s32 f10;
struct T_fn_80130D84_arg1 { T_fn_80130D84_arg1_MEMBERS };
#define T_fn_80130DD8_g_MEMBERS \
    u8 p0[0x50]; \
    struct T_fn_80130DD8_g_f50 *f50;
struct T_fn_80130DD8_g { T_fn_80130DD8_g_MEMBERS };
#define T_fn_80130DD8_obj_MEMBERS \
    u8 p0[0x4AC]; \
    f32 f4AC; \
    f32 f4B0; \
    f32 f4B4; \
    f32 f4B8;
struct T_fn_80130DD8_obj { T_fn_80130DD8_obj_MEMBERS };
#define T_fn_80130DD8_g_f50_MEMBERS \
    u8 p0[0x30]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    u8 p60[0xC]; \
    s32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0xC]; \
    s32 fAC;
struct T_fn_80130DD8_g_f50 { T_fn_80130DD8_g_f50_MEMBERS };
#define T_fn_80131008_temp_r5_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_80131008_temp_r5_f18 *f18; \
    void *f1C;
struct T_fn_80131008_temp_r5 { T_fn_80131008_temp_r5_MEMBERS };
#define T_fn_80131008_temp_r5_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_80131008_temp_r5_f18 { T_fn_80131008_temp_r5_f18_MEMBERS };
#define T_fn_80131008_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80131008_var_r3 { T_fn_80131008_var_r3_MEMBERS };
#define T_fn_80131008_p_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8;
struct T_fn_80131008_p { T_fn_80131008_p_MEMBERS };
#define T_fn_80131888_arg0_MEMBERS \
    u8 p0[0x38]; \
    f32 f38;
struct T_fn_80131888_arg0 { T_fn_80131888_arg0_MEMBERS };
#define T_fn_801318CC_query_MEMBERS \
    u8 p0[0x40]; \
    s32 f40; \
    u8 p44[0x3C]; \
    s16 f80; \
    s16 f82;
struct T_fn_801318CC_query { T_fn_801318CC_query_MEMBERS };
#define T_fn_801318CC_hit_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct T_fn_801318CC_hit { T_fn_801318CC_hit_MEMBERS };
#define T_fn_80131B58_p_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct T_fn_80131B58_p { T_fn_80131B58_p_MEMBERS };
#define T_fn_80131BC8_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80131BC8_entry { T_fn_80131BC8_entry_MEMBERS };
#define T_fn_80131BC8_result_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0; \
    u8 pB4[0x34]; \
    u32 fE8;
struct T_fn_80131BC8_result { T_fn_80131BC8_result_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_801318CC_base_MEMBERS \
    u8 p0[0xF4]; \
    u32 fF4;
struct T_fn_801318CC_base { T_fn_801318CC_base_MEMBERS };

extern u8 lbl_803C4928[];

extern void *lbl_803FF1D8[];
extern void *lbl_803FF234[];
extern void *lbl_803FF260[];
extern void *lbl_803FF2BC[];
M2C_UNK fn_801C19C8(void *, s32);
s32 fn_8019F2E8(s32, s32, s32);

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f32 fn_8039E128(f32);

s32 fn_801CC084(s32);

typedef struct { f32 v[4]; } Vec4f_ED64;

extern s32 lbl_8056FF6C;

extern void *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

void fn_8018CEA4();

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_8000D760(s32);

void *fn_8001787C(s32);

static inline void ActorVt_v44_19(void *obj) { ((Obj80406E20V *) obj)->m801BE074(0x19, 1, -1); }

M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_8000ECA8(const void *, ...);
M2C_UNK fn_80147574(void *, s32);
M2C_UNK fn_8000D810(void *);

M2C_UNK fn_801B2C3C(s32, s32, s32);

M2C_UNK fn_8018CD3C(void *);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);

static inline void *FindObject(s32 id) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_8019F2E8(void *, s32, s32);
    return (void *) fn_8019F2E8((void *)(lbl_8056FFBC + 0x64), id, 0);
}

extern M2C_UNK lbl_8056FF88;

void fn_800F0240(void);

void fn_800F02D8(void);

s32 fn_800F02DC(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0478(s32 arg0);

void fn_800F0D20(void);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

s32 fn_8039E1C8(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);

f32 fn_800B4758(s32);

/* data (moved from auto_data/sdata2_80572BA8.c) */
extern const f32 lbl_80572C38 = 0.0f;
extern const f32 lbl_80572C3C = 1.0f;
extern const f32 lbl_80572C40 = 680.0f;
extern const f32 lbl_80572C44 = 150.0f;
extern const f32 lbl_80572C48 = 300.0f;
extern const f32 lbl_80572C4C = 400.0f;
extern const f32 lbl_80572C50 = 360.0f;
extern const f32 lbl_80572C54 = 100.0f;
extern const f32 lbl_80572C58 = 700.0f;
extern const f32 lbl_80572C5C = 16384.0f;
extern const f32 lbl_80572C60 = 65536.0f;
extern const f32 lbl_80572C64 = 40.0f;
extern const f32 lbl_80572C68 = 2.0f;
extern const f32 lbl_80572C6C = 242.5f;

/* unit-local structs (m2 fork A) */
#define N_fn_801308FC_arg0_MEMBERS \
    u8 p0[0x4D0]; \
    f32 f4D0;
typedef struct N_fn_801308FC_arg0 { N_fn_801308FC_arg0_MEMBERS } N_fn_801308FC_arg0;
void *fn_801308FC(Obj803FF2BC *arg0) {
    M2C_UNK fn_801A3E10(void *);
    
    extern const f32 lbl_80572C38;
    extern const f32 lbl_80572C3C;

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803FF2BC);
    arg0->f34 = ((u8 *)lbl_803FF2BC) + 0x38;
    arg0->f4CC = 0;
    arg0->f4D8 = lbl_80572C38;
    arg0->f4D4 = lbl_80572C38;
    ((N_fn_801308FC_arg0 *)arg0)->f4D0 = lbl_80572C38;
    arg0->f4DC = lbl_80572C3C;
    arg0->f4E0 = 0;
    return arg0;
}

s32 fn_80130964(Obj803FF2BC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80131B0C(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    M2C_UNK fn_801B3A84(s32, s32);
    void *temp_r3;

    switch (arg1) {
    case 14:
        temp_r3 = fn_8001787C(0x8C);
        if (temp_r3 != NULL) {
            temp_r3 = fn_80131B0C(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    case 21:
        fn_801B3A84((s32) arg0, 0x2BC0);
        arg0->f4E0 = 0;
        break;
    }
    return 0;
}

void *fn_80130A00(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        ((Obj804070A8 *)temp_r3)->f10 = ((u8 *)lbl_803FF1D8);
        ((Obj804070A8 *)temp_r3)->f34 = ((u8 *)lbl_803FF1D8) + 0x38;
    }
    return temp_r3;
}

void fn_80130A64(Obj803FF2BC *arg0) {
    M2C_UNK fn_801A47CC(s32);
    M2C_UNK fn_801B3A84(s32, s32);

    fn_801B3A84((s32) arg0, 0x2BC0);
    arg0->f4E0 = 0;
    fn_801A47CC((s32) arg0);
}

/* unit-local structs (m2 fork A) */
#define N_fn_80130AA4_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0xB9C]; \
    u32 fBB0;
typedef struct N_fn_80130AA4_lbl_8056FFBC { N_fn_80130AA4_lbl_8056FFBC_MEMBERS } N_fn_80130AA4_lbl_8056FFBC;
void fn_80130AA4(Obj803FF2BC *arg0) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_803ABC68(void *);
    M2C_UNK fn_801B2C3C(s32, s32, s32);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    s32 found;
    u32 i;
    void **list;
    s32 done;

    fn_803ABC68(arg0);
    if (arg0->f94 == 0x271E) {
        found = 0;
        list = (void **)(lbl_8056FFBC + 0xBB4);
        for (i = 0; i < ((N_fn_80130AA4_lbl_8056FFBC *)lbl_8056FFBC)->fBB0; i++) {
            if (list[i] == arg0) {
                found = 1;
                break;
            }
        }
        switch (arg0->f4CC) {
        case 0:
            if (found) {
            restart:
                arg0->f4CC = 0;
                fn_801B2C3C((s32)arg0, 2, 0x47);
                fn_801B2C3C((s32)arg0, 9, 0x47);
                fn_801B2C3C((s32)arg0, 3, 0x47);
                fn_801B2C3C((s32)arg0, 8, 0x47);
                fn_801B2C3C((s32)arg0, 4, 0x47);
                fn_801B1148((s32)arg0, 2, 0, -1);
                arg0->f4CC++;
            }
            break;
        case 1:
            if (!found && ((N_fn_80130AA4_lbl_8056FFBC *)lbl_8056FFBC)->f10 == 0) {
                fn_801B2C3C((s32)arg0, 2, 0x48);
                fn_801B1148((s32)arg0, 2, 0, -1);
                arg0->f4CC = 2;
            }
            break;
        case 2:
            if (found) {
                goto restart;
            }
            if (((Obj803FF2BC_f1A8 *)((void *)arg0->f1A8))->f48 == 0) {
                done = 1;
            } else {
                done = arg0->fB0 & 0x80000000;
            }
            if (done) {
                fn_801B2C3C((s32)arg0, 2, 2);
                fn_801B2C3C((s32)arg0, 9, 9);
                fn_801B2C3C((s32)arg0, 3, 3);
                fn_801B2C3C((s32)arg0, 8, 8);
                fn_801B2C3C((s32)arg0, 4, 4);
                arg0->f4CC = 0;
            }
            break;
        }
    }
}

void fn_80130C84(Obj803FF2BC *arg0, s32 arg1) {
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80131008(Obj803FF2BC *);
    M2C_UNK fn_801BC2B8(void *, s32);

    switch (arg1) {
    case 8:
        if (arg0->f94 == 0x271D) {
            if (lbl_8056FF6C == 0) {
                ((T_lbl_8056FF68 *)lbl_8056FF68)->f244 = 0;
            }
        } else if (arg0->f94 == 0x271E) {
            if (lbl_8056FF6C == 0) {
                ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 = 0;
            }
        }
        break;
    case 0x10:
        if (arg0->f4E0 != 0) {
            fn_801B3A84((s32) arg0, 0x2BC0);
        }
        break;
    case 0x11:
        if (arg0->f4E0 != 0) {
            fn_80131008(arg0);
        }
        break;
    }
    fn_801BC2B8(arg0, arg1);
}

/* unit-local structs (m2 fork A) */
#define N_fn_80130D54_arg0_MEMBERS \
    u8 p0[0x4D0]; \
    f32 f4D0;
typedef struct N_fn_80130D54_arg0 { N_fn_80130D54_arg0_MEMBERS } N_fn_80130D54_arg0;
s32 fn_80130D54(Obj803FF2BC *arg0, void *arg1) {
    ((T_fn_80130D54_arg1 *)arg1)->f0 = (f32) ((N_fn_80130D54_arg0 *)arg0)->f4D0;
    ((T_fn_80130D54_arg1 *)arg1)->f4 = (f32) arg0->f4D4;
    ((T_fn_80130D54_arg1 *)arg1)->f8 = (f32) arg0->f4D8;
    ((T_fn_80130D54_arg1 *)arg1)->fC = (f32) arg0->f4DC;
    ((T_fn_80130D54_arg1 *)arg1)->f10 = (s32) arg0->f4E0;
    return 0x14;
}

/* unit-local structs (m2 fork A) */
#define N_fn_80130D84_arg0_MEMBERS \
    u8 p0[0x4D0]; \
    f32 f4D0;
typedef struct N_fn_80130D84_arg0 { N_fn_80130D84_arg0_MEMBERS } N_fn_80130D84_arg0;
s32 fn_80130D84(Obj803FF2BC *arg0, void *arg1) {
    M2C_UNK fn_80131008(Obj803FF2BC *);
    s32 temp_r0;

    ((N_fn_80130D84_arg0 *)arg0)->f4D0 = (f32) ((T_fn_80130D84_arg1 *)arg1)->f0;
    arg0->f4D4 = (f32) ((T_fn_80130D84_arg1 *)arg1)->f4;
    arg0->f4D8 = (f32) ((T_fn_80130D84_arg1 *)arg1)->f8;
    arg0->f4DC = (f32) ((T_fn_80130D84_arg1 *)arg1)->fC;
    temp_r0 = ((T_fn_80130D84_arg1 *)arg1)->f10;
    arg0->f4E0 = temp_r0;
    if (temp_r0 != 0) {
        fn_80131008(arg0);
    }
    return 0x14;
}

/* unit-local structs (m2 fork A) */
#define N_fn_80130DD8_arg0_MEMBERS \
    u8 p0[0x4D0]; \
    f32 f4D0;
typedef struct N_fn_80130DD8_arg0 { N_fn_80130DD8_arg0_MEMBERS } N_fn_80130DD8_arg0;
void fn_80130DD8(Obj803FF2BC *arg0) {
 extern const f32 lbl_80572C38; extern const f32 lbl_80572C3C; extern const f32 lbl_80572C40;
 extern s32 lbl_8056FF88;
 M2C_UNK fn_8019F2E8(void *, s32, s32);
 Vec4f_ED64 a;
 Vec4f_ED64 b;
 void *dst;
 void *obj;
 void *g;
 if (arg0->f94 == 0x271D) {
 g = lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f8C : NULL;
 dst = ((T_fn_80130DD8_g *)g)->f50;
 obj = (void*)fn_8019F2E8((void *)(lbl_8056FFBC+0x64), 0x44C, 0);
 if(obj) {
 fn_801C8D28(obj);
 a.v[0] = ((T_fn_80130DD8_obj *)obj)->f4AC;
 a.v[1] = ((T_fn_80130DD8_obj *)obj)->f4B0;
 a.v[2] = ((T_fn_80130DD8_obj *)obj)->f4B4;
 a.v[3] = ((T_fn_80130DD8_obj *)obj)->f4B8;
 }
 ((T_fn_80130DD8_g_f50 *)dst)->f30=a.v[0];
((T_fn_80130DD8_g_f50 *)dst)->f34=a.v[1];
((T_fn_80130DD8_g_f50 *)dst)->f38=a.v[2];
((T_fn_80130DD8_g_f50 *)dst)->f3C=a.v[3];
((T_fn_80130DD8_g_f50 *)dst)->f50=a.v[0];
((T_fn_80130DD8_g_f50 *)dst)->f54=a.v[1];
((T_fn_80130DD8_g_f50 *)dst)->f58=a.v[2];
((T_fn_80130DD8_g_f50 *)dst)->f5C=a.v[3];
((T_fn_80130DD8_g_f50 *)dst)->f40=a.v[0];
((T_fn_80130DD8_g_f50 *)dst)->f44=a.v[1];
((T_fn_80130DD8_g_f50 *)dst)->f48=a.v[2];
((T_fn_80130DD8_g_f50 *)dst)->f4C=a.v[3];
 ((T_fn_80130DD8_g_f50 *)dst)->f6C=1;
 ((T_fn_80130DD8_g_f50 *)dst)->f70=((N_fn_80130DD8_arg0 *)arg0)->f4D0;
((T_fn_80130DD8_g_f50 *)dst)->f74=arg0->f4D4;
((T_fn_80130DD8_g_f50 *)dst)->f78=arg0->f4D8;
((T_fn_80130DD8_g_f50 *)dst)->f7C=arg0->f4DC;
((T_fn_80130DD8_g_f50 *)dst)->f90=((N_fn_80130DD8_arg0 *)arg0)->f4D0;
((T_fn_80130DD8_g_f50 *)dst)->f94=arg0->f4D4;
((T_fn_80130DD8_g_f50 *)dst)->f98=arg0->f4D8;
((T_fn_80130DD8_g_f50 *)dst)->f9C=arg0->f4DC;
((T_fn_80130DD8_g_f50 *)dst)->f80=((N_fn_80130DD8_arg0 *)arg0)->f4D0;
((T_fn_80130DD8_g_f50 *)dst)->f84=arg0->f4D4;
((T_fn_80130DD8_g_f50 *)dst)->f88=arg0->f4D8;
((T_fn_80130DD8_g_f50 *)dst)->f8C=arg0->f4DC;
 ((T_fn_80130DD8_g_f50 *)dst)->fAC=1;
 } else if (arg0->f94 == 0x271E) {
 g = lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f8C : NULL;
 dst = ((T_fn_80130DD8_g *)g)->f50;
 b.v[0]=lbl_80572C38; b.v[1]=lbl_80572C40; b.v[2]=lbl_80572C38; b.v[3]=lbl_80572C3C;
 ((T_fn_80130DD8_g_f50 *)dst)->f30=b.v[0];
((T_fn_80130DD8_g_f50 *)dst)->f34=b.v[1];
((T_fn_80130DD8_g_f50 *)dst)->f38=b.v[2];
((T_fn_80130DD8_g_f50 *)dst)->f3C=b.v[3];
((T_fn_80130DD8_g_f50 *)dst)->f50=b.v[0];
((T_fn_80130DD8_g_f50 *)dst)->f54=b.v[1];
((T_fn_80130DD8_g_f50 *)dst)->f58=b.v[2];
((T_fn_80130DD8_g_f50 *)dst)->f5C=b.v[3];
((T_fn_80130DD8_g_f50 *)dst)->f40=b.v[0];
((T_fn_80130DD8_g_f50 *)dst)->f44=b.v[1];
((T_fn_80130DD8_g_f50 *)dst)->f48=b.v[2];
((T_fn_80130DD8_g_f50 *)dst)->f4C=b.v[3];
 ((T_fn_80130DD8_g_f50 *)dst)->f6C=1;
 ((T_fn_80130DD8_g_f50 *)dst)->f70=((N_fn_80130DD8_arg0 *)arg0)->f4D0;
((T_fn_80130DD8_g_f50 *)dst)->f74=arg0->f4D4;
((T_fn_80130DD8_g_f50 *)dst)->f78=arg0->f4D8;
((T_fn_80130DD8_g_f50 *)dst)->f7C=arg0->f4DC;
((T_fn_80130DD8_g_f50 *)dst)->f90=((N_fn_80130DD8_arg0 *)arg0)->f4D0;
((T_fn_80130DD8_g_f50 *)dst)->f94=arg0->f4D4;
((T_fn_80130DD8_g_f50 *)dst)->f98=arg0->f4D8;
((T_fn_80130DD8_g_f50 *)dst)->f9C=arg0->f4DC;
((T_fn_80130DD8_g_f50 *)dst)->f80=((N_fn_80130DD8_arg0 *)arg0)->f4D0;
((T_fn_80130DD8_g_f50 *)dst)->f84=arg0->f4D4;
((T_fn_80130DD8_g_f50 *)dst)->f88=arg0->f4D8;
((T_fn_80130DD8_g_f50 *)dst)->f8C=arg0->f4DC;
 ((T_fn_80130DD8_g_f50 *)dst)->fAC=1;
 }
}

typedef struct UnkVec4_1045Words { u32 w[sizeof(UnkVec4_1045) / 4]; } UnkVec4_1045Words; /* UnkVec4_1045 as words: C++ would copy it member by member */
typedef struct Vfn_80131008_arg0 { u8 p0[0x4D0]; UnkVec4_1045 f4D0; } Vfn_80131008_arg0;
s32 fn_80131008(Obj803FF2BC *arg0) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern const f32 lbl_80572C38;
    f32 mat[12];
    UnkVec4_1045 vec;
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *p;
    if (arg0->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(arg0, 0x43);
        temp_r5 = arg0->f21C;
        if (temp_r3 >= ((T_fn_80131008_temp_r5 *)temp_r5)->f18->f8) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) ((T_fn_80131008_temp_r5 *)temp_r5)->f1C + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (((T_fn_80131008_var_r3 *)var_r3)->f9 == 0) var_r4 = 0;
            else var_r4 = ((T_fn_80131008_var_r3 *)var_r3)->f4;
        } else var_r4 = 0;
    }
    p = fn_801B3700(arg0, var_r4, 0x2BC0, 0);
    if (p == NULL) return 0;
    *(UnkVec4_1045Words *)&vec = *(UnkVec4_1045Words *)&(((Vfn_80131008_arg0 *)arg0)->f4D0);
    vec.y = lbl_80572C38;
    fn_8039E28C(mat);
    fn_8039E544(mat, &vec);
    fn_8039E270((u8 *)p + 0x114, mat);
    ((T_fn_80131008_p *)p)->fE8 |= 2;
    return 1;
}

/* unit-local structs (m2 fork A) */
#define N_fn_80131120_arg0_MEMBERS \
    u8 p0[0x38]; \
    f32 f38;
typedef struct N_fn_80131120_arg0 { N_fn_80131120_arg0_MEMBERS } N_fn_80131120_arg0;
void *fn_80131120(Obj803FF234 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(const void *, ...);
    
    extern const u8 lbl_803BF260[];
    extern const f32 lbl_80572C38;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 id;

    fn_801474CC(arg0, arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)lbl_803FF234);
    arg0->f14 = ((u8 *)lbl_803FF234) + 0xC;
    arg0->f0 = 0x474B414E;
    arg0->f34 = 0;
    ((N_fn_80131120_arg0 *)arg0)->f38 = lbl_80572C38;
    id = ((Vfn_80131120_0 *)(arg0->f2C))->f94;
    if (id == 0x271D) {
        if (lbl_8056FF6C == 0) {
            ((T_lbl_8056FF68 *)lbl_8056FF68)->f244 = 1;
        }
    } else if (id == 0x271E) {
        if (lbl_8056FF6C == 0) {
            ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 = 1;
        }
    }
    fn_8000ECA8((void *) lbl_803BF260);
    return arg0;
}

void *fn_801311E4(Obj803FF234 *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_80147574(void *, s32);
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF260[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_803FF234);
        arg0->f14 = ((u8 *)lbl_803FF234) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF260 + 0x1A));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

static inline f32 *ActorPos_80131268(void *a) {
    fn_801C8D28(a);
    return (f32 *)((u8 *)a + 0x29C);
}
f32 fn_8039DFA8(s32);
f32 fn_8039DFF4(s32);
/* unit-local structs (m2 fork A) */
#define N_SetRingPos_80131268_obj_MEMBERS \
    u8 p0[0x4D0]; \
    f32 f4D0;
typedef struct N_SetRingPos_80131268_obj { N_SetRingPos_80131268_obj_MEMBERS } N_SetRingPos_80131268_obj;
static inline void SetRingPos_80131268(Obj803FF2BC *obj, f32 r, f32 angle) {
    extern const f32 lbl_80572C38;    extern const f32 lbl_80572C3C;
    f32 s = r * fn_8039DFA8((s32)angle);
    f32 c = r * fn_8039DFF4((s32)angle);
    ((N_SetRingPos_80131268_obj *)obj)->f4D0 = c;
    obj->f4D4 = lbl_80572C38;
    obj->f4D8 = s;
    obj->f4DC = lbl_80572C3C;
}

/* unit-local structs (m2 fork A) */
#define N_fn_80131268_arg0_MEMBERS \
    u8 p0[0x38]; \
    f32 f38;
typedef struct N_fn_80131268_arg0 { N_fn_80131268_arg0_MEMBERS } N_fn_80131268_arg0;
#define N_fn_80131268_obj_MEMBERS \
    u8 p0[0x4D0]; \
    f32 f4D0;
typedef struct N_fn_80131268_obj { N_fn_80131268_obj_MEMBERS } N_fn_80131268_obj;
void fn_80131268(Obj803FF234 *arg0) {
    f32 fn_8039DF9C(f32, f32);
    s32 fn_801318CC(Obj803FF234 *);
    s32 fn_801CC49C(void *, void *);
    s32 fn_80381544(f32);
    s32 fn_8039E1C8(s32);
    M2C_UNK fn_80131008(Obj803FF2BC *);
    void fn_80130DD8(Obj803FF2BC *);
    M2C_UNK fn_8016F920(void *, s32);
    M2C_UNK fn_801BD3B4(void *, s32);
    M2C_UNK fn_801BD6F0(void *);
    s32 fn_801BD820(void *);
    extern void *lbl_8056FF68;
    extern const f32 lbl_80572C38;    extern const f32 lbl_80572C3C;    extern const f32 lbl_80572C44;    extern const f32 lbl_80572C48;    extern const f32 lbl_80572C4C;    extern const f32 lbl_80572C50;
    extern const f32 lbl_80572C54;    extern const f32 lbl_80572C58;    extern const f32 lbl_80572C5C;    extern const f32 lbl_80572C60;    extern const f32 lbl_80572C64;    extern const f32 lbl_80572C68;    extern const f32 lbl_80572C6C;
    void *list[7];
    void **slot;
    u32 n;
    u32 i;
    S80131268_e *e;
    void **arr;
    Obj803FF2BC *obj;
    Obj80406E20 *p;
    f32 angle;
    obj = (Obj803FF2BC *)arg0->f2C;
    switch (((u32)arg0->f34)) {
    case 0:
        if (obj->f4E0 != 0) {
            arg0->f34 = 4;
            break;
        }
        arg0->f34++;
    case 1:
        n = fn_801CC49C(list, 0);
        for (i = 0; i < n; i++) {
            slot = &list[i];
            e = (S80131268_e *)(*slot);
            if (fn_8039DF9C(ActorPos_80131268(arg0->f2C)[0] - ActorPos_80131268(e)[0], ActorPos_80131268(arg0->f2C)[2] - ActorPos_80131268(e)[2]) > lbl_80572C44) continue;
            *slot = (i + 1 < 7) ? slot[1] : NULL;
            i--;
            n--;
        }
        if (n == 0) {
            f32 r2;
            f32 r = lbl_80572C48 + fn_8039E128(lbl_80572C4C);
            angle = fn_8039E128(lbl_80572C50);
            SetRingPos_80131268(obj, r, angle);
            if (fn_801318CC(arg0) == 0) {
                u32 k;
                for (k = 0; k < 4; k++) {
                    BOOL found = 0;
                    for (r2 = lbl_80572C4C; r2 < lbl_80572C58; r2 += lbl_80572C54) {
                        SetRingPos_80131268(obj, r2, angle);
                        if (fn_801318CC(arg0)) { found = 1; break; }
                    }
                    if (found) break;
                    angle += (f32)fn_80381544(lbl_80572C5C);
                    if (angle >= (f32)fn_80381544(lbl_80572C60)) angle -= (f32)fn_80381544(lbl_80572C60);
                }
            }
        } else {
            p = (Obj80406E20 *)list[fn_8039E1C8(n)];
            ((N_fn_80131268_obj *)obj)->f4D0 = p->fBC;
            obj->f4D4 = p->fC0;
            obj->f4D8 = p->fC4;
            obj->f4DC = p->fC8;
            obj->f4D4 = lbl_80572C38;
            fn_801318CC(arg0);
        }
        fn_801BFED8(arg0->f2C, ((Obj803FF2BC *)arg0->f2C)->f7E);
        obj->f4E0 = 1;
        fn_80131008(obj);
        fn_801A5B18(arg0->f2C, 6, 0, 0, 1, lbl_80572C38);
        p = (Obj80406E20 *)(void *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64, 0x44C, 0);
        if (p) p->fB0 |= 4;
        ((N_fn_80131268_arg0 *)arg0)->f38 = lbl_80572C64;
        ActorVt_v44_19(arg0->f2C);
        arg0->f34++;
    case 2:
        fn_80130DD8(obj);
        if (((N_fn_80131268_arg0 *)arg0)->f38 > lbl_80572C38) break;
        fn_8016F920(lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f8C : NULL, 0);
        ((N_fn_80131268_arg0 *)arg0)->f38 = lbl_80572C68;
        arg0->f34++;
    case 3:
        if (((N_fn_80131268_arg0 *)arg0)->f38 > lbl_80572C38) break;
        p = (Obj80406E20 *)(void *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64, 0x44C, 0);
        if (p) p->fB0 &= ~4;
        arg0->f4 |= 0x08000000;
        break;
    case 4: {
        void **out;
        u32 cnt;
        u32 j;
        S80131268_a *a;
        obj->f4E0 = 0;
        fn_801B3A84((s32)arg0->f2C, 0x2BC0);
        e = (S80131268_e *)((void *)lbl_8056FFBC);
        e->fBB0 = 0;
        out = (void **)((u8 *)e + 0xBB4);
        cnt = ((Vfn_80131268_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
        arr = (void **)((u8 *)lbl_8056FFBC + 0x228);
        for (j = 0; j < cnt; arr++, j++) {
            BOOL zero;
            a = (S80131268_a *)(*arr);
            a->fA4 &= ~0x01000000;
            if (arg0->f2C == a) continue;
            if (((Vfn_80131268_0 *)(arg0->f2C))->f454 != a->f454) continue;
            zero = fn_801CC084(a->f94) == 0;
            if (!zero) continue;
            if (fn_8039DF9C(((N_fn_80131268_obj *)obj)->f4D0 - ActorPos_80131268(a)[0], obj->f4D8 - ActorPos_80131268(a)[2]) - a->f298 > lbl_80572C6C) continue;
            a->fA4 |= 0x01000000;
            out[e->fBB0] = a;
            e->fBB0++;
        }
        fn_801BD3B4(arg0->f2C, 1);
        arg0->f34++;
    }
    case 5: {
        s32 id = ((T_lbl_8056FF68 *)lbl_8056FF68)->f284;
        if (id) {
            p = (Obj80406E20 *)(void *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64, id, 0);
            if (p) {
                fn_801BD6F0(p);
                if (!fn_801BD820(p)) break;
            }
        }
        arg0->f34++;
    }
    case 6:
        fn_801A5B18(arg0->f2C, 0xE, 1, 0, 1, lbl_80572C38);
        arg0->f34++;
        break;
    case 7:
        if (((Vfn_80131268_lbl_8056FFBC *)lbl_8056FFBC)->f10 == 0) arg0->f4 |= 0x08000000;
        break;
    }
}

void fn_80131888(void *arg0);
void fn_80131B58(Obj803FF070 *arg0);
void fn_80131BC8(Obj803FF260 *arg0);
s32 fn_80131EEC(s32 arg0, s32 arg1);
s32 fn_80131F04(s32 arg0, s32 arg1);
s32 fn_80131F1C(Obj803FF1D8 *arg0, s32 arg1);
M2C_UNK fn_80131F7C(void *arg0, s32 arg1);
M2C_UNK fn_80131FF4(void *arg0, s32 arg1);
M2C_UNK fn_80132064(s32 arg0, s32 arg1);
void fn_801320D0(s32 arg0);
void fn_801320D8(s32 arg0);
void fn_801320E0(s32 arg0, s32 arg1);
void fn_801320E8(s32 arg0, s32 arg1);
void fn_801320F0(s32 arg0, s32 arg1);

M2C_UNK fn_801B7410(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FF1D8[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80132064, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_801320F0, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80131F1C, (void *)fn_80131F04, (void *)fn_80131EEC, (void *)fn_801C7CC8 };
void *lbl_803FF234[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801311E4, (void *)0x00000000, (void *)0x00000000, (void *)fn_801320E8, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80131268, (void *)fn_800F02D8, (void *)fn_80131888 };
void *lbl_803FF260[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80131FF4, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_80131BC8, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_801320E0, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80131B58, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578 };
void *lbl_803FF2BC[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80131F7C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_80130AA4, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80130A64, (void *)0x00000000, (void *)0x00000000, (void *)fn_801320D0, (void *)fn_800F0478, (void *)fn_801320D8, (void *)fn_80130C84, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80130964, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_80130A00, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_80130D54, (void *)fn_80130D84 };

void fn_80131888(void *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572C38;
    f32 step;

    if (((T_fn_80131888_arg0 *)arg0)->f38 > lbl_80572C38) {
        if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            step = lbl_80572C38;
        } else {
            step = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        }
        ((T_fn_80131888_arg0 *)arg0)->f38 -= step;
    }
}

/* unit-local structs (m2 fork A) */
#define N_fn_801318CC_actor_MEMBERS \
    u8 p0[0x4D4]; \
    f32 f4D4;
typedef struct N_fn_801318CC_actor { N_fn_801318CC_actor_MEMBERS } N_fn_801318CC_actor;
s32 fn_801318CC(Obj803FF234 *arg0) {
void fn_803A12B0(void *,void *,f32);
M2C_UNK fn_803A11D0(f32 *,f32 *,s32);
M2C_UNK fn_80175364(void *,s32);
M2C_UNK fn_80174E00(void *,s32);
M2C_UNK fn_80174E6C(void *,s32);
M2C_UNK fn_8006063C(void *,void *);
void *fn_80175AB8(void *,s32,void *,void *,void *,s32);

u8 query[0x90];
s32 list[6];
Vec4f_ED64 end,start,b,a,c,t1,t2,t3;
void *actor=arg0->f2C;
void *world,*hit,*base;
s32 id, group, value;
list[4]=0; list[0]=0;list[1]=0;list[2]=0;list[3]=0;
fn_803A12B0(&t1,lbl_803C4928,1000.0f);
a=t1;
fn_803A11D0(t2.v,(f32*)((u8*)actor+0x4D0),(s32)&a);
b=t2;
start.v[0]=b.v[0];start.v[1]=b.v[1];start.v[2]=b.v[2];start.v[3]=b.v[3];
fn_803A12B0(&t3,lbl_803C4928,(-2000.0f));
c=t3;
((T_fn_801318CC_base *)((Vfn_801318CC_lbl_8056FFBC *)lbl_8056FFBC)->f60)->fF4&=~8;
end.v[0]=c.v[0];end.v[1]=c.v[1];end.v[2]=c.v[2];end.v[3]=c.v[3];
((T_fn_801318CC_base *)((Vfn_801318CC_lbl_8056FFBC *)lbl_8056FFBC)->f60)->fF4&=~16;
fn_80175364(list,1);
fn_80174E00(query,0);
id=((Vfn_801318CC_1 *)(arg0->f2C))->f90;
((T_fn_801318CC_query *)query)->f80=id;
value=(s16)id;
if(((T_fn_801318CC_query *)query)->f82<0) ((T_fn_801318CC_query *)query)->f82=value;
*(Vec4f_ED64*)query=start;
*(Vec4f_ED64*)(query+16)=end;
((T_fn_801318CC_query *)query)->f40=4;
fn_8006063C(query+0x4C,query);
world=((Vfn_801318CC_lbl_8056FFBC *)lbl_8056FFBC)->f60;
group=((Vfn_801318CC_1 *)(arg0->f2C))->f454;
base=world; if(world) base=(u8*)world+0x48;
hit=fn_80175AB8(world,group,query,base,list,1);
if(!hit) {fn_80174E6C(query,-1);return 0;}
((N_fn_801318CC_actor *)actor)->f4D4=((T_fn_801318CC_hit *)hit)->f4;
fn_80174E6C(query,-1);return 1;
}

void *fn_80131B0C(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FF260);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FF260) + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = 0;
    return arg0;
}

void fn_80131B58(Obj803FF070 *arg0) {
    void *p;

    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x1A);
    p = FindObject(0x44C);
    if (p != NULL) {
        ((T_fn_80131B58_p *)p)->fB0 &= ~4;
    }
    fn_8018CD3C(arg0);
}

void fn_80131BC8(Obj803FF260 *arg0){
 M2C_UNK fn_803ABC68(void*);M2C_UNK fn_801B3A84(s32,s32);M2C_UNK fn_801B4074(s32,s32,s32,s32);
 int fn_8019F208(s32,s32,s32);M2C_UNK fn_8019F2E8(s32,s32,s32);
 M2C_UNK fn_8039E28C(void*);M2C_UNK fn_8039E544(void*,void*);
 
 f32 matrix[12];
 void *saved,*obj,*table,*entry,*result;
 u32 index;
 s32 value,chosen;
 u32 i;
 fn_803ABC68(arg0);
 switch(arg0->f88){
 case 0:arg0->f88++;
 case 1:
 chosen=-1;
 for(i=0;i<3;i++){
 s32 id=arg0->f4C->f94;
 if(id==0x271D){
 if((u32)arg0->f4C==(u32)fn_8019F208(lbl_8056FFBC+0x64,0x271D,i)){
 if(i==0)chosen=111;else if(i==1)chosen=222;else chosen=333;break;
 }
 }else if(id==0x271E){
 if((u32)arg0->f4C==(u32)fn_8019F208(lbl_8056FFBC+0x64,0x271E,i)){
 if(i==0)chosen=444;else if(i==1)chosen=555;else chosen=666;break;
 }
 }else break;
 }
 if(chosen>=0)fn_801B4074((s32)arg0->f4C,22,chosen,1);
 arg0->f88++;
 case 2:
 if(arg0->f64<30.0f)return;
 arg0->f88++;
 case 3:
 saved=arg0->f4C;
 fn_801B3A84((s32)saved,22);
obj=arg0->f4C;
 if(((Obj803FF2BC *)obj)->f21C==NULL)value=0;
 else{
 index=fn_801B2D10(obj,0x44);table=((Obj803FF2BC *)obj)->f21C;
 if(index>=((T_fn_80131008_temp_r5 *)table)->f18->f8)entry=NULL;
 else entry=(u8*)((T_fn_80131008_temp_r5 *)table)->f1C+index*12;
 if(entry!=NULL){if(((T_fn_80131BC8_entry *)entry)->f9==0)value=0;else value=((T_fn_80131BC8_entry *)entry)->f4;}
 else value=0;
 }
 fn_801B3700(arg0->f4C,value,22,1);
obj=arg0->f4C;
 if(((Obj803FF2BC *)obj)->f21C==NULL)value=0;
 else{
 index=fn_801B2D10(obj,0x44);table=((Obj803FF2BC *)obj)->f21C;
 if(index>=((T_fn_80131008_temp_r5 *)table)->f18->f8)entry=NULL;
 else entry=(u8*)((T_fn_80131008_temp_r5 *)table)->f1C+index*12;
 if(entry!=NULL){if(((T_fn_80131BC8_entry *)entry)->f9<=1)value=0;else value=((T_fn_80131BC8_entry *)entry)->f4+12;}
 else value=0;
 }
 result=fn_801B3700(arg0->f4C,value,22,0);
if(result){
 fn_8039E28C(matrix);fn_8039E544(matrix,(u8*)saved+0x4D0);
 fn_8039E270((u8*)result+0x114,matrix);((T_fn_80131BC8_result *)result)->fE8|=2;
 }
 ((Obj80406E20V *)arg0->f4C)->m801BE074(26,1,-1);
 arg0->f88++;
 case 4:
 fn_80130DD8(arg0->f4C);
 result=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x44C,0);
 if(result)((T_fn_80131BC8_result *)result)->fB0|=4;
 }
}

s32 fn_80131EEC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_80131F04(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110(void *, s32);

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110((void *)arg0, arg1);
}

s32 fn_80131F1C(Obj803FF1D8 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_80131120(Obj803FF234 *, s32, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_80131120((Obj803FF234 *)temp_r3, (s32) temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK fn_80131F7C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80131FF4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80132064(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}

void fn_801320D0(s32 arg0) {
    M2C_UNK fn_80131F7C(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_80131F7C)(arg0 - 0x34);
}

void fn_801320D8(s32 arg0) {
    void fn_80130C84(Obj803FF2BC *arg0, s32 arg1);
    ((void (*)(s32))fn_80130C84)(arg0 - 0x34);
}

void fn_801320E0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80131FF4(void *, s32);
    fn_80131FF4((void *)(arg0 - 0x34), arg1);
}

void fn_801320E8(s32 arg0, s32 arg1) {
    void *fn_801311E4(Obj803FF234 *, s32);
    fn_801311E4((Obj803FF234 *)(arg0 - 0x14), arg1);
}

void fn_801320F0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80132064(s32, s32);
    fn_80132064(arg0 - 0x34, arg1);
}

void fn_801320F8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80132168(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_80132168)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80132168(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_801308FC *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_801308FC_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_801308FC_f21C *)table)->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

/* data (moved from auto_data/rodata_803BEFD0.c) */
extern const u8 lbl_803BF260[56] = "[SLG][Think] Start akagi.\0[SLG][Think] End akagi.";

} /* extern "C" */

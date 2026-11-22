/* Functions from 0x801CDA38 to 0x801CDD3C, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801CDA38: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801CDA38_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801CDA38 { S_Actor_SetPosFrom_801CDA38_MEMBERS } S_Actor_SetPosFrom_801CDA38;
/* S_Actor_SetRotFrom_801CDA38: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801CDA38_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801CDA38 { S_Actor_SetRotFrom_801CDA38_MEMBERS } S_Actor_SetRotFrom_801CDA38;
/* S_fn_80197728_801CDA38: first parameter of fn_80197728 */
#define S_fn_80197728_801CDA38_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801CDA38 { S_fn_80197728_801CDA38_MEMBERS } S_fn_80197728_801CDA38;
/* S_Actor_SetPosFrom_p1: pointer type inferred from use (tinf): Actor_SetPosFrom:src */
#define S_Actor_SetPosFrom_p1_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S_Actor_SetPosFrom_p1 { S_Actor_SetPosFrom_p1_MEMBERS } S_Actor_SetPosFrom_p1;
/* S_Actor_SetRotFrom_p1: pointer type inferred from use (tinf): Actor_SetRotFrom:src */
#define S_Actor_SetRotFrom_p1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct S_Actor_SetRotFrom_p1 { S_Actor_SetRotFrom_p1_MEMBERS } S_Actor_SetRotFrom_p1;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801CDBF4_arg1 T_fn_801CDBF4_arg1;
#define T_fn_801CDBF4_arg1_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_801CDBF4_arg1 { T_fn_801CDBF4_arg1_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

extern void *lbl_8056FF88;

struct ActorVt;

struct ActorVt {
    u8 pad[0x10];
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
};

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

s32 fn_80381544(f32);

static inline s32 ScaleToInt(f32 value) {
    extern const f32 lbl_80573924;

    return fn_80381544(lbl_80573924 * value);
}

static void fn_80197728(S_fn_80197728_801CDA38 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_801CD7AC(void *arg0);

u64 fn_801CD824(void *arg0, const void *arg1);

void fn_801CDA38(void *arg0, f32 *arg1) {
    M2C_UNK fn_801CD7AC(void *arg0);
    M2C_UNK fn_8021C284(s32, const char *, ...);
    extern const char lbl_803C4C58[];
    extern const f32 lbl_80573920;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 x;
    f32 y;
    f32 z;

    fn_8021C284(fn_801CD7AC(arg0), lbl_803C4C58 + 0x55, &sp10, &spC, &sp8);
    z = sp8;
    y = spC;
    x = sp10;
    arg1[0] = x;
    arg1[1] = y;
    arg1[2] = z;
    arg1[3] = lbl_80573920;
}

void fn_801CDAA4(void *arg0, s32 *arg1) {
    M2C_UNK fn_801CD7AC(void *arg0);
    M2C_UNK fn_8021C284(s32, const char *, ...);
    extern const char lbl_803C4C58[];
    f32 sp10;
    f32 spC;
    f32 sp8;
    s32 temp_r31;
    s32 temp_r30;

    fn_8021C284(fn_801CD7AC(arg0), lbl_803C4C58 + 0x55, &sp10, &spC, &sp8);
    temp_r30 = ScaleToInt(sp8);
    temp_r31 = ScaleToInt(spC);
    arg1[0] = ScaleToInt(sp10);
    arg1[1] = temp_r31;
    arg1[2] = temp_r30;
}

void fn_801CDB44(void *arg0, f32 *arg1) {
    M2C_UNK fn_801CD7AC(void *arg0);
    M2C_UNK fn_8021C284(s32, const char *, ...);
    extern const char lbl_803C4C58[];

    fn_8021C284(fn_801CD7AC(arg0), lbl_803C4C58 + 0x60, arg1, arg1 + 1, arg1 + 2, arg1 + 4);
}

void fn_801CDB94(void *arg0, f32 *arg1) {
    M2C_UNK fn_801CD7AC(void *arg0);
    M2C_UNK fn_8021C284(s32, const char *, ...);
    extern const char lbl_803C4C58[];

    fn_8021C284(fn_801CD7AC(arg0), lbl_803C4C58 + 0x70, arg1, arg1 + 1, arg1 + 2, arg1 + 4, arg1 + 5, arg1 + 6, arg1 + 8);
}

void fn_801CDBF4(void *arg0, f32 *arg1) {
    M2C_UNK fn_801CD7AC(void *arg0);
    M2C_UNK fn_8021C284(s32, const char *, ...);
    extern const char lbl_803C4C58[];
    extern const f32 lbl_80573920;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 x;
    f32 y;
    f32 z;

    fn_8021C284(fn_801CD7AC(arg0), lbl_803C4C58 + 0x8C, &sp14, &sp10, &spC, &sp8);
    z = spC;
    y = sp10;
    x = sp14;
    arg1[0] = x;
    arg1[1] = y;
    arg1[2] = z;
    arg1[3] = lbl_80573920;
    ((T_fn_801CDBF4_arg1 *)arg1)->f10 = ScaleToInt(sp8);
}

u32 fn_801CDC78(void *arg0) {
    struct Self {
        u8 pad[0x14];
        u32 time[2];
    };
    union Time {
        u64 v;
        u32 w[2];
    };
    u64 fn_803AD394(void *);
    u64 fn_801CD824(void *arg0, const void *arg1);
    struct Self *self;
    union Time old;
    union Time cur;

    self = (struct Self *) arg0;
    old.v = fn_803AD394(self->time);
    cur.v = fn_801CD824(self, self->time);
    self->time[0] = cur.w[0];
    self->time[1] = cur.w[1];
    return old.w[1];
}

f32 fn_801CDCD0(void *arg0) {
    struct Self {
        u8 pad[0x14];
        u32 time[2];
    };
    union Time {
        u64 v;
        u32 w[2];
        f32 f[2];
    };
    u64 fn_803AD394(void *);
    u64 fn_801CD824(void *arg0, const void *arg1);
    struct Self *self;
    union Time old;
    union Time cur;
    f32 ret;

    self = (struct Self *) arg0;
    old.v = fn_803AD394(self->time);
    ret = old.f[1];
    cur.v = fn_801CD824(self, self->time);
    self->time[0] = cur.w[0];
    self->time[1] = cur.w[1];
    return ret;
}

extern const f32 lbl_80573920 = 1.0f;  /* 0x80573920 */
extern const f32 lbl_80573924 = 182.044449f;  /* 0x80573924 */

} /* extern "C" */

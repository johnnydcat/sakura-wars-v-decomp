/* Functions from 0x8014EA08 to 0x8014EDB0, a part of text_8014B3A8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80402E70.h"
#include "cpp/Sub34.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_releaseRef_ref T_releaseRef_ref;
typedef struct T_fn_8014EB9C_p T_fn_8014EB9C_p;
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x294]; \
    s32 f294; \
    u8 p298[0x8]; \
    s32 f2A0;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x68]; \
    void *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_releaseRef_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_releaseRef_ref { T_releaseRef_ref_MEMBERS };
#define T_fn_8014EB9C_p_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_8014EB9C_p { T_fn_8014EB9C_p_MEMBERS };

extern "C" {

typedef enum EventMode8014 { EventModeIdle8014 = 1, EventModeActive8014 = 2 } EventMode8014;

typedef struct Variant {
    union { f32 f; s32 i; } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

M2C_UNK fn_8037D0E8(void *, s32);

static inline void releaseRef(void **slot) {
    void *ref;

    if (slot != NULL) {
        ref = *slot;
        if (ref != NULL) {
            if (--((T_releaseRef_ref *)ref)->f8 == 0) {
                fn_8037D0E8(ref, 0);
            }
        }
    }
}

M2C_UNK fn_8000ED4C(void *, ...);

void fn_8014B5B4(void *arg0);

void fn_8014BCB0(void *arg0);

s32 fn_8014BFF0(void *arg0);

M2C_UNK fn_801A5B18(void*,s32,s32,s32,s32,f32);
M2C_UNK fn_801CC03C(void *, s32);
s32 fn_801CC49C(void *, void *);

void *fn_8014EA08(Obj80401D18 *arg0) {
    void fn_8015D690(void *);
    M2C_UNK fn_801CC03C(void *, s32);
    s32 fn_801CC49C(void *, void *);
    extern void *lbl_80401D18[];
    extern void *lbl_8056FF68;
    s32 buf[8];
    s32 temp_r0;

    fn_8015D690(arg0);
    arg0->f10 = ((s32 *)lbl_80401D18);
    arg0->f34 = ((s32 *)lbl_80401D18) + 0xE;
    arg0->f0 = 0x4D484153;
    arg0->f194 = 5;
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = -1;
    buf[3] = 8;
    buf[4] = -1;
    buf[5] = 0;
    buf[6] = -1;
    buf[7] = 4;
    fn_801CC03C(buf, 0);
    arg0->f1C4 = fn_801CC49C((u8 *) arg0 + 0x1A8, buf);
    temp_r0 = ((T_lbl_8056FF68 *)lbl_8056FF68)->f294;
    arg0->f1A0 = temp_r0;
    if (temp_r0 == 0) {
        arg0->f19C = 1;
    }
    return arg0;
}

M2C_UNK fn_8014EAC8(void *arg0, s32 arg1) {
    M2C_UNK fn_8015D730(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8015D730(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

typedef struct V_fn_8014EB20_arg0_arg0_f1C8_4 {
    u8 p0[0x1A8];
    s32 f1A8;
} V_fn_8014EB20_arg0_arg0_f1C8_4;
void fn_8014EB20(Obj80401D18 *arg0) {
    M2C_UNK fn_8015DA0C(void);
    M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
    extern void *lbl_8056FFBC;

    fn_8015DA0C();
    if (arg0->f4C == 9 && fn_8014BFF0(arg0) != 0) {
        fn_801A5B18(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68, 0x19,
                    ((V_fn_8014EB20_arg0_arg0_f1C8_4 *)((u8 *) arg0 + arg0->f1C8 * 4))->f1A8, 0, 1, 0.0f);
        arg0->f4C = 1;
    }
}

void fn_8014EB9C(Obj80401D18 *arg0) {
    extern u8 lbl_80401CF0[];
    s32 idx;
    void *p;

    fn_8014BCB0(arg0);
    idx = -1 - arg0->f190;
    if (idx >= arg0->f5C) {
        fn_8000ED4C(lbl_80401CF0);
        p = NULL;
    } else {
        p = ((void **)arg0->f58)[idx];
    }
    ((T_fn_8014EB9C_p *)p)->fA4 &= ~1;
    ((Sub34V *)&arg0->f34)->m8019A3D0(0x75);
}
void fn_8014EC24(Obj80401D18 *arg0) {
    ((Sub34V *)&arg0->f34)->m8019A3D0(0x76);
}

typedef struct V_fn_8014EC38_arg0_arg0_f1C8_4 {
    u8 p0[0x1A8];
    void * f1A8;
} V_fn_8014EC38_arg0_arg0_f1C8_4;
typedef struct V_fn_8014EC38_arg0_arg0_f1C8_4__f1A8 {
    u8 p0[0x94];
    s32 f94;
} V_fn_8014EC38_arg0_arg0_f1C8_4__f1A8;
void fn_8014EC38(Obj80401D18 *arg0) {
    void fn_800A6B68(void *, s32, s32);
    s32 fn_800A6BDC(s32, s32, void *);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    
    Variant r;
    Variant w;
    s32 value;
    s32 id;
    s32 cur;

    if (lbl_8056FF6C == 0) {
        ((T_lbl_8056FF68 *)lbl_8056FF68)->f294--;
    }
    id = ((V_fn_8014EC38_arg0_arg0_f1C8_4__f1A8 *)((V_fn_8014EC38_arg0_arg0_f1C8_4 *)((char *)arg0 + arg0->f1C8 * 4))->f1A8)->f94 * 16 + 8;
    fn_800A6B68(&r, 1, id);
    if (r.type == 0) value = r.value.i;
    else if (r.type == 1) value = (s32)r.value.f;
    else value = 0;
    releaseRef(&r.obj);
    w.obj = NULL;
    w.value.i = value + 1;
    w.type = 0;
    fn_800A6BDC(1, id, &w);
    releaseRef(&w.obj);
    cur = ((V_fn_8014EC38_arg0_arg0_f1C8_4__f1A8 *)((V_fn_8014EC38_arg0_arg0_f1C8_4 *)((char *)arg0 + arg0->f1C8 * 4))->f1A8)->f94;
    if (lbl_8056FF6C == 0) {
        ((T_lbl_8056FF68 *)lbl_8056FF68)->f2A0 = cur;
    }
    arg0->f4C = 9;
    arg0->f54 = 10.0f;
}

void fn_8014EDA0(void) {

}

void fn_8014EDA4(void) {

}

void fn_8014EDA8(s32 arg0) {
    M2C_UNK fn_8014EAC8(s32);
    fn_8014EAC8(arg0 - 0x34);
}

/* data (moved from auto_data/data_80401CA0.c) */
extern void fn_8015D824();
extern void fn_803ABC64();
extern void fn_8015DC10();
extern void fn_8015DCB0();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8015D788();
extern void fn_8019A3D0();
extern void fn_800F0240();

void *lbl_80401D18[24] = {
    0, 0, &fn_8014EAC8, &fn_8015D824,
    &fn_803ABC64, &fn_8014EB20, &fn_8014B5B4, &fn_8015DC10,
    &fn_8015DCB0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8015D788, 0, 0,
    &fn_8014EDA8, &fn_8019A3D0, &fn_800F0240, &fn_8014EB9C,
    &fn_8014EDA4, &fn_8014EC24, &fn_8014EC38, &fn_8014EDA0
};

} /* extern "C" */

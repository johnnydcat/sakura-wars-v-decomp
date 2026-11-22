/* Functions from 0x80193AF0 to 0x80193EFC, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FF848.h"
#include "cls/Obj804058A8.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80193AF0: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_80193AF0_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_80193AF0 { S_Actor_SetPosFrom_80193AF0_MEMBERS } S_Actor_SetPosFrom_80193AF0;
/* S_Actor_SetRotFrom_80193AF0: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_80193AF0_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_80193AF0 { S_Actor_SetRotFrom_80193AF0_MEMBERS } S_Actor_SetRotFrom_80193AF0;
/* S_StageHasPending193BB0_80193AF0: first parameter of StageHasPending193BB0 */
#define S_StageHasPending193BB0_80193AF0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
typedef struct S_StageHasPending193BB0_80193AF0 { S_StageHasPending193BB0_80193AF0_MEMBERS } S_StageHasPending193BB0_80193AF0;
#include "cls/Obj80406F80.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj80406F80_f4C Obj80406F80_f4C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_Actor_SetRotFrom_src T_Actor_SetRotFrom_src;
typedef struct T_Actor_SetPosFrom_src T_Actor_SetPosFrom_src;
typedef struct T_fn_80193BA8_arg0 T_fn_80193BA8_arg0;
typedef struct T_fn_80193E88_arg0 T_fn_80193E88_arg0;
typedef struct T_80193AF0_8 T_80193AF0_8;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    s32 f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj80406F80_f4C_MEMBERS \
    u8 p0[0x1B4]; \
    s32 f1B4;
struct Obj80406F80_f4C { Obj80406F80_f4C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_Actor_SetRotFrom_src_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_Actor_SetRotFrom_src { T_Actor_SetRotFrom_src_MEMBERS };
#define T_Actor_SetPosFrom_src_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_Actor_SetPosFrom_src { T_Actor_SetPosFrom_src_MEMBERS };
#define T_fn_80193BA8_arg0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_80193BA8_arg0 { T_fn_80193BA8_arg0_MEMBERS };
#define T_fn_80193E88_arg0_MEMBERS \
    u8 p0[0x48]; \
    u32 f48; \
    u8 p4C[0x18]; \
    f32 f64;
struct T_fn_80193E88_arg0 { T_fn_80193E88_arg0_MEMBERS };
#define T_80193AF0_8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_80193AF0_8 { T_80193AF0_8_MEMBERS };

typedef struct Obj80193AF0 { s32 id; u8 pad04[12]; u8 *vptr; u8 pad14[32]; u8 *stateVptr; u8 pad38[40]; s32 timer; f32 elapsed; } Obj80193AF0;

M2C_UNK fn_801B1148(s32, s32, s32, s32);
static inline s32 StageHasPending193BB0(void *stage) {
    s32 active=0;
    if(((S_StageHasPending193BB0_80193AF0 *)stage)->f4!=0 || ((S_StageHasPending193BB0_80193AF0 *)stage)->f8!=0)active=1;
    return active;
}

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_801B3688(const void *, s32);

M2C_UNK fn_803ABC60(void *);

M2C_UNK fn_801BE2D0(void *);
M2C_UNK fn_801BE340();

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

void fn_801C02F0(void *,s32);

void fn_801C19C8(void *,s32);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

M2C_UNK fn_801C19FC(s32);

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

s32 fn_801CC084(s32);

void fn_801BE33C(s32);

M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);

extern void fn_800F0240();
extern void fn_800F02DC();
M2C_UNK fn_80134FBC(s32);
void fn_80193B68(Obj80406F80 *arg0);
void fn_80193BA8(T_fn_80193BA8_arg0 *arg0);
void fn_80193BB0(Obj804058A8 *arg0);
void fn_80193E5C(void *arg0);
void fn_80193E88(T_fn_80193E88_arg0 *arg0);
void fn_80193EF4(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804058A8[22] = {
    0, 0, &fn_80134FBC, &fn_80193BB0,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80193E5C,
    &fn_803ABC74, &fn_80193E88, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80193B68, 0, 0,
    &fn_80193EF4, &fn_8019A3D0, &fn_800F0240, &fn_80193BA8,
    &fn_800F02DC, 0
};  /* 0x804058A8 size 0x58 */

void *fn_80193AF0(void *arg0) {
 
 Obj80193AF0 *obj = (Obj80193AF0 *)arg0;
 u8 *p;
 f32 v;
 ((M2C_UNK (*)(void *))fn_801BE204)(arg0);
 p=(u8 *)lbl_804058A8;
 v=0.0f;
 obj->vptr=p;
 obj->stateVptr=p+0x38;
 obj->id=0x4E544445;
 obj->timer=0;
 obj->elapsed=v;
 ((StateObj *)((u8*)arg0+0x34))->SetState(0x56);
 return arg0;
}

void fn_80193B68(Obj80406F80 *arg0) {
    M2C_UNK fn_801BE2D0(void *);
    Obj80406F80_f4C *p;

    p = (Obj80406F80_f4C *)arg0->f4C;
    Actor_fn_801B3A84(p, p->f1B4);
    fn_801BE2D0(arg0);
}

void fn_80193BA8(T_fn_80193BA8_arg0 *arg0) {
    M2C_UNK fn_801C19FC(s32);
    fn_801C19FC(arg0->f4C);
}

void fn_80193BB0(Obj804058A8 *arg0) {
    M2C_UNK fn_803ABC60(void *);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    s32 fn_801B3688(const void *, s32);
    void fn_801C0CC0(void *arg0);
    void fn_801BE980(void *);
    void fn_801C2F74(void *);
    void fn_801C3378(void *);
    s32 fn_801CC084(s32);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;

    s32 kind;
    void *obj;
    s32 flag;
    s32 value;
    void *p;
    s32 state;

    fn_803ABC60(arg0);
    if ((arg0->f48 & 3) != 0) {
        return;
    }
    switch (arg0->f60) {
    case 0:
        if (M2C_FIELD(arg0->f4C, u32 *, 0xAC) & 9) {
            arg0->f60 = 3;
            break;
        }
        arg0->f60 = arg0->f60 + 1;
        /* fallthrough */
    case 1:
        fn_801B1148(((s32)arg0->f4C), 8, 0, -1);
        if (M2C_FIELD(arg0->f4C, s32 *, 0x3FC) != 0x18
            && M2C_FIELD(arg0->f4C, s32 *, 0x3FC) != 4) {
            fn_801C02F0(arg0->f4C, 5);
        }
        if ((arg0->f48 & 0x11) == 0) {
            ((Obj80406E20V *) arg0->f4C)->m801BE074(1, 1, -1);
        }
        if ((arg0->f48 & 0x101) == 0) {
            fn_801C19C8(arg0->f4C, 1);
        }
        state = arg0->f60 + 1;
        arg0->f64 = 0.0f;
        arg0->f60 = state;
        /* fallthrough */
    case 2:
        obj = arg0->f4C;
        flag = 0;
        if (M2C_FIELD(obj, u32 *, 0xAC) & 0x100) {
            flag = 1;
        } else {
            kind = 0;
            if (fn_801CC084(M2C_FIELD(obj, s32 *, 0x94)) == 1
                || fn_801CC084(M2C_FIELD(obj, s32 *, 0x94)) == 2) {
                kind = 1;
            }
            if (kind != 0) {
                if (arg0->f64 >= 4.0f
                    && fn_801B3688(arg0->f4C, 8) != 0) {
                    flag = 1;
                }
            } else {
                p = arg0->f4C;
                if (((T_80193AF0_8 *)M2C_FIELD(p, void **, 0x1A8))->f48 == 0) {
                    value = 1;
                } else {
                    value = M2C_FIELD(p, u32 *, 0xB0) & 0x80000000;
                }
                if (value != 0 && fn_801B3688(arg0->f4C, 8) != 0) {
                    flag = 1;
                }
            }
        }
        if (flag == 0) {
            break;
        }
        arg0->f60 = arg0->f60 + 1;
        /* fallthrough */
    case 3:
        fn_801BE980(arg0->f4C);
        if (M2C_FIELD(arg0->f4C, s32 *, 0x94) != 0xBBC
            && M2C_FIELD(arg0->f4C, s32 *, 0x94) != 0x2718) {
            arg0->f60 = arg0->f60 + 1;
            break;
        }
        goto block_43;
    case 4:
        value=StageHasPending193BB0(lbl_8056FFBC);
        if (value != 0) {
            fn_801C0CC0(arg0->f4C);
            break;
        }
    block_43:
        value = lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : 0;
        fn_801C2F74((void *) value);
        value = lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : 0;
        fn_801C3378((void *) value);
        arg0->f60 = arg0->f60 + 1;
        break;
    }
}

void fn_80193E5C(void *arg0) {
 fn_801BE33C((long)arg0);
 if (arg0) return;
}

void fn_80193E88(T_fn_80193E88_arg0 *arg0) {
    M2C_UNK fn_801BE340();
    extern void *lbl_8056FFC8;
    
    f32 v;
    T_lbl_8056FFC8 *p;

    fn_801BE340();
    if ((arg0->f48 & 3) == 0) {
        p = (T_lbl_8056FFC8 *)lbl_8056FFC8;
        if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            v = 0.0f;
        } else {
            v = p->f50;
        }
        arg0->f64 = arg0->f64 + v;
    }
}

void fn_80193EF4(s32 arg0) {
    M2C_UNK fn_80134FBC(s32);
    fn_80134FBC(arg0 - 0x34);
}

static void fn_80197728(Obj804058A8 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(((s32)arg0->f4C), 0x2A94);
}

extern const char lbl_803C2BB0[];

void fn_801B3A84(void *arg0, s32 arg1);

void fn_801BE980(void *arg0);

void fn_801C0CC0(void *arg0);

void fn_801C2F74(void *arg0);

void fn_801C3378(void *arg0);

} /* extern "C" */

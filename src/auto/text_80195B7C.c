/* Functions from 0x80195B7C to 0x80195D74, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80195B7C: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_SetPosFrom_80195B7C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_80195B7C { S_Actor_SetPosFrom_80195B7C_MEMBERS } S_Actor_SetPosFrom_80195B7C;
/* S_fn_80197728_80195B7C: first parameter of fn_80197728 */
#define S_fn_80197728_80195B7C_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80195B7C { S_fn_80197728_80195B7C_MEMBERS } S_fn_80197728_80195B7C;

M2C_UNK fn_801B1148(s32, s32, s32, s32);

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

M2C_UNK fn_803ABC60();

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

#include "cpp/Obj80406E20.hpp"

 static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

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

void fn_801BE33C();

M2C_UNK fn_8037D0E8(void *, M2C_UNK);

void fn_801BE378(void *arg0);

M2C_UNK fn_801BE204();

extern void fn_800F0240();
extern void fn_800F02DC();
void fn_80195C24(void);
void fn_80195C28(void);
void fn_80195C2C(Obj80405AB8 *arg0);
M2C_UNK fn_80195D00(void *arg0, s32 arg1);
void fn_80195D6C(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405AB8[22] = {
    0, 0, &fn_80195D00, &fn_80195C2C,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801BE33C,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80195C24, 0, 0,
    &fn_80195D6C, &fn_8019A3D0, &fn_800F0240, &fn_80195C28,
    &fn_800F02DC, 0
};  /* 0x80405AB8 size 0x58 */

void *fn_80195B7C(Obj80405AB8 *arg0) {
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    M2C_UNK fn_801BE204();
    s32 fn_8036AF70(s32);
    s32 fn_8036AF8C(s32);
    f32 fn_8039E128(s32);

    fn_801BE204(arg0);
    arg0->f10 = lbl_80405AB8;
    arg0->f34 = &lbl_80405AB8[14];
    arg0->f0 = 0x59415453;
    fn_801B1148((s32)arg0->f4C, 0, 0, -1);
    if (1.0f == M2C_FIELD((void *)((Obj80406808 *)arg0->f4C)->f238, f32 *, 0x794)) {
        ((Obj80406E20 *)arg0->f4C)->f1C8 = fn_8039E128(fn_8036AF70(((Obj80406E20 *)arg0->f4C)->f1A8));
        ((Obj80406E20 *)arg0->f4C)->f1D0 = fn_8039E128(fn_8036AF8C(((Obj80406E20 *)arg0->f4C)->f1A8));
    }
    return arg0;
}

void fn_80195C24(void) {
    M2C_UNK fn_801BE2D0();

    fn_801BE2D0();
}

void fn_80195C28(void) {

}

void fn_80195C2C(Obj80405AB8 *arg0) {
    M2C_UNK fn_803ABC60();
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_801BE378(void *arg0);
    
    Variant v;
    void *obj;
    s32 result;
    s32 count;

    fn_803ABC60();
    if (((s32)arg0->f48 & 3) == 0) {
        fn_800A6B68(&v, 1, 5);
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
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (result == 0) {
            ((void (*)(void *, s32, s32, s32, s32, f32)) fn_801BE378)(arg0, 2, 0, 0, 0, 0.0f);
        }
    }
}

M2C_UNK fn_80195D00(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80195D6C(s32 arg0) {
    M2C_UNK fn_80195D00();
    fn_80195D00(arg0 - 0x34);
}

static void fn_80197728(S_fn_80197728_80195B7C *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);


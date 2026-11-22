/* Functions from 0x80194B70 to 0x80194D98, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cpp/Obj80406E20.hpp"
/* structs of this unit (struct conversion, hgen) */

extern "C" {
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj80406808_f1A8 Obj80406808_f1A8;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x44]; \
    struct T_lbl_8056FFBC_f50 *f50;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj80406808_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj80406808_f1A8 { Obj80406808_f1A8_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x210]; \
    s32 f210;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_801B3688(const void *, s32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

static inline BOOL Game_IsBusy(void) {
    extern void *lbl_8056FFBC;
    BOOL busy = FALSE;

    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f4 != 0 || ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 != 0) {
        busy = TRUE;
    }
    return busy;
}

M2C_UNK fn_801BFED8(void *, s32);

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

void fn_801CBE8C(void *);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

static inline void Actor_v18(void *p, s32 arg) { ((Obj80406E20V *) p)->m8019A3D0(arg); } 

void fn_801BE33C(s32);

M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);

extern void fn_800F0240();
extern void fn_800F02DC();
M2C_UNK fn_8010FD18(s32);
void fn_80194C34(void);
void fn_80194C38(void);
void fn_80194C3C(Obj804059B0 *arg0);
void fn_80194D64(void *arg0);
void fn_80194D90(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804059B0[22] = {
    0, 0, &fn_8010FD18, &fn_80194C3C,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80194D64,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80194C34, 0, 0,
    &fn_80194D90, &fn_8019A3D0, &fn_800F0240, &fn_80194C38,
    &fn_800F02DC, 0
};  /* 0x804059B0 size 0x58 */

void *fn_80194B70(Obj804059B0 *arg0) {
    
    extern void *lbl_8056FFBC;
    T_lbl_8056FFBC_f50 *obj;
    s32 val;

    ((M2C_UNK (*)(void *))fn_801BE204)(arg0);
    arg0->f10 = lbl_804059B0;
    arg0->f34 = &lbl_804059B0[14];
    arg0->f0 = 0x454E4547;
    arg0->f60 = 0;
    obj = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    val = obj == NULL ? 0 : obj->f210;
    ((Obj80406808 *)arg0->f4C)->fA0 += val;
    fn_801B1148((s32)arg0->f4C, 0x42, 0, -1);
    fn_801BFED8(arg0->f4C, ((Obj80406808 *)arg0->f4C)->f7E);
    fn_801CBE8C(arg0->f4C);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x50);
    return arg0;
}

void fn_80194C34(void) {
    M2C_UNK fn_801BE2D0();

    fn_801BE2D0();
}

void fn_80194C38(void) {

}

void fn_80194C3C(Obj804059B0 *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_801B3688(const void *, s32);
    void fn_801BFC14(s32);
    s32 fn_801C113C(void *);
    s32 var_r0;
    Obj80406808 *temp_r4;
    s32 temp;

    fn_803ABC60();
    if ((s32)arg0->f48 & 3) {
        return;
    }
    switch (arg0->f60) {
    case 0:
        arg0->f60 += 1;
    case 1:
        if (fn_801B3688((const void *)((s32)arg0->f4C), (long)0x42) != 0) {
            temp = fn_801C113C((void *)((s32)arg0->f4C)) == 1;
            if (temp == 0) {
                temp_r4 = (Obj80406808 *)arg0->f4C;
                if (((Obj80406808_f1A8 *)temp_r4->f1A8)->f48 == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = (s32)temp_r4->fB0 & 0x80000000;
                }
                if (var_r0 == 0) {
                    break;
                }
            }
            Actor_v18(arg0->f4C, 0x51);
            arg0->f60 += 1;
        }
        break;
    case 2:
        if (Game_IsBusy()) {
            break;
        }
        arg0->f60 += 1;
    case 3:
        fn_801BFC14((s32)arg0->f4C);
        break;
    }
}

void fn_80194D64(void *arg0) {
 fn_801BE33C((long)arg0);
 if (arg0) return;
}

void fn_80194D90(s32 arg0) {
    M2C_UNK fn_8010FD18(s32);
    fn_8010FD18(arg0 - 0x34);
}

static void fn_80197728(Obj804059B0 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

extern const char lbl_803C2BB0[];

} /* extern "C" */

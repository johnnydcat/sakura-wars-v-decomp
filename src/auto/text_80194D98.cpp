/* Functions from 0x80194D98 to 0x80195064, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "ActorSpawnVt.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_80194D98: first parameter of fn_80197728 */
#define S_fn_80197728_80194D98_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80194D98 { S_fn_80197728_80194D98_MEMBERS } S_fn_80197728_80194D98;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_80194D98_2 T_80194D98_2;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    void *f50;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_80194D98_2_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_80194D98_2 { T_80194D98_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_2 T_lbl_8056FFBC_2;
#define T_lbl_8056FFBC_2_MEMBERS \
    u8 p0[0x50]; \
    u8 *f50;
struct T_lbl_8056FFBC_2 { T_lbl_8056FFBC_2_MEMBERS };

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_801B3688(const void *, s32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

M2C_UNK fn_801BFED8(void *, s32);

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

void fn_801C02F0(void *,s32);
s32 fn_801C0B18(const void *);
void fn_801C19C8(void *,s32);
void fn_801CBE8C(void *);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

M2C_UNK fn_801C19FC(s32);

void fn_801BE33C(s32);

M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);

extern void fn_800F0240();
extern void fn_800F02DC();
void fn_80194EE0(void);
void fn_80194EE4(Obj80405A08 *arg0);
void fn_80194F2C(Obj80405A08 *arg0);
void fn_80194FC4(void *arg0);
M2C_UNK fn_80194FF0(void *arg0, s32 arg1);
void fn_8019505C(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405A08[22] = {
    0, 0, &fn_80194FF0, &fn_80194F2C,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80194FC4,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80194EE0, 0, 0,
    &fn_8019505C, &fn_8019A3D0, &fn_800F0240, &fn_80194EE4,
    &fn_800F02DC, 0
};  /* 0x80405A08 size 0x58 */

typedef struct T80194D98_a_elem {
    u8 p0[0x2];
    s16 f2;
    u8 p4[0xC];
} T80194D98_a_elem;
typedef struct T80194D98_a {
    u8 p0[0x220];
    T80194D98_a_elem f220[1];
} T80194D98_a;
void *fn_80194D98(Obj80405A08 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {

extern void *lbl_8056FFBC;
extern void *lbl_8056FF88;

s32 value; void *p; s32 index;
fn_801BE204(arg0,arg1,arg2,arg3,arg4);
arg0->f10 = lbl_80405A08;
arg0->f34 = &lbl_80405A08[14];
arg0->f0=0x44525547;
p=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
if(p==NULL) value=0; else value=((Obj80406E20 *)p)->f1F8;
p=arg0->f4C;
((Obj80406808 *)p)->fA0+=value;
fn_801B1148((s32)arg0->f4C,20,0,-1);
fn_801C02F0(arg0->f4C,5);
p=arg0->f4C;
((Obj80406808 *)p)->fA4|=4;
index=fn_801C0B18(arg0->f4C);
fn_801BFED8(arg0->f4C,((T80194D98_a *)((T_lbl_8056FFBC_2 *)lbl_8056FFBC)->f50)->f220[index].f2);
if(!(arg0->f48&0x11)) {
if(lbl_8056FF88) p=((T_lbl_8056FF88 *)lbl_8056FF88)->f9C; else p=NULL;
fn_801A0C20(((Obj80406E20 *)p)->f48,23,0,1,-1,0.0f);
}
if(!(arg0->f48&0x101)) fn_801C19C8(arg0->f4C,3);
fn_801CBE8C(arg0->f4C);
((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x27);
return arg0;
}

void fn_80194EE0(void) {
    M2C_UNK fn_801BE2D0();

    fn_801BE2D0();
}

void fn_80194EE4(Obj80405A08 *arg0) {
    fn_801C19FC((s32)arg0->f4C);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x28);
}

void fn_80194F2C(Obj80405A08 *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_801B3688(const void *, s32);
    void fn_801BFC14(s32);
    s32 fn_801C113C(void *);
    s32 var_r0;
    Obj80406808 *temp_r4;
    s32 temp;

    fn_803ABC60();
    if (!((s32)arg0->f48 & 3) && fn_801B3688((const void *)((s32)arg0->f4C), (long)0x14) != 0) {
        temp = fn_801C113C((void *)((s32)arg0->f4C)) == 1;
        if (temp == 0) {
            temp_r4 = (Obj80406808 *)arg0->f4C;
            if (((T_80194D98_2 *)temp_r4->f1A8)->f48 == 0) {
                var_r0 = 1;
            } else {
                var_r0 = (s32)temp_r4->fB0 & 0x80000000;
            }
            if (var_r0 == 0) {
                return;
            }
        }
        fn_801BFC14((s32)arg0->f4C);
    }
}

void fn_80194FC4(void *arg0) {
 fn_801BE33C((long)arg0);
 if (arg0) return;
}

M2C_UNK fn_80194FF0(void *arg0, s32 arg1) {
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

void fn_8019505C(s32 arg0) {
    M2C_UNK fn_80194FF0(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_80194FF0)(arg0 - 0x34);
}

static void fn_80197728(S_fn_80197728_80194D98 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

extern const char lbl_803C2BB0[];

} /* extern "C" */

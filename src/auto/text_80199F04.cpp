/* Functions from 0x80199F04 to 0x8019A0C4, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {

typedef const void *Arg801A64EC;

#include "ActorSpawnVt.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_80199F04: first parameter of fn_80197728 */
#define S_fn_80197728_80199F04_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80199F04 { S_fn_80197728_80199F04_MEMBERS } S_fn_80197728_80199F04;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    void *f50;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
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

M2C_UNK fn_801BFED8(void *, s32);

M2C_UNK fn_801BE340();

void fn_801C02F0(void *,s32);
s32 fn_801C0B18(const void *);
void fn_801C19C8(void *,s32);
void fn_801CBE8C(void *);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);

typedef void ActorDeltaReturn;
ActorDeltaReturn fn_801C0774(Obj80406E20V *);
static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);

static void fn_80197728(S_fn_80197728_80199F04 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

extern void fn_800F0240();
extern void fn_800F02DC();
extern void fn_800FA2E8();
void fn_8019A0C4(void *arg0);
void fn_8019A0FC(void *arg0);
void fn_8019A17C(void *arg0);
void fn_8019A214(void *arg0);
void fn_8019A240(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405D80[22] = {
    0, 0, &fn_800FA2E8, &fn_8019A17C,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8019A214,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8019A0C4, 0, 0,
    &fn_8019A240, &fn_8019A3D0, &fn_800F0240, &fn_8019A0FC,
    &fn_800F02DC, 0
};  /* 0x80405D80 size 0x58 */

s32 fn_800B4718(void *);
M2C_UNK fn_801A64EC(Arg801A64EC, s32);

s32 fn_801C11E8(void *);
void fn_801B6AC4(void *);
typedef struct V_fn_80199F04_lbl_8056FFBC__f50_index_16 {
    u8 p0[0x220];
    s16 f220;
} V_fn_80199F04_lbl_8056FFBC__f50_index_16;
void *fn_80199F04(Obj80405D80 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    
    extern void *lbl_8056FF88;
    
    s32 value;
    s32 index;
    s32 t;
    void *p;
    void *actor;

    fn_801BE204(arg0, arg1, arg2, arg3, arg4);
    arg0->f10 = lbl_80405D80;
    arg0->f34 = &lbl_80405D80[14];
    arg0->f0 = 0x4C4C4559;
    fn_801C11E8(arg0->f4C);
    actor = arg0->f4C;
    t = fn_801A64EC(actor, 2);
    ((Obj80406E20 *)actor)->f3DC += (f32) (((Obj80406E20 *)actor)->f76 + fn_800B4718((void *) t));
    fn_801C0774((Obj80406E20V *) arg0->f4C);
    fn_801B6AC4((void *)((Obj80406E20 *)arg0->f4C)->f464);
    fn_801B1148((s32)arg0->f4C, 0x15, 0, -1);
    p = arg0->f4C;
    ((Obj80406808 *)p)->fA4 |= 2;
    fn_801C02F0(arg0->f4C, 5);
    p = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    if (p == NULL) {
        value = 0;
    } else {
        value = ((Obj80406E20 *)p)->f1FC;
    }
    p = arg0->f4C;
    ((Obj80406808 *)p)->fA0 += value;
    index = fn_801C0B18(arg0->f4C);
    fn_801BFED8(arg0->f4C,
                ((V_fn_80199F04_lbl_8056FFBC__f50_index_16 *)(((T_lbl_8056FFBC_2 *)lbl_8056FFBC)->f50 + index * 16))->f220);
    p = arg0->f4C;
    ((Obj80406808 *)p)->fA4 |= 2;
    if (!(arg0->f48 & 0x11)) {
        if (lbl_8056FF88 != NULL) {
            p = ((T_lbl_8056FF88 *)lbl_8056FF88)->f9C;
        } else {
            p = NULL;
        }
        fn_801A0C20(((Obj80406E20 *)p)->f48, 0x15, 0, 1, -1, 0.0f);
    }
    if (!(arg0->f48 & 0x101)) {
        fn_801C19C8(arg0->f4C, 4);
    }
    fn_801CBE8C(arg0->f4C);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x21);
    return arg0;
}

extern const char lbl_803C2BB0[];

} /* extern "C" */

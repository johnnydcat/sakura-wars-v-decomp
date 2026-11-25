/* Functions from 0x801BE388 to 0x801BE824, a part of text_801BE388.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/S801BE6E0.h"
#include "cls/SlgUnit.h"
#include "cls/S801A67E0.h"
#include "cpp/Sub34.hpp"
#include "cpp/SlgUnit.hpp"
#include "cls/SlgFreeCursorUnit.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct VActorHasFlag100_arg0 { u8 p0[0xAC]; const s32 fAC; } VActorHasFlag100_arg0;
/* S_Body801C4808_801BE388: first parameter of Body801C4808 */
typedef struct S_Body801C4808_801BE388 {
    u8 p0[0x34];
    u8 f34[0x14];
    struct T_801BE388_8 *f48;
} S_Body801C4808_801BE388;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_801BE694_arg1 T_fn_801BE694_arg1;
typedef struct T_Body801C4808_b T_Body801C4808_b;
typedef struct T_801BE388_8 T_801BE388_8;
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x1D4]; \
    s32 f1D4;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_801BE694_arg1_MEMBERS \
    u8 p0[0x90]; \
    u32 f90; \
    u8 p94[0x18]; \
    s32 fAC;
struct T_fn_801BE694_arg1 { T_fn_801BE694_arg1_MEMBERS };
#define T_Body801C4808_b_MEMBERS \
    u8 p0[0x98]; \
    s32 f98;
struct T_Body801C4808_b { T_Body801C4808_b_MEMBERS };
#define T_801BE388_8_MEMBERS \
    u8 p0[0x354]; \
    s32 f354; \
    u8 p358[0x188]; \
    s32 f4E0;
struct T_801BE388_8 { T_801BE388_8_MEMBERS };
/* pointee structs (pointer analysis, s58) */

typedef const void *Arg801A64EC;

typedef void Ret801C8D28;

void fn_801C319C(void *);
void fn_801C4808(void *);
void SlgUnitSys_SetActive(void *, s32, s32);

static inline void ResetSlot_801C4808(s32 slot) {
 extern s32 lbl_8056FF6C;
 extern T_lbl_8056FF68 *gSlgFlag;
 if (!lbl_8056FF6C) gSlgFlag->w[slot]=0;
}

#include "ActorSpawnVt.h"

s32 SlgUnits_FindById(void *, s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern void *gSlgMain;

s32 fn_801C128C(void *);

s32 fn_801BFF68(void *, s32);

struct V4 {
    f32 x, y, z, w;
};

s32 SlgGetBattleIndex(void *);

Ret801C8D28 SlgUnit_UpdateTransform(void *);

void SlgUnit_SavePosition(void *);

typedef void ActorDeltaReturn;
ActorDeltaReturn SlgUnit_ApplyPendingDeltas(Obj80406E20V *);
static inline void *Manager951B4(s32 offset) { return gSlgMain ? ((void **)gSlgMain)[offset / 4]:0; } 

void fn_801C16CC(Obj80406E20V *arg0, s32 arg1);

static inline s32 ActorHasFlag100(VActorHasFlag100_arg0 *arg0) {
    return arg0->fAC & 0x100;
}

void *SlgUnits_FindByCharId(void *, s32, s32);

s32 GnuValue_GetInt(void *);
M2C_UNK fn_801A64EC(Arg801A64EC, s32);

s32 SlgUnit_SetResRemap(void *arg0, s32 arg1, s32 arg2);

void fn_801BE388(SlgUnitYubirobo *arg0, s32 arg1) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    s32 index;
    SlgFreeCursorUnit *temp_r5;

    temp_r5 = arg0->f46C;
    if (temp_r5 == NULL || !(arg0->fAC & 2) || !(temp_r5->fAC & 4)) {
        return;
    }
    switch (temp_r5->f94) {
    case 2:
        index = 0;
        break;
    case 3:
        index = 1;
        break;
    case 4:
        index = 2;
        break;
    case 5:
        index = 3;
        break;
    case 6:
        index = 4;
        break;
    default:
        return;
    }
    if (lbl_8056FF6C == 0) {
        gSlgFlag->w[(u32)(index + 0x90)] = arg1 != 0;
    }
}

void SlgUnit_Board(SlgUnitYubirobo *arg0, SlgFreeCursorUnit *arg1) {
    if (!(arg0->fAC & 2) && (arg1 != NULL)) {
        arg0->f46C = arg1;
        arg0->f470 = 0;
        SlgUnit_SetResRemap(arg0, 2, 0x45);
        SlgUnit_SetResRemap(arg0, 9, 0x45);
        SlgUnit_SetResRemap(arg0, 7, 0x45);
        SlgUnit_SetResRemap(arg0, 8, 0x45);
        SlgUnit_SetResRemap(arg0, 4, 0x45);
        arg1->fAC |= 4;
        arg0->fAC |= 2;
        ((Obj80406E20V *) arg0)->m801C01AC();
        arg0->f54 &= ~0x10000;
        fn_801BE388(arg0, 1);
    }
}

void IzMtx_GetTrans(f32 *, void *);
void SlgUnit_Unboard(SlgUnitYubirobo *arg0) {
    struct V4 v;
    SlgFreeCursorUnit *obj;
    u8 *src;

    if (!(((u32)arg0->fAC) & 2)) {
        return;
    }
    if (arg0->f46C == NULL) {
        return;
    }
    SlgUnit_SetResRemap(arg0, 2, 2);
    SlgUnit_SetResRemap(arg0, 9, 9);
    SlgUnit_SetResRemap(arg0, 7, 7);
    SlgUnit_SetResRemap(arg0, 8, 8);
    SlgUnit_SetResRemap(arg0, 4, 4);
    (arg0->f46C)->fAC &= ~4;
    obj = arg0->f46C;
    if (obj != NULL) {
        SlgUnit_UpdateTransform(obj);
        src = obj->f150;
    } else {
        SlgUnit_UpdateTransform(arg0);
        src = arg0->f150;
    }
    IzMtx_GetTrans((f32 *) &v, src);
    arg0->fBC = v.x;
    arg0->fC0 = v.y;
    arg0->fC4 = v.z;
    arg0->fC8 = v.w;
    arg0->fA4 |= 0x02000000;
    arg0->fB0 |= 0x40;
    arg0->f46C = 0;
    arg0->f470 = -1;
    arg0->fAC &= ~2;
    arg0->f54 |= 0x10000;
    if (fn_801BFF68(arg0, 1) != 0) {
        ((Obj80406E20V *) arg0)->m801BFFF8();
    }
    fn_801BE388(arg0, 0);
    SlgUnit_SavePosition(arg0);
    SlgUnit_UpdateTransform(arg0);
}

s32 SlgUnit_IsBoardedOn(SlgUnitYubirobo *arg0, T_fn_801BE694_arg1 *arg1) {
    if (arg1 == NULL) {
        return 0;
    }
    if ((arg1->fAC & 4) && (arg0->fAC & 2) && ((u32) arg1->f90 == (u32) (arg0->f46C)->f90)) {
        return 1;
    }
    return 0;
}

void fn_801BE6E0(Obj80406E20V *arg0) {
    if (ActorHasFlag100(((VActorHasFlag100_arg0 *)arg0)) == 0) {
        arg0->f48 = 2;
        arg0->fAC |= 0x120;
        fn_801C16CC(arg0, arg0->f3D4_p->f84);
        arg0->m801C01AC();
        arg0->f54 &= 0xFFFEFFFF;
    }
}

void fn_801BE754(Obj80406E20V *arg0) {
    if (arg0->fAC & 0x100) {
        fn_801C16CC(arg0, arg0->f458);
        arg0->f48 = 0;
        arg0->fAC &= ~0x100;
        arg0->fAC &= ~0x20;
        arg0->f54 |= 0x10000;
        if (fn_801BFF68(arg0, 0) != 0) {
            arg0->m801BFFF8();
        }
        arg0->f3D8 = arg0->f6C;
        arg0->f3DC = arg0->f72;
        SlgUnit_ApplyPendingDeltas(arg0);
    }
}

extern s32 lbl_8056FF6C;

s32 fn_801C0C48(void *arg0);

M2C_UNK fn_801C6614(void *);

static inline void Body801C4808(S_Body801C4808_801BE388 *arg0) {
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
    s32 fn_801C0C48(void *);
    s32 GnuValue_GetInt(void *);
    s32 fn_801C128C(void *);
#ifdef TARGET_PC
    s32 fn_801A64EC(Arg801A64EC, s32);
#else
    s32 fn_801A64EC(void *, s32);
#endif
    s32 fn_801C6614(void *);
    void SlgUnitSys_SetActive(void *, s32, s32);
    void fn_801C319C(void *);
    s32 SlgGetBattleIndex(void *);
    s32 SlgUnits_FindById(void *, s32);
    void *SlgUnits_FindByCharId(void *, s32, s32);
    s32 fn_80169618(s32, s32);
    T_Body801C4808_b *b;
    u32 i;
    s32 * base;
    u32 count;
    s32 k;
    s32 v;
    u32 j;
    s32 height;
    s32 x;
    s32 min;
    s32 * walk;
    SlgUnit *a;
    s32 total;
    S801A67E0 *obj;
    s32 offset;
    s32 t;
    s32 cur;
    s32 st;
    T_lbl_8056FFBC_f50 *cfg;

    for (k = 1; k < 8; k++) {
        ResetSlot_801C4808(k * 16 + 2);
        ResetSlot_801C4808(k * 16 + 1);
    }
    ResetSlot_801C4808(4);
    fn_801C319C(arg0);
    base = (&arg0->f48->f354);
    min = gSlgWork->f50->f1D4;
    count = ((u32)arg0->f48->f4E0);
    walk = base;
    i = 0;
    for (; i < count; walk++, i++) {
        obj = (S801A67E0 *)SlgUnits_FindById(&gSlgWork->f64, *walk);
        offset = obj->f8A + fn_80169618(((s32)gSlgWork->f50), obj->f94);
        height = obj->f84;
        total = fn_801C0C48(obj) + (height + offset);
        cfg = gSlgWork->f50;
        t = fn_801A64EC(obj, 3);
        cur = (cfg->f1D4 - total) - GnuValue_GetInt((void *) t);
        obj->f98 = cur;
        if (cur < min) min = cur;
    }
    while ((v = gSlgFlag->f10) <= min) {
        min -= v;
        ((Sub34V *) arg0->f34)->m8019A3D0(6);
    }
    t = min - 1;
    x = t & ~(t >> 31);
    for (j = 0; j < count; j++) {
        obj = (S801A67E0 *)SlgUnits_FindById(&gSlgWork->f64, *base);
        obj->f98 -= x;
        base++;
    }
    if (lbl_8056FF6C == 0) gSlgFlag->f10 -= x;
    a = 0;
    b = 0;
    st = SlgGetBattleIndex((u8 *)&arg0->f34);
    if (st == 13) {
        if (arg0->f48->f4E0 != 0) {
            a = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64, 0x1388, 0);
            b = (T_Body801C4808_b *)SlgUnits_FindByCharId(&gSlgWork->f64, 1, 0);
        }
    } else if (st == 3) {
        a = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64, 0x7530, 0);
        b = (T_Body801C4808_b *)SlgUnits_FindByCharId(&gSlgWork->f64, 1, 0);
    } else if (st == 16) {
        a = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64, 0x4E39, 0);
        b = (T_Body801C4808_b *)SlgUnits_FindByCharId(&gSlgWork->f64, 1, 0);
    } else if (st == 21) {
        if (arg0->f48->f4E0 != 0) {
            a = (SlgUnit *)SlgUnits_FindById(&gSlgWork->f64, arg0->f48->f354);
        }
    } else if (st == 22) {
        a = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64, 0xC351, 0);
    } else if (st == 23) {
        a = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64, 1, 0);
    } else if (st == 25) {
        a = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64, 0x2729, 0);
        b = (T_Body801C4808_b *)SlgUnits_FindByCharId(&gSlgWork->f64, 1, 0);
    } else {
        a = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64, 1, 0);
    }
    if (a) a->f98 = 0;
    if (b) b->f98 = 0;
    fn_801C319C(arg0);
    if (a) {
        if (fn_801C128C(a) != 0) fn_801C6614(a);
        SlgUnitSys_SetActive(arg0, a->f90, 0);
    }
}

} /* extern "C" */

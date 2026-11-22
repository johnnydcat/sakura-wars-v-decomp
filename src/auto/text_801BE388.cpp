/* Functions from 0x801BE388 to 0x801BE824, a part of text_801BE388.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801BE6E0.h"
#include "cls/Obj80406E20.h"
#include "cls/S801A67E0.h"
#include "cpp/Sub34.hpp"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_ActorHasFlag100_801BE388: first parameter of ActorHasFlag100 */
#define S_ActorHasFlag100_801BE388_MEMBERS \
    u8 p0[0xAC]; \
    s32 fAC;
typedef struct S_ActorHasFlag100_801BE388 { S_ActorHasFlag100_801BE388_MEMBERS } S_ActorHasFlag100_801BE388;
/* S_Actor_SetPosFrom_801BE388: first parameter of Actor_SetPosFrom, Actor_SetRotFrom (merged) */
#define S_Actor_SetPosFrom_801BE388_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_801BE388 { S_Actor_SetPosFrom_801BE388_MEMBERS } S_Actor_SetPosFrom_801BE388;
/* S_Body801C4808_801BE388: first parameter of Body801C4808 */
#define S_Body801C4808_801BE388_MEMBERS \
    u8 p0[0x48]; \
    void *f48;
typedef struct S_Body801C4808_801BE388 { S_Body801C4808_801BE388_MEMBERS } S_Body801C4808_801BE388;

typedef const void *Arg801A64EC;

typedef void Ret801C8D28;

void fn_801C319C(void *);
void fn_801C4808(void *);
void fn_801C2FA8(void *, s32, s32);

static inline void ResetSlot_801C4808(s32 slot) {
 extern s32 lbl_8056FF6C;
 extern s32 lbl_8056FF68;
 if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,slot*4)=0;
}

#include "ActorSpawnVt.h"

s32 fn_8019F284(void *, s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801C128C(void *);

s32 fn_801BFF68(void *, s32);

struct V4 {
    f32 x, y, z, w;
};

s32 fn_8019F8C0(void *);

Ret801C8D28 fn_801C8D28(void *);

void fn_801CBE8C(void *);

typedef void ActorDeltaReturn;
ActorDeltaReturn fn_801C0774(Obj80406E20V *);
static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

void fn_801C16CC(Obj80406E20V *arg0, s32 arg1);

static inline s32 ActorHasFlag100(const void *arg0) {
    return M2C_FIELD(arg0, const s32 *, 0xAC) & 0x100;
}

void *fn_8019F2E8(void *, s32, s32);

s32 fn_800B4718(void *);
M2C_UNK fn_801A64EC(Arg801A64EC, s32);

s32 fn_801B2C3C(void *arg0, s32 arg1, s32 arg2);

void fn_801BE388(Obj803FB980 *arg0, s32 arg1) {
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 index;
    void *temp_r5;

    temp_r5 = arg0->f46C;
    if (temp_r5 == NULL || !(arg0->fAC & 2) || !(M2C_FIELD(temp_r5, s32 *, 0xAC) & 4)) {
        return;
    }
    switch (M2C_FIELD(temp_r5, s32 *, 0x94)) {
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
        *(s32 *) (lbl_8056FF68 + (index + 0x90) * 4) = arg1 != 0;
    }
}

void fn_801BE438(Obj803FB980 *arg0, void *arg1) {
    if (!(arg0->fAC & 2) && (arg1 != NULL)) {
        arg0->f46C = arg1;
        arg0->f470 = 0;
        fn_801B2C3C(arg0, 2, 0x45);
        fn_801B2C3C(arg0, 9, 0x45);
        fn_801B2C3C(arg0, 7, 0x45);
        fn_801B2C3C(arg0, 8, 0x45);
        fn_801B2C3C(arg0, 4, 0x45);
        M2C_FIELD(arg1, s32 *, 0xAC) |= 4;
        arg0->fAC |= 2;
        ((Obj80406E20V *) arg0)->m801C01AC();
        arg0->f54 &= ~0x10000;
        fn_801BE388(arg0, 1);
    }
}

void fn_8039E528(f32 *, void *);
void fn_801BE51C(Obj803FB980 *arg0) {
    struct V4 v;
    void *obj;
    u8 *src;

    if (!(((u32)arg0->fAC) & 2)) {
        return;
    }
    if (arg0->f46C == NULL) {
        return;
    }
    fn_801B2C3C(arg0, 2, 2);
    fn_801B2C3C(arg0, 9, 9);
    fn_801B2C3C(arg0, 7, 7);
    fn_801B2C3C(arg0, 8, 8);
    fn_801B2C3C(arg0, 4, 4);
    M2C_FIELD(arg0->f46C, u32 *, 0xAC) &= ~4;
    obj = arg0->f46C;
    if (obj != NULL) {
        fn_801C8D28(obj);
        src = (u8 *) obj + 0x150;
    } else {
        fn_801C8D28(arg0);
        src = (u8 *) arg0 + 0x150;
    }
    fn_8039E528((f32 *) &v, src);
    arg0->fBC = v.x;
    arg0->fC0 = v.y;
    arg0->fC4 = v.z;
    arg0->fC8 = v.w;
    arg0->fA4 |= 0x02000000;
    arg0->fB0 |= 0x40;
    arg0->f46C = NULL;
    arg0->f470 = -1;
    arg0->fAC &= ~2;
    arg0->f54 |= 0x10000;
    if (fn_801BFF68(arg0, 1) != 0) {
        ((Obj80406E20V *) arg0)->m801BFFF8();
    }
    fn_801BE388(arg0, 0);
    fn_801CBE8C(arg0);
    fn_801C8D28(arg0);
}

s32 fn_801BE694(Obj803FB980 *arg0, void *arg1) {
    if (arg1 == NULL) {
        return 0;
    }
    if ((M2C_FIELD(arg1, s32 *, 0xAC) & 4) && (arg0->fAC & 2) && ((u32) M2C_FIELD(arg1, u32 *, 0x90) == (u32) M2C_FIELD(arg0->f46C, u32 *, 0x90))) {
        return 1;
    }
    return 0;
}

void fn_801BE6E0(Obj80406E20V *arg0) {
    if (ActorHasFlag100(arg0) == 0) {
        ((S801BE6E0 *)arg0)->f48 = 2;
        ((S801BE6E0 *)arg0)->fAC |= 0x120;
        fn_801C16CC(arg0, M2C_FIELD(((S801BE6E0 *)arg0)->f3D4, s32 *, 0x84));
        arg0->m801C01AC();
        ((S801BE6E0 *)arg0)->f54 &= 0xFFFEFFFF;
    }
}

void fn_801BE754(Obj80406E20V *arg0) {
    if (((S801BE6E0 *)arg0)->fAC & 0x100) {
        fn_801C16CC(arg0, ((S801BE6E0 *)arg0)->f458);
        ((S801BE6E0 *)arg0)->f48 = 0;
        ((S801BE6E0 *)arg0)->fAC &= ~0x100;
        ((S801BE6E0 *)arg0)->fAC &= ~0x20;
        ((S801BE6E0 *)arg0)->f54 |= 0x10000;
        if (fn_801BFF68(arg0, 0) != 0) {
            arg0->m801BFFF8();
        }
        ((S801BE6E0 *)arg0)->f3D8 = ((S801BE6E0 *)arg0)->f6C;
        ((S801BE6E0 *)arg0)->f3DC = ((S801BE6E0 *)arg0)->f72;
        fn_801C0774(arg0);
    }
}

extern s32 lbl_8056FF6C;

s32 fn_801C0C48(void *arg0);

M2C_UNK fn_801C6614(void *);

static inline void Body801C4808(S_Body801C4808_801BE388 *arg0) {
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    s32 fn_801C0C48(void *);
    s32 fn_800B4718(void *);
    s32 fn_801C128C(void *);
    s32 fn_801A64EC(void *, s32);
    s32 fn_801C6614(void *);
    void fn_801C2FA8(void *, s32, s32);
    void fn_801C319C(void *);
    s32 fn_8019F8C0(void *);
    s32 fn_8019F284(void *, s32);
    void *fn_8019F2E8(void *, s32, s32);
    s32 fn_80169618(s32, s32);
    void *b;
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
    void *a;
    s32 total;
    void *obj;
    s32 offset;
    s32 t;
    s32 cur;
    s32 st;
    void *cfg;

    for (k = 1; k < 8; k++) {
        ResetSlot_801C4808(k * 16 + 2);
        ResetSlot_801C4808(k * 16 + 1);
    }
    ResetSlot_801C4808(4);
    fn_801C319C(arg0);
    base = (s32 *) ((u8 *) arg0->f48 + 0x354);
    min = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0x1D4);
    count = M2C_FIELD(arg0->f48, u32 *, 0x4E0);
    walk = base;
    i = 0;
    for (; i < count; walk++, i++) {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *walk);
        offset = ((S801A67E0 *)obj)->f8A + fn_80169618(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50), ((S801A67E0 *)obj)->f94);
        height = ((S801A67E0 *)obj)->f84;
        total = fn_801C0C48(obj) + (height + offset);
        cfg = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        t = fn_801A64EC(obj, 3);
        cur = (M2C_FIELD(cfg, s32 *, 0x1D4) - total) - fn_800B4718((void *) t);
        ((S801A67E0 *)obj)->f98 = cur;
        if (cur < min) min = cur;
    }
    while ((v = M2C_FIELD(lbl_8056FF68, s32 *, 0x10)) <= min) {
        min -= v;
        ((Sub34V *) ((u8 *) arg0 + 0x34))->m8019A3D0(6);
    }
    t = min - 1;
    x = t & ~(t >> 31);
    for (j = 0; j < count; j++) {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *base);
        ((S801A67E0 *)obj)->f98 -= x;
        base++;
    }
    if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x10) -= x;
    a = NULL;
    b = NULL;
    st = fn_8019F8C0((u8 *) arg0 + 0x34);
    if (st == 13) {
        if (M2C_FIELD(arg0->f48, s32 *, 0x4E0) != 0) {
            a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1388, 0);
            b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
        }
    } else if (st == 3) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x7530, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 16) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x4E39, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 21) {
        if (M2C_FIELD(arg0->f48, s32 *, 0x4E0) != 0) {
            a = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0->f48, s32 *, 0x354));
        }
    } else if (st == 22) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0xC351, 0);
    } else if (st == 23) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 25) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x2729, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    }
    if (a) M2C_FIELD(a, s32 *, 0x98) = 0;
    if (b) M2C_FIELD(b, s32 *, 0x98) = 0;
    fn_801C319C(arg0);
    if (a) {
        if (fn_801C128C(a) != 0) fn_801C6614(a);
        fn_801C2FA8(arg0, M2C_FIELD(a, s32 *, 0x90), 0);
    }
}

} /* extern "C" */

/* Functions from 0x80199648 to 0x80199E2C, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80405CD0.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80199648: first parameter of Actor_SetPosFrom, Actor_SetRotFrom */
#define S_Actor_SetPosFrom_80199648_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_80199648 { S_Actor_SetPosFrom_80199648_MEMBERS } S_Actor_SetPosFrom_80199648;

typedef const void *Arg801A64EC;

void fn_801B3040(void *, s32, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801B3688(const void *, s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }

s32 fn_801B2D10(void *, s32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

M2C_UNK fn_801BFED8(void *, s32);

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

void fn_801C02F0(void *,s32);

void fn_801C19C8(void *,s32);
void fn_801CBE8C(void *);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);

typedef void ActorDeltaReturn;
ActorDeltaReturn fn_801C0774(Obj80406E20V *);
static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

M2C_UNK fn_801C19FC(s32);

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

void fn_801BE33C(s32);

M2C_UNK fn_8037D0E8(void *, M2C_UNK);

void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_801BE204();

static void fn_80197728(Obj80405CD0 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

extern void fn_800F0240();
extern void fn_800F02DC();
M2C_UNK fn_800F9D34(s32);
void fn_801996B0(void);
void fn_801996B4(void *arg0);
void fn_80199718(Obj80405CD0 *arg0);
void fn_80199DF8(void *arg0);
void fn_80199E24(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405CD0[22] = {
    0, 0, &fn_800F9D34, &fn_80199718,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80199DF8,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801996B0, 0, 0,
    &fn_80199E24, &fn_8019A3D0, &fn_800F0240, &fn_801996B4,
    &fn_800F02DC, 0
};  /* 0x80405CD0 size 0x58 */

void *fn_80199648(Obj80405CD0 *arg0) {
    M2C_UNK fn_801BE204();

    fn_801BE204();
    arg0->f10 = lbl_80405CD0;
    arg0->f34 = &lbl_80405CD0[14];
    arg0->f0 = 0x52564352;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = 0.0f;
    arg0->f6C = 0;
    return arg0;
}

void fn_801996B0(void) {
    M2C_UNK fn_801BE2D0();

    fn_801BE2D0();
}

M2C_UNK fn_8000CD34(s32, s32, s32);
void fn_801996B4(void *arg0) {
    fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        fn_8000CD34(0x1B, 0, 0);
    }
    M2C_FIELD(arg0, Obj80406E20V **, 0x4C)->m8019A3D0(0x24);
}

void fn_80199718(Obj80405CD0 *arg0) {
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    M2C_UNK fn_801A64EC(void *, s32);
    f32 fn_800B4758(s32);
    s32 fn_801C11E8(void *);
    void fn_801B6AAC(void *);
    void fn_801B6AC4(void *);
    s32 fn_801B69D8(void *);
    void *fn_801B3700(void *, void *, s32, s32);
    void fn_801B3040(void *, s32, s32);
    s32 fn_801A23B4(s32, s32);
    void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_800A6BDC(s32, s32, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFC8;
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    
    void *list;
    void *data;
    void **it;
    struct {u32 value;} i;
    void *actor;
    void *current;
    s32 ok;
    s32 id;
    f32 offset;
 f32 adjustment;
    Variant b, a;
    s32 base;
    s32 value;
 s32 finalValue;
    void *obj;
    BOOL inRange;

    fn_803ABC60();
    if (arg0->f48 & 3) {
        return;
    }
    data = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    list = (u8 *)lbl_8056FFBC + 0x64;
    switch (arg0->f60) {
    case 0:
        arg0->f4C->fA0 += data == NULL ? 0 : M2C_FIELD(data, s32 *, 0x200);
        fn_801B1148((s32)arg0->f4C, 0x13, 0, -1);
        fn_801C02F0(arg0->f4C, 5);
        if (!(arg0->f48 & 0x21)) {
            offset = arg0->f4C->f70 + fn_800B4758(fn_801A64EC(arg0->f4C, 4));
            for (it = (void **)list, i.value = 0; i.value < M2C_FIELD(list, u32 *, 0xB4C); it++, i.value++) {
                actor = M2C_FIELD(it, void **, 0xB50);
                fn_801C11E8(actor);
                if (M2C_FIELD(actor, void **, 0x464) != NULL) {
                    fn_801B6AAC(M2C_FIELD(actor, void **, 0x464));
                }
                M2C_FIELD(actor, f32 *, 0x3D8) += offset;
                fn_801C0774((Obj80406E20V *)actor);
            }
        }
        arg0->f4C->fA4 |= 1;
        fn_801BFED8(arg0->f4C, arg0->f4C->f7E);
        adjustment = -M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s16 *, 0x250);
 arg0->f4C->f3DC += adjustment;
        fn_801C0774((Obj80406E20V *)arg0->f4C);
        fn_801CBE8C(arg0->f4C);
        ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x23);
        arg0->f6C = 0;
        arg0->f60++;
    case 1:
        if (!(arg0->f48 & 0x21)) {
            current = M2C_FIELD((u8 *)list + arg0->f6C * 4, void **, 0xB50);
            if (!(arg0->f48 & 9)) {
                s32 animId;
                it = (void **)arg0->f4C;
                if (M2C_FIELD(it, void **, 0x21C) == NULL) {
                    animId = 0;
                } else {
                    u32 idx = fn_801B2D10(it, 0x13);
                    void *tbl = M2C_FIELD(it, void **, 0x21C);
                    u8 *e;
                    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                        e = 0;
                    } else {
                        e = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                    }
                    if (e != 0) {
                        if (e[9] == 0) {
                            animId = 0;
                        } else {
                            animId = M2C_FIELD(e, s32 *, 4);
                        }
                    } else {
                        animId = 0;
                    }
                }
                actor = fn_801B3700(arg0->f4C, (void *)animId, 0x13, 0);
                if (actor != NULL) {
                    fn_801B3040(actor, M2C_FIELD(current, s32 *, 0x90), -1);
                    M2C_FIELD(actor, f32 *, 0xFC) = 0.0f;
                }
            }
            if (M2C_FIELD(current, void **, 0x464) != NULL) {
                fn_801B6AC4(M2C_FIELD(current, void **, 0x464));
            }
            if (!(arg0->f48 & 0x11)) {
                fn_801A0C20(M2C_FIELD(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL, s32 *, 0x48), 0x14, 0, 1, -1, 0.0f);
            }
            if (!(arg0->f48 & 0x101)) {
                fn_801C19C8(arg0->f4C, 2);
            }
            if (current == arg0->f4C) {
                ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x25);
            }
        }
        {
            void *p = arg0->f4C;
            s32 kind = ((T_Obj80405CD0_4C *)p)->f94;
            if (*(u32 *)(lbl_8056FF68 + (kind * 16 + 3) * 4) < M2C_FIELD(data, u32 *, 0x194)) {
                inRange = 0;
                if (2 <= kind) { if (7 > kind) inRange = 1; }
                if (inRange) {
                    s32 kind2;
                    void *other = M2C_FIELD((u8 *)list + arg0->f6C * 4, void **, 0xB50);
                    if (p != other) {
                        inRange = 0;
                        kind2 = M2C_FIELD(other, s32 *, 0x94);
                        if (2 <= kind2) { if (7 > kind2) inRange = 1; }
                        if (inRange) {
                            id = fn_801A23B4(kind, M2C_FIELD(other, s32 *, 0x94));
                            if (id >= 0) {
                                base = M2C_FIELD(data, s32 *, 0x190);
                                fn_800A6B68(&a, 1, id);
                                if (a.type == 0) value = a.value.i;
                                else if (a.type == 1) value = (s32)a.value.f;
                                else value = 0;
                                if (&a.obj != NULL) { obj = a.obj; if (obj && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
                                b.obj = NULL; b.value.i = base + value; b.type = 0;
                                fn_800A6BDC(1, id, &b);
                                if (&b.obj != NULL) { obj = b.obj; if (obj && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
                                arg0->f64 = 1;
                            }
                        }
                    }
                }
            }
        }
        arg0->f68 = 40.0f;
        arg0->f60++;
    case 2:
        arg0->f68 -= ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
        if (arg0->f68 > 0.0f) {
            return;
        }
        if (!(arg0->f48 & 0x21)) {
            if (M2C_FIELD((u8 *)list + arg0->f6C * 4, void **, 0xB50) == arg0->f4C) {
                ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x26);
            }
        }
        if (++arg0->f6C < M2C_FIELD(list, u32 *, 0xB4C)) {
            arg0->f60 = 1;
            return;
        }
        arg0->f60++;
    case 3:
        {
            s32 stats = lbl_8056FF68;
            s32 kind = arg0->f4C->f94;
            if (*(u32 *)(stats + (kind * 16 + 3) * 4) < M2C_FIELD(data, u32 *, 0x194)) {
                inRange = 0;
                if (2 <= kind) { if (7 > kind) inRange = 1; }
                if (inRange && arg0->f64 != 0 && lbl_8056FF6C == 0) {
                    (*(u32 *)(stats + (kind * 16 + 3) * 4))++;
                }
            }
        }
        arg0->f60++;
    case 4:
        ok = 1;
        for (it = (void **)list, i.value = 0; i.value < M2C_FIELD(list, u32 *, 0xB4C); it++, i.value++) {
            data = M2C_FIELD(it, void **, 0xB50);
            if (M2C_FIELD(data, void **, 0x464) != NULL && fn_801B69D8(M2C_FIELD(data, void **, 0x464)) == 0 && fn_801B3688(data, 0x13) == 0) {
                ok = 0;
                break;
            }
        }
        if (ok && fn_801B3688(arg0->f4C, 0x13)) {
            if (!Actor_IsOne(arg0->f4C)) {
                void *p = arg0->f4C;
                if (!(M2C_FIELD(((T_Obj80405CD0_4C *)p)->f1A8, s32 *, 0x48) == 0 ? 1 : (((T_Obj80405CD0_4C *)p)->fB0 & 0x80000000))) {
                    return;
                }
            }
            finalValue = arg0->f4C->f3B8;
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) = finalValue;
            }
            fn_801C04AC(arg0->f4C, 0, 0);
            fn_801BFC14((s32)arg0->f4C);
        }
        break;
    }
}

void fn_80199DF8(void *arg0) {
 fn_801BE33C((long)arg0);
 if (arg0) return;
}

void fn_80199E24(s32 arg0) {
    M2C_UNK fn_800F9D34(s32);
    fn_800F9D34(arg0 - 0x34);
}

extern const char lbl_803C2BB0[];

s32 fn_801A23B4(s32 arg0, s32 arg1);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

} /* extern "C" */

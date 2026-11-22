/* Functions from 0x80199648 to 0x80199E2C, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80405CD0.h"
#include "cpp/Obj80406E20.hpp"
#include "cls/S801B69D8.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T80199718_data: object behind fn_80199718:actor, fn_80199718:base, fn_80199718:current, fn_80199718:data (+2 more) (inferred from its accesses, s51) */
#define T80199718_data_MEMBERS \
    u8 p0[0xFC]; \
    f32 fFC; \
    u8 p100[0x90]; \
    s32 f190; \
    u32 f194; \
    u8 p198[0x68]; \
    s32 f200; \
    u8 p204[0x1D4]; \
    f32 f3D8; \
    u8 p3DC[0x88]; \
    struct S801B69D8 *f464;
typedef struct T80199718_data { T80199718_data_MEMBERS } T80199718_data;
/* S80199718_it: pointer type inferred from use (tinf): fn_80199718:it */
#define S80199718_it_MEMBERS \
    u8 p0[0x21C]; \
    struct T_fn_80199718_tbl *f21C; \
    u8 p220[0x930]; \
    void *fB50;
typedef struct S80199718_it { S80199718_it_MEMBERS } S80199718_it;
/* S80199718_list: pointer type inferred from use (tinf): fn_80199718:list */
#define S80199718_list_MEMBERS \
    u8 p0[0xB4C]; \
    u32 fB4C;
typedef struct S80199718_list { S80199718_list_MEMBERS } S80199718_list;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801996B4_arg0 T_fn_801996B4_arg0;
typedef struct T_fn_80199718_tbl T_fn_80199718_tbl;
typedef struct T_fn_80199718_tbl_f18 T_fn_80199718_tbl_f18;
typedef struct T_fn_80199718_e T_fn_80199718_e;
typedef struct T_fn_80199718_current T_fn_80199718_current;
typedef struct T_fn_80199718_other T_fn_80199718_other;
typedef struct T_fn_80199718_obj T_fn_80199718_obj;
typedef struct T_80199648_12 T_80199648_12;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    void *f50;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_801996B4_arg0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x14]; \
    s32 f64;
struct T_fn_801996B4_arg0 { T_fn_801996B4_arg0_MEMBERS };
#define T_fn_80199718_tbl_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_80199718_tbl_f18 *f18; \
    u8 *f1C;
struct T_fn_80199718_tbl { T_fn_80199718_tbl_MEMBERS };
#define T_fn_80199718_tbl_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_80199718_tbl_f18 { T_fn_80199718_tbl_f18_MEMBERS };
#define T_fn_80199718_e_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80199718_e { T_fn_80199718_e_MEMBERS };
#define T_fn_80199718_current_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x3D0]; \
    void *f464;
struct T_fn_80199718_current { T_fn_80199718_current_MEMBERS };
#define T_fn_80199718_other_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_80199718_other { T_fn_80199718_other_MEMBERS };
#define T_fn_80199718_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80199718_obj { T_fn_80199718_obj_MEMBERS };
#define T_80199648_12_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_80199648_12 { T_80199648_12_MEMBERS };

typedef const void *Arg801A64EC;

void fn_801B3040(void *, s32, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern T_lbl_8056FF88 *lbl_8056FF88;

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
    fn_801C19FC(((T_fn_801996B4_arg0 *)arg0)->f4C);
    if (((T_fn_801996B4_arg0 *)arg0)->f64 != 0) {
        fn_8000CD34(0x1B, 0, 0);
    }
    ((Obj80406E20V *)((T_fn_801996B4_arg0 *)arg0)->f4C)->m8019A3D0(0x24);
}

typedef struct T_fn_80199718_f50 {
    u8 pad0[0x250];
    s16 f250;
} T_fn_80199718_f50;

typedef struct T_fn_80199718_list {
    u8 pad0[0xB50];
    void * fB50[1];
} T_fn_80199718_list;

typedef struct T_fn_80199718_NULL {
    u8 pad0[0x48];
    s32 f48;
} T_fn_80199718_NULL;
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
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FF88 *lbl_8056FF88;
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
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
    data = lbl_8056FFBC->f50;
    list = (u8 *)lbl_8056FFBC + 0x64;
    switch (arg0->f60) {
    case 0:
        arg0->f4C->fA0 += data == NULL ? 0 : ((T80199718_data *)data)->f200;
        fn_801B1148((s32)arg0->f4C, 0x13, 0, -1);
        fn_801C02F0(arg0->f4C, 5);
        if (!(arg0->f48 & 0x21)) {
            offset = arg0->f4C->f70 + fn_800B4758(fn_801A64EC(arg0->f4C, 4));
            for (it = (void **)list, i.value = 0; i.value < ((S80199718_list *)list)->fB4C; it++, i.value++) {
                actor = ((S80199718_it *)it)->fB50;
                fn_801C11E8(actor);
                if (((T80199718_data *)actor)->f464 != NULL) {
                    fn_801B6AAC(((T80199718_data *)actor)->f464);
                }
                ((T80199718_data *)actor)->f3D8 += offset;
                fn_801C0774((Obj80406E20V *)actor);
            }
        }
        arg0->f4C->fA4 |= 1;
        fn_801BFED8(arg0->f4C, arg0->f4C->f7E);
        adjustment = -((T_fn_80199718_f50 *)lbl_8056FFBC->f50)->f250;
 arg0->f4C->f3DC += adjustment;
        fn_801C0774((Obj80406E20V *)arg0->f4C);
        fn_801CBE8C(arg0->f4C);
        ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x23);
        arg0->f6C = 0;
        arg0->f60++;
    case 1:
        if (!(arg0->f48 & 0x21)) {
            current = (((T_fn_80199718_list *)list)->fB50[arg0->f6C]);
            if (!(arg0->f48 & 9)) {
                s32 animId;
                it = (void **)arg0->f4C;
                if (((S80199718_it *)it)->f21C == NULL) {
                    animId = 0;
                } else {
                    u32 idx = fn_801B2D10(it, 0x13);
                    T_fn_80199718_tbl *tbl = ((S80199718_it *)it)->f21C;
                    u8 *e;
                    if (idx >= tbl->f18->f8) {
                        e = 0;
                    } else {
                        e = tbl->f1C + idx * 0xC;
                    }
                    if (e != 0) {
                        if (e[9] == 0) {
                            animId = 0;
                        } else {
                            animId = ((T_fn_80199718_e *)e)->f4;
                        }
                    } else {
                        animId = 0;
                    }
                }
                actor = fn_801B3700(arg0->f4C, (void *)animId, 0x13, 0);
                if (actor != NULL) {
                    fn_801B3040(actor, ((T_fn_80199718_current *)current)->f90, -1);
                    ((T80199718_data *)actor)->fFC = 0.0f;
                }
            }
            if (((T_fn_80199718_current *)current)->f464 != NULL) {
                fn_801B6AC4(((T_fn_80199718_current *)current)->f464);
            }
            if (!(arg0->f48 & 0x11)) {
                fn_801A0C20(((T_fn_80199718_NULL *)(lbl_8056FF88 != NULL ? lbl_8056FF88->f9C : NULL))->f48, 0x14, 0, 1, -1, 0.0f);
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
            if (*(u32 *)(lbl_8056FF68 + (kind * 16 + 3) * 4) < ((T80199718_data *)data)->f194) {
                inRange = 0;
                if (2 <= kind) { if (7 > kind) inRange = 1; }
                if (inRange) {
                    s32 kind2;
                    void *other = (((T_fn_80199718_list *)list)->fB50[arg0->f6C]);
                    if (p != other) {
                        inRange = 0;
                        kind2 = ((T_fn_80199718_other *)other)->f94;
                        if (2 <= kind2) { if (7 > kind2) inRange = 1; }
                        if (inRange) {
                            id = fn_801A23B4(kind, ((T_fn_80199718_other *)other)->f94);
                            if (id >= 0) {
                                base = ((T80199718_data *)data)->f190;
                                fn_800A6B68(&a, 1, id);
                                if (a.type == 0) value = a.value.i;
                                else if (a.type == 1) value = (s32)a.value.f;
                                else value = 0;
                                if (&a.obj != NULL) { obj = a.obj; if (obj && --((T_fn_80199718_obj *)obj)->f8 == 0) fn_8037D0E8(obj, 0); }
                                b.obj = NULL; b.value.i = base + value; b.type = 0;
                                fn_800A6BDC(1, id, &b);
                                if (&b.obj != NULL) { obj = b.obj; if (obj && --((T_fn_80199718_obj *)obj)->f8 == 0) fn_8037D0E8(obj, 0); }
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
        arg0->f68 -= ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : lbl_8056FFC8->f50);
        if (arg0->f68 > 0.0f) {
            return;
        }
        if (!(arg0->f48 & 0x21)) {
            if ((((T_fn_80199718_list *)list)->fB50[arg0->f6C]) == arg0->f4C) {
                ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x26);
            }
        }
        if (++arg0->f6C < ((S80199718_list *)list)->fB4C) {
            arg0->f60 = 1;
            return;
        }
        arg0->f60++;
    case 3:
        {
            s32 stats = lbl_8056FF68;
            s32 kind = arg0->f4C->f94;
            if (*(u32 *)(stats + (kind * 16 + 3) * 4) < ((T80199718_data *)data)->f194) {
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
        for (it = (void **)list, i.value = 0; i.value < ((S80199718_list *)list)->fB4C; it++, i.value++) {
            data = ((S80199718_it *)it)->fB50;
            if (((T80199718_data *)data)->f464 != NULL && fn_801B69D8(((T80199718_data *)data)->f464) == 0 && fn_801B3688(data, 0x13) == 0) {
                ok = 0;
                break;
            }
        }
        if (ok && fn_801B3688(arg0->f4C, 0x13)) {
            if (!Actor_IsOne(arg0->f4C)) {
                void *p = arg0->f4C;
                if (!(((T_80199648_12 *)((T_Obj80405CD0_4C *)p)->f1A8)->f48 == 0 ? 1 : (((T_Obj80405CD0_4C *)p)->fB0 & 0x80000000))) {
                    return;
                }
            }
            finalValue = arg0->f4C->f3B8;
            if (lbl_8056FF6C == 0) {
                ((T_lbl_8056FF68 *)lbl_8056FF68)->f3C = finalValue;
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

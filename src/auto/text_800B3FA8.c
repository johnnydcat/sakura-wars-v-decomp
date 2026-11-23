/* Functions from 0x800B3FA8 to 0x800B49B4, a part of text_800B3900.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj803EC338.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803EC3F8_f14 Obj803EC3F8_f14;
typedef struct Obj803EC3F8_f18 Obj803EC3F8_f18;
typedef struct T_fn_800B4068_arg1 T_fn_800B4068_arg1;
typedef struct T_fn_800B4068_base T_fn_800B4068_base;
typedef struct T_fn_800B4068_e T_fn_800B4068_e;
typedef struct T_fn_800B43DC_grp T_fn_800B43DC_grp;
typedef struct T_fn_800B43DC_e T_fn_800B43DC_e;
typedef struct T_fn_800B4718_arg0 T_fn_800B4718_arg0;
typedef struct T_800B3FA8_9 T_800B3FA8_9;
#define Obj803EC3F8_f14_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803EC3F8_f14 { Obj803EC3F8_f14_MEMBERS };
#define Obj803EC3F8_f18_MEMBERS \
    void *f0; \
    void *f4; \
    u32 f8; \
    u8 fC;
struct Obj803EC3F8_f18 { Obj803EC3F8_f18_MEMBERS };
#define T_fn_800B4068_arg1_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct T_fn_800B4068_arg1 { T_fn_800B4068_arg1_MEMBERS };
#define T_fn_800B4068_base_MEMBERS \
    void *f0; \
    void *f4; \
    u8 f8; \
    u8 f9;
struct T_fn_800B4068_base { T_fn_800B4068_base_MEMBERS };
#define T_fn_800B4068_e_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    s32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C;
struct T_fn_800B4068_e { T_fn_800B4068_e_MEMBERS };
#define T_fn_800B43DC_grp_MEMBERS \
    u8 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_800B43DC_grp { T_fn_800B43DC_grp_MEMBERS };
#define T_fn_800B43DC_e_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x10]; \
    u8 f20; \
    u8 f21; \
    u8 f22; \
    u8 f23; \
    u8 f24; \
    u8 f25; \
    u8 f26; \
    u8 f27;
struct T_fn_800B43DC_e { T_fn_800B43DC_e_MEMBERS };
#define T_fn_800B4718_arg0_MEMBERS \
    f32 f0;
struct T_fn_800B4718_arg0 { T_fn_800B4718_arg0_MEMBERS };
#define T_800B3FA8_9_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_800B3FA8_9 { T_800B3FA8_9_MEMBERS };

extern void *lbl_803EC3F8[];

static inline u32 Swap32_B071C(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }

M2C_UNK fn_8037D388(s32, s32, s32);

M2C_UNK fn_8000D82C(s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

            

M2C_UNK fn_8000D810(void *);

 

M2C_UNK fn_8037EDD0(s32,s32,s32);

void fn_800B3FA8(Obj803EC3F8 *arg0) {

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_803EC3F8;
    arg0->f0 = 0x4C444D47;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
}

void *fn_800B3FE8(Obj803EC3F8 *arg0, s32 arg1) {
    void fn_800B4350(Obj803EC3F8 *);
    M2C_UNK fn_8000D810(void *);

    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC3F8;
        fn_800B4350(arg0);
        if (arg0 != NULL) {
            arg0->f10 = (void *)lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800B4068(Obj803EC3F8 *arg0, T_fn_800B4068_arg1 *arg1) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    void fn_800B4350(Obj803EC3F8 *);
    u32 off;
    Obj803EC3F8_f14 *p;
    u8 *v;
    T_fn_800B4068_base *base;
    u8 *end;
    u32 i;
    u32 j;
    s32 size;
    u32 sp1C;
    s32 sp18;
    u32 sp14;
    u32 sp10;
    u32 spC;
    u32 sp8;
    u32 hdr;
    u8 *t1;
    u8 *t2;
    u8 *e;

    if (arg1 == 0) {
        return 0;
    }
    if (arg1->f0 != 0x4D444C49) {
        goto fail;
    }
    size = Swap32_B071C(arg1->f4) + Swap32_B071C(arg1->f8);
    arg0->f14 = (void *) fn_8000D7B8(size);
    fn_8037EDD0((s32) arg0->f14, (s32) arg1, size);
    p = arg0->f14;
    hdr = p->f8;
    v = (u8 *) p + Swap32_B071C(hdr);
    arg0->f18 = v;
    t1 = v + 0x10;
    ((Obj803EC3F8_f18 *)v)->f0 = t1;
    t2 = t1 + ((Obj803EC3F8_f18 *)arg0->f18)->fC * 4;
    ((Obj803EC3F8_f18 *)arg0->f18)->f4 = t2;
    base = (T_fn_800B4068_base *)(t2 + ((Obj803EC3F8_f18 *)arg0->f18)->fC * 4);
    sp1C = ((Obj803EC3F8_f18 *)arg0->f18)->f8;
    ((Obj803EC3F8_f18 *)arg0->f18)->f8 = __lwbrx(&sp1C, 0);
    for (i = 0; i < ((Obj803EC3F8_f18 *)arg0->f18)->fC; i++) {
        ((void **) ((Obj803EC3F8_f18 *)arg0->f18)->f0)[i] = base;
        base = (T_fn_800B4068_base *)((u8 *)base + 0x20);
    }
    for (i = 0; i < ((Obj803EC3F8_f18 *)arg0->f18)->fC; i++) {
        ((void **) ((Obj803EC3F8_f18 *)arg0->f18)->f4)[i] = base;
        base = (T_fn_800B4068_base *)((u8 *)base + 0x20);
    }
    if (((Obj803EC3F8_f18 *)arg0->f18)->fC != 0) {
        arg0->f20 = (s32)((void *) fn_8000D7B8(((Obj803EC3F8_f18 *)arg0->f18)->fC * 4));
        if (((void *)arg0->f20) == 0) {
            goto fail;
        }
        arg0->f24 = (s32)((void *) fn_8000D7B8(((Obj803EC3F8_f18 *)arg0->f18)->fC * 4));
        if (((void *)arg0->f24) == 0) {
            goto fail;
        }
    }
    arg0->f1C = (s32)base;
    end = (u8 *)base + ((s32)((Obj803EC3F8_f18 *)arg0->f18)->f8) * 0xC;
    for (i = 0; i < ((s32)((Obj803EC3F8_f18 *)arg0->f18)->f8); i++) {
        if (base->f8 != 0) {
            u32 k;

            base->f0 = end;
            for (k = 0, off = 0; k < base->f8; off += 0x28, k++) {
                e = (u8 *) base->f0 + off;
                sp18 = ((T_fn_800B4068_e *)e)->f10;
                ((T_fn_800B4068_e *)e)->f10 = __lwbrx(&sp18, 0);
                e = (u8 *) base->f0 + off;
                sp14 = ((T_fn_800B4068_e *)e)->f14;
                ((T_fn_800B4068_e *)e)->f14 = __lwbrx(&sp14, 0);
                e = (u8 *) base->f0 + off;
                sp10 = ((T_fn_800B4068_e *)e)->f18;
                ((T_fn_800B4068_e *)e)->f18 = __lwbrx(&sp10, 0);
                e = (u8 *) base->f0 + off;
                spC = ((T_fn_800B4068_e *)e)->f1C;
                ((T_fn_800B4068_e *)e)->f1C = __lwbrx(&spC, 0);
            }
            end += base->f8 * 0x28;
        }
        if (base->f9 != 0) {
            base->f4 = end;
            for (j = 0, off = 0; j < base->f9; off += 0xC, j++) {
                e = (u8 *) base->f4 + off;
                sp8 = ((T_fn_800B4068_e *)e)->f4;
                ((T_fn_800B4068_e *)e)->f4 = __lwbrx(&sp8, 0);
            }
            end += base->f9 * 0xC;
        }
        base++;
    }
    return 1;
fail:
    fn_800B4350(arg0);
    return 0;
}

void fn_800B4350(Obj803EC3F8 *arg0);

void fn_800B4350(Obj803EC3F8 *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 temp_r0;

    temp_r0 = (s32)arg0->f14;
    if (temp_r0 != 0) {
        fn_8000D82C(temp_r0);
        arg0->f14 = 0;
    }
    if (((s32)arg0->f18) != 0) {
        if (arg0->f20 != 0) {
            fn_8000D82C(arg0->f20);
            arg0->f20 = 0;
        }
        if (arg0->f24 != 0) {
            fn_8000D82C(arg0->f24);
            arg0->f24 = 0;
        }
    }
    arg0->f1C = 0;
    arg0->f18 = 0;
}

void fn_800B43DC(Obj803EC3F8 *arg0, u8 arg1, Obj803EC338 *arg2) {
    u32 i;
    T_fn_800B43DC_grp *grp;
    u32 j;
    s8 idx;
    T_fn_800B43DC_e *e;
    s32 *tbl;
    s32 v;

    if (arg2 == NULL) return;
    for (i = 0; i < ((T_800B3FA8_9 *)arg0->f18)->f8; i++) {
        grp = (T_fn_800B43DC_grp *)(((u8 *)arg0->f1C) + i * 0xC);
        for (j = 0; j < grp->f8; j++) {
            e = (T_fn_800B43DC_e *)(grp->f0 + j * 0x28);
            if (arg1 == e->f20 && (idx = e->f24) >= 0) {
                tbl = arg2->f18;
                if (tbl == NULL || (u32)idx >= ((u32)(arg2)->f14)) v = 0; else v = tbl[idx];
                e->f0 = v;
            }
            if (arg1 == e->f21 && (idx = e->f25) >= 0) {
                tbl = ((s32 *)(arg2)->f28);
                if (tbl == NULL || (u32)idx >= ((u32)(arg2)->f24)) v = 0; else v = tbl[idx];
                e->f4 = v;
            }
            if (arg1 == e->f22 && (idx = e->f26) >= 0) {
                tbl = ((s32 *)(arg2)->f38);
                if (tbl == NULL || (u32)idx >= ((u32)(arg2)->f34)) v = 0; else v = tbl[idx];
                e->f8 = v;
            }
            if (arg1 == e->f23 && (idx = e->f27) >= 0) {
                tbl = ((s32 *)(arg2)->f48);
                if (tbl == NULL || (u32)idx >= ((u32)(arg2)->f44)) v = 0; else v = tbl[idx];
                e->fC = v;
            }
        }
    }
    ((u8 **)arg0->f24)[arg1] = (u8 *)arg2;
}

void fn_800B4568(Obj803EC3F8 *arg0, u32 arg1) {
    typedef struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        s32 unkC;
        u8 pad10[0x10];
        u8 unk20;
        u8 unk21;
        u8 unk22;
        u8 unk23;
        u8 pad24[4];
    } Entry;
    typedef struct {
        Entry *unk0;
        s32 unk4;
        u8 unk8;
        u8 pad9[3];
    } Group;
    u32 i;
    Group *g;
    u32 j;

    for (i = 0; i < ((Obj803EC3F8_f18 *)arg0->f18)->f8; i++) {
        g = &((Group *)arg0->f1C)[i];

        for (j = 0; j < g->unk8; j++) {
            Entry *e = &g->unk0[j];

            if (arg1 == e->unk20) {
                e->unk0 = 0;
            }
            if (arg1 == e->unk21) {
                e->unk4 = 0;
            }
            if (arg1 == e->unk22) {
                e->unk8 = 0;
            }
            if (arg1 == e->unk23) {
                e->unkC = 0;
            }
        }
    }
    ((s32 *)arg0->f24)[(u8) arg1] = 0;
}

void fn_800B4614(Obj803EC3F8 *arg0, u32 arg1, s32 arg2) {
    typedef struct {
        s32 unk0;
        u8 pad4[4];
        u8 unk8;
        s8 unk9;
        u8 padA[2];
    } Entry;
    typedef struct {
        s32 unk0;
        Entry *unk4;
        u8 unk8;
        u8 unk9;
        u8 padA[2];
    } Group;
    u32 i;
    Group *g;
    u32 j;

    if (arg2 == 0) {
        return;
    }
    for (i = 0; i < ((Obj803EC3F8_f18 *)arg0->f18)->f8; i++) {
        g = &((Group *)arg0->f1C)[i];

        for (j = 0; j < g->unk9; j++) {
            Entry *e = &g->unk4[j];

            if (arg1 == e->unk8 && e->unk9 >= 0) {
                e->unk0 = arg2;
            }
        }
    }
    ((s32 *)arg0->f20)[(u8) arg1] = arg2;
}

void fn_800B469C(Obj803EC3F8 *arg0, u32 arg1) {
    typedef struct {
        s32 unk0;
        u8 pad4[4];
        u8 unk8;
        u8 pad9[3];
    } Entry;
    typedef struct {
        s32 unk0;
        Entry *unk4;
        u8 unk8;
        u8 unk9;
        u8 padA[2];
    } Group;
    u32 i;
    Group *g;
    u32 j;

    for (i = 0; i < ((Obj803EC3F8_f18 *)arg0->f18)->f8; i++) {
        g = &((Group *)arg0->f1C)[i];

        for (j = 0; j < g->unk9; j++) {
            Entry *e = &g->unk4[j];

            if (arg1 == e->unk8) {
                e->unk0 = 0;
            }
        }
    }
    ((s32 *)arg0->f20)[(u8) arg1] = 0;
}

s32 fn_800B4718(Obj803EC3F8 *arg0) {
    s32 fn_80381544(f32);
    s32 fn_8021E40C(s32);

    switch (((s32)arg0->f4)) {
    case 1:
        return arg0->f0;
    case 2:
        return fn_80381544(((T_fn_800B4718_arg0 *)arg0)->f0);
    case 3:
        return fn_8021E40C(arg0->f0);
    default:
        return 0;
    }
}

f32 fn_800B4758(Obj803EC3F8 *arg0) {
    f64 fn_8021DA4C(s32);
    f32 fn_80381560(s32);
    extern const f32 lbl_80571DC8;

    switch (((s32)arg0->f4)) {
    case 1:
        return fn_80381560(arg0->f0);
    case 2:
        return ((T_fn_800B4718_arg0 *)arg0)->f0;
    case 3:
        return fn_8021DA4C(arg0->f0);
    default:
        return lbl_80571DC8;
    }
}

s32 fn_800B47BC(Obj803EC3F8 *arg0) {
    if ((s32) arg0->f4 == 3) {
        return arg0->f0;
    }
    return 0;
}

s32 fn_800B47D8(Obj803EC3F8 *arg0, Obj803EC3F8 *arg1) {
    s32 fn_800B4718(Obj803EC3F8 *);
    f32 fn_800B4758(Obj803EC3F8 *);
    s32 fn_800B47BC(Obj803EC3F8 *);
    s32 fn_8021C530(void *, void *);
    f32 temp_f31;
    f32 temp_f1;
    s32 temp_r31;
    s32 temp_r3;

    if (((s32)arg0->f4) == 2 || ((s32)arg1->f4) == 2) {
        temp_f31 = fn_800B4758((Obj803EC3F8 *)((s32) arg1));
        temp_f1 = fn_800B4758((Obj803EC3F8 *)((s32) arg0));
        return temp_f1 == temp_f31;
    }
    if (((s32)arg0->f4) == 3 && ((s32)arg1->f4) == 3) {
        return fn_8021C530((void *) arg0->f0, (void *) fn_800B47BC(arg1)) == 0;
    }
    if (((s32)arg0->f4) != 0) {
        temp_r31 = fn_800B4718((Obj803EC3F8 *)((s32) arg1));
        temp_r3 = fn_800B4718((Obj803EC3F8 *)((s32) arg0));
        return temp_r3 == temp_r31;
    }
    return 0;
}

s32 fn_800B48AC(void) {
    s32 fn_800B47D8();
    return fn_800B47D8() == 0;
}

void *fn_800B48D4(struct { union { f32 f; s32 i; } v; s32 type; } *arg0, s32 arg1) {
    s32 fn_800B4718(Obj803EC3F8 *);
    f32 fn_800B4758(Obj803EC3F8 *);

    if (arg0->type == 2) {
        arg0->v.f += fn_800B4758((Obj803EC3F8 *)arg1);
        return arg0;
    }
    if (arg0->type == 1) {
        arg0->v.i += fn_800B4718((Obj803EC3F8 *)arg1);
        return arg0;
    }
    return arg0;
}

void *fn_800B4944(struct { union { f32 f; s32 i; } v; s32 type; } *arg0, s32 arg1) {
    s32 fn_800B4718(Obj803EC3F8 *);
    f32 fn_800B4758(Obj803EC3F8 *);

    if (arg0->type == 2) {
        arg0->v.f -= fn_800B4758((Obj803EC3F8 *)arg1);
        return arg0;
    }
    if (arg0->type == 1) {
        arg0->v.i -= fn_800B4718((Obj803EC3F8 *)arg1);
        return arg0;
    }
    return arg0;
}

void * fn_800B49B4(struct { void *vt; f32 unk4; s32 unk8; s32 unkC; s32 unk10; } *arg0);

u8 lbl_803EC7C0[];

/* .data 803EC3F8-803EC408 */
void *lbl_803EC3F8[4] = {
    0, 0, &fn_800B3FE8, 0
};

/* .sdata2 80571DC8-80571DD0 */
const f32 lbl_80571DC8 = 0.0f;

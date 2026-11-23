/* Functions from 0x80145C34 to 0x80146298, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
/* Obj803ECAB0: local copy of cls/Obj803ECAB0.h (this unit declares more of its fields) */
/* Obj803ECAB0: vtable lbl_803ECAB0 (auto/text_800C3114.cpp); ctor/dtor fn_800C3480; base Obj803DF4E0 */
#define Obj803ECAB0_MEMBERS \
    Obj803DF4E0_MEMBERS \
    u8 f80; \
    u8 p81[0x1F]; \
    u8 fA0; \
    u8 pA1[0x1F]; \
    struct Obj80439418 *fC0; \
    void *fC4; \
    s32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4;
typedef struct Obj803ECAB0 { Obj803ECAB0_MEMBERS } Obj803ECAB0;
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80145E5C_a { s16 f0; s16 f2; } Vfn_80145E5C_a;
typedef struct Vfn_80145E5C_n { u8 p0[0x8]; void *f8; } Vfn_80145E5C_n;
#define T_fn_80145DE0_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80145DE0_arg0_f1C *f14; \
    u8 p18[0x4]; \
    s16 *f1C;
struct T_fn_80145DE0_arg0 { T_fn_80145DE0_arg0_MEMBERS };
/* R_fn_8000D760: object returned by fn_8000D760 (s52) */
#define R_fn_8000D760_MEMBERS \
    void *f0; \
    void *f4; \
    void *f8; \
    u8 pC[0x290]; \
    s32 f29C; \
    s32 f2A0; \
    u8 p2A4[0x8]; \
    s32 f2AC; \
    s32 f2B0; \
    u8 p2B4[0xC]; \
    void *f2C0;
typedef struct R_fn_8000D760 { R_fn_8000D760_MEMBERS } R_fn_8000D760;
/* R_GetMapCell80145F0C: object returned by GetMapCell80145F0C (s52) */
#define R_GetMapCell80145F0C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct R_GetMapCell80145F0C { R_GetMapCell80145F0C_MEMBERS } R_GetMapCell80145F0C;
/* Obj803DF4E0_f18: object pointed to by Obj803DF4E0.f18 (pointee struct, s52) */
#define Obj803DF4E0_f18_MEMBERS \
    u32 f0; \
    struct T_fn_80145E5C_b *f4; \
    u32 f8; \
    u8 pC[0x8]; \
    void *f14;
typedef struct Obj803DF4E0_f18 { Obj803DF4E0_f18_MEMBERS } Obj803DF4E0_f18;
/* S_SelValue8013AC4C_80145C34_f21C: object pointed to by S_SelValue8013AC4C_80145C34.f21C (pointee struct, s52) */
#define S_SelValue8013AC4C_80145C34_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_80145C34_f21C_f18 *f18; \
    void *f1C;
typedef struct S_SelValue8013AC4C_80145C34_f21C { S_SelValue8013AC4C_80145C34_f21C_MEMBERS } S_SelValue8013AC4C_80145C34_f21C;
/* S_GetMapCell80145F0C_80145C34: first parameter of GetMapCell80145F0C */
#define S_GetMapCell80145F0C_80145C34_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 *f4C;
typedef struct S_GetMapCell80145F0C_80145C34 { S_GetMapCell80145F0C_80145C34_MEMBERS } S_GetMapCell80145F0C_80145C34;
/* S_SelValue8013AC4C_80145C34: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80145C34_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_80145C34_f21C *f21C;
typedef struct S_SelValue8013AC4C_80145C34 { S_SelValue8013AC4C_80145C34_MEMBERS } S_SelValue8013AC4C_80145C34;
/* S80145E14: first parameter of fn_80145E14 */
#define S80145E14_MEMBERS \
    u8 p0[0x1C]; \
    s16 *f1C;
typedef struct S80145E14 { S80145E14_MEMBERS } S80145E14;
/* S80145F0C: first parameter of fn_80145F0C */
#define S80145F0C_MEMBERS \
    u8 p0[0x20]; \
    struct S_GetMapCell80145F0C_80145C34 *f20;
typedef struct S80145F0C { S80145F0C_MEMBERS } S80145F0C;
/* Obj80401228: vtable lbl_80401228 (auto/text_80145C34.c); ctor/dtor fn_80145C34, fn_80145C70; alloc size 0x24; base Obj803DF4E0 */
#define Obj80401228_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj80401228 { Obj80401228_MEMBERS } Obj80401228;
/* pointee structs (pointer analysis, s58) */
typedef struct S_SelValue8013AC4C_80145C34_f21C_f18 S_SelValue8013AC4C_80145C34_f21C_f18;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_80145DE0_arg0 T_fn_80145DE0_arg0;
typedef struct T_fn_80145DE0_arg0_f1C T_fn_80145DE0_arg0_f1C;
typedef struct T_fn_80145E14_temp_r6 T_fn_80145E14_temp_r6;
typedef struct T_fn_80145E5C_b T_fn_80145E5C_b;
#define S_SelValue8013AC4C_80145C34_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_80145C34_f21C_f18 { S_SelValue8013AC4C_80145C34_f21C_f18_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_80145DE0_arg0_f1C_MEMBERS \
    u8 p0[0x2]; \
    s16 f2;
struct T_fn_80145DE0_arg0_f1C { T_fn_80145DE0_arg0_f1C_MEMBERS };
#define T_fn_80145E14_temp_r6_MEMBERS \
    u8 p0[0x2]; \
    s16 f2; \
    u8 p4[0x4]; \
    struct T_fn_80145E14_temp_r6 *f8;
struct T_fn_80145E14_temp_r6 { T_fn_80145E14_temp_r6_MEMBERS };
#define T_fn_80145E5C_b_MEMBERS \
    s16 f0; \
    s16 f2;
struct T_fn_80145E5C_b { T_fn_80145E5C_b_MEMBERS };

extern void *lbl_80401228[];
M2C_UNK fn_801C19C8(void *, s32);

void * fn_80145C70(Obj80401228 *arg0, s32 arg1);
void *lbl_80401228[0x4] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80145C70, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

s32 fn_8000D760(s32);

M2C_UNK fn_8000D810(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80145C34 *owner, s32 id, s32 variant) {
    T_SelValue8013AC4C_entry *entry;
    u32 index;
    S_SelValue8013AC4C_80145C34_f21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = (T_SelValue8013AC4C_entry *)table->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

s32 fn_80142D30(void *arg0, s16 arg1, s32 arg2);

void fn_80145C34(Obj80401228 *arg0, s32 arg1) {

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_80401228;
    arg0->f0 = 0x4C4D4753;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = arg1;
}

void *fn_80145C70(Obj80401228 *arg0, s32 arg1) {
    M2C_UNK fn_80145CF0(Obj80401228 *);
    M2C_UNK fn_8000D810(void *);
    
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_80401228;
        fn_80145CF0(arg0);
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80145CF0(Obj80401228 *arg0);
M2C_UNK fn_80145CF0(Obj80401228 *arg0) {
    M2C_UNK fn_8000D810(void *);
    void *next;
    Obj803ECAB0 *e;

    e = arg0->f14;
    while (e != NULL) {
        next = (void *)e->f8;
        if (e != NULL) {
            fn_8000D810(e);
        }
        e = next;
    }
    arg0->f14 = NULL;
    arg0->f18 = NULL;
}

s32 fn_80145D54(Obj80401228 *arg0, s16 arg1, s16 arg2) {
    M2C_UNK fn_8000D760(s32);
    R_fn_8000D760 *temp_r3;
    Obj803ECAB0 *temp_r4;

    temp_r3 = (void *) fn_8000D760(0xC);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r4 = arg0->f14;
    ((Vfn_80145E5C_a *)temp_r3)->f0 = arg1;
    ((Vfn_80145E5C_a *)temp_r3)->f2 = arg2;
    temp_r3->f4 = NULL;
    temp_r3->f8 = temp_r4;
    if (temp_r4 != NULL) {
        temp_r4->f4 = (u32)temp_r3;
    } else {
        arg0->f18 = temp_r3;
    }
    arg0->f14 = temp_r3;
    return 1;
}

s32 fn_80145DE0(T_fn_80145DE0_arg0 *arg0, s16 *arg1, s16 *arg2) {
    s16 *temp_r6;

    temp_r6 = ((s16 *)arg0->f14);
    arg0->f1C = temp_r6;
    if (temp_r6 == NULL) {
        return 0;
    }
    *arg1 = *temp_r6;
    *arg2 = ((T_fn_80145DE0_arg0_f1C *)((s16 *)arg0->f1C))->f2;
    return 1;
}

s32 fn_80145E14(S80145E14 *arg0, s16 *arg1, s16 *arg2) {
    T_fn_80145E14_temp_r6 *temp_r6;
    s16 *temp_r6_2;

    temp_r6 = (T_fn_80145E14_temp_r6 *)arg0->f1C;
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r6_2 = ((s16 *)temp_r6->f8);
    arg0->f1C = temp_r6_2;
    if (temp_r6_2 == NULL) {
        return 0;
    }
    *arg1 = *temp_r6_2;
    *arg2 = ((T_fn_80145E14_temp_r6 *)arg0->f1C)->f2;
    return 1;
}

void fn_80145E5C(void *arg0) {
    s32 fn_80145F0C(S80145F0C *, s16, s16, s16, s16);
    M2C_UNK fn_80146250(Obj80401228 *, void *);
    Obj803ECAB0 *a;
    void *b;
    void *next;
    Vfn_80145E5C_n *n;

    a = ((Obj80401228 *)arg0)->f14;
    while (a != (b = ((Obj80401228 *)arg0)->f18)) {
        while (b != (void *)a->f8) {
            if (fn_80145F0C(arg0, ((Vfn_80145E5C_a *)a)->f0, ((Vfn_80145E5C_a *)a)->f2, ((T_fn_80145E5C_b *)b)->f0, ((T_fn_80145E5C_b *)b)->f2) != 0) {
                n = (void *)a->f8;
                while (n != b) {
                    next = n->f8;
                    fn_80146250(arg0, n);
                    n = next;
                }
                break;
            }
            b = ((Obj803DF4E0_f18 *)b)->f4;
        }
        a = (void *)a->f8;
    }
}

static inline u8 *GetMapCell80145F0C(S_GetMapCell80145F0C_80145C34 *map, s16 x, s16 y) {
    s32 fn_80142D30(void *, s16, s32);
    s32 n = fn_80142D30(map, x, y);
    if (n < 0 || n >= map->f48) return 0;
    return map->f4C + n * 16;
}

s32 fn_80145F0C(S80145F0C *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s32 fn_80145F0C(S80145F0C *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s32 other;
    s16 dx = arg3 - arg1;
    s16 dy = arg4 - arg2;
    s16 adx = dx >= 0 ? dx : -dx;
    s16 ady = dy >= 0 ? dy : -dy;
    s16 sx = dx == 0 ? 0 : (dx > 0 ? 1 : -1);
    s16 sy = dy == 0 ? 0 : (dy > 0 ? 1 : -1);
    R_GetMapCell80145F0C *c1;
    R_GetMapCell80145F0C *c2;

    if (adx >= ady) {
        s16 step;
        s16 x;
        s16 y;
        s16 cnt;
        step = ady == 0 ? 0 : adx / ady;
        x = arg1;
        y = arg2;
        other = arg2 + sy;
        cnt = 0;
        while (x != arg3) {
            if (cnt == step) {
                y += sy;
                other += sy;
                cnt = 0;
                c1 = (R_GetMapCell80145F0C *)GetMapCell80145F0C(arg0->f20, x, y);
                if (c1->f4 & 0x04000000) {
                    return 0;
                }
            } else {
                cnt++;
                c1 = (R_GetMapCell80145F0C *)GetMapCell80145F0C(arg0->f20, x, y);
                c2 = (R_GetMapCell80145F0C *)GetMapCell80145F0C(arg0->f20, x, other);
                if (c1->f4 & 0x04000000) {
                    return 0;
                }
                if (c2->f4 & 0x04000000) {
                    return 0;
                }
            }
            x += sx;
        }
    } else {
        s16 step;
        s16 y;
        s16 x;
        s16 cnt;
        step = adx == 0 ? 0 : ady / adx;
        y = arg2;
        x = arg1;
        other = arg1 + sx;
        cnt = 0;
        while (y != arg4) {
            if (cnt == step) {
                x += sx;
                other += sx;
                cnt = 0;
                c1 = (R_GetMapCell80145F0C *)GetMapCell80145F0C(arg0->f20, x, y);
                if (c1->f4 & 0x04000000) {
                    return 0;
                }
            } else {
                cnt++;
                c1 = (R_GetMapCell80145F0C *)GetMapCell80145F0C(arg0->f20, x, y);
                c2 = (R_GetMapCell80145F0C *)GetMapCell80145F0C(arg0->f20, other, y);
                if (c1->f4 & 0x04000000) {
                    return 0;
                }
                if (c2->f4 & 0x04000000) {
                    return 0;
                }
            }
            y += sy;
        }
    }
    return 1;
}

M2C_UNK fn_80146250(Obj80401228 *arg0, void *arg1);
M2C_UNK fn_80146250(Obj80401228 *arg0, void *arg1) {
    struct Link {
        u8 pad[4];
        struct Link *prev;
        struct Link *next;
    } *n = arg1;
    M2C_UNK fn_8000D810(void *);

    if (n->prev != NULL) {
        n->prev->next = n->next;
    } else {
        arg0->f14 = n->next;
    }
    if (n->next != NULL) {
        n->next->prev = n->prev;
    } else {
        arg0->f18 = n->prev;
    }
    fn_8000D810(n);
}


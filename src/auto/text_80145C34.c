/* Functions from 0x80145C34 to 0x80146298, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnuMdlInfo.h"
#include "cls/IzBase.h"
#include "cls/AbsFile.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* PathNode_80145C34: a 12-byte node of the point list SlgGridMoveList.f14 (head) .. f18 (tail): a cell position and the links */
typedef struct PathNode_80145C34 { s16 f0; s16 f2; struct PathNode_80145C34 *f4; struct PathNode_80145C34 *f8; } PathNode_80145C34;
#define T_fn_80145DE0_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80145DE0_arg0_f1C *f14; \
    u8 p18[0x4]; \
    struct T_fn_80145DE0_arg0_f1C * f1C;
struct T_fn_80145DE0_arg0 { T_fn_80145DE0_arg0_MEMBERS };
/* R_GetMapCell80145F0C: object returned by GetMapCell80145F0C (s52) */
#define R_GetMapCell80145F0C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct R_GetMapCell80145F0C { R_GetMapCell80145F0C_MEMBERS } R_GetMapCell80145F0C;
/* S_GetMapCell80145F0C_80145C34: first parameter of GetMapCell80145F0C */
#define S_GetMapCell80145F0C_80145C34_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 *f4C;
typedef struct S_GetMapCell80145F0C_80145C34 { S_GetMapCell80145F0C_80145C34_MEMBERS } S_GetMapCell80145F0C_80145C34;
/* S_SelValue8013AC4C_80145C34: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80145C34_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_80145C34 { S_SelValue8013AC4C_80145C34_MEMBERS } S_SelValue8013AC4C_80145C34;
/* S80145E14: first parameter of SlgGridMoveList_GetNext */
#define S80145E14_MEMBERS \
    u8 p0[0x1C]; \
    struct T_fn_80145E14_temp_r6 * f1C;
typedef struct S80145E14 { S80145E14_MEMBERS } S80145E14;
/* S80145F0C: first parameter of SlgGridMoveList_IsLinePassable */
#define S80145F0C_MEMBERS \
    u8 p0[0x20]; \
    struct S_GetMapCell80145F0C_80145C34 *f20;
typedef struct S80145F0C { S80145F0C_MEMBERS } S80145F0C;
/* SlgGridMoveList: vtable SlgGridMoveList_vtbl (auto/text_80145C34.c); ctor/dtor SlgGridMoveList_ctor, SlgGridMoveList_dtor; alloc size 0x24; base IzBase */
#define Obj80401228_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct SlgGridMoveList { Obj80401228_MEMBERS } SlgGridMoveList;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80145DE0_arg0 T_fn_80145DE0_arg0;
typedef struct T_fn_80145DE0_arg0_f1C T_fn_80145DE0_arg0_f1C;
typedef struct T_fn_80145E14_temp_r6 T_fn_80145E14_temp_r6;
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

extern void *SlgGridMoveList_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

void * SlgGridMoveList_dtor(SlgGridMoveList *arg0, s32 arg1);
void *SlgGridMoveList_vtbl[0x4] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgGridMoveList_dtor, (void *)0x00000000 };

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

s32 GnkNew(s32);

M2C_UNK GnkDelete(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80145C34 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

s32 SlgGrid_GetCellIndex(void *arg0, s16 arg1, s32 arg2);

#ifdef TARGET_PC
void * SlgGridMoveList_ctor(SlgGridMoveList *arg0, s32 arg1) { /* PC: callers read r3 */
#else
void SlgGridMoveList_ctor(SlgGridMoveList *arg0, s32 arg1) {
#endif

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = SlgGridMoveList_vtbl;
    arg0->f0 = 0x4C4D4753;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = arg1;
#ifdef TARGET_PC
    return (void *)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void *SlgGridMoveList_dtor(SlgGridMoveList *arg0, s32 arg1) {
    M2C_UNK SlgGridMoveList_Clear(SlgGridMoveList *);
    M2C_UNK GnkDelete(void *);
    
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = SlgGridMoveList_vtbl;
        SlgGridMoveList_Clear(arg0);
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

M2C_UNK SlgGridMoveList_Clear(SlgGridMoveList *arg0);
M2C_UNK SlgGridMoveList_Clear(SlgGridMoveList *arg0) {
    M2C_UNK GnkDelete(void *);
    PathNode_80145C34 *next;
    PathNode_80145C34 *e;

    e = arg0->f14;
    while (e != NULL) {
        next = e->f8;
        if (e != NULL) {
            GnkDelete(e);
        }
        e = next;
    }
    arg0->f14 = NULL;
    arg0->f18 = NULL;
}

/* PathNode_80145C34: a 12-byte node of the point list SlgGridMoveList.f14 (head) .. f18 (tail): a cell position and the links */
s32 SlgGridMoveList_Push(SlgGridMoveList *arg0, s16 arg1, s16 arg2) {
    M2C_UNK GnkNew(s32);
    PathNode_80145C34 *temp_r3;
    PathNode_80145C34 *temp_r4;

    temp_r3 = (void *) GnkNew(0xC);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r4 = arg0->f14;
    temp_r3->f0 = arg1;
    temp_r3->f2 = arg2;
    temp_r3->f4 = NULL;
    temp_r3->f8 = temp_r4;
    if (temp_r4 != NULL) {
        temp_r4->f4 = temp_r3;
    } else {
        arg0->f18 = temp_r3;
    }
    arg0->f14 = temp_r3;
    return 1;
}

s32 SlgGridMoveList_GetFirst(T_fn_80145DE0_arg0 *arg0, s16 *arg1, s16 *arg2) {
    s16 *temp_r6;

    temp_r6 = ((s16 *)arg0->f14);
    arg0->f1C = (T_fn_80145DE0_arg0_f1C *)temp_r6;
    if (temp_r6 == NULL) {
        return 0;
    }
    *arg1 = *temp_r6;
    *arg2 = arg0->f1C->f2;
    return 1;
}

s32 SlgGridMoveList_GetNext(S80145E14 *arg0, s16 *arg1, s16 *arg2) {
    T_fn_80145E14_temp_r6 *temp_r6;
    s16 *temp_r6_2;

    temp_r6 = arg0->f1C;
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r6_2 = ((s16 *)temp_r6->f8);
    arg0->f1C = (T_fn_80145E14_temp_r6 *)temp_r6_2;
    if (temp_r6_2 == NULL) {
        return 0;
    }
    *arg1 = *temp_r6_2;
    *arg2 = arg0->f1C->f2;
    return 1;
}

void SlgGridMoveList_Smooth(SlgGridMoveList *arg0) {
    s32 SlgGridMoveList_IsLinePassable(S80145F0C *, s16, s16, s16, s16);
    M2C_UNK SlgGridMoveList_Remove(SlgGridMoveList *, void *);
    PathNode_80145C34 *a;
    PathNode_80145C34 *b;
    PathNode_80145C34 *next;
    PathNode_80145C34 *n;

    a = arg0->f14;
    while (a != (b = arg0->f18)) {
        while (b != a->f8) {
            if (SlgGridMoveList_IsLinePassable((S80145F0C *)arg0, a->f0, a->f2, b->f0, b->f2) != 0) {
                n = a->f8;
                while (n != b) {
                    next = n->f8;
                    SlgGridMoveList_Remove(arg0, n);
                    n = next;
                }
                break;
            }
            b = b->f4;
        }
        a = a->f8;
    }
}

static inline u8 *GetMapCell80145F0C(S_GetMapCell80145F0C_80145C34 *map, s16 x, s16 y) {
    s32 SlgGrid_GetCellIndex(void *, s16, s32);
    s32 n = SlgGrid_GetCellIndex(map, x, y);
    if (n < 0 || n >= map->f48) return 0;
    return map->f4C + n * 16;
}

s32 SlgGridMoveList_IsLinePassable(S80145F0C *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s32 SlgGridMoveList_IsLinePassable(S80145F0C *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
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

M2C_UNK SlgGridMoveList_Remove(SlgGridMoveList *arg0, void *arg1);
M2C_UNK SlgGridMoveList_Remove(SlgGridMoveList *arg0, void *arg1) {
    struct Link {
        u8 pad[4];
        struct Link *prev;
        struct Link *next;
    } *n = arg1;
    M2C_UNK GnkDelete(void *);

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
#ifdef TARGET_PC
    return (M2C_UNK)(GnkDelete(n)); /* PC: the PPC returned its r3 */
#else
    GnkDelete(n);
#endif
}


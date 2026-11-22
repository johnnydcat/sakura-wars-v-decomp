/* Functions from 0x80145C34 to 0x80146298, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_80401228[];
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

void * fn_80145C70(void *arg0, s32 arg1);
void *lbl_80401228[0x4] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80145C70, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" s32 fn_8000D760(s32);

extern "C" s32 lbl_8056FFBC;

struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" const s32 lbl_803BCA40[];

extern "C" M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

extern "C" f32 fn_800B4758(s32);

extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(void *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (M2C_FIELD(owner, void **, 0x21C) == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
    return M2C_FIELD(entry, s32 *, 4);
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

extern "C" void fn_8013AC4C(void *arg0);

#pragma cplusplus off

s32 fn_80142D30(void *arg0, s16 arg1, s32 arg2);

void fn_80145C34(void *arg0, s32 arg1) {

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80401228);
    M2C_FIELD(arg0, s32 *, 0) = 0x4C4D4753;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}

void *fn_80145C70(void *arg0, s32 arg1) {
    M2C_UNK fn_80145CF0(void *);
    M2C_UNK fn_8000D810(void *);
    
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80401228);
        fn_80145CF0(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80145CF0(void *arg0);
M2C_UNK fn_80145CF0(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    void *next;
    void *e;

    e = M2C_FIELD(arg0, void **, 0x14);
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 8);
        if (e != NULL) {
            fn_8000D810(e);
        }
        e = next;
    }
    M2C_FIELD(arg0, void **, 0x14) = NULL;
    M2C_FIELD(arg0, void **, 0x18) = NULL;
}

s32 fn_80145D54(void *arg0, s16 arg1, s16 arg2) {
    M2C_UNK fn_8000D760(s32);
    void *temp_r3;
    void *temp_r4;

    temp_r3 = (void *) fn_8000D760(0xC);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_r3, s16 *, 0) = arg1;
    M2C_FIELD(temp_r3, s16 *, 2) = arg2;
    M2C_FIELD(temp_r3, void **, 4) = NULL;
    M2C_FIELD(temp_r3, void **, 8) = temp_r4;
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, void **, 4) = temp_r3;
    } else {
        M2C_FIELD(arg0, void **, 0x18) = temp_r3;
    }
    M2C_FIELD(arg0, void **, 0x14) = temp_r3;
    return 1;
}

s32 fn_80145DE0(void *arg0, s16 *arg1, s16 *arg2) {
    s16 *temp_r6;

    temp_r6 = M2C_FIELD(arg0, s16 **, 0x14);
    M2C_FIELD(arg0, s16 **, 0x1C) = temp_r6;
    if (temp_r6 == NULL) {
        return 0;
    }
    *arg1 = *temp_r6;
    *arg2 = M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x1C), s16 *, 2);
    return 1;
}

s32 fn_80145E14(void *arg0, s16 *arg1, s16 *arg2) {
    s16 *temp_r6;
    s16 *temp_r6_2;

    temp_r6 = M2C_FIELD(arg0, s16 **, 0x1C);
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r6_2 = M2C_FIELD(temp_r6, s16 **, 8);
    M2C_FIELD(arg0, s16 **, 0x1C) = temp_r6_2;
    if (temp_r6_2 == NULL) {
        return 0;
    }
    *arg1 = *temp_r6_2;
    *arg2 = M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x1C), s16 *, 2);
    return 1;
}

void fn_80145E5C(void *arg0) {
    s32 fn_80145F0C(void *, s16, s16, s16, s16);
    M2C_UNK fn_80146250(void *, void *);
    void *a;
    void *b;
    void *next;
    void *n;

    a = M2C_FIELD(arg0, void **, 0x14);
    while (a != (b = M2C_FIELD(arg0, void **, 0x18))) {
        while (b != M2C_FIELD(a, void **, 8)) {
            if (fn_80145F0C(arg0, M2C_FIELD(a, s16 *, 0), M2C_FIELD(a, s16 *, 2), M2C_FIELD(b, s16 *, 0), M2C_FIELD(b, s16 *, 2)) != 0) {
                n = M2C_FIELD(a, void **, 8);
                while (n != b) {
                    next = M2C_FIELD(n, void **, 8);
                    fn_80146250(arg0, n);
                    n = next;
                }
                break;
            }
            b = M2C_FIELD(b, void **, 4);
        }
        a = M2C_FIELD(a, void **, 8);
    }
}

static inline u8 *GetMapCell80145F0C(void *map, s16 x, s16 y) {
    s32 fn_80142D30(void *, s16, s32);
    s32 n = fn_80142D30(map, x, y);
    if (n < 0 || n >= M2C_FIELD(map, s32 *, 0x48)) return 0;
    return M2C_FIELD(map, u8 **, 0x4C) + n * 16;
}

s32 fn_80145F0C(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s32 fn_80145F0C(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s32 other;
    s16 dx = arg3 - arg1;
    s16 dy = arg4 - arg2;
    s16 adx = dx >= 0 ? dx : -dx;
    s16 ady = dy >= 0 ? dy : -dy;
    s16 sx = dx == 0 ? 0 : (dx > 0 ? 1 : -1);
    s16 sy = dy == 0 ? 0 : (dy > 0 ? 1 : -1);
    u8 *c1;
    u8 *c2;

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
                c1 = GetMapCell80145F0C(M2C_FIELD(arg0, void **, 0x20), x, y);
                if (M2C_FIELD(c1, u32 *, 4) & 0x04000000) {
                    return 0;
                }
            } else {
                cnt++;
                c1 = GetMapCell80145F0C(M2C_FIELD(arg0, void **, 0x20), x, y);
                c2 = GetMapCell80145F0C(M2C_FIELD(arg0, void **, 0x20), x, other);
                if (M2C_FIELD(c1, u32 *, 4) & 0x04000000) {
                    return 0;
                }
                if (M2C_FIELD(c2, u32 *, 4) & 0x04000000) {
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
                c1 = GetMapCell80145F0C(M2C_FIELD(arg0, void **, 0x20), x, y);
                if (M2C_FIELD(c1, u32 *, 4) & 0x04000000) {
                    return 0;
                }
            } else {
                cnt++;
                c1 = GetMapCell80145F0C(M2C_FIELD(arg0, void **, 0x20), x, y);
                c2 = GetMapCell80145F0C(M2C_FIELD(arg0, void **, 0x20), other, y);
                if (M2C_FIELD(c1, u32 *, 4) & 0x04000000) {
                    return 0;
                }
                if (M2C_FIELD(c2, u32 *, 4) & 0x04000000) {
                    return 0;
                }
            }
            y += sy;
        }
    }
    return 1;
}

M2C_UNK fn_80146250(void *arg0, void *arg1);
M2C_UNK fn_80146250(void *arg0, void *arg1) {
    struct Link {
        u8 pad[4];
        struct Link *prev;
        struct Link *next;
    } *n = arg1;
    M2C_UNK fn_8000D810(void *);

    if (n->prev != NULL) {
        n->prev->next = n->next;
    } else {
        M2C_FIELD(arg0, void **, 0x14) = n->next;
    }
    if (n->next != NULL) {
        n->next->prev = n->prev;
    } else {
        M2C_FIELD(arg0, void **, 0x18) = n->prev;
    }
    fn_8000D810(n);
}


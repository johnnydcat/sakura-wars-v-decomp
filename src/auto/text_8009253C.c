/* Functions from 0x8009253C to 0x80092DF0, a part of text_8009253C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#pragma cplusplus on
struct VObj80092720 {
    u8 pad[0x10];
    virtual void destroy(s32);
};
#pragma cplusplus reset

typedef struct { s32 x, y; } Pair8009;
typedef struct { s16 v[4]; Pair8009 a; Pair8009 b; } Elem8009;
typedef struct { Elem8009 e; s32 idx; u8 pad[4]; } Init8009;
typedef struct { Elem8009 e; u8 pad[0x10]; } Slot8009;
typedef struct { u8 pad[0x70]; Slot8009 slots[1]; } Obj8009;

typedef struct { u8 pad[0x94]; Obj8009 *obj; s32 unk98; s32 unk9C; f32 unkA0; f32 unkA4; f32 unkA8; f32 unkAC; } Sub8009;

static inline f32 Clamp80092(f32 v, f32 min, f32 max) {
    if (v > max) {
        v = max;
    }
    if (v < min) {
        v = min;
    }
    return v;
}

const s32 lbl_803B8678[5] = { -0x10000, -0x60, -0x30, 0x24, 0x54 };
const s32 lbl_803B868C[5] = { -0x54, -0x24, 0x30, 0x60, 0x10000 };
static const f32 lbl_803B86A0[6] = { -6.0f, -2.0f, 0.0f, 2.0f, 6.0f, 0.0f };
static const f32 lbl_803B86B8[4] = { 0.0f, 2.0f, 6.0f, 12.0f };
static const s8 lbl_803B86C8[5][5] = {
    { 2, 2, 2, 2, 2 },
    { 2, 1, 1, 1, 2 },
    { 2, 1, 0, 1, 2 },
    { 2, 1, 1, 1, 2 },
    { 2, 2, 2, 2, 2 },
};

M2C_UNK fn_8009253C(void *arg0, s32 arg1) {
    void *fn_80093C3C(void *, s32, s32);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);
    extern void *lbl_8056FE18;
    
    extern void *lbl_803EAA08[];
    extern const u32 lbl_803B86E8[];
    extern const Init8009 lbl_803B8778[];
    s32 j;
    const Init8009 *index;
 const Init8009 *src;
 Obj8009 *dst;
    s32 off;
    u8 *base;
    Sub8009 *p;
    void *obj;
    s32 i;

    fn_80093C3C(arg0, arg1, 0x101);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EAA08;
    if (lbl_8056FE18 == NULL) {
        lbl_8056FE18 = arg0;
    }
    base = (u8 *) arg0;
    for (i = 0; i < 2; i++) {
        obj = fn_8000D760(0x218);
        if (obj != NULL) {
            obj = fn_8001480C(obj, 0);
        }
        p = (Sub8009 *) ((u32)base + i * 0x1C);
        *(void **) &p->obj = obj;
        M2C_FIELD(obj, const void **, 0x1B0) = lbl_803B86E8;
        index = lbl_803B8778;
        src = index;
        for (j = 0; j < 6; j++, src++, index++) {
            dst = (Obj8009 *)((u8 *)p->obj + index->idx * 0x28);
            dst->slots[0].e.v[0] = src->e.v[0];
            dst->slots[0].e.v[1] = src->e.v[1];
            dst->slots[0].e.v[2] = src->e.v[2];
            dst->slots[0].e.v[3] = src->e.v[3];
            dst->slots[0].e.a.y = src->e.a.y;
            dst->slots[0].e.a.x = src->e.a.x;
            dst->slots[0].e.b.y = src->e.b.y;
            dst->slots[0].e.b.x = src->e.b.x;
        }
        p->unk98 = 2;
        p->unk9C = 2;
        p->unkA0 = 0.0f;
        p->unkA4 = 0.0f;
        p->unkA8 = 0.0f;
        p->unkAC = 0.0f;
    }
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80017884(void *);
extern "C" void *fn_80093D04(u8 *, s32);
extern "C" void *fn_80092720(void *arg0, s32 arg1) {
    extern void *lbl_8056FE18;
    extern void *lbl_803EAA08[];
    VObj80092720 *p;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EAA08;
        if (lbl_8056FE18 == arg0) {
            lbl_8056FE18 = NULL;
        }
        p = M2C_FIELD(arg0, VObj80092720 **, 0x94);
        if (p != NULL) {
            if (p != NULL) {
                p->destroy(1);
            }
            M2C_FIELD(arg0, void **, 0x94) = NULL;
        }
        p = M2C_FIELD(arg0, VObj80092720 **, 0xB0);
        if (p != NULL) {
            if (p != NULL) {
                p->destroy(1);
            }
            M2C_FIELD(arg0, void **, 0xB0) = NULL;
        }
        fn_80093D04((u8 *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
void fn_800927F4(s32 arg0) {
    void fn_80092828();
    void fn_80093E54(void *);
    fn_80092828();
    fn_80093E54((void *)arg0);
}

#pragma opt_loop_invariants off
void fn_80092828(void *arg0) {
    extern u8 lbl_8043B210[];
    
    s16 fn_8037F71C(void *, s32);
    s32 fn_80092AF8(void *, s32, s32);
    f32 fn_80293440(f32);
    f32 fn_8039DFF4(s32);
    f32 fn_8039DFA8(s32);
    Sub8009 *p;
    s32 i, idx1, idx2, angle;
    f32 scale, f27, f26, f0, f1, f2;

    p = (Sub8009 *)arg0;
    for (i = 0; i < 2; i++) {
        if (i == 0) {
            idx1 = 1;
            idx2 = 0;
        } else {
            idx1 = 5;
            idx2 = 4;
        }
        scale = (f32)M2C_FIELD(lbl_8043B210, u32 *, 0);
        M2C_FIELD(p->obj, f32 *, 0x2C) = scale * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        p->unk98 = fn_80092AF8(arg0, (s16)fn_8037F71C(p->obj, idx1), p->unk98);
        p->unk9C = fn_80092AF8(arg0, -(s16)fn_8037F71C(p->obj, idx2), p->unk9C);
        if (M2C_FIELD(p->obj, u32 *, 0x4C) & 0x02000000) {
            if (p->unk98 == 2 && p->unk9C == 2) f26 = lbl_803B86B8[0];
            else f26 = lbl_803B86B8[3];
        } else {
            f26 = lbl_803B86B8[lbl_803B86C8[p->unk98][p->unk9C]];
        }
        if (p->unk98 == 2) {
            f27 = 0.0f;
            f26 = (p->unk9C > 2) ? f26 : -f26;
        } else if (p->unk9C == 2) {
            f27 = (p->unk98 > 2) ? f26 : -f26;
            f26 = 0.0f;
        } else {
            { f32 rad = 0.0245436933f * fn_80293440(lbl_803B86A0[p->unk9C] / lbl_803B86A0[p->unk98]);
            angle = (s32)(10430.3779f * rad); }
            f27 = f26 * fn_8039DFF4(angle);
            f26 = f26 * fn_8039DFA8(angle);
            if (p->unk98 < 2) {
                f27 = -f27;
                f26 = -f26;
            }
        }
        f1 = 0.0f;
        f2 = f1;
        f0 = (M2C_FIELD(p->obj, u32 *, 0x4C) & 0x02000000) ? 8.0f : 4.0f;
        if (M2C_FIELD(p->obj, u32 *, 0x4C) & 1) f2 = f2 - f0;
        if (M2C_FIELD(p->obj, u32 *, 0x4C) & 2) f2 = f2 + f0;
        if (M2C_FIELD(p->obj, u32 *, 0x4C) & 4) f1 = f1 - f0;
        if (M2C_FIELD(p->obj, u32 *, 0x4C) & 8) f1 = f1 + f0;
        if ((M2C_FIELD(p->obj, u32 *, 0x4C) & 3) && (M2C_FIELD(p->obj, u32 *, 0x4C) & 0xC)) {
            f1 *= 0.707099974f;
            f2 *= 0.707099974f;
        }
        p->unkA0 = f27;
        p->unkA4 = f26;
        p->unkA8 = f1;
        p->unkAC = f2;
        p = (Sub8009 *)((u8 *)p + 0x1C);
    }
}

s32 fn_80092AF8(void *arg0, s32 arg1, s32 arg2) {
    extern const s32 lbl_803B8678[];
    extern const s32 lbl_803B868C[];
    s32 i = arg2;

    if (arg1 < lbl_803B8678[arg2]) {
        i--;
    }
    if (arg1 > lbl_803B868C[arg2]) {
        i++;
    }
    return i;
}

s32 fn_80092B34(u64 arg0) {
    extern void *lbl_8056FE18;

    if (lbl_8056FE18 != NULL) {
        return (M2C_FIELD(M2C_FIELD(lbl_8056FE18, void **, 0x94), u64 *, 0x48) & arg0) != 0;
    }
    return 0;
}

s32 fn_80092B6C(u64 arg0) {
    extern void *lbl_8056FE18;

    if (lbl_8056FE18 != NULL) {
        return (M2C_FIELD(M2C_FIELD(lbl_8056FE18, void **, 0x94), u64 *, 0x50) & arg0) != 0;
    }
    return 0;
}

s32 fn_80092BA4(u64 arg0) {
    extern void *lbl_8056FE18;

    if (lbl_8056FE18 != NULL) {
        return (M2C_FIELD(M2C_FIELD(lbl_8056FE18, void **, 0x94), u64 *, 0x50) & arg0) != 0;
    }
    return 0;
}

s32 fn_80092BDC(u64 arg0) {
    extern void *lbl_8056FE18;

    if (lbl_8056FE18 != NULL) {
        return (M2C_FIELD(M2C_FIELD(lbl_8056FE18, void **, 0x94), u64 *, 0x60) & arg0) != 0;
    }
    return 0;
}

f32 fn_80092C14(s32 arg0) {
    f32 fn_8037F7C4(void *, s32);
    extern void *lbl_8056FE18;

    f32 v;
    f32 min;
    s32 neg;

    if (lbl_8056FE18 == NULL) {
        return 0.0f;
    }
    v = fn_8037F7C4(M2C_FIELD(lbl_8056FE18, void **, 0x94), arg0);
    neg = v < 0.0f;
    if (neg) {
        v = -v;
    }
    min = 0.25f;
    v = Clamp80092(v, min, 1.0f);
    v = (v - min) / (1.0f - min);
    if (neg) {
        v = -v;
    }
    return v;
}

void fn_80092CA4(f32 *arg0, f32 *arg1, s32 arg2) {
    extern void *lbl_8056FE18;
    u8 *p;

    if (lbl_8056FE18 != NULL) {
        p = (u8 *) lbl_8056FE18 + arg2 * 0x1C;
        *arg0 = M2C_FIELD(p, f32 *, 0xA0);
        *arg1 = M2C_FIELD(p, f32 *, 0xA4);
    } else {
        *arg1 = 0.0f;
        *arg0 = 0.0f;
    }
}

void fn_80092CDC(f32 *arg0, f32 *arg1, s32 arg2) {
    extern void *lbl_8056FE18;
    u8 *p;

    if (lbl_8056FE18 != NULL) {
        p = (u8 *) lbl_8056FE18 + arg2 * 0x1C;
        *arg0 = M2C_FIELD(p, f32 *, 0xA8) + M2C_FIELD(p, f32 *, 0xA0);
        *arg1 = M2C_FIELD(p, f32 *, 0xAC) + M2C_FIELD(p, f32 *, 0xA4);
    } else {
        *arg1 = 0.0f;
        *arg0 = 0.0f;
    }
}

void fn_80092D24(f32 *arg0, f32 *arg1) {
    M2C_UNK fn_8037F934(s32, f32 *, f32 *);
    extern void *lbl_8056FE18;

    if (lbl_8056FE18 != NULL) {
        fn_8037F934(M2C_FIELD(lbl_8056FE18, s32 *, 0x94), arg0, arg1);
    } else {
        *arg1 = 0.0f;
        *arg0 = 0.0f;
    }
}

s32 fn_80092D54(void) {
    M2C_UNK fn_8037F958(s32);
    extern void *lbl_8056FE18;
    void *p;

    p = lbl_8056FE18;
    if (p != NULL) {
        return fn_8037F958(M2C_FIELD(p, s32 *, 0x94));
    }
    return 0;
}

s32 fn_80092D70(s32 arg0) {
    s32 fn_8037F970(s32);
    extern void *lbl_8056FE18;

    if (lbl_8056FE18 != NULL) {
        return fn_8037F970(M2C_FIELD((u8 *) lbl_8056FE18 + arg0 * 0x1C, s32 *, 0x94));
    }
    return 0xFD;
}

void fn_80092D94(s32 arg0) {
    M2C_UNK fn_8037F9B8(s32, s32);
    extern void *lbl_8056FE18;
    void *p;

    p = lbl_8056FE18;
    if (p == NULL) {
        return;
    }
    fn_8037F9B8(M2C_FIELD(p, s32 *, 0x94), arg0);
}

void fn_80092DB0(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8009253C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0xCC);
    if (temp_r3 != 0) {
        fn_8009253C(temp_r3, arg0);
    }
}

void * fn_80093C3C(void *arg0, s32 arg1, s32 arg2);

void fn_80093DC0(void *arg0, s32 arg1);

void fn_80093E54(void *self);

/* .data 803EAA08-803EAA48 */
void fn_803ABC64();
void fn_803ABC68();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void fn_800074F8();
void fn_8006B61C();
void *lbl_803EAA08[16] = {
    0, 0, (void *)fn_80092720, (void *)fn_800927F4,
    (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70,
    (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0
};

/* .rodata 803B86E8-803B8838 (moved from auto_data/rodata_803B86E8.c) */
const u32 lbl_803B86E8[36] = {
    0, 0x00100010, 0, 0x01000000, 0, 0x00200020, 0, 0x02000000,
    0, 0x00000400, 0, 0x04000000, 0, 0x00000800, 0, 0x08000000,
    1, 1, 0, 0x10000000, 2, 2, 0, 0x20000000,
    4, 4, 0, 0x40000000, 8, 8, 0, 0x80000000,
    0, 0, 0, 0
};
const Init8009 lbl_803B8778[6] = {
    { { { 0, 0, 1, 0x40 }, { 8, 0 }, { 4, 0 } }, 1 },
    { { { 0, 0, 1, 0x40 }, { 1, 0 }, { 2, 0 } }, 0 },
    { { { 0, 0, 1, 0x40 }, { 8, 0 }, { 4, 0 } }, 3 },
    { { { 0, 0, 1, 0x40 }, { 1, 0 }, { 2, 0 } }, 2 },
    { { { 0, 0, 1, 0x40 }, { 0x80, 0 }, { 0x40, 0 } }, 5 },
    { { { 0, 0, 1, 0x40 }, { 0x10, 0 }, { 0x20, 0 } }, 4 }
};

void *lbl_8056FE18 = 0;

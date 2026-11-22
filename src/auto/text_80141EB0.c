/* Functions from 0x80141EB0 to 0x8014233C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma readonly_strings on
#pragma pool_strings on
u64 fn_803AD5E0(void *, s32);

extern void *lbl_804011A0[];
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

void * fn_80141F08(void *arg0, s32 arg1);
void *lbl_804011A0[0x4] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80141F08, (void *)0x00000000 };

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

extern "C" void *fn_8000D7B8(s32);

extern "C" M2C_UNK fn_8000D82C(s32);

extern "C" s32 lbl_8056FFBC;

struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

extern "C" M2C_UNK fn_8000ECA8(void *, ...);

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

void *fn_80141EB0(void *arg0) {
    M2C_UNK fn_801CD6E4(void *);

    fn_801CD6E4(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_804011A0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return arg0;
}

void *fn_80141F08(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_801CD74C(void *, s32);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_804011A0);
        if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x1C));
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x24));
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x2C));
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        }
        fn_801CD74C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80141FBC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_80142058(s32, void *, s32, s32, s32);
    M2C_UNK fn_803AD26C(void *);
    M2C_UNK fn_803AD27C(void *, s32);
    s32 fn_803AD31C(void *, s32);
    u8 sp8[0x10];

    fn_803AD26C(sp8);
    fn_803AD27C(sp8, arg1);
    if (fn_803AD31C(sp8, arg1) != 0 && fn_80142058(arg0, sp8, arg2, arg3, arg4) != 0) {
        return 1;
    }
    fn_8000ED4C("[Error}[SLG][ACIF] return fail: Create");
    return 0;
}

#pragma cplusplus on
#pragma global_optimizer off

extern "C" s32 fn_80142058(void *arg0, void *arg1, s32 a2, s32 a3, s32 a4) {
    typedef union { u64 v; u32 w[2]; } Word;
    u64 fn_803AD5E0(void *, s32);
    u32 fn_803AD4A0(void *);
    s16 fn_801CD99C(void *);
    f32 fn_801CD9C0(void *);
    M2C_UNK fn_8000ECA8(void *, ...);
    u32 *arg2 = (u32 *) a2;
    u32 *arg3 = (u32 *) a3;
    u32 *arg4 = (u32 *) a4;
    Word w1, w2, w3, w4, w5, w6, w7, w8;
    typedef s32 (*ReadInt)(void *);
    u32 n;
    s32 off;
    u32 i;
    u8 *p;
    u32 j;
    u8 *q;
    struct {s32 n;} offset;

    w1.v = fn_803AD5E0(arg1, 0);
    M2C_FIELD(arg0, u32 *, 0x18) = w1.w[1];
    M2C_FIELD(arg0, u32 *, 0x14) = w1.w[0];
    w2.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    M2C_FIELD(arg0, u32 *, 0x18) = w2.w[1];
    M2C_FIELD(arg0, u32 *, 0x14) = w2.w[0];
    arg2[0] = M2C_FIELD(arg0, u32 *, 0x14);
    arg2[1] = M2C_FIELD(arg0, u32 *, 0x18);
    n = fn_803AD4A0((u8 *) arg0 + 0x14);
    M2C_FIELD(arg0, u32 *, 0x20) = n;
    if (n != 0) {
        M2C_FIELD(arg0, void **, 0x1C) = fn_8000D7B8(n * 2);
    } else {
        M2C_FIELD(arg0, void **, 0x1C) = NULL;
    }
    w3.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    M2C_FIELD(arg0, u32 *, 0x14) = w3.w[0];
    M2C_FIELD(arg0, u32 *, 0x18) = w3.w[1];
    for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x20); off += 2, i++) {
        p = M2C_FIELD(arg0, u8 **, 0x1C) + off;
        w4.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
        M2C_FIELD(arg0, u32 *, 0x14) = w4.w[0];
        M2C_FIELD(arg0, u32 *, 0x18) = w4.w[1];
        p[0] = ((ReadInt)fn_801CD99C)((void *) arg0);
        p[1] = ((ReadInt)fn_801CD99C)((void *) arg0);
    }
    arg3[0] = M2C_FIELD(arg0, u32 *, 0x14);
    arg3[1] = M2C_FIELD(arg0, u32 *, 0x18);
    n = fn_803AD4A0((u8 *) arg0 + 0x14);
    M2C_FIELD(arg0, u32 *, 0x28) = n;
    if (n != 0) {
        M2C_FIELD(arg0, void **, 0x24) = fn_8000D7B8(n << 5);
    } else {
        M2C_FIELD(arg0, void **, 0x24) = NULL;
    }
    w5.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    M2C_FIELD(arg0, u32 *, 0x14) = w5.w[0];
    M2C_FIELD(arg0, u32 *, 0x18) = w5.w[1];
    for (j = 0, off = 0; j < M2C_FIELD(arg0, u32 *, 0x28); off += 0x20, j++) {
        q = M2C_FIELD(arg0, u8 **, 0x24) + off;
        w6.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
        M2C_FIELD(arg0, u32 *, 0x14) = w6.w[0];
        M2C_FIELD(arg0, u32 *, 0x18) = w6.w[1];
        M2C_FIELD(q, f32 *, 0x0) = fn_801CD9C0((void *) arg0);
        M2C_FIELD(q, f32 *, 0x4) = fn_801CD9C0((void *) arg0);
        M2C_FIELD(q, f32 *, 0x8) = fn_801CD9C0((void *) arg0);
        M2C_FIELD(q, f32 *, 0xC) = fn_801CD9C0((void *) arg0);
        M2C_FIELD(q, f32 *, 0x10) = fn_801CD9C0((void *) arg0);
        M2C_FIELD(q, s32 *, 0x14) = ((ReadInt)fn_801CD99C)((void *) arg0);
        M2C_FIELD(q, s32 *, 0x18) = ((ReadInt)fn_801CD99C)((void *) arg0);
        M2C_FIELD(q, s32 *, 0x1C) = ((ReadInt)fn_801CD99C)((void *) arg0);
    }
    arg4[0] = M2C_FIELD(arg0, u32 *, 0x14);
    arg4[1] = M2C_FIELD(arg0, u32 *, 0x18);
    n = fn_803AD4A0((u8 *) arg0 + 0x14);
    M2C_FIELD(arg0, u32 *, 0x30) = n;
    if (n != 0) {
        M2C_FIELD(arg0, void **, 0x2C) = fn_8000D7B8(n * 8);
    } else {
        M2C_FIELD(arg0, void **, 0x2C) = NULL;
    }
    w7.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    M2C_FIELD(arg0, u32 *, 0x14) = w7.w[0];
    M2C_FIELD(arg0, u32 *, 0x18) = w7.w[1];
    for (j = 0, offset.n = 0; j < M2C_FIELD(arg0, u32 *, 0x30); offset.n += 8, j++) {
        q = M2C_FIELD(arg0, u8 **, 0x2C) + offset.n;
        w8.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
        M2C_FIELD(arg0, u32 *, 0x14) = w8.w[0];
        M2C_FIELD(arg0, u32 *, 0x18) = w8.w[1];
        M2C_FIELD(q, s32 *, 0x0) = ((ReadInt)fn_801CD99C)((void *) arg0);
        M2C_FIELD(q, s32 *, 0x4) = ((ReadInt)fn_801CD99C)((void *) arg0);
    }
    fn_8000ECA8("[SLG][ACIF] Load AI common information completed.");
    return 1;
}


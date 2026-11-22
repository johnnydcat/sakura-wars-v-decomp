/* Functions from 0x8000F2F4 to 0x8000F60C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8000F540: first parameter of fn_8000F540 */
#define S8000F540_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8; \
    f32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    s32 f24; \
    s32 f28; \
    u32 f2C; \
    u32 f30; \
    u32 f34; \
    u32 f38; \
    u32 f3C;
typedef struct S8000F540 { S8000F540_MEMBERS } S8000F540;
/* S8000F540_p1: pointer type inferred from use (tinf): fn_8000F540:arg1 */
#define S8000F540_p1_MEMBERS \
    u32 f0; \
    u16 f4; \
    u16 f6; \
    u8 p8[0x14]; \
    u32 f1C; \
    u32 f20; \
    u32 f24; \
    u8 p28[0x4]; \
    u32 f2C; \
    u32 f30; \
    u32 f34; \
    u32 f38;
typedef struct S8000F540_p1 { S8000F540_p1_MEMBERS } S8000F540_p1;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_8000F2F4_base T_fn_8000F2F4_base;
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x4C]; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_8000F2F4_base_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
struct T_fn_8000F2F4_base { T_fn_8000F2F4_base_MEMBERS };

extern s32 lbl_8056FDA0;

typedef struct Unk8000F39C {
    u32 unk0;
    u16 unk4, unk6;
    f32 unk8, unkC, unk10, unk14;
    u32 unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    f32 unk40, unk44, unk48, unk4C;
    u32 unk50, unk54, unk58, unk5C;
} Unk8000F39C;

M2C_UNK fn_8000ED4C(void *arg0, ...);

typedef const void *Arg8000F39C;

s32 fn_8000F2F4(s32 arg0) {
    typedef struct Entry {
        s32 id;
        u8 pad4[8];
        s32 unkC;
        u8 pad10[0xC];
    } Entry;
    M2C_UNK fn_8000ED4C(void *, ...);
    void fn_8000F39C(Arg8000F39C);
    void fn_800160A8(s32);
    s32 fn_800160B0(void);
    s32 fn_80017BB0(void);
    extern u8 lbl_803B3AE8[];
    s32 base;
    s32 id;
    Entry *entry;

    base = fn_80017BB0();
    id = fn_800160B0();
    entry = ((T_fn_8000F2F4_base *)base)->f8;
    if (id == -1) {
        id = arg0;
    }
    fn_800160A8(-1);
    for (; entry->id != -1; entry++) {
        if (entry->id == id) {
            break;
        }
    }
    if (entry->id == id) {
        fn_8000F39C((Arg8000F39C) entry->unkC);
        return 1;
    }
    fn_8000ED4C(lbl_803B3AE8);
    return 0;
}

void fn_8000F39C(const void *arg0) {
extern s32 lbl_8043B210[24];
const Unk8000F39C *src = (const Unk8000F39C *)arg0;
((T_lbl_8043B210 *)lbl_8043B210)->f0 = src->unk0;
((Unk8000F39C *)lbl_8043B210)->unk4 = src->unk4;
((Unk8000F39C *)lbl_8043B210)->unk6 = src->unk6;
((Unk8000F39C *)lbl_8043B210)->unk8 = src->unk8;
((Unk8000F39C *)lbl_8043B210)->unkC = src->unkC;
((Unk8000F39C *)lbl_8043B210)->unk10 = src->unk10;
((Unk8000F39C *)lbl_8043B210)->unk14 = src->unk14;
((Unk8000F39C *)lbl_8043B210)->unk18 = src->unk18;
((Unk8000F39C *)lbl_8043B210)->unk1C = src->unk1C;
((Unk8000F39C *)lbl_8043B210)->unk20 = src->unk20;
((Unk8000F39C *)lbl_8043B210)->unk24 = src->unk24;
((Unk8000F39C *)lbl_8043B210)->unk28 = src->unk28;
((Unk8000F39C *)lbl_8043B210)->unk2C = src->unk2C;
((Unk8000F39C *)lbl_8043B210)->unk30 = src->unk30;
((Unk8000F39C *)lbl_8043B210)->unk34 = src->unk34;
((Unk8000F39C *)lbl_8043B210)->unk38 = src->unk38;
((Unk8000F39C *)lbl_8043B210)->unk3C = src->unk3C;
((Unk8000F39C *)lbl_8043B210)->unk50 = src->unk50;
((Unk8000F39C *)lbl_8043B210)->unk54 = src->unk54;
((Unk8000F39C *)lbl_8043B210)->unk58 = src->unk58;
((Unk8000F39C *)lbl_8043B210)->unk5C = src->unk5C;
((Unk8000F39C *)lbl_8043B210)->unk40 = 60.0f/(f32)src->unk0;
((Unk8000F39C *)lbl_8043B210)->unk44 = 1.0f;
((Unk8000F39C *)lbl_8043B210)->unk48 = 0.0f;
((Unk8000F39C *)lbl_8043B210)->unk4C = 0.0f;
}

void fn_8000F4B0(s32 arg0) {
    s32 fn_8000F60C(u32);
    s32 fn_8000F660(u32);
    extern s32 lbl_8043B210[24];
    s32 temp;
    s32 size;

    temp = fn_8000F60C(1);
    size = fn_8000F660(1);
    temp = (size + temp) - arg0;
    ((T_lbl_8043B210 *)lbl_8043B210)->f58 = temp;
    ((T_lbl_8043B210 *)lbl_8043B210)->f5C = arg0;
    ((T_lbl_8043B210 *)lbl_8043B210)->f50 = fn_8000F660(1);
    ((T_lbl_8043B210 *)lbl_8043B210)->f54 = temp - fn_8000F660(1);
}

s32 fn_8000F530(void) {
    extern s32 lbl_8043B210[24];
    return ((T_lbl_8043B210 *)lbl_8043B210)->f54;
}

s32 fn_8000F540(S8000F540 *arg0, S8000F540_p1 *arg1) {
    s32 fn_8000F60C(u32);
    s32 fn_8000F660(u32);
    s32 fn_80372650(void *);
    s32 ret;

    arg0->fC = 59.94f;
    arg0->f4 = arg1->f4;
    arg0->f8 = arg1->f6;
    arg0->f10 = arg1->f0;
    arg0->f14 = 1;
    arg0->f18 = arg1->f1C;
    arg0->f1C = arg1->f20;
    arg0->f20 = arg1->f24;
    arg0->f24 = fn_8000F60C(0xF);
    arg0->f28 = fn_8000F660(0xF);
    arg0->f2C = 0x100000;
    arg0->f34 = arg1->f34;
    arg0->f38 = arg1->f38;
    arg0->f3C = arg1->f2C;
    arg0->f30 = arg1->f30;
    ret = fn_80372650(arg0);
    if ((ret & 0x1F) != 0) {
        ret = ret - (ret & 0x1F) + 0x20;
    }
    return ret;
}

s32 fn_8000F60C(u32 arg0);

s32 fn_8000F660(u32 arg0);

void fn_800160A8(s32 arg0);

s32 fn_800160B0(void);

s32 fn_80017BB0(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

__declspec(section ".rodata") u8 lbl_803B3AE8[36] = "[Gnk][Err]Cannot find system param.";

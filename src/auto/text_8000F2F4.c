/* Functions from 0x8000F2F4 to 0x8000F60C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern s32 lbl_8056FDA0;

#include "stdarg.h"

typedef struct Unk8000F39C {
    u32 unk0;
    u16 unk4, unk6;
    f32 unk8, unkC, unk10, unk14;
    u32 unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    f32 unk40, unk44, unk48, unk4C;
    u32 unk50, unk54, unk58, unk5C;
} Unk8000F39C;

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

M2C_UNK fn_8000ED4C(void *arg0, ...);

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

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
    entry = M2C_FIELD(base, Entry **, 8);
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
M2C_FIELD(lbl_8043B210,u32*,0) = src->unk0;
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
    M2C_FIELD(lbl_8043B210, s32 *, 0x58) = temp;
    M2C_FIELD(lbl_8043B210, s32 *, 0x5C) = arg0;
    M2C_FIELD(lbl_8043B210, s32 *, 0x50) = fn_8000F660(1);
    M2C_FIELD(lbl_8043B210, s32 *, 0x54) = temp - fn_8000F660(1);
}

s32 fn_8000F530(void) {
    extern s32 lbl_8043B210[24];
    return M2C_FIELD(lbl_8043B210, s32 *, 0x54);
}

s32 fn_8000F540(void *arg0, void *arg1) {
    s32 fn_8000F60C(u32);
    s32 fn_8000F660(u32);
    s32 fn_80372650(void *);
    s32 ret;

    M2C_FIELD(arg0, f32 *, 0xC) = 59.94f;
    M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(arg0, u32 *, 8) = M2C_FIELD(arg1, u16 *, 6);
    M2C_FIELD(arg0, u32 *, 0x10) = M2C_FIELD(arg1, u32 *, 0);
    M2C_FIELD(arg0, u32 *, 0x14) = 1;
    M2C_FIELD(arg0, u32 *, 0x18) = M2C_FIELD(arg1, u32 *, 0x1C);
    M2C_FIELD(arg0, u32 *, 0x1C) = M2C_FIELD(arg1, u32 *, 0x20);
    M2C_FIELD(arg0, u32 *, 0x20) = M2C_FIELD(arg1, u32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x24) = fn_8000F60C(0xF);
    M2C_FIELD(arg0, s32 *, 0x28) = fn_8000F660(0xF);
    M2C_FIELD(arg0, u32 *, 0x2C) = 0x100000;
    M2C_FIELD(arg0, u32 *, 0x34) = M2C_FIELD(arg1, u32 *, 0x34);
    M2C_FIELD(arg0, u32 *, 0x38) = M2C_FIELD(arg1, u32 *, 0x38);
    M2C_FIELD(arg0, u32 *, 0x3C) = M2C_FIELD(arg1, u32 *, 0x2C);
    M2C_FIELD(arg0, u32 *, 0x30) = M2C_FIELD(arg1, u32 *, 0x30);
    ret = fn_80372650(arg0);
    if ((ret & 0x1F) != 0) {
        ret = ret - (ret & 0x1F) + 0x20;
    }
    return ret;
}

s32 fn_8000F60C(u32 arg0);

s32 fn_8000F660(u32 arg0);

#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

void fn_800160A8(s32 arg0);

s32 fn_800160B0(void);

s32 fn_80017BB0(void);

extern s32 lbl_8043B210[24];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation sta

void fn_8002CD4C(void *arg0, s32 arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, f32 farg0, f32 farg1, f32 farg2);

struct Obj_8002D3C4_Base {
    u32 flags;
};

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

__declspec(section ".rodata") u8 lbl_803B3AE8[36] = "[Gnk][Err]Cannot find system param.";

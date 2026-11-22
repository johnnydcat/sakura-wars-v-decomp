/* Functions from 0x800988B0 to 0x80098F00, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAD80.h"
#include "cls/Obj803EAD30.h"
/* structs of this unit (struct conversion, hgen) */
/* S80098990: first parameter of fn_80098990 */
#define S80098990_MEMBERS \
    u8 p0[0x10C]; \
    s32 f10C;
typedef struct S80098990 { S80098990_MEMBERS } S80098990;
/* S80098A74: first parameter of fn_80098A74 */
#define S80098A74_MEMBERS \
    u8 p0[0x10C]; \
    s32 f10C; \
    u8 p110[0x24]; \
    s32 f134; \
    u8 p138[0x8C]; \
    f32 f1C4;
typedef struct S80098A74 { S80098A74_MEMBERS } S80098A74;
/* S80098AE0: first parameter of fn_80098AE0; merged: S80098B40 */
#define S80098AE0_MEMBERS \
    u8 p0[0x134]; \
    s32 f134;
typedef struct S80098AE0 { S80098AE0_MEMBERS } S80098AE0;
/* S80098AF4: first parameter of fn_80098AF4 */
#define S80098AF4_MEMBERS \
    u8 p0[0x134]; \
    s32 f134; \
    u8 p138[0x8C]; \
    f32 f1C4;
typedef struct S80098AF4 { S80098AF4_MEMBERS } S80098AF4;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80098990_unk8 T_fn_80098990_unk8;
typedef struct T_fn_80098990_arg1 T_fn_80098990_arg1;
typedef struct T_fn_80098A74_arg1 T_fn_80098A74_arg1;
typedef struct T_fn_80098B7C_arg1 T_fn_80098B7C_arg1;
typedef struct T_fn_80098C14_arg2 T_fn_80098C14_arg2;
#define T_fn_80098990_unk8_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
struct T_fn_80098990_unk8 { T_fn_80098990_unk8_MEMBERS };
#define T_fn_80098990_arg1_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_fn_80098990_arg1 { T_fn_80098990_arg1_MEMBERS };
#define T_fn_80098A74_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80098A74_arg1 { T_fn_80098A74_arg1_MEMBERS };
#define T_fn_80098B7C_arg1_MEMBERS \
    u8 p0[0x8]; \
    const s32 f8; \
    const s32 fC;
struct T_fn_80098B7C_arg1 { T_fn_80098B7C_arg1_MEMBERS };
#define T_fn_80098C14_arg2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_80098C14_arg2 { T_fn_80098C14_arg2_MEMBERS };
extern const u32 lbl_803EB120[];
extern u32 lbl_803EB1E8[];
extern u32 lbl_803EB228[];

typedef struct {
    u8 pad[0x18];
    u8 *unk18;
    u8 sub1C[0x114];
    u8 sub[0xA0];
    s32 unk1D0;
} Obj800988B0;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Msg800988B0;
typedef const Msg800988B0 *MsgArg988BE0;

Obj800988B0 *fn_800988B0(Obj800988B0 *arg0) {
    M2C_UNK fn_80096928(void *);
    M2C_UNK fn_800BBE38(s32);
    M2C_UNK fn_800B9868(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_800BC1CC(s32, s32);

    fn_80096928(arg0);
    ((Obj803EB228 *)arg0)->f10 = lbl_803EB228;
    fn_800BBE38((s32) arg0->sub1C);
    fn_800B9868((s32) arg0->sub, 1, 1);
    arg0->unk18 = (u8 *)lbl_803EB120;
    fn_800BC1CC((s32) arg0->sub1C, (s32) arg0->sub);
    return arg0;
}

s32 fn_8009891C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000D810(s32);
    M2C_UNK fn_8009695C(s32, M2C_UNK);
    M2C_UNK fn_800B9988(s32, M2C_UNK);
    M2C_UNK fn_800BBE84(s32, M2C_UNK);
    if (arg0 != 0) {
        fn_800B9988(arg0 + 0x130, -1);
        fn_800BBE84(arg0 + 0x1C, -1);
        fn_8009695C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80098990(Obj800988B0 *arg0, const Msg800988B0 *arg1) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    M2C_UNK fn_800BC29C(s32, s32, s32);
    M2C_UNK fn_800BC65C(s32, s32, s32);
    extern const char lbl_803B8948[];
    s32 unk8;

    unk8 = arg1->unk8;
    arg0->unk1D0 = ((T_fn_80098990_unk8 *)unk8)->f38;
    if (arg0->unk1D0 == 0) {
        fn_8000ED4C(lbl_803B8948);
        return 0;
    }
    fn_800BC29C((s32) arg0->sub, arg0->unk1D0, ((T_fn_80098990_arg1 *)arg1)->fC);
    fn_800BC65C((s32) arg0->sub, arg0->unk1D0, ((T_fn_80098990_arg1 *)arg1)->fC);
    ((S80098990 *)arg0)->f10C = ((S80098990 *)arg0)->f10C & ~0x8000;
    return 1;
}

s32 fn_80098A1C(Obj800988B0 *arg0, const Msg800988B0 *arg1) {
    M2C_UNK fn_800BC29C(s32, s32, s32);
    M2C_UNK fn_800BC65C(s32, s32, s32);

    fn_800BC29C((s32) arg0->sub, arg0->unk1D0, arg1->unk8);
    fn_800BC65C((s32) arg0->sub, arg0->unk1D0, arg1->unk8);
    return 1;
}

/* .sdata2 80571B10-80571B48 */
const u8 lbl_80571B10[5] = {
    0x69, 0x6E, 0x69, 0x74, 0
};
const u8 lbl_80571B18[4] = {
    0x70, 0x75, 0x74, 0
};
const u8 lbl_80571B1C[7] = {
    0x73, 0x74, 0x61, 0x74, 0x75, 0x73, 0
};
const u8 lbl_80571B24[6] = {
    0x70, 0x72, 0x69, 0x6E, 0x74, 0
};
const u8 lbl_80571B2C[7] = {
    0x70, 0x75, 0x74, 0x61, 0x6C, 0x6C, 0
};
const u8 lbl_80571B34[6] = {
    0x63, 0x6C, 0x65, 0x61, 0x72, 0
};
const u8 lbl_80571B3C[6] = {
    0x73, 0x70, 0x65, 0x65, 0x64, 0
};
s32 fn_80098A74(S80098A74 *arg0, T_fn_80098A74_arg1 *arg1) {

    switch (arg1->f8) {
    case 0:
    case 1:
        arg0->f10C = arg0->f10C | 0x8000;
        arg0->f1C4 = 0.0f;
        arg0->f134 = arg0->f134 | 0x1000;
        break;
    case 2:
        arg0->f134 = arg0->f134 & ~0x1000;
        break;
    case 3:
    case 4:
        arg0->f10C = arg0->f10C & ~0x8000;
        break;
    }
    return 1;
}

s32 fn_80098AE0(S80098AE0 *arg0) {
    u16 flag;

    flag = arg0->f134 & 0x1000;
    return flag == 0;
}

s32 fn_80098AF4(Obj800988B0 *arg0, const Msg800988B0 *arg1) {
    M2C_UNK fn_800BB240(void *, s32);

    fn_800BB240(arg0->sub, arg1->unk8);
    ((S80098AF4 *)arg0)->f1C4 = 0.0f;
    ((S80098AF4 *)arg0)->f134 = ((S80098AF4 *)arg0)->f134 | 0x1000;
    return 0;
}

s32 fn_80098B40(S80098AE0 *arg0) {
    arg0->f134 = (s32) (arg0->f134 & 0xFFFFEFFF);
    return 0;
}

s32 fn_80098B54(s32 arg0) {
    M2C_UNK fn_800B9C4C(s32);
    fn_800B9C4C(arg0 + 0x130);
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_80098B7C(void *arg0, const void *arg1) {
M2C_UNK fn_800BB284(void *,s32,f32,f32);
f32 x=(f32)((T_fn_80098B7C_arg1 *)arg1)->f8;
f32 y=(f32)((T_fn_80098B7C_arg1 *)arg1)->fC;
fn_800BB284((u8*)arg0+0x130,1,x,y);
return 1;
}

extern "C" s32 fn_80098BE0(Obj800988B0 *arg0, MsgArg988BE0 arg1) {
    M2C_UNK fn_800BC29C(void *, s32, s32);
    fn_800BC29C(&arg0->sub, arg0->unk1D0, arg1->unk8);
    return 1;
}

#pragma cplusplus reset

void fn_80096048(void *, void *, s32);
void *fn_8000D7B8(u32);
void *fn_8000D760(u32);
void *fn_800B071C(void *, void *);
void fn_8037EDD0(void *, void *, u32);
void *fn_80098C14(Obj803EB1E8 *arg0, void *arg1, T_fn_80098C14_arg2 *arg2, s32 arg3) {
    u32 a;
    u32 b;
    u32 size;
    void *mem;
    void *obj;

    fn_80096048(arg0, arg1, arg3);
    arg0->f10 = lbl_803EB1E8;
    b = arg2->f8;
    a = arg2->f4;
    size = (((a << 24) & 0xFF000000) | ((a << 8) & 0xFF0000) | ((a >> 8) & 0xFF00) | ((a >> 24) & 0xFF))
         + (((b << 24) & 0xFF000000) | ((b << 8) & 0xFF0000) | ((b >> 8) & 0xFF00) | ((b >> 24) & 0xFF));
    mem = fn_8000D7B8(size);
    M2C_FIELD(arg0, void **, 0x38) = mem;
    if (mem != NULL) {
        fn_8037EDD0(mem, arg2, size);
        obj = fn_8000D760(8);
        if (obj != NULL) {
            obj = fn_800B071C(obj, ((void *)arg0->f38));
        }
        M2C_FIELD(arg0, void **, 0x3C) = obj;
        M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    } else {
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
    }
    return arg0;
}

void *fn_80098CFC(Obj803EB1E8 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(s32);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800960FC(void *, s32);
    if (arg0 != NULL) {
        arg0->f10 = lbl_803EB1E8;
        if (arg0->f3C != 0) {
            fn_8000D810(arg0->f3C);
            arg0->f3C = 0;
        }
        if (arg0->f38 != 0) {
            fn_8000D82C(arg0->f38);
            arg0->f38 = 0;
        }
        fn_800960FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_80098D98(M2C_UNK arg0, s32 arg1) {
    return arg1 == 3;
}

s32 fn_80098DA8(s32 arg0) {
    return arg0 + 0x1C;
}

/* ---- text_80098DB0.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

typedef struct { u32 a, b, c; } Ptmf_80098DB0;
typedef struct { u32 id; u32 name; Ptmf_80098DB0 fn; } Ent_80098DB0;

extern char lbl_803B8930[];
extern char lbl_803B893C[];

extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const u32 lbl_803EB120[0x32] = { 0x1, (u32)&lbl_80571B10, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_80571B18, 0x0, 0x0, 0x0, 0x3, (u32)&lbl_80571B1C, 0x0, 0x0, 0x0, 0x100, (u32)&lbl_803B8930, 0x0, 0x0, 0x0, 0x101, (u32)&lbl_80571B24, 0x0, 0x0, 0x0, 0x102, (u32)&lbl_80571B2C, 0x0, 0x0, 0x0, 0x103, (u32)&lbl_80571B34, 0x0, 0x0, 0x0, 0x104, (u32)&lbl_80571B3C, 0x0, 0x0, 0x0, 0x105, (u32)&lbl_803B893C, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803EB1E8[0x10] = { 0x0, 0x0, (u32)fn_80098CFC, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_80098D98, 0x0 };
__declspec(section ".data") u32 lbl_803EB228[0x4] = { 0x0, 0x0, (u32)fn_8009891C, (u32)fn_80098DA8 };
static Ptmf_80098DB0 lbl_803EB238 = { 0x0, 0xFFFFFFFF, (u32)fn_80098990 };
static Ptmf_80098DB0 lbl_803EB244 = { 0x0, 0xFFFFFFFF, (u32)fn_80098A1C };
static Ptmf_80098DB0 lbl_803EB250 = { 0x0, 0xFFFFFFFF, (u32)fn_80098A74 };
static Ptmf_80098DB0 lbl_803EB25C = { 0x0, 0xFFFFFFFF, (u32)fn_80098AE0 };
static Ptmf_80098DB0 lbl_803EB268 = { 0x0, 0xFFFFFFFF, (u32)fn_80098AF4 };
static Ptmf_80098DB0 lbl_803EB274 = { 0x0, 0xFFFFFFFF, (u32)fn_80098B40 };
static Ptmf_80098DB0 lbl_803EB280 = { 0x0, 0xFFFFFFFF, (u32)fn_80098B54 };
static Ptmf_80098DB0 lbl_803EB28C = { 0x0, 0xFFFFFFFF, (u32)fn_80098B7C };
static Ptmf_80098DB0 lbl_803EB298 = { 0x0, 0xFFFFFFFF, (u32)fn_80098BE0 };

extern const Ptmf_80098DB0 lbl_803C9750;

void fn_80098DB0(void) {
    ((Ent_80098DB0 *)lbl_803EB120)[0].fn = lbl_803EB238;
    ((Ent_80098DB0 *)lbl_803EB120)[1].fn = lbl_803EB244;
    ((Ent_80098DB0 *)lbl_803EB120)[2].fn = lbl_803EB250;
    ((Ent_80098DB0 *)lbl_803EB120)[3].fn = lbl_803EB25C;
    ((Ent_80098DB0 *)lbl_803EB120)[4].fn = lbl_803EB268;
    ((Ent_80098DB0 *)lbl_803EB120)[5].fn = lbl_803EB274;
    ((Ent_80098DB0 *)lbl_803EB120)[6].fn = lbl_803EB280;
    ((Ent_80098DB0 *)lbl_803EB120)[7].fn = lbl_803EB28C;
    ((Ent_80098DB0 *)lbl_803EB120)[8].fn = lbl_803EB298;
    ((Ent_80098DB0 *)lbl_803EB120)[9].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3108)(void) = fn_80098DB0;
#pragma force_active reset

/* .rodata 803B8930-803B8960 */
__declspec(section ".rodata") char lbl_803B8930[0x9] = "checkend";
__declspec(section ".rodata") char lbl_803B893C[0xA] = "initparam";
const char lbl_803B8948[0x14] = "[Sprite]No Resource";

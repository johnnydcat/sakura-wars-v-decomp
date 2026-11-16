// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { u32 w[3]; } BteSrc3_98794;
typedef struct { u32 w[3]; u32 pad[2]; } BteDst5_98794;


#pragma use_lmw_stmw on
#pragma opt_propagation off
typedef struct { s32 x, y, z; } Vec3_80098794;

typedef struct { s32 a, b; void *f; } Pmf_98794;
typedef struct { s32 id; const char *name; Pmf_98794 fn; } Entry_98794;
extern char lbl_80571AE0[], lbl_80571AE8[], lbl_80571AEC[], lbl_80571AF4[];
extern char lbl_80571AFC[], lbl_80571B04[], lbl_803B88C0[], lbl_803B88CC[];
void fn_80098654(); void fn_803ABC60(); void fn_803ABC64(); void fn_80098704();
void fn_803ABC6C(); void fn_803ABC70(); void fn_803ABC74(); void fn_803ABC78();
void fn_803ABC7C(); void fn_803ABC80(); void fn_803ABC88(); void fn_800074F8();
void fn_800986E4(); void fn_8009807C(); void fn_8009878C();
void fn_80098114(); void fn_80098230(); void fn_800983D4(); void fn_80098334();
void fn_80098384(); void fn_8009857C(); void fn_80098594(); void fn_800985B0();

Entry_98794 lbl_803EAFC0[9] = {
    { 1, lbl_80571AE0 }, { 2, lbl_80571AE8 }, { 3, lbl_80571AEC },
    { 0x100, lbl_80571AF4 }, { 0x101, lbl_80571AFC }, { 0x102, lbl_80571B04 },
    { 0x103, lbl_803B88C0 }, { 0x104, lbl_803B88CC }, { 0 },
};
void *lbl_803EB074[15] = {
    0, 0, fn_80098654, fn_803ABC60, fn_803ABC64, fn_80098704, fn_803ABC6C, fn_803ABC70,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80, fn_803ABC88, fn_800074F8, fn_800986E4,
};
void *lbl_803EB0B0[4] = { 0, 0, fn_8009807C, fn_8009878C };
static Pmf_98794 pmf0_98794 = { 0, -1, fn_80098114 };
static Pmf_98794 pmf1_98794 = { 0, -1, fn_80098230 };
static Pmf_98794 pmf2_98794 = { 0, -1, fn_800983D4 };
static Pmf_98794 pmf3_98794 = { 0, -1, fn_80098334 };
static Pmf_98794 pmf4_98794 = { 0, -1, fn_80098384 };
static Pmf_98794 pmf5_98794 = { 0, -1, fn_8009857C };
static Pmf_98794 pmf6_98794 = { 0, -1, fn_80098594 };
static Pmf_98794 pmf7_98794 = { 0, -1, fn_800985B0 };

void fn_80098794(void) {
    extern u8 lbl_803C9750[];
    M2C_FIELD(lbl_803EAFC0, s32 *, 8) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x100);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0xC) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x104);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x10) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x108);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x1C) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x10C);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x20) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x110);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x24) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x114);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x30) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x118);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x34) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x11C);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x38) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x120);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x44) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x124);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x48) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x128);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x4C) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x12C);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x58) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x130);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x5C) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x134);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x60) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x138);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x6C) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x13C);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x70) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x140);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x74) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x144);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x80) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x148);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x84) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x14C);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x88) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x150);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x94) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x154);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x98) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x158);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x9C) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x15C);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0xA8) = M2C_FIELD(lbl_803C9750, s32 *, 0);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0xAC) = M2C_FIELD(lbl_803C9750, s32 *, 4);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0xB0) = M2C_FIELD(lbl_803C9750, s32 *, 8);
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3104)(void) = fn_80098794;
#pragma force_active reset

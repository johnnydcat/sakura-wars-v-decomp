// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Entry8006EDB4 {
    void *name;
    s32 a;
    s32 b;
} Entry8006EDB4;
typedef struct Table8006EDB4 {
    Entry8006EDB4 a0[2];
    Entry8006EDB4 a1[5];
    u8 pad0[4];
    Entry8006EDB4 a2[2];
    Entry8006EDB4 a3[8];
} Table8006EDB4;
typedef struct Tbl0_8006EDB4 { void *name; s32 a; s32 b; } Tbl0_8006EDB4;
typedef struct Tbl1_8006EDB4 { void *name; s32 a; s32 b; } Tbl1_8006EDB4;
typedef struct Tbl2_8006EDB4 { void *name; s32 a; s32 b; } Tbl2_8006EDB4;
typedef struct Tbl3_8006EDB4 { void *name; s32 a; s32 b; } Tbl3_8006EDB4;

#pragma use_lmw_stmw on
void fn_8006EDB4(void) {
    extern u8 lbl_803E7708[];
    extern u8 lbl_8043BB28[];
    extern u8 lbl_8056EEC0;
    extern u8 lbl_8056EEC8;
    extern u8 lbl_8056EED0;
    extern u8 lbl_8056EED4;
    extern u8 lbl_8056EEDC;
    extern u8 lbl_8056EEE0;
    extern u8 lbl_8056EEE8;
    extern u8 lbl_8056EEEC;
    extern u8 lbl_8056EEF0;
    extern u8 lbl_8056EEF8;
    extern u8 lbl_8056EF00;
    u8 *s = lbl_8043BB28 + 0x70;
    u8 *r = lbl_8043BB28 + 0x58;
    u8 *a = lbl_8043BB28;
    u8 *q = lbl_8043BB28 + 0x18;
    u8 *base = lbl_8043BB28;
    M2C_FIELD(s, s32 *, 0x34) = 5;
    M2C_FIELD(base, u8 **, 0x0) = &lbl_8056EEC0;
    M2C_FIELD(a, s32 *, 0x4) = 0;
    M2C_FIELD(a, s32 *, 0x8) = 1;
    M2C_FIELD(a, u8 **, 0xC) = &lbl_8056EEC8;
    M2C_FIELD(a, s32 *, 0x10) = 1;
    M2C_FIELD(a, s32 *, 0x14) = 1;
    M2C_FIELD(base, u8 **, 0x18) = &lbl_8056EED0;
    M2C_FIELD(q, s32 *, 0x4) = -1;
    M2C_FIELD(q, s32 *, 0x8) = 1;
    M2C_FIELD(q, u8 **, 0xC) = lbl_803E7708 + 0x38C;
    M2C_FIELD(q, s32 *, 0x10) = 0;
    M2C_FIELD(q, s32 *, 0x14) = 1;
    M2C_FIELD(q, u8 **, 0x18) = lbl_803E7708 + 0x398;
    M2C_FIELD(q, s32 *, 0x1C) = 1;
    M2C_FIELD(q, s32 *, 0x20) = 1;
    M2C_FIELD(q, u8 **, 0x24) = lbl_803E7708 + 0x3A8;
    M2C_FIELD(q, s32 *, 0x28) = 2;
    M2C_FIELD(q, s32 *, 0x2C) = 1;
    M2C_FIELD(q, u8 **, 0x30) = lbl_803E7708 + 0x3B4;
    M2C_FIELD(q, s32 *, 0x34) = 3;
    M2C_FIELD(q, s32 *, 0x38) = 1;
    M2C_FIELD(base, u8 **, 0x58) = &lbl_8056EED4;
    M2C_FIELD(r, s32 *, 0x4) = 3;
    M2C_FIELD(r, s32 *, 0x8) = 1;
    M2C_FIELD(r, u8 **, 0xC) = &lbl_8056EEDC;
    M2C_FIELD(r, s32 *, 0x10) = 4;
    M2C_FIELD(s, s32 *, 0x40) = 4;
    M2C_FIELD(r, s32 *, 0x14) = 1;
    M2C_FIELD(base, u8 **, 0x70) = &lbl_8056EEE0;
    M2C_FIELD(s, s32 *, 0x4) = -1;
    M2C_FIELD(s, s32 *, 0x8) = 1;
    M2C_FIELD(s, u8 **, 0xC) = &lbl_8056EEE8;
    M2C_FIELD(s, s32 *, 0x10) = 0;
    M2C_FIELD(s, s32 *, 0x14) = 1;
    M2C_FIELD(s, u8 **, 0x18) = &lbl_8056EEEC;
    M2C_FIELD(s, s32 *, 0x1C) = 2;
    M2C_FIELD(s, s32 *, 0x20) = 1;
    M2C_FIELD(s, u8 **, 0x24) = &lbl_8056EEF0;
    M2C_FIELD(s, s32 *, 0x28) = 3;
    M2C_FIELD(s, s32 *, 0x2C) = 1;
    M2C_FIELD(s, u8 **, 0x30) = lbl_803E7708 + 0x3C4;
    M2C_FIELD(s, s32 *, 0x38) = 1;
    M2C_FIELD(s, u8 **, 0x3C) = &lbl_8056EEF8;
    M2C_FIELD(s, s32 *, 0x44) = 1;
    M2C_FIELD(s, u8 **, 0x48) = &lbl_8056EF00;
    M2C_FIELD(s, s32 *, 0x4C) = 1;
    M2C_FIELD(s, s32 *, 0x50) = 1;
    M2C_FIELD(s, u8 **, 0x54) = lbl_803E7708 + 0x3D0;
    M2C_FIELD(s, s32 *, 0x58) = 6;
    M2C_FIELD(s, s32 *, 0x5C) = 1;
}
#pragma use_lmw_stmw reset

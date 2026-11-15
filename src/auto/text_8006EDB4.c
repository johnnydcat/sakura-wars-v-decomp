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

typedef struct Tables8006EDB4 {
    u8 first[0x18];
    u8 options[0x40];
    u8 mode[0x18];
    u8 blend[0x60];
} Tables8006EDB4;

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
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void InitTableA8006EDB4(u8 *g) {
    M2C_FIELD(g, s32 *, 0x4) = 0;
    M2C_FIELD(g, s32 *, 0x8) = 1;
    M2C_FIELD(g, void **, 0xC) = &lbl_8056EEC8;
    M2C_FIELD(g, s32 *, 0x10) = 1;
    M2C_FIELD(g, s32 *, 0x14) = 1;
}
static inline void InitTableB8006EDB4(u8 *g) {
    M2C_FIELD(g, s32 *, 0x4) = -1;
    M2C_FIELD(g, s32 *, 0x8) = 1;
    M2C_FIELD(g, void **, 0xC) = lbl_803E7708 + 0x38C;
    M2C_FIELD(g, s32 *, 0x10) = 0;
    M2C_FIELD(g, s32 *, 0x14) = 1;
    M2C_FIELD(g, void **, 0x18) = lbl_803E7708 + 0x398;
    M2C_FIELD(g, s32 *, 0x1C) = 1;
    M2C_FIELD(g, s32 *, 0x20) = 1;
    M2C_FIELD(g, void **, 0x24) = lbl_803E7708 + 0x3A8;
    M2C_FIELD(g, s32 *, 0x28) = 2;
    M2C_FIELD(g, s32 *, 0x2C) = 1;
    M2C_FIELD(g, void **, 0x30) = lbl_803E7708 + 0x3B4;
    M2C_FIELD(g, s32 *, 0x34) = 3;
    M2C_FIELD(g, s32 *, 0x38) = 1;
}
static inline void InitTableC8006EDB4(u8 *g) {
    M2C_FIELD(g, s32 *, 0x4) = 3;
    M2C_FIELD(g, s32 *, 0x8) = 1;
    M2C_FIELD(g, void **, 0xC) = &lbl_8056EEDC;
    M2C_FIELD(g, s32 *, 0x10) = 4;
    M2C_FIELD(g, s32 *, 0x14) = 1;
}
static inline void InitTableD8006EDB4(u8 *g) {
    M2C_FIELD(g, s32 *, 0x4) = -1;
    M2C_FIELD(g, s32 *, 0x8) = 1;
    M2C_FIELD(g, void **, 0xC) = &lbl_8056EEE8;
    M2C_FIELD(g, s32 *, 0x10) = 0;
    M2C_FIELD(g, s32 *, 0x14) = 1;
    M2C_FIELD(g, void **, 0x18) = &lbl_8056EEEC;
    M2C_FIELD(g, s32 *, 0x1C) = 2;
    M2C_FIELD(g, s32 *, 0x20) = 1;
    M2C_FIELD(g, void **, 0x24) = &lbl_8056EEF0;
    M2C_FIELD(g, s32 *, 0x28) = 3;
    M2C_FIELD(g, s32 *, 0x2C) = 1;
    M2C_FIELD(g, void **, 0x30) = lbl_803E7708 + 0x3C4;
    M2C_FIELD(g, s32 *, 0x34) = 5;
    M2C_FIELD(g, s32 *, 0x38) = 1;
    M2C_FIELD(g, void **, 0x3C) = &lbl_8056EEF8;
    M2C_FIELD(g, s32 *, 0x40) = 4;
    M2C_FIELD(g, s32 *, 0x44) = 1;
    M2C_FIELD(g, void **, 0x48) = &lbl_8056EF00;
    M2C_FIELD(g, s32 *, 0x4C) = 1;
    M2C_FIELD(g, s32 *, 0x50) = 1;
    M2C_FIELD(g, void **, 0x54) = lbl_803E7708 + 0x3D0;
    M2C_FIELD(g, s32 *, 0x58) = 6;
    M2C_FIELD(g, s32 *, 0x5C) = 1;
}
#pragma pop
#pragma push
#pragma global_optimizer off
#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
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
    u8 *base;
    u8 *q;
    u8 *r;
    u8 *s;

    base = lbl_8043BB28;
    q = base + 0x18;
    r = base + 0x58;
    s = base + 0x70;
    M2C_FIELD(s, s32 *, 0x34) = 5;
    M2C_FIELD(base, u8 **, 0x0) = &lbl_8056EEC0;
    M2C_FIELD(base, s32 *, 0x4) = 0;
    M2C_FIELD(base, s32 *, 0x8) = 1;
    M2C_FIELD(base, u8 **, 0xC) = &lbl_8056EEC8;
    M2C_FIELD(base, s32 *, 0x10) = 1;
    M2C_FIELD(base, s32 *, 0x14) = 1;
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
#pragma pop

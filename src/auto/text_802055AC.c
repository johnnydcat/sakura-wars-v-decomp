// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3u32 {
    u32 x;
    u32 y;
    u32 z;
} Vec3u32;

typedef struct Unk802055ACEntry {
    u8 pad0[0x8];
    Vec3u32 v;
} Unk802055ACEntry;

typedef struct Unk802055ACTable {
    Unk802055ACEntry entries[14];
    u8 pad118[0xC];
} Unk802055ACTable;

static u8 lbl_8040A260[0x134] = {1};
static Unk802055ACTable s_table = {1};
static Vec3u32 s_vec0 = {1};
static Vec3u32 s_vec1 = {1};
static Vec3u32 s_vec2 = {1};
static Vec3u32 s_vec3 = {1};
extern const Vec3u32 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_802055AC(void) {
    u32 spC;
    u32 sp8;
    u8 *base = lbl_8040A260;

    spC = 0x41444B41;
    *(u32 *)(base + 0xD4) = __lwbrx(&spC, 0);
    sp8 = 0x41444B42;
    *(u32 *)(base + 0xF0) = __lwbrx(&sp8, 0);
    *(Vec3u32 *)(base + 0x134 + 0x8) = *(Vec3u32 *)(base + 0x258);
    *(Vec3u32 *)(base + 0x134 + 0x1C) = *(Vec3u32 *)(base + 0x264);
    *(Vec3u32 *)(base + 0x134 + 0x30) = *(Vec3u32 *)(base + 0x270);
    *(Vec3u32 *)(base + 0x134 + 0x44) = *(Vec3u32 *)(base + 0x27C);
    *(Vec3u32 *)(base + 0x134 + 0x58) = lbl_803C9750;
}
#pragma use_lmw_stmw reset

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3u32 {
    u32 x;
    u32 y;
    u32 z;
} Vec3u32;

typedef struct Unk801D1B10Entry {
    u8 pad0[0x8];
    Vec3u32 v;
} Unk801D1B10Entry;

typedef struct Unk801D1B10Table {
    Unk801D1B10Entry entries[15];
    u8 pad12C[0xC];
} Unk801D1B10Table;

static Unk801D1B10Table lbl_80407390 = {1};
static Vec3u32 s_vec0 = {1};
static Vec3u32 s_vec1 = {1};
static Vec3u32 s_vec2 = {1};
static Vec3u32 s_vec3 = {1};
static Vec3u32 s_vec4 = {1};
static Vec3u32 s_vec5 = {1};
static Vec3u32 s_vec6 = {1};
extern Vec3u32 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_801D1B10(void) {
    lbl_80407390.entries[0].v = s_vec0;
    lbl_80407390.entries[1].v = s_vec1;
    lbl_80407390.entries[2].v = s_vec2;
    lbl_80407390.entries[3].v = s_vec3;
    lbl_80407390.entries[4].v = s_vec4;
    lbl_80407390.entries[5].v = s_vec5;
    lbl_80407390.entries[6].v = s_vec6;
    lbl_80407390.entries[7].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3144)(void) = (void (*)(void))fn_801D1B10;
#pragma force_active reset

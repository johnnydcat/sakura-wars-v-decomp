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

static inline u32 swap32(u32 v) {
    return __lwbrx(&v, 0);
}

#pragma use_lmw_stmw on
void fn_802055AC(void) {
    *(u32 *)(lbl_8040A260 + 0xD4) = swap32(0x41444B41);
    *(u32 *)(lbl_8040A260 + 0xF0) = swap32(0x41444B42);
    s_table.entries[0].v = s_vec0;
    s_table.entries[1].v = s_vec1;
    s_table.entries[2].v = s_vec2;
    s_table.entries[3].v = s_vec3;
    s_table.entries[4].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3188)(void) = (void (*)(void))fn_802055AC;
#pragma force_active reset

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;

typedef struct Unk801D6D70Entry {
    u8 pad0[0x8];
    S3 v;
} Unk801D6D70Entry;

typedef struct Unk801D6D70Table {
    Unk801D6D70Entry entries[14];
    u8 pad118[0x8];
} Unk801D6D70Table;

static u8 lbl_80407778[0x150] = {1};
static Unk801D6D70Table s_table = {1};
static S3 s_vec0 = {1};
static S3 s_vec1 = {1};
static S3 s_vec2 = {1};
extern const S3 lbl_803C9750;

static inline u32 swap32(u32 v) {
    return __lwbrx(&v, 0);
}

#pragma use_lmw_stmw on
void fn_801D6D70(void) {
    *(u32 *)(lbl_80407778 + 0x9C) = swap32(0x41484E52);
    *(u32 *)(lbl_80407778 + 0xB8) = swap32(0x41464141);
    s_table.entries[0].v = s_vec0;
    s_table.entries[1].v = s_vec1;
    s_table.entries[2].v = s_vec2;
    s_table.entries[3].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3150)(void) = (void (*)(void))fn_801D6D70;
#pragma force_active reset

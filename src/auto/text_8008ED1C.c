// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 x, y, z;
} Vec3f;

typedef struct {
    u8 pad[8];
    Vec3f v;
} Entry8008ED1C;

typedef struct {
    Entry8008ED1C entries[7];
    u8 pad[0x7C];
} Table8008ED1C;

static inline void Entry_setVec(Entry8008ED1C *e, const Vec3f *v) {
    e->v = *v;
}

typedef struct {
    u8 pad0[0x18];
    Table8008ED1C table;
} Blob8008ED1C;

static Blob8008ED1C lbl_803EA488 = { { 1 } };
static Vec3f lbl_803EA5A8 = { 1, 1, 1 };
static Vec3f lbl_803EA5B4 = { 1, 1, 1 };
static Vec3f lbl_803EA5C0 = { 1, 1, 1 };
static Vec3f lbl_803EA5CC = { 1, 1, 1 };
static Vec3f lbl_803EA5D8 = { 1, 1, 1 };
static Vec3f lbl_803EA5E4 = { 1, 1, 1 };
extern const Vec3f lbl_803C9750;

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
void fn_8008ED1C(void) {
lbl_803EA488.table.entries[0].v = lbl_803EA5A8;
lbl_803EA488.table.entries[1].v = lbl_803EA5B4;
lbl_803EA488.table.entries[2].v = lbl_803EA5C0;
lbl_803EA488.table.entries[3].v = lbl_803EA5CC;
lbl_803EA488.table.entries[4].v = lbl_803EA5D8;
lbl_803EA488.table.entries[5].v = lbl_803EA5E4;
lbl_803EA488.table.entries[6].v = lbl_803C9750;
}

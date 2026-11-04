// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    f32 x, y, z;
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

static u8 lbl_803EA488[0x18] = { 1 };
static Table8008ED1C lbl_803EA4A0 = { { { { 1 } } } };
static Vec3f lbl_803EA5A8 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5B4 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5C0 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5CC = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5D8 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5E4 = { 1.0f, 1.0f, 1.0f };

#pragma push
#pragma scheduling 7450
void fn_8008ED1C(void) {
    extern const Vec3f lbl_803C9750;
    Entry_setVec(&lbl_803EA4A0.entries[0], &lbl_803EA5A8);
    Entry_setVec(&lbl_803EA4A0.entries[1], &lbl_803EA5B4);
    Entry_setVec(&lbl_803EA4A0.entries[2], &lbl_803EA5C0);
    Entry_setVec(&lbl_803EA4A0.entries[3], &lbl_803EA5CC);
    Entry_setVec(&lbl_803EA4A0.entries[4], &lbl_803EA5D8);
    Entry_setVec(&lbl_803EA4A0.entries[5], &lbl_803EA5E4);
    Entry_setVec(&lbl_803EA4A0.entries[6], &lbl_803C9750);
}
#pragma use_lmw_stmw reset

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { f32 x, y, z; } Vec3;
typedef struct { u32 unk0, unk4; Vec3 v; } Entry80081BB4;
static Entry80081BB4 lbl_803E8F60[9] = {
    { 1, 0, { 0.0f, 0.0f, 0.0f } },
    { 1, 0, { 0.0f, 0.0f, 0.0f } },
    { 1, 0, { 0.0f, 0.0f, 0.0f } },
    { 1, 0, { 0.0f, 0.0f, 0.0f } },
    { 1, 0, { 0.0f, 0.0f, 0.0f } },
    { 1, 0, { 0.0f, 0.0f, 0.0f } },
    { 1, 0, { 0.0f, 0.0f, 0.0f } },
    { 1, 0, { 0.0f, 0.0f, 0.0f } },
    { 1, 0, { 0.0f, 0.0f, 0.0f } },
};
static u8 lbl_803E8FB4_pad[4] = { 1 };
static Vec3 lbl_803E8FB8 = { 1.0f, 0.0f, 0.0f };
static Vec3 lbl_803E8FC4 = { 1.0f, 0.0f, 0.0f };
static Vec3 lbl_803E8FD0 = { 1.0f, 0.0f, 0.0f };
static Vec3 lbl_803E8FDC = { 1.0f, 0.0f, 0.0f };
extern const Vec3 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_80081BB4(void) {
    lbl_803E8F60[0].v = lbl_803E8FB8;
    lbl_803E8F60[1].v = lbl_803E8FC4;
    lbl_803E8F60[2].v = lbl_803E8FD0;
    lbl_803E8F60[3].v = lbl_803E8FDC;
    lbl_803E8F60[4].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset

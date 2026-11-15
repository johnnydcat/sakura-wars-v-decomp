// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    u32 unk0;
    u32 unk4;
    Vec3 v;
} Entry800924D8;

static Entry800924D8 lbl_803EA948[3] = {
    { 0, 0, { 0.0f, 0.0f, 0.0f } },
    { 0, 0, { 0.0f, 0.0f, 0.0f } },
    { 0, 0, { 0.0f, 0.0f, 0.0f } },
};
static u8 lbl_803EA9A4_pad[0x6C] = { 0 };
static Vec3 lbl_803EA9F0 = { 0.0f, 0.0f, 0.0f };
static Vec3 lbl_803EA9FC = { 0.0f, 0.0f, 0.0f };

extern const Vec3 lbl_803C9750;

void fn_800924D8(void) {
    lbl_803EA948[0].v = lbl_803EA9F0;
    lbl_803EA948[1].v = lbl_803EA9FC;
    lbl_803EA948[2].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30EC)(void) = (void (*)(void))fn_800924D8;
#pragma force_active reset

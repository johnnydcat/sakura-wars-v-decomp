// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { f32 x, y, z; } Vec3_8007CB14;

typedef struct {
    u32 unk0;
    u32 unk4;
    Vec3_8007CB14 v;
} Entry8007CB14;

static Entry8007CB14 lbl_803E8A18[3] = {
    { 0, 0, { 0.0f, 0.0f, 0.0f } },
    { 0, 0, { 0.0f, 0.0f, 0.0f } },
    { 0, 0, { 0.0f, 0.0f, 0.0f } },
};
static u8 lbl_803E8A18_pad[0x8C] = { 0 };
static Vec3_8007CB14 lbl_803E8AC8 = { 0.0f, 0.0f, 0.0f };
static Vec3_8007CB14 lbl_803E8AD4 = { 0.0f, 0.0f, 0.0f };

extern const Vec3_8007CB14 lbl_803C9750;

void fn_8007CB14(void) {
    lbl_803E8A18[0].v = lbl_803E8AC8;
    lbl_803E8A18[1].v = lbl_803E8AD4;
    lbl_803E8A18[2].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30B0)(void) = fn_8007CB14;
#pragma force_active reset

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct Entry {
    s32 unk0;
    s32 unk4;
    Vec3 pos;
} Entry;

static Entry lbl_803EAB48[4] = {
    { 0, 0, { 0.0f, 0.0f, 0.0f } },
    { 0, 0, { 0.0f, 0.0f, 0.0f } },
    { 0, 0, { 0.0f, 0.0f, 0.0f } },
    { 0, 0, { 0.0f, 0.0f, 0.0f } },
};
static u8 lbl_803EAB98_pad[0xC0] = { 0 };
static Vec3 lbl_803EAC58 = { 0.0f, 0.0f, 0.0f };
static Vec3 lbl_803EAC64 = { 0.0f, 0.0f, 0.0f };
static Vec3 lbl_803EAC70 = { 0.0f, 0.0f, 0.0f };

extern const Vec3 lbl_803C9750;

static inline void Vec3_Copy(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling 750
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling 750
#pragma scheduling 750
#pragma opt_lifetimes on
#pragma scheduling reset
#pragma peephole reset
void fn_80095D3C(void) {
    s32 y = ((s32 *)&lbl_803EAC58)[1];
    s32 x = ((s32 *)&lbl_803EAC58)[0];
    u8 *d = (u8 *)&lbl_803EAB48;
    ((s32 *)(d + 8))[1] = y;
    ((s32 *)(d + 8))[0] = x;
    ((s32 *)(d + 8))[2] = ((s32 *)&lbl_803EAC58)[2];
    *(Vec3 *)(d + 0x1C) = lbl_803EAC64;
    *(Vec3 *)(d + 0x30) = lbl_803EAC70;
    *(Vec3 *)(d + 0x44) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30F4)(void) = fn_80095D3C;
#pragma force_active reset

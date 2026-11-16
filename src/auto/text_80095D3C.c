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
static inline void Vec3_Set(Vec3 *dst, const Vec3 *src) {
    *dst = *src;
}

#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling 750
void fn_80095D3C(void) {
    lbl_803EAB48[0].pos = lbl_803EAC58;
    lbl_803EAB48[1].pos = lbl_803EAC64;
    lbl_803EAB48[2].pos = lbl_803EAC70;
    lbl_803EAB48[3].pos = lbl_803C9750;
}
#pragma scheduling reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30F4)(void) = fn_80095D3C;
#pragma force_active reset

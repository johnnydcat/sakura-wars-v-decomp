// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3 {
    u32 x, y, z;
} Vec3;
typedef struct Entry801DED7C {
    u32 unk0[2];
    Vec3 pos;
} Entry801DED7C;

extern const Vec3 lbl_803C9750;

static u8 lbl_80408070[0x218] = { 1 };
static Entry801DED7C lbl_80408288[4] = { { { 1 } } };
static u8 lbl_804082D8[0xF0] = { 1 };
static Vec3 lbl_804083C8 = { 1, 1, 1 };
static Vec3 lbl_804083D4 = { 1, 1, 1 };
static Vec3 lbl_804083E0 = { 1, 1, 1 };

static inline u32 swap32(u32 value) {
    return __lwbrx(&value, 0);
}

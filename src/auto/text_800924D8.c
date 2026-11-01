// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    s32 unk0[2];
    Vec3 a;
    s32 unk14[2];
    Vec3 b;
    s32 unk28[2];
    Vec3 c;
    u8 unk3C[0x6C];
    Vec3 srcA;
    Vec3 srcB;
} Obj803EA948;

static inline void fn_800924D8_set(u8 *obj, const Vec3 *a, const Vec3 *b, const Vec3 *c) {
    *(Vec3 *)(obj + 0x8) = *a;
    *(Vec3 *)(obj + 0x1C) = *b;
    *(Vec3 *)(obj + 0x30) = *c;
}

void fn_800924D8(void) {
    extern const Vec3 lbl_803C9750;
    extern u8 lbl_803EA948[];
    fn_800924D8_set(lbl_803EA948, (Vec3 *)(lbl_803EA948 + 0xA8), (Vec3 *)(lbl_803EA948 + 0xB4), &lbl_803C9750);
}

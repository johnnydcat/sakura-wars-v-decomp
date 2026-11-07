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

extern Entry lbl_803EAB48[];
extern Vec3 lbl_803C9750;

static inline void Vec3_Copy(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

#pragma scheduling 604
void fn_80095D3C(void) {
Entry *table=lbl_803EAB48;
table[3].pos=lbl_803C9750;
table[0].pos=*(Vec3*)((u8*)lbl_803EAB48+0x110);
table[1].pos=*(Vec3*)((u8*)lbl_803EAB48+0x11C);
table[2].pos=*(Vec3*)((u8*)lbl_803EAB48+0x128);
}
#pragma scheduling reset

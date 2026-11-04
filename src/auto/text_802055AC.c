// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3u32 {
    u32 x;
    u32 y;
    u32 z;
} Vec3u32;

typedef struct Unk802055ACEntry {
    u8 pad0[0x8];
    Vec3u32 v;
    u8 pad14[0x14 - 0x14];
} Unk802055ACEntry;

extern u8 lbl_8040A260[];
extern const Vec3u32 lbl_803C9750;

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct UnkVec3 {
    s32 x;
    s32 y;
    s32 z;
} UnkVec3;

typedef struct UnkEntry80403E70 {
    u8 pad0[8];
    UnkVec3 v;
    u8 pad14[8];
} UnkEntry80403E70;

typedef struct Unk80403E70 {
    UnkEntry80403E70 entries[6];
    u8 padA8[0x78];
    UnkVec3 init[6];
} Unk80403E70;

extern Unk80403E70 lbl_80403E70;

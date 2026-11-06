// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3i80183204 { s32 x, y, z; } Vec3i80183204;
typedef struct Entry80183204 { u8 pad[8]; Vec3i80183204 pos; u8 pad2[4]; } Entry80183204;
typedef struct Table80183204 {
    Entry80183204 entries[35];
    u8 pad[0x448 - 35 * 0x1C];
    Vec3i80183204 src[35];
} Table80183204;
extern Table80183204 lbl_80404938;

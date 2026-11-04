// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct UnkVec3 {
    s32 x;
    s32 y;
    s32 z;
} UnkVec3;

typedef struct UnkEntry80409FA0 {
    u8 pad0[8];
    UnkVec3 v;
} UnkEntry80409FA0;

typedef struct Unk80409FA0 {
    UnkEntry80409FA0 entries[8];
    u8 padA0[0x78];
    UnkVec3 init[7];
} Unk80409FA0;

extern Unk80409FA0 lbl_80409FA0;
extern const UnkVec3 lbl_803C9750;

static inline void UnkVec3_Copy(UnkVec3 *dst, const UnkVec3 *src) {
    *dst = *src;
}

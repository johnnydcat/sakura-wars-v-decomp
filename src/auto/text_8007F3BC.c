// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad[8];
    Vec3 v;
} Ent8007F3BC;

typedef struct {
    Ent8007F3BC entries[4];
    u8 unk50[0x40];
    Vec3 src[3];
} Data8007F3BC;

static Data8007F3BC sData8007F3BC = { 0 };

#pragma opt_common_subs on
void fn_8007F3BC(void) {
    extern const Vec3 lbl_803C9750;
    sData8007F3BC.entries[0].v = sData8007F3BC.src[0];
    sData8007F3BC.entries[1].v = sData8007F3BC.src[1];
    sData8007F3BC.entries[2].v = sData8007F3BC.src[2];
    sData8007F3BC.entries[3].v = lbl_803C9750;
}

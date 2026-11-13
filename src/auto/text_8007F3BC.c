// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk00[8];
    Vec3 v0;
    u8 unk14[8];
    Vec3 v1;
    u8 unk28[8];
    Vec3 v2;
    u8 unk3C[8];
    Vec3 v3;
} Dest;

typedef struct {
    u8 unk00[0x90];
    Vec3 src[3];
} Src;

typedef struct { u8 pad[8]; Vec3 v; } Ent8007F3BC;
static Ent8007F3BC sTable8007F3BC[4] = { 0 };
static u8 sPad8007F3BC[0x40] = { 0 };
static Vec3 sSrc8007F3BC[3] = { 0 };

#pragma opt_common_subs on
void fn_8007F3BC(void) {
    extern const Vec3 lbl_803C9750;
    sTable8007F3BC[0].v = sSrc8007F3BC[0];
    sTable8007F3BC[1].v = sSrc8007F3BC[1];
    sTable8007F3BC[2].v = sSrc8007F3BC[2];
    sTable8007F3BC[3].v = lbl_803C9750;
}

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct {
    s32 x, y, z;
} CopyVec3;

typedef struct {
    u32 unk0[2];
    CopyVec3 v;
} Entry80097F10;

typedef struct {
    Entry80097F10 e[9];
    u8 pad[0x4C];
    CopyVec3 v[8];
} Big80097F10;

extern Big80097F10 lbl_803EAE60;
extern const CopyVec3 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_80097F10(void) {
    lbl_803EAE60.e[0].v.x = lbl_803EAE60.v[0].x;
    lbl_803EAE60.e[0].v.y = lbl_803EAE60.v[0].y;
    lbl_803EAE60.e[0].v.z = lbl_803EAE60.v[0].z;
    lbl_803EAE60.e[1].v.x = lbl_803EAE60.v[1].x;
    lbl_803EAE60.e[1].v.y = lbl_803EAE60.v[1].y;
    lbl_803EAE60.e[1].v.z = lbl_803EAE60.v[1].z;
    lbl_803EAE60.e[2].v.x = lbl_803EAE60.v[2].x;
    lbl_803EAE60.e[2].v.y = lbl_803EAE60.v[2].y;
    lbl_803EAE60.e[2].v.z = lbl_803EAE60.v[2].z;
    lbl_803EAE60.e[3].v.x = lbl_803EAE60.v[3].x;
    lbl_803EAE60.e[3].v.y = lbl_803EAE60.v[3].y;
    lbl_803EAE60.e[3].v.z = lbl_803EAE60.v[3].z;
    lbl_803EAE60.e[4].v.x = lbl_803EAE60.v[4].x;
    lbl_803EAE60.e[4].v.y = lbl_803EAE60.v[4].y;
    lbl_803EAE60.e[4].v.z = lbl_803EAE60.v[4].z;
    lbl_803EAE60.e[5].v.x = lbl_803EAE60.v[5].x;
    lbl_803EAE60.e[5].v.y = lbl_803EAE60.v[5].y;
    lbl_803EAE60.e[5].v.z = lbl_803EAE60.v[5].z;
    lbl_803EAE60.e[6].v.x = lbl_803EAE60.v[6].x;
    lbl_803EAE60.e[6].v.y = lbl_803EAE60.v[6].y;
    lbl_803EAE60.e[6].v.z = lbl_803EAE60.v[6].z;
    lbl_803EAE60.e[7].v.x = lbl_803EAE60.v[7].x;
    lbl_803EAE60.e[7].v.y = lbl_803EAE60.v[7].y;
    lbl_803EAE60.e[7].v.z = lbl_803EAE60.v[7].z;
    lbl_803EAE60.e[8].v.x = lbl_803C9750.x;
    lbl_803EAE60.e[8].v.y = lbl_803C9750.y;
    lbl_803EAE60.e[8].v.z = lbl_803C9750.z;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3100)(void) = fn_80097F10;
#pragma force_active reset

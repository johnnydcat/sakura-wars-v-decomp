// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct {
    f32 x, y, z;
} CopyVec3;

typedef struct {
    u32 unk0[2];
    CopyVec3 v;
} Entry80097F10;

extern const CopyVec3 lbl_803C9750;

static Entry80097F10 lbl_803EAE60[9] = { { { 1 } } };
static u8 lbl_803EAF14[0x4C] = { 1 };
static CopyVec3 lbl_803EAF60 = { 1, 1, 1 };
static CopyVec3 lbl_803EAF6C = { 1, 1, 1 };
static CopyVec3 lbl_803EAF78 = { 1, 1, 1 };
static CopyVec3 lbl_803EAF84 = { 1, 1, 1 };
static CopyVec3 lbl_803EAF90 = { 1, 1, 1 };
static CopyVec3 lbl_803EAF9C = { 1, 1, 1 };
static CopyVec3 lbl_803EAFA8 = { 1, 1, 1 };
static CopyVec3 lbl_803EAFB4 = { 1, 1, 1 };

#pragma use_lmw_stmw on
void fn_80097F10(void) {
    lbl_803EAE60[0].v.x = lbl_803EAF60.x;
    lbl_803EAE60[0].v.y = lbl_803EAF60.y;
    lbl_803EAE60[0].v.z = lbl_803EAF60.z;
    lbl_803EAE60[1].v.x = lbl_803EAF6C.x;
    lbl_803EAE60[1].v.y = lbl_803EAF6C.y;
    lbl_803EAE60[1].v.z = lbl_803EAF6C.z;
    lbl_803EAE60[2].v.x = lbl_803EAF78.x;
    lbl_803EAE60[2].v.y = lbl_803EAF78.y;
    lbl_803EAE60[2].v.z = lbl_803EAF78.z;
    lbl_803EAE60[3].v.x = lbl_803EAF84.x;
    lbl_803EAE60[3].v.y = lbl_803EAF84.y;
    lbl_803EAE60[3].v.z = lbl_803EAF84.z;
    lbl_803EAE60[4].v.x = lbl_803EAF90.x;
    lbl_803EAE60[4].v.y = lbl_803EAF90.y;
    lbl_803EAE60[4].v.z = lbl_803EAF90.z;
    lbl_803EAE60[5].v.x = lbl_803EAF9C.x;
    lbl_803EAE60[5].v.y = lbl_803EAF9C.y;
    lbl_803EAE60[5].v.z = lbl_803EAF9C.z;
    lbl_803EAE60[6].v.x = lbl_803EAFA8.x;
    lbl_803EAE60[6].v.y = lbl_803EAFA8.y;
    lbl_803EAE60[6].v.z = lbl_803EAFA8.z;
    lbl_803EAE60[7].v.x = lbl_803EAFB4.x;
    lbl_803EAE60[7].v.y = lbl_803EAFB4.y;
    lbl_803EAE60[7].v.z = lbl_803EAFB4.z;
    lbl_803EAE60[8].v.x = lbl_803C9750.x;
    lbl_803EAE60[8].v.y = lbl_803C9750.y;
    lbl_803EAE60[8].v.z = lbl_803C9750.z;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3100)(void) = fn_80097F10;
#pragma force_active reset

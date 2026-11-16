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
    Entry80097F10 *d = lbl_803EAE60;

    d[0].v.x = lbl_803EAF60.x;
    d[0].v.y = lbl_803EAF60.y;
    d[0].v.z = lbl_803EAF60.z;
    d[1].v.x = lbl_803EAF6C.x;
    d[1].v.y = lbl_803EAF6C.y;
    d[1].v.z = lbl_803EAF6C.z;
    d[2].v.x = lbl_803EAF78.x;
    d[2].v.y = lbl_803EAF78.y;
    d[2].v.z = lbl_803EAF78.z;
    d[3].v.x = lbl_803EAF84.x;
    d[3].v.y = lbl_803EAF84.y;
    d[3].v.z = lbl_803EAF84.z;
    d[4].v.x = lbl_803EAF90.x;
    d[4].v.y = lbl_803EAF90.y;
    d[4].v.z = lbl_803EAF90.z;
    d[5].v.x = lbl_803EAF9C.x;
    d[5].v.y = lbl_803EAF9C.y;
    d[5].v.z = lbl_803EAF9C.z;
    d[6].v.x = lbl_803EAFA8.x;
    d[6].v.y = lbl_803EAFA8.y;
    d[6].v.z = lbl_803EAFA8.z;
    d[7].v.x = lbl_803EAFB4.x;
    d[7].v.y = lbl_803EAFB4.y;
    d[7].v.z = lbl_803EAFB4.z;
    d[8].v.x = lbl_803C9750.x;
    d[8].v.y = lbl_803C9750.y;
    d[8].v.z = lbl_803C9750.z;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3100)(void) = fn_80097F10;
#pragma force_active reset

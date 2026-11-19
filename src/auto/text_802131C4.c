// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3_802131C4;

typedef struct {
    u8 pad[8];
    Vec3_802131C4 v;
} Ent_802131C4;

// The original is a C++ table {id, name, pointer-to-member} filled at start-up: the object is const,
// so mwcc lets the epilogue restores pass its stores (the "early restore" shape).
__declspec(section ".data") static const Ent_802131C4 lbl_8040B308[4] = { 1 };
static u8 lbl_8040B358[0x40] = { 1 };
static Vec3_802131C4 lbl_8040B398 = { 1 };
static Vec3_802131C4 lbl_8040B3A4 = { 1 };
static Vec3_802131C4 lbl_8040B3B0 = { 1 };
extern const Vec3_802131C4 lbl_803C9750;

void fn_802131C4(void) {
    ((Ent_802131C4 *)lbl_8040B308)[0].v = lbl_8040B398;
    ((Ent_802131C4 *)lbl_8040B308)[1].v = lbl_8040B3A4;
    ((Ent_802131C4 *)lbl_8040B308)[2].v = lbl_8040B3B0;
    ((Ent_802131C4 *)lbl_8040B308)[3].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3194)(void) = fn_802131C4;
#pragma force_active reset

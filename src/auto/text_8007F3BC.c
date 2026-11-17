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

static Ent8007F3BC sTable8007F3BC[4] = { 0 };
static u8 sPad8007F3BC[0x40] = { 0 };
static Vec3 sSrcA8007F3BC = { 0 };
static Vec3 sSrcB8007F3BC = { 0 };
static Vec3 sSrcC8007F3BC = { 0 };

static inline void SetVec8007F3BC(Vec3 *dst, s32 x, s32 y, s32 z) {
    dst->y = y;
    dst->x = x;
    dst->z = z;
}

#pragma opt_common_subs on
#pragma opt_common_subs on
#pragma opt_common_subs on
#pragma opt_common_subs on
#pragma opt_common_subs on
#pragma opt_common_subs on
#pragma push
#pragma opt_lifetimes on
#pragma opt_common_subs on
#pragma opt_common_subs on
#pragma opt_common_subs on
#pragma opt_common_subs on
#pragma opt_common_subs on
#pragma opt_common_subs on
#pragma push
#pragma opt_lifetimes on
#pragma scheduling 740
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma scheduling 750
void fn_8007F3BC(void) {
    extern const Vec3 lbl_803C9750;
    register s32 y = sSrcA8007F3BC.y;
    register s32 x = sSrcA8007F3BC.x;
    u8 *d = (u8 *)&sTable8007F3BC;
    ((Vec3 *)(d + 8))->y = y;
    ((Vec3 *)(d + 8))->x = x;
    ((Vec3 *)(d + 8))->z = sSrcA8007F3BC.z;
    *(Vec3 *)(d + 0x1C) = sSrcB8007F3BC;
    *(Vec3 *)(d + 0x30) = sSrcC8007F3BC;
    *(Vec3 *)(d + 0x44) = lbl_803C9750;
}
#pragma scheduling reset
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30B8)(void) = fn_8007F3BC;
#pragma force_active reset

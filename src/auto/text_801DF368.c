// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_801DF368 { s32 x,y,z; } Vec3_801DF368;
u32 lbl_804083F0[20] = {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x10081000, 0, 0, 0, 0, 0, 0, 0, 0, 0};
static u8 lbl_80408440[0x40] = {1};
static Vec3_801DF368 lbl_80408480 = {1,1,1};
static Vec3_801DF368 lbl_8040848C = {1,1,1};
static Vec3_801DF368 lbl_80408498 = {1,1,1};
extern const Vec3_801DF368 lbl_803C9750;
static inline void CopyVec3bv_801DF368(Vec3_801DF368 *dst,Vec3_801DF368 src) {
dst->y=src.y;dst->x=src.x;dst->z=src.z;
}
static inline void CopyVec3_801DF368(Vec3_801DF368 *dst,const Vec3_801DF368 *src) {
s32 x=src->x,z=src->z,y=src->y;
dst->y=y;dst->x=x;dst->z=z;
}

#pragma optimization_level 3
void fn_801DF368(void) {
    Vec3_801DF368 *d = (Vec3_801DF368 *)lbl_804083F0;
    CopyVec3_801DF368((Vec3_801DF368 *)((u8 *)d + 8), &lbl_80408480);
    *(Vec3_801DF368 *)((u8 *)d + 0x1C) = lbl_8040848C;
    *(Vec3_801DF368 *)((u8 *)d + 0x30) = lbl_80408498;
    *(Vec3_801DF368 *)((u8 *)d + 0x44) = lbl_803C9750;
}
#pragma optimization_level reset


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
static inline void CopyVec3_801DF368(Vec3_801DF368 *dst,const Vec3_801DF368 *src) {
s32 x=src->x,y=src->y,z=src->z;
dst->y=y;dst->x=x;dst->z=z;
}

#pragma global_optimizer off
#pragma dont_inline off
void fn_801DF368(void) {
CopyVec3_801DF368((Vec3_801DF368*)((u8*)lbl_804083F0+8),(Vec3_801DF368*)&lbl_80408480);
CopyVec3_801DF368((Vec3_801DF368*)((u8*)lbl_804083F0+0x1C),(Vec3_801DF368*)&lbl_8040848C);
CopyVec3_801DF368((Vec3_801DF368*)((u8*)lbl_804083F0+0x30),(Vec3_801DF368*)&lbl_80408498);
CopyVec3_801DF368((Vec3_801DF368*)((u8*)lbl_804083F0+0x44),&lbl_803C9750);
}
#pragma dont_inline reset
#pragma global_optimizer reset


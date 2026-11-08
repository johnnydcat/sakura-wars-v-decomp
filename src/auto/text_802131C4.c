// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_802131C4 { s32 x,y,z; } Vec3_802131C4;
extern u8 lbl_8040B308[];
extern Vec3_802131C4 lbl_803C9750;
static inline void CopyVec3_802131C4(Vec3_802131C4 *dst,const Vec3_802131C4 *src) {
s32 x=src->x,y=src->y,z=src->z;
dst->y=y;dst->x=x;dst->z=z;
}

static inline void SetVec3_802131C4(Vec3_802131C4 *dst, Vec3_802131C4 src) {
 *dst = src;
}

#pragma global_optimizer off
#pragma dont_inline off
void fn_802131C4(void) {
CopyVec3_802131C4((Vec3_802131C4*)(lbl_8040B308+8),(Vec3_802131C4*)(lbl_8040B308+0x90));
CopyVec3_802131C4((Vec3_802131C4*)(lbl_8040B308+0x1C),(Vec3_802131C4*)(lbl_8040B308+0x9C));
CopyVec3_802131C4((Vec3_802131C4*)(lbl_8040B308+0x30),(Vec3_802131C4*)(lbl_8040B308+0xA8));
CopyVec3_802131C4((Vec3_802131C4*)(lbl_8040B308+0x44),&lbl_803C9750);
}
#pragma dont_inline reset
#pragma global_optimizer reset

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_80082C7C { s32 x, y, z; } Vec3_80082C7C;
extern u8 lbl_803E9198[];
extern Vec3_80082C7C lbl_803C9750;
static inline void CopyVec3_80082C7C(Vec3_80082C7C *dst, const Vec3_80082C7C *src) {
dst->x=src->x; dst->y=src->y; dst->z=src->z;
}

#pragma global_optimizer off
void fn_80082C7C(void) {
*(Vec3_80082C7C*)(lbl_803E9198+8)=*(Vec3_80082C7C*)(lbl_803E9198+0x90);
*(Vec3_80082C7C*)(lbl_803E9198+0x1C)=*(Vec3_80082C7C*)(lbl_803E9198+0x9C);
*(Vec3_80082C7C*)(lbl_803E9198+0x30)=*(Vec3_80082C7C*)(lbl_803E9198+0xA8);
*(Vec3_80082C7C*)(lbl_803E9198+0x44)=lbl_803C9750;
}
#pragma global_optimizer reset

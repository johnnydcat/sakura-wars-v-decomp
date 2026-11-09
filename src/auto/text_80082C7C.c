// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_80082C7C { s32 x, y, z; } Vec3_80082C7C;
extern u8 lbl_803E9198[];
extern Vec3_80082C7C lbl_803C9750;
#pragma cplusplus on
struct C80082C7C { void f(); };
typedef void (C80082C7C::*PM80082C7C)();
#pragma cplusplus reset
static inline void CopyVec3_80082C7C(Vec3_80082C7C *dst, const Vec3_80082C7C *src) {
s32 x=src->x, y=src->y, z=src->z;
dst->y=y; dst->x=x; dst->z=z;
}

#pragma global_optimizer off
#pragma dont_inline off
void fn_80082C7C(void) {
CopyVec3_80082C7C((Vec3_80082C7C*)(lbl_803E9198+8),(Vec3_80082C7C*)(lbl_803E9198+0x90));
CopyVec3_80082C7C((Vec3_80082C7C*)(lbl_803E9198+0x1C),(Vec3_80082C7C*)(lbl_803E9198+0x9C));
CopyVec3_80082C7C((Vec3_80082C7C*)(lbl_803E9198+0x30),(Vec3_80082C7C*)(lbl_803E9198+0xA8));
CopyVec3_80082C7C((Vec3_80082C7C*)(lbl_803E9198+0x44),&lbl_803C9750);
}
#pragma dont_inline reset
#pragma global_optimizer reset

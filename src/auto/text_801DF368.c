// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_801DF368 { s32 x,y,z; } Vec3_801DF368;
extern u8 lbl_804083F0[];
extern Vec3_801DF368 lbl_803C9750;
static inline void CopyVec3_801DF368(Vec3_801DF368 *dst,const Vec3_801DF368 *src) {
s32 x=src->x,y=src->y,z=src->z;
dst->y=y;dst->x=x;dst->z=z;
}

void fn_801DF368(void) {
void *b=(u8*)&lbl_804083F0+0x9C;
void *a=(u8*)&lbl_804083F0+0x90;
void *c=(u8*)&lbl_804083F0+0xA8;
M2C_FIELD(&lbl_804083F0,s32*,12)=M2C_FIELD(a,s32*,4);
M2C_FIELD(&lbl_804083F0,s32*,8)=M2C_FIELD(&lbl_804083F0,s32*,0x90);
M2C_FIELD(&lbl_804083F0,s32*,16)=M2C_FIELD(a,s32*,8);
M2C_FIELD(&lbl_804083F0,s32*,28)=M2C_FIELD(&lbl_804083F0,s32*,0x9C);
M2C_FIELD(&lbl_804083F0,s32*,32)=M2C_FIELD(b,s32*,4);
M2C_FIELD(&lbl_804083F0,s32*,36)=M2C_FIELD(b,s32*,8);
M2C_FIELD(&lbl_804083F0,s32*,48)=M2C_FIELD(&lbl_804083F0,s32*,0xA8);
M2C_FIELD(&lbl_804083F0,s32*,52)=M2C_FIELD(c,s32*,4);
M2C_FIELD(&lbl_804083F0,s32*,56)=M2C_FIELD(c,s32*,8);
M2C_FIELD(&lbl_804083F0,s32*,68)=M2C_FIELD(&lbl_803C9750,s32*,0);
M2C_FIELD(&lbl_804083F0,s32*,72)=M2C_FIELD(&lbl_803C9750,s32*,4);
M2C_FIELD(&lbl_804083F0,s32*,76)=M2C_FIELD(&lbl_803C9750,s32*,8);
}

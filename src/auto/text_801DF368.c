// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_801DF368 { s32 x,y,z; } Vec3_801DF368;
extern u8 lbl_804083F0[];
extern Vec3_801DF368 lbl_803C9750;
static inline void InitVectors_801DF368(u8 *dst, const Vec3_801DF368 *a, const Vec3_801DF368 *b, const Vec3_801DF368 *c, const Vec3_801DF368 *d) {
*(Vec3_801DF368*)(dst+8)=*a; *(Vec3_801DF368*)(dst+28)=*b;
*(Vec3_801DF368*)(dst+48)=*c; *(Vec3_801DF368*)(dst+68)=*d;
}
static inline void InitVectorsV_801DF368(u8 *dst, const Vec3_801DF368 *a, const Vec3_801DF368 *b, const Vec3_801DF368 *c, Vec3_801DF368 d) {
*(Vec3_801DF368*)(dst+8)=*a; *(Vec3_801DF368*)(dst+28)=*b;
*(Vec3_801DF368*)(dst+48)=*c; *(Vec3_801DF368*)(dst+68)=d;
}
static inline void CopyVec3_801DF368(Vec3_801DF368 *dst,const Vec3_801DF368 *src) {
s32 x=src->x,y=src->y,z=src->z;
dst->y=y;dst->x=x;dst->z=z;
}

#pragma global_optimizer off
#pragma dont_inline off
void fn_801DF368(void) {
CopyVec3_801DF368((Vec3_801DF368*)(lbl_804083F0+8),(Vec3_801DF368*)(lbl_804083F0+0x90));
CopyVec3_801DF368((Vec3_801DF368*)(lbl_804083F0+0x1C),(Vec3_801DF368*)(lbl_804083F0+0x9C));
CopyVec3_801DF368((Vec3_801DF368*)(lbl_804083F0+0x30),(Vec3_801DF368*)(lbl_804083F0+0xA8));
CopyVec3_801DF368((Vec3_801DF368*)(lbl_804083F0+0x44),&lbl_803C9750);
}
#pragma dont_inline reset
#pragma global_optimizer reset


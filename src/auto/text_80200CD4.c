// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_80200CD4 { s32 x,y,z; } Vec3_80200CD4;
typedef struct InitState_80200CD4 {
u8 pad0[8]; Vec3_80200CD4 a; u8 pad14[8]; Vec3_80200CD4 b; u8 pad28[8]; Vec3_80200CD4 c; u8 pad3C[8]; Vec3_80200CD4 d;
u8 pad50[0x40];
} InitState_80200CD4;
static InitState_80200CD4 lbl_8040A138;
static Vec3_80200CD4 lbl_8040A188;
static Vec3_80200CD4 lbl_8040A194;
static Vec3_80200CD4 lbl_8040A1A0;
extern const Vec3_80200CD4 lbl_803C9750;
static inline void CopyVec3_80200CD4(Vec3_80200CD4 *dst,const Vec3_80200CD4 *src) {
s32 x=src->x,y=src->y,z=src->z;
dst->y=y;dst->x=x;dst->z=z;
}

#pragma scheduling 750
void fn_80200CD4(void) {
lbl_8040A138.a=lbl_8040A188;
lbl_8040A138.b=lbl_8040A194;
lbl_8040A138.c=lbl_8040A1A0;
lbl_8040A138.d=lbl_803C9750;
}
#pragma scheduling reset

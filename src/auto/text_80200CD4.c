// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_80200CD4 { s32 x,y,z; } Vec3_80200CD4;
typedef struct InitState_80200CD4 {
u8 pad0[8]; Vec3_80200CD4 a; u8 pad14[8]; Vec3_80200CD4 b; u8 pad28[8]; Vec3_80200CD4 c; u8 pad3C[8]; Vec3_80200CD4 d;
} InitState_80200CD4;
extern u8 lbl_8040A138[];
extern Vec3_80200CD4 lbl_803C9750;
static inline void CopyVec3_80200CD4(Vec3_80200CD4 *dst,const Vec3_80200CD4 *src) {
s32 x=src->x,y=src->y,z=src->z;
dst->y=y;dst->x=x;dst->z=z;
}

static inline void CopyVecs_80200CD4(InitState_80200CD4 *st,const Vec3_80200CD4 *a,const Vec3_80200CD4 *b,const Vec3_80200CD4 *c,const Vec3_80200CD4 *d) {
st->a=*a;
st->b=*b;
st->c=*c;
st->d=*d;
}

#pragma global_optimizer off
#pragma dont_inline off
void fn_80200CD4(void) {
CopyVec3_80200CD4((Vec3_80200CD4*)(lbl_8040A138+8),(Vec3_80200CD4*)(lbl_8040A138+0x90));
CopyVec3_80200CD4((Vec3_80200CD4*)(lbl_8040A138+0x1C),(Vec3_80200CD4*)(lbl_8040A138+0x9C));
CopyVec3_80200CD4((Vec3_80200CD4*)(lbl_8040A138+0x30),(Vec3_80200CD4*)(lbl_8040A138+0xA8));
CopyVec3_80200CD4((Vec3_80200CD4*)(lbl_8040A138+0x44),&lbl_803C9750);
}
#pragma dont_inline reset
#pragma global_optimizer reset

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Entry98794 { u32 id; void *name; Vec3 pos; } Entry98794;
#pragma push
#pragma always_inline on
static inline void CopyEntry98794(Entry98794 *entry, const Vec3 *pos) { entry->pos=*pos; }
#pragma pop

#pragma use_lmw_stmw on
#pragma opt_propagation off
void fn_80098794(void) {
 extern u8 lbl_803EAFC0[],lbl_803C9750[];
 u8 *base=lbl_803EAFC0;
s32 *p0=(s32*)(base+256);
s32 *p1=(s32*)(base+268);
s32 *p2=(s32*)(base+280);
s32 *p3=(s32*)(base+292);
s32 *p4=(s32*)(base+304);
s32 *p5=(s32*)(base+316);
s32 *p6=(s32*)(base+328);
s32 *p7=(s32*)(base+340);
M2C_FIELD(base,s32*,8)=p0[0];
M2C_FIELD(base,s32*,12)=p0[1];
M2C_FIELD(base,s32*,16)=p0[2];
M2C_FIELD(base,s32*,28)=p1[0];
M2C_FIELD(base,s32*,32)=p1[1];
M2C_FIELD(base,s32*,36)=p1[2];
M2C_FIELD(base,s32*,48)=p2[0];
M2C_FIELD(base,s32*,52)=p2[1];
M2C_FIELD(base,s32*,56)=p2[2];
M2C_FIELD(base,s32*,68)=p3[0];
M2C_FIELD(base,s32*,72)=p3[1];
M2C_FIELD(base,s32*,76)=p3[2];
M2C_FIELD(base,s32*,88)=p4[0];
M2C_FIELD(base,s32*,92)=p4[1];
M2C_FIELD(base,s32*,96)=p4[2];
M2C_FIELD(base,s32*,108)=p5[0];
M2C_FIELD(base,s32*,112)=p5[1];
M2C_FIELD(base,s32*,116)=p5[2];
M2C_FIELD(base,s32*,128)=p6[0];
M2C_FIELD(base,s32*,132)=p6[1];
M2C_FIELD(base,s32*,136)=p6[2];
M2C_FIELD(base,s32*,148)=p7[0];
M2C_FIELD(base,s32*,152)=p7[1];
M2C_FIELD(base,s32*,156)=p7[2];
M2C_FIELD(base,s32*,168)=M2C_FIELD(lbl_803C9750,s32*,0);
M2C_FIELD(base,s32*,172)=M2C_FIELD(lbl_803C9750,s32*,4);
M2C_FIELD(base,s32*,176)=M2C_FIELD(lbl_803C9750,s32*,8);
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

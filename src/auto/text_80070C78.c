// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 x, y, z; } V3_80070C78;
typedef struct { s32 hdr[2]; V3_80070C78 v; } Entry80070C78;

extern const V3_80070C78 lbl_803C9750;

u8 lbl_803E7C98[0x100];
Entry80070C78 lbl_803E7D98[3];
u8 lbl_803E7DD4[0xDC];
V3_80070C78 lbl_803E7EB0;
V3_80070C78 lbl_803E7EBC;
V3_80070C78 lbl_803E7EC8;
V3_80070C78 lbl_803E7ED4;
V3_80070C78 lbl_803E7EE0;
V3_80070C78 lbl_803E7EEC;
V3_80070C78 lbl_803E7EF8;
V3_80070C78 lbl_803E7F04;
#pragma peephole off
#pragma peephole off
#pragma pool_data on
void fn_80070C78(void) {
 u8 *p=(u8 *)&lbl_803E7C98;
 Entry80070C78 *d=(Entry80070C78 *)p;
 Entry80070C78 *e=(Entry80070C78 *)(p+0x100);
 const V3_80070C78 *def=(const V3_80070C78 *)&lbl_803C9750;
 const V3_80070C78 *s0=(const V3_80070C78 *)(p+0x218);
 const V3_80070C78 *s1=(const V3_80070C78 *)(p+0x224);
 const V3_80070C78 *s2=(const V3_80070C78 *)(p+0x230);
 const V3_80070C78 *s3=(const V3_80070C78 *)(p+0x23C);
 const V3_80070C78 *s4=(const V3_80070C78 *)(p+0x248);
 const V3_80070C78 *s5=(const V3_80070C78 *)(p+0x254);
 const V3_80070C78 *s6=(const V3_80070C78 *)(p+0x260);
 const V3_80070C78 *s7=(const V3_80070C78 *)(p+0x26C);
 d[0].v=*s0;
 d[1].v=*s1;
 d[2].v=*s2;
 d[3].v=*s3;
 d[4].v=*s4;
 d[5].v=*s5;
 d[6].v=*def;
 e[0].v=*s6;
 e[1].v=*s7;
 e[2].v=*def;
}
#pragma pool_data reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3090)(void) = fn_80070C78;
#pragma force_active reset

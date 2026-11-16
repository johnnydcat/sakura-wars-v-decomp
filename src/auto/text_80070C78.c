// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 x, y, z; } V3_80070C78;
typedef struct { s32 hdr[2]; V3_80070C78 v; } Entry80070C78;

extern const V3_80070C78 lbl_803C9750;

static Entry80070C78 lbl_803E7C98[7] = { { { 1 } } };
static u8 lbl_803E7D24[0x74] = { 1 };
static Entry80070C78 lbl_803E7D98[3] = { { { 1 } } };
static u8 lbl_803E7DD4[0xDC] = { 1 };
static V3_80070C78 lbl_803E7EB0 = { 1, 1, 1 };
static V3_80070C78 lbl_803E7EBC = { 1, 1, 1 };
static V3_80070C78 lbl_803E7EC8 = { 1, 1, 1 };
static V3_80070C78 lbl_803E7ED4 = { 1, 1, 1 };
static V3_80070C78 lbl_803E7EE0 = { 1, 1, 1 };
static V3_80070C78 lbl_803E7EEC = { 1, 1, 1 };
static V3_80070C78 lbl_803E7EF8 = { 1, 1, 1 };
static V3_80070C78 lbl_803E7F04 = { 1, 1, 1 };
#pragma peephole off
#pragma peephole off
#pragma pool_data on
void fn_80070C78(void) {
 u8 *p=(u8 *)&lbl_803E7C98;
 const V3_80070C78 *def=(const V3_80070C78 *)&lbl_803C9750;
 *(V3_80070C78 *)(p+0x8)=*(const V3_80070C78 *)(p+0x218);
 *(V3_80070C78 *)(p+0x1C)=*(const V3_80070C78 *)(p+0x224);
 *(V3_80070C78 *)(p+0x30)=*(const V3_80070C78 *)(p+0x230);
 *(V3_80070C78 *)(p+0x44)=*(const V3_80070C78 *)(p+0x23C);
 *(V3_80070C78 *)(p+0x58)=*(const V3_80070C78 *)(p+0x248);
 *(V3_80070C78 *)(p+0x6C)=*(const V3_80070C78 *)(p+0x254);
 *(V3_80070C78 *)(p+0x80)=*def;
 *(V3_80070C78 *)(p+0x108)=*(const V3_80070C78 *)(p+0x260);
 *(V3_80070C78 *)(p+0x11C)=*(const V3_80070C78 *)(p+0x26C);
 *(V3_80070C78 *)(p+0x130)=*def;
}
#pragma pool_data reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3090)(void) = fn_80070C78;
#pragma force_active reset

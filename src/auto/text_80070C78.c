// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 x, y, z; } V3_80070C78;
typedef struct { V3_80070C78 v; s32 pad[2]; } Entry80070C78;
typedef struct { s32 hdr[2]; Entry80070C78 e[7]; u8 pad[0x100 - 8 - 7 * 0x14]; } DestA80070C78;
typedef struct { s32 hdr[2]; Entry80070C78 e[3]; u8 pad[0x118 - 8 - 3 * 0x14]; } DestB80070C78;

static DestA80070C78 lbl_803E7C98 = { { 1, 2 }, { { { 1, 2, 3 } } } };
static DestB80070C78 lbl_803E7D98 = { { 3, 4 }, { { { 4, 5, 6 } } } };
static V3_80070C78 lbl_803E7EB0 = { 1, 2, 3 };
static V3_80070C78 lbl_803E7EBC = { 1, 2, 3 };
static V3_80070C78 lbl_803E7EC8 = { 1, 2, 3 };
static V3_80070C78 lbl_803E7ED4 = { 1, 2, 3 };
static V3_80070C78 lbl_803E7EE0 = { 1, 2, 3 };
static V3_80070C78 lbl_803E7EEC = { 1, 2, 3 };
static V3_80070C78 lbl_803E7EF8 = { 1, 2, 3 };
static V3_80070C78 lbl_803E7F04 = { 1, 2, 3 };
extern const V3_80070C78 lbl_803C9750;
#pragma global_optimizer on
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_80070C78(void) {
 lbl_803E7C98.e[0].v = lbl_803E7EB0;
 lbl_803E7C98.e[1].v = lbl_803E7EBC;
 lbl_803E7C98.e[2].v = lbl_803E7EC8;
 lbl_803E7C98.e[3].v = lbl_803E7ED4;
 lbl_803E7C98.e[4].v = lbl_803E7EE0;
 lbl_803E7C98.e[5].v = lbl_803E7EEC;
 lbl_803E7C98.e[6].v = lbl_803C9750;
 lbl_803E7D98.e[0].v = lbl_803E7EF8;
 lbl_803E7D98.e[1].v = lbl_803E7F04;
 lbl_803E7D98.e[2].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma global_optimizer reset

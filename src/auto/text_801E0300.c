// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct InitTriple { u32 a,b,c; } InitTriple;
typedef struct InitRecord { u32 id, ptr; InitTriple callback; } InitRecord;
typedef struct InitData { u8 tags[0x200]; InitRecord records[4]; u8 pad[0xA0]; InitTriple callbacks[3]; } InitData;
extern u8 lbl_804084A8[];
extern InitTriple lbl_803C9750;
typedef struct InitTags { u32 w[0x80]; } InitTags;
typedef struct InitTable { u8 pad[8]; InitTriple cb; } InitEntry;
InitTags lbl_804084A8_t = { { 1 } };
static InitEntry lbl_804086A8[12] = { { { 1 } } };
static InitTriple lbl_80408798 = { 1, 1, 1 };
static InitTriple lbl_804087A4 = { 1, 1, 1 };
static InitTriple lbl_804087B0 = { 1, 1, 1 };
static inline u32 SwapInitTag(u32 tag) { return __lwbrx(&tag,0); }

#pragma global_optimizer on
#pragma global_optimizer on
#pragma opt_propagation off
#pragma peephole off
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma peephole reset
#pragma scheduling 750
void fn_801E0300(void) {
lbl_804084A8_t.w[11]=SwapInitTag(0x574c4741);
lbl_804084A8_t.w[25]=SwapInitTag(0x574c5041);
lbl_804084A8_t.w[32]=SwapInitTag(0x574c5042);
lbl_804084A8_t.w[39]=SwapInitTag(0x574c5043);
lbl_804084A8_t.w[46]=SwapInitTag(0x574c5044);
lbl_804084A8_t.w[53]=SwapInitTag(0x574c5045);
lbl_804084A8_t.w[60]=SwapInitTag(0x574c5046);
lbl_804084A8_t.w[67]=SwapInitTag(0x574c5047);
lbl_804084A8_t.w[74]=SwapInitTag(0x574c5048);
lbl_804084A8_t.w[81]=SwapInitTag(0x574c5741);
lbl_804084A8_t.w[88]=SwapInitTag(0x574c4b41);
lbl_804086A8[0].cb=lbl_80408798;
lbl_804086A8[1].cb=lbl_804087A4;
lbl_804086A8[2].cb=lbl_804087B0;
lbl_804086A8[3].cb=lbl_803C9750;
}
#pragma peephole reset
#pragma opt_propagation reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3164)(void) = (void (*)(void))fn_801E0300;
#pragma force_active reset

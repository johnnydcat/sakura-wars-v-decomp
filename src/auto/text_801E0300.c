// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct InitTriple { u32 a,b,c; } InitTriple;
typedef struct InitRecord { u32 id, ptr; InitTriple callback; } InitRecord;
typedef struct InitData { u8 tags[0x200]; InitRecord records[4]; u8 pad[0xA0]; InitTriple callbacks[3]; } InitData;
extern u8 lbl_804084A8[];
extern InitTriple lbl_803C9750;
typedef struct InitTags { u32 w[0x80]; } InitTags;
typedef struct InitTable { u8 pad[8]; InitTriple cb; u8 pad2[0x8]; } InitEntry;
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
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma peephole off
void fn_801E0300(void) {
InitTriple *s0,*s1,*s2;
u8 *base;
u32 *tags;
u8 *table;
base=lbl_804084A8;
s0=(InitTriple *)(base+0x2f0);
s1=(InitTriple *)(base+0x2fc);
s2=(InitTriple *)(base+0x308);
table=base+0x200;
tags=(u32 *)(base+0);
tags[11]=SwapInitTag(0x574c4741);
tags[25]=SwapInitTag(0x574c5041);
tags[32]=SwapInitTag(0x574c5042);
tags[39]=SwapInitTag(0x574c5043);
tags[46]=SwapInitTag(0x574c5044);
tags[53]=SwapInitTag(0x574c5045);
tags[60]=SwapInitTag(0x574c5046);
tags[67]=SwapInitTag(0x574c5047);
tags[74]=SwapInitTag(0x574c5048);
tags[81]=SwapInitTag(0x574c5741);
tags[88]=SwapInitTag(0x574c4b41);
*(InitTriple *)(table+0x8)=*s0;
*(InitTriple *)(table+0x1c)=*s1;
*(InitTriple *)(table+0x30)=*s2;
*(InitTriple *)(table+0x44)=lbl_803C9750;
}
#pragma peephole reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma peephole reset
#pragma opt_propagation reset

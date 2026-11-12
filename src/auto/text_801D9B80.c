// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
class InitOwner;
typedef void (InitOwner::*InitMember)();
#pragma cplusplus reset
typedef struct { u32 a,b,c; } InitTriple;
typedef struct { u8 prefix[0x218]; struct { u32 a,b; InitTriple action; } entries[4]; u8 gap[0xD0]; InitTriple sources[3]; } InitData9B80;
extern InitData9B80 lbl_80407A80;
extern u32 lbl_8044B848[];
extern InitTriple lbl_803C9750;
typedef struct { u32 id, ptr; InitTriple action; } InitRecord;
typedef struct { u32 w[0x86]; } InitHead;
InitHead lbl_80407A80_t = { { 1 } };
static InitRecord lbl_80407C98[4] = { { { 1 } } };
static u8 lbl_80407CE8_pad[0xD0] = { 1 };
static InitTriple lbl_80407DB8 = { 1, 1, 1 };
static InitTriple lbl_80407DC4 = { 1, 1, 1 };
static InitTriple lbl_80407DD0 = { 1, 1, 1 };
static inline u32 SwapInitTag(u32 tag) { return __lwbrx(&tag,0); }
static inline void CopyInitTriple(InitTriple *dst, const InitTriple *src) { *dst = *src; }

#pragma use_lmw_stmw on
#pragma peephole off
void fn_801D9B80(void) {
u8 *base;
u8 *table;
struct {InitTriple *p;} s1,s2,s3;
lbl_8044B848[0]=SwapInitTag(0x4E464142);
lbl_8044B848[1]=SwapInitTag(0x58585858);
lbl_8044B848[2]=SwapInitTag(0x58585858);
lbl_8044B848[3]=SwapInitTag(0x4E464241);
lbl_8044B848[4]=SwapInitTag(0x4E464242);
lbl_8044B848[5]=SwapInitTag(0x58585858);
lbl_8044B848[6]=SwapInitTag(0x4E464141);
lbl_8044B848[7]=SwapInitTag(0x4E464142);
lbl_8044B848[8]=SwapInitTag(0x4E464143);
base=(u8 *)&lbl_80407A80;
table=base+0x218;
s1.p=(InitTriple *)(base+0x338);
s2.p=(InitTriple *)(base+0x344);
s3.p=(InitTriple *)(base+0x350);
*(InitTriple *)(table+0x8)=*s1.p;
*(InitTriple *)(table+0x1c)=*s2.p;
*(InitTriple *)(table+0x30)=*s3.p;
*(InitTriple *)(base+0x25C)=lbl_803C9750;
}
#pragma peephole reset
#pragma use_lmw_stmw reset

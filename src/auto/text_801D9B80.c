// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
class InitOwner;
typedef void (InitOwner::*InitMember)();
#pragma cplusplus reset
typedef struct { u32 a,b,c; } InitTriple;
extern u8 lbl_80407A80[];
extern u32 lbl_8044B848[];
extern InitTriple lbl_803C9750;
static inline u32 SwapInitTag(u32 tag) { return __lwbrx(&tag,0); }
static inline void CopyInitTriple(InitTriple *dst, const InitTriple *src) { *dst = *src; }

#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
void fn_801D9B80(void) {
u8 *base=lbl_80407A80;
u8 *table=base+0x218;
lbl_8044B848[0]=SwapInitTag(0x4E464142);
lbl_8044B848[1]=SwapInitTag(0x58585858);
lbl_8044B848[2]=SwapInitTag(0x58585858);
lbl_8044B848[3]=SwapInitTag(0x4E464241);
lbl_8044B848[4]=SwapInitTag(0x4E464242);
lbl_8044B848[5]=SwapInitTag(0x58585858);
lbl_8044B848[6]=SwapInitTag(0x4E464141);
lbl_8044B848[7]=SwapInitTag(0x4E464142);
lbl_8044B848[8]=SwapInitTag(0x4E464143);
*(InitTriple *)(table+0x8)=*(InitTriple *)(base+0x338);
*(InitTriple *)(table+0x1c)=*(InitTriple *)(base+0x344);
*(InitTriple *)(table+0x30)=*(InitTriple *)(base+0x350);
*(InitTriple *)(base+0x25C)=lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset

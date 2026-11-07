// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct MethodEntry11860 { s32 adjustment; s32 offset; void *function; } MethodEntry11860;
typedef struct MethodRecord11860 { u32 key, flags; MethodEntry11860 method; u32 next, value; } MethodRecord11860;
extern u8 jumptable_8040A7C8[];
static inline MethodEntry11860 GetMethod11860(const MethodEntry11860 *src) { return *src; }
static inline void CopyMethod11860(MethodEntry11860 *dst, const MethodEntry11860 *src) {
 dst->adjustment=src->adjustment;
 dst->offset=src->offset;
 dst->function=src->function;
}
#pragma cplusplus on
struct MethodOwner11860;
typedef void (MethodOwner11860::*MethodPointer11860)();
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma global_optimizer on
void fn_80211860(void) {
u8 *base=jumptable_8040A7C8;
u8 *table=base+0x38;
*(MethodEntry11860*)(table+0x8)=*(MethodEntry11860*)(base+0x7a0);
*(MethodEntry11860*)(table+0x24)=*(MethodEntry11860*)(base+0x7ac);
*(MethodEntry11860*)(table+0x40)=*(MethodEntry11860*)(base+0x7b8);
*(MethodEntry11860*)(table+0x5c)=*(MethodEntry11860*)(base+0x7c4);
*(MethodEntry11860*)(table+0x78)=*(MethodEntry11860*)(base+0x7d0);
*(MethodEntry11860*)(table+0x94)=*(MethodEntry11860*)(base+0x7dc);
*(MethodEntry11860*)(table+0xb0)=*(MethodEntry11860*)(base+0x7e8);
*(MethodEntry11860*)(table+0xcc)=*(MethodEntry11860*)(base+0x7f4);
*(MethodEntry11860*)(table+0xe8)=*(MethodEntry11860*)(base+0x800);
*(MethodEntry11860*)(table+0x104)=*(MethodEntry11860*)(base+0x80c);
*(MethodEntry11860*)(table+0x120)=*(MethodEntry11860*)(base+0x818);
*(MethodEntry11860*)(table+0x13c)=*(MethodEntry11860*)(base+0x824);
*(MethodEntry11860*)(table+0x158)=*(MethodEntry11860*)(base+0x830);
*(MethodEntry11860*)(table+0x174)=*(MethodEntry11860*)(base+0x83c);
*(MethodEntry11860*)(table+0x190)=*(MethodEntry11860*)(base+0x848);
*(MethodEntry11860*)(table+0x1ac)=*(MethodEntry11860*)(base+0x854);
*(MethodEntry11860*)(table+0x1c8)=*(MethodEntry11860*)(base+0x860);
*(MethodEntry11860*)(table+0x1e4)=*(MethodEntry11860*)(base+0x86c);
*(MethodEntry11860*)(table+0x200)=*(MethodEntry11860*)(base+0x878);
*(MethodEntry11860*)(table+0x21c)=*(MethodEntry11860*)(base+0x884);
*(MethodEntry11860*)(table+0x238)=*(MethodEntry11860*)(base+0x890);
*(MethodEntry11860*)(table+0x254)=*(MethodEntry11860*)(base+0x89c);
*(MethodEntry11860*)(table+0x270)=*(MethodEntry11860*)(base+0x8a8);
*(MethodEntry11860*)(table+0x28c)=*(MethodEntry11860*)(base+0x8b4);
*(MethodEntry11860*)(table+0x2a8)=*(MethodEntry11860*)(base+0x8c0);
*(MethodEntry11860*)(table+0x2c4)=*(MethodEntry11860*)(base+0x8cc);
*(MethodEntry11860*)(table+0x2e0)=*(MethodEntry11860*)(base+0x8d8);
*(MethodEntry11860*)(table+0x2fc)=*(MethodEntry11860*)(base+0x8e4);
*(MethodEntry11860*)(table+0x318)=*(MethodEntry11860*)(base+0x8f0);
*(MethodEntry11860*)(table+0x334)=*(MethodEntry11860*)(base+0x8fc);
*(MethodEntry11860*)(table+0x350)=*(MethodEntry11860*)(base+0x908);
*(MethodEntry11860*)(table+0x36c)=*(MethodEntry11860*)(base+0x914);
*(MethodEntry11860*)(table+0x388)=*(MethodEntry11860*)(base+0x920);
*(MethodEntry11860*)(table+0x3a4)=*(MethodEntry11860*)(base+0x92c);
*(MethodEntry11860*)(table+0x3c0)=*(MethodEntry11860*)(base+0x938);
*(MethodEntry11860*)(table+0x3dc)=*(MethodEntry11860*)(base+0x944);
*(MethodEntry11860*)(table+0x3f8)=*(MethodEntry11860*)(base+0x950);
*(MethodEntry11860*)(table+0x414)=*(MethodEntry11860*)(base+0x95c);
*(MethodEntry11860*)(table+0x430)=*(MethodEntry11860*)(base+0x968);
*(MethodEntry11860*)(table+0x44c)=*(MethodEntry11860*)(base+0x974);
*(MethodEntry11860*)(table+0x468)=*(MethodEntry11860*)(base+0x980);
*(MethodEntry11860*)(table+0x484)=*(MethodEntry11860*)(base+0x98c);
*(MethodEntry11860*)(table+0x4a0)=*(MethodEntry11860*)(base+0x998);
*(MethodEntry11860*)(table+0x4bc)=*(MethodEntry11860*)(base+0x9a4);
*(MethodEntry11860*)(table+0x4d8)=*(MethodEntry11860*)(base+0x9b0);
*(MethodEntry11860*)(table+0x4f4)=*(MethodEntry11860*)(base+0x9bc);
*(MethodEntry11860*)(table+0x510)=*(MethodEntry11860*)(base+0x9c8);
*(MethodEntry11860*)(table+0x52c)=*(MethodEntry11860*)(base+0x9d4);
*(MethodEntry11860*)(table+0x548)=*(MethodEntry11860*)(base+0x9e0);
*(MethodEntry11860*)(table+0x564)=*(MethodEntry11860*)(base+0x9ec);
*(MethodEntry11860*)(table+0x580)=*(MethodEntry11860*)(base+0x9f8);
*(MethodEntry11860*)(table+0x59c)=*(MethodEntry11860*)(base+0xa04);
*(MethodEntry11860*)(table+0x5b8)=*(MethodEntry11860*)(base+0xa10);
*(MethodEntry11860*)(table+0x5d4)=*(MethodEntry11860*)(base+0xa1c);
*(MethodEntry11860*)(table+0x5f0)=*(MethodEntry11860*)(base+0xa28);
*(MethodEntry11860*)(table+0x60c)=*(MethodEntry11860*)(base+0xa34);
*(MethodEntry11860*)(table+0x628)=*(MethodEntry11860*)(base+0xa40);
*(MethodEntry11860*)(table+0x644)=*(MethodEntry11860*)(base+0xa4c);
*(MethodEntry11860*)(table+0x660)=*(MethodEntry11860*)(base+0xa58);
*(MethodEntry11860*)(table+0x67c)=*(MethodEntry11860*)(base+0xa64);
*(MethodEntry11860*)(table+0x698)=*(MethodEntry11860*)(base+0xa70);
*(MethodEntry11860*)(table+0x6b4)=*(MethodEntry11860*)(base+0xa7c);
*(MethodEntry11860*)(table+0x6d0)=*(MethodEntry11860*)(base+0xa88);
*(MethodEntry11860*)(table+0x6ec)=*(MethodEntry11860*)(base+0xa94);
*(MethodEntry11860*)(table+0x708)=*(MethodEntry11860*)(base+0xaa0);
}
#pragma use_lmw_stmw reset

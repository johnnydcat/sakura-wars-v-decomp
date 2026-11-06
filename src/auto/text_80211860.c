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

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
void fn_80211860(void) {
u8 *base=jumptable_8040A7C8;
u8 *table=base+0x38;
*(MethodEntry11860*)(table+0x8)=GetMethod11860((MethodEntry11860*)(base+0x7a0));
*(MethodEntry11860*)(table+0x24)=GetMethod11860((MethodEntry11860*)(base+0x7ac));
*(MethodEntry11860*)(table+0x40)=GetMethod11860((MethodEntry11860*)(base+0x7b8));
*(MethodEntry11860*)(table+0x5c)=GetMethod11860((MethodEntry11860*)(base+0x7c4));
*(MethodEntry11860*)(table+0x78)=GetMethod11860((MethodEntry11860*)(base+0x7d0));
*(MethodEntry11860*)(table+0x94)=GetMethod11860((MethodEntry11860*)(base+0x7dc));
*(MethodEntry11860*)(table+0xb0)=GetMethod11860((MethodEntry11860*)(base+0x7e8));
*(MethodEntry11860*)(table+0xcc)=GetMethod11860((MethodEntry11860*)(base+0x7f4));
*(MethodEntry11860*)(table+0xe8)=GetMethod11860((MethodEntry11860*)(base+0x800));
*(MethodEntry11860*)(table+0x104)=GetMethod11860((MethodEntry11860*)(base+0x80c));
*(MethodEntry11860*)(table+0x120)=GetMethod11860((MethodEntry11860*)(base+0x818));
*(MethodEntry11860*)(table+0x13c)=GetMethod11860((MethodEntry11860*)(base+0x824));
*(MethodEntry11860*)(table+0x158)=GetMethod11860((MethodEntry11860*)(base+0x830));
*(MethodEntry11860*)(table+0x174)=GetMethod11860((MethodEntry11860*)(base+0x83c));
*(MethodEntry11860*)(table+0x190)=GetMethod11860((MethodEntry11860*)(base+0x848));
*(MethodEntry11860*)(table+0x1ac)=GetMethod11860((MethodEntry11860*)(base+0x854));
*(MethodEntry11860*)(table+0x1c8)=GetMethod11860((MethodEntry11860*)(base+0x860));
*(MethodEntry11860*)(table+0x1e4)=GetMethod11860((MethodEntry11860*)(base+0x86c));
*(MethodEntry11860*)(table+0x200)=GetMethod11860((MethodEntry11860*)(base+0x878));
*(MethodEntry11860*)(table+0x21c)=GetMethod11860((MethodEntry11860*)(base+0x884));
*(MethodEntry11860*)(table+0x238)=GetMethod11860((MethodEntry11860*)(base+0x890));
*(MethodEntry11860*)(table+0x254)=GetMethod11860((MethodEntry11860*)(base+0x89c));
*(MethodEntry11860*)(table+0x270)=GetMethod11860((MethodEntry11860*)(base+0x8a8));
*(MethodEntry11860*)(table+0x28c)=GetMethod11860((MethodEntry11860*)(base+0x8b4));
*(MethodEntry11860*)(table+0x2a8)=GetMethod11860((MethodEntry11860*)(base+0x8c0));
*(MethodEntry11860*)(table+0x2c4)=GetMethod11860((MethodEntry11860*)(base+0x8cc));
*(MethodEntry11860*)(table+0x2e0)=GetMethod11860((MethodEntry11860*)(base+0x8d8));
*(MethodEntry11860*)(table+0x2fc)=GetMethod11860((MethodEntry11860*)(base+0x8e4));
*(MethodEntry11860*)(table+0x318)=GetMethod11860((MethodEntry11860*)(base+0x8f0));
*(MethodEntry11860*)(table+0x334)=GetMethod11860((MethodEntry11860*)(base+0x8fc));
*(MethodEntry11860*)(table+0x350)=GetMethod11860((MethodEntry11860*)(base+0x908));
*(MethodEntry11860*)(table+0x36c)=GetMethod11860((MethodEntry11860*)(base+0x914));
*(MethodEntry11860*)(table+0x388)=GetMethod11860((MethodEntry11860*)(base+0x920));
*(MethodEntry11860*)(table+0x3a4)=GetMethod11860((MethodEntry11860*)(base+0x92c));
*(MethodEntry11860*)(table+0x3c0)=GetMethod11860((MethodEntry11860*)(base+0x938));
*(MethodEntry11860*)(table+0x3dc)=GetMethod11860((MethodEntry11860*)(base+0x944));
*(MethodEntry11860*)(table+0x3f8)=GetMethod11860((MethodEntry11860*)(base+0x950));
*(MethodEntry11860*)(table+0x414)=GetMethod11860((MethodEntry11860*)(base+0x95c));
*(MethodEntry11860*)(table+0x430)=GetMethod11860((MethodEntry11860*)(base+0x968));
*(MethodEntry11860*)(table+0x44c)=GetMethod11860((MethodEntry11860*)(base+0x974));
*(MethodEntry11860*)(table+0x468)=GetMethod11860((MethodEntry11860*)(base+0x980));
*(MethodEntry11860*)(table+0x484)=GetMethod11860((MethodEntry11860*)(base+0x98c));
*(MethodEntry11860*)(table+0x4a0)=GetMethod11860((MethodEntry11860*)(base+0x998));
*(MethodEntry11860*)(table+0x4bc)=GetMethod11860((MethodEntry11860*)(base+0x9a4));
*(MethodEntry11860*)(table+0x4d8)=GetMethod11860((MethodEntry11860*)(base+0x9b0));
*(MethodEntry11860*)(table+0x4f4)=GetMethod11860((MethodEntry11860*)(base+0x9bc));
*(MethodEntry11860*)(table+0x510)=GetMethod11860((MethodEntry11860*)(base+0x9c8));
*(MethodEntry11860*)(table+0x52c)=GetMethod11860((MethodEntry11860*)(base+0x9d4));
*(MethodEntry11860*)(table+0x548)=GetMethod11860((MethodEntry11860*)(base+0x9e0));
*(MethodEntry11860*)(table+0x564)=GetMethod11860((MethodEntry11860*)(base+0x9ec));
*(MethodEntry11860*)(table+0x580)=GetMethod11860((MethodEntry11860*)(base+0x9f8));
*(MethodEntry11860*)(table+0x59c)=GetMethod11860((MethodEntry11860*)(base+0xa04));
*(MethodEntry11860*)(table+0x5b8)=GetMethod11860((MethodEntry11860*)(base+0xa10));
*(MethodEntry11860*)(table+0x5d4)=GetMethod11860((MethodEntry11860*)(base+0xa1c));
*(MethodEntry11860*)(table+0x5f0)=GetMethod11860((MethodEntry11860*)(base+0xa28));
*(MethodEntry11860*)(table+0x60c)=GetMethod11860((MethodEntry11860*)(base+0xa34));
*(MethodEntry11860*)(table+0x628)=GetMethod11860((MethodEntry11860*)(base+0xa40));
*(MethodEntry11860*)(table+0x644)=GetMethod11860((MethodEntry11860*)(base+0xa4c));
*(MethodEntry11860*)(table+0x660)=GetMethod11860((MethodEntry11860*)(base+0xa58));
*(MethodEntry11860*)(table+0x67c)=GetMethod11860((MethodEntry11860*)(base+0xa64));
*(MethodEntry11860*)(table+0x698)=GetMethod11860((MethodEntry11860*)(base+0xa70));
*(MethodEntry11860*)(table+0x6b4)=GetMethod11860((MethodEntry11860*)(base+0xa7c));
*(MethodEntry11860*)(table+0x6d0)=GetMethod11860((MethodEntry11860*)(base+0xa88));
*(MethodEntry11860*)(table+0x6ec)=GetMethod11860((MethodEntry11860*)(base+0xa94));
*(MethodEntry11860*)(table+0x708)=GetMethod11860((MethodEntry11860*)(base+0xaa0));
}
#pragma use_lmw_stmw reset
#pragma pop

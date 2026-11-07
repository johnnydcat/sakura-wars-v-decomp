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
#define COPY_METHOD11860(so, dofs) { \
    MethodEntry11860 *s = (MethodEntry11860 *)(base + (so)); \
    *(s32 *)(table + (dofs)) = *(s32 *)(base + (so)); \
    *(s32 *)(table + (dofs) + 4) = s->offset; \
    *(s32 *)(table + (dofs) + 8) = (s32)s->function; \
}
void fn_80211860(void) {
u8 *base=jumptable_8040A7C8;
u8 *table=base+0x38;
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x7a0);
*(MethodEntry11860*)(table+0x8)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x7ac);
*(MethodEntry11860*)(table+0x24)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x7b8);
*(MethodEntry11860*)(table+0x40)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x7c4);
*(MethodEntry11860*)(table+0x5c)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x7d0);
*(MethodEntry11860*)(table+0x78)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x7dc);
*(MethodEntry11860*)(table+0x94)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x7e8);
*(MethodEntry11860*)(table+0xb0)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x7f4);
*(MethodEntry11860*)(table+0xcc)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x800);
*(MethodEntry11860*)(table+0xe8)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x80c);
*(MethodEntry11860*)(table+0x104)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x818);
*(MethodEntry11860*)(table+0x120)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x824);
*(MethodEntry11860*)(table+0x13c)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x830);
*(MethodEntry11860*)(table+0x158)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x83c);
*(MethodEntry11860*)(table+0x174)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x848);
*(MethodEntry11860*)(table+0x190)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x854);
*(MethodEntry11860*)(table+0x1ac)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x860);
*(MethodEntry11860*)(table+0x1c8)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x86c);
*(MethodEntry11860*)(table+0x1e4)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x878);
*(MethodEntry11860*)(table+0x200)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x884);
*(MethodEntry11860*)(table+0x21c)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x890);
*(MethodEntry11860*)(table+0x238)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x89c);
*(MethodEntry11860*)(table+0x254)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x8a8);
*(MethodEntry11860*)(table+0x270)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x8b4);
*(MethodEntry11860*)(table+0x28c)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x8c0);
*(MethodEntry11860*)(table+0x2a8)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x8cc);
*(MethodEntry11860*)(table+0x2c4)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x8d8);
*(MethodEntry11860*)(table+0x2e0)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x8e4);
*(MethodEntry11860*)(table+0x2fc)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x8f0);
*(MethodEntry11860*)(table+0x318)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x8fc);
*(MethodEntry11860*)(table+0x334)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x908);
*(MethodEntry11860*)(table+0x350)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x914);
*(MethodEntry11860*)(table+0x36c)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x920);
*(MethodEntry11860*)(table+0x388)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x92c);
*(MethodEntry11860*)(table+0x3a4)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x938);
*(MethodEntry11860*)(table+0x3c0)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x944);
*(MethodEntry11860*)(table+0x3dc)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x950);
*(MethodEntry11860*)(table+0x3f8)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x95c);
*(MethodEntry11860*)(table+0x414)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x968);
*(MethodEntry11860*)(table+0x430)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x974);
*(MethodEntry11860*)(table+0x44c)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x980);
*(MethodEntry11860*)(table+0x468)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x98c);
*(MethodEntry11860*)(table+0x484)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x998);
*(MethodEntry11860*)(table+0x4a0)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x9a4);
*(MethodEntry11860*)(table+0x4bc)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x9b0);
*(MethodEntry11860*)(table+0x4d8)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x9bc);
*(MethodEntry11860*)(table+0x4f4)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x9c8);
*(MethodEntry11860*)(table+0x510)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x9d4);
*(MethodEntry11860*)(table+0x52c)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x9e0);
*(MethodEntry11860*)(table+0x548)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x9ec);
*(MethodEntry11860*)(table+0x564)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0x9f8);
*(MethodEntry11860*)(table+0x580)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0xa04);
*(MethodEntry11860*)(table+0x59c)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0xa10);
*(MethodEntry11860*)(table+0x5b8)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0xa1c);
*(MethodEntry11860*)(table+0x5d4)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0xa28);
*(MethodEntry11860*)(table+0x5f0)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0xa34);
*(MethodEntry11860*)(table+0x60c)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0xa40);
*(MethodEntry11860*)(table+0x628)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0xa4c);
*(MethodEntry11860*)(table+0x644)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0xa58);
*(MethodEntry11860*)(table+0x660)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0xa64);
*(MethodEntry11860*)(table+0x67c)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0xa70);
*(MethodEntry11860*)(table+0x698)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0xa7c);
*(MethodEntry11860*)(table+0x6b4)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0xa88);
*(MethodEntry11860*)(table+0x6d0)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0xa94);
*(MethodEntry11860*)(table+0x6ec)=entry;
}
{
MethodEntry11860 entry=*(MethodEntry11860*)(base+0xaa0);
*(MethodEntry11860*)(table+0x708)=entry;
}
}
#pragma use_lmw_stmw reset

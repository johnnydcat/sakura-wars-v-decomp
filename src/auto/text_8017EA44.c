// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus off
extern char lbl_803C1808[];
extern char lbl_803C1818[];
extern char lbl_803C1834[];
extern char lbl_803C184C[];
extern char lbl_803C1860[];
extern char lbl_803C1870[];
extern char lbl_803C1880[];
extern char lbl_803C1894[];
extern char lbl_803C18A4[];
extern char lbl_803C18B4[];
extern char lbl_803C18CC[];
extern char lbl_803C18E0[];
extern char lbl_803C18FC[];
extern char lbl_803C190C[];
extern char lbl_803C1920[];
extern char lbl_803C1934[];
extern char lbl_803C194C[];
extern char lbl_803C1964[];
extern char lbl_803C1974[];
extern char lbl_803C1984[];
extern char lbl_803C1994[];
extern char lbl_803C19B0[];
extern char lbl_803C19C8[];
extern char lbl_803C19E0[];
extern char lbl_803C19F8[];
extern char lbl_803C1A08[];
extern char lbl_803C1A18[];
extern char lbl_803C1A28[];
extern char lbl_803C1A3C[];
extern char lbl_803C1A54[];
extern char lbl_803C1A64[];
extern char lbl_803C1A84[];
extern char lbl_803C1AA4[];
extern void fn_8008CA08();
extern void fn_8009C750();
extern void fn_8009CB30();
extern void fn_800F0240();
extern void fn_8017C110();
extern void fn_8017E8B0();
extern void fn_8017E9C8();
extern void fn_8017E9DC();
extern void fn_8017E9E8();
extern void fn_8017EEB0();
extern void fn_8017EEB8();
extern void fn_8019A3D0();
#pragma cplusplus reset
/* fn_8017EA44 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table lbl_80404398
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80404398, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
#pragma cplusplus off
extern void fn_8017C1C4();
extern void fn_8017C2BC();
extern void fn_8017C350();
extern void fn_8017C3E4();
extern void fn_8017C554();
extern void fn_8017C630();
extern void fn_8017C7CC();
extern void fn_8017C928();
extern void fn_8017CA90();
extern void fn_8017CB34();
extern void fn_8017CC28();
extern void fn_8017CD04();
extern void fn_8017CDEC();
extern void fn_8017CFB0();
extern void fn_8017D240();
extern void fn_8017D334();
extern void fn_8017D428();
extern void fn_8017D4C0();
extern void fn_8017D564();
extern void fn_8017D6BC();
extern void fn_8017D814();
extern void fn_8017D954();
extern void fn_8017D9FC();
extern void fn_8017DAA0();
extern void fn_8017DB80();
extern void fn_8017DC74();
extern void fn_8017DD8C();
extern void fn_8017DFA0();
extern void fn_8017E044();
extern void fn_8017E0D8();
extern void fn_8017E4C8();
extern void fn_8017E66C();
extern void fn_8017E810();
#pragma cplusplus reset
u32 lbl_80404398[0xEE] = { /* 34 records of 7 words: {tag, n, ptmf (3 words, filled by fn_8017EA44), name, 0} */
    0x40000000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1808, 0x00000000,
    0x40010000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1818, 0x00000000,
    0x40020800, 0x0000000A, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1834, 0x00000000,
    0x40030800, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C184C, 0x00000000,
    0x40040000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1860, 0x00000000,
    0x40050000, 0x00000002, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1870, 0x00000000,
    0x40060000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1880, 0x00000000,
    0x40070000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1894, 0x00000000,
    0x40080000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C18A4, 0x00000000,
    0x40090000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C18B4, 0x00000000,
    0x400A0000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C18CC, 0x00000000,
    0x400B0000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C18E0, 0x00000000,
    0x400C0000, 0x00000006, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C18FC, 0x00000000,
    0x400D0000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C190C, 0x00000000,
    0x400E0000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1920, 0x00000000,
    0x400F0000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1934, 0x00000000,
    0x40100000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C194C, 0x00000000,
    0x40110000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1964, 0x00000000,
    0x40120000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1974, 0x00000000,
    0x40130000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1984, 0x00000000,
    0x40140000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1994, 0x00000000,
    0x40150000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C19B0, 0x00000000,
    0x40160000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C19C8, 0x00000000,
    0x40170000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C19E0, 0x00000000,
    0x40180000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C19F8, 0x00000000,
    0x40190000, 0x00000002, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1A08, 0x00000000,
    0x401A0800, 0x00000006, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1A18, 0x00000000,
    0x401B0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1A28, 0x00000000,
    0x401C0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1A3C, 0x00000000,
    0x401D0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1A54, 0x00000000,
    0x401E0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1A64, 0x00000000,
    0x401F0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1A84, 0x00000000,
    0x40200000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_803C1AA4, 0x00000000,
    0x7FFF0000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
void *lbl_80404750[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8017E8B0, (void *)fn_8017E9C8, (void *)fn_8008CA08, (void *)fn_8009C750, (void *)fn_8009CB30, (void *)0x00000000, (void *)0x00000000, (void *)fn_8017EEB8, (void *)fn_8019A3D0, (void *)fn_800F0240 };
void *lbl_80404780[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8017E9E8, (void *)fn_8017E9DC, (void *)fn_8017C110, (void *)0x00000000, (void *)0x00000000, (void *)fn_8017EEB0, (void *)fn_8019A3D0, (void *)fn_800F0240 };
static PtmfConst lbl_80404398_ptmf410 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C1C4 };
static PtmfConst lbl_80404398_ptmf41C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C2BC };
static PtmfConst lbl_80404398_ptmf428 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C350 };
static PtmfConst lbl_80404398_ptmf434 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C3E4 };
static PtmfConst lbl_80404398_ptmf440 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C554 };
static PtmfConst lbl_80404398_ptmf44C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C630 };
static PtmfConst lbl_80404398_ptmf458 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C7CC };
static PtmfConst lbl_80404398_ptmf464 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017C928 };
static PtmfConst lbl_80404398_ptmf470 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017CA90 };
static PtmfConst lbl_80404398_ptmf47C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017CB34 };
static PtmfConst lbl_80404398_ptmf488 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017CD04 };
static PtmfConst lbl_80404398_ptmf494 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017CDEC };
static PtmfConst lbl_80404398_ptmf4A0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017CFB0 };
static PtmfConst lbl_80404398_ptmf4AC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D240 };
static PtmfConst lbl_80404398_ptmf4B8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D334 };
static PtmfConst lbl_80404398_ptmf4C4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D428 };
static PtmfConst lbl_80404398_ptmf4D0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D4C0 };
static PtmfConst lbl_80404398_ptmf4DC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D564 };
static PtmfConst lbl_80404398_ptmf4E8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D6BC };
static PtmfConst lbl_80404398_ptmf4F4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D814 };
static PtmfConst lbl_80404398_ptmf500 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D954 };
static PtmfConst lbl_80404398_ptmf50C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017D9FC };
static PtmfConst lbl_80404398_ptmf518 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017DAA0 };
static PtmfConst lbl_80404398_ptmf524 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017CC28 };
static PtmfConst lbl_80404398_ptmf530 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017DB80 };
static PtmfConst lbl_80404398_ptmf53C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017DC74 };
static PtmfConst lbl_80404398_ptmf548 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017DD8C };
static PtmfConst lbl_80404398_ptmf554 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017DFA0 };
static PtmfConst lbl_80404398_ptmf560 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017E044 };
static PtmfConst lbl_80404398_ptmf56C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017E0D8 };
static PtmfConst lbl_80404398_ptmf578 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017E4C8 };
static PtmfConst lbl_80404398_ptmf584 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017E66C };
static PtmfConst lbl_80404398_ptmf590 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017E810 };
#pragma cplusplus reset
typedef struct Record17EA44 { u32 a,b,c; } Record17EA44;
#pragma cplusplus on
class TableOwner17EA44 {};
typedef void (TableOwner17EA44::*Member17EA44)();
typedef struct Dst17EA44 { Member17EA44 m; u8 pad[16]; } Dst17EA44;
typedef struct Tab17EA44 { u8 head[8]; Dst17EA44 d[33]; u8 gap[0x6C]; Member17EA44 s[33]; } Tab17EA44;
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
void fn_8017EA44(void) {
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x8) = lbl_80404398_ptmf410;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x24) = lbl_80404398_ptmf41C;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x40) = lbl_80404398_ptmf428;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x5C) = lbl_80404398_ptmf434;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x78) = lbl_80404398_ptmf440;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x94) = lbl_80404398_ptmf44C;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0xB0) = lbl_80404398_ptmf458;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0xCC) = lbl_80404398_ptmf464;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0xE8) = lbl_80404398_ptmf470;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x104) = lbl_80404398_ptmf47C;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x120) = lbl_80404398_ptmf488;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x13C) = lbl_80404398_ptmf494;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x158) = lbl_80404398_ptmf4A0;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x174) = lbl_80404398_ptmf4AC;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x190) = lbl_80404398_ptmf4B8;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x1AC) = lbl_80404398_ptmf4C4;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x1C8) = lbl_80404398_ptmf4D0;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x1E4) = lbl_80404398_ptmf4DC;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x200) = lbl_80404398_ptmf4E8;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x21C) = lbl_80404398_ptmf4F4;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x238) = lbl_80404398_ptmf500;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x254) = lbl_80404398_ptmf50C;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x270) = lbl_80404398_ptmf518;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x28C) = lbl_80404398_ptmf524;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x2A8) = lbl_80404398_ptmf530;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x2C4) = lbl_80404398_ptmf53C;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x2E0) = lbl_80404398_ptmf548;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x2FC) = lbl_80404398_ptmf554;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x318) = lbl_80404398_ptmf560;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x334) = lbl_80404398_ptmf56C;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x350) = lbl_80404398_ptmf578;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x36C) = lbl_80404398_ptmf584;
    *(PtmfConst *)((u8 *)lbl_80404398 + 0x388) = lbl_80404398_ptmf590;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B313C)(void) = (void (*)(void))fn_8017EA44;
#pragma force_active reset

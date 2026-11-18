// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus off
extern void fn_8017A400();
extern void fn_8017A58C();
extern void fn_8017A6C4();
extern void fn_8017A7F4();
extern void fn_8017A944();
extern void fn_8017AB40();
extern void fn_8017AC78();
extern void fn_8017AD40();
extern void fn_8017AEE4();
extern void fn_8017AFD8();
extern void fn_8017B098();
extern void fn_8017B1C0();
extern void fn_8017B274();
extern void fn_8017B38C();
extern void fn_8017B444();
extern void fn_8017B4F8();
extern void fn_8017B6CC();
extern void fn_8017B828();
extern void fn_8017B9E4();
extern void fn_8017BB14();
extern void fn_8017BBC8();
#pragma cplusplus reset
#pragma cplusplus off
extern u8 lbl_803C1660[];
extern u8 lbl_803C1674[];
extern u8 lbl_803C1688[];
extern u8 lbl_803C16A0[];
extern u8 lbl_803C16B0[];
extern u8 lbl_803C16C4[];
extern u8 lbl_803C16D8[];
extern u8 lbl_803C16E8[];
extern u8 lbl_803C16F8[];
extern u8 lbl_803C1708[];
extern u8 lbl_803C1718[];
extern u8 lbl_803C1730[];
extern u8 lbl_803C1744[];
extern u8 lbl_803C1758[];
extern u8 lbl_803C1768[];
extern u8 lbl_803C1780[];
extern u8 lbl_803C1790[];
extern u8 lbl_803C17AC[];
extern u8 lbl_803C17C0[];
extern u8 lbl_803C17D4[];
extern u8 lbl_803C17E8[];
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_8008CA08();
extern void fn_8009C750();
extern void fn_8009CB30();
extern void fn_800F0240();
extern void fn_8017A34C();
extern void fn_8017BCF0();
extern void fn_8017BDCC();
extern void fn_8017BDD8();
extern void fn_8017BDE4();
extern void fn_8017C100();
extern void fn_8017C108();
extern void fn_8019A3D0();
#pragma cplusplus reset
/* fn_8017BE40 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_80403FD8)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80403FD8, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
void *lbl_80403FD8[0x9A] = { (void *)0x43000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1660, (void *)0x00000000, (void *)0x43010000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1674, (void *)0x00000000, (void *)0x43020000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1688, (void *)0x00000000, (void *)0x43030000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C16A0, (void *)0x00000000, (void *)0x43040800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C16B0, (void *)0x00000000, (void *)0x43050000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C16C4, (void *)0x00000000, (void *)0x43060000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C16D8, (void *)0x00000000, (void *)0x43070800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C16E8, (void *)0x00000000, (void *)0x43080000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C16F8, (void *)0x00000000, (void *)0x43090000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1708, (void *)0x00000000, (void *)0x430A0800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1718, (void *)0x00000000, (void *)0x430B0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1730, (void *)0x00000000, (void *)0x430C0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1744, (void *)0x00000000, (void *)0x430D0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1758, (void *)0x00000000, (void *)0x430E0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1768, (void *)0x00000000, (void *)0x430F0000, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1780, (void *)0x00000000, (void *)0x43100000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1790, (void *)0x00000000, (void *)0x43110800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C17AC, (void *)0x00000000, (void *)0x43120800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C17C0, (void *)0x00000000, (void *)0x43130000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C17D4, (void *)0x00000000, (void *)0x43140000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C17E8, (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80404240[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8017BCF0, (void *)fn_8017BDCC, (void *)fn_8008CA08, (void *)fn_8009C750, (void *)fn_8009CB30, (void *)0x00000000, (void *)0x00000000, (void *)fn_8017C108, (void *)fn_8019A3D0, (void *)fn_800F0240 };
void *lbl_80404270[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8017BDE4, (void *)fn_8017BDD8, (void *)fn_8017A34C, (void *)0x00000000, (void *)0x00000000, (void *)fn_8017C100, (void *)fn_8019A3D0, (void *)fn_800F0240 };
static PtmfConst lbl_80403FD8_ptmf2C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A400 };
static PtmfConst lbl_80403FD8_ptmf2CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A58C };
static PtmfConst lbl_80403FD8_ptmf2D8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A6C4 };
static PtmfConst lbl_80403FD8_ptmf2E4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A7F4 };
static PtmfConst lbl_80403FD8_ptmf2F0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A944 };
static PtmfConst lbl_80403FD8_ptmf2FC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AB40 };
static PtmfConst lbl_80403FD8_ptmf308 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AC78 };
static PtmfConst lbl_80403FD8_ptmf314 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AD40 };
static PtmfConst lbl_80403FD8_ptmf320 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AEE4 };
static PtmfConst lbl_80403FD8_ptmf32C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AFD8 };
static PtmfConst lbl_80403FD8_ptmf338 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B098 };
static PtmfConst lbl_80403FD8_ptmf344 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B1C0 };
static PtmfConst lbl_80403FD8_ptmf350 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B274 };
static PtmfConst lbl_80403FD8_ptmf35C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B38C };
static PtmfConst lbl_80403FD8_ptmf368 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B444 };
static PtmfConst lbl_80403FD8_ptmf374 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B4F8 };
static PtmfConst lbl_80403FD8_ptmf380 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B6CC };
static PtmfConst lbl_80403FD8_ptmf38C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B828 };
static PtmfConst lbl_80403FD8_ptmf398 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B9E4 };
static PtmfConst lbl_80403FD8_ptmf3A4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017BB14 };
static PtmfConst lbl_80403FD8_ptmf3B0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017BBC8 };
#pragma cplusplus reset

typedef struct Src12 {
    s32 a;
    s32 b;
    s32 c;
} Src12;

typedef struct Dst28 {
    u8 pad0[8];
    s32 a;
    s32 b;
    s32 c;
    s32 pad[2];
} Dst28;

typedef struct Tbl7 {
    Dst28 dst[21];
    u8 pad1[0x74];
    Src12 src[21];
} Tbl7;

typedef struct Tbl8017 {
    Dst28 d0, d1, d2, d3, d4, d5, d6, d7, d8, d9, d10;
    Dst28 d11, d12, d13, d14, d15, d16, d17, d18, d19, d20;
    u8 pad1[0x74];
    Src12 s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10;
    Src12 s11, s12, s13, s14, s15, s16, s17, s18, s19, s20;
} Tbl8017;

static inline void CopyEntry8017(Dst28 *d, const Src12 *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
void fn_8017BE40(void) {
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x8) = lbl_80403FD8_ptmf2C0;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x24) = lbl_80403FD8_ptmf2CC;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x40) = lbl_80403FD8_ptmf2D8;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x5C) = lbl_80403FD8_ptmf2E4;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x78) = lbl_80403FD8_ptmf2F0;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x94) = lbl_80403FD8_ptmf2FC;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0xB0) = lbl_80403FD8_ptmf308;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0xCC) = lbl_80403FD8_ptmf314;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0xE8) = lbl_80403FD8_ptmf320;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x104) = lbl_80403FD8_ptmf32C;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x120) = lbl_80403FD8_ptmf338;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x13C) = lbl_80403FD8_ptmf344;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x158) = lbl_80403FD8_ptmf350;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x174) = lbl_80403FD8_ptmf35C;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x190) = lbl_80403FD8_ptmf368;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x1AC) = lbl_80403FD8_ptmf374;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x1C8) = lbl_80403FD8_ptmf380;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x1E4) = lbl_80403FD8_ptmf38C;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x200) = lbl_80403FD8_ptmf398;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x21C) = lbl_80403FD8_ptmf3A4;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x238) = lbl_80403FD8_ptmf3B0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3138)(void) = (void (*)(void))fn_8017BE40;
#pragma force_active reset

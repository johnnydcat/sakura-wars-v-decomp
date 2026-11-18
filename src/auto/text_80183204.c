// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus off
extern void fn_8017EF74();
extern void fn_8017F0A0();
extern void fn_8017F1C8();
extern void fn_8017F330();
extern void fn_8017F518();
extern void fn_8017F7EC();
extern void fn_8017F958();
extern void fn_8017FAC0();
extern void fn_8017FCA8();
extern void fn_8017FE10();
extern void fn_8017FFF8();
extern void fn_801800C4();
extern void fn_801801B4();
extern void fn_80180338();
extern void fn_801808C4();
extern void fn_801809A4();
extern void fn_80180B44();
extern void fn_80180CB0();
extern void fn_80180EC4();
extern void fn_80181030();
extern void fn_8018119C();
extern void fn_80181390();
extern void fn_80181490();
extern void fn_80181534();
extern void fn_8018191C();
extern void fn_80181B48();
extern void fn_80181C74();
extern void fn_80181E58();
extern void fn_80182104();
extern void fn_801821C0();
extern void fn_80182328();
extern void fn_80182490();
extern void fn_801828A0();
extern void fn_80182CB0();
extern void fn_80182F4C();
#pragma cplusplus reset
#pragma cplusplus off
extern u8 lbl_803C1C10[];
extern u8 lbl_803C1C24[];
extern u8 lbl_803C1C3C[];
extern u8 lbl_803C1C58[];
extern u8 lbl_803C1C70[];
extern u8 lbl_803C1C88[];
extern u8 lbl_803C1C9C[];
extern u8 lbl_803C1CAC[];
extern u8 lbl_803C1CC0[];
extern u8 lbl_803C1CD0[];
extern u8 lbl_803C1CE8[];
extern u8 lbl_803C1D00[];
extern u8 lbl_803C1D14[];
extern u8 lbl_803C1D28[];
extern u8 lbl_803C1D40[];
extern u8 lbl_803C1D58[];
extern u8 lbl_803C1D74[];
extern u8 lbl_803C1D88[];
extern u8 lbl_803C1D9C[];
extern u8 lbl_803C1DB0[];
extern u8 lbl_803C1DCC[];
extern u8 lbl_803C1DE8[];
extern u8 lbl_803C1E00[];
extern u8 lbl_803C1E18[];
extern u8 lbl_803C1E38[];
extern u8 lbl_803C1E5C[];
extern u8 lbl_803C1E70[];
extern u8 lbl_803C1E88[];
extern u8 lbl_803C1EA0[];
extern u8 lbl_803C1EB8[];
extern u8 lbl_803C1ECC[];
extern u8 lbl_803C1EE0[];
extern u8 lbl_803C1EF0[];
extern u8 lbl_803C1F00[];
extern u8 lbl_803C1F1C[];
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_8008CA08();
extern void fn_8009C750();
extern void fn_8009CB30();
extern void fn_800F0240();
extern void fn_8017EEC0();
extern void fn_801830B4();
extern void fn_80183190();
extern void fn_8018319C();
extern void fn_801831A8();
extern void fn_801836DC();
extern void fn_801836E4();
extern void fn_8019A3D0();
#pragma cplusplus reset
/* fn_80183204 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_80404938)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80404938, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
void *lbl_80404938[0xFC] = { (void *)0x41000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1C10, (void *)0x00000000, (void *)0x41010000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1C24, (void *)0x00000000, (void *)0x41020000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1C3C, (void *)0x00000000, (void *)0x41030000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1C58, (void *)0x00000000, (void *)0x41040000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1C70, (void *)0x00000000, (void *)0x41050000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1C88, (void *)0x00000000, (void *)0x41060000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1C9C, (void *)0x00000000, (void *)0x41070000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1CAC, (void *)0x00000000, (void *)0x41080000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1CC0, (void *)0x00000000, (void *)0x41090000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1CD0, (void *)0x00000000, (void *)0x410A0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1CE8, (void *)0x00000000, (void *)0x410B0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1D00, (void *)0x00000000, (void *)0x410C0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1D14, (void *)0x00000000, (void *)0x410D0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1D28, (void *)0x00000000, (void *)0x410E0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1D40, (void *)0x00000000, (void *)0x410F0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1D58, (void *)0x00000000, (void *)0x41100000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1D74, (void *)0x00000000, (void *)0x41110000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1D88, (void *)0x00000000, (void *)0x41120000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1D9C, (void *)0x00000000, (void *)0x41130000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1DB0, (void *)0x00000000, (void *)0x41140000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1DCC, (void *)0x00000000, (void *)0x41150000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1DE8, (void *)0x00000000, (void *)0x41160000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1E00, (void *)0x00000000, (void *)0x41170000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1E18, (void *)0x00000000, (void *)0x41180000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1E38, (void *)0x00000000, (void *)0x41190000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1E5C, (void *)0x00000000, (void *)0x411A0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1E70, (void *)0x00000000, (void *)0x411B0800, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1E88, (void *)0x00000000, (void *)0x411C0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1EA0, (void *)0x00000000, (void *)0x411D0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1EB8, (void *)0x00000000, (void *)0x411E0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1ECC, (void *)0x00000000, (void *)0x411F0000, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1EE0, (void *)0x00000000, (void *)0x41200000, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1EF0, (void *)0x00000000, (void *)0x41210000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1F00, (void *)0x00000000, (void *)0x41220000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1F1C, (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80404D28[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801830B4, (void *)fn_80183190, (void *)fn_8008CA08, (void *)fn_8009C750, (void *)fn_8009CB30, (void *)0x00000000, (void *)0x00000000, (void *)fn_801836E4, (void *)fn_8019A3D0, (void *)fn_800F0240 };
void *lbl_80404D58[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801831A8, (void *)fn_8018319C, (void *)fn_8017EEC0, (void *)0x00000000, (void *)0x00000000, (void *)fn_801836DC, (void *)fn_8019A3D0, (void *)fn_800F0240 };
static PtmfConst lbl_80404938_ptmf448 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017EF74 };
static PtmfConst lbl_80404938_ptmf454 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F0A0 };
static PtmfConst lbl_80404938_ptmf460 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F1C8 };
static PtmfConst lbl_80404938_ptmf46C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F330 };
static PtmfConst lbl_80404938_ptmf478 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F518 };
static PtmfConst lbl_80404938_ptmf484 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F7EC };
static PtmfConst lbl_80404938_ptmf490 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F958 };
static PtmfConst lbl_80404938_ptmf49C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017FAC0 };
static PtmfConst lbl_80404938_ptmf4A8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017FCA8 };
static PtmfConst lbl_80404938_ptmf4B4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017FE10 };
static PtmfConst lbl_80404938_ptmf4C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017FFF8 };
static PtmfConst lbl_80404938_ptmf4CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_801800C4 };
static PtmfConst lbl_80404938_ptmf4D8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801801B4 };
static PtmfConst lbl_80404938_ptmf4E4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80180338 };
static PtmfConst lbl_80404938_ptmf4F0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801808C4 };
static PtmfConst lbl_80404938_ptmf4FC = { 0x00000000, 0xFFFFFFFF, (u32)fn_801809A4 };
static PtmfConst lbl_80404938_ptmf508 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80180B44 };
static PtmfConst lbl_80404938_ptmf514 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80180CB0 };
static PtmfConst lbl_80404938_ptmf520 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80180EC4 };
static PtmfConst lbl_80404938_ptmf52C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181030 };
static PtmfConst lbl_80404938_ptmf538 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8018119C };
static PtmfConst lbl_80404938_ptmf544 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181390 };
static PtmfConst lbl_80404938_ptmf550 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181490 };
static PtmfConst lbl_80404938_ptmf55C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181534 };
static PtmfConst lbl_80404938_ptmf568 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8018191C };
static PtmfConst lbl_80404938_ptmf574 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181B48 };
static PtmfConst lbl_80404938_ptmf580 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181C74 };
static PtmfConst lbl_80404938_ptmf58C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181E58 };
static PtmfConst lbl_80404938_ptmf598 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182104 };
static PtmfConst lbl_80404938_ptmf5A4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801821C0 };
static PtmfConst lbl_80404938_ptmf5B0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182328 };
static PtmfConst lbl_80404938_ptmf5BC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182490 };
static PtmfConst lbl_80404938_ptmf5C8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801828A0 };
static PtmfConst lbl_80404938_ptmf5D4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182CB0 };
static PtmfConst lbl_80404938_ptmf5E0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182F4C };
#pragma cplusplus reset

typedef struct Vec3i80183204 { s32 x, y, z; } Vec3i80183204;
typedef struct Entry80183204 { u8 pad[8]; Vec3i80183204 pos; u8 pad2[8]; } Entry80183204;
typedef struct Table80183204 {
    Entry80183204 entries[35];
    u8 pad[0x448 - 35 * 0x1C];
    Vec3i80183204 src[35];
} Table80183204;

static inline void CopyVec3i80183204(Vec3i80183204 *dst, const Vec3i80183204 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

#pragma use_lmw_stmw on
#pragma scheduling reset
#pragma use_lmw_stmw on
void fn_80183204(void) {
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x8) = lbl_80404938_ptmf448;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x24) = lbl_80404938_ptmf454;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x40) = lbl_80404938_ptmf460;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x5C) = lbl_80404938_ptmf46C;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x78) = lbl_80404938_ptmf478;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x94) = lbl_80404938_ptmf484;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0xB0) = lbl_80404938_ptmf490;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0xCC) = lbl_80404938_ptmf49C;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0xE8) = lbl_80404938_ptmf4A8;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x104) = lbl_80404938_ptmf4B4;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x120) = lbl_80404938_ptmf4C0;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x13C) = lbl_80404938_ptmf4CC;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x158) = lbl_80404938_ptmf4D8;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x174) = lbl_80404938_ptmf4E4;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x190) = lbl_80404938_ptmf4F0;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x1AC) = lbl_80404938_ptmf4FC;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x1C8) = lbl_80404938_ptmf508;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x1E4) = lbl_80404938_ptmf514;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x200) = lbl_80404938_ptmf520;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x21C) = lbl_80404938_ptmf52C;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x238) = lbl_80404938_ptmf538;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x254) = lbl_80404938_ptmf544;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x270) = lbl_80404938_ptmf550;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x28C) = lbl_80404938_ptmf55C;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x2A8) = lbl_80404938_ptmf568;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x2C4) = lbl_80404938_ptmf574;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x2E0) = lbl_80404938_ptmf580;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x2FC) = lbl_80404938_ptmf58C;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x318) = lbl_80404938_ptmf598;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x334) = lbl_80404938_ptmf5A4;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x350) = lbl_80404938_ptmf5B0;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x36C) = lbl_80404938_ptmf5BC;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x388) = lbl_80404938_ptmf5C8;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x3A4) = lbl_80404938_ptmf5D4;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x3C0) = lbl_80404938_ptmf5E0;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3140)(void) = (void (*)(void))fn_80183204;
#pragma force_active reset

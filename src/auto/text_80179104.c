// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus off
extern void fn_80175EC0();
extern void fn_80176154();
extern void fn_80176210();
extern void fn_801762CC();
extern void fn_801763D4();
extern void fn_801764B4();
extern void fn_80176628();
extern void fn_801767A0();
extern void fn_801768EC();
extern void fn_80176A30();
extern void fn_80176B74();
extern void fn_80176D08();
extern void fn_80176E9C();
extern void fn_8017705C();
extern void fn_8017721C();
extern void fn_801773C8();
extern void fn_80177540();
extern void fn_80177680();
extern void fn_80177800();
extern void fn_80177908();
extern void fn_80177A80();
extern void fn_80177BF8();
extern void fn_80177DB4();
extern void fn_80177F2C();
extern void fn_801780A4();
extern void fn_8017821C();
extern void fn_801783FC();
extern void fn_80178610();
extern void fn_801787F4();
extern void fn_801789D4();
extern void fn_80178B70();
extern void fn_80178CB0();
extern void fn_80178DF4();
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_8008CA08();
extern void fn_8009C750();
extern void fn_8009CB30();
extern void fn_800F0240();
extern void fn_80175E0C();
extern void fn_80178FB4();
extern void fn_80179090();
extern void fn_8017909C();
extern void fn_801790A8();
extern void fn_80179570();
extern void fn_80179578();
extern void fn_8019A3D0();
extern u8 lbl_803C12F0[];
extern u8 lbl_803C1300[];
extern u8 lbl_803C1310[];
extern u8 lbl_803C1320[];
extern u8 lbl_803C132C[];
extern u8 lbl_803C133C[];
extern u8 lbl_803C1354[];
extern u8 lbl_803C1368[];
extern u8 lbl_803C1380[];
extern u8 lbl_803C1398[];
extern u8 lbl_803C13B4[];
extern u8 lbl_803C13C8[];
extern u8 lbl_803C13E0[];
extern u8 lbl_803C13F8[];
extern u8 lbl_803C140C[];
extern u8 lbl_803C1424[];
extern u8 lbl_803C143C[];
extern u8 lbl_803C145C[];
extern u8 lbl_803C1468[];
extern u8 lbl_803C1478[];
extern u8 lbl_803C1490[];
extern u8 lbl_803C14AC[];
extern u8 lbl_803C14C8[];
extern u8 lbl_803C14E0[];
extern u8 lbl_803C14F8[];
extern u8 lbl_803C1510[];
extern u8 lbl_803C1530[];
extern u8 lbl_803C1550[];
extern u8 lbl_803C1570[];
extern u8 lbl_803C1590[];
extern u8 lbl_803C15A8[];
extern u8 lbl_803C15C0[];
extern u8 lbl_803C15D8[];
#pragma cplusplus reset
/* fn_80179104 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_804038D0)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x804038D0, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
void *lbl_804038D0[0xEE] = { (void *)0x42000800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C12F0, (void *)0x00000000, (void *)0x42010000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1300, (void *)0x00000000, (void *)0x42020000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1310, (void *)0x00000000, (void *)0x42030000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1320, (void *)0x00000000, (void *)0x42040000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C132C, (void *)0x00000000, (void *)0x42050000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C133C, (void *)0x00000000, (void *)0x42060000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1354, (void *)0x00000000, (void *)0x42070000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1368, (void *)0x00000000, (void *)0x42080000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1380, (void *)0x00000000, (void *)0x42090000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1398, (void *)0x00000000, (void *)0x420A0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C13B4, (void *)0x00000000, (void *)0x420B0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C13C8, (void *)0x00000000, (void *)0x420C0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C13E0, (void *)0x00000000, (void *)0x420D0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C13F8, (void *)0x00000000, (void *)0x420E0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C140C, (void *)0x00000000, (void *)0x420F0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1424, (void *)0x00000000, (void *)0x42100000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C143C, (void *)0x00000000, (void *)0x42110000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C145C, (void *)0x00000000, (void *)0x42120000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1468, (void *)0x00000000, (void *)0x42130000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1478, (void *)0x00000000, (void *)0x42140000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1490, (void *)0x00000000, (void *)0x42150800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C14AC, (void *)0x00000000, (void *)0x42160000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C14C8, (void *)0x00000000, (void *)0x42170000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C14E0, (void *)0x00000000, (void *)0x42180000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C14F8, (void *)0x00000000, (void *)0x42190000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1510, (void *)0x00000000, (void *)0x421A0000, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1530, (void *)0x00000000, (void *)0x421B0000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1550, (void *)0x00000000, (void *)0x421C0000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1570, (void *)0x00000000, (void *)0x421D0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C1590, (void *)0x00000000, (void *)0x421E0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C15A8, (void *)0x00000000, (void *)0x421F0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C15C0, (void *)0x00000000, (void *)0x42200000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C15D8, (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80403C88[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80178FB4, (void *)fn_80179090, (void *)fn_8008CA08, (void *)fn_8009C750, (void *)fn_8009CB30, (void *)0x00000000, (void *)0x00000000, (void *)fn_80179578, (void *)fn_8019A3D0, (void *)fn_800F0240 };
void *lbl_80403CB8[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801790A8, (void *)fn_8017909C, (void *)fn_80175E0C, (void *)0x00000000, (void *)0x00000000, (void *)fn_80179570, (void *)fn_8019A3D0, (void *)fn_800F0240 };
static PtmfConst lbl_804038D0_ptmf410 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80175EC0 };
static PtmfConst lbl_804038D0_ptmf41C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80176154 };
static PtmfConst lbl_804038D0_ptmf428 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80176210 };
static PtmfConst lbl_804038D0_ptmf434 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801762CC };
static PtmfConst lbl_804038D0_ptmf440 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801763D4 };
static PtmfConst lbl_804038D0_ptmf44C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801764B4 };
static PtmfConst lbl_804038D0_ptmf458 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80176628 };
static PtmfConst lbl_804038D0_ptmf464 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801767A0 };
static PtmfConst lbl_804038D0_ptmf470 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801768EC };
static PtmfConst lbl_804038D0_ptmf47C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80176A30 };
static PtmfConst lbl_804038D0_ptmf488 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80176B74 };
static PtmfConst lbl_804038D0_ptmf494 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80176D08 };
static PtmfConst lbl_804038D0_ptmf4A0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80176E9C };
static PtmfConst lbl_804038D0_ptmf4AC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017705C };
static PtmfConst lbl_804038D0_ptmf4B8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017721C };
static PtmfConst lbl_804038D0_ptmf4C4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801773C8 };
static PtmfConst lbl_804038D0_ptmf4D0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177540 };
static PtmfConst lbl_804038D0_ptmf4DC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177680 };
static PtmfConst lbl_804038D0_ptmf4E8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177800 };
static PtmfConst lbl_804038D0_ptmf4F4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177908 };
static PtmfConst lbl_804038D0_ptmf500 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177A80 };
static PtmfConst lbl_804038D0_ptmf50C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177BF8 };
static PtmfConst lbl_804038D0_ptmf518 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177DB4 };
static PtmfConst lbl_804038D0_ptmf524 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177F2C };
static PtmfConst lbl_804038D0_ptmf530 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801780A4 };
static PtmfConst lbl_804038D0_ptmf53C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017821C };
static PtmfConst lbl_804038D0_ptmf548 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801783FC };
static PtmfConst lbl_804038D0_ptmf554 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80178610 };
static PtmfConst lbl_804038D0_ptmf560 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801787F4 };
static PtmfConst lbl_804038D0_ptmf56C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801789D4 };
static PtmfConst lbl_804038D0_ptmf578 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80178B70 };
static PtmfConst lbl_804038D0_ptmf584 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80178CB0 };
static PtmfConst lbl_804038D0_ptmf590 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80178DF4 };
#pragma cplusplus reset

typedef struct { f32 x, y, z; } Vec3_80179104;
typedef struct { f32 pad0[2]; Vec3_80179104 v; f32 pad1[2]; } Elem_80179104;
typedef struct {
    Elem_80179104 e[33];
    u8 pad1[0x74];
    Vec3_80179104 s[33];
} Glob_80179104;
static inline void CopyVec3_80179104(Vec3_80179104 *dst, const Vec3_80179104 *src) {
    *dst = *src;
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
void fn_80179104(void) {
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x8) = lbl_804038D0_ptmf410;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x24) = lbl_804038D0_ptmf41C;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x40) = lbl_804038D0_ptmf428;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x5C) = lbl_804038D0_ptmf434;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x78) = lbl_804038D0_ptmf440;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x94) = lbl_804038D0_ptmf44C;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0xB0) = lbl_804038D0_ptmf458;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0xCC) = lbl_804038D0_ptmf464;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0xE8) = lbl_804038D0_ptmf470;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x104) = lbl_804038D0_ptmf47C;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x120) = lbl_804038D0_ptmf488;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x13C) = lbl_804038D0_ptmf494;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x158) = lbl_804038D0_ptmf4A0;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x174) = lbl_804038D0_ptmf4AC;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x190) = lbl_804038D0_ptmf4B8;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x1AC) = lbl_804038D0_ptmf4C4;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x1C8) = lbl_804038D0_ptmf4D0;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x1E4) = lbl_804038D0_ptmf4DC;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x200) = lbl_804038D0_ptmf4E8;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x21C) = lbl_804038D0_ptmf4F4;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x238) = lbl_804038D0_ptmf500;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x254) = lbl_804038D0_ptmf50C;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x270) = lbl_804038D0_ptmf518;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x28C) = lbl_804038D0_ptmf524;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x2A8) = lbl_804038D0_ptmf530;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x2C4) = lbl_804038D0_ptmf53C;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x2E0) = lbl_804038D0_ptmf548;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x2FC) = lbl_804038D0_ptmf554;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x318) = lbl_804038D0_ptmf560;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x334) = lbl_804038D0_ptmf56C;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x350) = lbl_804038D0_ptmf578;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x36C) = lbl_804038D0_ptmf584;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x388) = lbl_804038D0_ptmf590;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3130)(void) = (void (*)(void))fn_80179104;
#pragma force_active reset

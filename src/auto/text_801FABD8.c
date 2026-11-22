// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus off
extern void fn_801F8238();
extern void fn_801F83E8();
extern void fn_801F86D0();
extern void fn_801F8758();
extern void fn_801F8808();
extern void fn_801F8898();
extern void fn_801F8924();
extern void fn_801F89EC();
extern void fn_801F8A74();
extern void fn_801F8B3C();
extern void fn_801F8BF0();
extern void fn_801F8CA4();
extern void fn_801F8D58();
extern void fn_801F8DE0();
extern void fn_801F8F18();
extern void fn_801F9008();
extern void fn_801F932C();
extern void fn_801F93E8();
extern void fn_801F99C4();
extern void fn_801F9B74();
extern void fn_801F9CEC();
extern void fn_801F9DA8();
extern void fn_801F9E18();
extern void fn_801F9ED4();
extern void fn_801F9F5C();
extern void fn_801FA0A0();
extern void fn_801FA234();
extern void fn_801FA3A0();
extern void fn_801FA428();
extern void fn_801FA4B0();
extern void fn_801FA65C();
extern void fn_801FA88C();
extern void fn_801FA914();
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_8009C750();
extern void fn_8009CB30();
extern void fn_801FAA24();
extern void fn_801FAA30();
extern void fn_801FAABC();
extern void fn_801FAAC0();
extern void fn_801FAACC();
extern void fn_801FAB98();
extern u8 lbl_803C8AF8[];
extern u8 lbl_803C8B04[];
extern u8 lbl_803C8B10[];
extern u8 lbl_803C8B20[];
extern u8 lbl_803C8B2C[];
extern u8 lbl_803C8B38[];
extern u8 lbl_803C8B44[];
extern u8 lbl_803C8B50[];
extern u8 lbl_803C8B60[];
extern u8 lbl_803C8B74[];
extern u8 lbl_803C8B80[];
extern u8 lbl_803C8B90[];
extern u8 lbl_803C8B9C[];
extern u8 lbl_803C8BA8[];
extern u8 lbl_803C8BB8[];
extern u8 lbl_803C8BC4[];
extern u8 lbl_803C8BD0[];
extern u8 lbl_803C8BDC[];
extern u8 lbl_803C8BEC[];
extern u8 lbl_803C8C00[];
extern u8 lbl_803C8C10[];
extern u8 lbl_803C8C20[];
extern u8 lbl_803C8C30[];
extern u8 lbl_803C8C3C[];
extern u8 lbl_803C8C4C[];
extern u8 lbl_803C8C58[];
extern u8 lbl_803C8C68[];
extern u8 lbl_803C8C74[];
extern u8 lbl_803C8C88[];
extern u8 lbl_803C8C98[];
extern u8 lbl_803C8CA4[];


#pragma cplusplus reset
/* fn_801FABD8 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_80409770)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80409770, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
const char lbl_805745B8[8] = "MvReady";  /* 0x805745B8 */
const char lbl_805745C0[8] = "MvStart";  /* 0x805745C0 */

#pragma cplusplus on
void *lbl_80409770[0xEE] = { (void *)0x30010000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805745B8, (void *)0x00000000, (void *)0x30020800, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8AF8, (void *)0x00000000, (void *)0x30030000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805745C0, (void *)0x00000000, (void *)0x30040000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B04, (void *)0x00000000, (void *)0x30050000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B10, (void *)0x00000000, (void *)0x30060000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B20, (void *)0x00000000, (void *)0x30070000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B2C, (void *)0x00000000, (void *)0x30080000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B38, (void *)0x00000000, (void *)0x30090000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B44, (void *)0x00000000, (void *)0x300A0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B50, (void *)0x00000000, (void *)0x300B0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B60, (void *)0x00000000, (void *)0x300C0800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B74, (void *)0x00000000, (void *)0x300D0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B80, (void *)0x00000000, (void *)0x300E0800, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B90, (void *)0x00000000, (void *)0x300F0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B9C, (void *)0x00000000, (void *)0x30100800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BA8, (void *)0x00000000, (void *)0x30110000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BB8, (void *)0x00000000, (void *)0x30120000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BC4, (void *)0x00000000, (void *)0x30130000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BD0, (void *)0x00000000, (void *)0x30140000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BDC, (void *)0x00000000, (void *)0x30150000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BEC, (void *)0x00000000, (void *)0x30160000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C00, (void *)0x00000000, (void *)0x30170000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C10, (void *)0x00000000, (void *)0x30180000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C20, (void *)0x00000000, (void *)0x30190000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C30, (void *)0x00000000, (void *)0x301A0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C3C, (void *)0x00000000, (void *)0x301B0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C4C, (void *)0x00000000, (void *)0x301C0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C58, (void *)0x00000000, (void *)0x301D0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C68, (void *)0x00000000, (void *)0x301E0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C74, (void *)0x00000000, (void *)0x301F0800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C88, (void *)0x00000000, (void *)0x30200000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C98, (void *)0x00000000, (void *)0x30210000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8CA4, (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80409B28[0x5] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801FAB98, (void *)fn_801FAA24, (void *)fn_801FAA30 };
void *lbl_80409B3C[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801FAACC, (void *)fn_801FAAC0, (void *)fn_801FAABC, (void *)fn_8009C750, (void *)fn_8009CB30 };
static PtmfConst lbl_80409770_ptmf3E8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8238 };
static PtmfConst lbl_80409770_ptmf3F4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F83E8 };
static PtmfConst lbl_80409770_ptmf400 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F86D0 };
static PtmfConst lbl_80409770_ptmf40C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8758 };
static PtmfConst lbl_80409770_ptmf418 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8808 };
static PtmfConst lbl_80409770_ptmf424 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8898 };
static PtmfConst lbl_80409770_ptmf430 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8924 };
static PtmfConst lbl_80409770_ptmf43C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F89EC };
static PtmfConst lbl_80409770_ptmf448 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8A74 };
static PtmfConst lbl_80409770_ptmf454 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8B3C };
static PtmfConst lbl_80409770_ptmf460 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8CA4 };
static PtmfConst lbl_80409770_ptmf46C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8DE0 };
static PtmfConst lbl_80409770_ptmf478 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8F18 };
static PtmfConst lbl_80409770_ptmf484 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9008 };
static PtmfConst lbl_80409770_ptmf490 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F932C };
static PtmfConst lbl_80409770_ptmf49C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F93E8 };
static PtmfConst lbl_80409770_ptmf4A8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F99C4 };
static PtmfConst lbl_80409770_ptmf4B4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9B74 };
static PtmfConst lbl_80409770_ptmf4C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9CEC };
static PtmfConst lbl_80409770_ptmf4CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9DA8 };
static PtmfConst lbl_80409770_ptmf4D8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8D58 };
static PtmfConst lbl_80409770_ptmf4E4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9E18 };
static PtmfConst lbl_80409770_ptmf4F0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9ED4 };
static PtmfConst lbl_80409770_ptmf4FC = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9F5C };
static PtmfConst lbl_80409770_ptmf508 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA0A0 };
static PtmfConst lbl_80409770_ptmf514 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA234 };
static PtmfConst lbl_80409770_ptmf520 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA3A0 };
static PtmfConst lbl_80409770_ptmf52C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA428 };
static PtmfConst lbl_80409770_ptmf538 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA4B0 };
static PtmfConst lbl_80409770_ptmf544 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8BF0 };
static PtmfConst lbl_80409770_ptmf550 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA65C };
static PtmfConst lbl_80409770_ptmf55C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA88C };
static PtmfConst lbl_80409770_ptmf568 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA914 };
#pragma cplusplus reset
typedef struct InitWords801FABD8 { u32 words[3]; } InitWords801FABD8;
typedef struct SrcTriple801FABD8 { u32 fn, arg, unk; } SrcTriple801FABD8;
typedef struct InitRef801FABD8 { SrcTriple801FABD8 *p; } InitRef801FABD8;
typedef struct DstTriple801FABD8 { u32 fn, arg, unk, pad[4]; } DstTriple801FABD8;
#pragma push
#pragma cplusplus on
class InitOwner801FABD8;
typedef void (InitOwner801FABD8::*InitMember801FABD8)();
#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
void fn_801FABD8(void) {
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x8) = lbl_80409770_ptmf3E8;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x24) = lbl_80409770_ptmf3F4;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x40) = lbl_80409770_ptmf400;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x5C) = lbl_80409770_ptmf40C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x78) = lbl_80409770_ptmf418;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x94) = lbl_80409770_ptmf424;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0xB0) = lbl_80409770_ptmf430;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0xCC) = lbl_80409770_ptmf43C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0xE8) = lbl_80409770_ptmf448;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x104) = lbl_80409770_ptmf454;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x120) = lbl_80409770_ptmf460;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x13C) = lbl_80409770_ptmf46C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x158) = lbl_80409770_ptmf478;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x174) = lbl_80409770_ptmf484;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x190) = lbl_80409770_ptmf490;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x1AC) = lbl_80409770_ptmf49C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x1C8) = lbl_80409770_ptmf4A8;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x1E4) = lbl_80409770_ptmf4B4;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x200) = lbl_80409770_ptmf4C0;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x21C) = lbl_80409770_ptmf4CC;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x238) = lbl_80409770_ptmf4D8;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x254) = lbl_80409770_ptmf4E4;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x270) = lbl_80409770_ptmf4F0;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x28C) = lbl_80409770_ptmf4FC;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x2A8) = lbl_80409770_ptmf508;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x2C4) = lbl_80409770_ptmf514;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x2E0) = lbl_80409770_ptmf520;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x2FC) = lbl_80409770_ptmf52C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x318) = lbl_80409770_ptmf538;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x334) = lbl_80409770_ptmf544;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x350) = lbl_80409770_ptmf550;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x36C) = lbl_80409770_ptmf55C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x388) = lbl_80409770_ptmf568;
}
#pragma use_lmw_stmw reset

#pragma pop

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3170)(void) = (void (*)(void))fn_801FABD8;
#pragma force_active reset

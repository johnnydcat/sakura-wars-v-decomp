// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
/* fn_80080BA4 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table lbl_803E8D78
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E8D78, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
extern char lbl_8056F160[];
extern char lbl_8056F168[];
extern char lbl_8056F170[];
extern char lbl_8056F178[];
extern char lbl_8056F180[];
extern char lbl_8056F188[];
extern char lbl_8056F190[];
extern char lbl_8056F198[];
extern char lbl_8056F1A0[];
extern char lbl_8056F1A8[];
extern void fn_8007F510();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_8007F608();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8007FD54();
extern void fn_80093DC0();
extern void fn_800800B4();
extern void fn_800800E0();
extern void fn_80080128();
extern void fn_8008032C();
extern void fn_8008048C();
extern void fn_800805CC();
extern void fn_80080854();
extern void fn_8008095C();
extern void fn_80080A48();
extern void fn_80080AE8();
#pragma cplusplus on
__declspec(section ".data") extern const u32 lbl_803E8D78[0x37] = { 0x1, (u32)&lbl_8056F160, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056F168, 0x0, 0x0, 0x0, 0x3, (u32)&lbl_8056F170, 0x0, 0x0, 0x0, 0x1051000, (u32)&lbl_8056F178, 0x0, 0x0, 0x0, 0x1051001, (u32)&lbl_8056F180, 0x0, 0x0, 0x0, 0x1051002, (u32)&lbl_8056F188, 0x0, 0x0, 0x0, 0x1051003, (u32)&lbl_8056F170, 0x0, 0x0, 0x0, 0x1051004, (u32)&lbl_8056F190, 0x0, 0x0, 0x0, 0x1051005, (u32)&lbl_8056F198, 0x0, 0x0, 0x0, 0x1051006, (u32)&lbl_8056F1A0, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056F1A8, 0x0, 0x0, 0x0 };
u32 lbl_803E8E54[0x5] = { 0x546F6F20, 0x4D616E79, 0x20506C61, 0x6E657321, 0x00000000 };
u32 lbl_803E8E68[0x10] = { 0x0, 0x0, (u32)fn_8007F510, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_8007F608, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8007FD54, (u32)fn_80093DC0 };
static PtmfConst lbl_803E8D78_ptmf130 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800800B4 };
static PtmfConst lbl_803E8D78_ptmf13C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800800E0 };
static PtmfConst lbl_803E8D78_ptmf148 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80080128 };
static PtmfConst lbl_803E8D78_ptmf154 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008032C };
static PtmfConst lbl_803E8D78_ptmf160 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008048C };
static PtmfConst lbl_803E8D78_ptmf16C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800805CC };
static PtmfConst lbl_803E8D78_ptmf178 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80080854 };
static PtmfConst lbl_803E8D78_ptmf184 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008095C };
static PtmfConst lbl_803E8D78_ptmf190 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80080A48 };
static PtmfConst lbl_803E8D78_ptmf19C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80080AE8 };
#pragma cplusplus reset
extern char lbl_8056F160[];
extern char lbl_8056F168[];
extern char lbl_8056F170[];
extern char lbl_8056F178[];
extern char lbl_8056F180[];
extern char lbl_8056F188[];
extern char lbl_8056F190[];
extern char lbl_8056F198[];
extern char lbl_8056F1A0[];
extern char lbl_8056F1A8[];
extern void fn_8007F510();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_8007F608();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8007FD54();
extern void fn_80093DC0();
extern void fn_800800B4();
extern void fn_800800E0();
extern void fn_80080128();
extern void fn_8008032C();
extern void fn_8008048C();
extern void fn_800805CC();
extern void fn_80080854();
extern void fn_8008095C();
extern void fn_80080A48();
extern void fn_80080AE8();
#pragma cplusplus on
struct InitOwner80080BA4 {};
typedef void (InitOwner80080BA4::*InitMethod80080BA4)();
extern "C" void fn_80080BA4(void);
#pragma cplusplus reset
typedef struct InitMember80080BA4 { s32 a, b, c; } InitMember80080BA4;
static inline void CopyInitMember80080BA4(InitMember80080BA4 *dst, const InitMember80080BA4 *src) { *dst=*src; }

#pragma use_lmw_stmw on
void fn_80080BA4(void) {
    extern const PtmfConst lbl_803C9750;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x8) = lbl_803E8D78_ptmf130;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x1C) = lbl_803E8D78_ptmf13C;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x30) = lbl_803E8D78_ptmf148;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x44) = lbl_803E8D78_ptmf154;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x58) = lbl_803E8D78_ptmf160;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x6C) = lbl_803E8D78_ptmf16C;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x80) = lbl_803E8D78_ptmf178;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x94) = lbl_803E8D78_ptmf184;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0xA8) = lbl_803E8D78_ptmf190;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0xBC) = lbl_803E8D78_ptmf19C;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0xD0) = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30BC)(void) = fn_80080BA4;
#pragma force_active reset

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
/* fn_80080BA4 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table lbl_803E8D78
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E8D78, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
u32 lbl_803E8D78[0x37] = { 0x00000001, 0x8056F160, 0x00000000, 0x00000000, 0x00000000, 0x00000002, 0x8056F168, 0x00000000, 0x00000000, 0x00000000, 0x00000003, 0x8056F170, 0x00000000, 0x00000000, 0x00000000, 0x01051000, 0x8056F178, 0x00000000, 0x00000000, 0x00000000, 0x01051001, 0x8056F180, 0x00000000, 0x00000000, 0x00000000, 0x01051002, 0x8056F188, 0x00000000, 0x00000000, 0x00000000, 0x01051003, 0x8056F170, 0x00000000, 0x00000000, 0x00000000, 0x01051004, 0x8056F190, 0x00000000, 0x00000000, 0x00000000, 0x01051005, 0x8056F198, 0x00000000, 0x00000000, 0x00000000, 0x01051006, 0x8056F1A0, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x8056F1A8, 0x00000000, 0x00000000, 0x00000000 };
u32 lbl_803E8E54[0x5] = { 0x546F6F20, 0x4D616E79, 0x20506C61, 0x6E657321, 0x00000000 };
u32 lbl_803E8E68[0x10] = { 0x00000000, 0x00000000, 0x8007F510, 0x80093E54, 0x803ABC64, 0x803ABC68, 0x803ABC6C, 0x8007F608, 0x803ABC74, 0x803ABC78, 0x803ABC7C, 0x803ABC80, 0x803ABC88, 0x800074F8, 0x8007FD54, 0x80093DC0 };
static PtmfConst lbl_803E8D78_ptmf130 = { 0x00000000, 0xFFFFFFFF, 0x800800B4 };
static PtmfConst lbl_803E8D78_ptmf13C = { 0x00000000, 0xFFFFFFFF, 0x800800E0 };
static PtmfConst lbl_803E8D78_ptmf148 = { 0x00000000, 0xFFFFFFFF, 0x80080128 };
static PtmfConst lbl_803E8D78_ptmf154 = { 0x00000000, 0xFFFFFFFF, 0x8008032C };
static PtmfConst lbl_803E8D78_ptmf160 = { 0x00000000, 0xFFFFFFFF, 0x8008048C };
static PtmfConst lbl_803E8D78_ptmf16C = { 0x00000000, 0xFFFFFFFF, 0x800805CC };
static PtmfConst lbl_803E8D78_ptmf178 = { 0x00000000, 0xFFFFFFFF, 0x80080854 };
static PtmfConst lbl_803E8D78_ptmf184 = { 0x00000000, 0xFFFFFFFF, 0x8008095C };
static PtmfConst lbl_803E8D78_ptmf190 = { 0x00000000, 0xFFFFFFFF, 0x80080A48 };
static PtmfConst lbl_803E8D78_ptmf19C = { 0x00000000, 0xFFFFFFFF, 0x80080AE8 };
#pragma cplusplus reset
#pragma cplusplus on
struct InitOwner80080BA4 {};
typedef void (InitOwner80080BA4::*InitMethod80080BA4)();
extern "C" void fn_80080BA4(void);
#pragma cplusplus reset
typedef struct InitMember80080BA4 { s32 a, b, c; } InitMember80080BA4;
static inline void CopyInitMember80080BA4(InitMember80080BA4 *dst, const InitMember80080BA4 *src) { *dst=*src; }

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma cplusplus on
#pragma optimization_level 4
#pragma global_optimizer on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma cplusplus on
#pragma optimization_level 4
#pragma global_optimizer on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma cplusplus on
#pragma optimization_level 4
#pragma global_optimizer on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma cplusplus on
#pragma optimization_level 4
#pragma global_optimizer on
#pragma cplusplus on
#pragma optimization_level 4
#pragma global_optimizer on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma cplusplus on
#pragma optimization_level 4
#pragma global_optimizer on
#pragma cplusplus on
#pragma optimization_level 4
#pragma global_optimizer on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma cplusplus on
#pragma optimization_level 4
#pragma global_optimizer on
#pragma cplusplus on
#pragma optimization_level 4
#pragma global_optimizer on
#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma opt_store_scheduling on
extern "C" void fn_80080BA4(void) {
extern const PtmfConst lbl_803C9750;
PtmfConst *t = (PtmfConst *)((u8 *)lbl_803E8D78 + 8);
t[0] = lbl_803E8D78_ptmf130;
*(PtmfConst *)((u8 *)t + 20) = lbl_803E8D78_ptmf13C;
*(PtmfConst *)((u8 *)t + 40) = lbl_803E8D78_ptmf148;
*(PtmfConst *)((u8 *)t + 60) = lbl_803E8D78_ptmf154;
*(PtmfConst *)((u8 *)t + 80) = lbl_803E8D78_ptmf160;
*(PtmfConst *)((u8 *)t + 100) = lbl_803E8D78_ptmf16C;
*(PtmfConst *)((u8 *)t + 120) = lbl_803E8D78_ptmf178;
*(PtmfConst *)((u8 *)t + 140) = lbl_803E8D78_ptmf184;
*(PtmfConst *)((u8 *)t + 160) = lbl_803E8D78_ptmf190;
*(PtmfConst *)((u8 *)t + 180) = lbl_803E8D78_ptmf19C;
*(PtmfConst *)((u8 *)t + 200) = lbl_803C9750;
}
#pragma scheduling reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma optimization_level 3
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

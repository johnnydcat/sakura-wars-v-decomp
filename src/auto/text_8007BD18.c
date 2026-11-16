// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
/* fn_8007BD18 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table lbl_803E8840
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E8840, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
u32 lbl_803E8840[0x37] = { 0x00000001, 0x8056F098, 0x00000000, 0x00000000, 0x00000000, 0x00000002, 0x8056F0A0, 0x00000000, 0x00000000, 0x00000000, 0x00000003, 0x8056F0A8, 0x00000000, 0x00000000, 0x00000000, 0x01061000, 0x8056F0A8, 0x00000000, 0x00000000, 0x00000000, 0x01061001, 0x8056F0B0, 0x00000000, 0x00000000, 0x00000000, 0x01061002, 0x8056F0B8, 0x00000000, 0x00000000, 0x00000000, 0x01061003, 0x8056F0C0, 0x00000000, 0x00000000, 0x00000000, 0x01061004, 0x8056F0C8, 0x00000000, 0x00000000, 0x00000000, 0x01061005, 0x8056F0CC, 0x00000000, 0x00000000, 0x00000000, 0x01061006, 0x8056F0D4, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x8056F0DC, 0x00000000, 0x00000000, 0x00000000 };
u32 lbl_803E891C[0x3] = { 0x4566664C, 0x61796572, 0x00000000 };
u32 lbl_803E8928[0x6] = { 0x46616365, 0x20526571, 0x75657374, 0x2046756C, 0x6C2E2E2E, 0x00000000 };
u32 lbl_803E8940[0x8] = { 0x00000000, 0x00000000, 0x80079800, 0x8007BBC8, 0x800B74E0, 0x800B7520, 0x800B7230, 0x00000000 };
u32 lbl_803E8960[0x10] = { 0x00000000, 0x00000000, 0x800796B8, 0x80093E54, 0x803ABC64, 0x800799D0, 0x803ABC6C, 0x80079A10, 0x803ABC74, 0x803ABC78, 0x803ABC7C, 0x803ABC80, 0x803ABC88, 0x800074F8, 0x80079D74, 0x80093DC0 };
static PtmfConst lbl_803E8840_ptmf160 = { 0x00000000, 0xFFFFFFFF, 0x8007A544 };
static PtmfConst lbl_803E8840_ptmf16C = { 0x00000000, 0xFFFFFFFF, 0x8007A570 };
static PtmfConst lbl_803E8840_ptmf178 = { 0x00000000, 0xFFFFFFFF, 0x8007A5B8 };
static PtmfConst lbl_803E8840_ptmf184 = { 0x00000000, 0xFFFFFFFF, 0x8007AFAC };
static PtmfConst lbl_803E8840_ptmf190 = { 0x00000000, 0xFFFFFFFF, 0x8007ACC4 };
static PtmfConst lbl_803E8840_ptmf19C = { 0x00000000, 0xFFFFFFFF, 0x8007AE78 };
static PtmfConst lbl_803E8840_ptmf1A8 = { 0x00000000, 0xFFFFFFFF, 0x8007B408 };
static PtmfConst lbl_803E8840_ptmf1B4 = { 0x00000000, 0xFFFFFFFF, 0x8007B450 };
static PtmfConst lbl_803E8840_ptmf1C0 = { 0x00000000, 0xFFFFFFFF, 0x8007B554 };
static PtmfConst lbl_803E8840_ptmf1CC = { 0x00000000, 0xFFFFFFFF, 0x8007B498 };
#pragma cplusplus reset
#pragma cplusplus on
struct InitOwner8007 { void action(); };
typedef void (InitOwner8007::*InitMethod8007)();
#pragma cplusplus reset
typedef struct InitRecord8007 { s32 a, b, c; } InitRecord8007;
typedef struct { const InitRecord8007 *p; } RecPtr8007;
typedef struct { u8 *p; } DstPtr8007;
typedef struct { s32 a, b, c, pad4, pad5; } DstRecord8007;
typedef struct { s32 unk00, unk04; DstRecord8007 d[10]; InitRecord8007 tail; } Dst8007;
typedef struct { u8 pad[0x160]; InitRecord8007 s[10]; } Src8007;

#pragma use_lmw_stmw on
#pragma optimization_level 4
#pragma use_lmw_stmw on
#pragma optimization_level 4
void fn_8007BD18(void) {
extern const PtmfConst lbl_803C9750[1];
PtmfConst null = lbl_803C9750[0];
*(PtmfConst *)((u8 *)lbl_803E8840 + 8) = lbl_803E8840_ptmf160;
*(PtmfConst *)((u8 *)lbl_803E8840 + 28) = lbl_803E8840_ptmf16C;
*(PtmfConst *)((u8 *)lbl_803E8840 + 48) = lbl_803E8840_ptmf178;
*(PtmfConst *)((u8 *)lbl_803E8840 + 68) = lbl_803E8840_ptmf184;
*(PtmfConst *)((u8 *)lbl_803E8840 + 88) = lbl_803E8840_ptmf190;
*(PtmfConst *)((u8 *)lbl_803E8840 + 108) = lbl_803E8840_ptmf19C;
*(PtmfConst *)((u8 *)lbl_803E8840 + 128) = lbl_803E8840_ptmf1A8;
*(PtmfConst *)((u8 *)lbl_803E8840 + 148) = lbl_803E8840_ptmf1B4;
*(PtmfConst *)((u8 *)lbl_803E8840 + 168) = lbl_803E8840_ptmf1C0;
*(PtmfConst *)((u8 *)lbl_803E8840 + 188) = lbl_803E8840_ptmf1CC;
*(PtmfConst *)((u8 *)lbl_803E8840 + 0xD0) = null;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma optimization_level reset
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30AC)(void) = fn_8007BD18;
#pragma force_active reset

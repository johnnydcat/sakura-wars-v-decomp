// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_800B7230();
extern void fn_800B74E0();
extern void fn_800B7520();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F098[];
extern u8 lbl_8056F0A0[];
extern u8 lbl_8056F0A8[];
extern u8 lbl_8056F0B0[];
extern u8 lbl_8056F0B8[];
extern u8 lbl_8056F0C0[];
extern u8 lbl_8056F0C8[];
extern u8 lbl_8056F0CC[];
extern u8 lbl_8056F0D4[];
extern u8 lbl_8056F0DC[];
/* fn_8007BD18 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table lbl_803E8840
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E8840, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
extern "C" {
void fn_80079800(void);
void fn_8007BBC8(void);
void fn_800796B8(void);
void fn_800799D0(void);
void fn_80079A10(void);
void fn_80079D74(void);
void fn_8007A544(void);
void fn_8007A570(void);
void fn_8007A5B8(void);
void fn_8007AFAC(void);
void fn_8007ACC4(void);
void fn_8007AE78(void);
void fn_8007B408(void);
void fn_8007B450(void);
void fn_8007B554(void);
void fn_8007B498(void);
}
__declspec(section ".data") extern const u32 lbl_803E8840[0x37] = { 0x00000001, (u32)&lbl_8056F098, 0x00000000, 0x00000000, 0x00000000, 0x00000002, (u32)&lbl_8056F0A0, 0x00000000, 0x00000000, 0x00000000, 0x00000003, (u32)&lbl_8056F0A8, 0x00000000, 0x00000000, 0x00000000, 0x01061000, (u32)&lbl_8056F0A8, 0x00000000, 0x00000000, 0x00000000, 0x01061001, (u32)&lbl_8056F0B0, 0x00000000, 0x00000000, 0x00000000, 0x01061002, (u32)&lbl_8056F0B8, 0x00000000, 0x00000000, 0x00000000, 0x01061003, (u32)&lbl_8056F0C0, 0x00000000, 0x00000000, 0x00000000, 0x01061004, (u32)&lbl_8056F0C8, 0x00000000, 0x00000000, 0x00000000, 0x01061005, (u32)&lbl_8056F0CC, 0x00000000, 0x00000000, 0x00000000, 0x01061006, (u32)&lbl_8056F0D4, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_8056F0DC, 0x00000000, 0x00000000, 0x00000000 };
u32 lbl_803E891C[0x3] = { 0x4566664C, 0x61796572, 0x00000000 };
u32 lbl_803E8928[0x6] = { 0x46616365, 0x20526571, 0x75657374, 0x2046756C, 0x6C2E2E2E, 0x00000000 };
u32 lbl_803E8940[0x8] = { 0x00000000, 0x00000000, (u32)fn_80079800, (u32)fn_8007BBC8, (u32)fn_800B74E0, (u32)fn_800B7520, (u32)fn_800B7230, 0x00000000 };
u32 lbl_803E8960[0x10] = { 0x00000000, 0x00000000, (u32)fn_800796B8, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_800799D0, (u32)fn_803ABC6C, (u32)fn_80079A10, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_80079D74, (u32)fn_80093DC0 };
static PtmfConst lbl_803E8840_ptmf160 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007A544 };
static PtmfConst lbl_803E8840_ptmf16C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007A570 };
static PtmfConst lbl_803E8840_ptmf178 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007A5B8 };
static PtmfConst lbl_803E8840_ptmf184 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007AFAC };
static PtmfConst lbl_803E8840_ptmf190 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007ACC4 };
static PtmfConst lbl_803E8840_ptmf19C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007AE78 };
static PtmfConst lbl_803E8840_ptmf1A8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007B408 };
static PtmfConst lbl_803E8840_ptmf1B4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007B450 };
static PtmfConst lbl_803E8840_ptmf1C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007B554 };
static PtmfConst lbl_803E8840_ptmf1CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007B498 };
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
void fn_8007BD18(void) {
    extern const PtmfConst lbl_803C9750;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x8) = lbl_803E8840_ptmf160;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x1C) = lbl_803E8840_ptmf16C;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x30) = lbl_803E8840_ptmf178;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x44) = lbl_803E8840_ptmf184;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x58) = lbl_803E8840_ptmf190;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x6C) = lbl_803E8840_ptmf19C;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x80) = lbl_803E8840_ptmf1A8;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x94) = lbl_803E8840_ptmf1B4;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0xA8) = lbl_803E8840_ptmf1C0;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0xBC) = lbl_803E8840_ptmf1CC;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0xD0) = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30AC)(void) = fn_8007BD18;
#pragma force_active reset

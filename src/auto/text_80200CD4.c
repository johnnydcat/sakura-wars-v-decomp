// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern u8 lbl_80574778[];
extern u8 lbl_80574780[];
extern u8 lbl_80574788[];
extern u8 lbl_80574790[];

typedef struct { u32 a, b, c; } Ptmf_80200CD4;
typedef struct { u32 id; u32 name; Ptmf_80200CD4 fn; } Ent_80200CD4;

extern void fn_802008E4();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_802009E8();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80200A78();
extern void fn_80200C04();
extern void fn_80200C4C();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const u32 lbl_8040A138[0x14] = { 0x1, (u32)&lbl_80574778, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_80574780, 0x0, 0x0, 0x0, 0x10121000, (u32)&lbl_80574788, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_80574790, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_8040A188[0x10] = { 0x0, 0x0, (u32)fn_802008E4, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_802009E8, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006B61C, (u32)fn_80093DC0 };
static Ptmf_80200CD4 lbl_8040A1C8 = { 0x0, 0xFFFFFFFF, (u32)fn_80200A78 };
static Ptmf_80200CD4 lbl_8040A1D4 = { 0x0, 0xFFFFFFFF, (u32)fn_80200C04 };
static Ptmf_80200CD4 lbl_8040A1E0 = { 0x0, 0xFFFFFFFF, (u32)fn_80200C4C };

extern const Ptmf_80200CD4 lbl_803C9750;

void fn_80200CD4(void) {
    ((Ent_80200CD4 *)lbl_8040A138)[0].fn = lbl_8040A1C8;
    ((Ent_80200CD4 *)lbl_8040A138)[1].fn = lbl_8040A1D4;
    ((Ent_80200CD4 *)lbl_8040A138)[2].fn = lbl_8040A1E0;
    ((Ent_80200CD4 *)lbl_8040A138)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3184)(void) = fn_80200CD4;
#pragma force_active reset

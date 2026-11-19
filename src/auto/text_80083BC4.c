// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { u32 a, b, c; } Ptmf_80083BC4;
typedef struct { u32 id; u32 name; Ptmf_80083BC4 fn; } Ent_80083BC4;

extern char lbl_8056F240[];
extern char lbl_8056F248[];
extern char lbl_8056F250[];
extern char lbl_8056F258[];
extern void fn_80082F18();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_800834D4();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_80082D98();
extern void fn_80093E54();
extern void fn_803ABC70();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80082E08();
extern void fn_80082E34();
extern void fn_80082E7C();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const u32 lbl_803E9250[0x14] = { 0x1, (u32)&lbl_8056F240, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056F248, 0x0, 0x0, 0x0, 0x10B1001, (u32)&lbl_8056F250, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056F258, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803E92A0[0x4] = { 0x436F6C6C, 0x6973696F, 0x6E3A2564, 0x0 };
__declspec(section ".data") u32 lbl_803E92B0[0x4] = { 0x436C6963, 0x6B4C6179, 0x65722046, 0x756C6C00 };
__declspec(section ".data") u32 lbl_803E92C0[0xE] = { 0x0, 0x0, (u32)fn_80082F18, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_800834D4, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };
__declspec(section ".data") u32 lbl_803E92F8[0x10] = { 0x0, 0x0, (u32)fn_80082D98, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006B61C, (u32)fn_80093DC0 };
static Ptmf_80083BC4 lbl_803E9338 = { 0x0, 0xFFFFFFFF, (u32)fn_80082E08 };
static Ptmf_80083BC4 lbl_803E9344 = { 0x0, 0xFFFFFFFF, (u32)fn_80082E34 };
static Ptmf_80083BC4 lbl_803E9350 = { 0x0, 0xFFFFFFFF, (u32)fn_80082E7C };

extern const Ptmf_80083BC4 lbl_803C9750;

void fn_80083BC4(void) {
    ((Ent_80083BC4 *)lbl_803E9250)[0].fn = lbl_803E9338;
    ((Ent_80083BC4 *)lbl_803E9250)[1].fn = lbl_803E9344;
    ((Ent_80083BC4 *)lbl_803E9250)[2].fn = lbl_803E9350;
    ((Ent_80083BC4 *)lbl_803E9250)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D0)(void) = fn_80083BC4;
#pragma force_active reset

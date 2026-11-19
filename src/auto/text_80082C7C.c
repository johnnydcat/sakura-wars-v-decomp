// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { u32 a, b, c; } Ptmf_80082C7C;
typedef struct { u32 id; u32 name; Ptmf_80082C7C fn; } Ent_80082C7C;

extern char lbl_8056F220[];
extern char lbl_8056F228[];
extern char lbl_8056F230[];
extern char lbl_8056F238[];
extern void fn_800829D4();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_80082A98();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80082B80();
extern void fn_80082BAC();
extern void fn_80082BF4();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const u32 lbl_803E9198[0x14] = { 0x1, (u32)&lbl_8056F220, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056F228, 0x0, 0x0, 0x0, 0x10B1001, (u32)&lbl_8056F230, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056F238, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803E91E8[0x10] = { 0x0, 0x0, (u32)fn_800829D4, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_80082A98, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006B61C, (u32)fn_80093DC0 };
static Ptmf_80082C7C lbl_803E9228 = { 0x0, 0xFFFFFFFF, (u32)fn_80082B80 };
static Ptmf_80082C7C lbl_803E9234 = { 0x0, 0xFFFFFFFF, (u32)fn_80082BAC };
static Ptmf_80082C7C lbl_803E9240 = { 0x0, 0xFFFFFFFF, (u32)fn_80082BF4 };

extern const Ptmf_80082C7C lbl_803C9750;

void fn_80082C7C(void) {
    ((Ent_80082C7C *)lbl_803E9198)[0].fn = lbl_803E9228;
    ((Ent_80082C7C *)lbl_803E9198)[1].fn = lbl_803E9234;
    ((Ent_80082C7C *)lbl_803E9198)[2].fn = lbl_803E9240;
    ((Ent_80082C7C *)lbl_803E9198)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30CC)(void) = fn_80082C7C;
#pragma force_active reset

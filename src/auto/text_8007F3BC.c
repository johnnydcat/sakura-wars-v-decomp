// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { u32 a, b, c; } Ptmf_8007F3BC;
typedef struct { u32 id; u32 name; Ptmf_8007F3BC fn; } Ent_8007F3BC;

extern char lbl_8056F140[];
extern char lbl_8056F148[];
extern char lbl_8056F150[];
extern char lbl_8056F158[];
extern void fn_8007E8BC();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_8007EC78();
extern void fn_803ABC6C();
extern void fn_8007ECA8();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8007EF44();
extern void fn_80093DC0();
extern void fn_8007F1E4();
extern void fn_8007F210();
extern void fn_8007F23C();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const u32 lbl_803E8CC0[0x14] = { 0x1, (u32)&lbl_8056F140, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056F148, 0x0, 0x0, 0x0, 0x3, (u32)&lbl_8056F150, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056F158, 0x0, 0x0, 0x0 };
u32 lbl_803E8D10[0x10] = { 0x0, 0x0, (u32)fn_8007E8BC, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_8007EC78, (u32)fn_803ABC6C, (u32)fn_8007ECA8, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8007EF44, (u32)fn_80093DC0 };
static Ptmf_8007F3BC lbl_803E8D50 = { 0x0, 0xFFFFFFFF, (u32)fn_8007F1E4 };
static Ptmf_8007F3BC lbl_803E8D5C = { 0x0, 0xFFFFFFFF, (u32)fn_8007F210 };
static Ptmf_8007F3BC lbl_803E8D68 = { 0x0, 0xFFFFFFFF, (u32)fn_8007F23C };

extern const Ptmf_8007F3BC lbl_803C9750;

void fn_8007F3BC(void) {
    ((Ent_8007F3BC *)lbl_803E8CC0)[0].fn = lbl_803E8D50;
    ((Ent_8007F3BC *)lbl_803E8CC0)[1].fn = lbl_803E8D5C;
    ((Ent_8007F3BC *)lbl_803E8CC0)[2].fn = lbl_803E8D68;
    ((Ent_8007F3BC *)lbl_803E8CC0)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30B8)(void) = fn_8007F3BC;
#pragma force_active reset

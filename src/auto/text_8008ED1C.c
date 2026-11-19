// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { u32 a, b, c; } Ptmf_8008ED1C;
typedef struct { u32 id; u32 name; Ptmf_8008ED1C fn; } Ent_8008ED1C;

extern char lbl_8056F368[];
extern char lbl_8056F370[];
extern char lbl_8056F378[];
extern char lbl_8056F380[];
extern char lbl_8056F388[];
extern void fn_8008E284();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8008E31C();
extern void fn_80093DC0();
extern void fn_8008EC04();
extern void fn_8008E4E8();
extern void fn_8008E634();
extern void fn_8008E838();
extern void fn_8008EA48();
extern void fn_8008EB50();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") u32 lbl_803EA488[0x3] = { 0x42474D56, 0x6F6C756D, 0x65000000 };
__declspec(section ".data") u32 lbl_803EA494[0x3] = { 0x42474D4C, 0x6F616450, 0x6C617900 };
__declspec(section ".data") const u32 lbl_803EA4A0[0x23] = { 0x3, (u32)&lbl_8056F368, 0x0, 0x0, 0x0, 0x1201000, (u32)&lbl_8056F370, 0x0, 0x0, 0x0, 0x1201001, (u32)&lbl_8056F378, 0x0, 0x0, 0x0, 0x1201002, (u32)&lbl_803EA488, 0x0, 0x0, 0x0, 0x1201003, (u32)&lbl_8056F380, 0x0, 0x0, 0x0, 0x1201004, (u32)&lbl_803EA494, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056F388, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803EA52C[0x3] = { 0x42474D20, 0x4572726F, 0x72000000 };
__declspec(section ".data") u32 lbl_803EA538[0x4] = { 0x506C6179, 0x2042474D, 0x20457272, 0x6F720000 };
__declspec(section ".data") u32 lbl_803EA548[0x4] = { 0x4C6F6164, 0x2042474D, 0x20457272, 0x6F720000 };
__declspec(section ".data") u32 lbl_803EA558[0x4] = { 0x42474D20, 0x4E6F7420, 0x4C6F6164, 0x65640000 };
__declspec(section ".data") u32 lbl_803EA568[0x10] = { 0x0, 0x0, (u32)fn_8008E284, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8008E31C, (u32)fn_80093DC0 };
static Ptmf_8008ED1C lbl_803EA5A8 = { 0x0, 0xFFFFFFFF, (u32)fn_8008EC04 };
static Ptmf_8008ED1C lbl_803EA5B4 = { 0x0, 0xFFFFFFFF, (u32)fn_8008E4E8 };
static Ptmf_8008ED1C lbl_803EA5C0 = { 0x0, 0xFFFFFFFF, (u32)fn_8008E634 };
static Ptmf_8008ED1C lbl_803EA5CC = { 0x0, 0xFFFFFFFF, (u32)fn_8008E838 };
static Ptmf_8008ED1C lbl_803EA5D8 = { 0x0, 0xFFFFFFFF, (u32)fn_8008EA48 };
static Ptmf_8008ED1C lbl_803EA5E4 = { 0x0, 0xFFFFFFFF, (u32)fn_8008EB50 };

extern const Ptmf_8008ED1C lbl_803C9750;

#pragma use_lmw_stmw on
void fn_8008ED1C(void) {
    ((Ent_8008ED1C *)lbl_803EA4A0)[0].fn = lbl_803EA5A8;
    ((Ent_8008ED1C *)lbl_803EA4A0)[1].fn = lbl_803EA5B4;
    ((Ent_8008ED1C *)lbl_803EA4A0)[2].fn = lbl_803EA5C0;
    ((Ent_8008ED1C *)lbl_803EA4A0)[3].fn = lbl_803EA5CC;
    ((Ent_8008ED1C *)lbl_803EA4A0)[4].fn = lbl_803EA5D8;
    ((Ent_8008ED1C *)lbl_803EA4A0)[5].fn = lbl_803EA5E4;
    ((Ent_8008ED1C *)lbl_803EA4A0)[6].fn = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30E4)(void) = fn_8008ED1C;
#pragma force_active reset

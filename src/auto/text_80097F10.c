// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern u8 lbl_80571AB0[];
extern u8 lbl_80571AB8[];
extern u8 lbl_80571ABC[];
extern u8 lbl_80571AC4[];
extern u8 lbl_80571ACC[];
extern u8 lbl_80571AD4[];

typedef struct { u32 a, b, c; } Ptmf_80097F10;
typedef struct { u32 id; u32 name; Ptmf_80097F10 fn; } Ent_80097F10;

extern char lbl_803B8878[];
extern char lbl_803B8884[];
extern void fn_80097DE0();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_80097E80();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_80097E70();
extern void fn_800978B4();
extern void fn_80097F08();
extern void fn_8009794C();
extern void fn_80097A10();
extern void fn_80097AC8();
extern void fn_80097AA4();
extern void fn_80097CA4();
extern void fn_80097D28();
extern void fn_80097D30();
extern void fn_80097D38();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const u32 lbl_803EAE60[0x2D] = { 0x1, (u32)&lbl_80571AB0, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_80571AB8, 0x0, 0x0, 0x0, 0x3, (u32)&lbl_80571ABC, 0x0, 0x0, 0x0, 0x100, (u32)&lbl_80571AC4, 0x0, 0x0, 0x0, 0x104, (u32)&lbl_803B8878, 0x0, 0x0, 0x0, 0x105, (u32)&lbl_803B8884, 0x0, 0x0, 0x0, 0x106, (u32)&lbl_80571ACC, 0x0, 0x0, 0x0, 0x107, (u32)&lbl_80571AD4, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803EAF14[0xF] = { 0x0, 0x0, (u32)fn_80097DE0, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_80097E80, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_80097E70 };
__declspec(section ".data") u32 lbl_803EAF50[0x4] = { 0x0, 0x0, (u32)fn_800978B4, (u32)fn_80097F08 };
static Ptmf_80097F10 lbl_803EAF60 = { 0x0, 0xFFFFFFFF, (u32)fn_8009794C };
static Ptmf_80097F10 lbl_803EAF6C = { 0x0, 0xFFFFFFFF, (u32)fn_80097A10 };
static Ptmf_80097F10 lbl_803EAF78 = { 0x0, 0xFFFFFFFF, (u32)fn_80097AC8 };
static Ptmf_80097F10 lbl_803EAF84 = { 0x0, 0xFFFFFFFF, (u32)fn_80097AA4 };
static Ptmf_80097F10 lbl_803EAF90 = { 0x0, 0xFFFFFFFF, (u32)fn_80097CA4 };
static Ptmf_80097F10 lbl_803EAF9C = { 0x0, 0xFFFFFFFF, (u32)fn_80097D28 };
static Ptmf_80097F10 lbl_803EAFA8 = { 0x0, 0xFFFFFFFF, (u32)fn_80097D30 };
static Ptmf_80097F10 lbl_803EAFB4 = { 0x0, 0xFFFFFFFF, (u32)fn_80097D38 };

extern const Ptmf_80097F10 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_80097F10(void) {
    ((Ent_80097F10 *)lbl_803EAE60)[0].fn = lbl_803EAF60;
    ((Ent_80097F10 *)lbl_803EAE60)[1].fn = lbl_803EAF6C;
    ((Ent_80097F10 *)lbl_803EAE60)[2].fn = lbl_803EAF78;
    ((Ent_80097F10 *)lbl_803EAE60)[3].fn = lbl_803EAF84;
    ((Ent_80097F10 *)lbl_803EAE60)[4].fn = lbl_803EAF90;
    ((Ent_80097F10 *)lbl_803EAE60)[5].fn = lbl_803EAF9C;
    ((Ent_80097F10 *)lbl_803EAE60)[6].fn = lbl_803EAFA8;
    ((Ent_80097F10 *)lbl_803EAE60)[7].fn = lbl_803EAFB4;
    ((Ent_80097F10 *)lbl_803EAE60)[8].fn = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3100)(void) = fn_80097F10;
#pragma force_active reset

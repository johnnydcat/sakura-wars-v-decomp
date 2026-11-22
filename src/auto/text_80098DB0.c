// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern u8 lbl_80571B10[];
extern u8 lbl_80571B18[];
extern u8 lbl_80571B1C[];
extern u8 lbl_80571B24[];
extern u8 lbl_80571B2C[];
extern u8 lbl_80571B34[];
extern u8 lbl_80571B3C[];

typedef struct { u32 a, b, c; } Ptmf_80098DB0;
typedef struct { u32 id; u32 name; Ptmf_80098DB0 fn; } Ent_80098DB0;

extern char lbl_803B8930[];
extern char lbl_803B893C[];
extern void fn_80098CFC();
extern void fn_803ABC60();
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
extern void fn_80098D98();
extern void fn_8009891C();
extern void fn_80098DA8();
extern void fn_80098990();
extern void fn_80098A1C();
extern void fn_80098A74();
extern void fn_80098AE0();
extern void fn_80098AF4();
extern void fn_80098B40();
extern void fn_80098B54();
extern void fn_80098B7C();
extern void fn_80098BE0();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const u32 lbl_803EB120[0x32] = { 0x1, (u32)&lbl_80571B10, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_80571B18, 0x0, 0x0, 0x0, 0x3, (u32)&lbl_80571B1C, 0x0, 0x0, 0x0, 0x100, (u32)&lbl_803B8930, 0x0, 0x0, 0x0, 0x101, (u32)&lbl_80571B24, 0x0, 0x0, 0x0, 0x102, (u32)&lbl_80571B2C, 0x0, 0x0, 0x0, 0x103, (u32)&lbl_80571B34, 0x0, 0x0, 0x0, 0x104, (u32)&lbl_80571B3C, 0x0, 0x0, 0x0, 0x105, (u32)&lbl_803B893C, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803EB1E8[0x10] = { 0x0, 0x0, (u32)fn_80098CFC, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_80098D98, 0x0 };
__declspec(section ".data") u32 lbl_803EB228[0x4] = { 0x0, 0x0, (u32)fn_8009891C, (u32)fn_80098DA8 };
static Ptmf_80098DB0 lbl_803EB238 = { 0x0, 0xFFFFFFFF, (u32)fn_80098990 };
static Ptmf_80098DB0 lbl_803EB244 = { 0x0, 0xFFFFFFFF, (u32)fn_80098A1C };
static Ptmf_80098DB0 lbl_803EB250 = { 0x0, 0xFFFFFFFF, (u32)fn_80098A74 };
static Ptmf_80098DB0 lbl_803EB25C = { 0x0, 0xFFFFFFFF, (u32)fn_80098AE0 };
static Ptmf_80098DB0 lbl_803EB268 = { 0x0, 0xFFFFFFFF, (u32)fn_80098AF4 };
static Ptmf_80098DB0 lbl_803EB274 = { 0x0, 0xFFFFFFFF, (u32)fn_80098B40 };
static Ptmf_80098DB0 lbl_803EB280 = { 0x0, 0xFFFFFFFF, (u32)fn_80098B54 };
static Ptmf_80098DB0 lbl_803EB28C = { 0x0, 0xFFFFFFFF, (u32)fn_80098B7C };
static Ptmf_80098DB0 lbl_803EB298 = { 0x0, 0xFFFFFFFF, (u32)fn_80098BE0 };

extern const Ptmf_80098DB0 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_80098DB0(void) {
    ((Ent_80098DB0 *)lbl_803EB120)[0].fn = lbl_803EB238;
    ((Ent_80098DB0 *)lbl_803EB120)[1].fn = lbl_803EB244;
    ((Ent_80098DB0 *)lbl_803EB120)[2].fn = lbl_803EB250;
    ((Ent_80098DB0 *)lbl_803EB120)[3].fn = lbl_803EB25C;
    ((Ent_80098DB0 *)lbl_803EB120)[4].fn = lbl_803EB268;
    ((Ent_80098DB0 *)lbl_803EB120)[5].fn = lbl_803EB274;
    ((Ent_80098DB0 *)lbl_803EB120)[6].fn = lbl_803EB280;
    ((Ent_80098DB0 *)lbl_803EB120)[7].fn = lbl_803EB28C;
    ((Ent_80098DB0 *)lbl_803EB120)[8].fn = lbl_803EB298;
    ((Ent_80098DB0 *)lbl_803EB120)[9].fn = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3108)(void) = fn_80098DB0;
#pragma force_active reset

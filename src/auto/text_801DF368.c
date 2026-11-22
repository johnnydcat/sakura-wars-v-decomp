// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern u8 lbl_80573E30[];
extern u8 lbl_80573E38[];
extern u8 lbl_80573E40[];
extern u8 lbl_80573E48[];

typedef struct { u32 a, b, c; } Ptmf_801DF368;
typedef struct { u32 id; u32 name; Ptmf_801DF368 fn; } Ent_801DF368;

extern void fn_801DEF1C();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_801DEF84();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_801DF0E8();
extern void fn_801DF114();
extern void fn_801DF164();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const u32 lbl_804083F0[0x14] = { 0x1, (u32)&lbl_80573E30, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_80573E38, 0x0, 0x0, 0x0, 0x10081000, (u32)&lbl_80573E40, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_80573E48, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_80408440[0x10] = { 0x0, 0x0, (u32)fn_801DEF1C, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_801DEF84, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006B61C, (u32)fn_80093DC0 };
static Ptmf_801DF368 lbl_80408480 = { 0x0, 0xFFFFFFFF, (u32)fn_801DF0E8 };
static Ptmf_801DF368 lbl_8040848C = { 0x0, 0xFFFFFFFF, (u32)fn_801DF114 };
static Ptmf_801DF368 lbl_80408498 = { 0x0, 0xFFFFFFFF, (u32)fn_801DF164 };

extern const Ptmf_801DF368 lbl_803C9750;

void fn_801DF368(void) {
    ((Ent_801DF368 *)lbl_804083F0)[0].fn = lbl_80408480;
    ((Ent_801DF368 *)lbl_804083F0)[1].fn = lbl_8040848C;
    ((Ent_801DF368 *)lbl_804083F0)[2].fn = lbl_80408498;
    ((Ent_801DF368 *)lbl_804083F0)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3160)(void) = fn_801DF368;
#pragma force_active reset

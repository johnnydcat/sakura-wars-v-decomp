// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { u32 a, b, c; } Ptmf_80070C78;
typedef struct { u32 id; u32 name; Ptmf_80070C78 fn; } Ent_80070C78;

extern char lbl_8056EF30[];
extern char lbl_8056EF38[];
extern char lbl_8056EF40[];
extern char lbl_8056EF48[];
extern char lbl_8056EF50[];
extern char lbl_8056EF58[];
extern char lbl_8056EF60[];
extern char lbl_8056EF68[];
extern char lbl_8056EF70[];
extern void fn_80070B48();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_80070BE8();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_80070BD8();
extern void fn_800709A8();
extern void fn_80070C70();
extern void fn_80070950();
extern void fn_80070748();
extern void fn_800B74E0();
extern void fn_800B7520();
extern void fn_800B7230();
extern void fn_8006F9F8();
extern void fn_80093E54();
extern void fn_803ABC68();
extern void fn_8006FBD4();
extern void fn_80093DC0();
extern void fn_8006FF48();
extern void fn_8006FF74();
extern void fn_800705D4();
extern void fn_8006FFBC();
extern void fn_800703E4();
extern void fn_800704E4();
extern void fn_80070A14();
extern void fn_80070A60();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const u32 lbl_803E7C98[0x36] = { 0x1, (u32)&lbl_8056EF30, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056EF38, 0x0, 0x0, 0x0, 0x3, (u32)&lbl_8056EF40, 0x0, 0x0, 0x0, 0x1131000, (u32)&lbl_8056EF48, 0x0, 0x0, 0x0, 0x1131001, (u32)&lbl_8056EF50, 0x0, 0x0, 0x0, 0x1131002, (u32)&lbl_8056EF58, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056EF60, 0x0, 0x0, 0x0, 0x66616365, 0x206C6F61, 0x64206F75, 0x74206F66, 0x2072616E, 0x67650000, 0x4661696C, 0x20526561, 0x64204661, 0x63650000, 0x4E6F7420, 0x46616365, 0x2046696C, 0x65000000, 0x4661696C, 0x20526561, 0x64204661, 0x63652054, 0x65780000 };
__declspec(section ".data") u32 lbl_803E7D70[0x6] = { 0x66616365, 0x20696420, 0x6F757420, 0x6F662072, 0x616E6765, 0x0 };
__declspec(section ".data") u32 lbl_803E7D88[0x4] = { 0x66616365, 0x206E6F74, 0x206C6F61, 0x64656400 };
__declspec(section ".data") const u32 lbl_803E7D98[0xF] = { 0x1, (u32)&lbl_8056EF68, 0x0, 0x0, 0x0, 0x3, (u32)&lbl_8056EF70, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803E7DD4[0x5] = { 0x5B537072, 0x6974655D, 0x4E6F2052, 0x65736F75, 0x72636500 };
__declspec(section ".data") u32 lbl_803E7DE8[0x6] = { 0x5B537072, 0x6974655D, 0x556E6B6E, 0x6F776E20, 0x53746174, 0x75730000 };
__declspec(section ".data") u32 lbl_803E7E00[0x10] = { 0x0, 0x0, (u32)fn_80070B48, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_80070BE8, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_80070BD8, 0x0 };
__declspec(section ".data") u32 lbl_803E7E40[0x4] = { 0x0, 0x0, (u32)fn_800709A8, (u32)fn_80070C70 };
__declspec(section ".data") u32 lbl_803E7E50[0x8] = { 0x0, 0x0, (u32)fn_80070950, (u32)fn_80070748, (u32)fn_800B74E0, (u32)fn_800B7520, (u32)fn_800B7230, 0x0 };
__declspec(section ".data") u32 lbl_803E7E70[0x10] = { 0x0, 0x0, (u32)fn_8006F9F8, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006FBD4, (u32)fn_80093DC0 };
static Ptmf_80070C78 lbl_803E7EB0 = { 0x0, 0xFFFFFFFF, (u32)fn_8006FF48 };
static Ptmf_80070C78 lbl_803E7EBC = { 0x0, 0xFFFFFFFF, (u32)fn_8006FF74 };
static Ptmf_80070C78 lbl_803E7EC8 = { 0x0, 0xFFFFFFFF, (u32)fn_800705D4 };
static Ptmf_80070C78 lbl_803E7ED4 = { 0x0, 0xFFFFFFFF, (u32)fn_8006FFBC };
static Ptmf_80070C78 lbl_803E7EE0 = { 0x0, 0xFFFFFFFF, (u32)fn_800703E4 };
static Ptmf_80070C78 lbl_803E7EEC = { 0x0, 0xFFFFFFFF, (u32)fn_800704E4 };
static Ptmf_80070C78 lbl_803E7EF8 = { 0x0, 0xFFFFFFFF, (u32)fn_80070A14 };
static Ptmf_80070C78 lbl_803E7F04 = { 0x0, 0xFFFFFFFF, (u32)fn_80070A60 };

extern Ptmf_80070C78 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_80070C78(void) {
    ((Ent_80070C78 *)lbl_803E7C98)[0].fn = lbl_803E7EB0;
    ((Ent_80070C78 *)lbl_803E7C98)[1].fn = lbl_803E7EBC;
    ((Ent_80070C78 *)lbl_803E7C98)[2].fn = lbl_803E7EC8;
    ((Ent_80070C78 *)lbl_803E7C98)[3].fn = lbl_803E7ED4;
    ((Ent_80070C78 *)lbl_803E7C98)[4].fn = lbl_803E7EE0;
    ((Ent_80070C78 *)lbl_803E7C98)[5].fn = lbl_803E7EEC;
    ((Ent_80070C78 *)lbl_803E7C98)[6].fn = lbl_803C9750;
    ((Ent_80070C78 *)lbl_803E7D98)[0].fn = lbl_803E7EF8;
    ((Ent_80070C78 *)lbl_803E7D98)[1].fn = lbl_803E7F04;
    ((Ent_80070C78 *)lbl_803E7D98)[2].fn = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3090)(void) = fn_80070C78;
#pragma force_active reset

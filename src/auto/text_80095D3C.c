// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { u32 a, b, c; } Ptmf_80095D3C;
typedef struct { u32 id; u32 name; Ptmf_80095D3C fn; } Ent_80095D3C;

extern char lbl_8056F468[];
extern char lbl_8056F470[];
extern char lbl_8056F478[];
extern char lbl_8056F480[];
extern void fn_80095588();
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
extern void fn_8009598C();
extern void fn_80093DC0();
extern void fn_80095DDC();
extern void fn_80095E08();
extern void fn_80095AB4();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const u32 lbl_803EAB48[0x14] = { 0x1, (u32)&lbl_8056F468, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056F470, 0x0, 0x0, 0x0, 0x3, (u32)&lbl_8056F478, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056F480, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803EAB98[0x5] = { 0x5B414456, 0x20554E49, 0x54205354, 0x41545553, 0x5D000000 };
__declspec(section ".data") u32 lbl_803EABAC[0x7] = { 0x4661696C, 0x20496E69, 0x74204D72, 0x73556E69, 0x744D616E, 0x61676572, 0x0 };
__declspec(section ".data") u32 lbl_803EABC8[0xC] = { 0x556E6974, 0x20496420, 0x6E6F7420, 0x666F756E, 0x64000000, 0x556E6974, 0x204E756D, 0x62657220, 0x6F757420, 0x6F662072, 0x616E6765, 0x0 };
__declspec(section ".data") u32 lbl_803EABF8[0x4] = { 0x696C6C65, 0x67616C20, 0x6E616D65, 0x0 };
__declspec(section ".data") u32 lbl_803EAC08[0x4] = { 0x6E6F7420, 0x666F756E, 0x64000000, 0x0 };
__declspec(section ".data") u32 lbl_803EAC18[0x10] = { 0x0, 0x0, (u32)fn_80095588, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8009598C, (u32)fn_80093DC0 };
static Ptmf_80095D3C lbl_803EAC58 = { 0x0, 0xFFFFFFFF, (u32)fn_80095DDC };
static Ptmf_80095D3C lbl_803EAC64 = { 0x0, 0xFFFFFFFF, (u32)fn_80095E08 };
static Ptmf_80095D3C lbl_803EAC70 = { 0x0, 0xFFFFFFFF, (u32)fn_80095AB4 };

extern const Ptmf_80095D3C lbl_803C9750;

void fn_80095D3C(void) {
    ((Ent_80095D3C *)lbl_803EAB48)[0].fn = lbl_803EAC58;
    ((Ent_80095D3C *)lbl_803EAB48)[1].fn = lbl_803EAC64;
    ((Ent_80095D3C *)lbl_803EAB48)[2].fn = lbl_803EAC70;
    ((Ent_80095D3C *)lbl_803EAB48)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30F4)(void) = fn_80095D3C;
#pragma force_active reset

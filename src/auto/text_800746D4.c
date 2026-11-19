// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { u32 a, b, c; } Ptmf_800746D4;
typedef struct { u32 id; u32 name; Ptmf_800746D4 fn; } Ent_800746D4;

extern char lbl_8056EF78[];
extern char lbl_8056EF80[];
extern char lbl_8056EF88[];
extern char lbl_8056EF90[];
extern char lbl_8056EF94[];
extern char lbl_8056EF9C[];
extern char lbl_8056EFA4[];
extern void fn_800717A4();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_80071CA8();
extern void fn_803ABC6C();
extern void fn_80071CAC();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80073DD0();
extern void fn_80073DFC();
extern void fn_80073E44();
extern void fn_80074008();
extern void fn_80074134();
extern void fn_80074690();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const u32 lbl_803E7FC0[0x23] = { 0x1, (u32)&lbl_8056EF78, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056EF80, 0x0, 0x0, 0x0, 0x1121000, (u32)&lbl_8056EF88, 0x0, 0x0, 0x0, 0x1121001, (u32)&lbl_8056EF90, 0x0, 0x0, 0x0, 0x1121002, (u32)&lbl_8056EF94, 0x0, 0x0, 0x0, 0x1121003, (u32)&lbl_8056EF9C, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056EFA4, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803E804C[0x9] = { 0x82F18140, 0x81428141, 0x81B881AC, 0x81498148, 0x81458164, 0x81638169, 0x816A8175, 0x81768177, 0x81780000 };
__declspec(section ".data") u32 lbl_803E8070[0x13] = { 0x829F82A0, 0x82A982AA, 0x82B382B4, 0x82BD82BE, 0x82C882CD, 0x82CE82CF, 0x82DC82E1, 0x82E282E7, 0x82EC82ED, 0x83408341, 0x834A834B, 0x83548355, 0x835E835F, 0x8369836E, 0x836F8370, 0x837D8383, 0x83848389, 0x838E838F, 0x83950000 };
__declspec(section ".data") u32 lbl_803E80BC[0x1] = { 0x82A182A2 };
__declspec(section ".data") u32 lbl_803E80C0_part[0xF] = { 0x82AB82AC, 0x82B582B6, 0x82BF82C0, 0x82C982D0, 0x82D182D2, 0x82DD82E8, 0x82EE8342, 0x8343834C, 0x834D8356, 0x83578360, 0x8361836A, 0x83718372, 0x8373837E, 0x838A8390, 0x0 };
__declspec(section ".data") u32 lbl_803E80FC[0x1] = { 0x82A382A4 };
__declspec(section ".data") u32 lbl_803E8100_part[0x11] = { 0x82AD82AE, 0x82B782B8, 0x82C182C2, 0x82C382CA, 0x82D382D4, 0x82D582DE, 0x82E382E4, 0x82E98344, 0x8345834E, 0x834F8358, 0x83598362, 0x83638364, 0x836B8374, 0x83758376, 0x83808385, 0x8386838B, 0x83940000 };
__declspec(section ".data") u32 lbl_803E8144[0x1] = { 0x82A582A6 };
__declspec(section ".data") u32 lbl_803E8148_part[0xF] = { 0x82AF82B0, 0x82B982BA, 0x82C482C5, 0x82CB82D6, 0x82D782D8, 0x82DF82EA, 0x82EF8346, 0x83478350, 0x8351835A, 0x835B8365, 0x8366836C, 0x83778378, 0x83798381, 0x838C8391, 0x83960000 };
__declspec(section ".data") u32 lbl_803E8184[0x13] = { 0x82A782A8, 0x82B182B2, 0x82BB82BC, 0x82C682C7, 0x82CC82D9, 0x82DA82DB, 0x82E082E5, 0x82E682EB, 0x82F08348, 0x83498352, 0x8353835C, 0x835D8367, 0x8368836D, 0x837A837B, 0x837C8382, 0x83878388, 0x838D8392, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803E81D0[0x40] = { (u32)&lbl_803E804C, (u32)&lbl_803E8070, (u32)&lbl_803E80BC, (u32)&lbl_803E80FC, (u32)&lbl_803E8144, (u32)&lbl_803E8184, 0x6D657373, 0x61676520, 0x746F6F20, 0x6C6F6E67, 0x0, 0x83818362, 0x835A815B, 0x835782AA, 0x92B789DF, 0x82AC82DC, 0x82B78142, 0x0, 0x666F726D, 0x61742069, 0x6E76616C, 0x69640000, 0x835E834F, 0x82CC8F91, 0x8EAE82AA, 0x957390B3, 0x82C582B7, 0x0, 0x746F6F20, 0x6D616E79, 0x20737562, 0x6D6F6475, 0x6C650000, 0x83548375, 0x83828357, 0x8385815B, 0x838B82AA, 0x91BD82B7, 0x82AC82DC, 0x82B78142, 0x0, 0x835E834F, 0x82CC8F91, 0x8EAE82AA, 0x957390B3, 0x82C582B7, 0x81420000, 0x6D6F6475, 0x6C65206E, 0x6F742066, 0x6F756E64, 0x0, 0x83828357, 0x8385815B, 0x838B8B4E, 0x93AE8EB8, 0x94730000, 0x957390B3, 0x82C895B6, 0x8E9A82AA, 0x93FC82C1, 0x82C482A2, 0x82DC82B7, 0x81420000 };
__declspec(section ".data") u32 lbl_803E82D0[0x6] = { 0x6D657373, 0x61676520, 0x62756666, 0x65722066, 0x756C6C00, 0x0 };
__declspec(section ".data") u32 lbl_803E82E8[0x4] = { 0x6E6F7420, 0x496E6974, 0x69616C69, 0x7A656400 };
__declspec(section ".data") u32 lbl_803E82F8[0x10] = { 0x0, 0x0, (u32)fn_800717A4, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_80071CA8, (u32)fn_803ABC6C, (u32)fn_80071CAC, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006B61C, (u32)fn_80093DC0 };
static Ptmf_800746D4 lbl_803E8338 = { 0x0, 0xFFFFFFFF, (u32)fn_80073DD0 };
static Ptmf_800746D4 lbl_803E8344 = { 0x0, 0xFFFFFFFF, (u32)fn_80073DFC };
static Ptmf_800746D4 lbl_803E8350 = { 0x0, 0xFFFFFFFF, (u32)fn_80073E44 };
static Ptmf_800746D4 lbl_803E835C = { 0x0, 0xFFFFFFFF, (u32)fn_80074008 };
static Ptmf_800746D4 lbl_803E8368 = { 0x0, 0xFFFFFFFF, (u32)fn_80074134 };
static Ptmf_800746D4 lbl_803E8374 = { 0x0, 0xFFFFFFFF, (u32)fn_80074690 };

extern const Ptmf_800746D4 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_800746D4(void) {
    ((Ent_800746D4 *)lbl_803E7FC0)[0].fn = lbl_803E8338;
    ((Ent_800746D4 *)lbl_803E7FC0)[1].fn = lbl_803E8344;
    ((Ent_800746D4 *)lbl_803E7FC0)[2].fn = lbl_803E8350;
    ((Ent_800746D4 *)lbl_803E7FC0)[3].fn = lbl_803E835C;
    ((Ent_800746D4 *)lbl_803E7FC0)[4].fn = lbl_803E8368;
    ((Ent_800746D4 *)lbl_803E7FC0)[5].fn = lbl_803E8374;
    ((Ent_800746D4 *)lbl_803E7FC0)[6].fn = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3094)(void) = fn_800746D4;
#pragma force_active reset

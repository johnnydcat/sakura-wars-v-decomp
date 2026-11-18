// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus off
extern void fn_80075B00();
extern void fn_80075FBC();
extern void fn_80075FE8();
extern void fn_80076030();
#pragma cplusplus reset
#pragma cplusplus off
extern u8 lbl_8056F000[];
extern u8 lbl_8056F008[];
extern u8 lbl_8056F010[];
extern u8 lbl_8056F018[];
extern u8 lbl_8056F020[];
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_8007519C();
extern void fn_800754E8();
extern void fn_80075644();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
#pragma cplusplus reset

typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;

/* fn_800763E4 is the static initialiser (.ctors) of the file holding fn_8007513C: it fills the pointer-to-member
   fields of the table ((u8 *)lbl_803E83F8) from the constants the compiler put after the file's other data, each
   {this offset, vtable slot (-1: not virtual), function}. The file's .data from 0x803E83F8, as the game has it;
   mwcc addresses it from one base, so the objects have to be defined here. */
void *lbl_803E83F8[0x19] = { (void *)0x00000001, (void *)&lbl_8056F000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_8056F008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x011F1000, (void *)&lbl_8056F010, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)&lbl_8056F018, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F020, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
/* 0x803E845C..0x803E84E0: the file's other data (strings and tables used by fn_8007513C), as the game has it */
u8 lbl_803E845C[0x1C] = { 0x45, 0x66, 0x66, 0x65, 0x63, 0x74, 0x3A, 0x20, 0x4E, 0x6F, 0x2E, 0x25, 0x64, 0x20, 0x4E, 0x6F, 0x74, 0x20, 0x4C, 0x6F, 0x61, 0x64, 0x65, 0x64, 0x00, 0x00, 0x00, 0x00 };
u8 lbl_803E8478[0xC] = { 0x45, 0x66, 0x66, 0x52, 0x65, 0x73, 0x49, 0x6E, 0x66, 0x6F, 0x00, 0x00 };
u8 lbl_803E8484[0x1C] = { 0x45, 0x66, 0x66, 0x65, 0x63, 0x74, 0x20, 0x25, 0x64, 0x20, 0x52, 0x65, 0x61, 0x64, 0x20, 0x45, 0x72, 0x72, 0x6F, 0x72, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
void *lbl_803E84A0[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8007519C, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_800754E8, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_80075644, (void *)fn_80093DC0 };
static S3 lbl_803E84E0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80075FBC };
static S3 lbl_803E84EC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80075FE8 };
static S3 lbl_803E84F8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80076030 };
static S3 lbl_803E8504 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80075B00 };

#pragma use_lmw_stmw on
void fn_800763E4(void) {
    extern const S3 lbl_803C9750;

    *(S3 *)(((u8 *)lbl_803E83F8) + 8) = lbl_803E84E0;
    *(S3 *)(((u8 *)lbl_803E83F8) + 0x1C) = lbl_803E84EC;
    *(S3 *)(((u8 *)lbl_803E83F8) + 0x30) = lbl_803E84F8;
    *(S3 *)(((u8 *)lbl_803E83F8) + 0x44) = lbl_803E8504;
    *(S3 *)(((u8 *)lbl_803E83F8) + 0x58) = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B309C)(void) = (void (*)(void))fn_800763E4;
#pragma force_active reset

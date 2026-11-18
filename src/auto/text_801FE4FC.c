// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern void *lbl_80409D48[];
extern void *lbl_80409DB0[];
extern void *lbl_80409DF0[];
extern void *lbl_80409E28[];
extern void *lbl_80409E34[];
extern void *lbl_80409E40[];
extern void *lbl_80409E4C[];
typedef struct { s32 x, y, z; } V3_1FE4FC;
typedef struct { u8 pad[8]; V3_1FE4FC v; } Ent_1FE4FC;
typedef struct { Ent_1FE4FC entries[5]; u8 pad[0x7C]; } Tbl_1FE4FC;

#pragma cplusplus off
extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_801FC480();
extern void fn_801FC54C();
extern void fn_801FCABC();
extern void fn_801FCB70();
extern void fn_801FD6E0();
extern void fn_801FDCA0();
extern void fn_801FDD8C();
extern void fn_801FDDD4();
extern void fn_801FE1AC();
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
extern u8 lbl_805745F0[];
extern u8 lbl_805745F8[];
extern u8 lbl_80574600[];
extern u8 lbl_80574608[];
extern u8 lbl_80574610[];
#pragma cplusplus reset
void *lbl_80409D48[0x1A] = { (void *)0x00000001, (void *)&lbl_805745F0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_805745F8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)&lbl_80574600, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x100A1000, (void *)&lbl_80574608, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574610, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80409DB0[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801FCB70, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_801FD6E0, (void *)fn_80093DC0 };
void *lbl_80409DF0[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801FC480, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801FC54C, (void *)fn_803ABC6C, (void *)fn_801FCABC, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };
void *lbl_80409E28[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FDCA0 };
void *lbl_80409E34[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FDD8C };
void *lbl_80409E40[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FDDD4 };
void *lbl_80409E4C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FE1AC };
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma push
#pragma pool_data on
void fn_801FE4FC(void) {
    extern const V3_1FE4FC lbl_803C9750;
    (*(Tbl_1FE4FC *)((u8 *)lbl_80409D48)).entries[0].v = (*(V3_1FE4FC *)((u8 *)lbl_80409E28));
    (*(Tbl_1FE4FC *)((u8 *)lbl_80409D48)).entries[1].v = (*(V3_1FE4FC *)((u8 *)lbl_80409E34));
    (*(Tbl_1FE4FC *)((u8 *)lbl_80409D48)).entries[2].v = (*(V3_1FE4FC *)((u8 *)lbl_80409E40));
    (*(Tbl_1FE4FC *)((u8 *)lbl_80409D48)).entries[3].v = (*(V3_1FE4FC *)((u8 *)lbl_80409E4C));
    (*(Tbl_1FE4FC *)((u8 *)lbl_80409D48)).entries[4].v = lbl_803C9750;
}
#pragma pop

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3174)(void) = (void (*)(void))fn_801FE4FC;
#pragma force_active reset


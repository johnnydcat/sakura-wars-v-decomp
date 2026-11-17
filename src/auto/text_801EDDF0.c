// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Entry801EDDF0 { u8 *name; s32 id; s32 flag; } Entry801EDDF0;
typedef struct Tbl801EDDF0 {
 Entry801EDDF0 A[4];
 Entry801EDDF0 E[7];
 u8 pad84[4];
 Entry801EDDF0 B[2];
 Entry801EDDF0 C[36];
 Entry801EDDF0 D[9];
 u8 pad2BC[4];
} Tbl801EDDF0;
extern Tbl801EDDF0 lbl_8044B898;
#define tblA_801EDDF0 lbl_8044B898.A
#define tblE_801EDDF0 lbl_8044B898.E
#define tblB_801EDDF0 lbl_8044B898.B
#define tblC_801EDDF0 lbl_8044B898.C
#define tblD_801EDDF0 lbl_8044B898.D

#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void InitEntry801EDDF0(Entry801EDDF0 *entry, u8 *name, s32 id) {
 entry->id=id; entry->name=name; entry->flag=1;
}
#pragma pop
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma cplusplus on
#pragma scheduling 750
extern "C" void fn_801EDDF0(void) {
    extern u8 lbl_803C66C8[];
    u8 *s = lbl_803C66C8;
s32 one=1, two=2, four=4;
#define A tblA_801EDDF0
#define E tblE_801EDDF0
#define B tblB_801EDDF0
#define C tblC_801EDDF0
#define D tblD_801EDDF0
    A[0].name = s + 0x187; A[0].id = -1; A[0].flag = one;
    A[1].name = s + 0x18F; A[1].id = 0; A[1].flag = one;
    A[2].id = one; A[2].name = s + 0x193; A[2].flag = one;
    A[3].id = two; A[3].name = s + 0x199; A[3].flag = one;
    E[0].id = 0; E[0].name = s + 0x19D; E[0].flag = one;
    E[1].id = one; E[1].name = s + 0x1A5; E[1].flag = one;
    E[2].id = two; E[2].name = s + 0x1AD; E[2].flag = one;
    E[3].id = 3; E[3].name = s + 0x1B4; E[3].flag = one;
    E[4].id = four; E[4].name = s + 0x1BD; E[4].flag = one;
    E[5].id = 5; E[5].name = s + 0x1C3; E[5].flag = one;
    E[6].id = 6; E[6].name = s + 0x1C8; E[6].flag = one;
    B[0].name = s + 0x1D2; B[0].id = one; B[0].flag = one;
    B[1].name = s + 0x1DA; B[1].id = four; B[1].flag = one;
    C[0].flag = one; C[0].name = s + 0x19D; C[0].id = 100;
    C[1].flag = one; C[1].name = s + 0x1DF; C[1].id = 101;
    C[2].flag = one; C[2].name = s + 0x1E4; C[2].id = 102;
    C[3].flag = one; C[3].name = s + 0x1EC; C[3].id = 103;
    C[4].flag = one; C[4].name = s + 0x1F2; C[4].id = 104;
    C[5].flag = one; C[5].name = s + 0x1F8; C[5].id = 105;
    C[6].flag = one; C[6].name = s + 0x1FF; C[6].id = 106;
    C[7].flag = one; C[7].name = s + 0x1A5; C[7].id = 200;
    C[8].flag = one; C[8].name = s + 0x208; C[8].id = 201;
    C[9].flag = one; C[9].name = s + 0x212; C[9].id = 202;
    C[10].flag = one; C[10].name = s + 0x21A; C[10].id = 203;
    C[11].flag = one; C[11].name = s + 0x221; C[11].id = 204;
    C[12].flag = one; C[12].name = s + 0x229; C[12].id = 205;
    C[13].flag = one; C[13].name = s + 0x1AD; C[13].id = 300;
    C[14].flag = one; C[14].name = s + 0x22F; C[14].id = 301;
    C[15].flag = one; C[15].name = s + 0x238; C[15].id = 302;
    C[16].flag = one; C[16].name = s + 0x23C; C[16].id = 303;
    C[17].flag = one; C[17].name = s + 0x243; C[17].id = 304;
    C[18].flag = one; C[18].name = s + 0x24B; C[18].id = 400;
    C[19].flag = one; C[19].name = s + 0x253; C[19].id = 401;
    C[20].flag = one; C[20].name = s + 0x25B; C[20].id = 402;
    C[21].flag = one; C[21].name = s + 0x266; C[21].id = 403;
    C[22].flag = one; C[22].name = s + 0x273; C[22].id = 404;
    C[23].flag = one; C[23].name = s + 0x27D; C[23].id = 405;
    C[24].flag = one; C[24].name = s + 0x1BD; C[24].id = 500;
    C[25].flag = one; C[25].name = s + 0x282; C[25].id = 502;
    C[26].flag = one; C[26].name = s + 0x28C; C[26].id = 503;
    C[27].flag = one; C[27].name = s + 0x292; C[27].id = 504;
    C[28].flag = one; C[28].name = s + 0x29D; C[28].id = 505;
    C[29].flag = one; C[29].name = s + 0x2A5; C[29].id = 506;
    C[30].flag = one; C[30].name = s + 0x1C3; C[30].id = 600;
    C[31].flag = one; C[31].name = s + 0x2AA; C[31].id = 601;
    C[32].flag = one; C[32].name = s + 0x2B2; C[32].id = 602;
    C[33].flag = one; C[33].name = s + 0x2B8; C[33].id = 603;
    C[34].flag = one; C[34].name = s + 0x2C0; C[34].id = 604;
    C[35].flag = one; C[35].name = s + 0x2CA; C[35].id = 605;
    D[0].name = s + 0x2D3; D[0].flag = one; D[0].id = one;
    D[1].name = s + 0x2DA; D[1].flag = one; D[1].id = two;
    D[2].name = s + 0x2E1; D[2].flag = one; D[2].id = 3;
    D[3].name = s + 0x1F8; D[3].flag = one; D[3].id = four;
    D[4].name = s + 0x243; D[4].flag = one; D[4].id = 5;
    D[5].name = s + 0x27D; D[5].flag = one; D[5].id = 6;
    D[6].name = s + 0x229; D[6].flag = one; D[6].id = 7;
    D[7].name = s + 0x21A; D[7].flag = one; D[7].id = 8;
    D[8].name = s + 0x2E6; D[8].flag = one; D[8].id = 9;
}
#pragma pop
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B316C)(void) = fn_801EDDF0;
#pragma force_active reset

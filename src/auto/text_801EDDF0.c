// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Entry801EDDF0 { u8 *name; s32 id; s32 flag; } Entry801EDDF0;
static Entry801EDDF0 tblA_801EDDF0[4];
static Entry801EDDF0 tblE_801EDDF0[7];
static Entry801EDDF0 tblB_801EDDF0[2];
static Entry801EDDF0 tblC_801EDDF0[36];
static Entry801EDDF0 tblD_801EDDF0[9];

#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void InitEntry801EDDF0(Entry801EDDF0 *entry, u8 *name, s32 id) {
 entry->id=id; entry->name=name; entry->flag=1;
}
static inline void InitEntryId801EDDF0(s32 id, u8 *name, Entry801EDDF0 *entry) {
 entry->id=id; entry->name=name; entry->flag=1;
}
#pragma pop
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma scheduling 7400
#pragma use_lmw_stmw on
void fn_801EDDF0(void) {
    extern u8 lbl_803C66C8[];
    u8 *s = lbl_803C66C8;
#define A tblA_801EDDF0
#define E tblE_801EDDF0
#define B tblB_801EDDF0
#define C tblC_801EDDF0
#define D tblD_801EDDF0
    InitEntry801EDDF0(&A[0], s + 0x187, -1);
    InitEntry801EDDF0(&A[1], s + 0x18F, 0);
    InitEntry801EDDF0(&A[2], s + 0x193, 1);
    InitEntry801EDDF0(&A[3], s + 0x199, 2);
    InitEntry801EDDF0(&E[0], s + 0x19D, 0);
    InitEntry801EDDF0(&E[1], s + 0x1A5, 1);
    InitEntry801EDDF0(&E[2], s + 0x1AD, 2);
    InitEntry801EDDF0(&E[3], s + 0x1B4, 3);
    InitEntry801EDDF0(&E[4], s + 0x1BD, 4);
    InitEntry801EDDF0(&E[5], s + 0x1C3, 5);
    InitEntry801EDDF0(&E[6], s + 0x1C8, 6);
    InitEntry801EDDF0(&B[0], s + 0x1D2, 1);
    InitEntry801EDDF0(&B[1], s + 0x1DA, 4);
    InitEntry801EDDF0(&C[0], s + 0x19D, 100);
    InitEntry801EDDF0(&C[1], s + 0x1DF, 101);
    InitEntry801EDDF0(&C[2], s + 0x1E4, 102);
    InitEntry801EDDF0(&C[3], s + 0x1EC, 103);
    InitEntry801EDDF0(&C[4], s + 0x1F2, 104);
    InitEntry801EDDF0(&C[5], s + 0x1F8, 105);
    InitEntry801EDDF0(&C[6], s + 0x1FF, 106);
    InitEntry801EDDF0(&C[7], s + 0x1A5, 200);
    InitEntry801EDDF0(&C[8], s + 0x208, 201);
    InitEntry801EDDF0(&C[9], s + 0x212, 202);
    InitEntry801EDDF0(&C[10], s + 0x21A, 203);
    InitEntry801EDDF0(&C[11], s + 0x221, 204);
    InitEntry801EDDF0(&C[12], s + 0x229, 205);
    InitEntry801EDDF0(&C[13], s + 0x1AD, 300);
    InitEntry801EDDF0(&C[14], s + 0x22F, 301);
    InitEntry801EDDF0(&C[15], s + 0x238, 302);
    InitEntry801EDDF0(&C[16], s + 0x23C, 303);
    InitEntry801EDDF0(&C[17], s + 0x243, 304);
    InitEntry801EDDF0(&C[18], s + 0x24B, 400);
    InitEntry801EDDF0(&C[19], s + 0x253, 401);
    InitEntry801EDDF0(&C[20], s + 0x25B, 402);
    InitEntry801EDDF0(&C[21], s + 0x266, 403);
    InitEntry801EDDF0(&C[22], s + 0x273, 404);
    InitEntry801EDDF0(&C[23], s + 0x27D, 405);
    InitEntry801EDDF0(&C[24], s + 0x1BD, 500);
    InitEntry801EDDF0(&C[25], s + 0x282, 502);
    InitEntry801EDDF0(&C[26], s + 0x28C, 503);
    InitEntry801EDDF0(&C[27], s + 0x292, 504);
    InitEntry801EDDF0(&C[28], s + 0x29D, 505);
    InitEntry801EDDF0(&C[29], s + 0x2A5, 506);
    InitEntry801EDDF0(&C[30], s + 0x1C3, 600);
    InitEntry801EDDF0(&C[31], s + 0x2AA, 601);
    InitEntry801EDDF0(&C[32], s + 0x2B2, 602);
    InitEntry801EDDF0(&C[33], s + 0x2B8, 603);
    InitEntry801EDDF0(&C[34], s + 0x2C0, 604);
    InitEntry801EDDF0(&C[35], s + 0x2CA, 605);
    InitEntry801EDDF0(&D[0], s + 0x2D3, 1);
    InitEntry801EDDF0(&D[1], s + 0x2DA, 2);
    InitEntry801EDDF0(&D[2], s + 0x2E1, 3);
    InitEntry801EDDF0(&D[3], s + 0x1F8, 4);
    InitEntry801EDDF0(&D[4], s + 0x243, 5);
    InitEntry801EDDF0(&D[5], s + 0x27D, 6);
    InitEntry801EDDF0(&D[6], s + 0x229, 7);
    InitEntry801EDDF0(&D[7], s + 0x21A, 8);
    InitEntry801EDDF0(&D[8], s + 0x2E6, 9);
}
#pragma pop

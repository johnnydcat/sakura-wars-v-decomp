// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Entry801EDDF0 { u8 *name; s32 id; s32 flag; } Entry801EDDF0;
extern Entry801EDDF0 lbl_8044B898[];
#define lbl_8044B8C8 ((Entry801EDDF0 *)((u8 *)lbl_8044B898 + 0x30))
#define lbl_8044B920 ((Entry801EDDF0 *)((u8 *)lbl_8044B898 + 0x88))
#define lbl_8044B938 ((Entry801EDDF0 *)((u8 *)lbl_8044B898 + 0xA0))
#define lbl_8044BAE8 ((Entry801EDDF0 *)((u8 *)lbl_8044B898 + 0x250))
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void InitTables801EDDF0(Entry801EDDF0 *A, Entry801EDDF0 *E, Entry801EDDF0 *B, Entry801EDDF0 *C, Entry801EDDF0 *D, u8 *s) {
    A[0].name = s + 0x187; A[0].id = -1; A[0].flag = 1;
    A[1].name = s + 0x18F; A[1].id = 0; A[1].flag = 1;
    A[2].id = 1; A[2].name = s + 0x193; A[2].flag = 1;
    A[3].id = 2; A[3].name = s + 0x199; A[3].flag = 1;
    E[0].id = 0; E[0].name = s + 0x19D; E[0].flag = 1;
    E[1].id = 1; E[1].name = s + 0x1A5; E[1].flag = 1;
    E[2].id = 2; E[2].name = s + 0x1AD; E[2].flag = 1;
    E[3].id = 3; E[3].name = s + 0x1B4; E[3].flag = 1;
    E[4].id = 4; E[4].name = s + 0x1BD; E[4].flag = 1;
    E[5].id = 5; E[5].name = s + 0x1C3; E[5].flag = 1;
    E[6].id = 6; E[6].name = s + 0x1C8; E[6].flag = 1;
    B[0].name = s + 0x1D2; B[0].id = 1; B[0].flag = 1;
    B[1].name = s + 0x1DA; B[1].id = 4; B[1].flag = 1;
    C[0].name = s + 0x19D; C[0].id = 100; C[0].flag = 1;
    C[1].name = s + 0x1DF; C[1].id = 101; C[1].flag = 1;
    C[2].name = s + 0x1E4; C[2].id = 102; C[2].flag = 1;
    C[3].name = s + 0x1EC; C[3].id = 103; C[3].flag = 1;
    C[4].name = s + 0x1F2; C[4].id = 104; C[4].flag = 1;
    C[5].name = s + 0x1F8; C[5].id = 105; C[5].flag = 1;
    C[6].name = s + 0x1FF; C[6].id = 106; C[6].flag = 1;
    C[7].name = s + 0x1A5; C[7].id = 200; C[7].flag = 1;
    C[8].name = s + 0x208; C[8].id = 201; C[8].flag = 1;
    C[9].name = s + 0x212; C[9].id = 202; C[9].flag = 1;
    C[10].name = s + 0x21A; C[10].id = 203; C[10].flag = 1;
    C[11].name = s + 0x221; C[11].id = 204; C[11].flag = 1;
    C[12].name = s + 0x229; C[12].id = 205; C[12].flag = 1;
    C[13].name = s + 0x1AD; C[13].id = 300; C[13].flag = 1;
    C[14].name = s + 0x22F; C[14].id = 301; C[14].flag = 1;
    C[15].name = s + 0x238; C[15].id = 302; C[15].flag = 1;
    C[16].name = s + 0x23C; C[16].id = 303; C[16].flag = 1;
    C[17].name = s + 0x243; C[17].id = 304; C[17].flag = 1;
    C[18].name = s + 0x24B; C[18].id = 400; C[18].flag = 1;
    C[19].name = s + 0x253; C[19].id = 401; C[19].flag = 1;
    C[20].name = s + 0x25B; C[20].id = 402; C[20].flag = 1;
    C[21].name = s + 0x266; C[21].id = 403; C[21].flag = 1;
    C[22].name = s + 0x273; C[22].id = 404; C[22].flag = 1;
    C[23].name = s + 0x27D; C[23].id = 405; C[23].flag = 1;
    C[24].name = s + 0x1BD; C[24].id = 500; C[24].flag = 1;
    C[25].name = s + 0x282; C[25].id = 502; C[25].flag = 1;
    C[26].name = s + 0x28C; C[26].id = 503; C[26].flag = 1;
    C[27].name = s + 0x292; C[27].id = 504; C[27].flag = 1;
    C[28].name = s + 0x29D; C[28].id = 505; C[28].flag = 1;
    C[29].name = s + 0x2A5; C[29].id = 506; C[29].flag = 1;
    C[30].name = s + 0x1C3; C[30].id = 600; C[30].flag = 1;
    C[31].name = s + 0x2AA; C[31].id = 601; C[31].flag = 1;
    C[32].name = s + 0x2B2; C[32].id = 602; C[32].flag = 1;
    C[33].name = s + 0x2B8; C[33].id = 603; C[33].flag = 1;
    C[34].name = s + 0x2C0; C[34].id = 604; C[34].flag = 1;
    C[35].name = s + 0x2CA; C[35].id = 605; C[35].flag = 1;
    D[0].name = s + 0x2D3; D[0].id = 1; D[0].flag = 1;
    D[1].name = s + 0x2DA; D[1].id = 2; D[1].flag = 1;
    D[2].name = s + 0x2E1; D[2].id = 3; D[2].flag = 1;
    D[3].name = s + 0x1F8; D[3].id = 4; D[3].flag = 1;
    D[4].name = s + 0x243; D[4].id = 5; D[4].flag = 1;
    D[5].name = s + 0x27D; D[5].id = 6; D[5].flag = 1;
    D[6].name = s + 0x229; D[6].id = 7; D[6].flag = 1;
    D[7].name = s + 0x21A; D[7].id = 8; D[7].flag = 1;
    D[8].name = s + 0x2E6; D[8].id = 9; D[8].flag = 1;
}
#pragma pop
#define tblA_801EDDF0 lbl_8044B898
#define tblE_801EDDF0 lbl_8044B8C8
#define tblB_801EDDF0 lbl_8044B920
#define tblC_801EDDF0 lbl_8044B938
#define tblD_801EDDF0 lbl_8044BAE8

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
#pragma scheduling reset
#pragma use_lmw_stmw on
void fn_801EDDF0(void) {
    extern u8 lbl_803C66C8[];
    u8 *s = lbl_803C66C8;
#define A lbl_8044B898
#define E lbl_8044B8C8
#define B lbl_8044B920
#define C lbl_8044B938
#define D lbl_8044BAE8
    A[0].name = s + 0x187; A[0].id = -1; A[0].flag = 1;
    A[1].name = s + 0x18F; A[1].id = 0; A[1].flag = 1;
    A[2].id = 1; A[2].name = s + 0x193; A[2].flag = 1;
    A[3].id = 2; A[3].name = s + 0x199; A[3].flag = 1;
    E[0].id = 0; E[0].name = s + 0x19D; E[0].flag = 1;
    E[1].id = 1; E[1].name = s + 0x1A5; E[1].flag = 1;
    E[2].id = 2; E[2].name = s + 0x1AD; E[2].flag = 1;
    E[3].id = 3; E[3].name = s + 0x1B4; E[3].flag = 1;
    E[4].id = 4; E[4].name = s + 0x1BD; E[4].flag = 1;
    E[5].id = 5; E[5].name = s + 0x1C3; E[5].flag = 1;
    E[6].id = 6; E[6].name = s + 0x1C8; E[6].flag = 1;
    B[0].name = s + 0x1D2; B[0].id = 1; B[0].flag = 1;
    B[1].name = s + 0x1DA; B[1].id = 4; B[1].flag = 1;
    C[0].name = s + 0x19D; C[0].id = 100; C[0].flag = 1;
    C[1].name = s + 0x1DF; C[1].id = 101; C[1].flag = 1;
    C[2].name = s + 0x1E4; C[2].id = 102; C[2].flag = 1;
    C[3].name = s + 0x1EC; C[3].id = 103; C[3].flag = 1;
    C[4].name = s + 0x1F2; C[4].id = 104; C[4].flag = 1;
    C[5].name = s + 0x1F8; C[5].id = 105; C[5].flag = 1;
    C[6].name = s + 0x1FF; C[6].id = 106; C[6].flag = 1;
    C[7].name = s + 0x1A5; C[7].id = 200; C[7].flag = 1;
    C[8].name = s + 0x208; C[8].id = 201; C[8].flag = 1;
    C[9].name = s + 0x212; C[9].id = 202; C[9].flag = 1;
    C[10].name = s + 0x21A; C[10].id = 203; C[10].flag = 1;
    C[11].name = s + 0x221; C[11].id = 204; C[11].flag = 1;
    C[12].name = s + 0x229; C[12].id = 205; C[12].flag = 1;
    C[13].name = s + 0x1AD; C[13].id = 300; C[13].flag = 1;
    C[14].name = s + 0x22F; C[14].id = 301; C[14].flag = 1;
    C[15].name = s + 0x238; C[15].id = 302; C[15].flag = 1;
    C[16].name = s + 0x23C; C[16].id = 303; C[16].flag = 1;
    C[17].name = s + 0x243; C[17].id = 304; C[17].flag = 1;
    C[18].name = s + 0x24B; C[18].id = 400; C[18].flag = 1;
    C[19].name = s + 0x253; C[19].id = 401; C[19].flag = 1;
    C[20].name = s + 0x25B; C[20].id = 402; C[20].flag = 1;
    C[21].name = s + 0x266; C[21].id = 403; C[21].flag = 1;
    C[22].name = s + 0x273; C[22].id = 404; C[22].flag = 1;
    C[23].name = s + 0x27D; C[23].id = 405; C[23].flag = 1;
    C[24].name = s + 0x1BD; C[24].id = 500; C[24].flag = 1;
    C[25].name = s + 0x282; C[25].id = 502; C[25].flag = 1;
    C[26].name = s + 0x28C; C[26].id = 503; C[26].flag = 1;
    C[27].name = s + 0x292; C[27].id = 504; C[27].flag = 1;
    C[28].name = s + 0x29D; C[28].id = 505; C[28].flag = 1;
    C[29].name = s + 0x2A5; C[29].id = 506; C[29].flag = 1;
    C[30].name = s + 0x1C3; C[30].id = 600; C[30].flag = 1;
    C[31].name = s + 0x2AA; C[31].id = 601; C[31].flag = 1;
    C[32].name = s + 0x2B2; C[32].id = 602; C[32].flag = 1;
    C[33].name = s + 0x2B8; C[33].id = 603; C[33].flag = 1;
    C[34].name = s + 0x2C0; C[34].id = 604; C[34].flag = 1;
    C[35].name = s + 0x2CA; C[35].id = 605; C[35].flag = 1;
    D[0].name = s + 0x2D3; D[0].id = 1; D[0].flag = 1;
    D[1].name = s + 0x2DA; D[1].id = 2; D[1].flag = 1;
    D[2].name = s + 0x2E1; D[2].id = 3; D[2].flag = 1;
    D[3].name = s + 0x1F8; D[3].id = 4; D[3].flag = 1;
    D[4].name = s + 0x243; D[4].id = 5; D[4].flag = 1;
    D[5].name = s + 0x27D; D[5].id = 6; D[5].flag = 1;
    D[6].name = s + 0x229; D[6].id = 7; D[6].flag = 1;
    D[7].name = s + 0x21A; D[7].id = 8; D[7].flag = 1;
    D[8].name = s + 0x2E6; D[8].id = 9; D[8].flag = 1;
}
#pragma pop

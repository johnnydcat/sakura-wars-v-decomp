// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Entry801EDDF0 { u8 *name; s32 id; s32 flag; } Entry801EDDF0;
static Entry801EDDF0 tblA_801EDDF0[4];
static Entry801EDDF0 tblE_801EDDF0[7];
static Entry801EDDF0 tblB_801EDDF0[2];
static Entry801EDDF0 tblC_801EDDF0[36];
static Entry801EDDF0 tblD_801EDDF0[9];

#pragma use_lmw_stmw on
void fn_801EDDF0(void) {
    typedef struct { u8 *name; s32 id; s32 flag; } Entry;
    extern u8 lbl_803C66C8[];
    extern u8 lbl_8044B898[];
    Entry *a = (Entry *)lbl_8044B898;
    Entry *e = (Entry *)(lbl_8044B898 + 0x30);
    Entry *b = (Entry *)(lbl_8044B898 + 0x88);
    Entry *c = (Entry *)(lbl_8044B898 + 0xA0);
    Entry *d = (Entry *)(lbl_8044B898 + 0x250);
    u8 *s = lbl_803C66C8;

    a[0].name = s + 0x187; a[0].id = -1; a[0].flag = 1;
    a[1].name = s + 0x18F; a[1].id = 0; a[1].flag = 1;
    a[2].name = s + 0x193; a[2].id = 1; a[2].flag = 1;
    a[3].name = s + 0x199; a[3].id = 2; a[3].flag = 1;
    e[0].name = s + 0x19D; e[0].id = 0; e[0].flag = 1;
    e[1].name = s + 0x1A5; e[1].id = 1; e[1].flag = 1;
    e[2].name = s + 0x1AD; e[2].id = 2; e[2].flag = 1;
    e[3].name = s + 0x1B4; e[3].id = 3; e[3].flag = 1;
    e[4].name = s + 0x1BD; e[4].id = 4; e[4].flag = 1;
    e[5].name = s + 0x1C3; e[5].id = 5; e[5].flag = 1;
    e[6].name = s + 0x1C8; e[6].id = 6; e[6].flag = 1;

    b[0].name = s + 0x1D2; b[0].id = 1; b[0].flag = 1;
    b[1].name = s + 0x1DA; b[1].id = 4; b[1].flag = 1;

    c[0].name = s + 0x19D; c[0].id = 100; c[0].flag = 1;
    c[1].name = s + 0x1DF; c[1].id = 101; c[1].flag = 1;
    c[2].name = s + 0x1E4; c[2].id = 102; c[2].flag = 1;
    c[3].name = s + 0x1EC; c[3].id = 103; c[3].flag = 1;
    c[4].name = s + 0x1F2; c[4].id = 104; c[4].flag = 1;
    c[5].name = s + 0x1F8; c[5].id = 105; c[5].flag = 1;
    c[6].name = s + 0x1FF; c[6].id = 106; c[6].flag = 1;
    c[7].name = s + 0x1A5; c[7].id = 200; c[7].flag = 1;
    c[8].name = s + 0x208; c[8].id = 201; c[8].flag = 1;
    c[9].name = s + 0x212; c[9].id = 202; c[9].flag = 1;
    c[10].name = s + 0x21A; c[10].id = 203; c[10].flag = 1;
    c[11].name = s + 0x221; c[11].id = 204; c[11].flag = 1;
    c[12].name = s + 0x229; c[12].id = 205; c[12].flag = 1;
    c[13].name = s + 0x1AD; c[13].id = 300; c[13].flag = 1;
    c[14].name = s + 0x22F; c[14].id = 301; c[14].flag = 1;
    c[15].name = s + 0x238; c[15].id = 302; c[15].flag = 1;
    c[16].name = s + 0x23C; c[16].id = 303; c[16].flag = 1;
    c[17].name = s + 0x243; c[17].id = 304; c[17].flag = 1;
    c[18].name = s + 0x24B; c[18].id = 400; c[18].flag = 1;
    c[19].name = s + 0x253; c[19].id = 401; c[19].flag = 1;
    c[20].name = s + 0x25B; c[20].id = 402; c[20].flag = 1;
    c[21].name = s + 0x266; c[21].id = 403; c[21].flag = 1;
    c[22].name = s + 0x273; c[22].id = 404; c[22].flag = 1;
    c[23].name = s + 0x27D; c[23].id = 405; c[23].flag = 1;
    c[24].name = s + 0x1BD; c[24].id = 500; c[24].flag = 1;
    c[25].name = s + 0x282; c[25].id = 502; c[25].flag = 1;
    c[26].name = s + 0x28C; c[26].id = 503; c[26].flag = 1;
    c[27].name = s + 0x292; c[27].id = 504; c[27].flag = 1;
    c[28].name = s + 0x29D; c[28].id = 505; c[28].flag = 1;
    c[29].name = s + 0x2A5; c[29].id = 506; c[29].flag = 1;
    c[30].name = s + 0x1C3; c[30].id = 600; c[30].flag = 1;
    c[31].name = s + 0x2AA; c[31].id = 601; c[31].flag = 1;
    c[32].name = s + 0x2B2; c[32].id = 602; c[32].flag = 1;
    c[33].name = s + 0x2B8; c[33].id = 603; c[33].flag = 1;
    c[34].name = s + 0x2C0; c[34].id = 604; c[34].flag = 1;
    c[35].name = s + 0x2CA; c[35].id = 605; c[35].flag = 1;

    d[0].name = s + 0x2D3; d[0].id = 1; d[0].flag = 1;
    d[1].name = s + 0x2DA; d[1].id = 2; d[1].flag = 1;
    d[2].name = s + 0x2E1; d[2].id = 3; d[2].flag = 1;
    d[3].name = s + 0x1F8; d[3].id = 4; d[3].flag = 1;
    d[4].name = s + 0x243; d[4].id = 5; d[4].flag = 1;
    d[5].name = s + 0x27D; d[5].id = 6; d[5].flag = 1;
    d[6].name = s + 0x229; d[6].id = 7; d[6].flag = 1;
    d[7].name = s + 0x21A; d[7].id = 8; d[7].flag = 1;
    d[8].name = s + 0x2E6; d[8].id = 9; d[8].flag = 1;
}
#pragma use_lmw_stmw reset

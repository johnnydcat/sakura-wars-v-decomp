// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    char *name;
    s32 id;
    s32 flag;
} NameEntry;

#pragma use_lmw_stmw on
void fn_801FF168(void) {
    extern char lbl_803C8DD8[];
    extern s32 lbl_8044BB58[];
    char *s = lbl_803C8DD8;
    s32 *p = lbl_8044BB58;
    M2C_FIELD(p, char **, 0) = s + 0x1B3;
    p[1] = 1;
    p[2] = 1;
    M2C_FIELD(p, char **, 0xC) = s + 0x1BB;
    p[4] = 2;
    p[5] = 1;
    M2C_FIELD(p, char **, 0x18) = s + 0x1C3;
    p[7] = 3;
    p[8] = 1;
    M2C_FIELD(p, char **, 0x24) = s + 0x1CB;
    p[10] = 4;
    p[11] = 1;
    M2C_FIELD(p, char **, 0x30) = s + 0x1D3;
    p[13] = 5;
    p[14] = 1;
    M2C_FIELD(p, char **, 0x3C) = s + 0x1DB;
    p[16] = 6;
    p[17] = 1;
    M2C_FIELD(p, char **, 0x48) = s + 0x1E3;
    p[19] = 7;
    p[20] = 1;
}
#pragma use_lmw_stmw reset

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    char *name;
    s32 id;
    s32 flag;
} NameEntry;

NameEntry lbl_8044BB58[7];

static inline void NameEntry_init(NameEntry *e, char *name, s32 id, s32 flag) {
    e->name = name;
    e->id = id;
    e->flag = flag;
}

#pragma use_lmw_stmw on
void fn_801FF168(void) {
    extern char lbl_803C8DD8[];
    extern NameEntry lbl_8044BB58[7];
    char *n6, *n5, *n4, *n3, *n2, *n1, *n0;
    NameEntry *p;
    n0 = lbl_803C8DD8 + 0x1B3;
    p = lbl_8044BB58;
    n1 = lbl_803C8DD8 + 0x1BB;
    n2 = lbl_803C8DD8 + 0x1C3;
    n3 = lbl_803C8DD8 + 0x1CB;
    n4 = lbl_803C8DD8 + 0x1D3;
    n5 = lbl_803C8DD8 + 0x1DB;
    n6 = lbl_803C8DD8 + 0x1E3;
    p[0].name = n0;
    p[0].id = 1;
    p[0].flag = 1;
    p[1].name = n1;
    p[1].id = 2;
    p[1].flag = 1;
    p[2].name = n2;
    p[2].id = 3;
    p[2].flag = 1;
    p[3].name = n3;
    p[3].id = 4;
    p[3].flag = 1;
    p[4].name = n4;
    p[4].id = 5;
    p[4].flag = 1;
    p[5].name = n5;
    p[5].id = 6;
    p[5].flag = 1;
    p[6].name = n6;
    p[6].id = 7;
    p[6].flag = 1;
}
#pragma use_lmw_stmw reset

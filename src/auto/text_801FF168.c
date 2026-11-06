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
#pragma push
#pragma scheduling 750
void fn_801FF168(void) {
    extern char lbl_803C8DD8[];
    char *n3 = lbl_803C8DD8 + 0x1C3;
    char *n4 = lbl_803C8DD8 + 0x1CB;
    char *n5 = lbl_803C8DD8 + 0x1D3;
    char *n6 = lbl_803C8DD8 + 0x1DB;
    char *n7 = lbl_803C8DD8 + 0x1E3;
    char *n1 = lbl_803C8DD8 + 0x1B3;
    char *n2 = lbl_803C8DD8 + 0x1BB;

    lbl_8044BB58[0].name = n1;
    lbl_8044BB58[0].id = 1;
    lbl_8044BB58[0].flag = 1;
    lbl_8044BB58[1].name = n2;
    lbl_8044BB58[1].id = 2;
    lbl_8044BB58[1].flag = 1;
    lbl_8044BB58[2].name = n3;
    lbl_8044BB58[2].id = 3;
    lbl_8044BB58[2].flag = 1;
    lbl_8044BB58[3].name = n4;
    lbl_8044BB58[3].id = 4;
    lbl_8044BB58[3].flag = 1;
    lbl_8044BB58[4].name = n5;
    lbl_8044BB58[4].id = 5;
    lbl_8044BB58[4].flag = 1;
    lbl_8044BB58[5].name = n6;
    lbl_8044BB58[5].id = 6;
    lbl_8044BB58[5].flag = 1;
    lbl_8044BB58[6].name = n7;
    lbl_8044BB58[6].id = 7;
    lbl_8044BB58[6].flag = 1;
}
#pragma pop
#pragma use_lmw_stmw reset

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    char *name;
    s32 id;
    s32 flag;
} NameEntry;

typedef struct {
    NameEntry e[7];
    s32 unk54;
} NameEntryTable;

NameEntryTable lbl_8044BB58;
#define lbl_8044BB58 lbl_8044BB58.e

static inline void NameEntry_init(char *name, s32 id, s32 flag, NameEntry *e) {
    e->name = name;
    e->id = id;
    e->flag = flag;
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma global_optimizer off
#pragma global_optimizer on
void fn_801FF168(void)
{
  extern char lbl_803C8DD8[];
  char *s = lbl_803C8DD8;
  char *n0 = s + 0x1b3;
  char *n1 = s + 0x1bb;
  char *n2 = s + 0x1c3;
  char *n3 = s + 0x1cb;
  char *n4 = s + 0x1d3;
  char *n5 = s + 0x1db;
  char *n6 = s + 0x1e3;

  lbl_8044BB58[0].name = n0;
  lbl_8044BB58[1].name = n1;
  lbl_8044BB58[0].id = 1;
  lbl_8044BB58[0].flag = 1;
  lbl_8044BB58[1].name = n1;
  lbl_8044BB58[1].id = 2;
  lbl_8044BB58[1].flag = 1;
  lbl_8044BB58[2].name = n2;
  lbl_8044BB58[2].id = 3;
  lbl_8044BB58[2].flag = 1;
  lbl_8044BB58[3].name = n3;
  lbl_8044BB58[3].id = 4;
  lbl_8044BB58[3].flag = 1;
  lbl_8044BB58[4].name = n4;
  lbl_8044BB58[4].id = 5;
  lbl_8044BB58[4].flag = 1;
  lbl_8044BB58[5].name = n5;
  lbl_8044BB58[5].id = 6;
  lbl_8044BB58[5].flag = 1;
  lbl_8044BB58[6].name = n6;
  lbl_8044BB58[6].id = 7;
  lbl_8044BB58[6].flag = 1;
}
#pragma global_optimizer off
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3178)(void) = (void (*)(void))fn_801FF168;
#pragma force_active reset

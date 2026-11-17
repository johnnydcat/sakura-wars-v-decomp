// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    char *name;
    s32 id;
    s32 flag;
} NameEntry;

NameEntry lbl_8044BB58[7];

static inline void NameEntry_init(char *name, s32 id, s32 flag, NameEntry *e) {
    e->name = name;
    e->id = id;
    e->flag = flag;
}

static inline void NameEntry_set_ids(char *p) {
    *(s32 *)(p + 4) = 1;
    *(s32 *)(p + 8) = 1;
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma global_optimizer off
void fn_801FF168(void)
{
  extern char lbl_803C8DD8[];
  char *s = lbl_803C8DD8;
  char *n0 = s + 0x1b3;
  char *n2 = s + 0x1c3;
  char *n3 = s + 0x1cb;
  char *n4 = s + 0x1d3;
  char *n5 = s + 0x1db;
  char *n6 = s + 0x1e3;
  *(s32 *)((char *)lbl_8044BB58 + 8) = 1;
  *(s32 *)((char *)lbl_8044BB58 + 4) = 1;
  lbl_8044BB58[0].name = n0;
  lbl_8044BB58[1].name = s + 0x1bb;
  *(s32 *)((char *)lbl_8044BB58 + 0x10) = 2;
  *(s32 *)((char *)lbl_8044BB58 + 0x14) = 1;
  lbl_8044BB58[2].name = n2;
  *(s32 *)((char *)lbl_8044BB58 + 0x1c) = 3;
  *(s32 *)((char *)lbl_8044BB58 + 0x20) = 1;
  lbl_8044BB58[3].name = n3;
  *(s32 *)((char *)lbl_8044BB58 + 0x28) = 4;
  *(s32 *)((char *)lbl_8044BB58 + 0x2c) = 1;
  lbl_8044BB58[4].name = n4;
  *(s32 *)((char *)lbl_8044BB58 + 0x34) = 5;
  *(s32 *)((char *)lbl_8044BB58 + 0x38) = 1;
  lbl_8044BB58[5].name = n5;
  *(s32 *)((char *)lbl_8044BB58 + 0x40) = 6;
  *(s32 *)((char *)lbl_8044BB58 + 0x44) = 1;
  lbl_8044BB58[6].name = n6;
  *(s32 *)((char *)lbl_8044BB58 + 0x4c) = 7;
  *(s32 *)((char *)lbl_8044BB58 + 0x50) = 1;
}

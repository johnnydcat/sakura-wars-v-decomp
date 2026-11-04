// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct PartialArray {
    u8 *base;
    u32 size;
    u32 count;
    void (*dtor)(void *, s32);
    u32 done;
} PartialArray;

void fn_8000D810(void *);

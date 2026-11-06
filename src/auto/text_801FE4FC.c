// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct InitVec { u32 words[3]; } InitVec;

#pragma use_lmw_stmw on
void fn_801FE4FC(void) {
    typedef struct Vec {
        u32 words[3];
    } Vec;
    typedef struct Item {
        u8 pad0[8];
        Vec pos;
        u8 pad14[0];
    } Item;
    typedef struct Table {
        Item items[5];
        u8 pad[0xE0 - 5 * sizeof(Item)];
        Vec defaults[4];
    } Table;
    extern const Vec lbl_803C9750;
    extern Table lbl_80409D48;
    Table *table = &lbl_80409D48;
    Item *items = table->items;
    Vec *a = &table->defaults[0];
    Vec *b = &table->defaults[1];
    Vec *c = &table->defaults[2];
    Vec *d = &table->defaults[3];

    items[0].pos = *a;
    items[1].pos = *b;
    items[2].pos = *c;
    items[3].pos = *d;
    items[4].pos = lbl_803C9750;
}
#pragma use_lmw_stmw reset

/* Functions from 0x80065DF8 to 0x80065FB4, a part of text_80064BD8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* S80065DF8_item: pointer type inferred from use (tinf): fn_80065DF8:item */
#define S80065DF8_item_MEMBERS \
    s8 f0; \
    s8 f1; \
    s8 f2; \
    s8 f3;
typedef struct S80065DF8_item { S80065DF8_item_MEMBERS } S80065DF8_item;
/* structs of this unit (struct conversion, hgen) */

extern const char lbl_803B7D90[];

extern s32 lbl_8056FDA0;

M2C_UNK fn_8000ECA8(const void *arg0, ...);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_80065DF8(s32 arg0, s32 arg1, s32 arg2) {
 s32 fn_8037D184(s32,s32);
 s32 fn_8037D194(s32,s32);
 s32 fn_8037D1A4(s32,s32);
 s32 fn_8037D4B4(s32,s32);
 void fn_8037D40C(s32,void*,s32);
 u32 stats[8];
 s32 size,item;
 if(arg0) {
 if(arg1) fn_8000ECA8(lbl_803B7D90);
 else fn_8000ECA8(lbl_803B7D90+0xD);
 if(arg2) {
 for(item=fn_8037D4B4(arg0,0);item;item=fn_8037D1A4(item,0)) {
 size=fn_8037D184(item,0);
 fn_8000ECA8(lbl_803B7D90+0x26,fn_8037D194(item,0),item,size,
 ((S80065DF8_item *)item)->f0,((S80065DF8_item *)item)->f1,((S80065DF8_item *)item)->f2,((S80065DF8_item *)item)->f3);
 }
 fn_8000ECA8(lbl_803B7D90+0x56);
 }
 fn_8037D40C(arg0,stats,0);
 fn_8000ECA8(lbl_803B7D90+0x63,stats[0],stats[0]);
 fn_8000ECA8(lbl_803B7D90+0x7C,stats[2],stats[2]);
 fn_8000ECA8(lbl_803B7D90+0x95,stats[5],stats[5]);
 fn_8000ECA8(lbl_803B7D90+0xAE,stats[3],stats[3]);
 fn_8000ECA8(lbl_803B7D90+0xC7,stats[6],stats[6]);
 fn_8000ECA8(lbl_803B7D90+0xE0,stats[4],stats[4]);
 fn_8000ECA8(lbl_803B7D90+0xD);
 }
}

/* .rodata 0x803B7D78-0x803B7F48 */

const char lbl_803B7D90[0x100] =
    "---- %s ----\0------------------------\0Code:0x%08X, Adr:0x%08X, Size:%8d, Tag:%c%c%c%c\0"
    "------------\0    total: %10d (0x%08X)\0      use: %10d (0x%08X)\0     free: %10d (0x%08X)\0"
    "  use_max: %10d (0x%08X)\0 free_max: %10d (0x%08X)\0use_count: %10d (0x%08X)";


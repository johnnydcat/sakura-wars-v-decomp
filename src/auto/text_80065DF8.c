/* Functions from 0x80065DF8 to 0x80065FB4, a part of text_80064BD8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern const char lbl_803B7D90[];

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

M2C_UNK fn_8000ECA8(const void *arg0, ...);

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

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
 M2C_FIELD(item,s8*,0),M2C_FIELD(item,s8*,1),M2C_FIELD(item,s8*,2),M2C_FIELD(item,s8*,3));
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

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E7218-0x803E7460 */

/* .rodata 0x803B7D78-0x803B7F48 */

const char lbl_803B7D90[0x100] =
    "---- %s ----\0------------------------\0Code:0x%08X, Adr:0x%08X, Size:%8d, Tag:%c%c%c%c\0"
    "------------\0    total: %10d (0x%08X)\0      use: %10d (0x%08X)\0     free: %10d (0x%08X)\0"
    "  use_max: %10d (0x%08X)\0 free_max: %10d (0x%08X)\0use_count: %10d (0x%08X)";


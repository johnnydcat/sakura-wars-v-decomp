/* Functions from 0x80065DF8 to 0x80065FB4, a part of text_80064BD8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
/* T_GnkDebugPrintHeapInfo_item: pointer type inferred from use (tinf): GnkDebugPrintHeapInfo:item */
#define T_GnkDebugPrintHeapInfo_item_MEMBERS \
    s8 f0; \
    s8 f1; \
    s8 f2; \
    s8 f3;
typedef struct T_GnkDebugPrintHeapInfo_item { T_GnkDebugPrintHeapInfo_item_MEMBERS } T_GnkDebugPrintHeapInfo_item;
/* structs of this unit (struct conversion, hgen) */

typedef struct Str803B7D90 {
    /* 0x000 */ char s0[0xD]; /* "---- %s ----" */
    /* 0x00D */ char sD[0x19]; /* "------------------------" */
    /* 0x026 */ char s26[0x30]; /* "Code:0x%08X, Adr:0x%08X, Size:%8d, Tag:%c%c%c%c" */
    /* 0x056 */ char s56[0xD]; /* "------------" */
    /* 0x063 */ char s63[0x19]; /* "    total: %10d (0x%08X)" */
    /* 0x07C */ char s7C[0x19]; /* "      use: %10d (0x%08X)" */
    /* 0x095 */ char s95[0x19]; /* "     free: %10d (0x%08X)" */
    /* 0x0AE */ char sAE[0x19]; /* "  use_max: %10d (0x%08X)" */
    /* 0x0C7 */ char sC7[0x19]; /* " free_max: %10d (0x%08X)" */
    /* 0x0E0 */ char sE0[0x19]; /* "use_count: %10d (0x%08X)" */
    /* 0x0F9 */ u8 padF9[0x7];
} Str803B7D90;
extern const Str803B7D90 lbl_803B7D90;

extern s32 gAbkWorkHeap;

M2C_UNK GnkPrintf(const void *arg0, ...);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void GnkDebugPrintHeapInfo(s32 arg0, s32 arg1, s32 arg2) {
 s32 IzMemGetSize(s32,s32);
 s32 IzMemGetTag(s32,s32);
 s32 IzMemGetNextBlock(s32,s32);
 s32 IzHeap_GetFirstBlock(s32,s32);
 void IzHeap_GetInfo(s32,void*,s32);
 u32 stats[8];
 s32 size;
 T_GnkDebugPrintHeapInfo_item *item;
 if(arg0) {
 if(arg1) GnkPrintf(lbl_803B7D90.s0);
 else GnkPrintf(lbl_803B7D90.sD);
 if(arg2) {
 for(item=(T_GnkDebugPrintHeapInfo_item *)IzHeap_GetFirstBlock(arg0,0);(s32)item;item=(T_GnkDebugPrintHeapInfo_item *)IzMemGetNextBlock((s32)item,0)) {
 size=IzMemGetSize((s32)item,0);
 GnkPrintf(lbl_803B7D90.s26,IzMemGetTag((s32)item,0),(s32)item,size,
 item->f0,item->f1,item->f2,item->f3);
 }
 GnkPrintf(lbl_803B7D90.s56);
 }
 IzHeap_GetInfo(arg0,stats,0);
 GnkPrintf(lbl_803B7D90.s63,stats[0],stats[0]);
 GnkPrintf(lbl_803B7D90.s7C,stats[2],stats[2]);
 GnkPrintf(lbl_803B7D90.s95,stats[5],stats[5]);
 GnkPrintf(lbl_803B7D90.sAE,stats[3],stats[3]);
 GnkPrintf(lbl_803B7D90.sC7,stats[6],stats[6]);
 GnkPrintf(lbl_803B7D90.sE0,stats[4],stats[4]);
 GnkPrintf(lbl_803B7D90.sD);
 }
}

/* .rodata 0x803B7D78-0x803B7F48 */

const Str803B7D90 lbl_803B7D90 = {
    "---- %s ----",
    "------------------------",
    "Code:0x%08X, Adr:0x%08X, Size:%8d, Tag:%c%c%c%c",
    "------------",
    "    total: %10d (0x%08X)",
    "      use: %10d (0x%08X)",
    "     free: %10d (0x%08X)",
    "  use_max: %10d (0x%08X)",
    " free_max: %10d (0x%08X)",
    "use_count: %10d (0x%08X)"
};


// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 a, b, c; } Triple98;
extern u8 lbl_803EB120[];
extern Triple98 lbl_803C9750;
typedef struct { s32 id; void *ptr; Triple98 v; } Entry98;
typedef struct { Entry98 e[10]; } Table98;
Table98 lbl_803EB120_t;
static Triple98 lbl_803EB238 = { 1, 1, 1 };
static Triple98 lbl_803EB244 = { 1, 1, 1 };
static Triple98 lbl_803EB250 = { 1, 1, 1 };
static Triple98 lbl_803EB25C = { 1, 1, 1 };
static Triple98 lbl_803EB268 = { 1, 1, 1 };
static Triple98 lbl_803EB274 = { 1, 1, 1 };
static Triple98 lbl_803EB280 = { 1, 1, 1 };
static Triple98 lbl_803EB28C = { 1, 1, 1 };
static Triple98 lbl_803EB298 = { 1, 1, 1 };

#pragma push
#pragma use_lmw_stmw on
#pragma peephole off
#pragma global_optimizer off
void fn_80098DB0(void) {
    Triple98 *d = (Triple98 *)(lbl_803EB120 + 0);
    Triple98 *p0=(Triple98 *)(lbl_803EB120 + 280);
    Triple98 *p1=(Triple98 *)(lbl_803EB120 + 292);
    Triple98 *p2=(Triple98 *)(lbl_803EB120 + 304);
    Triple98 *p3=(Triple98 *)(lbl_803EB120 + 316);
    Triple98 *p4=(Triple98 *)(lbl_803EB120 + 328);
    Triple98 *p5=(Triple98 *)(lbl_803EB120 + 340);
    Triple98 *p6=(Triple98 *)(lbl_803EB120 + 352);
    Triple98 *p7=(Triple98 *)(lbl_803EB120 + 364);
    Triple98 *p8=(Triple98 *)(lbl_803EB120 + 376);
    *(Triple98 *)((u8 *)d + 8) = *p0;
    *(Triple98 *)((u8 *)d + 28) = *p1;
    *(Triple98 *)((u8 *)d + 48) = *p2;
    *(Triple98 *)((u8 *)d + 68) = *p3;
    *(Triple98 *)((u8 *)d + 88) = *p4;
    *(Triple98 *)((u8 *)d + 108) = *p5;
    *(Triple98 *)((u8 *)d + 128) = *p6;
    *(Triple98 *)((u8 *)d + 148) = *p7;
    *(Triple98 *)((u8 *)d + 168) = *p8;
    *(Triple98 *)((u8 *)d + 188) = lbl_803C9750;
}
#pragma pop

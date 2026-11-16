// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 a, b, c; } Triple98;
extern const Triple98 lbl_803C9750;
typedef struct { s32 id; void *ptr; Triple98 v; } Entry98;
typedef struct { Entry98 e[10]; u8 pad[0x50]; } Table98;
Table98 lbl_803EB120_t = { { { 1 } } };
static Triple98 lbl_803EB238 = { 1, 1, 1 };
static Triple98 lbl_803EB244 = { 1, 1, 1 };
static Triple98 lbl_803EB250 = { 1, 1, 1 };
static Triple98 lbl_803EB25C = { 1, 1, 1 };
static Triple98 lbl_803EB268 = { 1, 1, 1 };
static Triple98 lbl_803EB274 = { 1, 1, 1 };
static Triple98 lbl_803EB280 = { 1, 1, 1 };
static Triple98 lbl_803EB28C = { 1, 1, 1 };
static Triple98 lbl_803EB298 = { 1, 1, 1 };

#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma use_lmw_stmw on
#pragma scheduling 745
#pragma use_lmw_stmw on
#pragma scheduling 7400
#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma opt_store_scheduling on
#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma opt_store_scheduling off
#pragma push
#pragma optimization_level 3
void fn_80098DB0(void) {
    lbl_803EB120_t.e[0].v = lbl_803EB238;
    lbl_803EB120_t.e[1].v = lbl_803EB244;
    lbl_803EB120_t.e[2].v = lbl_803EB250;
    lbl_803EB120_t.e[3].v = lbl_803EB25C;
    lbl_803EB120_t.e[4].v = lbl_803EB268;
    lbl_803EB120_t.e[5].v = lbl_803EB274;
    lbl_803EB120_t.e[6].v = lbl_803EB280;
    lbl_803EB120_t.e[7].v = lbl_803EB28C;
    lbl_803EB120_t.e[8].v = lbl_803EB298;
    lbl_803EB120_t.e[9].v = lbl_803C9750;
}
#pragma pop
#pragma opt_store_scheduling on
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

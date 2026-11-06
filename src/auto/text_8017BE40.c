// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Src12 {
    s32 a;
    s32 b;
    s32 c;
} Src12;

typedef struct Dst28 {
    u8 pad0[8];
    s32 a;
    s32 b;
    s32 c;
    s32 pad[2];
} Dst28;

typedef struct Tbl7 {
    Dst28 dst[21];
    u8 pad1[0x74];
    Src12 src[21];
} Tbl7;

static inline void CopyEntry8017(Dst28 *d, const Src12 *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}

#pragma use_lmw_stmw on
void fn_8017BE40(void) {
    extern Tbl7 lbl_80403FD8;
    Tbl7 *t = &lbl_80403FD8;

    t->dst[0].a = t->src[0].a;
    t->dst[0].b = t->src[0].b;
    t->dst[0].c = t->src[0].c;
    t->dst[1].a = t->src[1].a;
    t->dst[1].b = t->src[1].b;
    t->dst[1].c = t->src[1].c;
    t->dst[2].a = t->src[2].a;
    t->dst[2].b = t->src[2].b;
    t->dst[2].c = t->src[2].c;
    t->dst[3].a = t->src[3].a;
    t->dst[3].b = t->src[3].b;
    t->dst[3].c = t->src[3].c;
    t->dst[4].a = t->src[4].a;
    t->dst[4].b = t->src[4].b;
    t->dst[4].c = t->src[4].c;
    t->dst[5].a = t->src[5].a;
    t->dst[5].b = t->src[5].b;
    t->dst[5].c = t->src[5].c;
    t->dst[6].a = t->src[6].a;
    t->dst[6].b = t->src[6].b;
    t->dst[6].c = t->src[6].c;
    t->dst[7].a = t->src[7].a;
    t->dst[7].b = t->src[7].b;
    t->dst[7].c = t->src[7].c;
    t->dst[8].a = t->src[8].a;
    t->dst[8].b = t->src[8].b;
    t->dst[8].c = t->src[8].c;
    t->dst[9].a = t->src[9].a;
    t->dst[9].b = t->src[9].b;
    t->dst[9].c = t->src[9].c;
    t->dst[10].a = t->src[10].a;
    t->dst[10].b = t->src[10].b;
    t->dst[10].c = t->src[10].c;
    t->dst[11].a = t->src[11].a;
    t->dst[11].b = t->src[11].b;
    t->dst[11].c = t->src[11].c;
    t->dst[12].a = t->src[12].a;
    t->dst[12].b = t->src[12].b;
    t->dst[12].c = t->src[12].c;
    t->dst[13].a = t->src[13].a;
    t->dst[13].b = t->src[13].b;
    t->dst[13].c = t->src[13].c;
    t->dst[14].a = t->src[14].a;
    t->dst[14].b = t->src[14].b;
    t->dst[14].c = t->src[14].c;
    t->dst[15].a = t->src[15].a;
    t->dst[15].b = t->src[15].b;
    t->dst[15].c = t->src[15].c;
    t->dst[16].a = t->src[16].a;
    t->dst[16].b = t->src[16].b;
    t->dst[16].c = t->src[16].c;
    t->dst[17].a = t->src[17].a;
    t->dst[17].b = t->src[17].b;
    t->dst[17].c = t->src[17].c;
    t->dst[18].a = t->src[18].a;
    t->dst[18].b = t->src[18].b;
    t->dst[18].c = t->src[18].c;
    t->dst[19].a = t->src[19].a;
    t->dst[19].b = t->src[19].b;
    t->dst[19].c = t->src[19].c;
    t->dst[20].a = t->src[20].a;
    t->dst[20].b = t->src[20].b;
    t->dst[20].c = t->src[20].c;
}
#pragma use_lmw_stmw reset

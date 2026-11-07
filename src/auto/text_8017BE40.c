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
    Dst28 *d = t->dst;
    CopyEntry8017(&d[0], &t->src[0]);
    CopyEntry8017(&d[1], &t->src[1]);
    CopyEntry8017(&d[2], &t->src[2]);
    CopyEntry8017(&d[3], &t->src[3]);
    CopyEntry8017(&d[4], &t->src[4]);
    CopyEntry8017(&d[5], &t->src[5]);
    CopyEntry8017(&d[6], &t->src[6]);
    CopyEntry8017(&d[7], &t->src[7]);
    CopyEntry8017(&d[8], &t->src[8]);
    CopyEntry8017(&d[9], &t->src[9]);
    CopyEntry8017(&d[10], &t->src[10]);
    CopyEntry8017(&d[11], &t->src[11]);
    CopyEntry8017(&d[12], &t->src[12]);
    CopyEntry8017(&d[13], &t->src[13]);
    CopyEntry8017(&d[14], &t->src[14]);
    CopyEntry8017(&d[15], &t->src[15]);
    CopyEntry8017(&d[16], &t->src[16]);
    CopyEntry8017(&d[17], &t->src[17]);
    CopyEntry8017(&d[18], &t->src[18]);
    CopyEntry8017(&d[19], &t->src[19]);
    CopyEntry8017(&d[20], &t->src[20]);
}
#pragma use_lmw_stmw reset

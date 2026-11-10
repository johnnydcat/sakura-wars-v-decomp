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

typedef struct Tbl8017 {
    Dst28 d0, d1, d2, d3, d4, d5, d6, d7, d8, d9, d10;
    Dst28 d11, d12, d13, d14, d15, d16, d17, d18, d19, d20;
    u8 pad1[0x74];
    Src12 s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10;
    Src12 s11, s12, s13, s14, s15, s16, s17, s18, s19, s20;
} Tbl8017;

static inline void CopyEntry8017(Dst28 *d, const Src12 *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}

#pragma use_lmw_stmw on
void fn_8017BE40(void) {
    extern Tbl7 lbl_80403FD8;
    Dst28 *d = lbl_80403FD8.dst;

    d[0].a = lbl_80403FD8.src[0].a;  d[0].b = lbl_80403FD8.src[0].b;  d[0].c = lbl_80403FD8.src[0].c;
    d[1].a = lbl_80403FD8.src[1].a;  d[1].b = lbl_80403FD8.src[1].b;  d[1].c = lbl_80403FD8.src[1].c;
    d[2].a = lbl_80403FD8.src[2].a;  d[2].b = lbl_80403FD8.src[2].b;  d[2].c = lbl_80403FD8.src[2].c;
    d[3].a = lbl_80403FD8.src[3].a;  d[3].b = lbl_80403FD8.src[3].b;  d[3].c = lbl_80403FD8.src[3].c;
    d[4].a = lbl_80403FD8.src[4].a;  d[4].b = lbl_80403FD8.src[4].b;  d[4].c = lbl_80403FD8.src[4].c;
    d[5].a = lbl_80403FD8.src[5].a;  d[5].b = lbl_80403FD8.src[5].b;  d[5].c = lbl_80403FD8.src[5].c;
    d[6].a = lbl_80403FD8.src[6].a;  d[6].b = lbl_80403FD8.src[6].b;  d[6].c = lbl_80403FD8.src[6].c;
    d[7].a = lbl_80403FD8.src[7].a;  d[7].b = lbl_80403FD8.src[7].b;  d[7].c = lbl_80403FD8.src[7].c;
    d[8].a = lbl_80403FD8.src[8].a;  d[8].b = lbl_80403FD8.src[8].b;  d[8].c = lbl_80403FD8.src[8].c;
    d[9].a = lbl_80403FD8.src[9].a;  d[9].b = lbl_80403FD8.src[9].b;  d[9].c = lbl_80403FD8.src[9].c;
    d[10].a = lbl_80403FD8.src[10].a;  d[10].b = lbl_80403FD8.src[10].b;  d[10].c = lbl_80403FD8.src[10].c;
    d[11].a = lbl_80403FD8.src[11].a;  d[11].b = lbl_80403FD8.src[11].b;  d[11].c = lbl_80403FD8.src[11].c;
    d[12].a = lbl_80403FD8.src[12].a;  d[12].b = lbl_80403FD8.src[12].b;  d[12].c = lbl_80403FD8.src[12].c;
    d[13].a = lbl_80403FD8.src[13].a;  d[13].b = lbl_80403FD8.src[13].b;  d[13].c = lbl_80403FD8.src[13].c;
    d[14].a = lbl_80403FD8.src[14].a;  d[14].b = lbl_80403FD8.src[14].b;  d[14].c = lbl_80403FD8.src[14].c;
    d[15].a = lbl_80403FD8.src[15].a;  d[15].b = lbl_80403FD8.src[15].b;  d[15].c = lbl_80403FD8.src[15].c;
    d[16].a = lbl_80403FD8.src[16].a;  d[16].b = lbl_80403FD8.src[16].b;  d[16].c = lbl_80403FD8.src[16].c;
    d[17].a = lbl_80403FD8.src[17].a;  d[17].b = lbl_80403FD8.src[17].b;  d[17].c = lbl_80403FD8.src[17].c;
    d[18].a = lbl_80403FD8.src[18].a;  d[18].b = lbl_80403FD8.src[18].b;  d[18].c = lbl_80403FD8.src[18].c;
    d[19].a = lbl_80403FD8.src[19].a;  d[19].b = lbl_80403FD8.src[19].b;  d[19].c = lbl_80403FD8.src[19].c;
    d[20].a = lbl_80403FD8.src[20].a;  d[20].b = lbl_80403FD8.src[20].b;  d[20].c = lbl_80403FD8.src[20].c;
}
#pragma use_lmw_stmw reset

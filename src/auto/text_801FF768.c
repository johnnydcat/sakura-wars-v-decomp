// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { s32 x, y, z; } V3_1FF768;
typedef struct { V3_1FF768 v; s32 pad[2]; } Ent_1FF768;
typedef struct { s32 hdr[2]; Ent_1FF768 e[5]; s32 pad2[15]; V3_1FF768 def[4]; } Tbl_1FF768;
static inline void V3Copy_1FF768(V3_1FF768 *dst, const V3_1FF768 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

#pragma use_lmw_stmw on
void fn_801FF768(void) {
    extern Tbl_1FF768 lbl_80409EC8;
    extern const V3_1FF768 lbl_803C9750;
    V3Copy_1FF768(&lbl_80409EC8.e[0].v, &lbl_80409EC8.def[0]);
    V3Copy_1FF768(&lbl_80409EC8.e[1].v, &lbl_80409EC8.def[1]);
    V3Copy_1FF768(&lbl_80409EC8.e[2].v, &lbl_80409EC8.def[2]);
    V3Copy_1FF768(&lbl_80409EC8.e[3].v, &lbl_80409EC8.def[3]);
    V3Copy_1FF768(&lbl_80409EC8.e[4].v, &lbl_803C9750);
}
#pragma use_lmw_stmw reset

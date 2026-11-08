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
static inline void V3Set_1FF768(V3_1FF768 *dst, V3_1FF768 src) {
    *dst = src;
}

#pragma use_lmw_stmw on
void fn_801FF768(void) {
    extern Tbl_1FF768 lbl_80409EC8;
    extern const V3_1FF768 lbl_803C9750[];
    Tbl_1FF768 *t = &lbl_80409EC8;
    V3Copy_1FF768(&t->e[0].v, &t->def[0]);
    V3Copy_1FF768(&t->e[1].v, &t->def[1]);
    V3Copy_1FF768(&t->e[2].v, &t->def[2]);
    V3Copy_1FF768(&t->e[3].v, &t->def[3]);
    V3Copy_1FF768(&t->e[4].v, &lbl_803C9750[0]);
}
#pragma use_lmw_stmw reset

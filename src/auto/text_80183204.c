// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3i80183204 { s32 x, y, z; } Vec3i80183204;
typedef struct Entry80183204 { u8 pad[8]; Vec3i80183204 pos; u8 pad2[8]; } Entry80183204;
typedef struct Table80183204 {
    Entry80183204 entries[35];
    u8 pad[0x448 - 35 * 0x1C];
    Vec3i80183204 src[35];
} Table80183204;
extern Table80183204 lbl_80404938;

static inline void CopyVec3i80183204(Vec3i80183204 *dst, const Vec3i80183204 *src) {
    struct { const Vec3i80183204 *p; } source;
    source.p = src;
    dst->x = source.p->x;
    dst->y = source.p->y;
    dst->z = source.p->z;
}

#pragma use_lmw_stmw on
#pragma scheduling reset
void fn_80183204(void) {
    CopyVec3i80183204(&lbl_80404938.entries[0].pos, &lbl_80404938.src[0]);
    CopyVec3i80183204(&lbl_80404938.entries[1].pos, &lbl_80404938.src[1]);
    CopyVec3i80183204(&lbl_80404938.entries[2].pos, &lbl_80404938.src[2]);
    CopyVec3i80183204(&lbl_80404938.entries[3].pos, &lbl_80404938.src[3]);
    CopyVec3i80183204(&lbl_80404938.entries[4].pos, &lbl_80404938.src[4]);
    CopyVec3i80183204(&lbl_80404938.entries[5].pos, &lbl_80404938.src[5]);
    CopyVec3i80183204(&lbl_80404938.entries[6].pos, &lbl_80404938.src[6]);
    CopyVec3i80183204(&lbl_80404938.entries[7].pos, &lbl_80404938.src[7]);
    CopyVec3i80183204(&lbl_80404938.entries[8].pos, &lbl_80404938.src[8]);
    CopyVec3i80183204(&lbl_80404938.entries[9].pos, &lbl_80404938.src[9]);
    CopyVec3i80183204(&lbl_80404938.entries[10].pos, &lbl_80404938.src[10]);
    CopyVec3i80183204(&lbl_80404938.entries[11].pos, &lbl_80404938.src[11]);
    CopyVec3i80183204(&lbl_80404938.entries[12].pos, &lbl_80404938.src[12]);
    CopyVec3i80183204(&lbl_80404938.entries[13].pos, &lbl_80404938.src[13]);
    CopyVec3i80183204(&lbl_80404938.entries[14].pos, &lbl_80404938.src[14]);
    CopyVec3i80183204(&lbl_80404938.entries[15].pos, &lbl_80404938.src[15]);
    CopyVec3i80183204(&lbl_80404938.entries[16].pos, &lbl_80404938.src[16]);
    CopyVec3i80183204(&lbl_80404938.entries[17].pos, &lbl_80404938.src[17]);
    CopyVec3i80183204(&lbl_80404938.entries[18].pos, &lbl_80404938.src[18]);
    CopyVec3i80183204(&lbl_80404938.entries[19].pos, &lbl_80404938.src[19]);
    CopyVec3i80183204(&lbl_80404938.entries[20].pos, &lbl_80404938.src[20]);
    CopyVec3i80183204(&lbl_80404938.entries[21].pos, &lbl_80404938.src[21]);
    CopyVec3i80183204(&lbl_80404938.entries[22].pos, &lbl_80404938.src[22]);
    CopyVec3i80183204(&lbl_80404938.entries[23].pos, &lbl_80404938.src[23]);
    CopyVec3i80183204(&lbl_80404938.entries[24].pos, &lbl_80404938.src[24]);
    CopyVec3i80183204(&lbl_80404938.entries[25].pos, &lbl_80404938.src[25]);
    CopyVec3i80183204(&lbl_80404938.entries[26].pos, &lbl_80404938.src[26]);
    CopyVec3i80183204(&lbl_80404938.entries[27].pos, &lbl_80404938.src[27]);
    CopyVec3i80183204(&lbl_80404938.entries[28].pos, &lbl_80404938.src[28]);
    CopyVec3i80183204(&lbl_80404938.entries[29].pos, &lbl_80404938.src[29]);
    CopyVec3i80183204(&lbl_80404938.entries[30].pos, &lbl_80404938.src[30]);
    CopyVec3i80183204(&lbl_80404938.entries[31].pos, &lbl_80404938.src[31]);
    CopyVec3i80183204(&lbl_80404938.entries[32].pos, &lbl_80404938.src[32]);
    CopyVec3i80183204(&lbl_80404938.entries[33].pos, &lbl_80404938.src[33]);
    CopyVec3i80183204(&lbl_80404938.entries[34].pos, &lbl_80404938.src[34]);
}

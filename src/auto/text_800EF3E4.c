// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { s32 x, y, z; } Vec800EF3E4;
typedef struct {
    u8 pad0[0x8];
    Vec800EF3E4 v8;
    u8 pad14[0x8];
    Vec800EF3E4 v1C;
    u8 pad28[0x8];
    Vec800EF3E4 v30;
    u8 pad3C[0x4C];
    Vec800EF3E4 v88;
    Vec800EF3E4 v94;
} Obj800EF3E4;
typedef struct { u8 pad[8]; Vec800EF3E4 v; } Ent800EF3E4;

static inline void InitEntriesEF3E4(Ent800EF3E4 *, Vec800EF3E4, Vec800EF3E4, Vec800EF3E4);
static inline void Vec800EF3E4_copy(Vec800EF3E4 *dst, const Vec800EF3E4 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void InitEntriesEF3E4(Ent800EF3E4 *dst, Vec800EF3E4 a, Vec800EF3E4 b, Vec800EF3E4 c) {
 dst[0].v=a; dst[1].v=b; dst[2].v=c;
}

static Ent800EF3E4 lbl_803F7990[3] = { 0 };
static u8 lbl_803F79CC_pad[0x4C] = { 0 };
static Vec800EF3E4 lbl_803F7A18 = { 0 };
static Vec800EF3E4 lbl_803F7A24 = { 0 };
extern const Vec800EF3E4 lbl_803C9750;

void fn_800EF3E4(void) {
    lbl_803F7990[0].v = lbl_803F7A18;
    lbl_803F7990[1].v = lbl_803F7A24;
    lbl_803F7990[2].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3110)(void) = (void (*)(void))fn_800EF3E4;
#pragma force_active reset

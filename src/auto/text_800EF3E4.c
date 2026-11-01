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

void fn_800EF3E4(void) {
    extern u8 lbl_803F7990[];
    extern const Vec800EF3E4 lbl_803C9750;
    Vec800EF3E4 *a = (Vec800EF3E4 *)(lbl_803F7990 + 0x88);
    Vec800EF3E4 *b = (Vec800EF3E4 *)(lbl_803F7990 + 0x94);
    u8 *base = lbl_803F7990;
    s32 ax = a->x, ay = a->y, az = a->z;
    s32 bx = b->x, by = b->y, bz = b->z;
    s32 cx = lbl_803C9750.x, cy = lbl_803C9750.y, cz = lbl_803C9750.z;
    ((Vec800EF3E4 *)(base + 0x8))->x = ax;
    ((Vec800EF3E4 *)(base + 0x8))->y = ay;
    ((Vec800EF3E4 *)(base + 0x8))->z = az;
    ((Vec800EF3E4 *)(base + 0x1C))->x = bx;
    ((Vec800EF3E4 *)(base + 0x1C))->y = by;
    ((Vec800EF3E4 *)(base + 0x1C))->z = bz;
    ((Vec800EF3E4 *)(base + 0x30))->x = cx;
    ((Vec800EF3E4 *)(base + 0x30))->y = cy;
    ((Vec800EF3E4 *)(base + 0x30))->z = cz;
}

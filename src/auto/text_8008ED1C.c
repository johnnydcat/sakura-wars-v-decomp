// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 pad[8];
    Vec3f v;
} Entry8008ED1C;

typedef struct {
    u8 head[0x18];
    Entry8008ED1C entries[7];
    u8 pad[0x74];
} Table8008ED1C;

static Table8008ED1C lbl_803EA488 = { { 1 } };
static Vec3f lbl_803EA5A8 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5B4 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5C0 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5CC = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5D8 = { 1.0f, 1.0f, 1.0f };
static Vec3f lbl_803EA5E4 = { 1.0f, 1.0f, 1.0f };

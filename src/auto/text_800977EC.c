// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { f32 x, y, z; } Vec800977EC;
typedef struct {
    u32 unk0, unk4;
    Vec800977EC v8;
    u8 pad14[8];
    Vec800977EC v1C;
    u8 pad28[8];
    Vec800977EC v30;
} Obj800977EC;
static Obj800977EC lbl_803EADD8 = {
    1, 0,
    { 0.0f, 0.0f, 0.0f },
    { 0 },
    { 0.0f, 0.0f, 0.0f },
    { 0 },
    { 0.0f, 0.0f, 0.0f },
};
static u8 lbl_803EAE14_pad[0x2C] = { 1 };
static Vec800977EC lbl_803EAE44 = { 1.0f, 0.0f, 0.0f };
static Vec800977EC lbl_803EAE50 = { 1.0f, 0.0f, 0.0f };
extern const Vec800977EC lbl_803C9750;

void fn_800977EC(void) {
    lbl_803EADD8.v8 = lbl_803EAE44;
    lbl_803EADD8.v1C = lbl_803EAE50;
    lbl_803EADD8.v30 = lbl_803C9750;
}

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_80082C7C { s32 x, y, z; } Vec3_80082C7C;
typedef struct Entry_80082C7C { u32 id; u32 unk4; Vec3_80082C7C v; } Entry_80082C7C;
#pragma push
#pragma cplusplus on
extern Vec3_80082C7C lbl_803E9228;
extern Vec3_80082C7C lbl_803E9234;
extern Vec3_80082C7C lbl_803E9240;
extern const Vec3_80082C7C lbl_803C9750;
Entry_80082C7C lbl_803E9198[4] = {
    {1, 0, {lbl_803E9228.x, lbl_803E9228.y, lbl_803E9228.z}},
    {2, 0, {lbl_803E9234.x, lbl_803E9234.y, lbl_803E9234.z}},
    {0x010B1001, 0, {lbl_803E9240.x, lbl_803E9240.y, lbl_803E9240.z}},
    {0, 0, {lbl_803C9750.x, lbl_803C9750.y, lbl_803C9750.z}},
};
static u8 lbl_803E91E8[0x40] = {1};
Vec3_80082C7C lbl_803E9228 = {1,1,1};
Vec3_80082C7C lbl_803E9234 = {1,1,1};
Vec3_80082C7C lbl_803E9240 = {1,1,1};
#pragma pop

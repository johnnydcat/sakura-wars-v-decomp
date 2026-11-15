// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { f32 x, y, z; } Vec3;
typedef struct { u32 unk0, unk4; Vec3 v; } Entry800842FC;
typedef struct { Entry800842FC e[9]; u32 pad; } Table800842FC;
static Table800842FC lbl_803E9360 = {
    {
        { 1, 0, { 0.0f, 0.0f, 0.0f } },
        { 2, 0, { 0.0f, 0.0f, 0.0f } },
        { 3, 0, { 0.0f, 0.0f, 0.0f } },
        { 4, 0, { 0.0f, 0.0f, 0.0f } },
        { 5, 0, { 0.0f, 0.0f, 0.0f } },
        { 0, 0, { 0.0f, 0.0f, 0.0f } },
        { 0, 0, { 0.0f, 0.0f, 0.0f } },
        { 0, 0, { 0.0f, 0.0f, 0.0f } },
        { 0, 0, { 0.0f, 0.0f, 0.0f } },
    },
    1
};
static Vec3 lbl_803E9418 = { 1.0f, 0.0f, 0.0f };
static Vec3 lbl_803E9424 = { 1.0f, 0.0f, 0.0f };
static Vec3 lbl_803E9430 = { 1.0f, 0.0f, 0.0f };
static Vec3 lbl_803E943C = { 1.0f, 0.0f, 0.0f };
extern const Vec3 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_800842FC(void) {
    lbl_803E9360.e[0].v = lbl_803E9418;
    lbl_803E9360.e[1].v = lbl_803E9424;
    lbl_803E9360.e[2].v = lbl_803E9430;
    lbl_803E9360.e[3].v = lbl_803E943C;
    lbl_803E9360.e[4].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D4)(void) = (void (*)(void))fn_800842FC;
#pragma force_active reset

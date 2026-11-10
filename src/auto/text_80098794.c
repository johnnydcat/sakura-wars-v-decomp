// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { f32 x, y, z; } Vec3_80098794;
typedef struct { u32 unk0, unk4; Vec3_80098794 v; } Entry_80098794;
typedef struct { Entry_80098794 e[9]; u32 pad; u8 gap[0x48]; } Table_80098794;
static Table_80098794 lbl_803EAFC0 = {
    {
        { 0, 0, { 0.0f, 0.0f, 0.0f } },
        { 0, 0, { 0.0f, 0.0f, 0.0f } },
        { 0, 0, { 0.0f, 0.0f, 0.0f } },
        { 0, 0, { 0.0f, 0.0f, 0.0f } },
        { 0, 0, { 0.0f, 0.0f, 0.0f } },
        { 0, 0, { 0.0f, 0.0f, 0.0f } },
        { 0, 0, { 0.0f, 0.0f, 0.0f } },
        { 0, 0, { 0.0f, 0.0f, 0.0f } },
        { 0, 0, { 0.0f, 0.0f, 0.0f } },
    },
    1
};
static Vec3_80098794 lbl_803EB0C0 = { 1.0f, 0.0f, 0.0f };
static Vec3_80098794 lbl_803EB0CC = { 1.0f, 0.0f, 0.0f };
static Vec3_80098794 lbl_803EB0D8 = { 1.0f, 0.0f, 0.0f };
static Vec3_80098794 lbl_803EB0E4 = { 1.0f, 0.0f, 0.0f };
static Vec3_80098794 lbl_803EB0F0 = { 1.0f, 0.0f, 0.0f };
static Vec3_80098794 lbl_803EB0FC = { 1.0f, 0.0f, 0.0f };
static Vec3_80098794 lbl_803EB108 = { 1.0f, 0.0f, 0.0f };
static Vec3_80098794 lbl_803EB114 = { 1.0f, 0.0f, 0.0f };
extern const Vec3_80098794 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_80098794(void) {
lbl_803EAFC0.e[0].v=lbl_803EB0C0;
lbl_803EAFC0.e[1].v=lbl_803EB0CC;
lbl_803EAFC0.e[2].v=lbl_803EB0D8;
lbl_803EAFC0.e[3].v=lbl_803EB0E4;
lbl_803EAFC0.e[4].v=lbl_803EB0F0;
lbl_803EAFC0.e[5].v=lbl_803EB0FC;
lbl_803EAFC0.e[6].v=lbl_803EB108;
lbl_803EAFC0.e[7].v=lbl_803EB114;
lbl_803EAFC0.e[8].v=lbl_803C9750;
}
#pragma use_lmw_stmw reset

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_801DF368 { s32 x,y,z; } Vec3_801DF368;
typedef struct Data_804083F0 {
    u32 unk0, unk4;
    Vec3_801DF368 unk8;
    u32 unk14, unk18;
    Vec3_801DF368 unk1C;
    u32 unk28, unk2C;
    Vec3_801DF368 unk30;
    u32 unk3C, unk40;
    Vec3_801DF368 unk44;
} Data_804083F0;
Data_804083F0 lbl_804083F0 = {1, 0, {0, 0, 0}, 0, 0, {0, 0, 0}, 0x10081000, 0, {0, 0, 0}, 0, 0, {0, 0, 0}};
static u8 lbl_80408440[0x40] = {1};
static Vec3_801DF368 lbl_80408480 = {1,1,1};
static Vec3_801DF368 lbl_8040848C = {1,1,1};
static Vec3_801DF368 lbl_80408498 = {1,1,1};
extern const Vec3_801DF368 lbl_803C9750;
static inline void CopyVec3bv_801DF368(Vec3_801DF368 *dst,Vec3_801DF368 src) {
dst->y=src.y;dst->x=src.x;dst->z=src.z;
}
static inline void CopyVec3_801DF368(Vec3_801DF368 *dst,const Vec3_801DF368 *src) {
s32 x=src->x,z=src->z,y=src->y;
dst->y=y;dst->x=x;dst->z=z;
}
static inline void SetVec3_801DF368(Vec3_801DF368 *dst,s32 x,s32 y,s32 z){dst->y=y;dst->x=x;dst->z=z;}

#pragma push
#pragma optimization_level 3
void fn_801DF368(void) {
    s32 x = lbl_80408480.x;
    s32 y = lbl_80408480.y;
    Vec3_801DF368 *d = (Vec3_801DF368 *)&lbl_804083F0;
    ((Vec3_801DF368 *)((u8 *)d + 8))->y = y;
    ((Vec3_801DF368 *)((u8 *)d + 8))->x = x;
    ((Vec3_801DF368 *)((u8 *)d + 8))->z = lbl_80408480.z;
    *(Vec3_801DF368 *)((u8 *)d + 0x1C) = lbl_8040848C;
    *(Vec3_801DF368 *)((u8 *)d + 0x30) = lbl_80408498;
    *(Vec3_801DF368 *)((u8 *)d + 0x44) = lbl_803C9750;
}
#pragma pop
#pragma optimization_level reset


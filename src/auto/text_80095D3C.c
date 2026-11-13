// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct Entry {
    s32 unk0;
    s32 unk4;
    Vec3 pos;
} Entry;

static Entry lbl_803EAB48[4] = {
    { 0, 0, { 0.0f, 0.0f, 0.0f } },
    { 0, 0, { 0.0f, 0.0f, 0.0f } },
    { 0, 0, { 0.0f, 0.0f, 0.0f } },
    { 0, 0, { 0.0f, 0.0f, 0.0f } },
};
static u8 lbl_803EAB98_pad[0xC0] = { 0 };
static Vec3 lbl_803EAC58 = { 0.0f, 0.0f, 0.0f };
static Vec3 lbl_803EAC64 = { 0.0f, 0.0f, 0.0f };
static Vec3 lbl_803EAC70 = { 0.0f, 0.0f, 0.0f };

extern const Vec3 lbl_803C9750;

static inline void Vec3_Copy(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

#pragma scheduling 604
void fn_80095D3C(void) {
s32 *dst=(s32*)lbl_803EAB48;
s32 *s0=(s32*)((u8*)lbl_803EAB48+0x110);
s32 *s1=(s32*)((u8*)lbl_803EAB48+0x11C);
s32 *s2=(s32*)((u8*)lbl_803EAB48+0x128);
s32 *s3=(s32*)&lbl_803C9750;
s32 a0=s0[0],a1=s0[1],a2=s0[2];
s32 b0=s1[0],b1=s1[1],b2=s1[2];
s32 c0=s2[0],c1=s2[1],c2=s2[2];
s32 d0=s3[0],d1=s3[1],d2=s3[2];
dst[3]=a1;dst[2]=a0;dst[4]=a2;
dst[7]=b0;dst[8]=b1;dst[9]=b2;
dst[12]=c0;dst[13]=c1;dst[14]=c2;
dst[17]=d0;dst[18]=d1;dst[19]=d2;
}
#pragma scheduling reset

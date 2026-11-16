// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { u32 w[3]; } BteSrc3_98794;
typedef struct { u32 w[3]; u32 pad[2]; } BteDst5_98794;


#pragma use_lmw_stmw on
#pragma opt_propagation on
#pragma scheduling off
typedef struct { s32 x, y, z; } Vec3_80098794;

extern u8 lbl_80571AE0[];
extern u8 lbl_80571AE8[];
extern u8 lbl_80571AEC[];
extern u8 lbl_80571AF4[];
extern u8 lbl_80571AFC[];
extern u8 lbl_80571B04[];
extern u8 lbl_803B88C0[];
extern u8 lbl_803B88CC[];
extern void fn_80098654(void);
extern void fn_803ABC60(void);
extern void fn_803ABC64(void);
extern void fn_80098704(void);
extern void fn_803ABC6C(void);
extern void fn_803ABC70(void);
extern void fn_803ABC74(void);
extern void fn_803ABC78(void);
extern void fn_803ABC7C(void);
extern void fn_803ABC80(void);
extern void fn_803ABC88(void);
extern void fn_800074F8(void);
extern void fn_800986E4(void);
extern void fn_80098114(void);
extern void fn_80098230(void);
extern void fn_800983D4(void);
extern void fn_80098334(void);
extern void fn_80098384(void);
extern void fn_8009857C(void);
extern void fn_80098594(void);
extern void fn_800985B0(void);
extern void fn_8009807C(void);
extern void fn_8009878C(void);
static u32 lbl_803EAFC0[64] = {1,(u32)lbl_80571AE0,0,0,0,2,(u32)lbl_80571AE8,0,0,0,3,(u32)lbl_80571AEC,0,0,0,256,(u32)lbl_80571AF4,0,0,0,257,(u32)lbl_80571AFC,0,0,0,258,(u32)lbl_80571B04,0,0,0,259,(u32)lbl_803B88C0,0,0,0,260,(u32)lbl_803B88CC,0,0,0,0,0,0,0,0,0,0,(u32)fn_80098654,(u32)fn_803ABC60,(u32)fn_803ABC64,(u32)fn_80098704,(u32)fn_803ABC6C,(u32)fn_803ABC70,(u32)fn_803ABC74,(u32)fn_803ABC78,(u32)fn_803ABC7C,(u32)fn_803ABC80,(u32)fn_803ABC88,(u32)fn_800074F8,(u32)fn_800986E4,0,0,(u32)fn_8009807C,(u32)fn_8009878C};
static Vec3_80098794 handler0_98794 = {0,-1,(s32)fn_80098114};
static Vec3_80098794 handler1_98794 = {0,-1,(s32)fn_80098230};
static Vec3_80098794 handler2_98794 = {0,-1,(s32)fn_800983D4};
static Vec3_80098794 handler3_98794 = {0,-1,(s32)fn_80098334};
static Vec3_80098794 handler4_98794 = {0,-1,(s32)fn_80098384};
static Vec3_80098794 handler5_98794 = {0,-1,(s32)fn_8009857C};
static Vec3_80098794 handler6_98794 = {0,-1,(s32)fn_80098594};
static Vec3_80098794 handler7_98794 = {0,-1,(s32)fn_800985B0};
extern const Vec3_80098794 lbl_803C9750;
void fn_80098794(void) {
 u8 *d=(u8*)lbl_803EAFC0;
 *(s32 *)(d+8)=handler0_98794.x;
 *(s32 *)(d+12)=handler0_98794.y;
 *(s32 *)(d+16)=handler0_98794.z;
 *(s32 *)(d+28)=handler1_98794.x;
 *(s32 *)(d+32)=handler1_98794.y;
 *(s32 *)(d+36)=handler1_98794.z;
 *(s32 *)(d+48)=handler2_98794.x;
 *(s32 *)(d+52)=handler2_98794.y;
 *(s32 *)(d+56)=handler2_98794.z;
 *(s32 *)(d+68)=handler3_98794.x;
 *(s32 *)(d+72)=handler3_98794.y;
 *(s32 *)(d+76)=handler3_98794.z;
 *(s32 *)(d+88)=handler4_98794.x;
 *(s32 *)(d+92)=handler4_98794.y;
 *(s32 *)(d+96)=handler4_98794.z;
 *(s32 *)(d+108)=handler5_98794.x;
 *(s32 *)(d+112)=handler5_98794.y;
 *(s32 *)(d+116)=handler5_98794.z;
 *(s32 *)(d+128)=handler6_98794.x;
 *(s32 *)(d+132)=handler6_98794.y;
 *(s32 *)(d+136)=handler6_98794.z;
 *(s32 *)(d+148)=handler7_98794.x;
 *(s32 *)(d+152)=handler7_98794.y;
 *(s32 *)(d+156)=handler7_98794.z;
 *(s32 *)(d+168)=lbl_803C9750.x;
 *(s32 *)(d+172)=lbl_803C9750.y;
 *(s32 *)(d+176)=lbl_803C9750.z;
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

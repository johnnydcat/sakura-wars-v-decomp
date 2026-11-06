// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
struct InitOwner80080BA4 {};
typedef void (InitOwner80080BA4::*InitMethod80080BA4)();
extern "C" void fn_80080BA4(void);
typedef struct InitMember80080BA4 { s32 a, b, c; } InitMember80080BA4;
extern u8 lbl_803E8D78[];
extern InitMember80080BA4 lbl_803C9750;
static inline void CopyInitMember80080BA4(InitMember80080BA4 *dst, const InitMember80080BA4 *src) { *dst=*src; }

#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_80080BA4(void) {
s32 v10_2= M2C_FIELD(&lbl_803C9750,s32*,8);
s32 v10_1= M2C_FIELD(&lbl_803C9750,s32*,4);
s32 v10_0= M2C_FIELD(&lbl_803C9750,s32*,0);
s32 v9_2= ((InitMember80080BA4*)(lbl_803E8D78+412))->c;
s32 v9_1= ((InitMember80080BA4*)(lbl_803E8D78+412))->b;
s32 v9_0= ((InitMember80080BA4*)(lbl_803E8D78+412))->a;
s32 v8_2= ((InitMember80080BA4*)(lbl_803E8D78+400))->c;
s32 v8_1= ((InitMember80080BA4*)(lbl_803E8D78+400))->b;
s32 v8_0= ((InitMember80080BA4*)(lbl_803E8D78+400))->a;
s32 v7_2= ((InitMember80080BA4*)(lbl_803E8D78+388))->c;
s32 v7_1= ((InitMember80080BA4*)(lbl_803E8D78+388))->b;
s32 v7_0= ((InitMember80080BA4*)(lbl_803E8D78+388))->a;
s32 v6_2= ((InitMember80080BA4*)(lbl_803E8D78+376))->c;
s32 v6_1= ((InitMember80080BA4*)(lbl_803E8D78+376))->b;
s32 v6_0= ((InitMember80080BA4*)(lbl_803E8D78+376))->a;
s32 v5_2= ((InitMember80080BA4*)(lbl_803E8D78+364))->c;
s32 v5_1= ((InitMember80080BA4*)(lbl_803E8D78+364))->b;
s32 v5_0= ((InitMember80080BA4*)(lbl_803E8D78+364))->a;
s32 v4_2= ((InitMember80080BA4*)(lbl_803E8D78+352))->c;
s32 v4_1= ((InitMember80080BA4*)(lbl_803E8D78+352))->b;
s32 v4_0= ((InitMember80080BA4*)(lbl_803E8D78+352))->a;
s32 v3_2= ((InitMember80080BA4*)(lbl_803E8D78+340))->c;
s32 v3_1= ((InitMember80080BA4*)(lbl_803E8D78+340))->b;
s32 v3_0= ((InitMember80080BA4*)(lbl_803E8D78+340))->a;
s32 v2_2= ((InitMember80080BA4*)(lbl_803E8D78+328))->c;
s32 v2_1= ((InitMember80080BA4*)(lbl_803E8D78+328))->b;
s32 v2_0= ((InitMember80080BA4*)(lbl_803E8D78+328))->a;
s32 v1_2= ((InitMember80080BA4*)(lbl_803E8D78+316))->c;
s32 v1_1= ((InitMember80080BA4*)(lbl_803E8D78+316))->b;
s32 v1_0= ((InitMember80080BA4*)(lbl_803E8D78+316))->a;
s32 v0_2= ((InitMember80080BA4*)(lbl_803E8D78+304))->c;
s32 v0_1= ((InitMember80080BA4*)(lbl_803E8D78+304))->b;
s32 v0_0= ((InitMember80080BA4*)(lbl_803E8D78+304))->a;
M2C_FIELD(lbl_803E8D78,s32*,8)=v0_0;
M2C_FIELD(lbl_803E8D78,s32*,12)=v0_1;
M2C_FIELD(lbl_803E8D78,s32*,16)=v0_2;
M2C_FIELD(lbl_803E8D78,s32*,28)=v1_0;
M2C_FIELD(lbl_803E8D78,s32*,32)=v1_1;
M2C_FIELD(lbl_803E8D78,s32*,36)=v1_2;
M2C_FIELD(lbl_803E8D78,s32*,48)=v2_0;
M2C_FIELD(lbl_803E8D78,s32*,52)=v2_1;
M2C_FIELD(lbl_803E8D78,s32*,56)=v2_2;
M2C_FIELD(lbl_803E8D78,s32*,68)=v3_0;
M2C_FIELD(lbl_803E8D78,s32*,72)=v3_1;
M2C_FIELD(lbl_803E8D78,s32*,76)=v3_2;
M2C_FIELD(lbl_803E8D78,s32*,88)=v4_0;
M2C_FIELD(lbl_803E8D78,s32*,92)=v4_1;
M2C_FIELD(lbl_803E8D78,s32*,96)=v4_2;
M2C_FIELD(lbl_803E8D78,s32*,108)=v5_0;
M2C_FIELD(lbl_803E8D78,s32*,112)=v5_1;
M2C_FIELD(lbl_803E8D78,s32*,116)=v5_2;
M2C_FIELD(lbl_803E8D78,s32*,128)=v6_0;
M2C_FIELD(lbl_803E8D78,s32*,132)=v6_1;
M2C_FIELD(lbl_803E8D78,s32*,136)=v6_2;
M2C_FIELD(lbl_803E8D78,s32*,148)=v7_0;
M2C_FIELD(lbl_803E8D78,s32*,152)=v7_1;
M2C_FIELD(lbl_803E8D78,s32*,156)=v7_2;
M2C_FIELD(lbl_803E8D78,s32*,168)=v8_0;
M2C_FIELD(lbl_803E8D78,s32*,172)=v8_1;
M2C_FIELD(lbl_803E8D78,s32*,176)=v8_2;
M2C_FIELD(lbl_803E8D78,s32*,188)=v9_0;
M2C_FIELD(lbl_803E8D78,s32*,192)=v9_1;
M2C_FIELD(lbl_803E8D78,s32*,196)=v9_2;
M2C_FIELD(lbl_803E8D78,s32*,208)=v10_0;
M2C_FIELD(lbl_803E8D78,s32*,212)=v10_1;
M2C_FIELD(lbl_803E8D78,s32*,216)=v10_2;
}
#pragma use_lmw_stmw reset

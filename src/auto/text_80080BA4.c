// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
struct InitOwner80080BA4 {};
typedef void (InitOwner80080BA4::*InitMethod80080BA4)();
extern "C" void fn_80080BA4(void);
#pragma cplusplus reset
typedef struct InitMember80080BA4 { s32 a, b, c; } InitMember80080BA4;
extern u8 lbl_803E8D78[];
extern InitMember80080BA4 lbl_803C9750;
static inline void CopyInitMember80080BA4(InitMember80080BA4 *dst, const InitMember80080BA4 *src) { *dst=*src; }

#pragma cplusplus on
#pragma use_lmw_stmw on
void fn_80080BA4(void) {
u8 *base=lbl_803E8D78;

s32 v10_2= M2C_FIELD(&lbl_803C9750,s32*,8);
s32 v10_1= M2C_FIELD(&lbl_803C9750,s32*,4);
s32 v10_0= M2C_FIELD(&lbl_803C9750,s32*,0);
s32 v9_2= M2C_FIELD(base,s32*,420);
s32 v9_1= M2C_FIELD(base,s32*,416);
s32 v9_0= M2C_FIELD(base,s32*,412);
s32 v8_2= M2C_FIELD(base,s32*,408);
s32 v8_1= M2C_FIELD(base,s32*,404);
s32 v8_0= M2C_FIELD(base,s32*,400);
s32 v7_2= M2C_FIELD(base,s32*,396);
s32 v7_1= M2C_FIELD(base,s32*,392);
s32 v7_0= M2C_FIELD(base,s32*,388);
s32 v6_2= M2C_FIELD(base,s32*,384);
s32 v6_1= M2C_FIELD(base,s32*,380);
s32 v6_0= M2C_FIELD(base,s32*,376);
s32 v5_2= M2C_FIELD(base,s32*,372);
s32 v5_1= M2C_FIELD(base,s32*,368);
s32 v5_0= M2C_FIELD(base,s32*,364);
s32 v4_2= M2C_FIELD(base,s32*,360);
s32 v4_1= M2C_FIELD(base,s32*,356);
s32 v4_0= M2C_FIELD(base,s32*,352);
s32 v3_2= M2C_FIELD(base,s32*,348);
s32 v3_1= M2C_FIELD(base,s32*,344);
s32 v3_0= M2C_FIELD(base,s32*,340);
s32 v2_2= M2C_FIELD(base,s32*,336);
s32 v2_1= M2C_FIELD(base,s32*,332);
s32 v2_0= M2C_FIELD(base,s32*,328);
s32 v1_2= M2C_FIELD(base,s32*,324);
s32 v1_1= M2C_FIELD(base,s32*,320);
s32 v1_0= M2C_FIELD(base,s32*,316);
s32 v0_2= M2C_FIELD(base,s32*,312);
s32 v0_1= M2C_FIELD(base,s32*,308);
s32 v0_0= M2C_FIELD(base,s32*,304);
M2C_FIELD(base,s32*,8)=v0_0;
M2C_FIELD(base,s32*,12)=v0_1;
M2C_FIELD(base,s32*,16)=v0_2;
M2C_FIELD(base,s32*,28)=v1_0;
M2C_FIELD(base,s32*,32)=v1_1;
M2C_FIELD(base,s32*,36)=v1_2;
M2C_FIELD(base,s32*,48)=v2_0;
M2C_FIELD(base,s32*,52)=v2_1;
M2C_FIELD(base,s32*,56)=v2_2;
M2C_FIELD(base,s32*,68)=v3_0;
M2C_FIELD(base,s32*,72)=v3_1;
M2C_FIELD(base,s32*,76)=v3_2;
M2C_FIELD(base,s32*,88)=v4_0;
M2C_FIELD(base,s32*,92)=v4_1;
M2C_FIELD(base,s32*,96)=v4_2;
M2C_FIELD(base,s32*,108)=v5_0;
M2C_FIELD(base,s32*,112)=v5_1;
M2C_FIELD(base,s32*,116)=v5_2;
M2C_FIELD(base,s32*,128)=v6_0;
M2C_FIELD(base,s32*,132)=v6_1;
M2C_FIELD(base,s32*,136)=v6_2;
M2C_FIELD(base,s32*,148)=v7_0;
M2C_FIELD(base,s32*,152)=v7_1;
M2C_FIELD(base,s32*,156)=v7_2;
M2C_FIELD(base,s32*,168)=v8_0;
M2C_FIELD(base,s32*,172)=v8_1;
M2C_FIELD(base,s32*,176)=v8_2;
M2C_FIELD(base,s32*,188)=v9_0;
M2C_FIELD(base,s32*,192)=v9_1;
M2C_FIELD(base,s32*,196)=v9_2;
M2C_FIELD(base,s32*,208)=v10_0;
M2C_FIELD(base,s32*,212)=v10_1;
M2C_FIELD(base,s32*,216)=v10_2;
}
#pragma use_lmw_stmw reset

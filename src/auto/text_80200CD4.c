// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct Vec3_80200CD4 { s32 x,y,z; } Vec3_80200CD4;
typedef struct InitState_80200CD4 {
u8 pad0[8]; Vec3_80200CD4 a; u8 pad14[8]; Vec3_80200CD4 b; u8 pad28[8]; Vec3_80200CD4 c; u8 pad3C[8]; Vec3_80200CD4 d;
} InitState_80200CD4;
typedef struct Big_80200CD4 {
 InitState_80200CD4 st;
 u8 pad50[0x40];
 Vec3_80200CD4 s0, s1, s2;
} Big_80200CD4;
extern Big_80200CD4 lbl_8040A138;
extern Vec3_80200CD4 lbl_803C9750;

#pragma global_optimizer on
void fn_80200CD4(void) {
 lbl_8040A138.st.a = lbl_8040A138.s0;
 lbl_8040A138.st.b = lbl_8040A138.s1;
 lbl_8040A138.st.c = lbl_8040A138.s2;
 lbl_8040A138.st.d = lbl_803C9750;
}
#pragma global_optimizer reset

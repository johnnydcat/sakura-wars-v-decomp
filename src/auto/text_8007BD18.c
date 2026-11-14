// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
struct InitOwner8007 { void action(); };
typedef void (InitOwner8007::*InitMethod8007)();
#pragma cplusplus reset
typedef struct InitRecord8007 { s32 a, b, c; } InitRecord8007;
typedef struct { const InitRecord8007 *p; } RecPtr8007;
typedef struct { u8 *p; } DstPtr8007;
extern u8 lbl_803E8840[];
extern const InitRecord8007 lbl_803C9750;

#pragma use_lmw_stmw on
#pragma optimization_level 3
#pragma opt_propagation off
void fn_8007BD18(void) {
 const InitRecord8007 *src=(const InitRecord8007 *)(lbl_803E8840+0x160);
 u8 *dst=lbl_803E8840;
 M2C_FIELD(dst,s32*,0x8)=src[0].a; M2C_FIELD(dst,s32*,0xC)=src[0].b; M2C_FIELD(dst,s32*,0x10)=src[0].c;
 M2C_FIELD(dst,s32*,0x1C)=src[1].a; M2C_FIELD(dst,s32*,0x20)=src[1].b; M2C_FIELD(dst,s32*,0x24)=src[1].c;
 M2C_FIELD(dst,s32*,0x30)=src[2].a; M2C_FIELD(dst,s32*,0x34)=src[2].b; M2C_FIELD(dst,s32*,0x38)=src[2].c;
 M2C_FIELD(dst,s32*,0x44)=src[3].a; M2C_FIELD(dst,s32*,0x48)=src[3].b; M2C_FIELD(dst,s32*,0x4C)=src[3].c;
 M2C_FIELD(dst,s32*,0x58)=src[4].a; M2C_FIELD(dst,s32*,0x5C)=src[4].b; M2C_FIELD(dst,s32*,0x60)=src[4].c;
 M2C_FIELD(dst,s32*,0x6C)=src[5].a; M2C_FIELD(dst,s32*,0x70)=src[5].b; M2C_FIELD(dst,s32*,0x74)=src[5].c;
 M2C_FIELD(dst,s32*,0x80)=src[6].a; M2C_FIELD(dst,s32*,0x84)=src[6].b; M2C_FIELD(dst,s32*,0x88)=src[6].c;
 M2C_FIELD(dst,s32*,0x94)=src[7].a; M2C_FIELD(dst,s32*,0x98)=src[7].b; M2C_FIELD(dst,s32*,0x9C)=src[7].c;
 M2C_FIELD(dst,s32*,0xA8)=src[8].a; M2C_FIELD(dst,s32*,0xAC)=src[8].b; M2C_FIELD(dst,s32*,0xB0)=src[8].c;
 M2C_FIELD(dst,s32*,0xBC)=src[9].a; M2C_FIELD(dst,s32*,0xC0)=src[9].b; M2C_FIELD(dst,s32*,0xC4)=src[9].c;
 M2C_FIELD(dst,s32*,0xD0)=lbl_803C9750.a; M2C_FIELD(dst,s32*,0xD4)=lbl_803C9750.b; M2C_FIELD(dst,s32*,0xD8)=lbl_803C9750.c;
}
#pragma optimization_level reset
#pragma use_lmw_stmw reset

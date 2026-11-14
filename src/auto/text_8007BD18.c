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
typedef struct { s32 a, b, c, pad4, pad5; } DstRecord8007;
typedef struct { s32 unk00, unk04; DstRecord8007 d[10]; InitRecord8007 tail; } Dst8007;
typedef struct { u8 pad[0x160]; InitRecord8007 s[10]; } Src8007;
extern u8 lbl_803E8840[];
extern const InitRecord8007 lbl_803C9750;

#pragma use_lmw_stmw on
#pragma optimization_level 3
void fn_8007BD18(void) {
 u8 *p=lbl_803E8840;
 M2C_FIELD(p,s32*,0x08)=M2C_FIELD(p,s32*,0x160); M2C_FIELD(p,s32*,0x0C)=M2C_FIELD(p,s32*,0x164); M2C_FIELD(p,s32*,0x10)=M2C_FIELD(p,s32*,0x168);
 M2C_FIELD(p,s32*,0x1C)=M2C_FIELD(p,s32*,0x16C); M2C_FIELD(p,s32*,0x20)=M2C_FIELD(p,s32*,0x170); M2C_FIELD(p,s32*,0x24)=M2C_FIELD(p,s32*,0x174);
 M2C_FIELD(p,s32*,0x30)=M2C_FIELD(p,s32*,0x178); M2C_FIELD(p,s32*,0x34)=M2C_FIELD(p,s32*,0x17C); M2C_FIELD(p,s32*,0x38)=M2C_FIELD(p,s32*,0x180);
 M2C_FIELD(p,s32*,0x44)=M2C_FIELD(p,s32*,0x184); M2C_FIELD(p,s32*,0x48)=M2C_FIELD(p,s32*,0x188); M2C_FIELD(p,s32*,0x4C)=M2C_FIELD(p,s32*,0x18C);
 M2C_FIELD(p,s32*,0x58)=M2C_FIELD(p,s32*,0x190); M2C_FIELD(p,s32*,0x5C)=M2C_FIELD(p,s32*,0x194); M2C_FIELD(p,s32*,0x60)=M2C_FIELD(p,s32*,0x198);
 M2C_FIELD(p,s32*,0x6C)=M2C_FIELD(p,s32*,0x19C); M2C_FIELD(p,s32*,0x70)=M2C_FIELD(p,s32*,0x1A0); M2C_FIELD(p,s32*,0x74)=M2C_FIELD(p,s32*,0x1A4);
 M2C_FIELD(p,s32*,0x80)=M2C_FIELD(p,s32*,0x1A8); M2C_FIELD(p,s32*,0x84)=M2C_FIELD(p,s32*,0x1AC); M2C_FIELD(p,s32*,0x88)=M2C_FIELD(p,s32*,0x1B0);
 M2C_FIELD(p,s32*,0x94)=M2C_FIELD(p,s32*,0x1B4); M2C_FIELD(p,s32*,0x98)=M2C_FIELD(p,s32*,0x1B8); M2C_FIELD(p,s32*,0x9C)=M2C_FIELD(p,s32*,0x1BC);
 M2C_FIELD(p,s32*,0xA8)=M2C_FIELD(p,s32*,0x1C0); M2C_FIELD(p,s32*,0xAC)=M2C_FIELD(p,s32*,0x1C4); M2C_FIELD(p,s32*,0xB0)=M2C_FIELD(p,s32*,0x1C8);
 M2C_FIELD(p,s32*,0xBC)=M2C_FIELD(p,s32*,0x1CC); M2C_FIELD(p,s32*,0xC0)=M2C_FIELD(p,s32*,0x1D0); M2C_FIELD(p,s32*,0xC4)=M2C_FIELD(p,s32*,0x1D4);
 M2C_FIELD(p,s32*,0xD0)=M2C_FIELD(&lbl_803C9750,s32*,0); M2C_FIELD(p,s32*,0xD4)=M2C_FIELD(&lbl_803C9750,s32*,4); M2C_FIELD(p,s32*,0xD8)=M2C_FIELD(&lbl_803C9750,s32*,8);
}
#pragma optimization_level reset
#pragma use_lmw_stmw reset

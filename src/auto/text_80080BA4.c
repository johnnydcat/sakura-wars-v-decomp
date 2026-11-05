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

#pragma use_lmw_stmw on
void fn_80080BA4(void) {
 CopyInitMember80080BA4((InitMember80080BA4*)(lbl_803E8D78+0x8),(InitMember80080BA4*)(lbl_803E8D78+0x130));
 CopyInitMember80080BA4((InitMember80080BA4*)(lbl_803E8D78+0x1c),(InitMember80080BA4*)(lbl_803E8D78+0x13c));
 CopyInitMember80080BA4((InitMember80080BA4*)(lbl_803E8D78+0x30),(InitMember80080BA4*)(lbl_803E8D78+0x148));
 CopyInitMember80080BA4((InitMember80080BA4*)(lbl_803E8D78+0x44),(InitMember80080BA4*)(lbl_803E8D78+0x154));
 CopyInitMember80080BA4((InitMember80080BA4*)(lbl_803E8D78+0x58),(InitMember80080BA4*)(lbl_803E8D78+0x160));
 CopyInitMember80080BA4((InitMember80080BA4*)(lbl_803E8D78+0x6c),(InitMember80080BA4*)(lbl_803E8D78+0x16c));
 CopyInitMember80080BA4((InitMember80080BA4*)(lbl_803E8D78+0x80),(InitMember80080BA4*)(lbl_803E8D78+0x178));
 CopyInitMember80080BA4((InitMember80080BA4*)(lbl_803E8D78+0x94),(InitMember80080BA4*)(lbl_803E8D78+0x184));
 CopyInitMember80080BA4((InitMember80080BA4*)(lbl_803E8D78+0xa8),(InitMember80080BA4*)(lbl_803E8D78+0x190));
 CopyInitMember80080BA4((InitMember80080BA4*)(lbl_803E8D78+0xbc),(InitMember80080BA4*)(lbl_803E8D78+0x19c));
 CopyInitMember80080BA4((InitMember80080BA4*)(lbl_803E8D78+0xd0),&lbl_803C9750);
}
#pragma use_lmw_stmw reset

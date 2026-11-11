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
void fn_8007BD18(void) {
 const InitRecord8007 *p0=(InitRecord8007 *)(lbl_803E8840+0x160);
 s32 r0a=p0->a;
 s32 r0b=p0->b;
 s32 r0c=p0->c;
 const InitRecord8007 *p1=(InitRecord8007 *)(lbl_803E8840+0x16c);
 s32 r1a=p1->a;
 s32 r1b=p1->b;
 s32 r1c=p1->c;
 const InitRecord8007 *p2=(InitRecord8007 *)(lbl_803E8840+0x178);
 s32 r2a=p2->a;
 s32 r2b=p2->b;
 s32 r2c=p2->c;
 const InitRecord8007 *p3=(InitRecord8007 *)(lbl_803E8840+0x184);
 s32 r3a=p3->a;
 s32 r3b=p3->b;
 s32 r3c=p3->c;
 const InitRecord8007 *p4=(InitRecord8007 *)(lbl_803E8840+0x190);
 s32 r4a=p4->a;
 s32 r4b=p4->b;
 s32 r4c=p4->c;
 const InitRecord8007 *p5=(InitRecord8007 *)(lbl_803E8840+0x19c);
 s32 r5a=p5->a;
 s32 r5b=p5->b;
 s32 r5c=p5->c;
 const InitRecord8007 *p6=(InitRecord8007 *)(lbl_803E8840+0x1a8);
 s32 r6a=p6->a;
 s32 r6b=p6->b;
 s32 r6c=p6->c;
 const InitRecord8007 *p7=(InitRecord8007 *)(lbl_803E8840+0x1b4);
 s32 r7a=p7->a;
 s32 r7b=p7->b;
 s32 r7c=p7->c;
 const InitRecord8007 *p8=(InitRecord8007 *)(lbl_803E8840+0x1c0);
 s32 r8a=p8->a;
 s32 r8b=p8->b;
 s32 r8c=p8->c;
 const InitRecord8007 *p9=(InitRecord8007 *)(lbl_803E8840+0x1cc);
 s32 r9a=p9->a;
 s32 r9b=p9->b;
 s32 r9c=p9->c;
 const InitRecord8007 *p10=&lbl_803C9750;
 s32 r10a=p10->a;
 s32 r10b=p10->b;
 s32 r10c=p10->c;
 u8 *dst=lbl_803E8840;
 M2C_FIELD(dst,s32*,0x8)=r0a;
 M2C_FIELD(dst,s32*,0xc)=r0b;
 M2C_FIELD(dst,s32*,0x10)=r0c;
 M2C_FIELD(dst,s32*,0x1c)=r1a;
 M2C_FIELD(dst,s32*,0x20)=r1b;
 M2C_FIELD(dst,s32*,0x24)=r1c;
 M2C_FIELD(dst,s32*,0x30)=r2a;
 M2C_FIELD(dst,s32*,0x34)=r2b;
 M2C_FIELD(dst,s32*,0x38)=r2c;
 M2C_FIELD(dst,s32*,0x44)=r3a;
 M2C_FIELD(dst,s32*,0x48)=r3b;
 M2C_FIELD(dst,s32*,0x4c)=r3c;
 M2C_FIELD(dst,s32*,0x58)=r4a;
 M2C_FIELD(dst,s32*,0x5c)=r4b;
 M2C_FIELD(dst,s32*,0x60)=r4c;
 M2C_FIELD(dst,s32*,0x6c)=r5a;
 M2C_FIELD(dst,s32*,0x70)=r5b;
 M2C_FIELD(dst,s32*,0x74)=r5c;
 M2C_FIELD(dst,s32*,0x80)=r6a;
 M2C_FIELD(dst,s32*,0x84)=r6b;
 M2C_FIELD(dst,s32*,0x88)=r6c;
 M2C_FIELD(dst,s32*,0x94)=r7a;
 M2C_FIELD(dst,s32*,0x98)=r7b;
 M2C_FIELD(dst,s32*,0x9c)=r7c;
 M2C_FIELD(dst,s32*,0xa8)=r8a;
 M2C_FIELD(dst,s32*,0xac)=r8b;
 M2C_FIELD(dst,s32*,0xb0)=r8c;
 M2C_FIELD(dst,s32*,0xbc)=r9a;
 M2C_FIELD(dst,s32*,0xc0)=r9b;
 M2C_FIELD(dst,s32*,0xc4)=r9c;
 M2C_FIELD(dst,s32*,0xd0)=r10a;
 M2C_FIELD(dst,s32*,0xd4)=r10b;
 M2C_FIELD(dst,s32*,0xd8)=r10c;
}
#pragma use_lmw_stmw reset
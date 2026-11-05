// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct InitTriple { u32 a,b,c; } InitTriple;
typedef struct InitRecord { u32 id, ptr; InitTriple callback; } InitRecord;
typedef struct InitData { u8 tags[0x200]; InitRecord records[4]; u8 pad[0xA0]; InitTriple callbacks[3]; } InitData;
extern u8 lbl_804084A8[];
extern InitTriple lbl_803C9750;
static inline u32 SwapInitTag(u32 tag) { return __lwbrx(&tag,0); }

#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_801E0300(void) {
u8 *base=lbl_804084A8;
u8 *table;
InitTriple *src0,*src1,*src2;
u32 a,b,c,d,e,f,g,h,i,j,k;
u32 value;
a=0x574c4741;
value=__lwbrx(&a,0);
M2C_FIELD(base,u32 *,44)=value;
b=0x574c5041;
value=__lwbrx(&b,0);
M2C_FIELD(base,u32 *,100)=value;
c=0x574c5042;
value=__lwbrx(&c,0);
M2C_FIELD(base,u32 *,128)=value;
d=0x574c5043;
value=__lwbrx(&d,0);
M2C_FIELD(base,u32 *,156)=value;
e=0x574c5044;
value=__lwbrx(&e,0);
M2C_FIELD(base,u32 *,184)=value;
f=0x574c5045;
value=__lwbrx(&f,0);
M2C_FIELD(base,u32 *,212)=value;
g=0x574c5046;
value=__lwbrx(&g,0);
M2C_FIELD(base,u32 *,240)=value;
h=0x574c5047;
value=__lwbrx(&h,0);
M2C_FIELD(base,u32 *,268)=value;
i=0x574c5048;
value=__lwbrx(&i,0);
M2C_FIELD(base,u32 *,296)=value;
j=0x574c5741;
value=__lwbrx(&j,0);
M2C_FIELD(base,u32 *,324)=value;
k=0x574c4b41;
value=__lwbrx(&k,0);
M2C_FIELD(base,u32 *,352)=value;
table=base+0x200;
src0=(InitTriple *)(base+0x2F0);
src1=(InitTriple *)(base+0x2FC);
src2=(InitTriple *)(base+0x308);
M2C_FIELD(table,InitTriple *,8)=*src0;
M2C_FIELD(table,InitTriple *,28)=*src1;
M2C_FIELD(table,InitTriple *,48)=*src2;
M2C_FIELD(table,InitTriple *,0x44)=lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

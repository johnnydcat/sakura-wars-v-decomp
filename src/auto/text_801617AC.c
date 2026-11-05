// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

static inline u32 SwapTag(u32 tag) {
    u32 value = tag;
    return __lwbrx(&value, 0);
}


void fn_801617AC(void) {
extern u8 lbl_80402F08[616];
u8 *base=lbl_80402F08;
u8 *group;
u32 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
u32 value;
group=base+0;
v0=0x534C4842;
value=__lwbrx(&v0,0);
M2C_FIELD(group,u32*,16)=value;
v1=0x534C4843;
value=__lwbrx(&v1,0);
M2C_FIELD(group,u32*,44)=value;
v2=0x534C4844;
value=__lwbrx(&v2,0);
M2C_FIELD(group,u32*,72)=value;
v3=0x534C4845;
value=__lwbrx(&v3,0);
M2C_FIELD(group,u32*,100)=value;
v4=0x534C4846;
value=__lwbrx(&v4,0);
M2C_FIELD(group,u32*,128)=value;
v5=0x534C4852;
value=__lwbrx(&v5,0);
M2C_FIELD(group,u32*,156)=value;
v6=0x534C4855;
value=__lwbrx(&v6,0);
M2C_FIELD(group,u32*,184)=value;
v7=0x534C484f;
value=__lwbrx(&v7,0);
M2C_FIELD(group,u32*,212)=value;
v8=0x534C4850;
value=__lwbrx(&v8,0);
M2C_FIELD(group,u32*,240)=value;
group=base+280;
v9=0x534C4848;
value=__lwbrx(&v9,0);
M2C_FIELD(group,u32*,16)=value;
v10=0x534C4849;
value=__lwbrx(&v10,0);
M2C_FIELD(group,u32*,44)=value;
v11=0x534C484a;
value=__lwbrx(&v11,0);
M2C_FIELD(group,u32*,72)=value;
v12=0x534C484b;
value=__lwbrx(&v12,0);
M2C_FIELD(group,u32*,100)=value;
v13=0x534C484c;
value=__lwbrx(&v13,0);
M2C_FIELD(group,u32*,128)=value;
group=base+448;
v14=0x534C484d;
value=__lwbrx(&v14,0);
M2C_FIELD(group,u32*,16)=value;
v15=0x534C484e;
value=__lwbrx(&v15,0);
M2C_FIELD(group,u32*,44)=value;
v16=0x534C4855;
value=__lwbrx(&v16,0);
M2C_FIELD(group,u32*,72)=value;
group=base+560;
v17=0x534C4847;
value=__lwbrx(&v17,0);
M2C_FIELD(group,u32*,16)=value;
}

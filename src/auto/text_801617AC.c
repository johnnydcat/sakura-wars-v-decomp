// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { u32 unk0[4]; u32 tag; u32 unk14[2]; } TagEntry;
typedef struct { TagEntry first[10]; TagEntry second[6]; TagEntry third[4]; TagEntry fourth[2]; } TagGroups;

static inline u32 SwapTag(u32 tag) {
    u32 value = tag;
    return __lwbrx(&value, 0);
}


#pragma global_optimizer on
void fn_801617AC(void) {
extern u8 lbl_80402F08[616];
u8 *base=lbl_80402F08;
u8 *group;
group=base+0;
M2C_FIELD(group,u32*,16)=SwapTag(0x534C4842);
M2C_FIELD(group,u32*,44)=SwapTag(0x534C4843);
M2C_FIELD(group,u32*,72)=SwapTag(0x534C4844);
M2C_FIELD(group,u32*,100)=SwapTag(0x534C4845);
M2C_FIELD(group,u32*,128)=SwapTag(0x534C4846);
M2C_FIELD(group,u32*,156)=SwapTag(0x534C4852);
M2C_FIELD(group,u32*,184)=SwapTag(0x534C4855);
M2C_FIELD(group,u32*,212)=SwapTag(0x534C484f);
M2C_FIELD(group,u32*,240)=SwapTag(0x534C4850);
group=base+280;
M2C_FIELD(group,u32*,16)=SwapTag(0x534C4848);
M2C_FIELD(group,u32*,44)=SwapTag(0x534C4849);
M2C_FIELD(group,u32*,72)=SwapTag(0x534C484a);
M2C_FIELD(group,u32*,100)=SwapTag(0x534C484b);
M2C_FIELD(group,u32*,128)=SwapTag(0x534C484c);
group=base+448;
M2C_FIELD(group,u32*,16)=SwapTag(0x534C484d);
M2C_FIELD(group,u32*,44)=SwapTag(0x534C484e);
M2C_FIELD(group,u32*,72)=SwapTag(0x534C4855);
group=base+560;
M2C_FIELD(group,u32*,16)=SwapTag(0x534C4847);
}
#pragma global_optimizer reset

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { u32 unk0[4]; u32 tag; u32 unk14[2]; } TagEntry;
typedef struct { TagEntry first[10]; TagEntry second[6]; TagEntry third[4]; TagEntry fourth[2]; } TagGroups;

TagEntry lbl_80402F08_t[10] = {{{1}}};
static TagEntry lbl_80403020[6] = {{{1}}};
static TagEntry lbl_804030C8[4] = {{{1}}};
static TagEntry lbl_80403138[2] = {{{1}}};

static inline u32 SwapTag(u32 tag) {
    u32 value = tag;
    return __lwbrx(&value, 0);
}




static inline void InitFirstTags(TagEntry *group) {
group[0].tag=SwapTag(0x534C4842);
group[1].tag=SwapTag(0x534C4843);
group[2].tag=SwapTag(0x534C4844);
group[3].tag=SwapTag(0x534C4845);
group[4].tag=SwapTag(0x534C4846);
group[5].tag=SwapTag(0x534C4852);
group[6].tag=SwapTag(0x534C4855);
group[7].tag=SwapTag(0x534C484f);
group[8].tag=SwapTag(0x534C4850);
}
static inline void InitSecondTags(TagEntry *group) {
group[0].tag=SwapTag(0x534C4848);
group[1].tag=SwapTag(0x534C4849);
group[2].tag=SwapTag(0x534C484a);
group[3].tag=SwapTag(0x534C484b);
group[4].tag=SwapTag(0x534C484c);
}
static inline void InitThirdTags(TagEntry *group) {
group[0].tag=SwapTag(0x534C484d);
group[1].tag=SwapTag(0x534C484e);
group[2].tag=SwapTag(0x534C4855);
}
static inline void InitFourthTags(TagEntry *group) {
group[0].tag=SwapTag(0x534C4847);
}

#pragma scheduling 750
void fn_801617AC(void) {
extern u8 lbl_80402F08[616];
u8 *group=lbl_80402F08;
u8 *group2=lbl_80402F08+280;
u8 *group3=lbl_80402F08+448;
u8 *group4=lbl_80402F08+560;
u32 v0,v1,v2,v3,v4,v5,v6,v7,v8,v9,v10,v11,v12,v13,v14,v15,v16,v17;
u32 value;
v0=0x534c4842;
value=__lwbrx(&v0,0);
M2C_FIELD(group,u32*,16)=value;
v1=0x534c4843;
value=__lwbrx(&v1,0);
M2C_FIELD(group,u32*,44)=value;
v2=0x534c4844;
value=__lwbrx(&v2,0);
M2C_FIELD(group,u32*,72)=value;
v3=0x534c4845;
value=__lwbrx(&v3,0);
M2C_FIELD(group,u32*,100)=value;
v4=0x534c4846;
value=__lwbrx(&v4,0);
M2C_FIELD(group,u32*,128)=value;
v5=0x534c4852;
value=__lwbrx(&v5,0);
M2C_FIELD(group,u32*,156)=value;
v6=0x534c4855;
value=__lwbrx(&v6,0);
M2C_FIELD(group,u32*,184)=value;
v7=0x534c484f;
value=__lwbrx(&v7,0);
M2C_FIELD(group,u32*,212)=value;
v8=0x534c4850;
value=__lwbrx(&v8,0);
M2C_FIELD(group,u32*,240)=value;
v9=0x534c4848;
value=__lwbrx(&v9,0);
M2C_FIELD(group2,u32*,16)=value;
v10=0x534c4849;
value=__lwbrx(&v10,0);
M2C_FIELD(group2,u32*,44)=value;
v11=0x534c484a;
value=__lwbrx(&v11,0);
M2C_FIELD(group2,u32*,72)=value;
v12=0x534c484b;
value=__lwbrx(&v12,0);
M2C_FIELD(group2,u32*,100)=value;
v13=0x534c484c;
value=__lwbrx(&v13,0);
M2C_FIELD(group2,u32*,128)=value;
v14=0x534c484d;
value=__lwbrx(&v14,0);
M2C_FIELD(group3,u32*,16)=value;
v15=0x534c484e;
value=__lwbrx(&v15,0);
M2C_FIELD(group3,u32*,44)=value;
v16=0x534c4855;
value=__lwbrx(&v16,0);
M2C_FIELD(group3,u32*,72)=value;
v17=0x534c4847;
value=__lwbrx(&v17,0);
M2C_FIELD(group4,u32*,16)=value;
}
#pragma scheduling reset

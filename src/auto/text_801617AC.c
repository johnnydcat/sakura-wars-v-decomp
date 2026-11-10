// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { u32 unk0[4]; u32 tag; u32 unk14[2]; } TagEntry;
typedef struct { TagEntry first[10]; TagEntry second[6]; TagEntry third[4]; TagEntry fourth[2]; } TagGroups;

TagEntry lbl_80402F08_t[10] = {{{1}}};
static TagEntry lbl_80403020[6] = {{{1}}};
static TagEntry lbl_804030C8[4] = {{{1}}};
static TagEntry lbl_80403138[2] = {{{1}}};

static inline s32 SwapTag(s32 tag) {
    s32 v = tag;
    return __lwbrx(&v, 0);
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

#pragma scheduling reset
#pragma opt_propagation off
void fn_801617AC(void) {
M2C_FIELD(lbl_80402F08_t,u32*,0x10)=SwapTag(0x534C4842);
M2C_FIELD(lbl_80402F08_t,u32*,0x2c)=SwapTag(0x534C4843);
M2C_FIELD(lbl_80402F08_t,u32*,0x48)=SwapTag(0x534C4844);
M2C_FIELD(lbl_80402F08_t,u32*,0x64)=SwapTag(0x534C4845);
M2C_FIELD(lbl_80402F08_t,u32*,0x80)=SwapTag(0x534C4846);
M2C_FIELD(lbl_80402F08_t,u32*,0x9c)=SwapTag(0x534C4852);
M2C_FIELD(lbl_80402F08_t,u32*,0xb8)=SwapTag(0x534C4855);
M2C_FIELD(lbl_80402F08_t,u32*,0xd4)=SwapTag(0x534C484f);
M2C_FIELD(lbl_80402F08_t,u32*,0xf0)=SwapTag(0x534C4850);
M2C_FIELD(lbl_80403020,u32*,0x10)=SwapTag(0x534C4848);
M2C_FIELD(lbl_80403020,u32*,0x2c)=SwapTag(0x534C4849);
M2C_FIELD(lbl_80403020,u32*,0x48)=SwapTag(0x534C484a);
M2C_FIELD(lbl_80403020,u32*,0x64)=SwapTag(0x534C484b);
M2C_FIELD(lbl_80403020,u32*,0x80)=SwapTag(0x534C484c);
M2C_FIELD(lbl_804030C8,u32*,0x10)=SwapTag(0x534C484d);
M2C_FIELD(lbl_804030C8,u32*,0x2c)=SwapTag(0x534C484e);
M2C_FIELD(lbl_804030C8,u32*,0x48)=SwapTag(0x534C4855);
M2C_FIELD(lbl_80403138,u32*,0x10)=SwapTag(0x534C4847);
}
#pragma opt_propagation reset

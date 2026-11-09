// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { u32 unk0[4]; u32 tag; u32 unk14[2]; } TagEntry;
typedef struct { TagEntry first[10]; TagEntry second[6]; TagEntry third[4]; TagEntry fourth[2]; } TagGroups;

#pragma push
#pragma dont_inline off
#pragma always_inline on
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

#pragma opt_common_subs off
void fn_801617AC(void) {
#pragma global_optimizer off
extern u8 lbl_80402F08[616];
TagEntry *g0=(TagEntry*)lbl_80402F08;
TagEntry *g1=(TagEntry*)(lbl_80402F08+0x118);
TagEntry *g2=(TagEntry*)(lbl_80402F08+0x1C0);
TagEntry *g3=(TagEntry*)(lbl_80402F08+0x230);
g0[0].tag=SwapTag(0x534C4842);
g0[1].tag=SwapTag(0x534C4843);
g0[2].tag=SwapTag(0x534C4844);
g0[3].tag=SwapTag(0x534C4845);
g0[4].tag=SwapTag(0x534C4846);
g0[5].tag=SwapTag(0x534C4852);
g0[6].tag=SwapTag(0x534C4855);
g0[7].tag=SwapTag(0x534C484f);
g0[8].tag=SwapTag(0x534C4850);
g1[0].tag=SwapTag(0x534C4848);
g1[1].tag=SwapTag(0x534C4849);
g1[2].tag=SwapTag(0x534C484a);
g1[3].tag=SwapTag(0x534C484b);
g1[4].tag=SwapTag(0x534C484c);
g2[0].tag=SwapTag(0x534C484d);
g2[1].tag=SwapTag(0x534C484e);
g2[2].tag=SwapTag(0x534C4855);
g3[0].tag=SwapTag(0x534C4847);
#pragma global_optimizer reset
}
#pragma opt_common_subs reset

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { u32 unk0[4]; u32 tag; u32 unk14[2]; } TagEntry;
typedef struct { TagEntry first[10]; TagEntry second[6]; TagEntry third[4]; TagEntry fourth[2]; } TagGroups;

TagEntry lbl_80402F08_t[10] = {{{1}}};
static TagEntry lbl_80403020[6] = {{{1}}};
static TagEntry lbl_804030C8[4] = {{{1}}};
static TagEntry lbl_80403138[2] = {{{1}}};
extern TagGroups lbl_80402F08;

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
}
static inline void InitFirstTagsB(TagEntry *group) {
group[5].tag=SwapTag(0x534C4852);
group[6].tag=SwapTag(0x534C4855);
group[7].tag=SwapTag(0x534C484f);
}
static inline void InitFirstTagsC(TagEntry *group) {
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

void fn_801617AC(void) {
InitFirstTags(lbl_80402F08.first);
InitFirstTagsB(lbl_80402F08.first);
InitFirstTagsC(lbl_80402F08.first);
InitSecondTags(lbl_80402F08.second);
InitThirdTags(lbl_80402F08.third);
InitFourthTags(lbl_80402F08.fourth);
}

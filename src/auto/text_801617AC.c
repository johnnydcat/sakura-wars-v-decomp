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

static inline s32 SwapTag2(s32 tag) {
    return __lwbrx(&tag, 0);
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
TagEntry *base = lbl_80402F08_t;
TagEntry *base2;
base[0].tag=SwapTag(0x534C4842);
base[1].tag=SwapTag(0x534C4843);
base[2].tag=SwapTag(0x534C4844);
base[3].tag=SwapTag(0x534C4845);
base[4].tag=SwapTag(0x534C4846);
base[5].tag=SwapTag(0x534C4852);
base[6].tag=SwapTag(0x534C4855);
base[7].tag=SwapTag(0x534C484f);
base[8].tag=SwapTag(0x534C4850);
base2 = lbl_80403020;
base2[0].tag=SwapTag(0x534C4848);
base2[1].tag=SwapTag(0x534C4849);
base2[2].tag=SwapTag(0x534C484a);
base2[3].tag=SwapTag(0x534C484b);
base2[4].tag=SwapTag(0x534C484c);
lbl_804030C8[0].tag=SwapTag(0x534C484d);
lbl_804030C8[1].tag=SwapTag(0x534C484e);
lbl_804030C8[2].tag=SwapTag(0x534C4855);
lbl_80403138[0].tag=SwapTag(0x534C4847);
}

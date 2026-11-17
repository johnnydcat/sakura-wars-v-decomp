// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { u32 unk0[4]; u32 tag; u32 unk14[2]; } TagEntry;
typedef struct { TagEntry first[10]; TagEntry second[6]; TagEntry third[4]; TagEntry fourth[2]; } TagGroups;

TagEntry lbl_80402F08[10] = {{{1}}};
static TagEntry lbl_80403020[6] = {{{1}}};
static TagEntry lbl_804030C8[4] = {{{1}}};
static TagEntry lbl_80403138[2] = {{{1}}};

static inline u32 SwapTag(u32 tag) {
    return __lwbrx(&tag, 0);
}

static inline void PutTag(TagEntry *e, u32 tag) {
    e->tag = __lwbrx(&tag, 0);
}

#pragma opt_lifetimes off
#pragma opt_store_scheduling off
#pragma scheduling 7400
#pragma opt_store_scheduling off
#pragma scheduling 7400
#pragma opt_lifetimes off
#pragma opt_store_scheduling on
#pragma scheduling 7400
#pragma opt_lifetimes off
#pragma opt_store_scheduling off
#pragma scheduling 7400
#pragma opt_store_scheduling off
#pragma scheduling 7400
#pragma opt_lifetimes off
#pragma opt_store_scheduling on
#pragma scheduling 7400
#pragma opt_lifetimes off
#pragma opt_store_scheduling off
#pragma scheduling 7400
#pragma opt_store_scheduling off
#pragma scheduling 7400
#pragma opt_lifetimes off
#pragma opt_store_scheduling on
#pragma scheduling 7400
#pragma opt_lifetimes off
#pragma opt_store_scheduling off
#pragma scheduling 7400
#pragma opt_store_scheduling off
#pragma scheduling 7400
#pragma opt_lifetimes off
#pragma opt_store_scheduling on
#pragma scheduling 7400
#pragma scheduling 750
#pragma opt_store_scheduling on
void fn_801617AC(void) {
lbl_80402F08[0].tag=SwapTag(0x534C4842);
lbl_80402F08[1].tag=SwapTag(0x534C4843);
lbl_80402F08[2].tag=SwapTag(0x534C4844);
lbl_80402F08[3].tag=SwapTag(0x534C4845);
lbl_80402F08[4].tag=SwapTag(0x534C4846);
lbl_80402F08[5].tag=SwapTag(0x534C4852);
lbl_80402F08[6].tag=SwapTag(0x534C4855);
lbl_80402F08[7].tag=SwapTag(0x534C484f);
lbl_80402F08[8].tag=SwapTag(0x534C4850);
lbl_80403020[0].tag=SwapTag(0x534C4848);
lbl_80403020[1].tag=SwapTag(0x534C4849);
lbl_80403020[2].tag=SwapTag(0x534C484a);
lbl_80403020[3].tag=SwapTag(0x534C484b);
lbl_80403020[4].tag=SwapTag(0x534C484c);
lbl_804030C8[0].tag=SwapTag(0x534C484d);
lbl_804030C8[1].tag=SwapTag(0x534C484e);
lbl_804030C8[2].tag=SwapTag(0x534C4855);
lbl_80403138[0].tag=SwapTag(0x534C4847);
}
#pragma scheduling 7400

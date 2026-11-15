// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

static inline u32 SwapU32(u32 v) {
    return __lwbrx(&v, 0);
}

typedef struct {
    u8 pad0[8];
    u32 a;
    u32 pad1;
    u32 b;
    u32 pad2;
    u32 c;
    u8 pad3[0x5C];
} Rec_801497E4;




#pragma push
#pragma opt_instruction_scheduling on
void fn_801497E4(void) {
    extern Rec_801497E4 lbl_80401440[];
    u32 first, second;

    lbl_80401440[0].a = SwapU32(0x49454141);
    lbl_80401440[1].a = SwapU32(0x41454141);
    lbl_80401440[1].b = SwapU32(0x41524141);
    lbl_80401440[2].a = SwapU32(0x42454141);
    lbl_80401440[2].b = SwapU32(0x42524141);
    lbl_80401440[3].a = SwapU32(0x43454141);
    lbl_80401440[3].b = SwapU32(0x43524141);
    first = SwapU32(0x43484141);
    second = SwapU32(0x44454141);
    lbl_80401440[3].c = first;
    lbl_80401440[4].a = second;
    lbl_80401440[4].b = SwapU32(0x44524141);
    lbl_80401440[5].a = SwapU32(0x45454141);
    first = SwapU32(0x45524141);
    lbl_80401440[5].b = first;
    lbl_80401440[6].a = SwapU32(0x45454141);
    lbl_80401440[6].b = SwapU32(0x45524141);
    lbl_80401440[7].a = SwapU32(0x47454141);
    lbl_80401440[7].b = SwapU32(0x47524141);
    lbl_80401440[8].a = SwapU32(0x49454141);
    lbl_80401440[9].a = SwapU32(0x48454141);
    lbl_80401440[9].b = SwapU32(0x48524141);
}
#pragma pop
#pragma scheduling reset

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { u32 w[3]; } BteSrc3_98794;
typedef struct { BteSrc3_98794 v; u32 pad[2]; } BteDst_98794;
typedef struct { u8 pad0[8]; BteDst_98794 e[9]; u8 pad9[0x44]; } BteTbl_98794;
static BteTbl_98794 lbl_803EAFC0;
static BteSrc3_98794 lbl_803EB0C0;
static BteSrc3_98794 lbl_803EB0CC;
static BteSrc3_98794 lbl_803EB0D8;
static BteSrc3_98794 lbl_803EB0E4;
static BteSrc3_98794 lbl_803EB0F0;
static BteSrc3_98794 lbl_803EB0FC;
static BteSrc3_98794 lbl_803EB108;
static BteSrc3_98794 lbl_803EB114;
extern const BteSrc3_98794 lbl_803C9750;

#pragma use_lmw_stmw on
#pragma opt_propagation off
void fn_80098794(void) {
lbl_803EAFC0.e[0].v=lbl_803EB0C0;
lbl_803EAFC0.e[1].v=lbl_803EB0CC;
lbl_803EAFC0.e[2].v=lbl_803EB0D8;
lbl_803EAFC0.e[3].v=lbl_803EB0E4;
lbl_803EAFC0.e[4].v=lbl_803EB0F0;
lbl_803EAFC0.e[5].v=lbl_803EB0FC;
lbl_803EAFC0.e[6].v=lbl_803EB108;
lbl_803EAFC0.e[7].v=lbl_803EB114;
lbl_803EAFC0.e[8].v=lbl_803C9750;
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

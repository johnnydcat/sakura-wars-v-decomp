// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { u32 w[3]; } BteSrc3_98794;
typedef struct { u32 w[3]; u32 pad[2]; } BteDst5_98794;
typedef struct { u32 unk0, unk4; BteSrc3_98794 v; } BteEntry_98794;
typedef struct { BteEntry_98794 e[9]; u32 pad[0x13]; BteSrc3_98794 s[8]; } BteTable_98794;
extern BteTable_98794 lbl_803EAFC0;
extern BteSrc3_98794 lbl_803C9750;


#pragma use_lmw_stmw on
#pragma opt_propagation off
void fn_80098794(void) {
    lbl_803EAFC0.e[0].v = lbl_803EAFC0.s[0];
    lbl_803EAFC0.e[1].v = lbl_803EAFC0.s[1];
    lbl_803EAFC0.e[2].v = lbl_803EAFC0.s[2];
    lbl_803EAFC0.e[3].v = lbl_803EAFC0.s[3];
    lbl_803EAFC0.e[4].v = lbl_803EAFC0.s[4];
    lbl_803EAFC0.e[5].v = lbl_803EAFC0.s[5];
    lbl_803EAFC0.e[6].v = lbl_803EAFC0.s[6];
    lbl_803EAFC0.e[7].v = lbl_803EAFC0.s[7];
    lbl_803EAFC0.e[8].v = lbl_803C9750;
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

/* Data-only original file between CRI/text_802554A0.c and CRI/text_80255570.c: neither neighbour can hold these
   (802554A0's string literal precedes them, so they are not its defined objects; 80255570 addresses its .rodata from
   lbl_803D1258 as the section's first object). Read by CRI/text_8024F6C8.c. */
#include "common.h"
typedef struct CriConfig80 { s32 words[20]; } CriConfig80;
extern const u8 lbl_803D1778[];
extern const u8 lbl_803D1BD8[];

#pragma push
#pragma cplusplus off
extern const void *const lbl_803D11E8[];
extern const void *const lbl_803D120C[];
extern const void *const lbl_803D1230[];
#pragma explicit_zero_data on
CriConfig80 lbl_80413728 = { { (s32)&lbl_803D11E8, 0, 65536, 329728, 73728, 0, 0, 0, 0, 0, 0, 2048, 3, 0, 0, 0, 3, 0, 0, 0 } };
CriConfig80 lbl_80413778 = { { (s32)&lbl_803D120C, 0, 65536, 329728, 73728, 0, 0, 0, 0, 0, 0, 2048, 3, 0, 0, 0, 3, 0, 0, 0 } };
CriConfig80 lbl_804137C8 = { { (s32)&lbl_803D1230, 0, 65536, 329728, 73728, 0, 0, 0, 0, 0, 0, 2048, 3, 0, 0, 0, 3, 0, 0, 0 } };
u32 lbl_80413818[9] = {
    0x000000C0, 0x000000F0, 0x00000160, 0x000001E0, 0, 0x00000160, 0x000001E0, 4,
    0
};  /* 0x80413818 size 0x24 */
u32 lbl_8041383C[7] = {
    0x00005DCC, 0x00000120, 0, 2, 0x0000BB80, 0x0000C1C0, 0
};  /* 0x8041383C size 0x1C */
#pragma pop

#pragma push
#pragma cplusplus off
extern u8 lbl_803D1B98[];
extern u8 lbl_803D1C28[];
extern u8 lbl_803D1FC0[];
extern u8 lbl_803D17E8[];
extern u8 lbl_803D1F80[];
#pragma explicit_zero_data on
const void *const lbl_803D11E8[9] = { &lbl_803D1B98, &lbl_803D1BD8, &lbl_803D1C28, &lbl_803D1778, 0, 0, &lbl_803D1FC0, &lbl_803D17E8, &lbl_803D1F80 };
const void *const lbl_803D120C[9] = { &lbl_803D1B98, 0, &lbl_803D1C28, 0, 0, 0, &lbl_803D1FC0, 0, 0 };
const void *const lbl_803D1230[10] = { &lbl_803D1B98, &lbl_803D1BD8, &lbl_803D1C28, 0, 0, 0, &lbl_803D1FC0, 0, &lbl_803D1F80, 0 };
#pragma pop


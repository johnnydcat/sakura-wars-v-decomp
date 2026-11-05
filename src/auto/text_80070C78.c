// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 a, b, c; } Triple80070C78;
extern u8 lbl_803E7C98[];
extern const Triple80070C78 lbl_803C9750;
#pragma cplusplus on
class Init80070C78;
typedef void (Init80070C78::*Method80070C78)();
#pragma cplusplus reset

#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_80070C78(void) {
 u8 *p=lbl_803E7C98;
 *(Triple80070C78 *)(p+8)=*(Triple80070C78 *)(p+536);
 *(Triple80070C78 *)(p+28)=*(Triple80070C78 *)(p+548);
 *(Triple80070C78 *)(p+48)=*(Triple80070C78 *)(p+560);
 *(Triple80070C78 *)(p+68)=*(Triple80070C78 *)(p+572);
 *(Triple80070C78 *)(p+88)=*(Triple80070C78 *)(p+584);
 *(Triple80070C78 *)(p+108)=*(Triple80070C78 *)(p+596);
 *(Triple80070C78 *)(p+0x80)=lbl_803C9750;
 *(Triple80070C78 *)(p+0x108)=*(Triple80070C78 *)(p+0x260);
 *(Triple80070C78 *)(p+0x11C)=*(Triple80070C78 *)(p+0x26C);
 *(Triple80070C78 *)(p+0x130)=lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

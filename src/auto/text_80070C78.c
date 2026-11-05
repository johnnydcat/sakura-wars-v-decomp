// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 a, b, c; } Triple80070C78;
static inline void Copy80070C78(Triple80070C78 *dst, const Triple80070C78 *src) { *dst = *src; }
extern u8 lbl_803E7C98[];
extern const Triple80070C78 lbl_803C9750;
#pragma cplusplus on
class Init80070C78;
typedef void (Init80070C78::*Method80070C78)();
#pragma cplusplus reset

#pragma global_optimizer on
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_80070C78(void) {
 u8 *p=lbl_803E7C98;
 *(Method80070C78 *)(p+8)=*(Method80070C78 *)(p+536);
 *(Method80070C78 *)(p+28)=*(Method80070C78 *)(p+548);
 *(Method80070C78 *)(p+48)=*(Method80070C78 *)(p+560);
 *(Method80070C78 *)(p+68)=*(Method80070C78 *)(p+572);
 *(Method80070C78 *)(p+88)=*(Method80070C78 *)(p+584);
 *(Method80070C78 *)(p+108)=*(Method80070C78 *)(p+596);
 *(Method80070C78 *)(p+0x80)=*(const Method80070C78 *)&lbl_803C9750;
 *(Method80070C78 *)(p+0x108)=*(Method80070C78 *)(p+0x260);
 *(Method80070C78 *)(p+0x11C)=*(Method80070C78 *)(p+0x26C);
 *(Method80070C78 *)(p+0x130)=*(const Method80070C78 *)&lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma global_optimizer reset

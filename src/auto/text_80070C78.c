// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 a, b, c; } Triple80070C78;
typedef struct { Triple80070C78 t; s32 pad[2]; } Entry80070C78;
typedef struct { s32 hdr0, hdr1; Entry80070C78 e[7]; } AEntries80070C78;
typedef struct { s32 hdr0, hdr1; Entry80070C78 e[3]; } BEntries80070C78;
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
 u8 *dst=p;
 const Triple80070C78 *def=(const Triple80070C78 *)&lbl_803C9750;
 const Triple80070C78 *s0=(const Triple80070C78 *)(p+0x218);
 const Triple80070C78 *s1=(const Triple80070C78 *)(p+0x224);
 const Triple80070C78 *s2=(const Triple80070C78 *)(p+0x230);
 const Triple80070C78 *s3=(const Triple80070C78 *)(p+0x23C);
 const Triple80070C78 *s4=(const Triple80070C78 *)(p+0x248);
 const Triple80070C78 *s5=(const Triple80070C78 *)(p+0x254);
 const Triple80070C78 *s6=(const Triple80070C78 *)(p+0x260);
 const Triple80070C78 *s7=(const Triple80070C78 *)(p+0x26C);
 *(Triple80070C78 *)(dst+8)=*s0;
 *(Triple80070C78 *)(dst+0x1C)=*s1;
 *(Triple80070C78 *)(dst+0x30)=*s2;
 *(Triple80070C78 *)(dst+0x44)=*s3;
 *(Triple80070C78 *)(dst+0x58)=*s4;
 *(Triple80070C78 *)(dst+0x6C)=*s5;
 *(Triple80070C78 *)(dst+0x80)=*def;
 *(Triple80070C78 *)(dst+0x108)=*s6;
 *(Triple80070C78 *)(dst+0x11C)=*s7;
 *(Triple80070C78 *)(dst+0x130)=*def;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma global_optimizer reset

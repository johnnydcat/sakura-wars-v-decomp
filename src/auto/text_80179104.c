// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { f32 x, y, z; } Vec3_80179104;
typedef struct { f32 pad0[2]; Vec3_80179104 v; f32 pad1[2]; } Elem_80179104;
typedef struct {
    Elem_80179104 e[33];
    u8 pad1[0x74];
    Vec3_80179104 s[33];
} Glob_80179104;
extern u8 lbl_804038D0[];
static inline void CopyVec3_80179104(Vec3_80179104 *dst, const Vec3_80179104 *src) {
    *dst = *src;
}

#pragma use_lmw_stmw on
void fn_80179104(void) {
typedef Vec3_80179104 V;
u8 *src = lbl_804038D0;
u8 *dst = lbl_804038D0 + 0;
*(V*)(dst+0x8)=*(V*)(src+0x410);*(V*)(dst+0x24)=*(V*)(src+0x41c);*(V*)(dst+0x40)=*(V*)(src+0x428);*(V*)(dst+0x5c)=*(V*)(src+0x434);
*(V*)(dst+0x78)=*(V*)(src+0x440);*(V*)(dst+0x94)=*(V*)(src+0x44c);*(V*)(dst+0xb0)=*(V*)(src+0x458);*(V*)(dst+0xcc)=*(V*)(src+0x464);
*(V*)(dst+0xe8)=*(V*)(src+0x470);*(V*)(dst+0x104)=*(V*)(src+0x47c);*(V*)(dst+0x120)=*(V*)(src+0x488);
*(V*)(dst+0x13c)=*(V*)(src+0x494);*(V*)(dst+0x158)=*(V*)(src+0x4a0);*(V*)(dst+0x174)=*(V*)(src+0x4ac);*(V*)(dst+0x190)=*(V*)(src+0x4b8);
*(V*)(dst+0x1ac)=*(V*)(src+0x4c4);*(V*)(dst+0x1c8)=*(V*)(src+0x4d0);*(V*)(dst+0x1e4)=*(V*)(src+0x4dc);*(V*)(dst+0x200)=*(V*)(src+0x4e8);
*(V*)(dst+0x21c)=*(V*)(src+0x4f4);*(V*)(dst+0x238)=*(V*)(src+0x500);*(V*)(dst+0x254)=*(V*)(src+0x50c);*(V*)(dst+0x270)=*(V*)(src+0x518);
*(V*)(dst+0x28c)=*(V*)(src+0x524);*(V*)(dst+0x2a8)=*(V*)(src+0x530);*(V*)(dst+0x2c4)=*(V*)(src+0x53c);*(V*)(dst+0x2e0)=*(V*)(src+0x548);
*(V*)(dst+0x2fc)=*(V*)(src+0x554);*(V*)(dst+0x318)=*(V*)(src+0x560);*(V*)(dst+0x334)=*(V*)(src+0x56c);*(V*)(dst+0x350)=*(V*)(src+0x578);
*(V*)(dst+0x36c)=*(V*)(src+0x584);*(V*)(dst+0x388)=*(V*)(src+0x590);
}
#pragma use_lmw_stmw reset

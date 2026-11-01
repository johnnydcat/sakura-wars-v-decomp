// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { f32 x, y, z; } Vec3_80179104;
typedef struct { Vec3_80179104 v; f32 pad[4]; } Elem_80179104;
typedef struct {
    u8 pad0[0x8];
    Elem_80179104 e[33];
    u8 pad1[0x6C];
    Vec3_80179104 s[33];
} Glob_80179104;
extern u8 lbl_804038D0[];

#pragma use_lmw_stmw on
void fn_80179104(void) {
    Elem_80179104 *dst;
    Vec3_80179104 *src;

    dst = (Elem_80179104 *) (lbl_804038D0 + 0x8);
    src = (Vec3_80179104 *) (lbl_804038D0 + 0x410);
    dst[0].v = src[0];
    dst[1].v = src[1];
    dst[2].v = src[2];
    dst[3].v = src[3];
    dst[4].v = src[4];
    dst[5].v = src[5];
    dst[6].v = src[6];
    dst[7].v = src[7];
    dst[8].v = src[8];
    dst[9].v = src[9];
    dst[10].v = src[10];
    dst[11].v = src[11];
    dst[12].v = src[12];
    dst[13].v = src[13];
    dst[14].v = src[14];
    dst[15].v = src[15];
    dst[16].v = src[16];
    dst[17].v = src[17];
    dst[18].v = src[18];
    dst[19].v = src[19];
    dst[20].v = src[20];
    dst[21].v = src[21];
    dst[22].v = src[22];
    dst[23].v = src[23];
    dst[24].v = src[24];
    dst[25].v = src[25];
    dst[26].v = src[26];
    dst[27].v = src[27];
    dst[28].v = src[28];
    dst[29].v = src[29];
    dst[30].v = src[30];
    dst[31].v = src[31];
    dst[32].v = src[32];
}
#pragma use_lmw_stmw reset

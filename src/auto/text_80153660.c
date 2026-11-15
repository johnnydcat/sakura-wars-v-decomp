// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_80153660(void) {
    extern u8 lbl_80401D78[1008];
    extern u8 lbl_80402168[224];
    u8 *base = lbl_80401D78;
    u8 *base2;
    u32 a, b, c, d, e, f, g, h, i, j, k;
    u32 value;
    a = 0x534C5049;
    value = __lwbrx(&a, 0);
    M2C_FIELD(base, u32 *, 0x2C) = value;
    b = 0x534C5052;
    value = __lwbrx(&b, 0);
    M2C_FIELD(base, u32 *, 0x10C) = value;
    c = 0x534C5141;
    value = __lwbrx(&c, 0);
    M2C_FIELD(base, u32 *, 0x1EC) = value;
    d = 0x534C5149;
    value = __lwbrx(&d, 0);
    M2C_FIELD(base, u32 *, 0x294) = value;
    e = 0x534C5151;
    value = __lwbrx(&e, 0);
    M2C_FIELD(base, u32 *, 0x33C) = value;
    base2 = lbl_80402168;
    f = 0x534C5245;
    value = __lwbrx(&f, 0);
    M2C_FIELD(base2, u32 *, 0x2C) = value;
    g = 0x534C5246;
    value = __lwbrx(&g, 0);
    M2C_FIELD(base2, u32 *, 0x48) = value;
    h = 0x534C5248;
    value = __lwbrx(&h, 0);
    M2C_FIELD(base2, u32 *, 0x64) = value;
    i = 0x534C5249;
    value = __lwbrx(&i, 0);
    M2C_FIELD(base2, u32 *, 0x80) = value;
    j = 0x534C525A;
    value = __lwbrx(&j, 0);
    M2C_FIELD(base2, u32 *, 0x9C) = value;
    k = 0x534C525A;
    value = __lwbrx(&k, 0);
    M2C_FIELD(base2, u32 *, 0xB8) = value;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B311C)(void) = fn_80153660;
#pragma force_active reset

/* Functions from 0x8039E10C to 0x8039E1AC, a part of text_8039DF18.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

u64 IzFRandSetSeed(u64 seed) { extern u64 gIzFRandState; u64 old=gIzFRandState; gIzFRandState=seed; return old; }

f32 IzFRand(f32 farg0) {
    extern const f32 lbl_80575B70[2];
    extern u64 gIzFRandState;
    s64 value;

    *(s64 *)&gIzFRandState = *&gIzFRandState * 0x5851F42D4C957F2DLL + 1;
    value = *&gIzFRandState;
    return ((f32) (u32) (*(u32 *)&value & 0x7FFFFFFF) * farg0) / lbl_80575B70[0];
}

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

const f32 lbl_80575B70[2] = { 2.14748365e+09f, 0.0f };

#pragma force_active on
u64 gIzFRandState = 0;  /* 0x80570BD0 */

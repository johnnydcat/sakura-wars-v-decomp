/* Functions from 0x8039E1AC to 0x8039E270, a part of text_8039DF18.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

s32 IzRandSetSeed(s32 arg0);

u64 IzFRandSetSeed(u64 seed);

u64 IzIRandSetSeed(u64 seed) { extern u64 gIzIRandState; u64 old=gIzIRandState; gIzIRandState=seed; return old; }

s32 IzIRand(u32 arg0) {
    extern u64 gIzIRandState;
    union {
        u64 full;
        struct {
            u32 hi;
            u32 lo;
        } part;
    } seed;

    gIzIRandState = gIzIRandState * 0x5851F42D4C957F2DULL + 1;
    seed.full = gIzIRandState;
    return (seed.part.hi & 0x7FFFFFFF) % arg0;
}

void IzRand_Init(void) {
    u64 IzIRandSetSeed(u64);

    IzRandSetSeed(0);
    IzFRandSetSeed(0);
    IzIRandSetSeed(0);
}

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

u64 gIzIRandState = 0;  /* 0x80570BD8 */

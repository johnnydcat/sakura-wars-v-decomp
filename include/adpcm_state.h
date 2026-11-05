#ifndef ADPCM_STATE_H
#define ADPCM_STATE_H
#include "common.h"
typedef struct {
    s16 coef[8][2];
    u16 gain;
    u16 ps;
    u16 yn1;
    s16 yn2;
} AdpcmState;
typedef struct {
    u16 gain;
    u16 ps;
    u16 yn1;
    u16 yn2;
} AdpcmContext;
#endif

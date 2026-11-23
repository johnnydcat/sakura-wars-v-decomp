#ifndef CLS_S8009CC28_H
#define CLS_S8009CC28_H
#include "cls/Variant.h"
/* ScrInst: first parameter of ScrInst_Save */
#define ScrInst_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    Variant f14[32]; /* the script values saved by ScrInst_Save (ScrFlagStore_Write per index) */ \
    u8 p294[0x4]; \
    s32 f298; \
    u8 p29C[0x14]; \
    void *f2B0; \
    u16 f2B4;
typedef struct ScrInst { ScrInst_MEMBERS } ScrInst;
#endif

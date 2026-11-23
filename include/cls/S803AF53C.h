#ifndef CLS_S803AF53C_H
#define CLS_S803AF53C_H
#include "cls/S803AF2B4.h"
/* S803AF53C: first parameter of IzHslElement_SetAttr */
#define S803AF53C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct S803AF2B4_f8 *f8; /* name */ \
    s32 fC; \
    s32 f10; \
    u8 p14[0x18]; \
    s32 *f2C;
typedef struct S803AF53C { S803AF53C_MEMBERS } S803AF53C;
#endif

#ifndef CLS_S801E40BC_H
#define CLS_S801E40BC_H
#include "cls/Obj80438A40.h"
/* S801E40BC: first parameter of fn_801E40BC (an 8-byte object: ctor fn_801E40BC, dtor fn_801E417C, also
 * fn_801E4214 / fn_801E4294): a scene object and the model built on it */
#define S801E40BC_MEMBERS \
    struct Obj80438A20 *f0;   /* 0x98 bytes, ctor fn_8035F4FC */ \
    struct Obj80439240 *f4;   /* 0x150 bytes, ctor fn_8036A7EC */
typedef struct S801E40BC { S801E40BC_MEMBERS } S801E40BC;
#endif

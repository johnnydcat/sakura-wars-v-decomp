#ifndef CLS_S801E40BC_H
#define CLS_S801E40BC_H
#include "cls/HyBase.h"
/* S801E40BC: first parameter of fn_801E40BC (an 8-byte object: ctor fn_801E40BC, dtor fn_801E417C, also
 * fn_801E4214 / fn_801E4294): a scene object and the model built on it */
#define S801E40BC_MEMBERS \
    struct HyModel *f0;   /* 0x98 bytes, ctor HyModel_ctor */ \
    struct HyObject *f4;   /* 0x150 bytes, ctor HyObject_ctor2 */
typedef struct S801E40BC { S801E40BC_MEMBERS } S801E40BC;
#endif

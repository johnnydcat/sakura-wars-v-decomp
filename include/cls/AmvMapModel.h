#ifndef CLS_S801E40BC_H
#define CLS_S801E40BC_H
#include "cls/HyBase.h"
/* AmvMapModel: first parameter of AmvMapModel_ctor (an 8-byte object: ctor AmvMapModel_ctor, dtor AmvMapModel_dtor, also
 * AmvMapModel_Draw / AmvMapModel_IsReady): a scene object and the model built on it */
#define S801E40BC_MEMBERS \
    struct HyModel *f0;   /* 0x98 bytes, ctor HyModel_ctor */ \
    struct HyObject *f4;   /* 0x150 bytes, ctor HyObject_ctor2 */
typedef struct AmvMapModel { S801E40BC_MEMBERS } AmvMapModel;
#endif

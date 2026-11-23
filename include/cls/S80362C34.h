#ifndef CLS_S80362C34_H
#define CLS_S80362C34_H
#include "cls/Obj80438A40.h"
struct Obj80438C20;
struct ItemChunk;
/* S80362C34_f180: the animation-slot table at S80362C34.f180: the current slot's object, then one per slot */
typedef struct S80362C34_f180 {
    u8 p0[0x4];
    struct Obj80438C20 *f4;
    u8 p8[0x4];
    union { void *fC[8]; s32 fC_i[8]; }; /* one object per slot */
} S80362C34_f180;
/* S80362C34: first parameter of SetAll_800222C8, SetSlot_800222C8, SetAll_800222C8, SetSlot_800222C8, fn_80362C34, fn_803630F4 ... */
#define S80362C34_MEMBERS \
    u8 p0[0x24]; \
    struct Obj804389C0 *f24; \
    void *f28; /* the current player */ \
    u8 p2C[0x154]; \
    union { s32 f180; struct S80362C34_f180 *f180_p; /* the animation-slot table */ }; \
    s32 f184; \
    u8 p188[0x10]; \
    struct ItemChunk *f198; /* the light stack (S80363074.f194: the attribute stack) */
typedef struct S80362C34 { S80362C34_MEMBERS } S80362C34;
#endif

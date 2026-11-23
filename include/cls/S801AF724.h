#ifndef CLS_S801AF724_H
#define CLS_S801AF724_H
typedef struct S801AF724_f88 S801AF724_f88;
/* S801AF724_f88: node of the list at S801AF724.f88 (0x20 bytes, GnkNew(0x20)) */
#define S801AF724_f88_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    struct S801AF724_f88 *f1C;
struct S801AF724_f88 { S801AF724_f88_MEMBERS };
/* S801AF724: first parameter of SlgUnitSys_AddDamage */
#define S801AF724_MEMBERS \
    u8 p0[0x88]; \
    struct S801AF724_f88 *f88; \
    u8 p8C[0x3C8]; \
    u32 f454;
typedef struct S801AF724 { S801AF724_MEMBERS } S801AF724;
#endif

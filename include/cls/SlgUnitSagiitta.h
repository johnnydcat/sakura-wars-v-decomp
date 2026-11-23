#ifndef CLS_OBJ803FE2D0_H
#define CLS_OBJ803FE2D0_H
/* Obj803FE2D0_f238_e: one 0xC-byte entry of the id table at Obj803FE2D0_f238 + 0x3B0 (SlgUnit_PlaySe .. SlgUnit_SetSeVolume) */
typedef struct Obj803FE2D0_f238_e {
    s32 f0; /* id, < 0: none */
    f32 f4;
    s32 f8;
} Obj803FE2D0_f238_e;
/* Obj803FE2D0_f238: object pointed to by SlgUnitSagiitta.f238 */
typedef struct Obj803FE2D0_f238 {
    u8 p0[0x3B0];
    Obj803FE2D0_f238_e f3B0[1];
} Obj803FE2D0_f238;
/* SlgUnitSagiitta: vtable SlgUnitSagiitta_vtbl (auto/text_80125270.c); ctor/dtor SlgUnitSagiitta_ctor; alloc size 0x4CC */
#define Obj803FE2D0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x74]; \
    u32 fAC; \
    u8 pB0[0x40]; \
    s32 fF0; \
    u8 pF4[0xB0]; \
    f32 f1A4; \
    u8 p1A8[0x90]; \
    Obj803FE2D0_f238 *f238; \
    u8 p23C[0x1BC]; \
    s32 f3F8;
typedef struct SlgUnitSagiitta { Obj803FE2D0_MEMBERS } SlgUnitSagiitta;
#endif

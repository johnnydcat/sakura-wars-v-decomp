#ifndef CLS_OBJ80407660_H
#define CLS_OBJ80407660_H
/* Obj80407660_f38: what Obj80407660.f38 points to: a 64-bit value as two words (AdvPhoto_CmdLoad) */
typedef struct Obj80407660_f38 { s32 hi; s32 lo; } Obj80407660_f38;
/* Obj80407660: vtable AdvPhoto_CmdLoad_pmf (auto/text_801D1C10.cpp) */
#define Obj80407660_MEMBERS \
    u8 p0[0x38]; \
    struct Obj80407660_f38 *f38; \
    u8 p3C[0x1C]; \
    s32 f58; \
    u8 p5C[0x4]; \
    void *f60; \
    void *f64; \
    u8 p68[0x28]; \
    u8 f90;
typedef struct Obj80407660 { Obj80407660_MEMBERS } Obj80407660;
#endif

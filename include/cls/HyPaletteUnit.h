#ifndef CLS_OBJ80439290_H
#define CLS_OBJ80439290_H
/* HyPaletteUnit: vtable HyPaletteUnit_vtbl (auto/text_8036C1D8.cpp); ctor/dtor HyPaletteUnit_ctor; alloc size 0x54 */
#define Obj80439290_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    void *f18; \
    void *f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    u8 p34[0x4]; \
    s32 f38; \
    u8 f3C[0x18]; /* palette object: IzClutInfo_Clear clears it, IzClutInfo_InitFromPs2(f3C, format, f2C) fills it */
typedef struct HyPaletteUnit { Obj80439290_MEMBERS } HyPaletteUnit;
#endif

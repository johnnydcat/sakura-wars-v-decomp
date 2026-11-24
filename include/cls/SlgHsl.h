#ifndef CLS_OBJ804071F8_H
#define CLS_OBJ804071F8_H
/* SlgHsl: vtable SlgHsl_vtbl (auto/text_801C8D28.c); ctor/dtor SlgHsl_ctor */
#define Obj804071F8_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    u32 f14;
typedef struct SlgHsl { Obj804071F8_MEMBERS } SlgHsl;
/* SlgAiInfo: vtable SlgAiInfo_vtbl (auto/text_80141A98.c); ctor/dtor SlgAiInfo_ctor; alloc size 0x68; base SlgHsl */
#define Obj80401190_MEMBERS \
    Obj804071F8_MEMBERS \
    u8 p18[0x4]; \
    s32 f1C; \
    s32 f20; \
    s32 f24;
typedef struct SlgAiInfo { Obj80401190_MEMBERS } SlgAiInfo;
/* SlgAiCommonInfo: vtable SlgAiCommonInfo_vtbl (auto/text_80141EB0.c); ctor/dtor SlgAiCommonInfo_ctor, SlgAiCommonInfo_dtor; alloc size 0x34; base SlgHsl */
#define Obj804011A0_MEMBERS \
    Obj804071F8_MEMBERS \
    u32 f18; \
    s32 f1C; \
    u32 f20; \
    s32 f24; \
    u32 f28; \
    s32 f2C; \
    u32 f30;
typedef struct SlgAiCommonInfo { Obj804011A0_MEMBERS } SlgAiCommonInfo;
/* Obj80403590_row: a 0x54-byte row of the lists at SlgGarden.f4C (f50 is a buffer freed by the dtor) */
#define Obj80403590_row_MEMBERS \
    u8 p0[0x50]; \
    void *f50;
typedef struct Obj80403590_row { Obj80403590_row_MEMBERS } Obj80403590_row;
/* SlgGarden: vtable SlgGarden_vtbl (auto/text_8016C240.cpp); ctor/dtor SlgGarden_ctor, SlgGarden_dtor; alloc size 0x8C; base SlgHsl */
#define Obj80403590_MEMBERS \
    Obj804071F8_MEMBERS \
    u8 p18[0x4]; \
    s32 f1C; \
    void * *f20; \
    union { s32 f24; struct DelObj10 **f24_p; /* owned objects (deleted by the dtor) */ }; \
    void * *f28; \
    union { s32 f2C; struct DelObj4 **f2C_p; /* owned objects (deleted by the dtor) */ }; \
    void * *f30; \
    s32 f34; \
    union { s32 f38; struct DelObj10 **f38_p; /* the unit-info objects (SlgUnitInfo_ctor), f3C of them (deleted by the dtor) */ }; \
    u32 f3C; \
    void *f40; \
    void * *f44; \
    u32 f48; \
    union { void * *f4C; struct Obj80403590_row **f4C_p; /* lists of rows */ }; \
    union { void *f50; u32 *f50_p; /* their row counts */ }; \
    void *f54; \
    s32 f58; \
    u32 f5C; \
    void *f60; \
    void *f64; \
    void *f68; \
    void *f6C; \
    void *f70; \
    void *f74; \
    void *f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88;
typedef struct SlgGarden { Obj80403590_MEMBERS } SlgGarden;
#endif

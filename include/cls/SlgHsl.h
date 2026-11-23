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
/* SlgGarden: vtable SlgGarden_vtbl (auto/text_8016C240.cpp); ctor/dtor SlgGarden_ctor, SlgGarden_dtor; alloc size 0x8C; base SlgHsl */
#define Obj80403590_MEMBERS \
    Obj804071F8_MEMBERS \
    u8 p18[0x4]; \
    s32 f1C; \
    void * *f20; \
    s32 f24; \
    void * *f28; \
    s32 f2C; \
    void * *f30; \
    s32 f34; \
    s32 f38; \
    u32 f3C; \
    void *f40; \
    void * *f44; \
    u32 f48; \
    void * *f4C; \
    void *f50; \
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

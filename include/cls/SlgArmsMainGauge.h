#ifndef CLS_OBJ80402B20_H
#define CLS_OBJ80402B20_H
/* Obj80402B20_f60: SlgArmsMainGauge.f60 viewed as named slots (f60_p) */
typedef struct Obj80402B20_f60 {
    void *f0; /* the model */
    void *f4;
    u8 p8[0x1C];
    struct SlgArmsSprite *f24;
    u8 p28[0x4];
    struct SlgArmsSprite *f2C;
    u8 p30[0x28];
    struct SlgArmsSprite *f58;
    struct SlgArmsSprite *f5C;
    struct SlgArmsSprite *f60;
    struct SlgArmsSprite *f64;
    void *f68;
} Obj80402B20_f60;
/* Obj80402B20_v3: SlgArmsMainGauge.f1A0_v[i] */
typedef struct Obj80402B20_v3 {
    f32 f0;
    f32 f4;
    f32 f8;
} Obj80402B20_v3;
/* SlgArmsMainGauge: vtable SlgArmsMainGauge_vtbl (auto/text_80156ED0.cpp); ctor/dtor SlgArmsMainGauge_ctor; alloc size 0x228 */
#define Obj80402B20_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x4]; \
    u32 f18; \
    u8 p1C[0x18]; \
    void *f34; \
    u8 p38[0x14]; \
    s32 f4C; \
    s32 f50; \
    f32 f54; \
    u8 p58[0x8]; \
    union { struct SlgArmsSprite **f60; struct Obj80402B20_f60 *f60_p; }; /* f64 objects; f60_p names the slots */ \
    s32 f64; \
    union { struct T_8015B674_8 *f68; struct T_80157C6C_12 * f68_p; }; \
    u8 p6C[0x4]; \
    void * *f70; \
    u8 p74[0x114]; \
    u32 f188; \
    f32 f18C; \
    u8 p190[0x4]; \
    s32 f194; \
    union { s32 f198; volatile u32 f198_u; }; \
    s32 f19C; \
    union { \
        f32 f1A0[27]; /* one value per f60 object (SlgArmsMainGauge_Phase2Pre) */ \
        struct Obj80402B20_v3 f1A0_v[9]; \
        struct { u8 p1A0[0x8]; f32 f1A8; f32 f1AC; f32 f1B0; f32 f1B4; f32 f1B8; f32 f1BC; }; \
    }; \
    f32 f20C; \
    s32 f210; \
    s32 f214; \
    s32 f218; \
    s32 f21C; \
    s32 f220; \
    void *f224;
typedef struct SlgArmsMainGauge { Obj80402B20_MEMBERS } SlgArmsMainGauge;
#endif

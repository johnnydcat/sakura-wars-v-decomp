#ifndef CLS_OBJ803DFC78_H
#define CLS_OBJ803DFC78_H
#include "cls/Obj803DFE00.h"
/* T_Obj803DFC78_44: what Obj803DFC78.f44 points to (struct conversion, step 5) */
#define T_Obj803DFC78_44_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x20]; \
    s32 f28;
typedef struct T_Obj803DFC78_44 { T_Obj803DFC78_44_MEMBERS } T_Obj803DFC78_44;
/* T_Obj803DFC78_6C: what Obj803DFC78.f6C points to (struct conversion, step 5) */
#define T_Obj803DFC78_6C_MEMBERS \
    void *f0; \
    u8 p4[0x4C]; \
    u8 f50[0x8]; /* an embedded work allocator (MlSfdWork_RegistHeap MlSfdWork_RegistHeap's first parameter; its size is not known) */
typedef struct T_Obj803DFC78_6C { T_Obj803DFC78_6C_MEMBERS } T_Obj803DFC78_6C;
/* Obj803DFC78_Stream: an ADX stream slot of Obj803DFC78 (0x118 bytes) */
typedef struct Obj803DFC78_Stream {
    s32 f0; /* ADXT handle */
    s32 f4; /* work buffer */
    u32 f8; /* work size */
    f32 fC; /* volume */
    f32 f10; /* target volume */
    f32 f14; /* fade speed */
    char f18[0x100]; /* file name */
} Obj803DFC78_Stream;
/* Obj803DFC78: vtable GnkMsManager_vtbl (auto/text_80011DF4.cpp); ctor/dtor GnkMsManager_ctor, GnkMsManager_dtor; alloc size 0x7A0; base Obj803DFE00 */
#define Obj803DFC78_MEMBERS \
    Obj803DFE00_MEMBERS \
    u32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    struct T_Obj803DFC78_44 *f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    struct T_Obj803DFC78_6C *f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    u8 p88[0xC]; \
    s32 f94; \
    u8 p98[0x10]; \
    u8 fA8; \
    u8 pA9[0x7]; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    f32 fCC; \
    s32 fD0; \
    f32 fD4; \
    s32 fD8; \
    u8 pDC[0x4C]; \
    s32 f128; \
    u8 p12C[0x20]; \
    s32 f14C; \
    f32 f150; \
    u8 f154[0x124]; /* nw4r::snd::DvdSoundArchive (0x154-0x2E0) */ \
    s32 f278; \
    u8 p27C[0x64]; \
    u8 f2E0[0xC]; /* nw4r::snd::SoundArchivePlayer (0x2E0-0x3CC), its SoundStartable base at 0x2EC */ \
    u8 f2EC[0xE0]; \
    u8 f3CC[0x2C]; /* nw4r::snd::SoundHeap (0x3CC-0x418) */ \
    void *f3F8[8]; /* sound handles (each points at the sound), siblings of f418 */ \
    void *f418[8]; /* sound handles (__construct_array 4 x 8) */ \
    s32 f438; \
    s32 f43C; \
    s32 f440; \
    s32 f444; \
    s32 f448; \
    s32 f44C; \
    Obj803DFC78_Stream f450[2]; /* the two voice streams */ \
    Obj803DFC78_Stream f680[1]; /* the music stream */ \
    s32 f798; \
    s32 f79C;
typedef struct Obj803DFC78 { Obj803DFC78_MEMBERS } Obj803DFC78;
#endif

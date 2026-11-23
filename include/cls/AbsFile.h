#ifndef CLS_OBJ803ECAB0_H
#define CLS_OBJ803ECAB0_H
#include "cls/IzBase.h"
/* T_AbsFile_AddRequest_p: a 0x2C-byte list node / sentinel of AbsFile's two lists (f28_n, f54_n) */
typedef struct T_AbsFile_AddRequest_p {
    u32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    union { struct AbsAsd *f10; void *f10_1; };
    u32 f14;
    u32 f18;
    s32 f1C;
    s32 f20;
    union { struct T_AbsFile_AddRequest_p *f24; void *f24_1; };
    union { struct T_AbsFile_AddRequest_p *f28; void *f28_1; };
} T_AbsFile_AddRequest_p;
/* ScnRelRec: a record of a relocated scene file (fields byte-swapped, offsets made absolute in place); the tables
 * AbsFile.f14_r / f18_r / f1C_r / f20_r point at them (AbsAsd_Relocate, AbsAssc_Relocate) */
typedef struct ScnRelRec { u8 p0[0x10]; u32 f10; u32 f14; u32 f18; u32 f1C; u32 f20; u32 f24; u32 f28; u32 f2C; u32 f30; u32 f34; u32 f38; u32 f3C; u32 f40; u32 f44; } ScnRelRec;
/* AbsFile: vtable AbsFile_vtbl (auto/text_800C3114.cpp); ctor/dtor AbsFile_dtor; base IzBase.
 * Own member list (the IzBase members typed as this class uses them): 0x28 and 0x54 hold two embedded 0x2C-byte
 * list sentinels (vtable AbsLoadRequest_vtbl, T_AbsFile_AddRequest_p); f50 = the first one's next, f78 = the second one's prev. */
#define Obj803ECAB0_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    union { void *f10; u32 f10_u; }; \
    union { struct T_800C3114_36 *f14; s32 f14_1; u32 *f14_w; struct ScnRelRec **f14_r; }; \
    union { struct IzFile *f18; s32 f18_1; struct DelObjC *f18_2; void **f18_3; u32 f18_u; u32 *f18_w; struct ScnRelRec **f18_r; }; \
    union { s32 f1C; void *f1C_p; void * volatile f1C_v; u32 *f1C_w; struct ScnRelRec **f1C_r; }; \
    union { s32 f20; void *f20_1; u32 *f20_w; struct ScnRelRec **f20_r; }; \
    union { s32 f24; struct AbsFile *f24_1; struct AbsAsd *f24_2; struct ScnRelRec **f24_r; }; \
    union { /* the first list sentinel */ \
        struct { \
            s32 f28; \
            void *f2C; \
            s32 f30; \
            s32 f34; \
            s32 f38; \
            union { s32 f3C; s32 *f3C_p; }; /* the kind -> slot index table */ \
            s32 f40; \
            s32 f44; \
            s32 f48; \
            s32 f4C; \
            union { struct T_AbsFile_AddRequest_p *f50; void *f50_1; }; \
        }; \
        struct T_AbsFile_AddRequest_p f28_n; \
    }; \
    union { /* the second list sentinel */ \
        struct { \
            s32 f54; \
            s32 f58; \
            f32 f5C; \
            s32 f60; \
            f32 f64; \
            f32 f68; \
            s32 f6C; \
            s32 f70; \
            s32 f74; \
            union { void *f78; void *f78_1; }; \
            s32 f7C; \
        }; \
        struct T_AbsFile_AddRequest_p f54_n; \
    }; \
    char name[0x20]; /* the file name (AbsMakeAbdName: "<scene>.abd" / AbsMakeAbr*: ".abr"; "[Abs][LoadFile] Load start: %s.") */ \
    char dirName[0x20]; /* "device+directory" (IzFile_ctor parses the device before the +; SlgMakeStageEventDir "def+SLG/S%02d/E" is strncpy'd here) */ \
    union { struct IzFile *fC0; s32 fC0_1; }; \
    union { struct S800C35D4_owner *fC4; s32 fC4_1; struct S800C35D4_owner *fC4_2; }; \
    union { s32 fC8; struct S800C3220 *fC8_1; }; \
    s32 fCC; \
    s32 fD0; \
    union { s32 fD4; u32 fD4_1; };
typedef struct AbsFile { Obj803ECAB0_MEMBERS } AbsFile;
#endif

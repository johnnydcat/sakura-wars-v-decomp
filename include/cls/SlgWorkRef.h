#ifndef CLS_OBJ80406178_H
#define CLS_OBJ80406178_H
#include "cls/GnkTask.h"
/* SlgWorkRef: vtable SlgWorkRef_vtbl (auto/text_8019E8AC.c); ctor/dtor SlgWorkRef_ctor, SlgWorkRef_dtor */
#define Obj80406178_MEMBERS \
    void *f0;
typedef struct SlgWorkRef { Obj80406178_MEMBERS } SlgWorkRef;
/* SlgMsgNode: vtable SlgMsgNode_vtbl (auto/text_8019A0C4.cpp); ctor/dtor SlgMsgNode_ctor; base SlgWorkRef */
#define Obj80405DD8_MEMBERS \
    Obj80406178_MEMBERS \
    void *f4; \
    s32 f8; \
    struct SlgMsgNode *fC; \
    struct SlgMsgNode *f10;
typedef struct SlgMsgNode { Obj80405DD8_MEMBERS } SlgMsgNode;
/* Obj80401200_cell: a 16-byte tile cell of Obj80401200_f34.f4C */
typedef struct Obj80401200_cell {
    void **f0; /* head of the cell's unit list (nodes {unit, next}: SlgGridDistCalc_Examine, SlgGridCell_RemoveCollision) */
    u32 f4; /* flags */
    f32 f8;
    u8 pC[0x2];
    s16 fE; /* depth */
} Obj80401200_cell;
/* Obj80401200_f34: object pointed to by SlgGridDistCalc.f34 (moved here from text_80144264.c) */
typedef struct Obj80401200_f34 {
    Obj803DFE00_MEMBERS /* GnkTask base */
    struct SlgMsgNode f34; /* second base (SlgMsgNode_ctor parent of SlgGridDistCalc) */
    s32 f48; /* tile cell count */
    struct Obj80401200_cell *f4C; /* f48 cells */
    u8 p50[0x4];
    f32 f54;
    f32 f58;
    u8 p5C[0x14];
    f32 f70;
    f32 f74;
    s16 f78;
    s16 f7A;
    s32 f7C;
} Obj80401200_f34;
/* Obj80401200_f50: object pointed to by SlgGridDistCalc.f50 (moved here from text_80144264.c) */
typedef struct Obj80401200_f50 {
    s32 f0;
    s32 f4;
} Obj80401200_f50;
/* Obj80401200_f44: object pointed to by SlgGridDistCalc.f44 (moved here from text_80144264.c) */
#define Obj80401200_f44_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    s32 f20; \
    struct Obj80401200_f50 *f24; \
    u8 p28[0x34]; \
    u32 f5C; \
    u8 p60[0x4]; \
    s16 f64;
typedef struct Obj80401200_f44 { Obj80401200_f44_MEMBERS } Obj80401200_f44;
/* SlgGridDistCalc_work: an examine work node (0x10 bytes, IzHeap_Alloc'ed by SlgGridDistCalc_AllocExamineWork, queued on
 * SlgGridDistCalc.f186A58/f186A5C or f186A60/f186A64) */
typedef struct SlgGridDistCalc_work {
    struct SlgGridDistCalc_work *f0; /* next in the queue */
    s32 f4; /* the cell it came from */
    s16 f8;
    s16 fA;
    s16 fC;
    u8 fE;
} SlgGridDistCalc_work;
/* SlgGridDistCalc: vtable SlgGridDistCalc_vtbl (auto/text_80144264.c); ctor/dtor SlgGridDistCalc_ctor, SlgGridDistCalc_dtor; base SlgMsgNode */
#define Obj80401200_MEMBERS \
    Obj80405DD8_MEMBERS \
    u8 f14[0x10]; \
    void *f24; \
    u8 p28[0xC]; \
    struct Obj80401200_f34 *f34; \
    struct SlgUnit *f38; \
    s16 f3C; \
    s16 f3E; \
    s16 f40; \
    s16 f42; \
    union { void *f44; struct Obj80401200_f44 *f44_p; /* the map data */ }; \
    s32 f48; \
    s32 f4C; \
    struct Obj80401200_f50 *f50; \
    u8 f54[0x186A00]; \
    void *f186A54; \
    SlgGridDistCalc_work *f186A58; /* the two examine-work queues (head, tail) */ \
    SlgGridDistCalc_work *f186A5C; \
    SlgGridDistCalc_work *f186A60; \
    SlgGridDistCalc_work *f186A64;
typedef struct SlgGridDistCalc { Obj80401200_MEMBERS } SlgGridDistCalc;
/* SlgMapCollision: vtable SlgMapCollision_vtbl (auto/text_80187714.c); ctor/dtor SlgMapCollision_ctor, SlgMapCollision_dtor; alloc size 0x40; base SlgMsgNode */
#define Obj80405118_MEMBERS \
    Obj80405DD8_MEMBERS \
    u8 f14[0x10]; /* an embedded 0x10-byte object (GnuCcol_dtor init; GnuCcol_Setup/GnuCcol_GetShapeAttr/GnuCcol_GetShapeWorld/GnuCcol_Clear) */ \
    void *f24; \
    u8 p28[0x8]; \
    u32 f30; \
    s32 f34; \
    u8 p38[0x4]; \
    union { void *f3C; struct SlgCollisionObj **f3C_a; /* f30 child objects (SlgCollisionObj_ctor) */ };
typedef struct SlgMapCollision { Obj80405118_MEMBERS } SlgMapCollision;
/* SlgUnitAbk: vtable SlgUnitAbk_vtbl (auto/text_801B2EB4.c); ctor/dtor SlgUnitAbk_ctor, SlgUnitAbk_dtor; alloc size 0x150; base SlgMsgNode */
#define Obj80406AA8_MEMBERS \
    Obj80405DD8_MEMBERS \
    u32 f14; \
    void *f18; \
    u8 p1C[0x8]; \
    u8 f24[0x80]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x30]; \
    s32 fE4; \
    u32 fE8; \
    s32 fEC; \
    s32 fF0; \
    void *fF4; \
    f32 fF8; \
    f32 fFC; \
    f32 f100; \
    s32 f104; \
    s32 f108; \
    u32 f10C; \
    u32 f110; \
    u8 f114[0x30]; \
    s32 f144; \
    u32 f148; \
    s32 f14C;
typedef struct SlgUnitAbk { Obj80406AA8_MEMBERS } SlgUnitAbk;
#endif

#ifndef CLS_OBJ804395E4_H
#define CLS_OBJ804395E4_H
#include "cls/IzBase.h"
/* Obj804393A0_f24: the buffer of a streamed load (IzFileBase_DoLoadStream allocates it with 0x44 + the request
   size; IzAdxFile_ReadStream fills it) */
typedef struct Obj804393A0_f24 {
    u32 f0;
    u32 f4;
    u32 f8;
    void *fC;
    u8 p10[0x30];
    u8 f40[4]; /* the read buffer */
} Obj804393A0_f24;
typedef struct Obj804393A0_f8C Obj804393A0_f8C;
#define Obj804393A0_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x10]; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x8]; \
    s32 f28;
struct Obj804393A0_f8C { Obj804393A0_f8C_MEMBERS };
/* StreamCmdHead: the operation of a stream request, a C++ pointer to an IzFileBase member function (this
   delta, vtable offset 0x10 = the vptr, function slot offset; IzFileBase_Process calls it through StreamTarget) */
typedef struct StreamCmdHead {
    s32 words[3];
} StreamCmdHead;
/* StreamCmd: a queued stream request (IzFileBase_PushRequest allocates 0x20 bytes, IzFileBase_PopRequest moves
   it into the file's current command at 0x3C) */
typedef struct StreamCmd {
    StreamCmdHead head;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    struct StreamCmd *next;
} StreamCmd;
/* IzFileBaseFrame: a saved command (IzFileBase_CallOp pushes the current state + command, IzFileBase_Process
   pops it; at most 1 deep) */
typedef struct IzFileBaseFrame {
    s32 f0;           /* the saved state (f38) */
    StreamCmdHead f4; /* the saved command (f3C..f58) */
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
} IzFileBaseFrame;
/* IzFileBase: vtable IzFileBase_vtbl (auto/text_8037A490.c); ctor/dtor IzFileBase_ctor, IzFileBase_dtor; base IzBase
   (the IzBase members, with the half word at 0x16) */
#define Obj804395E4_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    union { void *f14; struct { s16 f14_h; s16 f16; }; /* f16: the file is open (IzAdxFile_Close and the loaders) */ }; \
    struct IzFileBase *f18; /* the next file of the file server (IzFileServer_ProcessFiles) */ \
    union { s32 f1C; f32 f1C_f; }; \
    union { s32 f20; f32 f20_f; }; \
    union { s32 f24; struct Obj804393A0_f24 *f24_p; /* the load buffer; f24_p: a streamed load */ }; \
    s32 f28; \
    s32 f2C; /* IzFileServer_ResolvePath's result (-1: failed) */ \
    void *f30; /* the file server (IzFileServer_Get) */ \
    struct StreamCmd *f34; /* the request queue */ \
    s32 f38; /* the state of the current command */ \
    StreamCmdHead f3C; /* the current command (f3C..f58 = a StreamCmd) */ \
    s32 f48; \
    s32 f4C; \
    u32 f50; \
    u32 f54; \
    s32 f58; \
    s32 f5C; /* the depth of f60 */ \
    IzFileBaseFrame f60[1];
typedef struct IzFileBase { Obj804395E4_MEMBERS } IzFileBase;
/* IzAdxFile: vtable IzAdxFile_vtbl (auto/text_803750B8.cpp); ctor/dtor IzAdxFile_ctor, IzAdxFile_ctor2, IzAdxFile_dtor; alloc size 0x9C/0xC4; base IzFileBase */
#define Obj804393A0_MEMBERS \
    Obj804395E4_MEMBERS \
    s32 f84; \
    s32 f88; \
    struct Obj804393A0_f8C *f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98;
typedef struct IzAdxFile { Obj804393A0_MEMBERS } IzAdxFile;
/* IzfsFile: vtable IzfsFile_vtbl (auto/text_803815AC.cpp); ctor/dtor IzfsFile_ctor, IzfsFile_dtor; base IzFileBase */
#define Obj804396D0_MEMBERS \
    Obj804395E4_MEMBERS \
    union { u8 f84[0x3C]; struct { u8 p84[0x34]; s32 fB8; }; }; /* a DVDFileInfo (DVDOpen / DVDClose / DVDReadAsyncPrio); fB8 = its size */ \
    s32 fC0;
typedef struct IzfsFile { Obj804396D0_MEMBERS } IzfsFile;
#endif

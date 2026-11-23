#ifndef CLS_OBJ803DF4E0_H
#define CLS_OBJ803DF4E0_H
/* IzBase: vtable IzBase_vtbl (auto/text_8000B5C4.c); ctor/dtor IzBase_dtor, fn_8006723C, MrsPalette_dtor, MrsResObject_dtor */
/* The base itself is small (IzSegment allocates 0x34 bytes; ScrProcess has its own members from 0x20): the members
 * from 0x20 on are the most common subclass use. A subclass that uses them differently spells its own list after
 * Obj803DF4E0_HEAD20_MEMBERS (and may reuse Obj803DF4E0_MID20_MEMBERS 0x20-0x30 / Obj803DF4E0_TAIL30_MEMBERS 0x30-0x80). */
#define Obj803DF4E0_MEMBERS \
    Obj803DF4E0_HEAD20_MEMBERS \
    Obj803DF4E0_MID20_MEMBERS \
    Obj803DF4E0_TAIL30_MEMBERS
#define Obj803DF4E0_HEAD20_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    void *f18; \
    union { s32 f1C; f32 f1C_f; };
#define Obj803DF4E0_MID20_MEMBERS \
    union { s32 f20; f32 f20_f; }; \
    s32 f24; \
    s32 f28; \
    union { void *f2C; struct SlgUnit *f2C_a; /* most subclasses: the owning actor */ };
#define Obj803DF4E0_TAIL30_MEMBERS \
    union { s32 f30; f32 f30_f; }; \
    union { s32 f34; f32 f34_f; }; \
    union { s32 f38; f32 f38_f; }; \
    union { s32 f3C; f32 f3C_f; struct HyTexUnit *f3C_tex; /* Hyuga objects (HyBase): their texture */ struct HyPaletteUnit *f3C_pal; /* HyPalette: its palette unit */ }; \
    union { s32 f40; f32 f40_f; }; \
    union { s32 f44; f32 f44_f; s32 *f44_p; /* HyTexture: a list of f3C handles */ }; \
    union { s32 f48; f32 f48_f; }; \
    union { s32 f4C; f32 f4C_f; }; \
    union { s32 f50; f32 f50_f; }; \
    union { s32 f54; f32 f54_f; }; \
    union { s32 f58; f32 f58_f; }; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    union { s32 f6C; f32 f6C_f; }; \
    union { s32 f70; f32 f70_f; }; \
    union { s32 f74; f32 f74_f; }; \
    union { s32 f78; f32 f78_f; }; \
    union { s32 f7C; f32 f7C_f; };
typedef struct IzBase { Obj803DF4E0_MEMBERS } IzBase;
#endif

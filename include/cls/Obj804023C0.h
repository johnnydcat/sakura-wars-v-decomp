#ifndef CLS_OBJ804023C0_H
#define CLS_OBJ804023C0_H
/* Obj804023C0: vtable lbl_804023C0 (auto/text_801550FC.c); ctor/dtor fn_801550FC; alloc size 0x5C */
#define Obj804023C0_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x4]; \
    s32 f18; \
    u8 p1C[0x18]; \
    void *f34; \
    u8 p38[0x10]; \
    struct Obj80406E20 *actor; /* the actor the trail follows (fn_801552D0) */ \
    s32 f4C; \
    f32 phase; /* advanced by fn_80155788, wrapped at step */ \
    s32 kind; /* fn_801552D0: 0 or 3 (size / colours) */ \
    f32 step; /* 1 / count (fn_801552D0) */
typedef struct Obj804023C0 { Obj804023C0_MEMBERS } Obj804023C0;
#endif

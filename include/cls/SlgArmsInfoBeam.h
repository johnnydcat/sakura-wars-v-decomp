#ifndef CLS_OBJ804023C0_H
#define CLS_OBJ804023C0_H
/* SlgArmsInfoBeam: vtable SlgArmsInfoBeam_vtbl (auto/text_801550FC.c); ctor/dtor SlgArmsInfoBeam_ctor; alloc size 0x5C */
#define Obj804023C0_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x4]; \
    s32 f18; \
    u8 p1C[0x18]; \
    void *f34; \
    u8 p38[0x10]; \
    struct SlgUnit *actor; /* the actor the trail follows (SlgArmsInfoBeam_Draw) */ \
    s32 f4C; \
    f32 phase; /* advanced by SlgArmsInfoBeam_Scroll, wrapped at step */ \
    s32 kind; /* SlgArmsInfoBeam_Draw: 0 or 3 (size / colours) */ \
    f32 step; /* 1 / count (SlgArmsInfoBeam_Draw) */
typedef struct SlgArmsInfoBeam { Obj804023C0_MEMBERS } SlgArmsInfoBeam;
#endif

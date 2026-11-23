#ifndef CLS_OBJ80439B38_H
#define CLS_OBJ80439B38_H
/* IzCollCapsule: vtable IzCollCapsule_vtbl (auto/text_80382E3C.c) */
#define Obj80439B38_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    u8 p28[0x4]; \
    f32 f2C; \
    u8 p30[0x48]; \
    struct CollVec4 *f78; /* three vectors: two points and the radius (IzCollCapsule_TestTriangle) */
typedef struct IzCollCapsule { Obj80439B38_MEMBERS } IzCollCapsule;
#endif

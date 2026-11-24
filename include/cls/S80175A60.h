#ifndef CLS_S80175A60_H
#define CLS_S80175A60_H
/* S80175A60: first parameter of SlgCollision_OnMsg11, SlgCollision_ChangeField, SlgCollision_AttachField, SlgCollision_DetachField, SlgCollision_AddObject, SlgCollision_RemoveObject
   (the stage collision object SlgCollision of auto/text_80174E00.c: vtable SlgCollision_vtbl, ctor SlgCollision_ctor, alloc size 0x124) */
typedef struct S80175A60_f34 S80175A60_f34;
#define S80175A60_f34_MEMBERS \
    void *f0; /* vtable &SlgCollision_vtbl[14] */ \
    u8 p4[0x10];
struct S80175A60_f34 { S80175A60_f34_MEMBERS }; /* built by SlgMsgNode_ctor */
typedef struct S80175A60_f48 S80175A60_f48;
#define S80175A60_f48_MEMBERS \
    u8 p0[0xB8]; \
    void *fB8; /* vtable &SlgCollision_vtbl[19] */
struct S80175A60_f48 { S80175A60_f48_MEMBERS }; /* built by CollQuery_ctor; the collision set fn_80061018 / fn_8006103C search */
typedef struct S80175A60_f104 S80175A60_f104;
#define S80175A60_f104_MEMBERS \
    u8 p0[0x4]; \
    s32 *f4; \
    void *f8; /* vtable &SlgCollision_vtbl[22] */
struct S80175A60_f104 { S80175A60_f104_MEMBERS }; /* built by Obj803E70E0_ctor; the transform fn_80061018 / CollQuery_Begin take */
#define S80175A60_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x18]; \
    u8 *f20; \
    u8 p24[0x10]; \
    struct S80175A60_f34 f34; \
    struct S80175A60_f48 f48; \
    union { struct S80175A60_f104 f104; struct { u8 p104[0x4]; s32 *f108; }; }; \
    u8 p110[0x4]; \
    u8 *f114; \
    u8 p118[0x8]; \
    u32 f120;
typedef struct S80175A60 { S80175A60_MEMBERS } S80175A60;
#endif

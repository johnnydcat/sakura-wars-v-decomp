#ifndef CLS_OBJ80439724_H
#define CLS_OBJ80439724_H
/* IzLockable: vtable IzLockable_vtbl (auto/text_80381C84.cpp) */
#define Obj80439724_MEMBERS
typedef struct IzLockable { u8 unused; } IzLockable;
/* IzThread: vtable IzThread_vtbl (auto/text_80381C84.cpp); ctor/dtor IzThread_ctor, IzThread_dtor; alloc size 0xB8; base IzLockable */
#define Obj8043978C_MEMBERS \
    Obj80439724_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x8]; \
    u8 f1C[0x38]; /* stream sub-object (IzMutex_ctor / IzMutex_dtor; C++ view: Stream) */ \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    u8 f6C[0x3C]; /* stream sub-object (IzMutex_ctor / IzMutex_dtor; C++ view: Stream) */ \
    u64 fA8; \
    s32 fB0; \
    struct GnkBatch *fB4; /* the batch being run (GnkBatchThread; GnkBatchQueue_Cancel compares it) */
typedef struct IzThread { Obj8043978C_MEMBERS } IzThread;
#endif

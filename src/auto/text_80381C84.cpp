/* Functions from 0x80381C84 to 0x80382E3C, a part of text_803815AC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkBatchThread.h"
#include "cls/IzBase.h"
#include "cls/IzLockable.h"
#include "cpp/IzBase.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* IzSyncObject: vtable IzSyncObject_vtbl (auto/text_80381C84.c); ctor/dtor IzSyncObject_ctor; alloc size 0xC8 */
typedef struct IzSyncObject {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    s32 f14;
    u8 p18[0x4];
    u8 f1C[0x3C];
    s32 f58;
    s32 f5C;
    u8 p60[0x4];
    u32 f64;
    u8 p68[0x1C];
    s32 f84;
    s32 f88;
    u8 p8C[0x1C];
    s32 fA8;
    s32 fAC;
} IzSyncObject;
typedef struct V_fn_80382880_arg0 {
    u8 p0[0x54];
    s32 f54;
    u8 p58[0x10];
    volatile u32 f68;
    u8 f6C[0x44];
    V_fn_80382880_arg0 *fB0;
} V_fn_80382880_arg0;
/* S8038297C_mgr: pointer type inferred from use (tinf): IzThreadManager_Create:mgr */
#define S8038297C_mgr_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x8]; \
    u8 f1C[0x3C];  /* sub-object (IzMutex_ctor) */ \
    s32 f58; \
    s32 f5C; \
    union { u8 f60[0x2C]; struct { u8 p60[0x4]; u32 f64; u8 p68[0x1C]; s32 f84; s32 f88; }; }; /* sub-object (IzHeap_ctor) */ \
    u8 f8C[0x3C];  /* sub-object (IzMutex_ctor) */
typedef struct S8038297C_mgr { S8038297C_mgr_MEMBERS } S8038297C_mgr;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80570AAC T_lbl_80570AAC;
typedef struct T_fn_803825F4_arg1 T_fn_803825F4_arg1;
typedef struct T_fn_80382D68_p T_fn_80382D68_p;
#define T_lbl_80570AAC_MEMBERS \
    u8 p0[0x1C]; \
    u8 f1C[0x3C];  /* sub-object (IzMutex) */ \
    u64 f58; \
    u8 f60[0x24];  /* sub-object (IzHeap) */ \
    void *f84; \
    u8 p88[0x4]; \
    u8 f8C[0x3C];  /* sub-object (IzMutex_ctor) */
struct T_lbl_80570AAC { T_lbl_80570AAC_MEMBERS };
typedef struct T_fn_803825F4_arg1 {
    u8 p0[0xB0];
    T_fn_803825F4_arg1 *fB0;
} T_fn_803825F4_arg1;
/* T_fn_80382D68_p: a HyErrorTable record (code, message, next record of the same hash bucket) */
#define T_fn_80382D68_p_MEMBERS \
    s32 f0; \
    const char *f4; \
    struct T_fn_80382D68_p *f8;
struct T_fn_80382D68_p { T_fn_80382D68_p_MEMBERS };
/* HyErrorTable: the error records up to code 0x49 (the terminator), then one word of padding */
typedef struct HyErrorTableData { T_fn_80382D68_p e[73]; s32 pad; } HyErrorTableData;
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

typedef struct { u32 x,y; } PadCopyPair;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

;
;
;
;
;

/* a block header of the stack allocator (count = the size in blocks including the header) */
typedef struct StackBlock {
    s32 count;
    struct StackHeap *owner;
    u8 pad8[8];
} StackBlock;

/* the stack allocator (lbl_8056B730, 0x10 bytes): blocks are taken downwards from top */
typedef struct StackHeap {
    s32 base; /* the 64-byte aligned start */
    StackBlock *top; /* the current top (the aligned end at first) */
    s32 size; /* top - base after HyStackInit */
    s32 fC;
} StackHeap;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

struct StreamBase {
    u8 pad[0x10];
};
struct Stream : StreamBase {
#ifdef TARGET_PC
    void *swv_vt_Stream; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Stream, 0x8, void (*)(void *))((void *)this); }
    s32 open(s32 a0) { return SWV_VFN(swv_vt_Stream, 0xC, s32 (*)(void *, s32))((void *)this, a0); }
    void close() { return SWV_VFN(swv_vt_Stream, 0x10, void (*)(void *))((void *)this); }
#else
    virtual void slot0();
    virtual s32 open(s32);
    virtual void close();
#endif
};
struct StreamJob : StreamBase {
#ifdef TARGET_PC
 void *swv_vt_StreamJob; /* mwcc vptr: vtable {0, 0, slot0, ...} */
 void slot0() { return SWV_VFN(swv_vt_StreamJob, 0x8, void (*)(void *))((void *)this); }
 void slot1() { return SWV_VFN(swv_vt_StreamJob, 0xC, void (*)(void *))((void *)this); }
 void slot2() { return SWV_VFN(swv_vt_StreamJob, 0x10, void (*)(void *))((void *)this); }
 void start(void *a0) { return SWV_VFN(swv_vt_StreamJob, 0x14, void (*)(void *, void *))((void *)this, a0); }
#else
 virtual void slot0();
 virtual void slot1();
 virtual void slot2();
 virtual void start(void *);
#endif
};

struct StreamOwner : StreamBase {
#ifdef TARGET_PC
    void *swv_vt_StreamOwner; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void destroy(s32 a0) { return SWV_VFN(swv_vt_StreamOwner, 0x8, void (*)(void *, s32))((void *)this, a0); }
    s32 open(s32 a0) { return SWV_VFN(swv_vt_StreamOwner, 0xC, s32 (*)(void *, s32))((void *)this, a0); }
    void close() { return SWV_VFN(swv_vt_StreamOwner, 0x10, void (*)(void *))((void *)this); }
#else
    virtual void destroy(s32);
    virtual s32 open(s32);
    virtual void close();
#endif
};
struct StreamRef {
    s32 magic;
    s32 flags;
    s32 unk8;
    s32 unkC;
    u8 *table;
    Stream *stream;
    s32 handle;
};
struct ObjBase { u8 pad[0x10]; };

struct Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Obj, 0x8, void (*)(void *))((void *)this); }
    s32 slot1() { return SWV_VFN(swv_vt_Obj, 0xC, s32 (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Obj, 0x10, void (*)(void *))((void *)this); }
    void slot3() { return SWV_VFN(swv_vt_Obj, 0x14, void (*)(void *))((void *)this); }
    void slot4(void *a0) { return SWV_VFN(swv_vt_Obj, 0x18, void (*)(void *, void *))((void *)this, a0); }
    void slot5() { return SWV_VFN(swv_vt_Obj, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_Obj, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_Obj, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_Obj, 0x28, void (*)(void *))((void *)this); }
#else
    virtual void slot0();
    virtual s32 slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(void *);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
#endif
};

void *GnkNew(s32);

M2C_UNK GnkDelete(void *);

s32 IzThread_Entry(Obj *arg0);
void IzThread_SetFinished(IzThread *arg0);
struct V_fn_80382880_arg0;
void IzThread_ReleaseLock(struct V_fn_80382880_arg0 *arg0);

static inline void clearHashBuckets(T_fn_80382D68_p **table) {
    s32 i;

    for (i = 0; i < 32; i++) {
        table[i] = 0;
    }
}

#pragma optimization_level 3 /* kept (removing it changes the object): per-function optimisation level; no C form reproduces it */

extern u8 HyTexCapture_vtbl[];

void * IzHeap_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * IzHeap_dtor(void *arg0, s32 arg1);

void IzSyncObject_ctor(IzSyncObject *arg0, s32 arg1) {
    extern void * IzSyncObject_vtbl[];

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = IzSyncObject_vtbl;
    arg0->f14 = arg1;
}

#pragma dont_inline on

void *IzSyncObject_dtor(IzBase *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[16];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 IzSyncObject_Lock(void) {
    return 0;
}

void *IzSemaphore_ctor(IzSyncObject *arg0, s32 arg1, s32 arg2) {
    void fn_80381D88(IzSyncObject *, s32, s32, s32);
    extern void * IzSemaphore_vtbl[];

    IzSyncObject_ctor(arg0, 0);
    arg0->f10 = IzSemaphore_vtbl;
    fn_80381D88(arg0, arg1, arg2, 0);
    return arg0;
}

void fn_80381D88(IzSyncObject *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80381D88(IzSyncObject *arg0, s32 arg1, s32 arg2, s32 arg3) {

}

void *IzSemaphore_dtor(IzBase *arg0, s32 arg1) {
    void *IzSyncObject_dtor(IzBase *, s32);
    M2C_UNK GnkDelete(void *);
    void fn_80381DF8(void *, void *);
    extern void * IzSemaphore_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = IzSemaphore_vtbl;
        fn_80381DF8(arg0, IzSemaphore_vtbl);
        IzSyncObject_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void fn_80381DF8(void *, void *);

void fn_80381DF8(void *, void *) {

}

s32 IzSemaphore_Unlock(void) {
    return 0;
}

void *IzMutex_ctor(IzSyncObject *arg0) {
    void *IzSemaphore_ctor(IzSyncObject *, s32, s32);
    extern void * IzMutex_vtbl[];

    IzSyncObject_ctor(arg0, 1);
    arg0->f10 = IzMutex_vtbl;
    IzSemaphore_ctor((IzSyncObject *)arg0->f1C, 1, 1);
    return arg0;
}

void *IzMutex_dtor(IzBase *arg0, s32 arg1) {
    void *IzSemaphore_dtor(IzBase *, s32);
    void *IzSyncObject_dtor(IzBase *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        IzSemaphore_dtor((IzBase *)(&arg0->f1C), -1);
        IzSyncObject_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void IzMutex_Lock(IzSyncObject *arg0) {
    ((Stream *)arg0->f1C)->open(-1);
}
void IzMutex_Unlock(IzSyncObject *arg0) {
    ((Stream *)arg0->f1C)->close();
}
void IzLockable_Lock(IzSyncObject *arg0, s32 arg1) {
    ((Stream *)arg0->f1C)->open(arg1);
}

void IzLockable_Unlock(IzSyncObject *arg0) {
    ((Stream *)arg0->f1C)->close();
}

StreamRef *IzLockGuard_ctor2(StreamRef *arg0, Stream *arg1, s32 arg2) {
    extern void * IzLockGuard_vtbl[];

    arg0->magic = 0x45534142;
    arg0->flags = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->table = (u8 *)IzLockGuard_vtbl;
    arg0->stream = arg1;
    if (arg1 != NULL) {
        arg0->handle = arg1->open(arg2);
    } else {
        arg0->handle = 0;
    }
    if (arg0->handle == 0) {
        arg0->flags |= 0x40000000;
    }
    return arg0;
}
StreamRef *IzLockGuard_ctor(StreamRef *arg0, Stream *arg1) {
    extern void * IzLockGuard_vtbl[];

    arg0->magic = 0x45534142;
    arg0->flags = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->table = (u8 *)IzLockGuard_vtbl;
    arg0->stream = arg1;
    if (arg1 != NULL) {
        arg0->handle = arg1->open(-1);
    } else {
        arg0->handle = 0;
    }
    if (arg0->handle == 0) {
        arg0->flags |= 0x40000000;
    }
    return arg0;
}

s32 IzLockGuard_dtor(StreamRef *arg0, s32 arg1) {
    extern void * IzLockGuard_vtbl[];
    extern u8 IzBase_vtbl[];
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        arg0->table = (u8 *)IzLockGuard_vtbl;
        if (arg0->handle != 0 && arg0->stream != NULL) {
            arg0->stream->close();
        }
        if (arg0 != NULL) {
            arg0->table = IzBase_vtbl;
            arg0->magic = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (s32)arg0;
}

s32 IzSyncObject_Unlock(void) {
    return 0;
}

void *IzLockable_dtor(IzBase *arg0, s32 arg1) {
    void *IzMutex_dtor(IzBase *, s32);
    void *IzSyncObject_dtor(IzBase *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        IzMutex_dtor((IzBase *)(&arg0->f1C), -1);
        IzSyncObject_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

#pragma push

void *IzThread_ctor(IzThread *arg0, void *arg1, s32 arg2, s32 arg3) {
    extern void * IzLockable_vtbl[];
    extern void * IzThread_vtbl[];
    extern char lbl_804397B0[];
    void *memset(void *, s32, u32);
    s32 GnkMalloc(s32);
    M2C_UNK printf(void *, ...);
    void IzThread_Clear(IzThread *);
    void IzThread_Create(IzThread *, s32);
    void IzThread_FreeStack(IzThread *);
    s32 temp_r31;

    IzSyncObject_ctor(((IzSyncObject *)arg0), 2);
    arg0->f10 = IzLockable_vtbl;
    IzMutex_ctor((IzSyncObject *)arg0->f1C);
    arg0->f10 = IzThread_vtbl;
    IzMutex_ctor((IzSyncObject *)arg0->f6C);
    IzThread_Clear(arg0);
    arg0->f58 = (s32)arg1;
    arg0->f5C = 0;
    arg0->f60 = arg2;
    memset(arg1, 0xAA, arg2);
    temp_r31 = GnkMalloc(0x318);
    printf(lbl_804397B0, temp_r31);
    arg0->f54 = temp_r31;
    if (temp_r31 == 0) {
        IzThread_FreeStack(arg0);
        return arg0;
    }
    IzThread_Create(arg0, arg3);
    return arg0;
}

void *IzThread_dtor(IzThread *,s32);
void IzThread_RequestStop(IzThread *);
void IzThread_EnsureStarted(V_fn_80382880_arg0 *);
s32 IzThread_IsFinished(struct IzThread *);

M2C_UNK OSCancelThread(s32);
M2C_UNK GnkFree(s32);

void *IzThread_dtor(IzThread *arg0,s32 arg1){
extern void * IzThread_vtbl[];
extern char lbl_804397BC[];
void IzThread_RequestStop(IzThread *);
void IzThread_EnsureStarted(V_fn_80382880_arg0 *);
s32 IzThread_IsFinished(struct IzThread *);
void IzThread_FreeStack(IzThread *);
M2C_UNK OSCancelThread(s32);
M2C_UNK GnkFree(s32);
M2C_UNK printf(void *,...);
s32 thread;
if(arg0){
arg0->f10=IzThread_vtbl;
if((u32)arg0->f68&4){
IzThread_RequestStop(arg0);
IzThread_EnsureStarted((V_fn_80382880_arg0 *)arg0);
IzThread_SetFinished(arg0);
IzThread_ReleaseLock((V_fn_80382880_arg0 *)arg0);
((Obj*)arg0)->slot4(arg0);
if(arg0->f54){
if(!IzThread_IsFinished(arg0))OSCancelThread(arg0->f54);
thread=arg0->f54;
printf(lbl_804397BC,thread);
GnkFree(thread);
arg0->f54=0;
}
IzThread_FreeStack(arg0);
}
IzMutex_dtor((IzBase *)arg0->f6C,-1);
if(arg0){
IzMutex_dtor((IzBase *)arg0->f1C,-1);
IzSyncObject_dtor(((IzBase *)arg0),0);
}
if(arg1>0)GnkDelete(arg0);
}
return arg0;
}

#pragma pop

void IzThread_Clear(IzThread *arg0) {
    IzSyncObject *vObj80439760;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f54 = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->fB0 = 0;
    vObj80439760 = (IzSyncObject *)arg0;
    vObj80439760->fAC = 0;
    arg0->fA8 = 0;
}

void IzThread_EnsureStarted(V_fn_80382880_arg0 *arg0) {
    s32 IzThread_IsStarted(V_fn_80382880_arg0 *);
    void IzThread_Start(V_fn_80382880_arg0 *);
    void fn_80382550(void *);

    if (IzThread_IsStarted(arg0) == 0) {
        IzThread_Start(arg0);
    }
    fn_80382550(arg0);
}

M2C_UNK OSCreateThread(s32, void *, s32, void *, s32, s32, s32);
void IzThread_Create(IzThread *arg0, s32 arg1) {
extern s32 gIzThreadShutdown;
extern T_lbl_80570AAC *gIzThreadManager;
StreamRef guard;
u64 id;
T_lbl_80570AAC *mgr;
if(!OSCreateThread(arg0->f54,IzThread_Entry,(s32)arg0,(void*)(arg0->f58+arg0->f60),arg0->f60,arg1,1)) {
arg0->f4|=0x40000000; return;
}
arg0->f68|=4;
if(gIzThreadShutdown) {
u64 prev;
T_lbl_80570AAC *p = (T_lbl_80570AAC *)gIzThreadManager;
prev=p->f58;
p->f58=prev+1ULL;
if(!p->f58) p->f58=16;
arg0->fA8=prev;
} else {
mgr=(T_lbl_80570AAC *)gIzThreadManager;
IzLockGuard_ctor(&guard,(Stream*)mgr);
id=mgr->f58;
mgr->f58=id+1ULL;
if(!mgr->f58) mgr->f58=16;
IzLockGuard_dtor(&guard,-1);
arg0->fA8=id;
}
arg0->f68|=8;
((Stream*)arg0->f6C)->open(-1);
((StreamJob*)arg0)->start(arg0);
}

void fn_80382550(void *arg0);

void fn_80382550(void *arg0) {

}

void IzThreadManager_SetShutdown(s32 arg0) {
    extern s32 gIzThreadShutdown;
    gIzThreadShutdown = arg0;
}

void IzThread_RequestStop(IzThread *arg0) {
    arg0->f68 = (s32) (arg0->f68 | 2);
}

typedef struct V_fn_8038256C_arg1 {
    u8 p0[0xB0];
    s32 fB0;
} V_fn_8038256C_arg1;
void IzThread_Register(s32 arg0, V_fn_8038256C_arg1 *arg1) {
    M2C_UNK IzLockGuard_dtor(struct StreamRef *, s32);
    extern s32 gIzThreadShutdown;
    extern T_lbl_80570AAC *gIzThreadManager;
    struct StreamRef sp8;
    T_lbl_80570AAC *temp_r31;

    if (gIzThreadShutdown != 0) {
        T_lbl_80570AAC *temp_r3 = gIzThreadManager;

        if (arg1 != NULL) {
            arg1->fB0 = ((s32)temp_r3->f84);
            temp_r3->f84 = arg1;
        }
    } else {
        temp_r31 = gIzThreadManager;
        IzLockGuard_ctor(&sp8, (struct Stream *)temp_r31);
        if (arg1 != NULL) {
            arg1->fB0 = ((s32)temp_r31->f84);
            temp_r31->f84 = arg1;
        }
        IzLockGuard_dtor(&sp8, -1);
    }
}

void IzThread_Unregister(s32 arg0, T_fn_803825F4_arg1 *arg1) {
    extern s32 gIzThreadShutdown;
    extern T_lbl_80570AAC *gIzThreadManager;
    struct StreamRef sp8;
    T_lbl_80570AAC *temp_r31;
    T_fn_803825F4_arg1 *node;
    T_fn_803825F4_arg1 *prev;

    if (gIzThreadShutdown != 0) {
        T_lbl_80570AAC *base = (T_lbl_80570AAC *)gIzThreadManager;

        prev = 0;
        node = (T_fn_803825F4_arg1 *)base->f84;
        if (arg1 != NULL) {
            while (node != NULL) {
                if (node == ((void *)arg1)) {
                    break;
                }
                prev = node;
                node = node->fB0;
            }
            if (node != NULL) {
                if (prev != NULL) {
                    prev->fB0 = arg1->fB0;
                } else {
                    base->f84 = arg1->fB0;
                }
                arg1->fB0 = 0;
            }
        }
    } else {
        temp_r31 = gIzThreadManager;
        IzLockGuard_ctor(&sp8, (struct Stream *)temp_r31);
        prev = 0;
        node = (T_fn_803825F4_arg1 *)(temp_r31->f84);
        if (arg1 != NULL) {
            while (node != NULL) {
                if (node == ((void *)arg1)) {
                    break;
                }
                prev = node;
                node = node->fB0;
            }
            if (node != NULL) {
                if (prev != NULL) {
                    prev->fB0 = arg1->fB0;
                } else {
                    temp_r31->f84 = arg1->fB0;
                }
                arg1->fB0 = 0;
            }
        }
        IzLockGuard_dtor(&sp8, -1);
    }
}

void IzThread_ReleaseLock(V_fn_80382880_arg0 *arg0) {
    extern T_lbl_80570AAC *gIzThreadManager;

    if (((Stream *)gIzThreadManager->f8C)->open(-1) != 0) {
        if (arg0->f68 & 8) {
            arg0->f68 &= ~8; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
            ((Stream *)arg0->f6C)->close();
        }
        ((Stream *)gIzThreadManager->f8C)->close();
    }
}

void IzThread_SetFinished(IzThread *arg0) {
    arg0->f68 = (s32) (arg0->f68 | 1);
}

s32 IzThread_IsFinished(IzThread *arg0) {
    return arg0->f68 & 1;
}

s32 IzThread_IsStarted(V_fn_80382880_arg0 *arg0);

s32 IzThread_IsStarted(V_fn_80382880_arg0 *arg0) {
    return arg0->f68 & 0x10;
}

void IzThread_Suspend(GnkBatchThread *arg0) {
    M2C_UNK OSSuspendThread(s32);
    OSSuspendThread(arg0->f54);
}

void IzThread_Resume(IzThread *arg0) {
    M2C_UNK OSResumeThread(s32);

    if (IzThread_IsFinished(arg0) == 0) {
        OSResumeThread(arg0->f54);
    }
}

void IzThread_WaitLock(IzThread *arg0, s32 arg1) {
    M2C_UNK IzLockGuard_dtor(struct StreamRef *, s32);
    struct StreamRef sp8;

    IzLockGuard_ctor2(&sp8, (struct Stream *)arg0->f6C, arg1);
    IzLockGuard_dtor(&sp8, -1);
}

void IzThread_Finish(IzThread *arg0) {
    void IzThread_RequestStop(IzThread *);
    void fn_80382550(void *);

    IzThread_RequestStop(arg0);
    IzThread_SetFinished(arg0);
    fn_80382550(arg0);
    IzThread_ReleaseLock((V_fn_80382880_arg0 *)arg0);
}

void IzThread_Start(V_fn_80382880_arg0 *arg0);

void IzThread_Start(V_fn_80382880_arg0 *arg0) {
 M2C_UNK OSResumeThread(s32);
 if (arg0->f68&4) { /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
 if (!(arg0->f68&0x10)) {
 arg0->f68|=0x10;
 OSResumeThread(arg0->f54);
 }
 }
}

void IzThread_FreeStack(IzThread *arg0) {
    M2C_UNK GnkFree(s32);
    M2C_UNK printf(void *, ...);
    extern char lbl_804397BC[];
    s32 temp_r31;

    if (arg0->f5C != 0) {
        temp_r31 = arg0->f58;
        printf(lbl_804397BC, temp_r31);
        GnkFree(temp_r31);
        arg0->f58 = 0;
        arg0->f5C = 0;
        arg0->f60 = 0;
    }
}

s32 IzThread_Entry(Obj *arg0) {
    arg0->slot5();
    IzThread_SetFinished(((IzThread *)arg0));
    IzThread_ReleaseLock((V_fn_80382880_arg0 *)(((IzThread *)arg0)));
    return 0;
}
#pragma dont_inline off

void IzThread_Run(void) {

}

void IzThreadManager_Init(void) {
    extern T_lbl_80570AAC *gIzThreadManager;
    extern s32 gIzThreadShutdown;

    gIzThreadManager = 0;
    gIzThreadShutdown = 0;
}

#pragma push
#pragma dont_inline on

extern void * IzLockable_vtbl[];
extern void * IzThreadManager_vtbl[];
extern T_lbl_80570AAC *gIzThreadManager;
s32 IzThreadManager_Create(const PadCopyPair *arg0) {
    IzBaseV *mgr;
    S8038297C_mgr *m;

    if (gIzThreadManager == 0) {
        mgr = (IzBaseV *)GnkNew(0xC8);
        if (mgr != NULL) {
            m = (S8038297C_mgr *)mgr;
            IzSyncObject_ctor((IzSyncObject *)mgr, 2);
            m->f10 = IzLockable_vtbl;
            IzMutex_ctor((IzSyncObject *)m->f1C);
            m->f10 = IzThreadManager_vtbl;
            IzHeap_ctor(m->f60, arg0->x, arg0->y, 0x10);
            m->f88 = arg0->x;
            IzMutex_ctor((IzSyncObject *)m->f8C);
            if ((m->f64 & 0x40000000) || (m->f88 == 0)) {
                mgr->f4 |= 0x40000000;
            } else {
                m->f5C = 0x10;
                m->f58 = 0;
                m->f84 = 0;
            }
        }
        gIzThreadManager = (T_lbl_80570AAC *)mgr;
        if (mgr == NULL) {
            return 0;
        }
        if (mgr->f4 & 0x40000000) {
            SWV_VDELETE(mgr);
            gIzThreadManager = 0;
            return 0;
        }
    }
    IzThreadManager_SetShutdown(0);
    return 1;
}
#pragma pop

void *IzThreadManager_dtor(T_lbl_80570AAC *arg0, s32 arg1) {
    void *IzMutex_dtor(IzBase *, s32);
    void *IzSyncObject_dtor(IzBase *, s32);
    void *IzHeap_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        IzMutex_dtor((IzBase *)arg0->f8C, -1);
        IzHeap_dtor(arg0->f60, -1);
        if (arg0 != NULL) {
            IzMutex_dtor((IzBase *)arg0->f1C, -1);
            IzSyncObject_dtor((IzBase *)arg0, 0);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

#pragma push
s32 IzThreadManager_Destroy(void) {
    extern T_lbl_80570AAC *gIzThreadManager;
    V_fn_80382880_arg0 *n;
    T_lbl_80570AAC *m;

    if (gIzThreadManager != NULL) {
        ((StreamOwner *)gIzThreadManager)->open(-1);
        IzThreadManager_SetShutdown(1);
        for (n = (V_fn_80382880_arg0 *)gIzThreadManager->f84; n != NULL; n = n->fB0) {
            IzThread_RequestStop((IzThread *)n);
        }
        for (n = (V_fn_80382880_arg0 *)gIzThreadManager->f84; n != NULL; n = n->fB0) {
            if (IzThread_IsStarted(n) == 0) {
                IzThread_Start(n);
            }
        }
        m = gIzThreadManager;
        for (n = (V_fn_80382880_arg0 *)(m->f84); n != NULL; n = (V_fn_80382880_arg0 *)(m->f84)) {
            IzThread_WaitLock((IzThread *)n, -1);
            m = gIzThreadManager;
        }
        ((StreamOwner *)m)->close();
        if (gIzThreadManager != NULL) {
            ((StreamOwner *)gIzThreadManager)->destroy(1);
        }
        gIzThreadManager = 0;
        return 1;
    }
    return 0;
}
#pragma pop

u64 IzGetTimerClock(void) {
    return *(u32 *) 0x800000F8 >> 2;
}

u64 IzGetTime(void) {
    u64 OSGetTime();
    return OSGetTime();
}

u64 IzTicksToMicroseconds(u64 arg0) {
    return (arg0 * 8) / ((*(u32 *) 0x800000F8 >> 2) / 125000);
}

void HyErrorInit(void) {
    extern HyErrorTableData HyErrorTable;
    extern T_fn_80382D68_p *gHyErrorTableBuckets[32];
    extern s32 lbl_80570AB0;
    extern s32 lbl_80570AB4;
    extern void (*gHyReportErrorCallback)(s32, s32, void *);
    s32 i;
    s32 idx;

    clearHashBuckets(gHyErrorTableBuckets);
    for (i = 0; HyErrorTable.e[i].f0 != 0x49; i++) {
        idx = HyErrorTable.e[i].f0 % 32;
        HyErrorTable.e[i].f8 = gHyErrorTableBuckets[idx];
        gHyErrorTableBuckets[idx] = &HyErrorTable.e[i];
    }
    lbl_80570AB0 = 3;
    lbl_80570AB4 = 0;
    gHyReportErrorCallback = 0;
}

void HyReportError(s32 arg0, s32 arg1) {
    extern T_fn_80382D68_p *gHyErrorTableBuckets[32];
    extern void (*gHyReportErrorCallback)(s32, s32, void *);
    T_fn_80382D68_p *p;

    for (p = gHyErrorTableBuckets[arg1 % 32]; p != NULL; p = p->f8) {
        if (p->f0 == arg1) {
            break;
        }
    }
    if (gHyReportErrorCallback != NULL) {
        gHyReportErrorCallback(arg0, arg1, p);
    }
}

void HyStackInit(s32 arg0, s32 arg1) {
    extern StackHeap lbl_8056B730;

    lbl_8056B730.base = (arg0 + 0x3F) & 0xFFFFFFC0;
    lbl_8056B730.top = (StackBlock *)((arg0 + arg1) & 0xFFFFFFC0);
    lbl_8056B730.size = (s32)lbl_8056B730.top - lbl_8056B730.base;
}

void *HyStackAlloc(s32 arg0) {
    extern StackHeap lbl_8056B730;
    StackHeap *heap = &lbl_8056B730;
    s32 count = arg0 + 1;

    heap->top -= count;
    heap->top->count = count;
    heap->top->owner = heap;
    return heap->top + 1;
}

void HyStackFree(StackBlock *arg0) {
    StackHeap *heap;

    heap = arg0[-1].owner;
    heap->top = heap->top + arg0[-1].count;
}

extern const char lbl_803DA920[22] = "Bad compiler setting.";
extern const char lbl_803DA938[14] = "Bad data tag.";
extern const char lbl_803DA948[16] = "Bad data align.";
extern const char lbl_803DA958[18] = "Bad memory align.";
extern const char lbl_803DA96C[12] = "Bad handle.";
extern const char lbl_803DA978[16] = "Bad model data.";
extern const char lbl_803DA988[17] = "Bad motion data.";
extern const char lbl_803DA99C[18] = "Bad texture data.";
extern const char lbl_803DA9B0[15] = "Bad CLUT data.";
extern const char lbl_803DA9C0[17] = "Bad camera data.";
extern const char lbl_803DA9D8[24] = "Bad camera-motion data.";
extern const char lbl_803DA9F0[16] = "Bad light data.";
extern const char lbl_803DAA00[23] = "Bad light-motion data.";
extern const char lbl_803DAA18[17] = "Bad screen data.";
extern const char lbl_803DAA30[24] = "Bad screen-motion data.";
extern const char lbl_803DAA48[23] = "Bad motion blend data.";
extern const char lbl_803DAA60[19] = "Bad stack release.";
extern const char lbl_803DAA74[33] = "Stack overflowed.Bad texture id.";
extern const char lbl_803DAA98[16] = "Bad texture id.";
extern const char lbl_803DAAA8[19] = "Bad texture stage.";
extern const char lbl_803DAABC[26] = "Bad texture scroll layer.";
extern const char lbl_803DAAD8[24] = "Invalid texture handle.";
extern const char lbl_803DAAF0[21] = "Invalid clut handle.";
extern const char lbl_803DAB08[20] = "Bad motion version.";
extern const char lbl_803DAB1C[17] = "Bad node number.";
extern const char lbl_803DAB30[16] = "Bad node count.";
extern const char lbl_803DAB40[22] = "Unknown texture type.";
extern const char lbl_803DAB58[19] = "Unknown clut type.";
extern const char lbl_803DAB6C[19] = "POF0 is not found.";
extern const char lbl_803DAB80[25] = "POF0 is already applied.";
extern const char lbl_803DAB9C[21] = "POF0 is not applied.";
extern const char lbl_803DABB4[27] = "Doublebuffer memory short.";
extern const char lbl_803DABD0[23] = "Doublebuffer re-enter.";
extern const char lbl_803DABE8[24] = "Doublebuffer not begin.";
extern const char lbl_803DAC00[22] = "Doublebuffer not end.";
extern const char lbl_803DAC18[24] = "OP tag buffer overruns.";
extern const char lbl_803DAC30[24] = "PT tag buffer overruns.";
extern const char lbl_803DAC48[24] = "TR tag buffer overruns.";
extern const char lbl_803DAC60[22] = "Data buffer overruns.";
extern const char lbl_803DAC78[22] = "Doublebuffer clushed.";
extern const char lbl_803DAC90[24] = "Plugin id is not found.";
extern const char lbl_803DACA8[17] = "Bad store setup.";
extern const char lbl_803DACBC[13] = "Null packet.";
extern const char lbl_803DACCC[22] = "Bad primitive packet.";
extern const char lbl_803DACE4[31] = "Primitive packet is too large.";
extern const char lbl_803DAD04[25] = "Bad render texture size.";
extern const char lbl_803DAD20[27] = "Bad render texture format.";
extern const char lbl_803DAD3C[31] = "Bad MacroBlock texture format.";
extern const char lbl_803DAD60[24] = "Bad glare texture size.";
extern const char lbl_803DAD78[26] = "Bad glare texture format.";
extern const char lbl_803DAD94[19] = "Bad matrix access.";
extern const char lbl_803DADA8[29] = "Frame buffer capture failed.";
extern const char lbl_803DADC8[24] = "Texture capture failed.";
extern const char lbl_803DADE0[32] = "Unknown texture surface format.";
extern const char lbl_803DAE00[26] = "Bad texture mipmap level.";
extern const char lbl_803DAE1C[29] = "Function is not implemented.";
extern const char lbl_803DAE3C[14] = "Bad Argument.";
extern const char lbl_803DAE50[16] = "Bad shape data.";
extern const char lbl_803DAE60[16] = "Bad morph data.";
extern const char lbl_803DAE70[21] = "Bad morph list data.";
extern const char lbl_803DAE88[23] = "Bad morph motion data.";
extern const char lbl_803DAEA0[25] = "Bad particle birth type.";
extern const char lbl_803DAEBC[29] = "Bad particle divishion type.";
extern const char lbl_803DAEDC[42] = "Bad particle rotation pattern anime type.";
extern const char lbl_803DAF08[17] = "Bad sprite data.";
extern const char lbl_803DAF1C[26] = "Bad sprite action number.";
extern const char lbl_803DAF38[22] = "Bad sprite shot data.";
extern const char lbl_803DAF50[13] = "Bad Ik data.";
extern const char lbl_803DAF60[20] = "Bad Ik data number.";
extern const char lbl_803DAF74[15] = "Bad LOD level.";
extern const char lbl_803DAF84[20] = "Bad Attach setting.";
extern const char lbl_803DAF98[31] = "Kurofune Buffer is not enough.";

extern void IzThread_Slot20();

void *IzLockGuard_vtbl[3] = {
    0, 0, &IzLockGuard_dtor
};
void *IzLockable_vtbl[5] = {
    0, 0, &IzLockable_dtor, &IzLockable_Lock,
    &IzLockable_Unlock
};
void *IzMutex_vtbl[5] = {
    0, 0, &IzMutex_dtor, &IzMutex_Lock,
    &IzMutex_Unlock
};
void *IzSemaphore_vtbl[5] = {
    0, 0, &IzSemaphore_dtor, &IzSyncObject_Lock,
    &IzSemaphore_Unlock
};
void *IzSyncObject_vtbl[6] = {
    0, 0, &IzSyncObject_dtor, &IzSyncObject_Lock,
    &IzSyncObject_Unlock, 0
};
void *IzThreadManager_vtbl[5] = {
    0, 0, &IzThreadManager_dtor, &IzLockable_Lock,
    &IzLockable_Unlock
};
void *IzThread_vtbl[9] = {
    0, 0, &IzThread_dtor, &IzLockable_Lock,
    &IzLockable_Unlock, &IzThread_Register, &IzThread_Unregister, &IzThread_Run,
    &IzThread_Slot20
};
char lbl_804397B0[11] = "malloc=%p\n";
char lbl_804397BC[9] = "free=%p\n";
HyErrorTableData HyErrorTable = { {
    { 1, lbl_803DA920, 0 },
    { 2, lbl_803DA938, 0 },
    { 3, lbl_803DA948, 0 },
    { 4, lbl_803DA958, 0 },
    { 5, lbl_803DA96C, 0 },
    { 6, lbl_803DA978, 0 },
    { 7, lbl_803DA988, 0 },
    { 8, lbl_803DA99C, 0 },
    { 9, lbl_803DA9B0, 0 },
    { 10, lbl_803DA9C0, 0 },
    { 11, lbl_803DA9D8, 0 },
    { 12, lbl_803DA9F0, 0 },
    { 13, lbl_803DAA00, 0 },
    { 14, lbl_803DAA18, 0 },
    { 15, lbl_803DAA30, 0 },
    { 16, lbl_803DAA48, 0 },
    { 17, lbl_803DAA60, 0 },
    { 18, lbl_803DAA74, 0 },
    { 19, lbl_803DAA98, 0 },
    { 20, lbl_803DAAA8, 0 },
    { 21, lbl_803DAABC, 0 },
    { 22, lbl_803DAAD8, 0 },
    { 23, lbl_803DAAF0, 0 },
    { 24, lbl_803DAB08, 0 },
    { 25, lbl_803DAB1C, 0 },
    { 26, lbl_803DAB30, 0 },
    { 27, lbl_803DAB40, 0 },
    { 28, lbl_803DAB58, 0 },
    { 29, lbl_803DAB6C, 0 },
    { 30, lbl_803DAB80, 0 },
    { 31, lbl_803DAB9C, 0 },
    { 32, lbl_803DABB4, 0 },
    { 33, lbl_803DABD0, 0 },
    { 34, lbl_803DABE8, 0 },
    { 35, lbl_803DAC00, 0 },
    { 36, lbl_803DAC18, 0 },
    { 37, lbl_803DAC30, 0 },
    { 38, lbl_803DAC48, 0 },
    { 39, lbl_803DAC60, 0 },
    { 40, lbl_803DAC78, 0 },
    { 41, lbl_803DAC90, 0 },
    { 42, lbl_803DACA8, 0 },
    { 43, lbl_803DACBC, 0 },
    { 44, lbl_803DACCC, 0 },
    { 45, lbl_803DACE4, 0 },
    { 46, lbl_803DAD04, 0 },
    { 47, lbl_803DAD20, 0 },
    { 48, lbl_803DAD3C, 0 },
    { 49, lbl_803DAD60, 0 },
    { 50, lbl_803DAD78, 0 },
    { 51, lbl_803DAD94, 0 },
    { 52, lbl_803DADA8, 0 },
    { 53, lbl_803DADC8, 0 },
    { 54, lbl_803DADE0, 0 },
    { 55, lbl_803DAE00, 0 },
    { 56, lbl_803DAE1C, 0 },
    { 57, lbl_803DAE3C, 0 },
    { 58, lbl_803DAE50, 0 },
    { 59, lbl_803DAE60, 0 },
    { 60, lbl_803DAE70, 0 },
    { 61, lbl_803DAE88, 0 },
    { 62, lbl_803DAEA0, 0 },
    { 63, lbl_803DAEBC, 0 },
    { 64, lbl_803DAEDC, 0 },
    { 65, lbl_803DAF08, 0 },
    { 66, lbl_803DAF1C, 0 },
    { 67, lbl_803DAF38, 0 },
    { 68, lbl_803DAF50, 0 },
    { 69, lbl_803DAF60, 0 },
    { 70, lbl_803DAF74, 0 },
    { 71, lbl_803DAF84, 0 },
    { 72, lbl_803DAF98, 0 },
    { 73, 0, 0 },
}, 0 };

#pragma force_active on
s32 gIzThreadShutdown = 0;  /* 0x80570AA8 */
T_lbl_80570AAC *gIzThreadManager = 0;  /* 0x80570AAC */
s32 lbl_80570AB0 = 0;  /* 0x80570AB0 */
s32 lbl_80570AB4 = 0;  /* 0x80570AB4 */
void (*gHyReportErrorCallback)(s32, s32, void *) = 0;  /* 0x80570AB8 */

T_fn_80382D68_p *gHyErrorTableBuckets[32] = {0};  /* 0x8056B6B0 */
StackHeap lbl_8056B730 = {0};  /* 0x8056B730 */

} /* extern "C" */

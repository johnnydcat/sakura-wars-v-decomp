/* Functions from 0x8037CE98 to 0x8037D4C8, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8037D48C.h"
#include "cls/IzBase.h"
#include "cls/GnkTask.h"
#include "cls/IzHeap.h"
/* structs of this unit (struct conversion, hgen) */
/* S80065DF8: first parameter of IzHeap_GetInfo, IzHeap_GetFirstBlock; merged: S8037D4A0 */
#define S80065DF8_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S80065DF8 { S80065DF8_MEMBERS } S80065DF8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037D2CC_obj T_fn_8037D2CC_obj;
typedef struct T_fn_8037D388_obj T_fn_8037D388_obj;
#define T_fn_8037D2CC_obj_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18; \
    u32 f1C; \
    u8 f20; \
    u8 f21;
struct T_fn_8037D2CC_obj { T_fn_8037D2CC_obj_MEMBERS };
#define T_fn_8037D388_obj_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    u32 f1C; \
    u8 f20; \
    u8 f21;
struct T_fn_8037D388_obj { T_fn_8037D388_obj_MEMBERS };

typedef void Fn_8037D88C_t(void *, s32);

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

;
;
;
;
;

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

M2C_UNK GnkDelete(void *);

u8 HyTexCapture_vtbl[];

M2C_UNK IzHeap_Alloc(s32,s32,s32);

s32 fn_80379B6C(void);

M2C_UNK IzInfo(void *fmt, ...);

void IzMemInitMutex(void) {
    extern u8 gIzMemMutex[0x20];
    M2C_UNK OSInitMutex(s32);

    OSInitMutex((s32) &gIzMemMutex);
}

void IzMemLock(void) {
    extern u8 gIzMemMutex[0x20];
    M2C_UNK OSLockMutex(s32);

    OSLockMutex((s32) &gIzMemMutex);
}

void IzMemUnlock(void) {
    extern u8 gIzMemMutex[0x20];
    M2C_UNK OSUnlockMutex(s32);

    OSUnlockMutex((s32) &gIzMemMutex);
}

u32 IzMemFillDebug(u8 *arg0, u32 arg1, u32 arg2, u8 arg3) {
    s32 IzMemGetSize(void *, s32);
    M2C_UNK IzMemSet(void *, s32, s32);
    s32 fn_80379B6C(void);
    u32 dst;
    s32 count;

    dst = (u32)arg0;
    count = IzMemGetSize(arg0, 0);
    if (arg3 == 0) {
        IzMemSet((void *)dst, arg2, count);
    } else {
        arg2 &= (u8)~arg3;
        while (count != 0) {
            arg1 ^= fn_80379B6C();
            count--;
            *(u8 *)dst = arg2 | ((u8)arg1 & arg3);
            dst++;
        }
    }
    return arg1;
}

void IzMemSetDebugFlags(s32 arg0) {
    extern s32 gIzMemDebugFlags;
    gIzMemDebugFlags = arg0;
}

void IzMemSetFillPattern(s8 arg0, s8 arg1) {
    extern s8 lbl_80570A90;
    extern s8 lbl_80570A91;
    lbl_80570A90 = arg0;
    lbl_80570A91 = arg1;
}

void IzMemSetDefaultHeap(s32 arg0) {
    extern s32 gIzDefaultHeap;

    gIzDefaultHeap = arg0;
    if (arg0 != 0) {
        IzMemInitMutex();
    }
}

void *IzMalloc(s32 arg0, s32 arg1) {
    M2C_UNK IzInfo(void *, ...);
    M2C_UNK IzHeap_Alloc(s32, s32, s32);
    void *IzSysAlloc(s32, s32, s32);
    extern const char lbl_803DA3D0[];
    extern s32 gIzMemDebugFlags;
    extern s32 lbl_80570A8C;
    extern s8 lbl_80570A90;
    extern s8 lbl_80570A91;
    extern s32 gIzDefaultHeap;
    void *var_r31;
    s32 size;

    size = arg0;
    if (arg1 == 0) {
        arg1 = 0;
    }
    if (gIzDefaultHeap != 0) {
        var_r31 = (void *)IzHeap_Alloc(gIzDefaultHeap, size, arg1);
    } else {
        var_r31 = IzSysAlloc(size, 0x20, arg1);
        if (var_r31 == NULL) {
            IzInfo((u8 *)lbl_803DA3D0, arg1);
        } else if (gIzMemDebugFlags & 1) {
            lbl_80570A8C = IzMemFillDebug(var_r31, lbl_80570A8C, (u8)lbl_80570A90, (u8)lbl_80570A91);
        }
    }
    return var_r31;
}

void *IzMallocAlign(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzInfo(void *, ...);
    M2C_UNK IzHeap_Alloc(s32, s32, s32);
    void *IzSysAlloc(s32, s32, s32);
    extern const char lbl_803DA3D0[];
    extern s32 gIzMemDebugFlags;
    extern s32 lbl_80570A8C;
    extern s8 lbl_80570A90;
    extern s8 lbl_80570A91;
    extern s32 gIzDefaultHeap;
    void *var_r31;
    s32 var_r30;

    var_r30 = arg2;
    if (var_r30 == 0) {
        var_r30 = 0;
    }
    if (gIzDefaultHeap != 0) {
        var_r31 = (void *)IzHeap_Alloc(gIzDefaultHeap, arg0, var_r30);
    } else {
        var_r31 = IzSysAlloc(arg0, arg1, var_r30);
        if (var_r31 == NULL) {
            IzInfo((u8 *)lbl_803DA3D0, var_r30);
        } else if (gIzMemDebugFlags & 1) {
            lbl_80570A8C = IzMemFillDebug(var_r31, lbl_80570A8C, (u8)lbl_80570A90, (u8)lbl_80570A91);
        }
    }
    return var_r31;
}

void IzFree(s32 arg0, s32 arg1) {
    s32 IzHeapBlock_GetRefCount(s32, s32);
    void IzSysFree(s32, s32);
    extern s32 gIzMemDebugFlags;
    extern s32 lbl_80570A8C;
    extern s8 lbl_80570A90;
    extern s8 lbl_80570A91;
    s32 var_r31;

    var_r31 = arg1;
    if (var_r31 == 0) {
        var_r31 = 0;
    }
    IzMemLock();
    if ((gIzMemDebugFlags & 2) && IzHeapBlock_GetRefCount(arg0, var_r31) == 0) {
        lbl_80570A8C = IzMemFillDebug((u8 *) arg0, lbl_80570A8C, (u8)lbl_80570A90, (u8)lbl_80570A91);
    }
    IzSysFree(arg0, var_r31);
    IzMemUnlock();
}

#ifdef TARGET_PC
void * IzMemAddRef(void *arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzMemAddRef(void *arg0, s32 arg1) {
#endif
    M2C_UNK IzHeapBlock_AddRef(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzHeapBlock_AddRef(arg0, var_r4); /* PC: the PPC returned its r3 */
#else
    IzHeapBlock_AddRef(arg0, var_r4);
#endif
}

s32 IzMemGetSize(void *arg0, s32 arg1);

s32 IzMemGetSize(void *arg0, s32 arg1) {
    M2C_UNK IzHeapBlock_GetSize(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    return IzHeapBlock_GetSize(arg0, var_r4);
}

#ifdef TARGET_PC
void * IzMemGetTag(void *arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzMemGetTag(void *arg0, s32 arg1) {
#endif
    M2C_UNK IzHeapBlock_GetTag(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzHeapBlock_GetTag(arg0, var_r4); /* PC: the PPC returned its r3 */
#else
    IzHeapBlock_GetTag(arg0, var_r4);
#endif
}

#ifdef TARGET_PC
void * IzMemGetNextBlock(void *arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzMemGetNextBlock(void *arg0, s32 arg1) {
#endif
    M2C_UNK IzHeapBlock_GetNext(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzHeapBlock_GetNext(arg0, var_r4); /* PC: the PPC returned its r3 */
#else
    IzHeapBlock_GetNext(arg0, var_r4);
#endif
}

void *IzHeap_ctor(IzHeap *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 IzHeapArea_Init();
    extern void * IzHeap_vtbl[];
    s32 zero = 0;

    arg0->f4 = zero;
    arg0->f8 = zero;
    arg0->fC = zero;
    arg0->f10 = IzHeap_vtbl;
    arg0->f0 = 0x50414548;
    arg0->f18 = zero;
    arg0->f20 = zero;
    arg0->f21 = zero;
    arg0->f1C = zero;
    if (IzHeapArea_Init(arg1, arg2, arg3, 0) != 0) {
        arg0->f14 = arg1;
        arg0->f4 |= 0x20000000;
    } else {
        arg0->f14 = zero;
        arg0->f4 |= 0x40000000;
    }
    return arg0;
}

void *IzHeap_dtor(IzBase *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = (void *)IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

M2C_UNK IzHeap_Alloc(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzInfo(void *, ...);
    void *IzHeapArea_Alloc(s32, s32, s32);
    extern const char lbl_803DA3D0[];
    T_fn_8037D2CC_obj *obj = (void *) arg0;
    void *result;
    s32 var_r30;

    var_r30 = arg2;
    if (var_r30 == 0) {
        var_r30 = 0;
    }
    IzMemLock();
    if (obj->f14 == 0) {
        return 0;
    }
    result = IzHeapArea_Alloc(obj->f14, arg1, var_r30);
    if (result == NULL) {
        IzInfo((u8 *)lbl_803DA3D0, var_r30);
    } else if (obj->f18 & 1) {
        obj->f1C = IzMemFillDebug(result, obj->f1C, obj->f20, obj->f21);
    }
    IzMemUnlock();
    return (s32) result;
}

M2C_UNK IzHeap_Free(s32 arg0, s32 arg1, s32 arg2) {
    Fn_8037D88C_t IzHeapArea_Free;
    T_fn_8037D388_obj *obj = (void *) arg0;
    s32 var_r31;

    var_r31 = arg2;
    if (var_r31 == 0) {
        var_r31 = 0;
    }
    IzMemLock();
    if (obj->f18 & 2) {
        obj->f1C = IzMemFillDebug((u8 *) arg1, obj->f1C, obj->f20, obj->f21);
    }
    IzHeapArea_Free((void *)arg1, var_r31);
    IzMemUnlock();
}

void IzHeap_GetInfo(S80065DF8 *arg0, s32 *arg1, s32 arg2) {
    M2C_UNK IzHeapArea_GetInfo(s32, void *, s32);
    s32 tmp[8];

    if (arg2 == 0) {
        arg2 = 0;
    }
    IzHeapArea_GetInfo(arg0->f14, tmp, arg2);
    arg1[0] = tmp[0];
    arg1[1] = tmp[1];
    arg1[2] = tmp[2];
    arg1[3] = tmp[3];
    arg1[4] = tmp[4];
    arg1[5] = tmp[5];
    arg1[6] = tmp[6];
    arg1[7] = tmp[7];
}

#ifdef TARGET_PC
void * IzHeap_GetSize(S8037D48C *arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzHeap_GetSize(S8037D48C *arg0, s32 arg1) {
#endif
    M2C_UNK IzHeapArea_GetSize(s32, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzHeapArea_GetSize(arg0->f14, var_r4); /* PC: the PPC returned its r3 */
#else
    IzHeapArea_GetSize(arg0->f14, var_r4);
#endif
}

#ifdef TARGET_PC
void * IzHeap_GetAlign(S80065DF8 *arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzHeap_GetAlign(S80065DF8 *arg0, s32 arg1) {
#endif
    M2C_UNK IzHeapArea_GetAlign(s32, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzHeapArea_GetAlign(arg0->f14, var_r4); /* PC: the PPC returned its r3 */
#else
    IzHeapArea_GetAlign(arg0->f14, var_r4);
#endif
}

#ifdef TARGET_PC
void * IzHeap_GetFirstBlock(S80065DF8 *arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzHeap_GetFirstBlock(S80065DF8 *arg0, s32 arg1) {
#endif
    M2C_UNK IzHeapArea_GetFirstBlock(s32, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzHeapArea_GetFirstBlock(arg0->f14, var_r4); /* PC: the PPC returned its r3 */
#else
    IzHeapArea_GetFirstBlock(arg0->f14, var_r4);
#endif
}

s32 IzHeapArea_Init(void *arg0, s32 arg1, s32 arg2, s32 name);

void * IzHeapArea_Alloc(s32 arg0,s32 size,s32 tag);

void IzHeapArea_Free(void *arg0, s32 arg1);

M2C_UNK IzHeapBlock_AddRef(void *arg0, s32 arg1);

s32 IzHeapBlock_GetSize(void *arg0, s32 arg1);

s32 IzHeapBlock_GetTag(void *arg0, s32 arg1);

s32 IzHeapBlock_GetRefCount(s32 arg0, s32 arg1);

M2C_UNK IzHeapArea_GetInfo(s32 arg0, void *arg1, s32 arg2);

s32 IzHeapArea_GetSize(s32 arg0, s32 arg1);

s32 IzHeapArea_GetAlign(s32 arg0, s32 arg1);

s32 IzHeapArea_GetFirstBlock(s32 arg0, s32 arg1);

s32 IzHeapBlock_GetNext(void *arg0, s32 arg1);

void * IzSysAlloc(s32 arg0, s32 arg1, s32 arg2);

void IzSysFree(s32 arg0, s32 arg1);

M2C_UNK IzMemSet(void *arg0, s32 arg1, s32 arg2);

#pragma push

#pragma pop

const char lbl_803DA3D0[21] = "heap alloc fail @ %x";

void *IzHeap_vtbl[4] = {
    0, 0, &IzHeap_dtor, 0
};

#pragma force_active on
s32 gIzMemDebugFlags = 0;  /* 0x80570A88 */
s32 lbl_80570A8C = 0;  /* 0x80570A8C */
s8 lbl_80570A90 = 0;  /* 0x80570A90 */
s8 lbl_80570A91 = 0;  /* 0x80570A91: unaligned start emitted bytewise */
s32 gIzDefaultHeap = 0;  /* 0x80570A94 */

u8 gIzMemMutex[0x20] = {0}; /* an OSMutex (0x18) and the padding before the next file's .bss */  /* 0x80510680 */

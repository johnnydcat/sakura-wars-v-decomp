/* Functions from 0x80011568 to 0x800116B4, a part of text_80010CC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803B34A0.h"
#include "cls/SlgWorkRef.h"
#include "cls/IzHeap.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S80010EB8: first parameter of GnkLeakChecker_ctor, GnkLeakChecker_dtor, GnkLeakChecker_FreeList, GnkLeakChecker_Snapshot, GnkLeakChecker_AddHeap */
#define S80010EB8_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S80010EB8 { S80010EB8_MEMBERS } S80010EB8;
/* S80011194: first parameter of GnkLeakChecker_Check */
#define S80011194_MEMBERS \
    void *f0; \
    s32 f4;
typedef struct S80011194 { S80011194_MEMBERS } S80011194;

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;

s32 GnkGetSequenceId(void);

struct DelObj10 {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_DelObj10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj10, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj10();
#endif
};

M2C_UNK IzHeap_Free(s32, s32, s32);

s32 fn_8000D5A4(void);

s32 fn_8000D5AC(void);

s32 fn_8000D5B4(void);

s32 fn_8000D5BC(void);

s32 fn_8000D5C4(void);

s32 fn_8000D5CC(void);

s32 fn_8000D5D4(void);

s32 fn_8000D5DC(void);

s32 fn_8000D5E4(void);

s32 fn_8000D5F4(void);

s32 fn_8000D5FC(void);

s32 fn_8000D604(void);

s32 fn_8000D60C(void);

s32 fn_8000D614(void);

char * SysGetRootDir(s32 arg0, s32 arg1);
void * SysGetHostModuleDir(void);

void * SysGetCdModuleDir(void);

s32 GnkDelete(void *arg0);

M2C_UNK GnkPrintf(const void *arg0, ...);

M2C_UNK GnkErrorf(void *arg0, ...);

s32 GnkMemMapGetSize(u32 arg0);

s32 GnkMemMapGetAddr(u32 arg0);

void GnkSetFrameInterval(u32 arg0);

M2C_UNK * GnkGetFrameInterval(void);

s32 GnkMainHeapInit(s32 arg0);

s32 GnkMainHeapAlloc(s32 arg0, s32 arg1);

void GnkMainHeapFree(s32 arg0, s32 arg1);

s32 GnkGetMainHeap(void);

void * GnkLeakChecker_ctor(S80010EB8 *arg0);

M2C_UNK GnkLeakChecker_dtor(s32 arg0, s32 arg1);

M2C_UNK GnkLeakChecker_FreeList(s32 arg0, s32 arg1);

M2C_UNK GnkLeakChecker_FreeList(s32 arg0, s32 arg1);

void GnkLeakChecker_AddHeap(s32 arg0, s32 arg1, s32 arg2);

void GnkLeakChecker_Snapshot(s32 arg0);

void GnkLeakChecker_Check(S80011194 *arg0);

s32 GnkEffectHeapCreate(s32 arg0);

#pragma push

s32 GnkBufferHeapCreate(s32 arg0) {
 extern s32 gGnkBufferHeap;
 s32 IzHeap_ctor(s32, s32, s32, s32);
 s32 temp;
 IzHeap *obj;
 if (!gGnkBufferHeap) {
 obj = (IzHeap *)(GnkNew(0x24));
 if (obj) { temp=GnkMemMapGetSize(2); obj=(IzHeap *)(IzHeap_ctor((s32)obj,GnkMemMapGetAddr(2),temp,0x40)); }
 gGnkBufferHeap=(s32)obj;
 if(obj) {
 if(arg0) { u8 *p; obj->f18=3; p=(u8*)gGnkBufferHeap; p[0x20]=0xEA; p[0x21]=0; }
 else obj->f18=0;
 return 1;
 }
 }
 return 0;
}

#pragma push
void GnkBufferHeapDestroy(void) {
 extern s32 gGnkBufferHeap;
 if(gGnkBufferHeap) { SWV_VDELETE((DelObj10 *)gGnkBufferHeap); gGnkBufferHeap=0; }
}
#pragma pop

s32 GnkBufferHeapAlloc(s32 arg0, s32 arg1) {
    s32 IzHeap_Alloc(s32, s32, s32);
    extern s32 gGnkBufferHeap;

    if (arg1 == 0) {
        arg1 = 0;
    }
    return IzHeap_Alloc(gGnkBufferHeap, arg0, arg1);
}

void GnkBufferHeapFree(s32 arg0) {
    M2C_UNK IzHeap_Free(s32, s32, s32);
    extern s32 gGnkBufferHeap;

    IzHeap_Free(gGnkBufferHeap, arg0, 0);
}

s32 GnkGetBufferHeap(void) {
    extern s32 gGnkBufferHeap;
    return gGnkBufferHeap;
}

s32 GnkTaskHeapCreate(s32 arg0);

#pragma push

#pragma pop

s32 IzHeap_Alloc(s32, s32, s32);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .sbss of this file */
s32 gGnkBufferHeap = 0;

} /* extern "C" */

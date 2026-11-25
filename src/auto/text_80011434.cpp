/* Functions from 0x80011434 to 0x80011568, a part of text_80010CC0.c cut where an original source file begins (its data is first in its sections). */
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

s32 GnkReservedHeapCreate(s32 arg0) {
    s32 GnkNew(s32);
    s32 IzHeap_ctor(s32, s32, s32, s32);
    extern s32 gGnkReservedHeap;
    IzHeap *obj;

    if (fn_8000D5AC() != 0 && fn_8000D5BC() != 0) {
        if (gGnkReservedHeap != 0) {
            goto fail;
        }
        obj = (IzHeap *)GnkNew(0x24);
        if (obj != 0) {
            obj = (IzHeap *)IzHeap_ctor((s32)obj, GnkMemMapGetAddr(0x11), GnkMemMapGetSize(0x11), 0x20);
        }
        gGnkReservedHeap = (s32)obj;
        if (obj == 0) {
            goto fail;
        }
        if (arg0 != 0) {
            u8 *p;
            obj->f18 = 3;
            p = (u8 *) gGnkReservedHeap;
            p[0x20] = 0xEA;
            p[0x21] = 0;
        } else {
            obj->f18 = 0;
        }
    }
    return 1;
fail:
    return 0;
}

#pragma push
void GnkReservedHeapDestroy(void) {
 extern s32 gGnkReservedHeap;
 if(gGnkReservedHeap) { SWV_VDELETE((DelObj10 *)gGnkReservedHeap); gGnkReservedHeap=0; }
}
#pragma pop

s32 GnkGetReservedHeap(void) {
    extern s32 gGnkReservedHeap;
    return gGnkReservedHeap;
}

s32 GnkBufferHeapCreate(s32 arg0);

#pragma push

#pragma pop

#pragma push

#pragma pop

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .sbss of this file */
s32 gGnkReservedHeap = 0;

} /* extern "C" */

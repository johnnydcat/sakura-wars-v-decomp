/* Functions from 0x80010CC0 to 0x80010EB8, a part of text_80010CC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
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
/* pointee structs (pointer analysis, s58) */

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

void GnkSetFrameInterval(u32 arg0) {
    extern T_lbl_8043B210 gGnkSequenceParam;
    M2C_UNK HySystem_SetFrameInterval(u32, void *);

    gGnkSequenceParam.f0 = arg0;
    gGnkSequenceParam.f40 = 60.0f / (f32) arg0;
    HySystem_SetFrameInterval(arg0, &gGnkSequenceParam);
}

M2C_UNK *GnkGetFrameInterval(void) {
    extern T_lbl_8043B210 gGnkSequenceParam;

    return (M2C_UNK *)gGnkSequenceParam.f0;
}

s32 GnkMainHeapInit(s32 arg0) {
    s32 GnkGetSystemParam(void);
    void GnkMainHeapRelease(void);
    s32 GnkMemMapGetSize(u32);
    s32 GnkMemMapGetAddr(u32);
    s32 IzHeap_ctor(s32, s32, s32, s32);
    extern u8 lbl_8043B320[];
    extern s32 gGnkMainHeap;
    s32 temp;
    IzHeap *obj;
    u8 *bytes;
    if (gGnkMainHeap == 0) {
        GnkGetSystemParam();
        obj = (IzHeap *)lbl_8043B320;
        if (obj != NULL) {
            temp = GnkMemMapGetSize(10);
            obj = (IzHeap *)IzHeap_ctor((s32)obj, GnkMemMapGetAddr(10), temp, 0x40);
        }
        gGnkMainHeap = (s32)obj;
        if (obj != NULL) {
            if (arg0 != 0) {
                obj->f18 = 3;
                bytes = (u8 *)gGnkMainHeap;
                bytes[0x20] = 0xEA;
                bytes[0x21] = 0;
            } else {
                obj->f18 = 0;
            }
            return 1;
        }
    }
    GnkMainHeapRelease();
    return 0;
}
extern s32 gGnkMainHeap;
void GnkMainHeapRelease(void) {
    DelObj10 *p = (DelObj10 *) gGnkMainHeap;

    if (p != NULL) {
        p->~DelObj10();
        gGnkMainHeap = 0;
    }
}

s32 GnkMainHeapAlloc(s32 arg0, s32 arg1) {
    s32 IzHeap_Alloc(s32, s32, s32);
    M2C_UNK GnkErrorf(void *, ...);
    extern s32 gGnkMainHeap;
    extern u8 lbl_803B4088[];
    s32 temp_r3;

    if (arg1 == 0) {
        arg1 = 0;
    }
    temp_r3 = IzHeap_Alloc(gGnkMainHeap, arg0, arg1);
    if (temp_r3 == 0) {
        GnkErrorf(lbl_803B4088);
    }
    return temp_r3;
}

void GnkMainHeapFree(s32 arg0, s32 arg1) {
 M2C_UNK IzHeap_Free(s32,s32,s32);
 extern s32 gGnkMainHeap;
 if(arg1==0) arg1=0;
 IzHeap_Free(gGnkMainHeap,arg0,arg1);
}

s32 GnkGetMainHeap(void) {
    extern s32 gGnkMainHeap;
    return gGnkMainHeap;
}

void * GnkLeakChecker_ctor(S80010EB8 *arg0);

M2C_UNK GnkLeakChecker_dtor(s32 arg0, s32 arg1);

M2C_UNK GnkLeakChecker_FreeList(s32 arg0, s32 arg1);

M2C_UNK GnkLeakChecker_FreeList(s32 arg0, s32 arg1);

void GnkLeakChecker_AddHeap(s32 arg0, s32 arg1, s32 arg2);

void GnkLeakChecker_Snapshot(s32 arg0);

void GnkLeakChecker_Check(S80011194 *arg0);

s32 GnkEffectHeapCreate(s32 arg0);

#pragma push

#pragma pop

#pragma push

#pragma pop

#pragma push

#pragma pop

#pragma push

#pragma pop

s32 GnkGetSystemParam(void);

extern T_lbl_8043B210 gGnkSequenceParam;

s32 IzHeap_Alloc(s32, s32, s32);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

u8 lbl_8043B320[40] = {0};

__declspec(section ".rodata") u8 lbl_803B4088[26] = "[Gnk][Err]No Heap Memory.";

/* .sbss of this file */
s32 gGnkMainHeap = 0;

} /* extern "C" */

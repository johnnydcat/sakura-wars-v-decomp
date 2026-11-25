/* Functions from 0x80200D74 to 0x80202280, a part of text_80200D74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803B34A0.h"
#include "cls/Obj803B34F0.h"
#include "cls/GnkTask.h"
#include "cls/AdvDebug.h"
#include "cls/ScrFlag.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_AdvInit_ctor_o: object behind AdvInit_ctor:o (inferred from its accesses, s51) */
#define T_AdvInit_ctor_o_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T_AdvInit_ctor_o { T_AdvInit_ctor_o_MEMBERS } T_AdvInit_ctor_o;
/* AdvSystem: vtable AdvSystem_vtbl (auto/text_80200D74.c); ctor/dtor AdvSystem_ctor, AdvSystem_dtor; alloc size 0x44; base GnkTask */
typedef struct AdvSystem {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    void *f38;
    struct AdvDebug *f3C;
    s32 f40;
} AdvSystem;
/* AdvInit: vtable AdvInit_vtbl (auto/text_80200D74.c); ctor/dtor AdvInit_ctor, AdvInit_dtor; alloc size 0x38; base GnkTask */
#define Obj8040A228_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct VObj * f34;
typedef struct AdvInit { Obj8040A228_MEMBERS } AdvInit;
/* pointee structs (pointer analysis, s58) */
typedef struct T_AdvInit_ctor_p2 T_AdvInit_ctor_p2;
#define T_AdvInit_ctor_p2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_AdvInit_ctor_p2 { T_AdvInit_ctor_p2_MEMBERS };
/* the command table: id, handler, name (names <= 8 bytes are .sdata2 literals, longer ones .rodata) */
#ifdef TARGET_PC
void *AdvMessage_Create(s32 arg0);
#else
void AdvMessage_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvLogWin_Create(s32 arg0);
#else
void AdvLogWin_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvNLips_Create(s32 arg0);
#else
void AdvNLips_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvAnalogLips_Create(s32 arg0);
#else
void AdvAnalogLips_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvSuspend_Create(s32 arg0);
#else
void AdvSuspend_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvSelect_Create(s32 arg0);
#else
void AdvSelect_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvStick_Create(s32 arg0);
#else
void AdvStick_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvWLips_Create(s32 arg0);
#else
void AdvWLips_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvClick_Create(s32 arg0);
#else
void AdvClick_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvStickLips_Create(s32 arg0);
#else
void AdvStickLips_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvFace_Create(s32 arg0);
#else
void AdvFace_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvCameraPicture_Create(s32 arg0);
#else
void AdvCameraPicture_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvCamera_Create(s32 arg0);
#else
void AdvCamera_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvPhoto_Create(s32 arg0);
#else
void AdvPhoto_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvSound_Create(s32 arg0);
#else
void AdvSound_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvExtra_Create(s32 arg0);
#else
void AdvExtra_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AdvTrustLog_Create(void *arg0);
#else
void AdvTrustLog_Create(void *arg0);
#endif
#ifdef TARGET_PC
void *AdvFuro_Create(s32 arg0);
#else
void AdvFuro_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AmvCTron_Create(s32 arg0);
#else
void AmvCTron_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void *AmvConductor_Create(s32 arg0);
#else
void AmvConductor_Create(s32 arg0);
#endif
#ifdef TARGET_PC
typedef struct { u32 id; void *(*fn)(s32); const char *name; } Cmd80200D74; /* PC: the Create functions return the task (r3) */
#else
typedef struct { u32 id; void (*fn)(s32); const char *name; } Cmd80200D74;
#endif
#pragma readonly_strings on
extern const Cmd80200D74 AdvModuleTable[20] = {
    { SWV_U16PAIR(0x10000000), AdvMessage_Create, "message" },
    { SWV_U16PAIR(0x10030000), AdvLogWin_Create, "logwin" },
    { SWV_U16PAIR(0x10040000), AdvNLips_Create, "nlips" },
    { SWV_U16PAIR(0x10050000), AdvAnalogLips_Create, "alips" },
    { SWV_U16PAIR(0x100B0000), AdvSuspend_Create, "suspend" },
    { SWV_U16PAIR(0x10070000), AdvSelect_Create, "select" },
    { SWV_U16PAIR(0x10080000), AdvStick_Create, "stick" },
    { SWV_U16PAIR(0x10060000), AdvWLips_Create, "wlips" },
    { SWV_U16PAIR(0x100A0000), AdvClick_Create, "click" },
    { SWV_U16PAIR(0x100C0000), AdvStickLips_Create, "slips" },
    { SWV_U16PAIR(0x10020000), AdvFace_Create, "face" },
    { SWV_U16PAIR(0x100D0000), AdvCameraPicture_Create, "cpicture" },
    { SWV_U16PAIR(0x10090000), AdvCamera_Create, "camera" },
    { SWV_U16PAIR(0x100E0000), AdvPhoto_Create, "cviewer" },
    { SWV_U16PAIR(0x100F0000), AdvSound_Create, "sound" },
    { SWV_U16PAIR(0x10100000), AdvExtra_Create, "extra" },
#ifdef TARGET_PC
    { SWV_U16PAIR(0x10110000), (void *(*)(s32))AdvTrustLog_Create, "trustlog" },
#else
    { SWV_U16PAIR(0x10110000), (void (*)(s32))AdvTrustLog_Create, "trustlog" },
#endif
    { SWV_U16PAIR(0x10120000), AdvFuro_Create, "furo" },
    { SWV_U16PAIR(0x10130000), AmvCTron_Create, "ctron" },
    { SWV_U16PAIR(0x10140000), AmvConductor_Create, "move" },
};
extern const u16 AdvModuleIdList[20] = { 0x1000, 0x1003, 0x1004, 0x1005, 0x100B, 0x1007, 0x1008, 0x1006, 0x100A, 0x100C, 0x1002, 0x100D, 0x1009, 0x100E, 0x100F, 0x1011, 0x1012, 0x1013, 0x1014, 0x0 };
extern const u16 lbl_80574830[4] = { 0x1000, 0x1002, 0x0, 0x0 };

#include "cls/Variant.h"

struct VObj {
#ifdef TARGET_PC
    void *swv_vt_VObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_VObj, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~VObj();
#endif
};
void *AdvInit_dtor(AdvInit *arg0, s32 arg1);
M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);
M2C_UNK MrsResObjFactory_ClearDefault(void);

s32 MrsGetUnit(s32);

M2C_UNK IzFree(void *, s32);

#ifdef TARGET_PC
void * AdvMessage_Create(s32 arg0) {
#else
void AdvMessage_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvMessage_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x114);
    if (temp_r3 != 0) {
        AdvMessage_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvLogWin_Create(s32 arg0) {
#else
void AdvLogWin_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    void *AdvLogWin_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x1184);
    if (temp_r3 != 0) {
        AdvLogWin_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvNLips_Create(s32 arg0) {
#else
void AdvNLips_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvNLips_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0xF8);
    if (temp_r3 != 0) {
        AdvNLips_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvAnalogLips_Create(s32 arg0) {
#else
void AdvAnalogLips_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvAnalogLips_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x1FC);
    if (temp_r3 != 0) {
        AdvAnalogLips_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvSuspend_Create(s32 arg0) {
#else
void AdvSuspend_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvSuspend_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0xA4);
    if (obj != NULL) {
        AdvSuspend_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvSelect_Create(s32 arg0) {
#else
void AdvSelect_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvSelect_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0xD4);
    if (temp_r3 != 0) {
        AdvSelect_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvStick_Create(s32 arg0) {
#else
void AdvStick_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvStick_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x138);
    if (temp_r3 != 0) {
        AdvStick_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvWLips_Create(s32 arg0) {
#else
void AdvWLips_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvWLips_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0xB0);
    if (obj != NULL) {
        AdvWLips_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvClick_Create(s32 arg0) {
#else
void AdvClick_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvClick_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x2F4);
    if (temp_r3 != 0) {
        AdvClick_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvStickLips_Create(s32 arg0) {
#else
void AdvStickLips_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvStickLips_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x1B8);
    if (temp_r3 != 0) {
        AdvStickLips_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvFace_Create(s32 arg0) {
#else
void AdvFace_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvFace_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0xB4);
    if (obj != NULL) {
        AdvFace_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvCameraPicture_Create(s32 arg0) {
#else
void AdvCameraPicture_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvCameraPicture_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0xBC);
    if (obj != NULL) {
        AdvCameraPicture_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvCamera_Create(s32 arg0) {
#else
void AdvCamera_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvCamera_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0xEC);
    if (temp_r3 != 0) {
        AdvCamera_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvPhoto_Create(s32 arg0) {
#else
void AdvPhoto_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvPhoto_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0xAC);
    if (temp_r3 != 0) {
        AdvPhoto_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvSound_Create(s32 arg0) {
#else
void AdvSound_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvSound_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0xE4);
    if (obj != NULL) {
        AdvSound_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvExtra_Create(s32 arg0) {
#else
void AdvExtra_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvExtra_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0x9C);
    if (obj != NULL) {
        AdvExtra_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvTrustLog_Create(void *arg0) {
#else
void AdvTrustLog_Create(void *arg0) {
#endif
    void *GnkTask_New(s32);
    void *AdvTrustLog_ctor(void *, void *);
    void *ptr;

    ptr = (void *) GnkTask_New(0x98);
    if (ptr != NULL) {
        AdvTrustLog_ctor(ptr, arg0);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvFuro_Create(s32 arg0) {
#else
void AdvFuro_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvFuro_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0x9C);
    if (obj != NULL) {
        AdvFuro_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AmvCTron_Create(s32 arg0) {
#else
void AmvCTron_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AmvCTron_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0x104);
    if (obj != NULL) {
        AmvCTron_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AmvConductor_Create(s32 arg0) {
#else
void AmvConductor_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AmvConductor_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0x564);
    if (obj != NULL) {
        AmvConductor_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

extern void IzTask_Kill();
void AdvSystem_Phase2Pre(AdvSystem *arg0);
void *AdvSystem_dtor(u8 *arg0, s32 arg1);
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AdvSystem_vtbl[14] = {
    0, 0, &AdvSystem_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &AdvSystem_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};  /* 0x8040A1F0 size 0x38 */
void *AdvInit_vtbl[14] = {
    0, 0, &AdvInit_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};  /* 0x8040A228 size 0x38 */

M2C_UNK AdvInit_ctor(AdvInit *arg0, s32 arg1){
void GnkTask_ctor2(void*,s32);
void *ScrFlag_Get(void *);
s32 SysReservedGetSize(u32);
s32 SysReservedGetAddr(s32);
void ScrFlag_InitMesMark(void *, s32, s32);
void ScrFlag_Setup(void *, s32, s32, s32, s32, s32, s32);
M2C_UNK ScrWriteFlag(s32, s32, void *);
void *GnkNew(s32);
#ifdef TARGET_PC
s32 MrsResObjFactory_ctor(void *);
#else
s32 MrsResObjFactory_ctor();
#endif
void MrsResObjFactory_Register(void *, s32, void *);
void MrsResObjFactory_SetDefault(s32);
void MrsGrClearEbgFlags();
void AdvCameraPicture_ClearAll();
void GnuVibSetData(void *, u32, u32);
void GnuMovie_SetHsl(void *, u32, u32);
#ifdef TARGET_PC
void *AdvInit_CreateFaceObj(s32);
#else
void AdvInit_CreateFaceObj(s32);
#endif

extern void *gMrsGrMgrtTable;
s32 r;
u32 x,z,lo,hi,b8,b4;
ScrFlag *p; T_AdvInit_ctor_p2 *p2; T_AdvInit_ctor_o *p3;
T_AdvInit_ctor_o *o;
GnkTask_ctor2(arg0, arg1);
arg0->f10=AdvInit_vtbl;
p=(ScrFlag *)ScrFlag_Get(AdvInit_vtbl);
r=SysReservedGetSize(0);
ScrFlag_InitMesMark(p,SysReservedGetAddr(0),r);
ScrFlag_Setup(p,0x100,0x100,0x40,0x80,0x20,0x20);
{
Variant v;
v.obj=NULL;v.value.i=0x14;v.type=0;
ScrWriteFlag(3,0,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x14;v.type=0;
ScrWriteFlag(3,0x13,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x10;v.type=0;
ScrWriteFlag(3,1,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=1;v.type=0;
ScrWriteFlag(3,2,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=4;v.type=0;
ScrWriteFlag(3,3,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
ScrWriteFlag(3,4,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
ScrWriteFlag(3,5,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
ScrWriteFlag(3,6,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
ScrWriteFlag(3,7,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
ScrWriteFlag(3,0x1B,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=4;v.type=0;
ScrWriteFlag(3,8,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x50;v.type=0;
ScrWriteFlag(3,9,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=1;v.type=0;
ScrWriteFlag(3,0xA,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=1;v.type=0;
ScrWriteFlag(3,0xB,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
ScrWriteFlag(3,0xC,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
ScrWriteFlag(3,0xD,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=4;v.type=0;
ScrWriteFlag(3,0xE,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=4;v.type=0;
ScrWriteFlag(3,0xF,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=3;v.type=0;
ScrWriteFlag(3,0x10,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=1;v.type=0;
ScrWriteFlag(3,0x11,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
ScrWriteFlag(3,0x14,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x60;v.type=0;
ScrWriteFlag(3,0x15,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x78;v.type=0;
ScrWriteFlag(3,0x16,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x90;v.type=0;
ScrWriteFlag(3,0x17,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x60;v.type=0;
ScrWriteFlag(3,0x18,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x3C;v.type=0;
ScrWriteFlag(3,0x19,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x3C;v.type=0;
ScrWriteFlag(3,0x1A,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x14;v.type=0;
ScrWriteFlag(3,0x1D,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x14;v.type=0;
ScrWriteFlag(3,0x1E,&v);
if(&v.obj!=NULL){o=(T_AdvInit_ctor_o *)v.obj;if(o!=NULL){if(--o->f8==0)IzFree(o,0);}}
}
r=(s32)GnkNew(0x10);
#ifdef TARGET_PC
if(r!=0)r=MrsResObjFactory_ctor((void *)r); /* PC: r3 = GnkNew() result */
#else
if(r!=0)r=MrsResObjFactory_ctor();
#endif
arg0->f34=(VObj *)r;
MrsResObjFactory_Register((void *)r, (long)0x101, (void *)AdvInit_CreateFaceObj);
MrsResObjFactory_SetDefault((long)arg0->f34);
MrsGrClearEbgFlags();
AdvCameraPicture_ClearAll();
SysReservedGetAddr(1);
p=(ScrFlag *)SysReservedGetAddr(5);
x=p->f8;
lo=__rlwinm(x,24,16,23);
lo=__rlwimi(lo,x,8,24,31);
hi=__rlwinm(x,8,8,15);
hi=__rlwimi(hi,x,24,0,7);
#ifdef TARGET_PC
lo=x&0xFFFF; hi=x&0xFFFF0000; /* PC: the data is little-endian, no swap */
#endif
p2=(T_AdvInit_ctor_p2 *)((u8*)p+(lo|hi));
z=p2->f8;
r=p2->f4;
p3=(T_AdvInit_ctor_o *)SysReservedGetAddr(1);
x=p3->f8;
lo=__rlwinm(x,24,16,23);
lo=__rlwimi(lo,x,8,24,31);
hi=__rlwinm(x,8,8,15);
hi=__rlwimi(hi,x,24,0,7);
#ifdef TARGET_PC
lo=x&0xFFFF; hi=x&0xFFFF0000; /* PC: the data is little-endian, no swap */
#endif
GnuVibSetData((u8*)p3+(lo|hi),lo,x);
b8=__rlwinm(z,24,16,23);
b8=__rlwimi(b8,z,8,24,31);
hi=__rlwinm(z,8,8,15);
hi=__rlwimi(hi,z,24,0,7);
b8=b8|hi;
#ifdef TARGET_PC
b8=z; /* PC: the data is little-endian, no swap */
#endif
b4=__rlwinm(r,24,16,23);
b4=__rlwimi(b4,r,8,24,31);
hi=__rlwinm(r,8,8,15);
hi=__rlwimi(hi,r,24,0,7);
b4=b4|hi;
#ifdef TARGET_PC
b4=r; /* PC: the data is little-endian, no swap */
#endif
GnuMovie_SetHsl(p2,b4+(u32)((s32)b8+(s32)p2),b8);
gMrsGrMgrtTable=(void*)SysReservedGetAddr(6);
arg0->f0=0x494E4941;
arg0->f4|=0x20000000;
return (M2C_UNK)arg0;
}

#ifdef TARGET_PC
void * AdvInit_CreateFaceObj(s32 arg0) {
#else
void AdvInit_CreateFaceObj(s32 arg0) {
#endif
    void *GnkNew(s32);
    M2C_UNK MrsFaceObj_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkNew(0x130);
    if (temp_r3 != 0) {
        MrsFaceObj_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers read r3 = the new object or NULL */
#endif
}

void *AdvInit_dtor(AdvInit *arg0, s32 arg1) {

    VObj *child;

    if (arg0 != 0) {
        child = arg0->f34;
        arg0->f10 = AdvInit_vtbl;
        if (child != 0) {
            SWV_VDELETE(child);
            arg0->f34 = 0;
        }
        MrsResObjFactory_ClearDefault();
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct T_AdvSystem_ctor_x105 {
    u8 p0[0x3D4];
    struct AdvDebug *f3D4;
} T_AdvSystem_ctor_x105;
M2C_UNK AdvSystem_ctor(AdvSystem *arg0,s32 arg1) {
void GnkTask_ctor2(void*,s32); s32 MrsUnitManager_Get(void); void MrsUnitManager_CreateUnits(s32,void*,s32);
void *ScrSystem_Get(void); void *GnkNew(s32); void *ScrSystem_RegisterModule(void*,void*);
 s32 SysReservedGetAddr(s32); void MrsScript_InitDefine(void*,s32);
void fn_80372D98(s32); void *GnkTask_New(s32); void *AdvDebug_ctor(void*,void*);

extern u8 AdvScrInstSet_vtbl[];
extern u8 AmvScrInstSet_vtbl[];
extern s32 gAdvSystem;
void *manager; AdvDebug *p; void *scene;
GnkTask_ctor2(arg0,arg1);
arg0->f10=AdvSystem_vtbl;
arg0->f40=0;
gAdvSystem=(s32)arg0;
arg0->f0=0x54455341;
MrsUnitManager_CreateUnits(MrsUnitManager_Get(),(void *)AdvModuleTable,20);
manager=ScrSystem_Get();
if(manager) {
p=(AdvDebug *)GnkNew(4); if(p) p->f0=(s32)AdvScrInstSet_vtbl;
arg0->f34=ScrSystem_RegisterModule(manager,p);
p=(AdvDebug *)GnkNew(4); if(p) p->f0=(s32)AmvScrInstSet_vtbl;
arg0->f38=ScrSystem_RegisterModule(manager,p);
} else { arg0->f34=0; arg0->f38=0; }
T_AdvSystem_ctor_x105 *u105=(T_AdvSystem_ctor_x105 *)MrsGetUnit(0x105);
p=u105->f3D4;
p->fE4=2;
scene=(void*)MrsGetUnit(0x115);
MrsScript_InitDefine(scene,SysReservedGetAddr(7));
fn_80372D98(1);
p=(AdvDebug *)GnkTask_New(0x94); if(p) p=(AdvDebug *)AdvDebug_ctor(p,arg0);
arg0->f3C=p;
arg0->f4|=0x80000000;
return (M2C_UNK)arg0;
}
typedef struct T_AdvSystem_Phase2Pre_i {
    u8 pad0[0x4];
    s32 f4;
} T_AdvSystem_Phase2Pre_i;
void AdvSystem_Phase2Pre(AdvSystem *arg0) {
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    s32 MrsGetUnit(s32);
    u32 i;

    switch (arg0->f40) {
    case 0:
        for (i = 0; i < 2; i++) {
            MrsUnit_PostCommand0(MrsGetUnit(lbl_80574830[i]), 1);
        }
        arg0->f40 += 1;
        break;
    case 1:
        for (i = 0; i < 2; i++) {
            T_AdvSystem_Phase2Pre_i *unit = (T_AdvSystem_Phase2Pre_i *)MrsGetUnit(lbl_80574830[i]);
            if (unit->f4 & 0x80000000) {
                break;
            }
        }
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        arg0->f40 += 1;
        break;
    }
}

void AdvSystem_ResumeModules(AdvSystem *);
M2C_UNK ScrSystem_UnregisterModule(void *, void *);
void *ScrSystem_Get(void);

extern s32 gAdvSystem;
void *AdvSystem_dtor(u8 *arg0, s32 arg1) {
    AdvSystem *self = (AdvSystem *)arg0;
    s32 off;
    s32 i;
    void *mgr;
    GnkTaskV *p;

    if (arg0 != NULL) {
        self->f10 = AdvSystem_vtbl;
        AdvSystem_ResumeModules((AdvSystem *)self);
        mgr = ScrSystem_Get();
        if (mgr != NULL) {
            i = 0;
            off = 0;
            do {
                if (*(void **)(arg0 + (u32)off + 0x34) != NULL) {
                    ScrSystem_UnregisterModule(mgr, *(void **)(arg0 + (u32)off + 0x34));
                    *(s32 *)(arg0 + off + 0x34) = 0;
                }
                i++;
                off += 4;
            } while (i < 2);
        }
        p = ((GnkTaskV *)self->f3C);
        if (p != NULL) {
            p->m800074F8();
            self->f3C = 0;
        }
        gAdvSystem = 0;
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvSystem_PauseModules(AdvSystem *arg0) {
    void MrsPause(void);
    void MrsUnitManager_PauseUnits(s32, const char *, s32);
    AdvDebug *child;
    s32 MrsUnitManager_Get(void);

    volatile AdvSystem *varg0 = arg0;
    if (!(varg0->f4 & 0x8000)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg0->f4 |= 0x8000;
        if (MrsUnitManager_Get() != 0) {
            MrsUnitManager_PauseUnits(MrsUnitManager_Get(), (const char *)AdvModuleIdList, 0x13);
        }
        MrsPause();
        child = arg0->f3C;
        if (child != NULL) {
            child->f18 |= 0x0EF08000;
        }
    }
}

void AdvSystem_ResumeModules(AdvSystem *arg0) {
void MrsResume(void);
void MrsUnitManager_ResumeUnits(s32, const char *, s32);
s32 MrsUnitManager_Get(void);
AdvDebug *child;
volatile AdvSystem *varg0 = arg0;
if (varg0->f4 & 0x8000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f4 &= ~0x8000;
if (MrsUnitManager_Get() != 0) MrsUnitManager_ResumeUnits(MrsUnitManager_Get(), (const char *)AdvModuleIdList, 0x13);
MrsResume();
child=arg0->f3C;
if(child != NULL) child->f18&=0xF10F7FFF;
}
}
#ifdef TARGET_PC
void * AdvInit_Create(s32 arg0) {
#else
void AdvInit_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvInit_ctor(AdvInit *, s32);
    AdvInit *temp_r3;

    temp_r3 = (AdvInit *)GnkTask_New(0x38);
    if (temp_r3 != 0) {
        AdvInit_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * AdvSystem_Create(s32 arg0) {
#else
void AdvSystem_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK AdvSystem_ctor(AdvSystem *, s32);
    AdvSystem *temp_r3;

    temp_r3 = (AdvSystem *)GnkTask_New(0x44);
    if (temp_r3 != 0) {
        AdvSystem_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

void AdvSystemPause(void) {
    void AdvSystem_PauseModules(AdvSystem *);
    extern s32 gAdvSystem;

    if (gAdvSystem != 0) {
        AdvSystem_PauseModules((AdvSystem *)gAdvSystem);
    }
}

void AdvSystemResume(void) {
    void AdvSystem_ResumeModules(AdvSystem *);
    extern s32 gAdvSystem;

    if (gAdvSystem != 0) {
        AdvSystem_ResumeModules((AdvSystem *)gAdvSystem);
    }
}

void * AdvLogWin_ctor(void *arg0, s32 arg1);

s32 gAdvSystem = 0;

} /* extern "C" */

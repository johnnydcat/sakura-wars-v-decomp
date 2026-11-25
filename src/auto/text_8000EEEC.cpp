/* Functions from 0x8000EEEC to 0x8000F1B0, a part of text_8000EEEC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/Obj803B34F0.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8000F1A8: first parameter of SysBportControl_GetMode */
#define S8000F1A8_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
typedef struct S8000F1A8 { S8000F1A8_MEMBERS } S8000F1A8;
/* SysBportControl: vtable SysBportControl_vtbl (auto/text_8000EEEC.c); ctor/dtor SysBportControl_ctor, SysBportControl_dtor; alloc size 0x44; base GnkTask */
#define Obj803DFB20_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    struct DelObj10 * f40;
typedef struct SysBportControl { Obj803DFB20_MEMBERS } SysBportControl;
/* GnkMainSequence: vtable GnkMainSequence_vtbl (auto/text_8000EEEC.c); ctor/dtor GnkMainSequence_ctor; alloc size 0x34 */
#define Obj803DFB58_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10;
typedef struct GnkMainSequence { Obj803DFB58_MEMBERS } GnkMainSequence;

void IzDbgPrint(f32, f32, const char *, ...);

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;

struct DelObj10 {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_DelObj10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj10, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj10();
#endif
};

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

void *GnkTask_New(s32);

#ifdef TARGET_PC
void * SysBportControl_Create(s32 arg0) {
#else
void SysBportControl_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK SysBportControl_ctor(SysBportControl *, s32);
    SysBportControl *temp_r3;

    temp_r3 = (SysBportControl *)GnkTask_New(0x44);
    if (temp_r3 != 0) {
        SysBportControl_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

void SysBportControlSetModeNames(s32 arg0, s32 arg1) {
    extern s32 gSysBportModeNames;
    extern s32 gSysBportModeCount;
    gSysBportModeNames = arg0;
    gSysBportModeCount = arg1;
}

s32 SysBportControlGetMode(void) {
    s32 SysBportControl_GetMode(S8000F1A8 *);
    extern void *gSysBportControl;

    if (gSysBportControl == NULL) {
        return 0;
    }
    return SysBportControl_GetMode((S8000F1A8 *)gSysBportControl);
}

M2C_UNK SysBportControl_ctor(SysBportControl *arg0, s32 arg1);
void IzTask_Phase1Pre(); void IzTask_Phase1Post(); void IzTask_Phase2Post();  void IzTask_Phase3Post();
void IzTask_Phase4Pre(); void IzTask_Phase4Post(); void IzTask_CanDelete(); void IzTask_Slot30();
void IzTask_Kill(void *);
void *SysBportControl_dtor(SysBportControl *, s32);
void SysBportControl_Phase2Pre(void);
void SysBportControl_Phase3Pre(SysBportControl *);
/* .sbss of this file */
s32 gSysBportModeNames = 0;
s32 gSysBportModeCount = 0;
void *gSysBportControl = 0;

void *SysBportControl_vtbl[14] = {
    0, 0, SysBportControl_dtor, IzTask_Phase1Pre,
    IzTask_Phase1Post, SysBportControl_Phase2Pre, IzTask_Phase2Post, SysBportControl_Phase3Pre,
    IzTask_Phase3Post, IzTask_Phase4Pre, IzTask_Phase4Post, IzTask_CanDelete,
    IzTask_Slot30, IzTask_Kill
};
M2C_UNK SysBportControl_ctor(SysBportControl *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, s32);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    s32 GnkNew(s32);
    void *GnkPadClient_ctor(void *, s32);
    extern void *gSysBportControl;
    DelObj10 *temp_r3;
    DelObj10 *var_r3;

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1); /* PC: r4 = arg1 per asm */
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->f10 = (u8 *)SysBportControl_vtbl;
    arg0->f34 = 0;
    arg0->f38 = 0x3C;
    arg0->f3C = 0;
    temp_r3 = (DelObj10 *)GnkNew(0x218);
    var_r3 = temp_r3;
    if (temp_r3 != 0) {
        var_r3 = (DelObj10 *)GnkPadClient_ctor((void *) temp_r3, 1);
    }
    arg0->f40 = var_r3;
    arg0->f0 = 0x44504453;
    arg0->f4 = ((s32)arg0->f4 & 0x7FFFFFFF) | 0x20000000;
    gSysBportControl = arg0;
    return (M2C_UNK) arg0;
}

void *SysBportControl_dtor(SysBportControl *arg0, s32 arg1) {
    DelObj10 *child;

    if (arg0 != NULL) {
        child = arg0->f40;
        arg0->f10 = (u8 *)SysBportControl_vtbl;
        SWV_VDELETE(child);
        arg0->f40 = 0;
        if (gSysBportControl == arg0) {
            gSysBportControl = NULL;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SysBportControl_Phase2Pre(void) {

}

void SysBportControl_Phase3Pre(SysBportControl *arg0) {
extern s32 gSysBportModeNames;
extern s32 gSysBportModeCount;
extern const char lbl_803B3AD0[];
void IzDbgPrint(f32,f32,const char *,...);
M2C_UNK HyDbgPrint_Push();
M2C_UNK HyDbgPrint_SetSize(s32);
M2C_UNK HyDbgPrint_Pop();
u32 offset;
u32 y;
u32 i;
HyDbgPrint_Push();
HyDbgPrint_SetSize(12);
switch((u32)arg0->f34) {
case 3:
for(i=0,offset=0,y=0;i<(u32)gSysBportModeCount;offset+=4,y+=12,i++) {
IzDbgPrint(36.0f,(f32)(y+36),*(const char **)(gSysBportModeNames+offset));
}
IzDbgPrint(24.0f,(f32)((arg0->f3C+3)*12),lbl_803B3AD0);
break;
case 4:
IzDbgPrint(36.0f,36.0f,((const char **)gSysBportModeNames)[arg0->f3C]);
break;
}
HyDbgPrint_Pop();
}

s32 SysBportControl_GetMode(S8000F1A8 *arg0) {
    return arg0->f3C;
}

void GnkSetDebugMode(s32 arg0);

s32 GnkIsDebugMode(void);

void GnkSetPerfMeter(s32 arg0);

s32 GnkIsPerfMeter(void);

void GnkMainSequence_Create(s32 arg0);

void * GnkMainSequence_ctor(GnkMainSequence *arg0, s32 arg1);
void *GnkMainSequence_dtor(void *, s32);
void GnkMainSequence_Phase2Pre(void);
void GnkMainSequence_Phase3Pre(void);
extern void *GnkMainSequence_vtbl[14];
void * GnkMainSequence_ctor(GnkMainSequence *arg0, s32 arg1);

void * GnkMainSequence_dtor(void *arg0, s32 arg1);

void GnkMainSequence_Phase2Pre(void);

void GnkMainSequence_Phase3Pre(void);

void * GnkGetLanguageName(void);

void * GnkGetTvFormatName(void);

void * GnkPadClient_ctor(void *arg0, s32 arg1);

void GnkChangeSequence(void);

void GnkSetNextSequence(s32 arg0);

M2C_UNK HyDbgPrint_Push();
M2C_UNK HyDbgPrint_SetSize(s32);
M2C_UNK HyDbgPrint_Pop();

#ifdef TARGET_PC
M2C_UNK GnkTask_ctor2(void *arg0, s32 arg1);
#else
M2C_UNK GnkTask_ctor2(void *arg0);
#endif

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

extern __declspec(section ".rodata") const char lbl_803B3AD0[2] = ">";

} /* extern "C" */

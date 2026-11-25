/* Functions from 0x8000F1B0 to 0x8000F2F4, a part of text_8000EEEC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/Obj803B34F0.h"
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
    void *f40;
typedef struct SysBportControl { Obj803DFB20_MEMBERS } SysBportControl;
/* GnkMainSequence: vtable GnkMainSequence_vtbl (auto/text_8000EEEC.c); ctor/dtor GnkMainSequence_ctor; alloc size 0x34 */
#define Obj803DFB58_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10;
typedef struct GnkMainSequence { Obj803DFB58_MEMBERS } GnkMainSequence;

void IzDbgPrint(f32, f32, const char *, ...);

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

void *GnkTask_New(s32);

void SysBportControl_Create(s32 arg0);

void SysBportControlSetModeNames(s32 arg0, s32 arg1);

s32 SysBportControlGetMode(void);

M2C_UNK SysBportControl_ctor(SysBportControl *arg0, s32 arg1);
void IzTask_Phase1Pre(); void IzTask_Phase1Post(); void IzTask_Phase2Post();  void IzTask_Phase3Post();
void IzTask_Phase4Pre(); void IzTask_Phase4Post(); void IzTask_CanDelete(); void IzTask_Slot30();
void IzTask_Kill(void *);
void *SysBportControl_dtor(SysBportControl *, s32);
void SysBportControl_Phase2Pre(void);
void SysBportControl_Phase3Pre(SysBportControl *);
extern void *SysBportControl_vtbl[14];
M2C_UNK SysBportControl_ctor(SysBportControl *arg0, s32 arg1);

void SysBportControl_Phase2Pre(void);

void SysBportControl_Phase3Pre(SysBportControl *arg0);

s32 SysBportControl_GetMode(S8000F1A8 *arg0);
s32 SysBportControl_GetMode(S8000F1A8 *arg0);

#pragma cplusplus off
void GnkSetDebugMode(s32 arg0);
#pragma cplusplus reset
void GnkSetDebugMode(s32 arg0) {
    extern s32 gGnkDebugMode;
    gGnkDebugMode = arg0;
}

#pragma cplusplus off
s32 GnkIsDebugMode(void);
#pragma cplusplus reset
s32 GnkIsDebugMode(void) {
    extern s32 gGnkDebugMode;
    return gGnkDebugMode;
}

#pragma cplusplus off
void GnkSetPerfMeter(s32 arg0);
#pragma cplusplus reset
void GnkSetPerfMeter(s32 arg0) {
    extern s32 gGnkPerfMeter;
    gGnkPerfMeter = arg0;
}

#pragma cplusplus off
s32 GnkIsPerfMeter(void);
#pragma cplusplus reset
s32 GnkIsPerfMeter(void) {
    extern s32 gGnkPerfMeter;
    return gGnkPerfMeter;
}

#pragma cplusplus off
#ifdef TARGET_PC
void *GnkMainSequence_Create(s32 arg0);
#else
void GnkMainSequence_Create(s32 arg0);
#endif
#pragma cplusplus reset
#ifdef TARGET_PC
void * GnkMainSequence_Create(s32 arg0) {
#else
void GnkMainSequence_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    void *GnkMainSequence_ctor(GnkMainSequence *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x34);
    if (temp_r3 != 0) {
        GnkMainSequence_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

void * GnkMainSequence_ctor(GnkMainSequence *arg0, s32 arg1);
void *GnkMainSequence_dtor(void *, s32);
void GnkMainSequence_Phase2Pre(void);
void GnkMainSequence_Phase3Pre(void);
/* .sbss of this file */
s32 gGnkDebugMode = 0;
s32 gGnkPerfMeter = 0;

void *GnkMainSequence_vtbl[14] = {
    0, 0, GnkMainSequence_dtor, IzTask_Phase1Pre,
    IzTask_Phase1Post, GnkMainSequence_Phase2Pre, IzTask_Phase2Post, GnkMainSequence_Phase3Pre,
    IzTask_Phase3Post, IzTask_Phase4Pre, IzTask_Phase4Post, IzTask_CanDelete,
    IzTask_Slot30, IzTask_Kill
};
#pragma cplusplus off
void * GnkMainSequence_ctor(GnkMainSequence *arg0, s32 arg1);
#pragma cplusplus reset
void *GnkMainSequence_ctor(GnkMainSequence *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, s32);

    GnkTask_ctor2(arg0, arg1);
#else
    M2C_UNK GnkTask_ctor2();

    GnkTask_ctor2();
#endif
    arg0->f10 = (u8 *)GnkMainSequence_vtbl;
    return arg0;
}

#pragma cplusplus off
void * GnkMainSequence_dtor(void *arg0, s32 arg1);
#pragma cplusplus reset
void *GnkMainSequence_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
void GnkMainSequence_Phase2Pre(void);
#pragma cplusplus reset
void GnkMainSequence_Phase2Pre(void) {
    void GnkSetDebugMode(s32);
    void GnkSetNextSequence(s32);
    void GnkChangeSequence(void);

    GnkSetDebugMode(0);
    GnkSetNextSequence(1);
    GnkChangeSequence();
}

#pragma cplusplus off
void GnkMainSequence_Phase3Pre(void);
#pragma cplusplus reset
void GnkMainSequence_Phase3Pre(void) {

}

#pragma cplusplus off
void * GnkGetLanguageName(void);
#pragma cplusplus reset
typedef struct Str803B3AD8 {
    /* 0x000 */ char s0[0xA]; /* "Japanease" */
    /* 0x00A */ char sA[0x5]; /* "NTSC" */
    /* 0x00F */ u8 padF[0x1];
} Str803B3AD8;
void *GnkGetLanguageName(void) {
    extern Str803B3AD8 lbl_803B3AD8;

    return &lbl_803B3AD8.s0;
}

#pragma cplusplus off
void * GnkGetTvFormatName(void);
#pragma cplusplus reset
void *GnkGetTvFormatName(void) {
    extern Str803B3AD8 lbl_803B3AD8;
    return lbl_803B3AD8.sA;
}

void * GnkPadClient_ctor(void *arg0, s32 arg1);

void GnkChangeSequence(void);

void GnkSetNextSequence(s32 arg0);

M2C_UNK HyDbgPrint_Push();
M2C_UNK HyDbgPrint_SetSize();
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

__declspec(section ".rodata") Str803B3AD8 lbl_803B3AD8 = {
    "Japanease",
    "NTSC"
};

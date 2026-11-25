/* Functions from 0x8006A228 to 0x8006B620, a part of text_8006A228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/Obj803B34F0.h"
#include "cls/Obj803B82F8.h"
#include "cls/MrsUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* T8006AB8C_arg2: object behind MrsFlagLogCallback:arg2, MrsFlagLog_LogFlag:arg3 (inferred from its accesses, s51) */
typedef struct T8006AB8C_arg2 { union { s32 f0; f32 f0_1; }; void *f4; u8 p8[0x8]; s32 f10; } T8006AB8C_arg2;
/* T8006AB8C_arg3: object behind MrsFlagLogCallback:arg3, MrsFlagLog_LogFlag:arg4 (inferred from its accesses, s51) */
typedef struct T8006AB8C_arg3 { union { s32 f0; f32 f0_1; }; void *f4; u8 p8[0x8]; s32 f10; } T8006AB8C_arg3;
/* T8006B308_ref: object behind MrsFlagLogView_Phase3Pre:str, MrsFlagLog_LogFlag:iv, MrsFlagLog_LogFlag:ref, MrsFlagLog_LogFlag:text (inferred from its accesses, s51) */
#define T8006B308_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T8006B308_ref { T8006B308_ref_MEMBERS } T8006B308_ref;
/* T_MrsCore_Pause_arg0: first parameter of MrsCore_Pause */
#define T_MrsCore_Pause_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct T_MrsCore_Pause_arg0 { T_MrsCore_Pause_arg0_MEMBERS } T_MrsCore_Pause_arg0;
/* T_MrsFlagLogLine_dtor_arg0: first parameter of MrsFlagLogLine_dtor */
#define T_MrsFlagLogLine_dtor_arg0_MEMBERS \
    void *f0;
typedef struct T_MrsFlagLogLine_dtor_arg0 { T_MrsFlagLogLine_dtor_arg0_MEMBERS } T_MrsFlagLogLine_dtor_arg0;
/* MrsScriptSystem: vtable MrsScriptSystem_vtbl (auto/text_8006A228.c); ctor/dtor MrsScriptSystem_dtor */
#define MrsScriptSystem_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    s32 f34;
typedef struct MrsScriptSystem { MrsScriptSystem_MEMBERS } MrsScriptSystem;
/* MrsCore: vtable MrsCore_vtbl (auto/text_8006A228.c); ctor/dtor MrsCore_ctor, MrsCore_dtor; alloc size 0x3C; base GnkTask */
#define MrsCore_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38;
typedef struct MrsCore { MrsCore_MEMBERS } MrsCore;
/* Obj803E7620: vtable lbl_803E7620 (auto/text_8006A228.c) */
#define Obj803E7620_MEMBERS
/* MrsFlagLogView: vtable MrsFlagLogView_vtbl (auto/text_8006A228.c); ctor/dtor MrsFlagLogView_ctor, MrsFlagLogView_dtor; alloc size 0x54; base GnkTask */
#define MrsFlagLogView_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50;
typedef struct MrsFlagLogView { MrsFlagLogView_MEMBERS } MrsFlagLogView;
/* pointee structs (pointer analysis, s58) */

void IzDbgPrint(f32, f32, const char *, ...);

s32 HyEnv_GetMatrix(void*);

M2C_UNK IzMtx_Identity(void*);

s32 GnkNew(s32);

extern s32 gHyCurrentEnv;

extern s32 gAbkWorkHeap;

extern char lbl_8056ED20[7];
extern char lbl_8056ED28[7];
extern char lbl_8056ED30[7];
extern char lbl_8056ED38[5];
extern char lbl_8056ED40[5];
extern char lbl_8056ED48[7];
extern char lbl_8056ED50[3];
extern char lbl_8056ED54[3];
extern char lbl_8056ED58[5];
extern char lbl_8056ED60[8];

typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;

extern char *gIzEmptyString;

#pragma cplusplus on
#include "cpp/GnkTask.hpp"

extern "C" M2C_UNK GnkTask_dtor(void *, s32);
extern "C" M2C_UNK GnkTask_Delete(void *);

#pragma cplusplus reset

void *GnkTask_New(s32);

s32 GnkNewArray(s32 arg0);

s32 GnkDelete(void *arg0);

M2C_UNK GnkLogPuts(M2C_UNK arg0, s32 arg1);

s32 GnkEnvGetLastIndex(void);

M2C_UNK HyDbgPrint_Push();
#ifdef TARGET_PC
M2C_UNK HyDbgPrint_SetSize(s32);
#else
M2C_UNK HyDbgPrint_SetSize();
#endif
M2C_UNK HyDbgPrint_Pop();

#ifdef TARGET_PC
M2C_UNK GnkTask_ctor2(void *arg0, void *arg1);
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

#ifdef TARGET_PC
void * MrsMemory_Create(void *arg0) {
#else
void MrsMemory_Create(void *arg0) {
#endif
    void MrsMemory_ctor(void *, void *);
    void *ptr;

    ptr = GnkTask_New(0xC8);
    if (ptr != NULL) {
        MrsMemory_ctor(ptr, arg0);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsScript_Create(void *arg0) {
#else
void MrsScript_Create(void *arg0) {
#endif
    M2C_UNK MrsScript_ctor(void *, void *);
    void *obj;

    obj = GnkTask_New(0xB4);
    if (obj != NULL) {
        MrsScript_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsPartsMgr_Create(s32 arg0) {
#else
void MrsPartsMgr_Create(s32 arg0) {
#endif
    M2C_UNK MrsPartsMgr_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0x9C);
    if (obj != NULL) {
        MrsPartsMgr_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsScene_Create(s32 arg0) {
#else
void MrsScene_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK MrsScene_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x3D8);
    if (temp_r3 != 0) {
        MrsScene_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsMesLog_Create(s32 arg0) {
#else
void MrsMesLog_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK MrsMesLog_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0xB0);
    if (obj != NULL) {
        MrsMesLog_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsPlnAction_Create(s32 arg0) {
#else
void MrsPlnAction_Create(s32 arg0) {
#endif
    M2C_UNK MrsPlnAction_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0x9C);
    if (obj != NULL) {
        MrsPlnAction_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsLipsync_Create(s32 arg0) {
#else
void MrsLipsync_Create(s32 arg0) {
#endif
    M2C_UNK MrsLipsync_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0x9C);
    if (obj != NULL) {
        MrsLipsync_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsBlur_Create(void *arg0) {
#else
void MrsBlur_Create(void *arg0) {
#endif
    M2C_UNK MrsBlur_ctor(void *, void *);
    void *obj;

    obj = GnkTask_New(0xB4);
    if (obj != NULL) {
        MrsBlur_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsSlideNc_Create(void *arg0) {
#else
void MrsSlideNc_Create(void *arg0) {
#endif
    void *GnkTask_New(s32);
    void *MrsSlideNc_ctor(void *, void *);
    void *ptr;

    ptr = (void *) GnkTask_New(0x98);
    if (ptr != NULL) {
        MrsSlideNc_ctor(ptr, arg0);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsWipe_Create(s32 arg0) {
#else
void MrsWipe_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK MrsWipe_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x94);
    if (temp_r3 != 0) {
        MrsWipe_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsEnvFade_Create(void *arg0) {
#else
void MrsEnvFade_Create(void *arg0) {
#endif
    M2C_UNK MrsEnvFade_ctor(void *, void *);
    void *obj;

    obj = GnkTask_New(0xB4);
    if (obj != NULL) {
        MrsEnvFade_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsRender_Create(s32 arg0) {
#else
void MrsRender_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK MrsRender_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0xCC);
    if (temp_r3 != 0) {
        MrsRender_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsMosaic_Create(s32 arg0) {
#else
void MrsMosaic_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK MrsMosaic_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0xB0);
    if (obj != NULL) {
        MrsMosaic_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsShake_Create(s32 arg0) {
#else
void MrsShake_Create(s32 arg0) {
#endif
    M2C_UNK MrsShake_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0x9C);
    if (obj != NULL) {
        MrsShake_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsEffMgr_Create(s32 arg0) {
#else
void MrsEffMgr_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK MrsEffMgr_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0xA0);
    if (temp_r3 != 0) {
        MrsEffMgr_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsBgm_Create(void *arg0) {
#else
void MrsBgm_Create(void *arg0) {
#endif
    M2C_UNK MrsBgm_ctor(void *, void *);
    void *ptr;

    ptr = (void *) GnkTask_New(0xA4);
    if (ptr != NULL) {
        MrsBgm_ctor(ptr, arg0);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsMovie_Create(void *arg0) {
#else
void MrsMovie_Create(void *arg0) {
#endif
    void *GnkTask_New(s32);
    void *MrsMovie_ctor(void *, void *);
    void *ptr;

    ptr = (void *) GnkTask_New(0x98);
    if (ptr != NULL) {
        MrsMovie_ctor(ptr, arg0);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsWait_Create(void *arg0) {
#else
void MrsWait_Create(void *arg0) {
#endif
    void *GnkTask_New(s32);
    void *MrsWait_ctor(void *, void *);
    void *ptr;

    ptr = (void *) GnkTask_New(0x98);
    if (ptr != NULL) {
        MrsWait_ctor(ptr, arg0);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsFlagLog_Create(void *arg0) {
#else
void MrsFlagLog_Create(void *arg0) {
#endif
    void *GnkTask_New(s32);
    void *MrsFlagLog_ctor(MrsFlagLog *, void *);
    void *ptr;

    ptr = (void *) GnkTask_New(0x98);
    if (ptr != NULL) {
        MrsFlagLog_ctor(PC_CAST(MrsFlagLog *) ptr, arg0);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsSmooth_Create(void *arg0) {
#else
void MrsSmooth_Create(void *arg0) {
#endif
    void *MrsSmooth_ctor(void *, void *);
    void *ptr;

    ptr = (void *) GnkTask_New(0xA8);
    if (ptr != NULL) {
        MrsSmooth_ctor(ptr, arg0);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

void MrsScriptSystem_LogCallback(s32 arg0) {
    M2C_UNK GnkLogPuts(M2C_UNK, s32);
    GnkLogPuts(4, arg0);
}

void MrsPad_Create();
/* ---- the file's data, in ROM order ---- */
/* .sbss (laid out in reverse definition order) */
#pragma force_active on
s32 lbl_8056FDF4_unused; s32 lbl_8056FDF0; s32 lbl_8056FDEC_unused;
#pragma force_active reset
s32 gMrsFlagLog;
#pragma force_active on
s32 lbl_8056FDE4_unused;
#pragma force_active reset
s32 gMrsCore;
char lbl_8056EC80[4] = "pad";
char lbl_8056EC84[7] = "memory";
char lbl_8056EC8C[7] = "script";
char lbl_8056EC94[6] = "scene";
char lbl_8056EC9C[7] = "meslog";
char lbl_8056ECA8[8] = "lipsync";
char lbl_8056ECB0[5] = "blur";
char lbl_8056ECB8[8] = "slidenc";
char lbl_8056ECC0[5] = "wipe";
char lbl_8056ECC8[8] = "envfade";
char lbl_8056ECD0[7] = "render";
char lbl_8056ECD8[7] = "mosaic";
char lbl_8056ECE0[6] = "shake";
char lbl_8056ECE8[7] = "bgmmgr";
char lbl_8056ECF0[6] = "movie";
char lbl_8056ECF8[7] = "effmgr";
char lbl_8056ED00[5] = "wait";
char lbl_8056ED08[8] = "flaglog";
char lbl_8056ED10[5] = "pmgr";
char lbl_8056ED18[7] = "smooth";
char lbl_8056ED20[7] = "S%03X=";
char lbl_8056ED28[7] = "G%03X=";
char lbl_8056ED30[7] = "W%03X=";
char lbl_8056ED38[5] = "%d>>";
char lbl_8056ED40[5] = "%f>>";
char lbl_8056ED48[7] = "\"%s\">>";
char lbl_8056ED50[3] = "%d";
char lbl_8056ED54[3] = "%f";
char lbl_8056ED58[5] = "\"%s\"";
#pragma explicit_zero_data on
char lbl_8056ED60[8] = ""; /* the game's shared empty string (other units use it) */
const u32 MrsUnitCreateTable[63] = { SWV_U16PAIR(0x1010000), (u32)MrsPad_Create, (u32)&lbl_8056EC80, SWV_U16PAIR(0x1030000), (u32)MrsMemory_Create, (u32)&lbl_8056EC84, SWV_U16PAIR(0x1150000), (u32)MrsScript_Create, (u32)&lbl_8056EC8C, SWV_U16PAIR(0x1050000), (u32)MrsScene_Create, (u32)&lbl_8056EC94, SWV_U16PAIR(0x1140000), (u32)MrsMesLog_Create, (u32)&lbl_8056EC9C, SWV_U16PAIR(0x1170000), (u32)MrsLipsync_Create, (u32)&lbl_8056ECA8, SWV_U16PAIR(0x1180000), (u32)MrsBlur_Create, (u32)&lbl_8056ECB0, SWV_U16PAIR(0x1190000), (u32)MrsSlideNc_Create, (u32)&lbl_8056ECB8, SWV_U16PAIR(0x11A0000), (u32)MrsWipe_Create, (u32)&lbl_8056ECC0, SWV_U16PAIR(0x11B0000), (u32)MrsEnvFade_Create, (u32)&lbl_8056ECC8, SWV_U16PAIR(0x11C0000), (u32)MrsRender_Create, (u32)&lbl_8056ECD0, SWV_U16PAIR(0x11D0000), (u32)MrsMosaic_Create, (u32)&lbl_8056ECD8, SWV_U16PAIR(0x11E0000), (u32)MrsShake_Create, (u32)&lbl_8056ECE0, SWV_U16PAIR(0x1200000), (u32)MrsBgm_Create, (u32)&lbl_8056ECE8, SWV_U16PAIR(0x1210000), (u32)MrsMovie_Create, (u32)&lbl_8056ECF0, SWV_U16PAIR(0x11F0000), (u32)MrsEffMgr_Create, (u32)&lbl_8056ECF8, SWV_U16PAIR(0x1220000), (u32)MrsWait_Create, (u32)&lbl_8056ED00, SWV_U16PAIR(0x1230000), (u32)MrsFlagLog_Create, (u32)&lbl_8056ED08, SWV_U16PAIR(0x10A0000), (u32)MrsPartsMgr_Create, (u32)&lbl_8056ED10, SWV_U16PAIR(0x1240000), (u32)MrsSmooth_Create, (u32)&lbl_8056ED18, SWV_U16PAIR(0x1080000), (u32)MrsPlnAction_Create, (u32)"plnaction" };
const u32 MrsPauseUnitIds[11] = { SWV_U16PAIR(0x1010103), SWV_U16PAIR(0x1150105), SWV_U16PAIR(0x1140117), SWV_U16PAIR(0x1180119), SWV_U16PAIR(0x11A011B), SWV_U16PAIR(0x11D011E), SWV_U16PAIR(0x120011F), SWV_U16PAIR(0x1220123), SWV_U16PAIR(0x10A0124), SWV_U16PAIR(0x1080000), SWV_U16PAIR(0x0) };
const ColorVertex lbl_803B8420[4] = { {0.0f,0.0f,0.0f,0x80000000}, {0.0f,0.0f,0.0f,0x80000000}, {0.0f,0.0f,0.0f,0x80000000}, {0.0f,0.0f,0.0f,0x80000000} };
extern void *MrsScriptSystem_vtbl[];
extern void *MrsCore_vtbl[];
extern void *MrsFlagLog_vtbl[];
extern void *MrsFlagLogView_vtbl[];

#ifdef TARGET_PC
void *MrsCore_ctor(MrsCore *arg0, void *arg1) {
#else
void *MrsCore_ctor(MrsCore *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    M2C_UNK GnkTagErrorf(void *, void *, ...);

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1);
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->f10 = (u8 *)MrsCore_vtbl;
    arg0->f0 = 0x524F434D;
    arg0->f34 = 0;
    arg0->f38 = 0;
    if (gMrsCore == 0) {
        gMrsCore = (s32) arg0;
        arg0->f4 |= 0x80000000;
    } else {
        GnkTagErrorf(arg0, PC_CAST(void *) "Don't Create Multiple");
        arg0->f4 |= 0x40000000;
        arg0->f18 |= 0x0EF08000;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *MrsCore_dtor(MrsCore *arg0, s32 arg1) {
    GnkTaskV *child;

    if (arg0 != NULL) {
        arg0->f10 = (u8 *)MrsCore_vtbl;
        if ((void *) gMrsCore == arg0) {
            gMrsCore = 0;
        }
        child = ((GnkTaskV *)arg0->f34);
        if (child != NULL) {
            child->m800074F8();
            arg0->f34 = (s32)NULL;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void MrsCore_Pause(T_MrsCore_Pause_arg0 *arg0) {
    M2C_UNK MrsUnitManager_PauseUnits(s32, const void *, s32);
    s32 MrsUnitManager_Get();

    if (!(arg0->f4 & 0x8000)) {
        ((volatile T_MrsCore_Pause_arg0 *)arg0)->f4 |= 0x8000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        if (MrsUnitManager_Get() != 0) {
            MrsUnitManager_PauseUnits(MrsUnitManager_Get(), MrsPauseUnitIds, 0x13);
        }
    }
}

void MrsCore_Resume(T_MrsCore_Pause_arg0 *arg0) {
M2C_UNK MrsUnitManager_ResumeUnits(s32,const void*,s32);
s32 MrsUnitManager_Get();
if (((volatile T_MrsCore_Pause_arg0 *)arg0)->f4&0x8000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f4&=~0x8000;
if(MrsUnitManager_Get()!=0) MrsUnitManager_ResumeUnits(MrsUnitManager_Get(),MrsPauseUnitIds,0x13);
}
}

void MrsCore_Phase2Pre(MrsCore *arg0) {
    M2C_UNK MrsUnitManager_CreateUnits(s32, const void *, s32);
#ifdef TARGET_PC
    s32 MrsUnitManager_Create(void *);
#else
    s32 MrsUnitManager_Create();
#endif
    s32 MrsUnitManager_Get();

    switch (arg0->f38) {
    case 0:
#ifdef TARGET_PC
        arg0->f34 = MrsUnitManager_Create(arg0); /* PC: r3 = arg0 (parent) per asm */
#else
        arg0->f34 = MrsUnitManager_Create();
#endif
        MrsUnitManager_CreateUnits(MrsUnitManager_Get(), MrsUnitCreateTable, 0x15);
        arg0->f38 += 1;
    case 1:
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        arg0->f38 += 1;
        break;
    }
}

char lbl_803E7598[0x18] = "script:system not exist";
/* the script system returned by ScrSystem_Get: the flag-log callbacks */
typedef struct ScriptSystem {
    u8 p0[0x40];
    void (*f40)(s32);
    union { void (*f44)(s32, s32, s32, s32); s32 f44_1; };
} ScriptSystem;

/* MrsCore: GnkTask as this unit uses it (the header struct plus the members this unit accesses) */
void *MrsCore_Create(s32 arg0) {
 void *GnkTask_New(s32);
 s32 GnkNew(s32);
#ifdef TARGET_PC
 void *MrsCore_ctor(MrsCore *, void *);
#else
 void *MrsCore_ctor();
#endif
#ifdef TARGET_PC
 M2C_UNK GnkTask_ctor2(void *, void *);
#else
 M2C_UNK GnkTask_ctor2();
#endif
 ScriptSystem *ScrSystem_Get(void);
 s32 ScrSystem_RegisterModule(void *,void *);
 M2C_UNK GnkTagErrorf(void *, void *, ...);
 extern u8 MrsScriptModule_vtbl[];
 MrsCore *obj; ScriptSystem *manager; MrsCore *result,*p;
 result=PC_CAST(MrsCore *) GnkTask_New(0x3C);
#ifdef TARGET_PC
 if(result) result=(MrsCore *)MrsCore_ctor(result,(void *)arg0);
#else
 if(result) result=MrsCore_ctor(result,arg0);
#endif
 obj=PC_CAST(MrsCore *) GnkTask_New(0x38);
 if(obj) {
 GnkTask_ctor2(obj,result);
 obj->f10=MrsScriptSystem_vtbl;
 obj->f0=0x5343534D;
 manager=ScrSystem_Get();
 if(manager) {
 manager->f40=MrsScriptSystem_LogCallback;
 p=PC_CAST(MrsCore *)(void*)GnkNew(4);
 if(p) p->f0=(s32)MrsScriptModule_vtbl;
 obj->f34=ScrSystem_RegisterModule(manager,p);
 } else {
 GnkTagErrorf(obj,lbl_803E7598);
 obj->f34=0;
 }
 }
 return result;
}
void IzTask_Kill();
void * fn_8006AA9C(void *arg0, s32 arg1);
void * MrsScriptSystem_dtor(MrsScriptSystem *arg0, s32 arg1);
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Pre();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *MrsScriptSystem_vtbl[14] = { 0x0, 0x0, (void *)MrsScriptSystem_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };
void *MrsCore_vtbl[14] = { 0x0, 0x0, (void *)MrsCore_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)MrsCore_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };
void *lbl_803E7620[6] = { 0x0, 0x0, (void *)fn_8006AA9C, 0x0, 0x0, 0x0 };

void *fn_8006AA9C(void *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        GnkDelete(arg0);
    }
    return arg0;
}

void MrsPause(void) {
    void MrsCore_Pause(T_MrsCore_Pause_arg0 *);

    if (gMrsCore != 0) {
        MrsCore_Pause(PC_CAST(T_MrsCore_Pause_arg0 *)(void *) gMrsCore);
    }
}

void MrsResume(void) {
    void MrsCore_Resume(T_MrsCore_Pause_arg0 *);

    if (gMrsCore != 0) {
        MrsCore_Resume(PC_CAST(T_MrsCore_Pause_arg0 *)(void *) gMrsCore);
    }
}

void *MrsScriptSystem_dtor(MrsScriptSystem *arg0, s32 arg1) {
    M2C_UNK ScrSystem_UnregisterModule(ScriptSystem *, s32);
    ScriptSystem *ScrSystem_Get();
    ScriptSystem *system;

    if (arg0 != NULL) {
        arg0->f10 = MrsScriptSystem_vtbl;
        if (arg0->f34 != 0) {
            system = ScrSystem_Get();
            if (system != 0) {
                ScrSystem_UnregisterModule(system, arg0->f34);
            }
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsFlagLogCallback(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void MrsFlagLog_LogFlag(MrsFlagLog *, s32, s32, T8006AB8C_arg2 *, T8006AB8C_arg3 *);

    if (gMrsFlagLog != 0) {
        MrsFlagLog_LogFlag((MrsFlagLog *)gMrsFlagLog, arg0, arg1, (T8006AB8C_arg2 *)arg2, (T8006AB8C_arg3 *)arg3);
    }
}

void *MrsFlagLogView_ctor(MrsFlagLogView *arg0, MrsFlagLog *parent) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2();
#endif

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, parent);
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->f10 = MrsFlagLogView_vtbl;
    arg0->f0 = 0x474C444D;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0xC;
    arg0->f50 = 0;
    return arg0;
}

void *MrsFlagLogView_dtor(MrsFlagLogView *arg0, s32 arg1) {
    M2C_UNK __destroy_new_array(s32, void *(*)(void *, s32));
    void *MrsFlagLogLine_dtor(void *, s32);
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = arg0->f34;
        arg0->f10 = MrsFlagLogView_vtbl;
        if (temp_r0 != 0) {
            __destroy_new_array(temp_r0, MrsFlagLogLine_dtor);
            arg0->f34 = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void * MrsFlagLogLine_dtor(void *arg0, s32 arg1);
void *MrsFlagLogLine_dtor(void *arg0, s32 arg1) {
    T_MrsFlagLogLine_dtor_arg0 *self = (T_MrsFlagLogLine_dtor_arg0 *)arg0;
    M2C_UNK GnkDelete(void *);
    M2C_UNK IzFree(void *, s32);
    T8006B308_ref *obj;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            obj = PC_CAST(T8006B308_ref *) self->f0;
            if (obj != NULL) {
                if (--obj->f8 == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void MrsFlagLogView_Setup(MrsFlagLogView *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 GnkNewArray(s32);
    M2C_UNK __destroy_new_array(s32, void *(*)(void *, s32));
    s32 __construct_new_array(s32, void (*)(s32 *), void *(*)(void *, s32), s32, s32);
    void *MrsFlagLogLine_dtor(void *, s32);
    void MrsFlagLogLine_ctor(s32 *);
    s32 p;

    p = arg0->f34;
    if (p != 0) {
        __destroy_new_array(p, MrsFlagLogLine_dtor);
        arg0->f34 = 0;
    }
    if (arg1 <= 0) {
        arg0->f38 = 0;
    } else {
        arg0->f34 = __construct_new_array(GnkNewArray((arg1 * 8) + 0x10), MrsFlagLogLine_ctor, MrsFlagLogLine_dtor, 8, arg1);
        arg0->f38 = arg1;
    }
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = arg2;
    arg0->f48 = arg3;
    arg0->f4C = arg4;
    arg0->f50 = arg5;
}

void MrsFlagLogLine_ctor(s32 *arg0);
void MrsFlagLogLine_ctor(s32 *arg0) {
    *arg0 = 0;
}

typedef struct V_fn_8006AE00_arg0_f34_arg0_f40_8 {
    u8 p0[0x4];
    s32 f4;
} V_fn_8006AE00_arg0_f34_arg0_f40_8;
void MrsFlagLogView_AddLine(MrsFlagLogView *arg0, void **arg1, s32 arg2) {
    M2C_UNK IzFree(void *, s32);
    u8 *base;
    s32 off;
    T8006B308_ref *old;
    T8006B308_ref *obj;

    base = ((u8 *)arg0->f34);
    if (base != NULL) {
        off = arg0->f40 * 8;
        old = PC_CAST(T8006B308_ref *) *(void **)(base + off);
        if (old != NULL) {
            if (--old->f8 == 0) {
                IzFree(old, 0);
            }
        }
        obj = PC_CAST(T8006B308_ref *) *arg1;
        if (obj != NULL) {
            obj->f8++;
        }
        *(void **)(base + off) = obj;
        ((V_fn_8006AE00_arg0_f34_arg0_f40_8 *)(arg0->f34 + arg0->f40 * 8))->f4 = arg2;
        if (++arg0->f40 >= arg0->f38) {
            arg0->f40 = 0;
        }
        if (arg0->f40 == arg0->f3C) {
            if (++arg0->f3C >= arg0->f38) {
                arg0->f3C = 0;
            }
        }
    }
}

typedef struct V_fn_8006AEE4_arg0_f34_i_8 {
    void* f0;
    s32 f4;
} V_fn_8006AEE4_arg0_f34_i_8;
void MrsFlagLogView_Phase3Pre(MrsFlagLogView *arg0) {
M2C_UNK HyDbgPrint_Push();
#ifdef TARGET_PC
M2C_UNK HyDbgPrint_SetSize(s32);
#else
M2C_UNK HyDbgPrint_SetSize();
#endif
#ifdef TARGET_PC
M2C_UNK HyDbgPrint_SetColor(s32);
#else
M2C_UNK HyDbgPrint_SetColor();
#endif
M2C_UNK HyDbgPrint_Pop();
void IzDbgPrint(f32,f32,const char *,...);
s32 GnkEnvGetLastIndex();
M2C_UNK GnuEnvChange_ctor(void *,s32,s32,s32,s32);
M2C_UNK GnuEnvChange_dtor(void *,s32);
s32 HyEnv_GetMatrix(void *);
M2C_UNK HyDrawColorStripProj(void *,s32,s32);
extern s32 gHyCurrentEnv;
u8 state[24];
ColorVertex v[4];
s32 x,y,i,step,left,top;
f32 x0,x1,y0,y1;
void *str;
if((arg0->f4&0x8000) && arg0->f34) {
x=arg0->f44;
y=arg0->f48;
HyDbgPrint_Push();
HyDbgPrint_SetSize(arg0->f4C);
i=arg0->f3C;
while(i!=arg0->f40){
HyDbgPrint_SetColor(((V_fn_8006AEE4_arg0_f34_i_8 *)((u8*)arg0->f34+i*8))->f4);
str=((V_fn_8006AEE4_arg0_f34_i_8 *)((u8*)arg0->f34+i*8))->f0;
IzDbgPrint((f32)x,(f32)y,str?(char*)str+12:gIzEmptyString);
i++;
y+=arg0->f4C;
if(i>=arg0->f38) i=0;
}
HyDbgPrint_Pop();
GnuEnvChange_ctor(state,GnkEnvGetLastIndex(),65535,1,1);
IzMtx_Identity((void*)HyEnv_GetMatrix((void*)gHyCurrentEnv));
step=arg0->f4C;
left=arg0->f44;
top=arg0->f48;
x0=(f32)left-(f32)step/2.0f;
x1=(f32)(left+arg0->f50*step)+(f32)step/2.0f;
y0=(f32)top-(f32)step/2.0f;
y1=(f32)(top+arg0->f38*step)+(f32)step/2.0f;
v[0]=lbl_803B8420[0];v[1]=lbl_803B8420[1];v[2]=lbl_803B8420[2];v[3]=lbl_803B8420[3];
v[0].x=x0;v[0].y=y0;v[1].x=x0;v[1].y=y1;v[2].x=x1;v[2].y=y0;v[3].x=x1;v[3].y=y1;
HyDrawColorStripProj(v,4,1);
GnuEnvChange_dtor(state,-1);
}
}

void * MrsFlagLog_ctor(MrsFlagLog *arg0, void *arg1);
void *MrsFlagLog_ctor(MrsFlagLog *arg0, void *arg1) {
void MrsUnit_ctor(void *,void *,s32);
ScriptSystem *ScrSystem_Get(void);
M2C_UNK GnkTagErrorf(void *, void *, ...);
M2C_UNK GnkTagPrintf(void *, void *, ...);
void *MrsFlagLogView_ctor(MrsFlagLogView *,MrsFlagLog *);
void MrsFlagLogCallback(s32,s32,s32,s32);
void MrsFlagLogView_Setup(MrsFlagLogView *,s32,s32,s32,s32,s32);
ScriptSystem *manager;
void *p;
MrsUnit_ctor(arg0,arg1,0x123);
arg0->f10=MrsFlagLog_vtbl;
arg0->f0=0x474c464d;
gMrsFlagLog=(s32)arg0;
manager=ScrSystem_Get();
if(!manager) GnkTagErrorf(arg0,PC_CAST(void *)"Script System Not Exist!");
else {manager->f44=MrsFlagLogCallback; GnkTagPrintf(arg0,PC_CAST(void *)"Flag Log Callback Initialized");}
p=GnkTask_New(0x54);
if(p) p=MrsFlagLogView_ctor(PC_CAST(MrsFlagLogView *) p,arg0);
arg0->f94=p;
MrsFlagLogView_Setup(PC_CAST(MrsFlagLogView *) p,8,0x140,0x3c,0xe,0x17);
return arg0;
}

void *MrsFlagLog_dtor(MrsFlagLog *arg0, s32 arg1) {
    M2C_UNK GnkTagPrintf(void *, void *, ...);
    M2C_UNK GnkTagErrorf(void *, void *, ...);
    M2C_UNK MrsUnit_dtor(void *, s32);
    ScriptSystem *ScrSystem_Get();
    s32 zero;
    ScriptSystem *system;

    if (arg0 != NULL) {
        arg0->f10 = (u8 *)MrsFlagLog_vtbl;
        system = ScrSystem_Get();
        zero = 0;
        gMrsFlagLog = zero;
        if (system == 0) {
            GnkTagErrorf(arg0, PC_CAST(void *) "Script System Not Exist!");
        } else {
            ScrSystem_Get()->f44_1 = zero;
            GnkTagPrintf(arg0, PC_CAST(void *) "Flag Log Callback Released");
        }
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void MrsFlagLog_LogFlag(MrsFlagLog *arg0,s32 arg1,s32 arg2,T8006AB8C_arg2 *arg3,T8006AB8C_arg3 *arg4);
void MrsFlagLog_LogFlag(MrsFlagLog *arg0,s32 arg1,s32 arg2,T8006AB8C_arg2 *arg3,T8006AB8C_arg3 *arg4){
void IzString_Format(void**,const char*,...);void IzString_AppendFormat(void**,const char*,...);M2C_UNK IzFree(void*,s32);
void *text=0; s32 iv; f32 fv; char *str;T8006B308_ref *ref;
if(arg1==0)goto format0; /* goto ladder: a switch compiles to a different compare sequence */
if(arg1==1)goto format1;
if(arg1==4)goto format4;
goto formatDefault;
format0:IzString_Format(&text,lbl_8056ED20,arg2);goto leftValue;
format1:IzString_Format(&text,lbl_8056ED28,arg2);goto leftValue;
format4:IzString_Format(&text,lbl_8056ED30,arg2);goto leftValue;
formatDefault:ref=PC_CAST(T8006B308_ref *) text;if(ref && --ref->f8==0)IzFree(ref,0);return;
leftValue:
if(arg3->f10==0)goto left0; /* goto ladder: a switch compiles to a different compare sequence */
if(arg3->f10==1)goto left1;
if(arg3->f10==2)goto left2;
goto leftDefault;
left0:
if(arg3->f10==0)iv=arg3->f0;
else if(arg3->f10==1)iv=(s32)arg3->f0_1;else iv=0;
IzString_AppendFormat(&text,lbl_8056ED38,iv);goto rightValue;
left1:
if(arg3->f10==0)fv=(f32)arg3->f0;
else if(arg3->f10==1)fv=arg3->f0_1;else fv=0.0f;
IzString_AppendFormat(&text,lbl_8056ED40,fv);goto rightValue;
left2:
if(arg3->f10!=2)str=lbl_8056ED60;
else {ref=PC_CAST(T8006B308_ref *) arg3->f4;if(ref)str=(char*)ref+12;else str=gIzEmptyString;}
IzString_AppendFormat(&text,lbl_8056ED48,str);goto rightValue;

leftDefault:ref=PC_CAST(T8006B308_ref *) text;if(ref && --ref->f8==0)IzFree(ref,0);return;
rightValue:

if(arg4->f10==0)goto right0; /* goto ladder: a switch compiles to a different compare sequence */
if(arg4->f10==1)goto right1;
if(arg4->f10==2)goto right2;
goto rightDefault;
right0:
if(arg4->f10==0)iv=arg4->f0;
else if(arg4->f10==1)iv=(s32)arg4->f0_1;else iv=0;
IzString_AppendFormat(&text,lbl_8056ED50,iv);goto append;
right1:
if(arg4->f10==0)fv=(f32)arg4->f0;
else if(arg4->f10==1)fv=arg4->f0_1;else fv=0.0f;
IzString_AppendFormat(&text,lbl_8056ED54,fv);goto append;
right2:
if(arg4->f10!=2)str=lbl_8056ED60;
else {ref=PC_CAST(T8006B308_ref *) arg4->f4;if(ref)str=(char*)ref+12;else str=gIzEmptyString;}
IzString_AppendFormat(&text,lbl_8056ED58,str);goto append;

rightDefault:ref=PC_CAST(T8006B308_ref *) text;if(ref && --ref->f8==0)IzFree(ref,0);return;
append:

MrsFlagLogView_AddLine(PC_CAST(MrsFlagLogView *) arg0->f94,&text,-1);
ref=PC_CAST(T8006B308_ref *) text;if(ref && --ref->f8==0)IzFree(ref,0);
}

void MrsUnit_SaveHsl(void) {

}

M2C_UNK GnkTagPrintf(void *arg0, void *fmt, ...);

M2C_UNK GnkTagErrorf(void *arg0,void *fmt,...);

void MrsUnit_PrintStatus();
void MrsUnit_Phase1Pre();
void *MrsFlagLog_vtbl[16] = { 0x0, 0x0, (void *)MrsFlagLog_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus };
void *MrsFlagLogView_vtbl[14] = { 0x0, 0x0, (void *)MrsFlagLogView_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)MrsFlagLogView_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };

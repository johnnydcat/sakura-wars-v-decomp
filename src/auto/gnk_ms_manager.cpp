/* Functions from 0x80011BC4 to 0x800145BC: one original file - the C wrappers around the singleton gGnkMsManager (they were the end of text_80010CC0.c), then its methods (from text_8000B5C4.c, cut where an original source file begins; its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cpp/GnkTask.hpp"
#include "cpp/IzBase.hpp"

typedef struct Str803B6F6C {
    /* 0x000 */ char s0[0x15]; /* "GnkMsPlayBGM(%s/%s)\n" */
    /* 0x015 */ char s15[0x33]; /* "GnkMsPlayBGM Id[%d] BankNo[%d] Pause[%d] Loop[%d]\n" */
    /* 0x048 */ char s48[0x19]; /* "GnkMsStopBGM Handle[%x]\n" */
    /* 0x061 */ char s61[0x6]; /* "%s/%s" */
    /* 0x067 */ char s67[0xD]; /* "hantosikurai" */
    /* 0x074 */ char s74[0x1D]; /* "DISK1/SOUND/SE/sakurav.brsar" */
    /* 0x091 */ char s91[0x13]; /* "gnk_ms_manager.cpp" */
    /* 0x0A4 */ char sA4[0x2F]; /* "***** Error : Sound Archive(open failed)*****\n" */
    /* 0x0D3 */ char sD3[0x23]; /* "***** Error : Sound Archive *****\n" */
    /* 0x0F6 */ char sF6[0x3B]; /* "***** Error : Sound Archive (Heap Allocation Failed)*****\n" */
    /* 0x131 */ u8 pad131[0x3];
} Str803B6F6C;
extern "C" {
s32 GnkGetBufferHeap(void);
struct S80012F2C;
#include "cls/Obj803B34A0.h"
#include "cls/SlgWorkRef.h"
#include "cls/IzHeap.h"
#include "cls/GnkMsManager.h"

/* .sbss of this file */
GnkMsManager *gGnkMsManager = 0;  /* the singleton the C wrappers forward to */
s32 gGnkMsMovieTable = 0;
s32 gGnkMsMovieDir = 0;
/* S8056FCFC_entry: a record of the sound table set by GnkMsSetBgmTable (ends with f0 == -1) */
typedef struct S8056FCFC_entry { s32 f0; s32 f4; s32 f8; s32 fC; } S8056FCFC_entry;
S8056FCFC_entry *gGnkMsBgmTable = 0;
s32 gGnkMsBgmDir = 0;
#pragma push
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80013DC4_0 { u8 p0[0x694]; f32 f694; } Vfn_80013DC4_0;
typedef struct Vfn_80013860_0 { u8 p0[0x4]; u32 f4; } Vfn_80013860_0;
typedef struct Vfn_80013480_0 {
    u8 p0[0x118];
    u8 f118[0x338];
    s32 f450;
} Vfn_80013480_0;
typedef struct Vfn_800131D8_1 { u8 p0[0x45C]; f32 f45C; u8 p460[0x4]; f32 f464; } Vfn_800131D8_1;
typedef struct Vfn_80012208_p {
    u8 p0[0x118];
    u8 f118[0x338];
    s32 f450;
    s32 f454;
    u32 f458;
    f32 f45C;
    f32 f460;
    f32 f464;
    u8 p468[0x218];
    s32 f680;
    s32 f684;
    u32 f688;
    f32 f68C;
    f32 f690;
    f32 f694;
} Vfn_80012208_p;
/* S80010EB8: first parameter of GnkLeakChecker_ctor, GnkLeakChecker_dtor, GnkLeakChecker_FreeList, GnkLeakChecker_Snapshot, GnkLeakChecker_AddHeap */
#define S80010EB8_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x4];
typedef struct S80010EB8 { S80010EB8_MEMBERS } S80010EB8;
/* S80011194: first parameter of GnkLeakChecker_Check */
#define S80011194_MEMBERS \
    void *f0; \
    s32 f4;
typedef struct S80011194 { S80011194_MEMBERS } S80011194;
/* pointee structs (pointer analysis, s58) */
typedef struct T_Obj803DFC78_6C_f0 T_Obj803DFC78_6C_f0;
typedef struct Obj803DFC78_f4C Obj803DFC78_f4C;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_80012C94_sp8 T_fn_80012C94_sp8;
typedef struct T_fn_80013C84_p T_fn_80013C84_p;
typedef struct T_fn_800140E4_p T_fn_800140E4_p;
#define T_Obj803DFC78_6C_f0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x154]; \
    s32 f15C;
struct T_Obj803DFC78_6C_f0 { T_Obj803DFC78_6C_f0_MEMBERS };
#define Obj803DFC78_f4C_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803DFC78_f4C { Obj803DFC78_f4C_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_80012C94_sp8_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    u8 p1C[0xC];
struct T_fn_80012C94_sp8 { T_fn_80012C94_sp8_MEMBERS };
#define T_fn_80013C84_p_MEMBERS \
    u8 p0[0x680]; \
    s32 f680;
struct T_fn_80013C84_p { T_fn_80013C84_p_MEMBERS };
#define T_fn_800140E4_p_MEMBERS \
    u8 p0[0x3F8]; \
    void *f3F8; \
    u8 p3FC[0x1C]; \
    void *f418;
struct T_fn_800140E4_p { T_fn_800140E4_p_MEMBERS };

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;

s32 GnkGetSequenceId(void);

void GnkMsManager_StopVoice(GnkMsManager *arg0, s32 arg1);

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

#ifdef TARGET_PC
void * GnkMsManager_Create(s32 arg0) {
#else
void GnkMsManager_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    s32 GnkMsManager_ctor(GnkMsManager *arg0, s32 arg1);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager *var_r3;

    var_r3 = (GnkMsManager *)(GnkTask_New(0x7A0));
    if (var_r3 != NULL) {
        var_r3 = (GnkMsManager *)GnkMsManager_ctor(var_r3, arg0);
    }
    gGnkMsManager = var_r3;
#ifdef TARGET_PC
    return (void *)var_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

void GnkMsSetupVoice(s32 arg0, s32 arg1, s32 *arg2) {
    M2C_UNK GnkMsManager_SetupVoice(GnkMsManager *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_SetupVoice(gGnkMsManager, arg0, arg1, arg2, arg0);
}

s32 GnkMsIsVoiceReady(void) {
    extern GnkMsManager *gGnkMsManager;
    return (gGnkMsManager)->f48 != 0;
}

#ifdef TARGET_PC
struct S80012CC4;
#endif
void GnkMsSetOutputMode(s32 arg0) {
    M2C_UNK GnkMsManager_SetOutputMode(struct S80012CC4 *arg0, s32 arg1);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_SetOutputMode((S80012CC4 *)gGnkMsManager, arg0);
}

void GnkMsUpdateMixSettings(void) {
    M2C_UNK MIXUpdateSettings();
    MIXUpdateSettings();
}

void GnkMsSetupSoundArchive(void) {
    void GnkMsManager_SetupSoundArchive(GnkMsManager *arg0);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_SetupSoundArchive(gGnkMsManager);
}

void GnkMsSetAdxList(s32 arg0) {
    void GnkMsManager_SetAdxList(struct S80012F2C *arg0, s32 arg1);
    extern GnkMsManager *gGnkMsManager;

    GnkMsManager_SetAdxList((S80012F2C *)gGnkMsManager, arg0);
}

#ifdef TARGET_PC
void * GnkMsPlayVoice(s32 arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void GnkMsPlayVoice(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    s32 GnkMsManager_PlayVoice(struct S80012CC4 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
    extern GnkMsManager *gGnkMsManager;
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsManager_PlayVoice((S80012CC4 *)gGnkMsManager, arg0, arg1, arg2, arg3); /* PC: the PPC returned its r3 */
#else
    GnkMsManager_PlayVoice((S80012CC4 *)gGnkMsManager, arg0, arg1, arg2, arg3);
#endif
}

#ifdef TARGET_PC
void * GnkMsPlayVoiceById(s32 arg0, s32 arg1, s32 arg2) { /* PC: callers read r3 */
#else
void GnkMsPlayVoiceById(s32 arg0, s32 arg1, s32 arg2) {
#endif
    s32 GnkMsManager_PlayVoiceById(GnkMsManager *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
    extern GnkMsManager *gGnkMsManager;
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsManager_PlayVoiceById(gGnkMsManager, arg0, arg1, arg2, arg0); /* PC: the PPC returned its r3 */
#else
    GnkMsManager_PlayVoiceById(gGnkMsManager, arg0, arg1, arg2, arg0);
#endif
}

void GnkMsStopVoice(s32 arg0) {
    void GnkMsManager_StopVoice(GnkMsManager *arg0, s32 arg1);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_StopVoice(gGnkMsManager, arg0);
}

void GnkMsPauseVoice(s32 arg0, s32 arg1) {
    void GnkMsManager_PauseVoice(GnkMsManager *arg0, s32 arg1, s32 arg2);
    extern GnkMsManager *gGnkMsManager;

    if (gGnkMsManager != 0) {
        GnkMsManager_PauseVoice(gGnkMsManager, arg0, arg1);
    }
}

#ifdef TARGET_PC
void * GnkMsIsVoicePlaying(s32 arg0) { /* PC: callers read r3 */
#else
void GnkMsIsVoicePlaying(s32 arg0) {
#endif
    M2C_UNK GnkMsManager_IsVoicePlaying(GnkMsManager *arg0, s32 arg1);
    extern GnkMsManager *gGnkMsManager;
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsManager_IsVoicePlaying(gGnkMsManager, arg0); /* PC: the PPC returned its r3 */
#else
    GnkMsManager_IsVoicePlaying(gGnkMsManager, arg0);
#endif
}

#ifdef TARGET_PC
void * GnkMsIsVoicePlayEnd(s32 arg0) { /* PC: callers read r3 */
#else
void GnkMsIsVoicePlayEnd(s32 arg0) {
#endif
    M2C_UNK GnkMsManager_IsVoicePlayEnd(GnkMsManager *arg0, s32 arg1);
    extern GnkMsManager *gGnkMsManager;
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsManager_IsVoicePlayEnd(gGnkMsManager, arg0); /* PC: the PPC returned its r3 */
#else
    GnkMsManager_IsVoicePlayEnd(gGnkMsManager, arg0);
#endif
}

void GnkMsSetVoiceVolume(s32 arg0, f32 farg0) {
    M2C_UNK GnkMsManager_SetVoiceVolume(s32 arg0, s32 arg1, f32 farg0);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_SetVoiceVolume((s32)gGnkMsManager, arg0, farg0);
}

s32 GnkMsGetVoiceVolume(s32 arg0) {
    f32 GnkMsManager_GetVoiceVolume(s32 arg0, s32 arg1);
    extern GnkMsManager *gGnkMsManager;

    return GnkMsManager_GetVoiceVolume((s32)gGnkMsManager, arg0);
}

s32 GnkMsSetMovieTable(s32 arg0, s32 arg1) {
    extern s32 gGnkMsMovieTable;
    extern s32 gGnkMsMovieDir;
    if ((arg0 != 0) && (arg1 != 0)) {
        gGnkMsMovieTable = arg0;
        gGnkMsMovieDir = arg1;
        return 1;
    }
    return 0;
}

#ifdef TARGET_PC
void * GnkMsPlayMovie(s32 arg0, s32 arg1, s32 arg2) { /* PC: callers read r3 */
#else
void GnkMsPlayMovie(s32 arg0, s32 arg1, s32 arg2) {
#endif
    M2C_UNK GnkMsManager_PlayMovie(GnkMsManager *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    extern GnkMsManager *gGnkMsManager;
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsManager_PlayMovie(gGnkMsManager, arg0, arg1, arg2, arg0); /* PC: the PPC returned its r3 */
#else
    GnkMsManager_PlayMovie(gGnkMsManager, arg0, arg1, arg2, arg0);
#endif
}

#ifdef TARGET_PC
void * GnkMsAddMovie(s32 arg0) { /* PC: callers read r3 */
#else
void GnkMsAddMovie(s32 arg0) {
#endif
    M2C_UNK GnkMsManager_AddMovie(GnkMsManager *arg0, s32 arg1);
    extern GnkMsManager *gGnkMsManager;
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsManager_AddMovie(gGnkMsManager, arg0); /* PC: the PPC returned its r3 */
#else
    GnkMsManager_AddMovie(gGnkMsManager, arg0);
#endif
}

void GnkMsSystemResumeMovie(void) {
    M2C_UNK GnkMsManager_SystemResumeMovie(GnkMsManager *arg0);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_SystemResumeMovie(gGnkMsManager);
}

void GnkMsStopMovie(void) {
    M2C_UNK GnkMsManager_StopMovie(GnkMsManager *arg0);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_StopMovie(gGnkMsManager);
}

void GnkMsPauseMovie(s32 arg0) {
    void GnkMsManager_PauseMovie(GnkMsManager *arg0, s32 arg1);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_PauseMovie(gGnkMsManager, arg0);
}

void GnkMsSystemPauseMovie(void) {
    M2C_UNK GnkMsManager_SystemPauseMovie(GnkMsManager *arg0);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_SystemPauseMovie(gGnkMsManager);
}

#ifdef TARGET_PC
void * GnkMsIsMovieReady(void) { /* PC: callers read r3 */
#else
void GnkMsIsMovieReady(void) {
#endif
    s32 GnkMsManager_IsMovieReady(GnkMsManager *arg0);
    extern GnkMsManager *gGnkMsManager;
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsManager_IsMovieReady(gGnkMsManager); /* PC: the PPC returned its r3 */
#else
    GnkMsManager_IsMovieReady(gGnkMsManager);
#endif
}

#ifdef TARGET_PC
void * GnkMsIsMoviePlayEnd(void) { /* PC: callers read r3 */
#else
void GnkMsIsMoviePlayEnd(void) {
#endif
    s32 GnkMsManager_IsMoviePlayEnd(GnkMsManager *arg0);
    extern GnkMsManager *gGnkMsManager;
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsManager_IsMoviePlayEnd(gGnkMsManager); /* PC: the PPC returned its r3 */
#else
    GnkMsManager_IsMoviePlayEnd(gGnkMsManager);
#endif
}

void GnkMsSetMovieEnv(s32 arg0) {
    void GnkMsManager_SetMovieEnv(GnkMsManager *arg0, s32 arg1);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_SetMovieEnv(gGnkMsManager, arg0);
}

#ifdef TARGET_PC
void * GnkMsGetMovie(void) { /* PC: callers read r3 */
#else
void GnkMsGetMovie(void) {
#endif
    s32 GnkMsManager_GetMovie(GnkMsManager *arg0);
    extern GnkMsManager *gGnkMsManager;

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsManager_GetMovie(gGnkMsManager); /* PC: the PPC returned its r3 */
#else
    GnkMsManager_GetMovie(gGnkMsManager);
#endif
}

void GnkMsSetMovieVolume(s32 arg0, f32 farg0) {
    void GnkMsManager_SetMovieVolume(GnkMsManager *arg0, s32 arg1, f32 farg0);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_SetMovieVolume(gGnkMsManager, arg0, farg0);
}

s32 GnkMsSetBgmTable(S8056FCFC_entry *arg0, s32 arg1) {
    extern S8056FCFC_entry *gGnkMsBgmTable;
    extern s32 gGnkMsBgmDir;
    if ((arg0 == 0) || (arg1 == 0)) {
        return 0;
    }
    gGnkMsBgmTable = arg0;
    gGnkMsBgmDir = arg1;
    return 1;
}
#pragma pop

/* ----- the rest of the file (the former unit) ----- */
/* structs of this unit (struct conversion, hgen) */
/* S80012CC4: first parameter of GnkMsManager_SetOutputMode, GnkMsManager_PlayVoice */
#define S80012CC4_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
typedef struct S80012CC4 { S80012CC4_MEMBERS } S80012CC4;
/* S80012F2C: first parameter of GnkMsManager_SetAdxList */
#define S80012F2C_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct S80012F2C { S80012F2C_MEMBERS } S80012F2C;
/* S8001307C: first parameter of GnkMsManager_FindAdxList */
#define S8001307C_MEMBERS \
    u8 p0[0x4C]; \
    u32 *f4C;
typedef struct S8001307C { S8001307C_MEMBERS } S8001307C;
/* S80013DC4: first parameter of GnkMsManager_FadeBGM */
#define S80013DC4_MEMBERS \
    u8 p0[0x150]; \
    f32 f150;
typedef struct S80013DC4 { S80013DC4_MEMBERS } S80013DC4;
/* S80014264: first parameter of GnkMsManager_ReleaseSoundHandle */
#define S80014264_MEMBERS \
    u8 p0[0x3F8]; \
    u32 f3F8;
typedef struct S80014264 { S80014264_MEMBERS } S80014264;

#ifdef TARGET_PC
s32 IzFtoU(f64);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
s32 IzFtoU(f32);
#endif

M2C_UNK HyScreen_GetViewportSize(s32,f32*,f32*);

s32 GnkMsManager_GetHeapFreeMax(s32, s32);
void GnkMsManager_UpdateBGMFade(GnkMsManager *);

s32 GnkHbmBlock(void);
s32 GnkHbmUnblock(void);

M2C_UNK Update__Q34nw4r3snd18SoundArchivePlayerFv(s32);
void __dt__Q34nw4r3snd18SoundArchivePlayerFv(void *, s32);

void *IzAfsPartition_ctor(void *, s32, s32, void *);
#ifdef TARGET_PC
void IzAfsPartitionLoadNw(void *);
#else
void IzAfsPartitionLoadNw(void);
#endif
s32 IzAfsPartition_IsNotLoading(void *);
M2C_UNK MlSfdWork_RegistHeap(s32, s32, u32, u32, s32, u32);
s32 HyTexSystem_GetHeap(void);
s32 HyObjManager_GetHeap(void);
s32 MlSfdControl_Start(s32, s32, s32);
M2C_UNK MlSfdControl_Pause(s32, s32);
s32 MlSfdControl_IsDone(s32);
s32 GnuMovie_Start(s32);
M2C_UNK MlSfdControl_SetVolume(s32, s32, void *);
f32 MlSfdControl_GetTime(s32, s32);
f32 IzUtoF(u32);
s32 IzFtoI(f32);

extern T_lbl_805709A0 *gHyCurrentEnv;

typedef struct Unk800142F0 { u8 pad[0x3F8]; s32 *slots[8]; u8 pad418[0x24]; s32 index; } Unk800142F0;

f32 HySystem_GetScreenWidth(void);
f32 HySystem_GetScreenHeight(void);

extern void *GnkMsManager_vtbl[];

void *memset(void *, int, unsigned long);

typedef struct Unk803B5D08 {
    u32 a;
    u32 b;
    s32 c;
} Unk803B5D08;
/* the name table: its string literals come first in this file's .rodata/.sdata2 (names <= 8 bytes are .sdata2 literals) */
#pragma readonly_strings on
extern const Unk803B5D08 GnkMsSoundBankTable[0x180] = {
    { (u32)"s2s_01", 0, 0 },
    { (u32)"s2a_01", 1, 10 },
    { (u32)"s4a_01", 2, 110 },
    { (u32)"s4a_02", 3, 275 },
    { (u32)"s4a_12", 3, 275 },
    { (u32)"s4a_03", 4, 440 },
    { (u32)"s4a_13", 4, 440 },
    { (u32)"s4a_04", 5, 605 },
    { (u32)"s4a_14", 5, 605 },
    { (u32)"s4a_05", 6, 770 },
    { (u32)"s4a_15", 6, 770 },
    { (u32)"s4a_06", 7, 935 },
    { (u32)"s4a_16", 7, 935 },
    { (u32)"s4a_26", 7, 935 },
    { (u32)"s4a_07", 8, 1100 },
    { (u32)"s4a_17", 8, 1100 },
    { (u32)"s4a_27", 8, 1100 },
    { (u32)"s4a_08", 9, 1265 },
    { (u32)"s4a_18", 9, 1265 },
    { (u32)"s0s_01", 0xA, 1430 },
    { (u32)"s2bm1_1", 0xB, 1465 },
    { (u32)"s2bm1_2", 0xB, 1465 },
    { (u32)"s2bm2_1", 0xB, 1465 },
    { (u32)"s2bm2_2", 0xB, 1465 },
    { (u32)"s2bm3_1", 0xB, 1465 },
    { (u32)"s2bm3_2", 0xB, 1465 },
    { (u32)"s2bm3_3", 0xB, 1465 },
    { (u32)"s2bm4_1", 0xB, 1465 },
    { (u32)"s2bm4_2", 0xB, 1465 },
    { (u32)"s2bm5_1", 0xB, 1465 },
    { (u32)"s2bm5_2", 0xB, 1465 },
    { (u32)"s2bm6_1", 0xB, 1465 },
    { (u32)"s2bm6_2", 0xB, 1465 },
    { (u32)"s2bm7_1", 0xB, 1465 },
    { (u32)"s2bm7_2", 0xB, 1465 },
    { (u32)"s2bm8_1", 0xB, 1465 },
    { (u32)"s2bm8_2", 0xB, 1465 },
    { (u32)"s2bm8_3", 0xB, 1465 },
    { (u32)"s2bm8_4", 0xB, 1465 },
    { (u32)"s2bm8_5", 0xB, 1465 },
    { (u32)"s2bm8_6", 0xB, 1465 },
    { (u32)"s3bev01_01", 0xC, 1570 },
    { (u32)"s3bev01_02", 0xD, 1605 },
    { (u32)"s3bev01_03", 0xE, 1640 },
    { (u32)"s3bev01_04", 0xF, 1675 },
    { (u32)"s3bev02_01", 0x10, 1710 },
    { (u32)"s3bev02_02", 0x11, 1745 },
    { (u32)"s3bev02_03", 0x12, 1780 },
    { (u32)"s3bev03_01", 0x13, 1815 },
    { (u32)"s3bev03_02", 0x14, 1850 },
    { (u32)"s3bev03_03", 0x15, 1885 },
    { (u32)"s3bev03_04", 0x16, 1920 },
    { (u32)"s3bev03_05", 0x17, 1955 },
    { (u32)"s3bev04_01", 0x18, 1990 },
    { (u32)"s3bev04_02", 0x19, 2025 },
    { (u32)"s3bev04_03", 0x1A, 2060 },
    { (u32)"s3bev04_04", 0x1B, 2095 },
    { (u32)"s3bev05_01", 0x1C, 2130 },
    { (u32)"s3bev05_02", 0x1D, 2165 },
    { (u32)"s3bev05_03", 0x1E, 2200 },
    { (u32)"s3bev05_04", 0x1F, 2235 },
    { (u32)"s3bev06_01", 0x20, 2270 },
    { (u32)"s3bev06_02", 0x21, 2305 },
    { (u32)"s3bev06_03", 0x22, 2340 },
    { (u32)"s3bev07_01", 0x23, 2375 },
    { (u32)"s3bev07_02", 0x24, 2410 },
    { (u32)"s3bev07_03", 0x25, 2445 },
    { (u32)"s3bev07_04", 0x26, 2480 },
    { (u32)"s3bev07_05", 0x27, 2515 },
    { (u32)"s3bev08_01", 0x28, 2550 },
    { (u32)"s3bev08_02", 0x29, 2585 },
    { (u32)"s3bev08_03", 0x2A, 2620 },
    { (u32)"s3bev08_04", 0x2B, 2655 },
    { (u32)"s3bev08_05", 0x2C, 2690 },
    { (u32)"s3bev08_05s", 0x2D, 2725 },
    { (u32)"s3bev08_06", 0x2E, 2760 },
    { (u32)"s3bev08_07", 0x2F, 2795 },
    { (u32)"s3bev08_08", 0x30, 2830 },
    { (u32)"s3bev08_09", 0x31, 2865 },
    { (u32)"s3bev08_10", 0x32, 2900 },
    { (u32)"s3bev08_11", 0x33, 2935 },
    { (u32)"s3bev08_13", 0x34, 2970 },
    { (u32)"s3bev08_14", 0x35, 3005 },
    { (u32)"s3bev08_15", 0x36, 3040 },
    { (u32)"s3bev08_16", 0x37, 3075 },
    { (u32)"s3bev08_17", 0x38, 3110 },
    { (u32)"slg_bs_ent_ax_l_turn", 0x39, 3145 },
    { (u32)"slg_bs_ent_ax_r_turn", 0x3A, 3180 },
    { (u32)"slg_bs_ent_gun_l_turn", 0x3B, 3215 },
    { (u32)"slg_bs_ent_gun_r_turn", 0x3C, 3250 },
    { (u32)"slg_bs_ent_head_turn", 0x3D, 3285 },
    { (u32)"slg_bs_ent_steam_turn", 0x3E, 3320 },
    { (u32)"slg_bs_ent_turn", 0x3F, 3355 },
    { (u32)"slg_bs_gar_bateren_turn", 0x40, 3390 },
    { (u32)"slg_bs_gar_core_turn", 0x41, 3425 },
    { (u32)"slg_bs_gar_c_turn", 0x42, 3460 },
    { (u32)"slg_bs_gar_gun_turn", 0x43, 3495 },
    { (u32)"slg_bs_gar_head_turn", 0x44, 3530 },
    { (u32)"slg_bs_gar_jyouki_turn", 0x45, 3565 },
    { (u32)"slg_bs_gar_kama_turn", 0x46, 3600 },
    { (u32)"slg_bs_gar_left_arm_turn", 0x47, 3635 },
    { (u32)"slg_bs_gar_l_arm2_turn", 0x48, 3670 },
    { (u32)"slg_bs_gar_pp1_turn", 0x49, 3705 },
    { (u32)"slg_bs_gar_pp2_turn", 0x4A, 3740 },
    { (u32)"slg_bs_gar_rev_turn", 0x4B, 3775 },
    { (u32)"slg_bs_gar_turn", 0x4C, 3810 },
    { (u32)"slg_bs_iwa_a_turn", 0x4D, 3845 },
    { (u32)"slg_bs_iwa_b_turn", 0x4E, 3880 },
    { (u32)"slg_bs_iwa_can_l_turn", 0x4F, 3915 },
    { (u32)"slg_bs_iwa_can_r_turn", 0x50, 3950 },
    { (u32)"slg_bs_iwa_c_turn", 0x51, 3985 },
    { (u32)"slg_bs_kus_l_arm_turn", 0x52, 4020 },
    { (u32)"slg_bs_kus_r_arm_turn", 0x53, 4055 },
    { (u32)"slg_bs_kus_scale_turn", 0x54, 4090 },
    { (u32)"slg_bs_kus_tail_turn", 0x55, 4125 },
    { (u32)"slg_bs_kus_turn", 0x56, 4160 },
    { (u32)"slg_bs_tn1_te_turn", 0x57, 4195 },
    { (u32)"slg_bs_tn1_yubi_turn", 0x58, 4230 },
    { (u32)"slg_bs_tn2_arm_l_1_turn", 0x59, 4265 },
    { (u32)"slg_bs_tn2_arm_l_2_turn", 0x5A, 4300 },
    { (u32)"slg_bs_tn2_arm_l_3_turn", 0x5B, 4335 },
    { (u32)"slg_bs_tn2_arm_r_1_turn", 0x5C, 4370 },
    { (u32)"slg_bs_tn2_arm_r_2_turn", 0x5D, 4405 },
    { (u32)"slg_bs_tn2_arm_r_3_turn", 0x5E, 4440 },
    { (u32)"slg_bs_tn2_god_turn", 0x5F, 4475 },
    { (u32)"slg_bs_tn2_hoe_l_t_turn", 0x60, 4510 },
    { (u32)"slg_bs_tn2_hoe_r_t_turn", 0x61, 4545 },
    { (u32)"slg_bs_tn2_tail_turn", 0x62, 4580 },
    { (u32)"slg_bs_tn2_turn", 0x63, 4615 },
    { (u32)"slg_bs_tn3_turn", 0x64, 4650 },
    { (u32)"slg_bs_uki_arm_r_turn", 0x65, 4685 },
    { (u32)"slg_bs_uki_flame_turn", 0x66, 4720 },
    { (u32)"slg_bs_uki_gate_turn", 0x67, 4755 },
    { (u32)"slg_bs_uki_head_turn", 0x68, 4790 },
    { (u32)"slg_bs_uki_turn", 0x69, 4825 },
    { (u32)"slg_do_a_turn", 0x8C, 6050 },
    { (u32)"slg_do_c_turn", 0x8E, 6120 },
    { (u32)"slg_do_d_turn", 0x8F, 6155 },
    { (u32)"slg_do_e_turn", 0x90, 6190 },
    { (u32)"slg_do_h_turn", 0x91, 6225 },
    { (u32)"slg_do_i_turn", 0x92, 6260 },
    { (u32)"slg_map02_thundercloud_turn", 0x70, 5070 },
    { (u32)"slg_map04_kodoku_gene_turn", 0x71, 5105 },
    { (u32)"slg_map04_kodoku_turn", 0x72, 5140 },
    { (u32)"slg_map06_crucifix_da_turn", 0x73, 5175 },
    { (u32)"slg_map06_crucifix_rk_turn", 0x74, 5210 },
    { (u32)"slg_map06_crucifix_sb_turn", 0x75, 5245 },
    { (u32)"slg_map06_crucifix_sg_turn", 0x76, 5280 },
    { (u32)"slg_map07_sand_turn", 0x77, 5315 },
    { (u32)"slg_map09_ahab_turn", 0x78, 5350 },
    { (u32)"slg_map09_charge_bomb_turn", 0x79, 5385 },
    { (u32)"slg_map09_gene_inv_turn", 0x7A, 5420 },
    { (u32)"slg_map12_hell_turn", 0x7B, 5455 },
    { (u32)"slg_map13_meteorite_turn", 0x7C, 5490 },
    { (u32)"slg_map_aduma_turn", 0x7D, 5525 },
    { (u32)"slg_map_akagi_turn", 0x7E, 5560 },
    { (u32)"slg_map_amagi_turn", 0x7E, 5560 },
    { (u32)"slg_map_aso_turn", 0x80, 5630 },
    { (u32)"slg_map_fugaku_turn", 0x81, 5665 },
    { (u32)"slg_map_gene_a_turn", 0x82, 5700 },
    { (u32)"slg_map_gene_b_turn", 0x83, 5735 },
    { (u32)"slg_map_gene_c_turn", 0x84, 5770 },
    { (u32)"slg_map_rakan_turn", 0x85, 5805 },
    { (u32)"slg_map_togakushi_a_turn", 0x86, 5840 },
    { (u32)"slg_map_togakushi_b_turn", 0x87, 5875 },
    { (u32)"slg_map_unzen_a_turn", 0x88, 5910 },
    { (u32)"slg_map_unzen_b_turn", 0x89, 5945 },
    { (u32)"slg_map_zaou_turn", 0x8A, 5980 },
    { (u32)"slg_s99_se_b_turn", 0x8B, 6015 },
    { (u32)"slg_se_a_turn", 0x8C, 6050 },
    { (u32)"slg_se_b_turn", 0x8D, 6085 },
    { (u32)"slg_se_c_turn", 0x8E, 6120 },
    { (u32)"slg_se_d_turn", 0x8F, 6155 },
    { (u32)"slg_se_e_turn", 0x90, 6190 },
    { (u32)"slg_se_f_turn", 0x91, 6225 },
    { (u32)"slg_se_g_turn", 0x92, 6260 },
    { (u32)"slg_se_h_turn", 0x93, 6295 },
    { (u32)"slg_se_i_turn", 0x94, 6330 },
    { (u32)"slg_st_da_d_turn", 0x97, 6435 },
    { (u32)"slg_st_da_f_turn", 0x96, 6400 },
    { (u32)"slg_st_da_turn", 0x97, 6435 },
    { (u32)"slg_st_jm_d_turn", 0x9A, 6540 },
    { (u32)"slg_st_jm_f_turn", 0x99, 6505 },
    { (u32)"slg_st_jm_turn", 0x9A, 6540 },
    { (u32)"slg_st_rc_turn", 0x9B, 6575 },
    { (u32)"slg_st_rk_d_turn", 0x9E, 6680 },
    { (u32)"slg_st_rk_f_turn", 0x9D, 6645 },
    { (u32)"slg_st_rk_turn", 0x9E, 6680 },
    { (u32)"slg_st_sb_d_turn", 0xA2, 6820 },
    { (u32)"slg_st_sb_fy_turn", 0xA0, 6750 },
    { (u32)"slg_st_sb_f_turn", 0xA1, 6785 },
    { (u32)"slg_st_sb_turn", 0xA2, 6820 },
    { (u32)"slg_st_sg_d_turn", 0xA5, 6925 },
    { (u32)"slg_st_sg_f_turn", 0xA4, 6890 },
    { (u32)"slg_st_sg_turn", 0xA5, 6925 },
    { (u32)"slg_st_tg_d_turn", 0xA8, 7030 },
    { (u32)"slg_st_tg_f_turn", 0xA7, 6995 },
    { (u32)"slg_st_tg_turn", 0xA8, 7030 },
    { (u32)"slg_train_1_turn", 0xA9, 7065 },
    { (u32)"slg_za_a_g_turn", 0xAA, 7100 },
    { (u32)"slg_za_b_g_turn", 0xAB, 7135 },
    { (u32)"slg_bs_ent_ax_l_destroy", 0xAC, 7170 },
    { (u32)"slg_bs_ent_ax_r_destroy", 0xAD, 7205 },
    { (u32)"slg_bs_ent_gun_l_destroy", 0xAE, 7240 },
    { (u32)"slg_bs_ent_gun_r_destroy", 0xAF, 7275 },
    { (u32)"slg_bs_ent_head_destroy", 0xB0, 7310 },
    { (u32)"slg_bs_ent_steam_destroy", 0xB1, 7345 },
    { (u32)"slg_bs_gar_bateren_destroy", 0xB2, 7380 },
    { (u32)"slg_bs_gar_bateren_wreck", 0xB3, 7415 },
    { (u32)"slg_bs_gar_core_destroy", 0xB4, 7450 },
    { (u32)"slg_bs_gar_destroy", 0xB5, 7485 },
    { (u32)"slg_bs_gar_gun_destroy", 0xB6, 7520 },
    { (u32)"slg_bs_gar_head_destroy", 0xB7, 7555 },
    { (u32)"slg_bs_gar_head_wreck", 0xB8, 7590 },
    { (u32)"slg_bs_gar_jyouki_destroy", 0xB9, 7625 },
    { (u32)"slg_bs_gar_jyouki_wreck", 0xBA, 7660 },
    { (u32)"slg_bs_gar_kama_destroy", 0xBB, 7695 },
    { (u32)"slg_bs_gar_l_arm2_destroy", 0xBC, 7730 },
    { (u32)"slg_bs_gar_left_arm_destroy", 0xBD, 7765 },
    { (u32)"slg_bs_gar_pp1_destroy", 0xBE, 7800 },
    { (u32)"slg_bs_gar_pp1_static", 0xBF, 7835 },
    { (u32)"slg_bs_gar_pp1_wreck", 0xC0, 7870 },
    { (u32)"slg_bs_gar_pp2_destroy", 0xC1, 7905 },
    { (u32)"slg_bs_gar_pp2_wreck", 0xC2, 7940 },
    { (u32)"slg_bs_gar_wreck", 0xC3, 7975 },
    { (u32)"slg_bs_iwa_b_destroy", 0xC4, 8010 },
    { (u32)"slg_bs_iwa_can_l_destroy", 0xC5, 8045 },
    { (u32)"slg_bs_iwa_can_r_destroy", 0xC6, 8080 },
    { (u32)"slg_bs_kus_destroy", 0xC7, 8115 },
    { (u32)"slg_bs_kus_l_arm_destroy", 0xC8, 8150 },
    { (u32)"slg_bs_kus_myturn_nc", 0xC9, 8185 },
    { (u32)"slg_bs_kus_r_arm_destroy", 0xCA, 8220 },
    { (u32)"slg_bs_kus_scale_1_destroy", 0xCB, 8255 },
    { (u32)"slg_bs_kus_scale_2_destroy", 0xCC, 8290 },
    { (u32)"slg_bs_kus_scale_3_destroy", 0xCD, 8325 },
    { (u32)"slg_bs_kus_scale_4_destroy", 0xCE, 8360 },
    { (u32)"slg_bs_kus_scale_5_destroy", 0xCF, 8395 },
    { (u32)"slg_bs_kus_tail_destroy", 0xD0, 8430 },
    { (u32)"slg_bs_tn2_arm_l_1_destroy", 0xD1, 8465 },
    { (u32)"slg_bs_tn2_arm_l_2_destroy", 0xD2, 8500 },
    { (u32)"slg_bs_tn2_arm_l_3_destroy", 0xD3, 8535 },
    { (u32)"slg_bs_tn2_arm_r_1_destroy", 0xD4, 8570 },
    { (u32)"slg_bs_tn2_arm_r_2_destroy", 0xD5, 8605 },
    { (u32)"slg_bs_tn2_arm_r_3_destroy", 0xD6, 8640 },
    { (u32)"slg_bs_tn2_destroy", 0xD7, 8675 },
    { (u32)"slg_bs_tn2_hoe_l_b_destroy", 0xD8, 8710 },
    { (u32)"slg_bs_tn2_hoe_l_b_wreck", 0xD9, 8745 },
    { (u32)"slg_bs_tn2_hoe_l_m_destroy", 0xDA, 8780 },
    { (u32)"slg_bs_tn2_hoe_l_t_destroy", 0xDB, 8815 },
    { (u32)"slg_bs_tn2_hoe_r_b_destroy", 0xDC, 8850 },
    { (u32)"slg_bs_tn2_hoe_r_b_wreck", 0xDD, 8885 },
    { (u32)"slg_bs_tn2_hoe_r_m_destroy", 0xDE, 8920 },
    { (u32)"slg_bs_tn2_hoe_r_t_destroy", 0xDF, 8955 },
    { (u32)"slg_bs_tn2_tail_destroy", 0xE0, 8990 },
    { (u32)"slg_bs_tn3_destroy", 0xE1, 9025 },
    { (u32)"slg_bs_tn3_myturn_nc", 0xE2, 9060 },
    { (u32)"slg_bs_uki_arm_r_destroy", 0xE3, 9095 },
    { (u32)"slg_bs_uki_destroy", 0xE4, 9130 },
    { (u32)"slg_bs_uki_door_destroy", 0xE5, 9165 },
    { (u32)"slg_bs_uki_flame_destroy", 0xE6, 9200 },
    { (u32)"slg_bs_uki_gate_destroy", 0xE7, 9235 },
    { (u32)"slg_bs_uki_head_destroy", 0xE8, 9270 },
    { (u32)"slg_bs_uki_wing_l_destroy", 0xE9, 9305 },
    { (u32)"slg_bs_uki_wing_r_destroy", 0xEA, 9340 },
    { (u32)"slg_map02_zoufuku_turn", 0xEB, 9375 },
    { (u32)"slg_map04_mushibashira_turn", 0xEC, 9410 },
    { (u32)"slg_map07_barrier_destroy", 0xED, 9445 },
    { (u32)"slg_map07_chain_2_destroy", 0xEE, 9480 },
    { (u32)"slg_map07_chain_destroy", 0xEF, 9515 },
    { (u32)"slg_st_da_area_move", 0xF0, 9550 },
    { (u32)"slg_st_da_atk_c", 0xF1, 9585 },
    { (u32)"slg_st_da_atk_f", 0xF2, 9620 },
    { (u32)"slg_st_da_atk_u", 0xF3, 9655 },
    { (u32)"slg_st_da_d_destroy", 0xF4, 9690 },
    { (u32)"slg_st_da_d_myturn_nc", 0xF5, 9725 },
    { (u32)"slg_st_da_d_static", 0xF6, 9760 },
    { (u32)"slg_st_da_destroy", 0xF7, 9795 },
    { (u32)"slg_st_da_f_area_move", 0xF8, 9830 },
    { (u32)"slg_st_da_f_atk_c", 0xF9, 9865 },
    { (u32)"slg_st_da_f_atk_f", 0xFA, 9900 },
    { (u32)"slg_st_da_f_atk_u", 0xFB, 9935 },
    { (u32)"slg_st_da_f_destroy", 0xFC, 9970 },
    { (u32)"slg_st_da_f_myturn_nc", 0xFD, 10005 },
    { (u32)"slg_st_da_f_static", 0xFE, 10040 },
    { (u32)"slg_st_da_myturn_nc", 0xFF, 10075 },
    { (u32)"slg_st_da_static", 0x100, 10110 },
    { (u32)"slg_st_jm_area_move", 0x101, 10145 },
    { (u32)"slg_st_jm_atk_c", 0x102, 10180 },
    { (u32)"slg_st_jm_atk_f", 0x103, 10215 },
    { (u32)"slg_st_jm_atk_u", 0x104, 10250 },
    { (u32)"slg_st_jm_d_destroy", 0x105, 10285 },
    { (u32)"slg_st_jm_d_myturn_nc", 0x106, 10320 },
    { (u32)"slg_st_jm_d_static", 0x107, 10355 },
    { (u32)"slg_st_jm_destroy", 0x108, 10390 },
    { (u32)"slg_st_jm_f_area_move", 0x109, 10425 },
    { (u32)"slg_st_jm_f_atk_c", 0x10A, 10460 },
    { (u32)"slg_st_jm_f_atk_f", 0x10B, 10495 },
    { (u32)"slg_st_jm_f_atk_u", 0x10C, 10530 },
    { (u32)"slg_st_jm_f_destroy", 0x10D, 10565 },
    { (u32)"slg_st_jm_f_myturn_nc", 0x10E, 10600 },
    { (u32)"slg_st_jm_f_static", 0x10F, 10635 },
    { (u32)"slg_st_jm_myturn_nc", 0x110, 10670 },
    { (u32)"slg_st_jm_static", 0x111, 10705 },
    { (u32)"slg_st_rc_atk_c", 0x112, 10740 },
    { (u32)"slg_st_rc_atk_f", 0x113, 10775 },
    { (u32)"slg_st_rc_atk_u", 0x114, 10810 },
    { (u32)"slg_st_rc_destroy", 0x115, 10845 },
    { (u32)"slg_st_rc_myturn_nc", 0x116, 10880 },
    { (u32)"slg_st_rk_area_move", 0x117, 10915 },
    { (u32)"slg_st_rk_atk_c", 0x118, 10950 },
    { (u32)"slg_st_rk_atk_f", 0x119, 10985 },
    { (u32)"slg_st_rk_atk_u", 0x11A, 11020 },
    { (u32)"slg_st_rk_d_destroy", 0x11B, 11055 },
    { (u32)"slg_st_rk_d_myturn_nc", 0x11C, 11090 },
    { (u32)"slg_st_rk_d_static", 0x11D, 11125 },
    { (u32)"slg_st_rk_destroy", 0x11E, 11160 },
    { (u32)"slg_st_rk_f_area_move", 0x11F, 11195 },
    { (u32)"slg_st_rk_f_atk_c", 0x120, 11230 },
    { (u32)"slg_st_rk_f_atk_f", 0x121, 11265 },
    { (u32)"slg_st_rk_f_atk_u", 0x122, 11300 },
    { (u32)"slg_st_rk_f_destroy", 0x123, 11335 },
    { (u32)"slg_st_rk_f_myturn_nc", 0x124, 11370 },
    { (u32)"slg_st_rk_f_static", 0x125, 11405 },
    { (u32)"slg_st_rk_myturn_nc", 0x126, 11440 },
    { (u32)"slg_st_rk_static", 0x127, 11475 },
    { (u32)"slg_st_sb_area_move", 0x128, 11510 },
    { (u32)"slg_st_sb_atk_c", 0x129, 11545 },
    { (u32)"slg_st_sb_atk_f", 0x12A, 11580 },
    { (u32)"slg_st_sb_atk_u", 0x12B, 11615 },
    { (u32)"slg_st_sb_d_destroy", 0x12C, 11650 },
    { (u32)"slg_st_sb_d_myturn_nc", 0x12D, 11685 },
    { (u32)"slg_st_sb_d_static", 0x12E, 11720 },
    { (u32)"slg_st_sb_destroy", 0x12F, 11755 },
    { (u32)"slg_st_sb_f_area_move", 0x130, 11790 },
    { (u32)"slg_st_sb_f_atk_c", 0x131, 11825 },
    { (u32)"slg_st_sb_f_atk_f", 0x132, 11860 },
    { (u32)"slg_st_sb_f_atk_u", 0x133, 11895 },
    { (u32)"slg_st_sb_f_destroy", 0x134, 11930 },
    { (u32)"slg_st_sb_f_myturn_nc", 0x135, 11965 },
    { (u32)"slg_st_sb_f_static", 0x136, 12000 },
    { (u32)"slg_st_sb_fy_area_move", 0x137, 12035 },
    { (u32)"slg_st_sb_fy_atk_c", 0x138, 12070 },
    { (u32)"slg_st_sb_fy_atk_f", 0x139, 12105 },
    { (u32)"slg_st_sb_fy_atk_u", 0x13A, 12140 },
    { (u32)"slg_st_sb_fy_destroy", 0x13B, 12175 },
    { (u32)"slg_st_sb_fy_myturn_nc", 0x13C, 12210 },
    { (u32)"slg_st_sb_fy_static", 0x13D, 12245 },
    { (u32)"slg_st_sb_myturn_nc", 0x13E, 12280 },
    { (u32)"slg_st_sb_static", 0x13F, 12315 },
    { (u32)"slg_st_sg_area_move", 0x140, 12350 },
    { (u32)"slg_st_sg_atk_c", 0x141, 12385 },
    { (u32)"slg_st_sg_atk_f", 0x142, 12420 },
    { (u32)"slg_st_sg_atk_u", 0x143, 12455 },
    { (u32)"slg_st_sg_d_destroy", 0x144, 12490 },
    { (u32)"slg_st_sg_d_myturn_nc", 0x145, 12525 },
    { (u32)"slg_st_sg_d_static", 0x146, 12560 },
    { (u32)"slg_st_sg_destroy", 0x147, 12595 },
    { (u32)"slg_st_sg_f_area_move", 0x148, 12630 },
    { (u32)"slg_st_sg_f_atk_c", 0x149, 12665 },
    { (u32)"slg_st_sg_f_atk_f", 0x14A, 12700 },
    { (u32)"slg_st_sg_f_atk_u", 0x14B, 12735 },
    { (u32)"slg_st_sg_f_destroy", 0x14C, 12770 },
    { (u32)"slg_st_sg_f_myturn_nc", 0x14D, 12805 },
    { (u32)"slg_st_sg_f_static", 0x14E, 12840 },
    { (u32)"slg_st_sg_myturn_nc", 0x14F, 12875 },
    { (u32)"slg_st_sg_static", 0x150, 12910 },
    { (u32)"slg_st_tg_area_move", 0x151, 12945 },
    { (u32)"slg_st_tg_atk_c", 0x152, 12980 },
    { (u32)"slg_st_tg_atk_f", 0x153, 13015 },
    { (u32)"slg_st_tg_atk_u", 0x154, 13050 },
    { (u32)"slg_st_tg_d_destroy", 0x155, 13085 },
    { (u32)"slg_st_tg_d_myturn_nc", 0x156, 13120 },
    { (u32)"slg_st_tg_destroy", 0x157, 13155 },
    { (u32)"slg_st_tg_f_area_move", 0x158, 13190 },
    { (u32)"slg_st_tg_f_atk_c", 0x159, 13225 },
    { (u32)"slg_st_tg_f_atk_f", 0x15A, 13260 },
    { (u32)"slg_st_tg_f_atk_u", 0x15B, 13295 },
    { (u32)"slg_st_tg_f_destroy", 0x15C, 13330 },
    { (u32)"slg_st_tg_f_myturn_nc", 0x15D, 13365 },
    { (u32)"slg_st_tg_f_static", 0x15E, 13400 },
    { (u32)"slg_st_tg_myturn_nc", 0x15F, 13435 },
    { (u32)"slg_st_tg_static", 0x160, 13470 },
    { (u32)"slg_se_f_atk_f", 0x161, 13505 },
    { (u32)"\203_\203~\201[", 0x1869F, 99999 },
};

struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_Obj, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_Obj, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_Obj, 0x10, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_Obj, 0x14, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
#endif
};

void GnkMsManager_StopBGM(GnkMsManager *, s32);
s32 MlSfdSystem_IsBusy(void);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

struct VBase48 {
    u8 pad[0x48];
#ifdef TARGET_PC
    void *swv_vt_VBase48; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VBase48, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VBase48, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VBase48, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VBase48, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VBase48, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VBase48, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_VBase48, 0x20, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
#endif
};

static inline void DeleteObj10(IzBaseV *p) { SWV_VDELETE(p); } 
static inline void CallObjV01(Obj *p) { p->v01(); } 
static inline void CallVTask11(GnkTaskV *p) { p->m800074F8(); } 

void *GnkTask_New(s32);

void OSReport(const char *,...);

s32 GnkNewArray(s32 arg0);

void GnkDeleteArray(s32 arg0);

s32 GnkEnvGetLast(void);

#ifdef TARGET_PC
void * GnkMsPlayBGM(s32 arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void GnkMsPlayBGM(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void OSReport(const char *, ...);
    s32 GnkMsManager_PlayBGM(GnkMsManager *, s32, s32, s32);
    extern Str803B6F6C lbl_803B6F6C;
    extern GnkMsManager *gGnkMsManager;

    OSReport(lbl_803B6F6C.s15, arg0, arg1, arg2, arg3);
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsManager_PlayBGM(gGnkMsManager, arg0, arg2, arg3); /* PC: the PPC returned its r3 */
#else
    GnkMsManager_PlayBGM(gGnkMsManager, arg0, arg2, arg3);
#endif
}

void GnkMsStopBGM(s32 arg0) {
    void OSReport(const char *, ...);
    void GnkMsManager_StopBGM(GnkMsManager *, s32);
    extern Str803B6F6C lbl_803B6F6C;
    extern GnkMsManager *gGnkMsManager;

    OSReport(lbl_803B6F6C.s48, arg0);
    GnkMsManager_StopBGM(gGnkMsManager, arg0);
}

void GnkMsResumeBGM(s32 arg0) {
    void GnkMsManager_ResumeBGM(GnkMsManager *,s32);
    extern GnkMsManager *gGnkMsManager;

    if (gGnkMsManager != 0) {
        GnkMsManager_ResumeBGM(gGnkMsManager, arg0);
    }
}

void GnkMsPauseBGM(s32 arg0) {
    void GnkMsManager_PauseBGM(GnkMsManager *,s32);
    extern GnkMsManager *gGnkMsManager;

    if (gGnkMsManager != 0) {
        GnkMsManager_PauseBGM(gGnkMsManager, arg0);
    }
}

s32 GnkMsIsBGMPaused(s32 arg0) {
    s32 GnkMsManager_IsBGMPaused(GnkMsManager *,s32);
    extern GnkMsManager *gGnkMsManager;

    if (gGnkMsManager != 0) {
        return GnkMsManager_IsBGMPaused(gGnkMsManager, arg0);
    }
    return 0;
}

#ifdef TARGET_PC
void * GnkMsIsBGMPausedPlaying(s32 arg0) { /* PC: callers read r3 */
#else
void GnkMsIsBGMPausedPlaying(s32 arg0) {
#endif
    M2C_UNK GnkMsManager_IsBGMPausedPlaying(GnkMsManager *, s32);
    extern GnkMsManager *gGnkMsManager;
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsManager_IsBGMPausedPlaying(gGnkMsManager, arg0); /* PC: the PPC returned its r3 */
#else
    GnkMsManager_IsBGMPausedPlaying(gGnkMsManager, arg0);
#endif
}

void GnkMsSetBGMVolume(s32 arg0, f32 farg0) {
    M2C_UNK GnkMsManager_SetBGMVolume(GnkMsManager *,s32,f32);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_SetBGMVolume(gGnkMsManager, arg0, farg0);
}

#ifdef TARGET_PC
/* PC: a tail call whose f1 result the callers read; on i386 it must be returned (x87 st0) */
f32 GnkMsGetBGMVolume(s32 arg0) {
    f32 GnkMsManager_GetBGMVolume(s32, s32);
    extern GnkMsManager *gGnkMsManager;
    return GnkMsManager_GetBGMVolume((s32)gGnkMsManager, arg0);
}
#else
void GnkMsGetBGMVolume(s32 arg0) {
    f32 GnkMsManager_GetBGMVolume(s32, s32);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_GetBGMVolume((s32)gGnkMsManager, arg0);
}
#endif

void GnkMsFadeBGM(s32 arg0, f32 farg0, f32 farg1) {
    void GnkMsManager_FadeBGM(S80013DC4 *, s32, f32, f32);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_FadeBGM((S80013DC4 *)gGnkMsManager, arg0, farg0, farg1);
}

void GnkMsSetBGMMasterVolume(f32 farg0) {
    M2C_UNK GnkMsManager_SetBGMMasterVolume(s32, f32);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_SetBGMMasterVolume((s32)gGnkMsManager, farg0);
}

s32 GnkMsLoadGroup(s32 arg0, s32 arg1) {
    s32 GnkMsManager_LoadGroup(s32, s32, s32);
    extern GnkMsManager *gGnkMsManager;

    return GnkMsManager_LoadGroup((s32)gGnkMsManager, arg0, arg1);
}

#ifdef TARGET_PC
void * GnkMsStartSound(s32 arg0, s32 arg1, s32 arg2) { /* PC: callers read r3 */
#else
void GnkMsStartSound(s32 arg0, s32 arg1, s32 arg2) {
#endif
    M2C_UNK GnkMsManager_StartSound(GnkMsManager *, s32, s32, s32);
    extern GnkMsManager *gGnkMsManager;
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsManager_StartSound(gGnkMsManager, arg0, arg1, arg2); /* PC: the PPC returned its r3 */
#else
    GnkMsManager_StartSound(gGnkMsManager, arg0, arg1, arg2);
#endif
}

void GnkMsStopSound(s32 arg0) {
    void GnkMsManager_StopSound(s32, s32);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_StopSound((s32)gGnkMsManager, arg0);
}

void GnkMsPauseAllSounds(s32 arg0) {
    M2C_UNK GnkMsManager_PauseAllSounds(GnkMsManager *, s32);
    extern GnkMsManager *gGnkMsManager;

    if (gGnkMsManager != 0) {
        GnkMsManager_PauseAllSounds(gGnkMsManager, arg0);
    }
}

#ifdef TARGET_PC
void * GnkMsIsSoundFree(s32 arg0) { /* PC: callers read r3 */
#else
void GnkMsIsSoundFree(s32 arg0) {
#endif
    M2C_UNK GnkMsManager_IsSoundFree(s32, s32);
    extern GnkMsManager *gGnkMsManager;
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsManager_IsSoundFree((s32)gGnkMsManager, arg0); /* PC: the PPC returned its r3 */
#else
    GnkMsManager_IsSoundFree((s32)gGnkMsManager, arg0);
#endif
}

void fn_80011FAC(s32 arg0, f32 farg0) {
    M2C_UNK GnkMsManager_StartSound(GnkMsManager *, s32, s32, s32);
    extern GnkMsManager *gGnkMsManager;
    extern const f32 lbl_80570E48;
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E50;
    extern const f32 lbl_80570E54;
    extern const f32 lbl_80570E58;
    s32 var_r5;

    var_r5 = 0x5B2;
    if (farg0 >= (2.4f)) {
        var_r5 = 0x5B3;
    } else if (farg0 >= (1.0f)) {
        var_r5 = 0x5B2;
    } else if (farg0 >= (0.6666667f)) {
        var_r5 = 0x5B4;
    } else if (farg0 >= (0.5f)) {
        var_r5 = 0x5B5;
    } else if (farg0 >= (0.33333334f)) {
        var_r5 = 0x5B6;
    }
    GnkMsManager_StartSound(gGnkMsManager, arg0, var_r5, 0);
}

#ifdef TARGET_PC
/* PC: the volume (f1) passes through to BasicSound::SetVolume(frames, volume) */
void GnkMsSetSoundVolumeNow(s32 arg0, f32 farg0) {
    void GnkMsManager_SetSoundVolumeNow(s32, s32, f32);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_SetSoundVolumeNow((s32)gGnkMsManager, arg0, farg0);
}
#else
void GnkMsSetSoundVolumeNow(s32 arg0) {
    void GnkMsManager_SetSoundVolumeNow(s32, s32);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_SetSoundVolumeNow((s32)gGnkMsManager, arg0);
}
#endif

#ifdef TARGET_PC
void GnkMsSetSoundVolume(s32 arg0, s32 arg1, f32 farg0) {
    void GnkMsManager_SetSoundVolume(s32, s32, s32, f32);
    extern GnkMsManager *gGnkMsManager;

    GnkMsManager_SetSoundVolume((s32)gGnkMsManager, arg0, arg1, farg0);
}
#else
void GnkMsSetSoundVolume(s32 arg0, s32 arg1) {
    void GnkMsManager_SetSoundVolume(s32, s32, s32);
    extern GnkMsManager *gGnkMsManager;

    GnkMsManager_SetSoundVolume((s32)gGnkMsManager, arg0, arg1);
}
#endif

s32 GnkMsGetBankGroup(s32 arg0) {
    u32 GnkCalcStringCrc(char *);
    char *strcpy(char *, const char *);
    u32 strlen(const char *);
    extern const Unk803B5D08 GnkMsSoundBankTable[0x180];
    extern u32 GnkMsSoundBankCrcs[];
    char sp8[64];
    s32 var_r31;
    s32 i;
    u32 temp_r3;
    u32 len;
    char *p;

    var_r31 = 0x1869F;
    strcpy(sp8, (const char *) arg0);
    len = strlen(sp8);
    p = sp8 + (len - 4);
    *p = '\0';
    temp_r3 = GnkCalcStringCrc(sp8);
    for (i = 0; i < 0x180; i++) {
        if (temp_r3 == GnkMsSoundBankCrcs[i]) {
            var_r31 = GnkMsSoundBankTable[i].b;
            break;
        }
    }
    return var_r31;
}

s32 GnkMsGetBankBaseId(s32 arg0) {
    u32 GnkCalcStringCrc(char *);
    char *strcpy(char *, const char *);
    u32 strlen(const char *);
    extern const Unk803B5D08 GnkMsSoundBankTable[0x180];
    extern u32 GnkMsSoundBankCrcs[];
    char sp8[64];
    s32 var_r31;
    s32 i;
    u32 temp_r3;
    u32 len;
    char *p;

    var_r31 = 0x1869F;
    strcpy(sp8, (const char *) arg0);
    len = strlen(sp8);
    p = sp8 + (len - 4);
    *p = '\0';
    temp_r3 = GnkCalcStringCrc(sp8);
    for (i = 0; i < 0x180; i++) {
        if (temp_r3 == GnkMsSoundBankCrcs[i]) {
            var_r31 = GnkMsSoundBankTable[i].c;
            break;
        }
    }
    return var_r31;
}

s32 GnkMsGetGroupBaseId(u32 arg0) {
    extern const Unk803B5D08 GnkMsSoundBankTable[0x180];
    s32 i;
    s32 ret;

    ret = 99999;
    for (i = 0; i < 0x180; i++) {
        if (arg0 == GnkMsSoundBankTable[i].b) {
            ret = GnkMsSoundBankTable[i].c;
            break;
        }
    }
    return ret;
}

#ifdef TARGET_PC
void * GnkMsSaveSoundHeap(void) { /* PC: callers read r3 */
#else
void GnkMsSaveSoundHeap(void) {
#endif
    M2C_UNK GnkMsManager_SaveSoundHeap(GnkMsManager *);
    extern GnkMsManager *gGnkMsManager;
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsManager_SaveSoundHeap(gGnkMsManager); /* PC: the PPC returned its r3 */
#else
    GnkMsManager_SaveSoundHeap(gGnkMsManager);
#endif
}

void GnkMsLoadSoundHeap(s32 arg0) {
    M2C_UNK GnkMsManager_LoadSoundHeap(s32, s32);
    extern GnkMsManager *gGnkMsManager;
    GnkMsManager_LoadSoundHeap((s32)gGnkMsManager, arg0);
}

void GnkMsReleaseSoundHandle(s32 arg0) {
    void GnkMsManager_ReleaseSoundHandle(GnkMsManager *, s32);
    extern GnkMsManager *gGnkMsManager;
    
    GnkMsManager_ReleaseSoundHandle(gGnkMsManager, arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 GnkMsManager_ctor(GnkMsManager *arg0, s32 arg1) {
 u32 GnkCalcStringCrc(char *);
 void GnkSoundHandle_ctor(s32 *); s32 GnkSoundHandle_dtor(s32,s32);
#ifdef TARGET_PC
 M2C_UNK GnkTask_ctor2(void *, s32);
#else
 M2C_UNK GnkTask_ctor2(void *);
#endif
 void __ct__Q34nw4r3snd15DvdSoundArchiveFv(void *); void __ct__Q34nw4r3snd18SoundArchivePlayerFv(void *); void __ct__Q34nw4r3snd9SoundHeapFv(void *);
 void __construct_array(void *,void *,void *,s32,s32);
 void AIInit(s32); void AXInit(void); void MIXInit(void);
 void AXRegisterCallback(void *); void InitSoundSystem__Q34nw4r3snd11SoundSystemFll(s32,s32);
 s32 GetInstance__Q44nw4r3snd6detail9AxManagerFv(void); s32 GetOutputMode__Q44nw4r3snd6detail9AxManagerFv(s32); M2C_UNK SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(s32,s32);
 s32 ADXT_Create(s32,s32,u32);
 extern const f32 lbl_80570E5C;
 extern const f32 lbl_80570E4C;
 extern const Unk803B5D08 GnkMsSoundBankTable[0x180];
 extern u32 GnkMsSoundBankCrcs[];
 s32 base, base2; const Unk803B5D08 *table; u32 *out; s32 off; Vfn_80012208_p *p;
    u8 *buf; u32 size, size2; s32 i,k; u32 j;
 u8 *buf2; f32 zero;
#ifdef TARGET_PC
 GnkTask_ctor2(arg0, arg1);
#else
 GnkTask_ctor2(arg0);
#endif
 arg0->f10=GnkMsManager_vtbl;
 __ct__Q34nw4r3snd15DvdSoundArchiveFv(arg0->f154); __ct__Q34nw4r3snd18SoundArchivePlayerFv(arg0->f2E0); __ct__Q34nw4r3snd9SoundHeapFv(arg0->f3CC);
 __construct_array(arg0->f418,GnkSoundHandle_ctor,GnkSoundHandle_dtor,4,8);
 arg0->f34=0;
 arg0->f38=0;
 arg0->f3C=0;
 arg0->f40=1;
 arg0->f44 = 0;
 arg0->f48=0;
 arg0->f4C=0;
 arg0->f50=0;
 arg0->f54=0;
 arg0->f64=0;
 arg0->f68=0;
 arg0->f6C = 0;
 arg0->fB0=0;
 arg0->fB4=-1;
 arg0->fB8=0;
 arg0->fBC=6000000;
 arg0->fC0=0;
 arg0->fC4=0;
 arg0->fC8=0;
 arg0->fCC=(0.0f);
 arg0->fD0=0;
 arg0->fD4=(0.0f);
 arg0->f150=(1.0f);
 arg0->f79C=-20;
 arg0->f798=-480;
 arg0->f128=0;
 arg0->f14C=0;
 arg0->fD8=0;
 AIInit(0); AXInit(); MIXInit(); AXRegisterCallback(GnkMsUpdateMixSettings); InitSoundSystem__Q34nw4r3snd11SoundSystemFll(3,4);
 if(GetOutputMode__Q44nw4r3snd6detail9AxManagerFv(GetInstance__Q44nw4r3snd6detail9AxManagerFv())==2) { arg0->f40=1; SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(GetInstance__Q44nw4r3snd6detail9AxManagerFv(),0); }
 base=GnkMemMapGetAddr(13); size2=GnkMemMapGetSize(13); zero=(0.0f); p=(Vfn_80012208_p *)arg0; buf=(u8 *)arg0->f450[0].f18; size=size2>>1;
 for(i=0;i<2;i++) {
 p->f450=0; p->f454=base+i*size; p->f458=size;
 p->f45C=zero; p->f460=zero; p->f464=zero;
 memset(buf,0,0x100); p = (Vfn_80012208_p *)(p->f118); buf+=0x118;
 }
 base2=GnkMemMapGetAddr(12); size2=GnkMemMapGetSize(12);
 p=(Vfn_80012208_p *)arg0; buf2=(u8 *)&arg0->f680[0].f18;
 for(k=0;k<1;k++) {
 p->f680=0; p->f684=base2+k*size2; p->f688=size2;
 p->f68C=(0.0f); p->f690=(0.0f); p->f694=(0.0f);
 memset(buf2,0,0x100);
 p = (Vfn_80012208_p *)(p->f118); buf2+=0x118;
 }
 arg0->f3F8[0]=0;
 arg0->f3F8[1]=0;
 arg0->f3F8[2]=0;
 arg0->f3F8[3]=0;
 arg0->f3F8[4]=0;
 arg0->f3F8[5]=0;
 arg0->f3F8[6]=0;
 arg0->f3F8[7]=0;
 arg0->f438=0;
 arg0->f43C=0;
 arg0->f0=0x4D534D47;
 for(i=0,off=0;i<2;i++,off+=sizeof(Obj803DFC78_Stream)) { ((GnkMsManager *)((u8*)arg0+off))->f450[0].f0=ADXT_Create(2,((GnkMsManager *)((u8*)arg0+off))->f450[0].f4,((GnkMsManager *)((u8*)arg0+off))->f450[0].f8); }
 arg0->f680[0].f0=ADXT_Create(2,arg0->f680[0].f4,arg0->f680[0].f8);
#ifdef TARGET_PC
 {
  /* PC port: tell the CRI replacement which of these players are the game's voice players (f450[0..1]) and
     which is its BGM player (f680), for the port's separate volume settings (1 = voice, 2 = music; port:
     platform/cri/include/swv/cri.h). */
  extern void swv_cri_adxt_set_category(void *, int);
  for(i=0,off=0;i<2;i++,off+=sizeof(Obj803DFC78_Stream)) { swv_cri_adxt_set_category((void *)((GnkMsManager *)((u8*)arg0+off))->f450[0].f0,1); }
  swv_cri_adxt_set_category((void *)arg0->f680[0].f0,2);
 }
#endif
 table=GnkMsSoundBankTable; out=GnkMsSoundBankCrcs;
 for(j=0;j<0x180;j++) { *out=GnkCalcStringCrc((char*)table->a); table++; out++; }
 arg0->f4=(arg0->f4|0x20000000)&0x7FFFFFFF;
 return (s32)arg0;
}
#pragma global_optimizer reset
void GnkSoundHandle_ctor(s32 *arg0) {
    *arg0 = 0;
}

s32 GnkSoundHandle_dtor(s32 arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(s32);

    if (arg0 != 0) {
        DetachSound__Q34nw4r3snd11SoundHandleFv(arg0);
        if (arg1 > 0) {
            GnkDelete((void *) arg0);
        }
    }
    return arg0;
}

void *GnkMsManager_dtor(GnkMsManager *arg0, s32 arg1) {
 M2C_UNK __destroy_arr(void *, void *, s32, s32);
 M2C_UNK __dt__Q34nw4r3snd9SoundHeapFv(void *, s32);
 M2C_UNK __dt__PlayerFv(void *, s32);
 M2C_UNK __dt__Q34nw4r3snd15DvdSoundArchiveFv(void *, s32);
 if (arg0) {
 arg0->f10 = GnkMsManager_vtbl;
 GnkDeleteArray(arg0->f44C);
 arg0->f44C=0;
 arg0->f448=0;
 GnkDeleteArray(arg0->f440);
 arg0->f440=0;
 GnkDeleteArray(arg0->f444);
 arg0->f444=0;
 GnkDeleteArray(arg0->f128);
 arg0->f128=0;
 __destroy_arr(arg0->f418,GnkSoundHandle_dtor,4,8);
 __dt__Q34nw4r3snd9SoundHeapFv(arg0->f3CC,-1);
 __dt__Q34nw4r3snd18SoundArchivePlayerFv(arg0->f2E0,-1);
 __dt__Q34nw4r3snd15DvdSoundArchiveFv(arg0->f154,-1);
 GnkTask_dtor(arg0,0);
 if(arg1>0) GnkTask_Delete(arg0);
 }
 return arg0;
}

s32 GnkMsManager_CanDelete(GnkMsManager *arg0) {
GnkTaskV *obj = (GnkTaskV *)arg0;
switch(arg0->f34) {
case 0:
GnkMsManager_StopBGM(arg0,0);
GnkMsManager_StopVoice(arg0,0);
GnkMsManager_StopVoice(arg0,1);
arg0->f3C=0;
arg0->f34++;
break;
case 1:
obj->m803ABC68();
obj->m803ABC78();
if(arg0->f38 && MlSfdSystem_IsBusy()==0) {
if(arg0->f44) {
SWV_VDELETE((IzBaseV *)arg0->f44);
arg0->f44=0;
}
arg0->f34++;
} else break;
case 2: return 1;
}
return 0;
}

void GnkMsManager_Phase2Pre(GnkMsManager *arg0) {
    IzBaseV *o;
    s32 r;
    u32 v, w;
    f32 f, denom;

    arg0->f38 = 1;
    GnkMsManager_UpdateBGMFade(arg0);
    Update__Q34nw4r3snd18SoundArchivePlayerFv((s32)arg0->f2E0);
    if (arg0->f48 == 0 && arg0->f50 != 0) {
        switch ((u32)arg0->f64) {
        case 0:
            o = (IzBaseV *)arg0->f44;
            if (o) {
                DeleteObj10(o);
                arg0->f44 = 0;
            }
            o = (IzBaseV *)GnkNew(0x38);
            if (o) o = (IzBaseV *)(IzAfsPartition_ctor(o, arg0->f50, arg0->f54, &arg0->f58));
            arg0->f44 = (T_Obj803DFC78_44 *)o;
#ifdef TARGET_PC
            IzAfsPartitionLoadNw(o); /* PC: PPC passed the new partition (r3) */
#else
            IzAfsPartitionLoadNw();
#endif
            arg0->f64 = arg0->f64 + 1;
            break;
        case 1:
            if (arg0->f44->f4 & 0x40000000) {
                arg0->f64 = 2;
                arg0->f68 = 0x3C;
            } else if (IzAfsPartition_IsNotLoading(arg0->f44) == 0) {
                arg0->f48 = 1;
            }
            break;
        case 2:
            if (arg0->f68 > 0) {
                arg0->f68 = arg0->f68 - 1;
            } else {
                arg0->f64 = 0;
                arg0->f68 = 0;
            }
            break;
        }
    }
    switch ((u32)arg0->fB8) {
    case 1:
        {
            T_Obj803DFC78_6C_f0 *movie = (T_Obj803DFC78_6C_f0 *)arg0->f6C->f0;
            if (movie->f4 & 0x80000000) {
                if (MlSfdControl_IsDone((s32)arg0->f6C->f0) != 0) arg0->fB8 = 5;
                break;
            }
        }
        arg0->f70 = arg0->fBC;
        arg0->f74 = 2;
        arg0->f78 = 2;
        arg0->f7C = 0x11;
        arg0->f80 = 0;
        arg0->f84 = 0;
        r = GnkGetBufferHeap();
        v = GnkMsManager_GetHeapFreeMax((s32)arg0, r);
        MlSfdWork_RegistHeap((s32)arg0->f6C->f50, r, v, v, 0, 0x7F);
        r = HyTexSystem_GetHeap();
        v = GnkMsManager_GetHeapFreeMax((s32)arg0, r);
        v = (u32)((0.8f) * (f32)v);
        w = v > 0x1E0000U ? 0x1E0000U : v;
        MlSfdWork_RegistHeap((s32)arg0->f6C->f50, r, v, w, 0, 0x7E);
        r = HyObjManager_GetHeap();
        v = GnkMsManager_GetHeapFreeMax((s32)arg0, r);
        v = (u32)((0.8f) * (f32)v);
        w = v > 0x1E0000U ? 0x1E0000U : v;
        MlSfdWork_RegistHeap((s32)arg0->f6C->f50, r, v, w, 0, 0x7C);
        r = GnkGetMainHeap();
        v = GnkMsManager_GetHeapFreeMax((s32)arg0, r);
        v = v >> 1;
        MlSfdWork_RegistHeap((s32)arg0->f6C->f50, r, v, v, 0, 0x7B);
        arg0->fB8 = 2;
    case 2:
        if (!MlSfdControl_Start((s32)arg0->f6C->f0, (s32)&arg0->f70, arg0->fC8)) break;
        MlSfdControl_Pause((s32)arg0->f6C->f0, arg0->fC0);
        arg0->fB8 = 3;
    case 3:
        {
            T_Obj803DFC78_6C_f0 *movie = (T_Obj803DFC78_6C_f0 *)arg0->f6C->f0;
            if (movie->f4 & 0x80000000) {
                if (MlSfdControl_IsDone((s32)arg0->f6C->f0) != 0) arg0->fB8 = 5;
                break;
            }
        }
        if (arg0->fC0 != 0) break;
        arg0->fB8 = 4;
        if (arg0->fB0 != 0) GnuMovie_Start(arg0->fB0);
        arg0->fCC = (f32)arg0->f79C;
        arg0->fD0 = 0;
        arg0->fD4 = (f32)arg0->f79C;
        ((void (*)(s32, s32))MlSfdControl_SetVolume)((s32)arg0->f6C->f0, ((volatile GnkMsManager *)arg0)->f79C); /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        GnkHbmBlock();
    case 4:
        T_Obj803DFC78_6C_f0 *movie = (T_Obj803DFC78_6C_f0 *)arg0->f6C->f0;
        if (movie->f15C != 0) {
            f = MlSfdControl_GetTime((s32)arg0->f6C->f0, 1);
            if (arg0->fC4 != 0) {
                if ((4.0f) <= f) MlSfdControl_Pause((s32)arg0->f6C->f0, 1);
            } else {
                MlSfdControl_Pause((s32)arg0->f6C->f0, 0);
            }
        }
        if (arg0->fD0 != 0) {
            denom = IzUtoF((u32)arg0->fD0);
            {
                f32 f3 = arg0->fCC;
                f32 dv = arg0->fD4;
                f = f3 - (f3 - dv) / denom;
                arg0->fCC = f;
                if (f > (f32)arg0->f79C) {
                    f = (f32)arg0->f79C;
                    arg0->fCC = f;
                }
                if (arg0->fCC < (f32)arg0->f798) {
                    arg0->fCC = (f32)arg0->f798;
                }
            }
            ((void (*)(s32, s32))MlSfdControl_SetVolume)((s32)arg0->f6C->f0, IzFtoI(arg0->fCC));
            arg0->fD0 = arg0->fD0 - 1;
        }
        {
            T_Obj803DFC78_6C_f0 *movie = (T_Obj803DFC78_6C_f0 *)arg0->f6C->f0;
            u32 fl = movie->f4;
            if ((fl & 0x08000000) || (fl & 0x40000000)) {
                arg0->fB8 = 5;
                GnkHbmUnblock();
            }
        }
        break;
    }
    if (arg0->fB8 != 0 && (u32)arg0->fB8 != 5) arg0->f38 = 0;
}

void GnkMsManager_Phase3Pre(GnkMsManager *arg0) {
    VBase48 *temp_r4;

    if ((u32) (arg0->fB8 - 4) <= 1U) {
        temp_r4 = (VBase48 *)arg0->f6C;
        if (temp_r4 != NULL && arg0->fC4 == 0) {
            T_Obj803DFC78_6C_f0 *movie = (T_Obj803DFC78_6C_f0 *)arg0->f6C->f0;
            if (((s32)movie->f4) & 0x20000000) {
                temp_r4->v04();
            }
        }
    }
}

void GnkMsManager_Phase4Pre(void) {

}

s32 GnkMsManager_GetHeapFreeMax(s32 arg0, s32 arg1) {
    void IzHeap_GetInfo(s32, void *, s32);
    T_fn_80012C94_sp8 sp8;

    IzHeap_GetInfo(arg1, &sp8, 0);
    return sp8.f18;
}

M2C_UNK GnkMsManager_SetOutputMode(S80012CC4 *arg0, s32 arg1) {
    s32 GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
    M2C_UNK SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(s32, s32);

    arg0->f40 = arg1;
    if (arg1 == 0) {
        SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(GetInstance__Q44nw4r3snd6detail9AxManagerFv(), 3);
    } else {
        SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(GetInstance__Q44nw4r3snd6detail9AxManagerFv(), 0);
    }
}

void GnkMsManager_StopBGMChannel(GnkMsManager *arg0, s32 arg1) {
    M2C_UNK ADXT_Stop(void *);
    void *h;

    if (arg1 == 0) {
        h = (void *)arg0->f680[arg1].f0;
        if (h != NULL) {
            ADXT_Stop(h);
        }
    }
}

void GnkMsManager_UpdateBGMFade(GnkMsManager *arg0) {
    extern const f32 lbl_80570E5C;
    s32 ADXT_GetStat(s32);
    void GnkMsManager_SetChannelVolume(GnkMsManager *, s32, f32);
    f32 zero = (0.0f);
    s32 *h = &arg0->f680[0].f0;
    f32 speed;
    f32 v;

    if (*h != 0 && ADXT_GetStat(*h) == 3) {
        speed = arg0->f680[0].f14;
        if (zero != speed) {
            v = arg0->f680[0].fC;
            v += speed;
            if (speed > zero) {
                if (v >= arg0->f680[0].f10) {
                    v = arg0->f680[0].f10;
                    arg0->f680[0].f14 = zero;
                }
            } else if (speed < zero) {
                if (v <= arg0->f680[0].f10) {
                    v = arg0->f680[0].f10;
                    arg0->f680[0].f14 = zero;
                }
            }
            arg0->f680[0].fC = v;
            GnkMsManager_SetChannelVolume(arg0, (s32) h, v);
        }
    }
}

void GnkMsManager_SetChannelVolume(GnkMsManager *arg0, s32 arg1, f32 farg0) {
    s32 GnkMsManager_CalcVolumeCurve(GnkMsManager *, f32);
    void ADXT_SetOutVol(s32, s32);
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;

    if (farg0 > (1.0f)) {
        farg0 = (1.0f);
    }
    if (farg0 < (0.0f)) {
        farg0 = (0.0f);
    }
    if (arg1 != 0) {
        ADXT_SetOutVol(*(s32 *) arg1, GnkMsManager_CalcVolumeCurve(arg0, farg0));
    }
}

s32 GnkMsManager_CalcVolumeCurve(GnkMsManager *arg0, f32 farg0) {
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;
    f32 t;
    f32 val;
    GnkMsManager *obj = arg0;

    t = (1.0f) - farg0;
    if ((0.0f) == farg0) {
        val = obj->f798;
    } else {
        val = (s32) (t * (t * (obj->f798 - obj->f79C)) + obj->f79C);
    }
    return val;
}

M2C_UNK GnkMsManager_SetupVoice(GnkMsManager *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) { GnkMsManager *obj = arg0;
    obj->f50 = arg1;
    obj->f54 = arg2;
    obj->f58 = arg3[0];
    obj->f5C = arg3[1];
    obj->f60 = arg3[2];
    obj->f64 = 0;
    obj->f48 = 0;
}

void GnkMsManager_SetAdxList(S80012F2C *arg0, s32 arg1) {
    arg0->f4C = arg1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 GnkMsManager_PlayVoice(S80012CC4 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
s32 sprintf(char *,const char *,...);
void GnkMsManager_PauseVoice(GnkMsManager *,s32,s32);
s32 ADXT_GetStat(s32);
M2C_UNK ADXT_StartFnameRange(s32,void *);
M2C_UNK ADXT_SetOutPan(s32,s32,s32);
M2C_UNK GnkMsManager_SetBGMVolume(GnkMsManager *,s32,f32);
extern Str803B6F6C lbl_803B6F6C;
extern const f32 lbl_80570E4C;
extern const f32 lbl_80570E5C;
Vfn_80013480_0 *p =(Vfn_80013480_0 *)arg0;
char *dest;
s32 result=-1;
u32 i=0;
do {
 if(ADXT_GetStat(p->f450)==5 || ADXT_GetStat(p->f450)==0) {
 result=i*0x118;
 dest=(char *)arg0+result+0x468;
 sprintf(dest,lbl_803B6F6C.s61,arg1,arg2);
 ADXT_StartFnameRange(((Vfn_80012208_p *)((char *)arg0+result))->f450,(char *)arg0+result+0x468);
 GnkMsManager_PauseVoice((GnkMsManager *)arg0,i,arg3);
 if(arg0->f40==0) {
 p=(Vfn_80013480_0 *)((char *)arg0+result);
 ADXT_SetOutPan(p->f450,0,0);
 ADXT_SetOutPan(p->f450,1,0);
 } else {
 p=(Vfn_80013480_0 *)((char *)arg0+result);
 ADXT_SetOutPan(p->f450,0,-128);
 ADXT_SetOutPan(p->f450,1,-128);
 }
 ((Vfn_80012208_p *)((char *)arg0+result))->f45C=(1.0f);
 ((Vfn_80012208_p *)((char *)arg0+result))->f464=(0.0f);
 GnkMsManager_SetBGMVolume((GnkMsManager *)arg0,i,(f32)(f64)((Vfn_80012208_p *)((char *)arg0+result))->f45C);
 result=i; break;
 }
 i++; p = (Vfn_80013480_0 *)(p->f118);
} while(i<2);
return result;
}
#pragma global_optimizer reset

/* ADX list sub-chunk at a byte offset read (byte-swapped) from the ALST header */
typedef struct GnkAdxListChunk {
    u32 count;      /* big-endian on disc */
    u32 entries[1];
} GnkAdxListChunk;

s32 GnkMsManager_FindAdxList(S8001307C *arg0, u32 arg1) {
    s32 GnkMsManager_SearchAdxList(void *, u32 *, s32, s32, u32);
    u32 IzFourCC(u32);
    Obj803DFC78_f4C *header;
    u32 magic;
    u32 raw;
    u32 offset;
    GnkAdxListChunk *chunk;

    magic = *arg0->f4C;
    if (magic != IzFourCC(SWV_FOURCC(0x414C5354))) {
        return -1;
    }
    header = (Obj803DFC78_f4C *)arg0->f4C;
    raw = header->f8;
    offset = SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    chunk = (GnkAdxListChunk *)((u8 *)header + offset);
    raw = chunk->count;
    return GnkMsManager_SearchAdxList(arg0, chunk->entries, 0, SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))), arg1);
}

s32 GnkMsManager_SearchAdxList(void *arg0, u32 *table, s32 base, s32 count, u32 key) {
    u32 raw;
    s32 half;
    u32 value;
    s32 mid;

    if (count == 0) {
        return -1;
    }
    if (count == 1) {
        return key == table[base] ? base : -1;
    }
    raw = table[base];
    if (key == SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))))) {
        return base;
    }
    half = count / 2;
    mid = base + half;
    raw = table[mid];
    value = SWV_SWAP32(raw, ((raw << 8) & 0xFF0000) | (raw << 24) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    if (key < value) {
        return GnkMsManager_SearchAdxList(arg0, table, base, half, key);
    }
    if (key > value) {
        return GnkMsManager_SearchAdxList(arg0, table, mid, count - half, key);
    }
    return mid;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 GnkMsManager_PlayVoiceById(GnkMsManager *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
void GnkMsManager_PauseVoice(GnkMsManager *,s32,s32);
s32 ADXT_GetStat(s32);
M2C_UNK fn_8022FEF4(s32,s32,s32);
M2C_UNK ADXT_SetOutPan(s32,s32,s32);
M2C_UNK GnkMsManager_SetBGMVolume(GnkMsManager *,s32,f32);
s32 IzAfsPartition_IsNotLoading(void *);
extern const f32 lbl_80570E4C;
extern const f32 lbl_80570E5C;
Vfn_80013480_0 *p;
s32 result=-1;
s32 index;
u32 i;
T_Obj803DFC78_44 *data =arg0->f44;
    GnkMsManager *obj = arg0;
if(!data) return -1;
if(!obj->f4C) return -1;
if(!IzAfsPartition_IsNotLoading(data)) return -1;
index=GnkMsManager_FindAdxList((S8001307C *)arg0, (u32)arg1);
if(index<0) return -1;
p=(Vfn_80013480_0 *)arg0;
i=0;
do {
if(ADXT_GetStat(p->f450)==5 || ADXT_GetStat(p->f450)==0) {
result=i*0x118;
p=(Vfn_80013480_0 *)((char*)arg0+result);
fn_8022FEF4(p->f450,obj->f44->f28,index);
GnkMsManager_PauseVoice((GnkMsManager *)arg0,i,arg2);
if(obj->f40==0) {
ADXT_SetOutPan(p->f450,0,0);
ADXT_SetOutPan(p->f450,1,0);
} else {
ADXT_SetOutPan(p->f450,0,-128);
ADXT_SetOutPan(p->f450,1,-128);
}
((Vfn_800131D8_1 *)((char*)arg0+result))->f45C=(1.0f);
((Vfn_800131D8_1 *)((char*)arg0+result))->f464=(0.0f);
GnkMsManager_SetBGMVolume((GnkMsManager *)arg0,i,(f32)(f64)((Vfn_800131D8_1 *)((char*)arg0+result))->f45C);
result=i; break;
}
i++; p = (Vfn_80013480_0 *)(p->f118);
} while(i<2);
return result;
}
#pragma global_optimizer reset

void GnkMsManager_StopVoice(GnkMsManager *arg0, s32 arg1) {
    M2C_UNK ADXT_Stop(void *);
    void *temp;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 2) {
        return;
    }
    temp = (void *)arg0->f450[arg1].f0;
    if (temp != NULL) {
        ADXT_Stop(temp);
        return;
    }
}

void GnkMsManager_PauseVoice(GnkMsManager *arg0, s32 arg1, s32 arg2) {
    M2C_UNK ADXT_Pause(s32, s32);
    s32 temp;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 2) {
        return;
    }
    temp = arg0->f450[arg1].f0;
    if (temp != 0) {
        ADXT_Pause(temp, arg2 != 0);
        return;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
M2C_UNK GnkMsManager_IsVoicePlaying(GnkMsManager *arg0, s32 arg1) {
    s32 ADXT_GetStat(s32);
    s32 h;
    if (arg1 < 0) goto done;
    if (arg1 >= 2) goto done;
    h = arg0->f450[arg1].f0;
    if (h != 0) h = ADXT_GetStat(h);
done:
    return h == 3;
}
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
M2C_UNK GnkMsManager_IsVoicePlayEnd(GnkMsManager *arg0, s32 arg1) {
    s32 ADXT_GetStat(s32);
    s32 h;
    if (arg1 < 0) goto done;
    if (arg1 >= 2) goto done;
    h = arg0->f450[arg1].f0;
    if (h != 0) h = ADXT_GetStat(h);
done:
    return h == 5;
}
#pragma pop

M2C_UNK GnkMsManager_SetVoiceVolume(s32 arg0, s32 arg1, f32 farg0) {
    void GnkMsManager_SetChannelVolume(GnkMsManager *, s32, f32);

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 2) {
        return;
    }
    GnkMsManager_SetChannelVolume((GnkMsManager *)arg0, arg0 + arg1 * 0x118 + 0x450, farg0);
}

f32 GnkMsManager_GetVoiceVolume(s32 arg0, s32 arg1) {
    s32 ADXT_GetOutVol(s32);
    f32 IzFSqrt(f32);
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;
    GnkMsManager *obj = (GnkMsManager *)arg0;

    if (0 <= arg1 && arg1 < 2) {
        s32 t = ADXT_GetOutVol(obj->f450[arg1].f0);
        return (1.0f) - IzFSqrt((f32) (t - obj->f79C) / (f32) (obj->f798 - obj->f79C));
    }
    return (0.0f);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 GnkMsManager_OpenMovie(GnkMsManager *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *MlSfdPlayer_ctor(void *, s32, s32, s32);
    void *GnkTask_New(s32);
    void *GnuMovie_ctor(void *, s32, s32);
    M2C_UNK GnuMovie_AddMovie(s32, s32);
    void MlSfdControl_SetDir(void *, s32);
    void MlSfdControl_Analyze(void *);
#ifdef TARGET_PC
    M2C_UNK MlSfdDraw_SetDrawHeight(T_Obj803DFC78_6C *, f32);
#else
    M2C_UNK MlSfdDraw_SetDrawHeight(s32, f32);
#endif
    s32 new_var;
    M2C_UNK GnkMsManager_StopMovie(GnkMsManager *);
    void GnkMsManager_SetMovieEnv(GnkMsManager *, s32);
    s32 GnkEnvGetLast(void);
    s32 strcmp(s32, s32);
    extern Str803B6F6C lbl_803B6F6C;
    extern s32 lbl_803B6F50[7];
    extern const f32 lbl_80570E7C;
    typedef struct Tbl7 { s32 w[7]; } Tbl7;
    Tbl7 tbl;
    T_Obj803DFC78_6C *obj;
    void *buf;
    s32 *p;
    s32 id;

    new_var = arg1;
    GnkMsManager_StopMovie(arg0);
    obj = (T_Obj803DFC78_6C *)GnkNew(0x1D0);
    if (obj != NULL) {
        obj = (T_Obj803DFC78_6C *)(MlSfdPlayer_ctor(obj, 1, new_var, arg2));
    }
    id = arg0->fB4;
    arg0->f6C = obj;
    if (id != -1) {
        buf = GnkTask_New(0x10C);
        if (buf != 0) {
            buf = GnuMovie_ctor(buf, (s32)arg0, (s32) arg0->f6C);
        }
        arg0->fB0 = (s32)buf;
        GnuMovie_AddMovie((s32) buf, arg0->fB4);
    }
    MlSfdControl_SetDir(arg0->f6C->f0, (s32) (lbl_803B6F6C.s67));
    MlSfdControl_Analyze(arg0->f6C->f0);
    id = 0;
    arg0->fB8 = 1;
    arg0->fBC = arg3;
    arg0->fC0 = arg4;
    arg0->fC4 = id;
    arg0->fC8 = arg5;
    MlSfdDraw_SetDrawHeight(PC_CAST(T_Obj803DFC78_6C *)(s32)arg0->f6C, lbl_80570E7C);
    GnkMsManager_SetMovieEnv((GnkMsManager *)arg0, GnkEnvGetLast());
    tbl = *(Tbl7 *) lbl_803B6F50;
    {
        T_Obj803DFC78_6C_f0 *movie = (T_Obj803DFC78_6C_f0 *)arg0->f6C->f0;
        movie->f15C = id;
    }
    for (p = tbl.w; *p; ++p) {
        if (strcmp(arg2, *p) == 0) {
            T_Obj803DFC78_6C_f0 *movie = (T_Obj803DFC78_6C_f0 *)arg0->f6C->f0;
            movie->f15C = 1;
            break;
        }
    }
    return 1;
}
#pragma opt_common_subs reset

M2C_UNK GnkMsManager_PlayMovie(GnkMsManager *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern s32 gGnkMsMovieTable;
    extern s32 gGnkMsMovieDir;
    s32 GnkMsManager_OpenMovie(GnkMsManager *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
    s32 *entry;

    entry = (s32 *) gGnkMsMovieTable;
    if (entry == NULL || gGnkMsMovieDir == 0) {
        return 0;
    }
    arg0->fB4 = arg1;
    while (*entry != -1) {
        if (*entry == arg1) {
            return GnkMsManager_OpenMovie(arg0, gGnkMsMovieDir, entry[1], entry[2], arg2, arg3);
        }
        entry += 3;
    }
    return 0;
}

M2C_UNK GnkMsManager_AddMovie(GnkMsManager *arg0, s32 arg1) {
    M2C_UNK GnuMovie_AddMovie(s32, s32);
    M2C_UNK MlSfdControl_AddFile(s32, s32, s32);
    extern s32 gGnkMsMovieTable;
    extern s32 gGnkMsMovieDir;
    s32 *temp_r5;
    s32 temp_r0;
    S80010EB8 *var_r6;

    temp_r5 = (s32 *)arg0->f6C;
    if (temp_r5 == NULL) {
        return 0;
    }
    for (var_r6 = (S80010EB8 *)gGnkMsMovieTable; (temp_r0 = var_r6->f0) != -1; var_r6++) {
        if (temp_r0 == arg1) {
            MlSfdControl_AddFile(*temp_r5, gGnkMsMovieDir, var_r6->f4);
            if (arg0->fB0 != 0) {
                GnuMovie_AddMovie(arg0->fB0, arg1);
            }
            return 1;
        }
    }
    return 0;
}

M2C_UNK GnkMsManager_StopMovie(GnkMsManager *arg0) {
    M2C_UNK GnkHbmUnblock();
    void **slot;
    GnkTaskV *p;
    GnkMsManager *obj = arg0;

    slot = (void **)obj->f6C;
    if (slot != NULL) {
        CallObjV01((Obj *)(*slot));
        obj->f6C = 0;
    }
    p = (GnkTaskV *)obj->fB0;
    if (p != NULL) {
        CallVTask11(p);
        obj->fB0 = (s32)NULL;
    }
    obj->fB8 = 0;
    obj->fC0 = 0;
    obj->fC4 = 0;
    obj->fC8 = 0;
    GnkHbmUnblock();
}

#pragma push
#pragma scheduling off /* hack: needed for the target's code (pmin-verified); no natural form found */

void GnkMsManager_PauseMovie(GnkMsManager *arg0, s32 arg1) {
    M2C_UNK MlSfdControl_Pause(s32, s32);
    s32 *p = (s32 *)arg0->f6C;

    arg0->fC0 = arg1;
    if (p == NULL) {
        return;
    }
    MlSfdControl_Pause(*p, arg1);
}
#pragma pop

M2C_UNK GnkMsManager_SystemPauseMovie(GnkMsManager *arg0) {
    arg0->fC4 = 1;
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

M2C_UNK GnkMsManager_SystemResumeMovie(GnkMsManager *arg0) {
    arg0->fC4 = 0;
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

s32 GnkMsManager_IsMovieReady(GnkMsManager *arg0) {
    s32 MlSfdControl_IsDone(s32);
    u32 state;
    GnkMsManager *obj = arg0;

    state = ((u32)obj->fB8);
    if (state == 4) {
        return 1;
    }
    if (state == 3) {
        T_Obj803DFC78_6C_f0 *movie = (T_Obj803DFC78_6C_f0 *)obj->f6C->f0;
        if (!(movie->f4 & 0x80000000)) {
            return 1;
        }
    }
    if (state == 5 && MlSfdControl_IsDone(*((s32 *)obj->f6C)) != 0) {
        return 1;
    }
    return 0;
}

s32 GnkMsManager_IsMoviePlayEnd(GnkMsManager *arg0) {
    return arg0->fB8 == 5 ? 1 : 0;
}

void GnkMsManager_SetMovieEnv(GnkMsManager *arg0, s32 arg1) {
    M2C_UNK MlSfdDraw_SetEnv(T_Obj803DFC78_6C *, s32);
    M2C_UNK HyScreen_GetViewportSize(s32, f32 *, f32 *);
    f32 HySystem_GetScreenWidth(void);
    f32 HySystem_GetScreenHeight(void);
    M2C_UNK MlSfdDraw_SetDrawWidth(T_Obj803DFC78_6C *, f32);
    M2C_UNK MlSfdDraw_SetDrawHeight(T_Obj803DFC78_6C *, f32);
    extern const f32 lbl_80570E4C;
    extern T_lbl_805709A0 *gHyCurrentEnv;
    f32 w;
    f32 h;
    GnkMsManager *obj = arg0;

    w = (1.0f);
    h = (1.0f);
    if (obj->f6C != 0) {
        MlSfdDraw_SetEnv(obj->f6C, arg1);
        HyScreen_GetViewportSize(gHyCurrentEnv->f28, &w, &h);
        MlSfdDraw_SetDrawWidth(obj->f6C, HySystem_GetScreenWidth() / w);
        MlSfdDraw_SetDrawHeight(obj->f6C, HySystem_GetScreenHeight() / h);
    }
}

s32 GnkMsManager_GetMovie(GnkMsManager *arg0) {
    return (s32)arg0->f6C;
}

void GnkMsManager_SetMovieVolume(GnkMsManager *arg0, s32 arg1, f32 farg0) {
    s32 IzFtoI(f32);
    f32 IzItoF(s32);
    M2C_UNK MlSfdControl_SetVolume(s32, s32, void *);
    extern const f32 lbl_80570E80;
    extern const f32 lbl_80570E78;
    extern T_lbl_8043B210 gGnkSequenceParam;
    f32 scale;
    f32 denom;

    if (arg0->f6C == NULL) {
        return;
    }
    if (farg0 < lbl_80570E80) {
        {
        GnkMsManager *vObj803DFC78 = (GnkMsManager *)arg0;
        MlSfdControl_SetVolume(((s32)(arg0->f6C)->f0), IzFtoI((f32) arg1), (void *) vObj803DFC78->f6C);
        }
    } else {
        scale = (f32) (u32) gGnkSequenceParam.f0;
        denom = scale * gGnkSequenceParam.f44;
        arg0->fD0 = IzFtoU((lbl_80570E78 * farg0) / denom);
        arg0->fD4 = IzItoF(arg1);
    }
}

M2C_UNK GnkMsManager_SetBGMVolume(GnkMsManager *,s32,f32);

typedef struct Msg80013A44 { u8 pad[0x698]; char text[1]; } Msg80013A44;
s32 GnkMsManager_PlayBGMFile(GnkMsManager *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
    s32 ADXT_GetStat(s32);
    M2C_UNK ADXT_StartFnameRangeLp(s32,void *);
    M2C_UNK ADXT_StartFnameRange(s32,void *);
    M2C_UNK ADXT_Pause(s32,s32);
    M2C_UNK ADXT_SetOutPan(s32,s32,s32);
    M2C_UNK GnkMsManager_SetBGMVolume(GnkMsManager *,s32,f32);
    s32 sprintf(char *,const char *,...);
    extern Str803B6F6C lbl_803B6F6C;
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;
    if(ADXT_GetStat(arg0->f680[0].f0)==5 || ADXT_GetStat(arg0->f680[0].f0)==0)
        GnkMsManager_StopBGM(arg0,0);
    sprintf(arg0->f680[0].f18,lbl_803B6F6C.s61,arg1,arg2);
    if(arg4) ADXT_StartFnameRangeLp(arg0->f680[0].f0,arg0->f680[0].f18);
    else ADXT_StartFnameRange(arg0->f680[0].f0,arg0->f680[0].f18);
    ADXT_Pause(arg0->f680[0].f0,arg3);
    if(arg0->f40==0) {
        ADXT_SetOutPan(arg0->f680[0].f0,0,0);
        ADXT_SetOutPan(arg0->f680[0].f0,1,0);
    } else {
        ADXT_SetOutPan(arg0->f680[0].f0,0,-128);
        ADXT_SetOutPan(arg0->f680[0].f0,1,-128);
    }
    {
    f32 a = (1.0f);
    f32 b = (0.0f);
    arg0->f680[0].fC = a;
    arg0->f680[0].f14 = b;
    GnkMsManager_SetBGMVolume((GnkMsManager *)arg0,0,a);
    }
    return 0;
}
s32 GnkMsManager_PlayBGM(GnkMsManager *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern S8056FCFC_entry *gGnkMsBgmTable;
    extern s32 gGnkMsBgmDir;
    s32 GnkMsManager_PlayBGMFile(GnkMsManager *, s32, s32, s32, s32);
    S8056FCFC_entry *entry;
    s32 i;
    s32 found;

    if (gGnkMsBgmTable == 0 || gGnkMsBgmDir == 0) {
        return -1;
    }
    entry = gGnkMsBgmTable;
    i = 0;
    found = 0;
    while (entry->f0 != -1) {
        if (arg1 == entry->f0) {
            found = 1;
            break;
        }
        entry++;
        i++;
    }
    if (found == 0) {
        return -1;
    }
    return GnkMsManager_PlayBGMFile(arg0, gGnkMsBgmDir, gGnkMsBgmTable[i].f4, arg2, arg3);
}

void GnkMsManager_StopBGM(GnkMsManager *arg0, s32 arg1) {

    if (arg1 == -1) {
        GnkMsManager_StopBGMChannel(arg0, 0);
        return;
    }
    GnkMsManager_StopBGMChannel(arg0, arg1);
}

#pragma push
void GnkMsManager_ResumeBGM(GnkMsManager *arg0, s32 arg1) {
    M2C_UNK ADXT_Pause(s32, s32);
    s32 h;

    if (arg1 == 0) {
        h = arg0->f680[arg1].f0;
        if (h != 0) {
            ADXT_Pause(h, 0);
        }
    }
}
#pragma pop

void GnkMsManager_PauseBGM(GnkMsManager *arg0, s32 arg1) {
    M2C_UNK ADXT_Pause(s32, s32);
    s32 h;

    if (arg1 == 0) {
        h = arg0->f680[arg1].f0;
        if (h != 0) {
            arg1=1;
            ADXT_Pause(h, arg1);
        }
    }
}

s32 GnkMsManager_IsBGMPaused(GnkMsManager *arg0, s32 arg1) {
    s32 ADXT_GetStatPause(s32);
    s32 temp;

    if (arg1 == 0) {
        temp = arg0->f680[arg1].f0;
        if (temp != 0) {
            return ADXT_GetStatPause(temp);
        }
    }
    return 0;
}

s32 GnkMsManager_IsBGMPausedPlaying(GnkMsManager *arg0, s32 arg1) {
s32 ADXT_GetStat(s32);
s32 ADXT_GetStatPause(s32);
s32 state;
s32 result = (s32)arg0;
Obj803DFC78_Stream *p;
if (0 <= arg1 && 2 > arg1) {
p=&arg0->f680[arg1];
result=p->f0;
if(result) {
state=ADXT_GetStat(result);
result=ADXT_GetStatPause(p->f0);
}
}
if(result==1 && state==3) return 1;
return 0;
}

M2C_UNK GnkMsManager_SetBGMVolume(GnkMsManager *arg0, s32 arg1, f32 farg0) {
    void GnkMsManager_SetChannelVolume(GnkMsManager *, s32, f32);
    s32 *p;

    if (arg1 == 0) {
        p = &arg0->f680[arg1].f0;
        if (*p != 0) {
            GnkMsManager_SetChannelVolume(arg0, (s32) p, farg0);
        }
    }
}

f32 GnkMsManager_GetBGMVolume(s32 arg0, s32 arg1) {
    s32 ADXT_GetOutVol(s32);
    f32 IzFSqrt(f32);
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;
    s32 t;
    GnkMsManager *obj = (GnkMsManager *)arg0;

    if (arg1 == 0 && obj->f680[arg1].f0 != 0) {
        t = ADXT_GetOutVol(obj->f680[arg1].f0);
        return (1.0f) - IzFSqrt((f32) (t - obj->f79C) / (f32) (obj->f798 - obj->f79C));
    }
    return (0.0f);
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void GnkMsManager_FadeBGM(S80013DC4 *arg0, s32 arg1, f32 farg0, f32 farg1) {
extern const f32 lbl_80570E4C;
extern const f32 lbl_80570E5C;
extern const f32 lbl_80570E78;
extern T_lbl_8043B210 gGnkSequenceParam;
f32 prev;
Vfn_80012208_p *p;
s32 off;
f32 scale;
f32 denom;
if (farg0 > (1.0f)) farg0 = (1.0f);
if (farg0 < (0.0f)) farg0 = (0.0f);
if (arg1 >= 0 && arg1 < 2) {
off=arg1*0x118; p=(Vfn_80012208_p *)((u8*)arg0+off);
if (p->f680) {
p->f690=farg0*arg0->f150;
prev=p->f68C;
scale=(f32)(u32)gGnkSequenceParam.f0;
denom=scale*gGnkSequenceParam.f44;
((Vfn_80013DC4_0 *)((u8*)arg0+off))->f694=(p->f690-prev)/(f32)(u32)IzFtoU(lbl_80570E78*farg1/denom);
}
}
}
#pragma pop

M2C_UNK GnkMsManager_SetBGMMasterVolume(s32 arg0, f32 farg0) {
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;
    GnkMsManager *obj = (GnkMsManager *)arg0;

    obj->f150 = farg0;
    if ((f32) (f64) farg0 > (1.0f)) {
        obj->f150 = (1.0f);
    }
    if (obj->f150 < (0.0f)) {
        obj->f150 = (0.0f);
    }
    if (obj->f680[0].f0 != 0) {
        GnkMsManager_SetBGMVolume((GnkMsManager *)arg0, 0, obj->f150 * obj->f680[0].fC);
    }
}

s32 GnkMsManager_LoadGroup(s32 arg0, s32 arg1, s32 arg2) {
    s32 LoadGroup__Q34nw4r3snd18SoundArchivePlayerFUlPQ34nw4r3snd22SoundMemoryAllocatableUl(s32, s32, s32, s32);
#ifdef TARGET_PC
    s32 IsLoadedGroup__Q34nw4r3snd18SoundArchivePlayerCFUl(s32, s32);
    s32 var_r31;

    var_r31 = 1;
    if (IsLoadedGroup__Q34nw4r3snd18SoundArchivePlayerCFUl(arg0 + 0x2E0, arg1) == 0) { /* PC: r4 = the group id */
#else
    s32 IsLoadedGroup__Q34nw4r3snd18SoundArchivePlayerCFUl(s32);
    s32 var_r31;

    var_r31 = 1;
    if (IsLoadedGroup__Q34nw4r3snd18SoundArchivePlayerCFUl(arg0 + 0x2E0) == 0) {
#endif
        var_r31 = LoadGroup__Q34nw4r3snd18SoundArchivePlayerFUlPQ34nw4r3snd22SoundMemoryAllocatableUl(arg0 + 0x2E0, arg1, arg0 + 0x3CC, arg2);
    }
    return var_r31;
}

s32 GnkMsManager_StartSound(GnkMsManager *arg0, s32 arg1, s32 arg2, s32 arg3) {
void GnkMsManager_CleanSoundHandles(Unk800142F0 *);
s32 detail_StartSound__Q34nw4r3snd14SoundStartableFPQ34nw4r3snd11SoundHandleUlPCQ44nw4r3snd14SoundStartable9StartInfo(void *,void *,s32,void *);
void GnkMsManager_StopSound(s32,s32);
s32 opts[8];
s32 result; GnkMsManager *obj = arg0;
    Unk800142F0 *self = (Unk800142F0 *)arg0;
opts[0]=0; opts[6]=0; opts[7]=0;
if(arg1) GnkMsManager_StopSound((s32)arg0,(s32)arg1);
else {GnkMsManager_CleanSoundHandles(self); GnkMsManager_StopSound((s32)arg0,(s32)&obj->f418[obj->f43C]);}
opts[0]=4; opts[4]=arg3;
if(arg1) {
GnkMsManager_CleanSoundHandles(self);
result=detail_StartSound__Q34nw4r3snd14SoundStartableFPQ34nw4r3snd11SoundHandleUlPCQ44nw4r3snd14SoundStartable9StartInfo(arg0->f2EC,(void *)arg1,arg2,opts);
obj->f3F8[obj->f438]=(void *)arg1;
if(++obj->f438>=8) obj->f438=0;
} else {
result=detail_StartSound__Q34nw4r3snd14SoundStartableFPQ34nw4r3snd11SoundHandleUlPCQ44nw4r3snd14SoundStartable9StartInfo(arg0->f2EC,&obj->f418[obj->f43C],arg2,opts);
if(++obj->f43C>=8) obj->f43C=0;
}
return result==0;
}

void GnkMsManager_StopSound(s32 arg0, s32 arg1) {
 M2C_UNK Stop__Q44nw4r3snd6detail10BasicSoundFi(void *,s32);
 if(arg1) { void *p=*(void **)arg1; if(p) { if(p) Stop__Q44nw4r3snd6detail10BasicSoundFi(p,1); } }
}

M2C_UNK GnkMsManager_PauseAllSounds(GnkMsManager *arg0, s32 arg1) {
    M2C_UNK Pause__Q44nw4r3snd6detail10BasicSoundFbi(void *, s32, s32);
    M2C_UNK Update__Q34nw4r3snd18SoundArchivePlayerFv(s32);
    s32 flag;
    s32 i;
    void *q;

    flag = arg1 != 0;
    i = 0;
    do {
        q = arg0->f3F8[i];
        if (q != NULL) {
            q = *(void **) q;
            if (q != NULL) {
                if (q != NULL) {
                    Pause__Q44nw4r3snd6detail10BasicSoundFbi(q, flag, 1);
                }
            }
        }
        q = arg0->f418[i];
        if (q != NULL) {
            if (q != NULL) {
                Pause__Q44nw4r3snd6detail10BasicSoundFbi(q, flag, 1);
            }
        }
        i++;
    } while (i < 8);
#ifdef TARGET_PC
    return (M2C_UNK)(Update__Q34nw4r3snd18SoundArchivePlayerFv((s32)arg0->f2E0)); /* PC: the PPC returned its r3 */
#else
    Update__Q34nw4r3snd18SoundArchivePlayerFv((s32)arg0->f2E0);
#endif
}

s32 GnkMsManager_IsSoundFree(s32 arg0, s32 arg1) {
    return *(s32 *) arg1 == 0;
}

#ifdef TARGET_PC
void GnkMsManager_SetSoundVolumeNow(s32 arg0, s32 arg1, f32 farg0) {
    void SetVolume__Q44nw4r3snd6detail10BasicSoundFfi(void *, s32, f32);

    if ((void **) arg1 != NULL && *(void **) arg1 != NULL) {
        SetVolume__Q44nw4r3snd6detail10BasicSoundFfi(*(void **) arg1, 0, farg0);
    }
}
#else
void GnkMsManager_SetSoundVolumeNow(s32 arg0, s32 arg1) {
    M2C_UNK SetVolume__Q44nw4r3snd6detail10BasicSoundFfi(void *, s32);

    if ((void **) arg1 != NULL && *(void **) arg1 != NULL) {
        SetVolume__Q44nw4r3snd6detail10BasicSoundFfi(*(void **) arg1, 0);
    }
}
#endif

#ifdef TARGET_PC
void GnkMsManager_SetSoundVolume(s32 arg0, s32 arg1, s32 arg2, f32 farg0) {
    void SetVolume__Q44nw4r3snd6detail10BasicSoundFfi(void *, s32, f32);

    if ((void **) arg1 != NULL && *(void **) arg1 != NULL) {
        SetVolume__Q44nw4r3snd6detail10BasicSoundFfi(*(void **) arg1, arg2, farg0);
    }
}
#else
void GnkMsManager_SetSoundVolume(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK SetVolume__Q44nw4r3snd6detail10BasicSoundFfi(void *, s32);

    if ((void **) arg1 != NULL && *(void **) arg1 != NULL) {
        SetVolume__Q44nw4r3snd6detail10BasicSoundFfi(*(void **) arg1, arg2);
    }
}
#endif

M2C_UNK GnkMsManager_SaveSoundHeap(GnkMsManager *arg0) {
    s32 SaveState__Q34nw4r3snd9SoundHeapFv(s32);

    arg0->fD8 = SaveState__Q34nw4r3snd9SoundHeapFv((s32)arg0->f3CC);
}

M2C_UNK GnkMsManager_LoadSoundHeap(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK LoadState__Q34nw4r3snd9SoundHeapFi(s32, s32);
#else
    M2C_UNK LoadState__Q34nw4r3snd9SoundHeapFi(s32);
#endif
    GnkMsManager *obj = (GnkMsManager *)arg0;

    if (arg1 <= obj->fD8) {
#ifdef TARGET_PC
        LoadState__Q34nw4r3snd9SoundHeapFi(arg0 + 0x3CC, arg1); /* PC: PPC passed r4 through */
#else
        LoadState__Q34nw4r3snd9SoundHeapFi(arg0 + 0x3CC);
#endif
        obj->fD8 = arg1;
    }
}

void GnkMsManager_ReleaseSoundHandle(GnkMsManager *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (arg0->f3F8[i] == (void *)arg1)
            arg0->f3F8[i] = 0;
    }
}

void GnkMsManager_CleanSoundHandles(Unk800142F0 *arg0) {
Unk800142F0 *self=arg0;
s32 *p;
s32 i;
for(i=0;i<8;i++) {
p=self->slots[i];
if(p && *p==0) self->slots[i]=0;
}
if(self->slots[self->index]) {
for(i=0;i<8;i++) if(!self->slots[i]) { self->index=i; return; }
}
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void GnkMsManager_SetupSoundArchive(GnkMsManager *arg0) {
    void OSPanic(void *, s32, void *, ...);
    s32 GnkNewArray(s32);
    s32 Open__Q34nw4r3snd15DvdSoundArchiveFPCc(void *, const char *);
    s32 LoadHeader__Q34nw4r3snd15DvdSoundArchiveFPvUl(void *, void *, u32);
    s32 IsAvailable__Q34nw4r3snd12SoundArchiveCFv(void *);
    s32 Setup__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchivePvUlPvUl(void *, void *, s32, s32, s32, u32);
    s32 GetRequiredMemSize__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchive(void *, void *);
    s32 GetRequiredStrmBufferSize__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchive(void *, void *);
    s32 Create__Q34nw4r3snd9SoundHeapFPvUl(void *, s32, s32);
    s32 GnkMemMapGetSize(u32);
    s32 GnkMemMapGetAddr(u32);
    static s32 lbl_8056FD04;  /* set once the sound archive is set up */
    extern Str803B6F6C lbl_803B6F6C;
    s32 t1;
    s32 t2;
    s32 s;
    s32 y;

    if (lbl_8056FD04 == 0) {
        lbl_8056FD04 = 1;
        if (Open__Q34nw4r3snd15DvdSoundArchiveFPCc(arg0->f154, lbl_803B6F6C.s74) == 0) {
            OSPanic(lbl_803B6F6C.s91, 0xE9B, lbl_803B6F6C.sA4);
        }
        t1 = arg0->f278;
        y = GnkNewArray(t1);
        arg0->f44C = y;
        LoadHeader__Q34nw4r3snd15DvdSoundArchiveFPvUl(arg0->f154, (void *) y, t1);
        t1 = GetRequiredMemSize__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchive(arg0->f2E0, arg0->f154);
        t2 = GetRequiredStrmBufferSize__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchive(arg0->f2E0, arg0->f154);
        arg0->f440 = GnkNewArray(t1);
        s = GnkNewArray(t2);
        arg0->f444 = s;
        Setup__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchivePvUlPvUl(arg0->f2E0, arg0->f154, arg0->f440, t1, s, t2);
        if (IsAvailable__Q34nw4r3snd12SoundArchiveCFv(arg0->f154) == 0) {
            OSPanic(lbl_803B6F6C.s91, 0xEB0, lbl_803B6F6C.sD3);
        }
        arg0->f448 = GnkMemMapGetAddr(0xB);
        if (Create__Q34nw4r3snd9SoundHeapFPvUl(arg0->f3CC, arg0->f448, GnkMemMapGetSize(0xB)) == 0) {
            OSPanic(lbl_803B6F6C.s91, 0xEBB, lbl_803B6F6C.sF6);
        }
    }
}

u32 GnkCalcStringCrc(char *arg0);

#ifdef TARGET_PC
M2C_UNK GnkTask_ctor2(void *arg0, s32 arg1);
#else
M2C_UNK GnkTask_ctor2(void *arg0);
#endif

/* this file's last .sdata2 constants (named; defined at the end so references stay named) */
extern const f32 lbl_80570E78 = 60.0f;
extern const f32 lbl_80570E7C = 448.0f;
extern const f32 lbl_80570E80 = 0.1f;

/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */
extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_Slot30();
void *GnkMsManager_vtbl[14] = {
    0, 0, (void *)GnkMsManager_dtor, (void *)IzTask_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)GnkMsManager_Phase2Pre, (void *)IzTask_Phase2Post, (void *)GnkMsManager_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)GnkMsManager_Phase4Pre, (void *)IzTask_Phase4Post, (void *)GnkMsManager_CanDelete,
    (void *)IzTask_Slot30, (void *)IzTask_Kill
};

u32 GnkMsSoundBankCrcs[384] = {0};

extern const char lbl_803B6F08[11] = "mv2200.sfd";  /* 0x803B6F08 */  /* no declaration in owner */
extern const char lbl_803B6F14[11] = "mv2220.sfd";  /* 0x803B6F14 */  /* no declaration in owner */
extern const char lbl_803B6F20[11] = "mv2240.sfd";  /* 0x803B6F20 */  /* no declaration in owner */
extern const char lbl_803B6F2C[11] = "mv2260.sfd";  /* 0x803B6F2C */  /* no declaration in owner */
extern const char lbl_803B6F38[11] = "mv2280.sfd";  /* 0x803B6F38 */  /* no declaration in owner */
extern const char lbl_803B6F44[11] = "mv2300.sfd";  /* 0x803B6F44 */  /* no declaration in owner */
__declspec(section ".rodata") s32 lbl_803B6F50[7] = { (s32)&lbl_803B6F08, (s32)&lbl_803B6F14, (s32)&lbl_803B6F20, (s32)&lbl_803B6F2C, (s32)&lbl_803B6F38, (s32)&lbl_803B6F44, 0 };
__declspec(section ".rodata") Str803B6F6C lbl_803B6F6C = {
    "GnkMsPlayBGM(%s/%s)\n",
    "GnkMsPlayBGM Id[%d] BankNo[%d] Pause[%d] Loop[%d]\n",
    "GnkMsStopBGM Handle[%x]\n",
    "%s/%s",
    "hantosikurai",
    "DISK1/SOUND/SE/sakurav.brsar",
    "gnk_ms_manager.cpp",
    "***** Error : Sound Archive(open failed)*****\n",
    "***** Error : Sound Archive *****\n",
    "***** Error : Sound Archive (Heap Allocation Failed)*****\n"
};

} /* extern "C" */

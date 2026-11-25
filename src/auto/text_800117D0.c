/* Functions from 0x800117D0 to 0x80011BC4, a part of text_80010CC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803B4130 { char s0[22]; char s16[34]; } StrPool_803B4130;
#include "cls/Obj803B34A0.h"
#include "cls/SlgWorkRef.h"
#include "cls/IzHeap.h"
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

void GnkMainHeapRelease(void);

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

#pragma pop

#pragma push

#pragma pop

#pragma push

void GnkMainLoop(s32 arg0, s32 arg1) {
    s32 fn_8000D5A4(void);
    s32 fn_8000D5AC(void);
    s32 fn_8000D5B4(void);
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
    char *SysGetRootDir(s32, s32);
    void *SysGetHostModuleDir(void);
    void *SysGetCdModuleDir(void);
    M2C_UNK GnkPrintf(const void *, ...);
    M2C_UNK GnkErrorf(void *, ...);
    void GnkMainHeapRelease(void);
    void GnkInitResetCallbacks(void);
    void GnkCheckRestart(void);
    void GnkCheckShutdown(void);
    void GnkCheckReturnToMenu(void);
    void GnkCheckReturnToDataManager(void);
    s32 GnkRootInit(s32, s32);
    void GnkBeginFrame(void);
    s32 GnkRootTask_Frame(void);
    void GnkEndFrame(void);
    s32 GnkRootRelease(void);
    s32 GnkGetNextSequence(void);
    void GnkSetPrevSequenceId(s32);
    s32 GnkGetSequenceId(void);
    void fn_800160D0(s32);
    s32 GnkCheckReinitRequest(void);
    s32 GnkReinitSystem(void *);
    s32 GnkInit(void *);
    s32 GnkRelease(void);
    void GnkRequestSequenceEnd(void);
    s32 GnkIsSequenceEnd(void);
    void GnkHbmCreate(void);
    s32 GnkHbmUpdate(void);
    s32 GnkHbmIsActive(void);
    void WdcCreate(void);
    s32 WdcUpdate(void);
    s32 WdcIsActive(void);
    void SysNowLoadingCreate(void);
    void SysNowLoadingExec(void);
    extern s32 gGnkArgc;
    extern s32 gGnkArgv;
    extern StrPool_803B4130 lbl_803B4130;

    gGnkArgc = arg0;
    gGnkArgv = arg1;
    {
    s32 sp8[21] = {0};
    sp8[0] = fn_8000D5A4();
    sp8[1] = fn_8000D5A4();
    sp8[2] = fn_8000D5DC();
    sp8[3] = fn_8000D5DC();
    sp8[4] = fn_8000D5DC();
    sp8[5] = fn_8000D5DC();
    sp8[6] = fn_8000D5AC();
    sp8[7] = fn_8000D5F4();
    sp8[8] = fn_8000D5FC();
    sp8[9] = fn_8000D5B4();
    sp8[11] = fn_8000D5E4();
    sp8[12] = fn_8000D5D4();
    sp8[13] = fn_8000D5C4();
    sp8[14] = fn_8000D5CC();
    sp8[15] = (s32) SysGetRootDir(0, 0);
    sp8[16] = fn_8000D604();
    sp8[17] = fn_8000D60C();
    sp8[18] = fn_8000D614();
    sp8[19] = (s32) SysGetHostModuleDir();
    sp8[20] = (s32) SysGetCdModuleDir();
    for (;;) {
        GnkInit(sp8);
        GnkInitResetCallbacks();
        GnkHbmCreate();
        WdcCreate();
        SysNowLoadingCreate();
        if (GnkRootInit(sp8[0], sp8[11]) != 0) {
            GnkPrintf(lbl_803B4130.s0);
            do {
                if (GnkCheckReinitRequest() != 0) {
                    GnkReinitSystem(sp8);
                }
                if (GnkHbmIsActive() == 0 && WdcIsActive() == 0) {
                    GnkBeginFrame();
                    if (GnkRootTask_Frame() == 0) {
                        GnkRequestSequenceEnd();
                    }
                }
                GnkHbmUpdate();
                WdcUpdate();
                SysNowLoadingExec();
                GnkEndFrame();
                GnkCheckRestart();
                GnkCheckShutdown();
                GnkCheckReturnToMenu();
                GnkCheckReturnToDataManager();
            } while (GnkIsSequenceEnd() == 0);
            GnkSetPrevSequenceId(GnkGetSequenceId());
            fn_800160D0(1);
            GnkRootRelease();
            GnkRelease();
            if (GnkGetNextSequence() != -2) {
                continue;
            }
            return;
        }
        GnkErrorf(lbl_803B4130.s16);
        break;
    }
    }
    GnkMainHeapRelease();
}

s32 GnkGetArgc(void);
s32 GnkGetArgc(void) {
    extern s32 gGnkArgc;
    return gGnkArgc;
}

#pragma cplusplus off
s32 GnkGetArgv(void);
#pragma cplusplus reset
s32 GnkGetArgv(void) {
    extern s32 gGnkArgv;
    return gGnkArgv;
}

#pragma cplusplus off
void GnkResetCallback(void);
#pragma cplusplus reset
void GnkResetCallback(void) {
    s32 GnkHbmIsActive();
    void GnkHbmReset();
    M2C_UNK HBMStartBlackOut();
    extern s32 lbl_8056FCD8;

    if (lbl_8056FCD8 == 0) {
        if (GnkHbmIsActive() != 0) {
            HBMStartBlackOut();
        } else {
            GnkHbmReset();
            lbl_8056FCD8 = 1;
        }
    }
}

#pragma cplusplus off
void GnkPowerCallback(void);
#pragma cplusplus reset
void GnkPowerCallback(void) {
    extern s32 lbl_8056FCDC;
    if ((s32) lbl_8056FCDC == 0) {
        lbl_8056FCDC = 1;
    }
}

void GnkInitResetCallbacks(void);

#pragma cplusplus off
void GnkInitResetCallbacks(void);
#pragma cplusplus reset
void GnkInitResetCallbacks(void) {
    M2C_UNK OSSetResetCallback(void (*)(void));
    M2C_UNK OSSetPowerCallback(void (*)(void));
    void GnkResetCallback(void);
    void GnkPowerCallback(void);
    extern s32 lbl_8056FCD8;
    extern s32 lbl_8056FCDC;
    extern s32 lbl_8056FCE0;
    extern s32 lbl_8056FCE8;

    lbl_8056FCD8 = 0;
    lbl_8056FCDC = 0;
    lbl_8056FCE0 = 0;
    lbl_8056FCE8 = 0;
    OSSetResetCallback(GnkResetCallback);
    OSSetPowerCallback(GnkPowerCallback);
}

void GnkCheckRestart(void);

#pragma cplusplus off
void GnkCheckRestart(void);
#pragma cplusplus reset
void GnkCheckRestart(void) {
    M2C_UNK GnkPrepareReset();
    M2C_UNK OSRestart(s32);
    extern s32 lbl_8056FCD8;
    extern s32 lbl_8056FCE8;
    if (((s32) lbl_8056FCD8 != 0) && ((s32) lbl_8056FCE8 == 0)) {
        GnkPrepareReset();
        OSRestart(0);
    }
}

void GnkCheckShutdown(void);

#pragma cplusplus off
void GnkCheckShutdown(void);
#pragma cplusplus reset
void GnkCheckShutdown(void) {
    M2C_UNK OSShutdownSystem();
    M2C_UNK GnkPrepareReset();
    extern s32 lbl_8056FCDC;
    extern s32 lbl_8056FCE8;
    if (((s32) lbl_8056FCDC != 0) && ((s32) lbl_8056FCE8 == 0)) {
        GnkPrepareReset();
        OSShutdownSystem();
    }
}

void GnkCheckReturnToMenu(void);

#pragma cplusplus off
void GnkCheckReturnToMenu(void);
#pragma cplusplus reset
void GnkCheckReturnToMenu(void) {
    M2C_UNK OSReturnToMenu();
    M2C_UNK GnkPrepareReset();
    extern s32 lbl_8056FCE0;
    extern s32 lbl_8056FCE8;
    if (((s32) lbl_8056FCE0 != 0) && ((s32) lbl_8056FCE8 == 0)) {
        GnkPrepareReset();
        OSReturnToMenu();
    }
}

void GnkCheckReturnToDataManager(void);

#pragma cplusplus off
void GnkCheckReturnToDataManager(void);
#pragma cplusplus reset
void GnkCheckReturnToDataManager(void) {
    M2C_UNK GnkPrepareReset();
    M2C_UNK OSReturnToDataManager();
    extern s32 lbl_8056FCE4;
    extern s32 lbl_8056FCE8;
    if (((s32) lbl_8056FCE4 != 0) && ((s32) lbl_8056FCE8 == 0)) {
        GnkPrepareReset();
        OSReturnToDataManager();
    }
}
#pragma cplusplus off
M2C_UNK GnkPrepareReset();
#pragma cplusplus reset
M2C_UNK GnkPrepareReset() {
    void GXDrawDone(void);
    void VISetBlack(s32);
    void VIFlush(void);
    void VIWaitForRetrace(void);
    s32 GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
#ifdef TARGET_PC
    void PrepareReset__Q44nw4r3snd6detail9AxManagerFv(s32);
    void WPADControlMotor(s32, u32);
    void (*AIRegisterDMACallback(void (*)(void)))(void);
#else
    void PrepareReset__Q44nw4r3snd6detail9AxManagerFv(void);
#endif
    void WaitForResetReady__Q34nw4r3snd11SoundSystemFv(void);
    void AXQuit(void);
    s32 i;

    GXDrawDone();
    VISetBlack(1);
    VIFlush();
    VIWaitForRetrace();
#ifdef TARGET_PC
    PrepareReset__Q44nw4r3snd6detail9AxManagerFv(GetInstance__Q44nw4r3snd6detail9AxManagerFv());
#else
    GetInstance__Q44nw4r3snd6detail9AxManagerFv();
    PrepareReset__Q44nw4r3snd6detail9AxManagerFv();
#endif
    WaitForResetReady__Q34nw4r3snd11SoundSystemFv();
    for (i = 0; i < 4; i++) {
        WPADControlMotor(i, 0);
    }
    AIRegisterDMACallback(0);
    AXQuit();
}

void GnkMsManager_Create(s32 arg0);

void GnkMsSetupVoice(s32 arg0, s32 arg1, s32 arg2);

s32 GnkMsIsVoiceReady(void);

void GnkMsSetOutputMode(s32 arg0);

void GnkMsUpdateMixSettings(void);

void GnkMsSetupSoundArchive(void);

void GnkMsSetAdxList(s32 arg0);

void GnkMsPlayVoice(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void GnkMsPlayVoiceById(s32 arg0, s32 arg1, s32 arg2);

void GnkMsStopVoice(s32 arg0);

void GnkMsPauseVoice(s32 arg0, s32 arg1);

void GnkMsIsVoicePlaying(s32 arg0);

void GnkMsIsVoicePlayEnd(s32 arg0);

void GnkMsSetVoiceVolume(s32 arg0, f32 farg0);

s32 GnkMsGetVoiceVolume(s32 arg0);

s32 GnkMsSetMovieTable(s32 arg0, s32 arg1);

void GnkMsPlayMovie(s32 arg0, s32 arg1, s32 arg2);

void GnkMsAddMovie(s32 arg0);

void GnkMsSystemResumeMovie(void);

void GnkMsStopMovie(void);

void GnkMsPauseMovie(s32 arg0);

void GnkMsSystemPauseMovie(void);

void GnkMsIsMovieReady(void);

void GnkMsIsMoviePlayEnd(void);

void GnkMsSetMovieEnv(s32 arg0);

void GnkMsGetMovie(void);

void GnkMsSetMovieVolume(s32 arg0, f32 farg0);

s32 GnkMsSetBgmTable(s32 arg0, s32 arg1);

s32 GnkMsManager_ctor(void *arg0, s32 arg1);

M2C_UNK GnkMsManager_SetOutputMode(s32 arg0, s32 arg1);

M2C_UNK GnkMsManager_SetupVoice(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void GnkMsManager_SetAdxList(void *arg0, s32 arg1);

s32 GnkMsManager_PlayVoice(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

s32 GnkMsManager_PlayVoiceById(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

void GnkMsManager_PauseVoice(void *arg0, s32 arg1, s32 arg2);

s32 GnkRootInit(s32 a,s32 b);

void GnkBeginFrame(void);

s32 GnkRootTask_Frame(void);

void GnkEndFrame(void);

s32 GnkRootRelease(void);

s32 GnkGetNextSequence(void);

void GnkSetPrevSequenceId(s32 arg0);

void fn_800160D0(s32 arg0);

s32 GnkCheckReinitRequest(void);

s32 GnkReinitSystem(void *arg0);

s32 GnkInit(void *arg0);

s32 GnkRelease(void);

void GnkRequestSequenceEnd(void);

s32 GnkIsSequenceEnd(void);

void GnkHbmCreate(void);

s32 GnkHbmUpdate(void);
s32 GnkHbmIsActive(void);

void GnkHbmReset(void);

void WdcCreate(void);

s32 WdcUpdate(void);

s32 WdcIsActive(void);

s32 IzHeap_Alloc(s32, s32, s32);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

extern u8 lbl_8043B320[40];

extern const char lbl_803B40A8[136];
__declspec(section ".rodata") StrPool_803B4130 lbl_803B4130 = { "[Gnk]Main loop start.", "[Gnk][Err]Main loop can't run!!.\000" };

/* .sbss of this file */
s32 gGnkArgc = 0;
s32 gGnkArgv = 0;
s32 lbl_8056FCD8 = 0;
s32 lbl_8056FCDC = 0;
s32 lbl_8056FCE0 = 0;
s32 lbl_8056FCE4 = 0;
s32 lbl_8056FCE8 = 0;

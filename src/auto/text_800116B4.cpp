/* Functions from 0x800116B4 to 0x800117D0, a part of text_80010CC0.c cut where an original source file begins (its data is first in its sections). */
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

#pragma pop

#pragma push

s32 GnkTaskHeapCreate(s32 arg0) {
    s32 GnkNew(s32);
    s32 IzHeap_ctor(s32, s32, s32, s32);
    extern s32 gGnkTaskHeap;
    IzHeap *obj;

    if (gGnkTaskHeap == 0) {
        obj = (IzHeap *)GnkNew(0x24);
        if (obj != 0) {
            obj = (IzHeap *)IzHeap_ctor(((s32)obj), GnkMemMapGetAddr(9), GnkMemMapGetSize(9), 0x10);
        }
        gGnkTaskHeap = ((s32)obj);
        if (obj != 0) {
            if (arg0 != 0) {
                u8 *p;
                obj->f18 = 3;
                p = (u8 *) gGnkTaskHeap;
                p[0x20] = 0xEA;
                p[0x21] = 0;
            } else {
                obj->f18 = 0;
            }
            return 1;
        }
    }
    return 0;
}

#pragma push
void GnkTaskHeapDestroy(void) {
 extern s32 gGnkTaskHeap;
 if(gGnkTaskHeap) { SWV_VDELETE((DelObj10 *)gGnkTaskHeap); gGnkTaskHeap=0; }
}
#pragma pop

s32 GnkGetTaskHeap(void) {
    extern s32 gGnkTaskHeap;
    return gGnkTaskHeap;
}

void GnkMainLoop(s32 arg0, s32 arg1);

s32 GnkGetArgc(void);

s32 GnkGetArgv(void);

void GnkResetCallback(void);

void GnkPowerCallback(void);

void GnkInitResetCallbacks(void);

void GnkInitResetCallbacks(void);

void GnkCheckRestart(void);

void GnkCheckRestart(void);

void GnkCheckShutdown(void);

void GnkCheckShutdown(void);

void GnkCheckReturnToMenu(void);

void GnkCheckReturnToMenu(void);

void GnkCheckReturnToDataManager(void);

void GnkCheckReturnToDataManager(void);
M2C_UNK GnkPrepareReset();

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

/* .sbss of this file */
s32 gGnkTaskHeap = 0;

} /* extern "C" */

/* Functions from 0x80351D40 to 0x8035266C (the SDK's os/OSReset.c), split off text_8033B550.c around the SDK's original files;
   the declarations are that file's. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T___OSShutdownDevices_thread T___OSShutdownDevices_thread;
#define T___OSShutdownDevices_thread_MEMBERS \
    u8 p0[0x2C8]; \
    u16 f2C8; \
    u8 p2CA[0x32]; \
    struct T___OSShutdownDevices_thread *f2FC;
struct T___OSShutdownDevices_thread { T___OSShutdownDevices_thread_MEMBERS };

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

extern s32 AreWeInitialized_805706C4;
extern s32 __DVDLongFileNameFlag;
extern s32 __PADSpec;
extern s32 __OSInIPL;
extern s32 __OSInNandBoot;
extern s32 __OSInReboot;
extern s32 __OSIsGcam;

extern s32 __OSRebootParams[7];

void LCDisable(void);

s32 OSDisableInterrupts(void);

u32 SCCheckStatus(void);

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

typedef struct OSShutdownFunctionInfo {
    s32 (*func)(s32, u32);
    u32 priority;
    struct OSShutdownFunctionInfo *next;
    struct OSShutdownFunctionInfo *prev;
} OSShutdownFunctionInfo;
typedef struct OSShutdownFunctionQueue {
    OSShutdownFunctionInfo *head;
    OSShutdownFunctionInfo *tail;
} OSShutdownFunctionQueue;
extern OSShutdownFunctionQueue ShutdownFunctionQueue_80570770;
static inline void HotResetOrPanic(void) {
    extern s32 __OSInNandBoot;
    extern s32 __OSInReboot;
    M2C_UNK __OSInitSTM(void);
    M2C_UNK __OSHotReset(void);
    void OSPanic(const char *, s32, const char *, ...);

    if (__OSInNandBoot != 0 || __OSInReboot != 0) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic("OSReset.c", 0x40A, "__OSHotReset(): Falied to reset system.\n");
}
static inline void LaunchSystemMenu(void) {
    M2C_UNK __OSLaunchMenu(void);
    s32 OSDisableScheduler(void);
    M2C_UNK __VISetRGBModeImm(void);

    __OSLaunchMenu();
    OSDisableScheduler();
    __VISetRGBModeImm();
    HotResetOrPanic();
}
static inline void ReturnToMenuFailed(void) {
    s32 __OSClearRTCFlags(void);
    M2C_UNK __OSReadStateFlags(void *);
    M2C_UNK __OSWriteStateFlags(void *);
    void OSPanic(const char *, s32, const char *, ...);
    u8 flags[0x20];

    __OSReadStateFlags(flags);
    flags[6] = 2;
    flags[5] = 3;
    __OSClearRTCFlags();
    __OSWriteStateFlags(flags);
    LaunchSystemMenu();
    OSPanic("OSReset.c", 0x3F2, "__OSReturnToMenu(): Falied to boot system menu.\n");
}

void __OSGetIOSRev(void *arg0);

u8 fn_8034ACE0(void);

void OSSetArenaHi(s32 arg0);

void OSSetArenaLo(s32 arg0);

void * OSAllocFromMEM1ArenaLo(u32 size, u32 align);

void __OSStopAudioSystem(void);

void OSPanic(const char *file, s32 line, const char *fmt, ...);
void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

void __OSReboot(s32 arg0, s32 arg1);

OSShutdownFunctionQueue ShutdownFunctionQueue_80570770;
s32 lbl_8057076C;
s32 lbl_80570768;

void OSRegisterShutdownFunction(void *arg0) {
    OSShutdownFunctionInfo *info = arg0;
    OSShutdownFunctionInfo *tmp;
    OSShutdownFunctionInfo *prev;

    for (tmp = ShutdownFunctionQueue_80570770.head; tmp != NULL && tmp->priority <= info->priority; tmp = tmp->next) {
    }

    if (tmp == NULL) {
        prev = ShutdownFunctionQueue_80570770.tail;
        if (prev == NULL) {
            ShutdownFunctionQueue_80570770.head = info;
        } else {
            prev->next = info;
        }
        info->prev = prev;
        info->next = NULL;
        ShutdownFunctionQueue_80570770.tail = info;
    } else {
        info->next = tmp;
        prev = tmp->prev;
        tmp->prev = info;
        info->prev = prev;
        if (prev == NULL) {
            ShutdownFunctionQueue_80570770.head = info;
        } else {
            prev->next = info;
        }
    }
}

s32 fn_80351DD0(s32 final, u32 event) {
    s32 __OSSyncSram(void);
    OSShutdownFunctionInfo *info;
    s32 err;
    u32 priority;

    err = 0;
    priority = 0;
    for (info = ShutdownFunctionQueue_80570770.head; info != NULL; info = info->next) {
        if (err != 0 && priority != info->priority) {
            break;
        }
        err |= !info->func(final, event);
        priority = info->priority;
    }
    err |= !__OSSyncSram();
    return err == 0;
}

void __OSShutdownDevices(s32 arg0) {
void __OSStopAudioSystem(void);
s32 __PADDisableRecalibration(s32);
s32 __OSSyncSram(void);
M2C_UNK OSDisableInterrupts(void);
void LCDisable(void);
void OSCancelThread(void*);
s32 err;
OSShutdownFunctionInfo *info;
void *next;
s32 enabled,recalibrate;
u32 priority;
T___OSShutdownDevices_thread *thread;
if((u32)(arg0-5)<=1 || arg0==0) recalibrate=0;else recalibrate=1;
__OSStopAudioSystem();
if(!recalibrate) enabled=__PADDisableRecalibration(1);
do {
priority=0;err=0;
for(info=ShutdownFunctionQueue_80570770.head;info;info=info->next) {
if(err && priority!=info->priority) break;
err |= !info->func(0,arg0);
priority=info->priority;
}
err |= !__OSSyncSram();
}while(err);
while(!__OSSyncSram()) {}
OSDisableInterrupts();
{
s32 err2;
OSShutdownFunctionInfo *info2;
u32 priority2=0;
err2=0;
for(info2=ShutdownFunctionQueue_80570770.head;info2;info2=info2->next) {
if(err2 && priority2!=info2->priority) break;
err2 |= !info2->func(1,arg0);
priority2=info2->priority;
}
__OSSyncSram();
}
LCDisable();
if(!recalibrate) __PADDisableRecalibration(enabled);
for(thread=*(void**)0x800000DC;thread;thread=next) {
s32 state=thread->f2C8;
next=thread->f2FC;
if(state==1 || state==4) OSCancelThread(thread);
}
}

void fn_80352000(void) {
 void __OSStopPlayRecord(void);
 s32 __OSUnRegisterStateEvent(void);
 M2C_UNK __DVDPrepareReset(void);
 M2C_UNK __OSReadStateFlags(void *);
 M2C_UNK __OSWriteStateFlags(void *);
 u32 __DVDGetCoverStatus(void);
 s32 __OSGetRTCFlags(s32 *);
 s32 __OSClearRTCFlags(void);
 M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
 s32 OSDisableScheduler(void);
 s32 OSEnableScheduler(void);
 void __OSShutdownDevices(s32);
 void SCInit(void);
 u32 SCCheckStatus(void);
 void fn_80358D90(M2C_UNK);
 void fn_80355370(void);
 M2C_UNK __OSLaunchMenu(void);
 extern s32 lbl_8057076C;
 u8 flags[0x20];
 u8 rev[8];
 s32 rtc;
 u8 conf[2];
 u8 result;
 memset(conf,0,2);
 SCInit();
 while(SCCheckStatus()==1) {}
 fn_80358D90((M2C_UNK)conf);
 __OSStopPlayRecord(); __OSUnRegisterStateEvent(); __DVDPrepareReset();
 __OSReadStateFlags(flags);
 result=flags[6];
 if(__DVDGetCoverStatus()!=2) result=3;
 else if(result==1 && __OSGetRTCFlags(&rtc)!=0 && rtc==0) result=1;
 else result=2;
 flags[6]=result;
 if(conf[0]==1) flags[5]=5; else flags[5]=1;
 __OSClearRTCFlags(); __OSWriteStateFlags(flags); __OSGetIOSRev(rev);
 if(conf[0]==1) {
 lbl_8057076C=1; OSDisableScheduler(); __OSShutdownDevices(5); OSEnableScheduler(); __OSLaunchMenu();
 } else { OSDisableScheduler(); __OSShutdownDevices(2); fn_80355370(); }
}
void fn_80352120(s32 arg0) {
    extern s32 __OSInNandBoot;
    extern s32 __OSInReboot;
    extern s32 lbl_80570768;
    u8 fn_8034ACE0(void);
    void __OSStopPlayRecord(void);
    s32 __OSUnRegisterStateEvent(void);
    s32 OSDisableScheduler(void);
    s32 OSEnableScheduler(void);
    void __OSShutdownDevices(s32);
    void fn_80357050(s32);
    void __OSReboot(s32, s32);
    M2C_UNK __OSInitSTM(void);
    M2C_UNK __OSHotReset(void);
    void OSPanic(const char *, s32, const char *, ...);
    u8 type;

    type = fn_8034ACE0();
    __OSStopPlayRecord();
    __OSUnRegisterStateEvent();
    if (type == 0x81) {
        OSDisableScheduler();
        __OSShutdownDevices(4);
        OSEnableScheduler();
        fn_80357050(arg0);
    } else if (type == 0x80) {
        OSDisableScheduler();
        __OSShutdownDevices(4);
        OSEnableScheduler();
        __OSReboot(arg0, lbl_80570768);
    }
    OSDisableScheduler();
    __OSShutdownDevices(1);
    if (__OSInNandBoot != 0 || __OSInReboot != 0) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic("OSReset.c", 0x40A, "__OSHotReset(): Falied to reset system.\n");
}
void __OSReturnToMenu(u8 arg0) {
    void __OSStopPlayRecord(void);
    s32 __OSUnRegisterStateEvent(void);
    M2C_UNK __DVDPrepareReset(void);
    M2C_UNK __OSReadStateFlags(void *);
    M2C_UNK __OSWriteStateFlags(void *);
    u32 __DVDGetCoverStatus(void);
    s32 __OSGetRTCFlags(s32 *);
    s32 __OSClearRTCFlags(void);
    s32 ESP_InitLib(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 ESP_DiGetTicketView(s32, void *);
    BOOL OSPlayTimeIsLimited(void);
    M2C_UNK __OSGetPlayTime(void *, s32 *, s32 *);
    s32 __OSWriteExpiredFlagIfSet(void);
    s32 OSDisableScheduler(void);
    s32 OSEnableScheduler(void);
    void __OSShutdownDevices(s32);
    u8 flags[0x20];
    s32 expired;
    s32 remain;
    s32 rtc;
    void *ticket;
    u8 result;

    __OSStopPlayRecord();
    __OSUnRegisterStateEvent();
    __DVDPrepareReset();
    __OSReadStateFlags(flags);
    result = flags[6];
    if (__DVDGetCoverStatus() != 2) {
        result = 3;
    } else if (result == 1 && (__OSGetRTCFlags)(&rtc) != 0 && rtc == 0) {
        result = 1;
    } else {
        result = 2;
    }
    flags[6] = result;
    flags[5] = 3;
    flags[7] = arg0;
    __OSClearRTCFlags();
    __OSWriteStateFlags(flags);
    ((void (*)(s32)) OSSetArenaLo)(0x81280000);
    ((void (*)(s32)) OSSetArenaHi)(0x812F0000);
    if (ESP_InitLib() != 0) {
        ReturnToMenuFailed();
    }
    ticket = ((void *(*)(u32, u32)) OSAllocFromMEM1ArenaLo)(0xE0, 0x20);
    if (ticket == NULL) {
        ReturnToMenuFailed();
    }
    memset(ticket, 0, 0xE0);
    if (ESP_DiGetTicketView(0, ticket) == 0 && OSPlayTimeIsLimited() != 0) {
        expired = 0;
        remain = -1;
        __OSGetPlayTime(ticket, &expired, &remain);
        if (remain == 0) {
            __OSWriteExpiredFlagIfSet();
        }
    }
    OSDisableScheduler();
    __OSShutdownDevices(5);
    OSEnableScheduler();
    LaunchSystemMenu();
}

void OSReturnToMenu(void) {
    void OSPanic(const char *, s32, const char *, ...);
    __OSReturnToMenu(0);
    OSPanic("OSReset.c", 0x37F, "OSReturnToMenu(): Falied to boot system menu.\n");
}

void fn_803524D0(void) {
    void OSPanic(const char *, s32, const char *, ...);
    __OSReturnToMenu(1);
    OSPanic("OSReset.c", 0x391, "OSReturnToDataManager(): Falied to boot system menu.\n");
}

/* the strings of OSReturnToSetting, which the game's linker strips */
#pragma push
#pragma force_active on
char OSReset_setting_url_0[] = "Calendar/Calendar_index.html";
char OSReset_setting_url_1[] = "Display/Display_index.html";
char OSReset_setting_url_2[] = "Sound/Sound_index.html";
char OSReset_setting_url_3[] = "Parental_Control/Parental_Control_index.html";
char OSReset_setting_url_4[] = "Internet/Internet_index.html";
char OSReset_setting_url_5[] = "WiiConnect24/Wiiconnect24_index.html";
char OSReset_setting_url_6[] = "Update/Update_index.html";
char OSReset_setting_msg[] = "OSReturnToSetting(): You can't specify %d.  \n";
#pragma pop

void fn_80352510(void) {
    extern s32 __OSInNandBoot;
    extern s32 __OSInReboot;
    s32 __OSClearRTCFlags(void);
    s32 OSDisableScheduler(void);
    M2C_UNK __OSReadStateFlags(void *);
    M2C_UNK __OSWriteStateFlags(void *);
    M2C_UNK __OSLaunchMenu(void);
    M2C_UNK __VISetRGBModeImm(void);
    M2C_UNK __OSInitSTM(void);
    M2C_UNK __OSHotReset(void);
    void OSPanic(const char *, s32, const char *, ...);
    u8 flags[0x20];

    __OSReadStateFlags(flags);
    flags[6] = 2;
    flags[5] = 3;
    __OSClearRTCFlags();
    __OSWriteStateFlags(flags);
    __OSLaunchMenu();
    OSDisableScheduler();
    __VISetRGBModeImm();
    if (__OSInNandBoot != 0 || __OSInReboot != 0) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic("OSReset.c", 0x40A, "__OSHotReset(): Falied to reset system.\n");
    OSPanic("OSReset.c", 0x3F2, "__OSReturnToMenu(): Falied to boot system menu.\n");
}

void fn_803525C0(void) {
    extern s32 __OSInNandBoot;
    extern s32 __OSInReboot;
    M2C_UNK __OSInitSTM(void);
    M2C_UNK __OSHotReset(void);
    void OSPanic(const char *, s32, const char *, ...);

    if (__OSInNandBoot != 0 || __OSInReboot != 0) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic("OSReset.c", 0x40A, "__OSHotReset(): Falied to reset system.\n");
}

u32 OSGetResetCode(void) {
    extern s32 __OSRebootParams[7];

    if (__OSRebootParams[0] != 0) {
        return __OSRebootParams[1] | 0x80000000;
    }
    return *(u32 *) 0xCC003024 >> 3;
}

void OSResetSystem(void) {
    void OSPanic(const char *, s32, const char *, ...);

    OSPanic("OSReset.c", 0x4A1, "OSResetSystem() is obsoleted. It doesn't work any longer.\n");
}

/* the string of OSSetBootDol, which the game's linker strips */
#pragma force_active on
char OSReset_setbootdol_msg[] = "OSSetBootDol() is obsoleted. It doesn't work any longer.\n";

s32 __OSSyncSram(void);

s32 __OSGetRTCFlags(s32 *arg0);

s32 __OSClearRTCFlags(void);

s32 OSDisableScheduler(void);

s32 OSEnableScheduler(void);

void OSCancelThread(void *thread);

s32 __OSInitSTM(void);
void fn_80355370(void);

M2C_UNK __OSHotReset(void);

s32 __OSUnRegisterStateEvent(void);

void __OSStopPlayRecord(void);

M2C_UNK __OSWriteStateFlags(void *arg0);

s32 __OSReadStateFlags(void *arg0);

BOOL OSPlayTimeIsLimited(void);

s32 __OSWriteExpiredFlagIfSet(void);

M2C_UNK __OSGetPlayTime(void *arg0, s32 *arg1, s32 *arg2);

void fn_80357050(s32 arg0);

s32 __PADDisableRecalibration(s32 disable);

void SCInit(void);

void fn_80358D90(M2C_UNK arg0);


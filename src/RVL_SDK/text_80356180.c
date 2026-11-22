/* Functions from 0x80356180 to 0x8035665C: the OS library's private copies of the WiiConnect24 shutdown, scheduler and RTC
   calls that __OSInitNet uses (one file: its .data names them, NWC24iSynchronizeRtcCounter calls NWC24iSetRtcCounter_ =
   fn_80356510). Folded from text_80356180.c, nwc24/NWC24Time.c (Petari) and text_803562E0.c; split off text_8033B550.c
   around the SDK's original files; the declarations are that file's. */
#include "common.h"

extern M2C_UNK Control_804EF140[100];

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED

#endif

u32 SCCheckStatus(void);

#include "stdarg.h"

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

static inline s32 NWC24iOpenResourceManager(const char *path, s32 *fd, s32 flags) {
    s32 IOS_Open(const char *, s32);

    if (fd == NULL) {
        return -3;
    }
    *fd = IOS_Open(path, flags);
    if (*fd < 0) {
        if (*fd == -6) {
            return -0x1D;
        }
        return -0x2A;
    }
    return 0;
}

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

s32 IOS_Open(const char *arg0, s32 arg1);

s32 IOS_Close(s32 arg0);

s32 IOS_IoctlAsync(s32 arg0, s32 arg1, void *arg2, s32 arg3, void *arg4, s32 arg5, void *arg6, s32 arg7);

s32 IOS_Ioctl(s32 arg0, u32 arg1, void *arg2, u32 arg3, void *arg4, u32 arg5);

void OSReport(const char *fmt, ...);

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
efGXColor;
#endif

void OSRegisterShutdownFunction(void *arg0);

s32 OSGetCurrentThread(void);

u64 OSGetTime(void);

/* this file's .data: the names CheckCallingStatus(__FUNCTION__) left behind and the device paths */
#pragma push
#pragma force_active on
char lbl_80435478[] = "NWC24iPrepareShutdown";
#pragma pop
s32 lbl_8056F968 = -1;
/* (mwcc emits this file's .sbss in reverse definition order) */
s32 lbl_805707E4;
s32 lbl_805707E0;
s32 lbl_805707DC;
s32 lbl_805707D8;
s32 lbl_804EF040[8];
s32 lbl_804EF060[8];
s32 lbl_804EF080[8];
s32 lbl_804EF0A0[8];
s32 lbl_804EF0C0[8];
s32 lbl_804EF0E0[8];
s32 SCGetCounterBias(void);
s32 fn_80356510(s32 arg0, s32 arg1);
s32 NWC24iPrepareShutdown(void) {
    void OSRegisterShutdownFunction(void *);
    M2C_UNK fn_80356450();
    extern s32 lbl_804EF040[8];
    extern s32 lbl_8056F968;
    extern s32 lbl_805707D8;
    s32 result;

    result = 0;
    lbl_804EF040[0] = (s32) fn_80356450;
    lbl_804EF040[1] = 0x6E;
    OSRegisterShutdownFunction(lbl_804EF040);
    if (lbl_8056F968 < 0) {
        result = NWC24iOpenResourceManager("/dev/net/kd/request", &lbl_8056F968, 1);
    }
    lbl_805707D8 = 5;
    if (result == 0) {
        result = 1;
    }
    return result;
}

#pragma push
#pragma force_active on
char lbl_804354A4[] = "NWC24SuspendScheduler";
char lbl_804354BC[] = "NWC24ResumeScheduler";
char lbl_804354D4[] = "NWC24iRequestShutdown";
char lbl_804354EC[] = "NWC24Shutdown_: Give up!\n";
char lbl_80435508[] = "NWC24iSetRtcCounter_";
char lbl_80435520[] = "/dev/net/kd/time";
#pragma pop

#pragma push
static inline s32 GetRTC(u32 *rtcCounter) {
    s64 time;
    u32 bias, status;

    do {
        status = SCCheckStatus();
        if (status == 2) {
            return -1;
        }
    } while (status != 0);

    bias = (u32) SCGetCounterBias();
    time = (s64) OSGetTime();
    *rtcCounter = (u32) (time / (*(u32 *) 0x800000F8 / 4) - bias);
    return 0;
}

s32 NWC24iSynchronizeRtcCounter(s32 forceSave) {
    u32 rtc;
    s32 result;

    result = GetRTC(&rtc);
    if (result != 0) {
        return result;
    }

    return fn_80356510(rtc, forceSave ? 1 : 0);
}

#pragma global_optimizer off
s32 NWC24SuspendScheduler(void) {
    s32 IOS_Open(const char *, s32);
    s32 IOS_Close(s32);
    s32 IOS_Ioctl(s32, u32, void *, u32, void *, u32);
    extern s32 lbl_804EF060[8];
    s32 ret;
    s32 fd;
    s32 check;
    s32 closeRet;

    if (OSGetCurrentThread() == 0) {
        check = -1;
    } else {
        check = 0;
    }
    if (check < 0) {
        return check;
    }
    fd = IOS_Open("/dev/net/kd/request", 0);
    if (fd < 0) {
        if (fd == -6) {
            ret = -0x1D;
        } else {
            ret = -0x2A;
        }
    } else {
        ret = 0;
    }
    if (ret >= 0) {
        if (IOS_Ioctl(fd, 1, NULL, 0, lbl_804EF060, 0x20) < 0) {
            ret = -0x2A;
        } else {
            ret = 0;
        }
        if (ret >= 0) {
            ret = lbl_804EF060[0];
        }
        if (IOS_Close(fd) < 0) {
            closeRet = -0x2A;
        } else {
            closeRet = 0;
        }
        if (closeRet < 0) {
            ret = closeRet;
        }
    }
    return ret;
}

#pragma pop

#pragma auto_inline off
s32 fn_803563E0(s32 arg0, s32 arg1) {
    s32 IOS_IoctlAsync(s32, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK);
    s32 fn_80356640(s32 arg0, s32 *arg1);
    extern s32 lbl_804EF080[8];
    extern s32 lbl_804EF0A0[8];
    extern s32 lbl_8056F968;
    extern s32 lbl_805707DC;

    lbl_804EF080[0] = arg0;
    if (IOS_IoctlAsync(lbl_8056F968, 0x28, lbl_804EF080, 0x20, lbl_804EF0A0, 0x20, (void *) fn_80356640, arg1) < 0) {
        return -0x2A;
    }
    lbl_805707DC = 1;
    return 0;
}

s32 fn_80356450(s32 arg0, s32 arg1) {
    void OSReport(const char *, ...);
    extern char l_805707D8;
    extern s32 lbl_805707DC;
    extern s32 lbl_805707E0;
    extern s32 lbl_805707E4;

    if (arg0 != 0) {
        return 1;
    }
    if (lbl_805707E0 != 0) {
        if (lbl_805707DC != 0) {
            return 0;
        }
        if (lbl_805707E4 >= 0) {
            return 1;
        }
        if (lbl_805707D8 > 0) {
            lbl_805707E0 = 0;
            lbl_805707D8--;
        } else {
            OSReport(lbl_804354EC);
            return 1;
        }
    } else if (fn_803563E0(arg1, (s32) &lbl_805707E4) >= 0) {
        lbl_805707E0 = 1;
    }
    return 0;
}

#pragma push
#pragma global_optimizer off
s32 fn_80356510(s32 arg0, s32 arg1) {
    s32 IOS_Open(const char *, s32);
    s32 IOS_Close(s32);
    s32 IOS_Ioctl(s32, u32, void *, u32, void *, u32);
    extern char lbl_80435520[];
    extern s32 lbl_804EF0C0[8];
    extern s32 lbl_804EF0E0[8];
    s32 ret;
    s32 fd;
    s32 check;
    s32 closeRet;

    if (OSGetCurrentThread() == 0) {
        check = -1;
    } else {
        check = 0;
    }
    if (check < 0) {
        return check;
    }
    fd = IOS_Open(lbl_80435520, 0);
    if (fd < 0) {
        if (fd == -6) {
            ret = -0x1D;
        } else {
            ret = -0x2A;
        }
    } else {
        ret = 0;
    }
    if (ret >= 0) {
        lbl_804EF0C0[0] = arg0;
        lbl_804EF0C0[1] = arg1;
        if (IOS_Ioctl(fd, 0x17, lbl_804EF0C0, 0x20, lbl_804EF0E0, 0x20) < 0) {
            ret = -0x2A;
        } else {
            ret = 0;
        }
        if (ret >= 0) {
            ret = lbl_804EF0E0[0];
        }
        if (IOS_Close(fd) < 0) {
            closeRet = -0x2A;
        } else {
            closeRet = 0;
        }
        if (ret >= 0) {
            ret = closeRet;
        }
    }
    return ret;
}
#pragma pop

s32 fn_80356640(s32 arg0, s32 *arg1) {
    extern s32 lbl_805707DC;
    if (arg1 != NULL) {
        *arg1 = arg0;
    }
    lbl_805707DC = 0;
    return 0;
}

static u8 *const ControlPtr_587B0 = (u8 *)Control_804EF140;

/* SI transfer compilation settings. */


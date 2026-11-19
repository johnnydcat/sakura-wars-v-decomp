/* Wii SDK: 0x8034AD00 to 0x8034B5C8. From the Super Mario Galaxy decomp (SMGCommunity/Petari, CC0);
   identical code here (every function in it matches). */
/* names this game's symbols.txt has for these functions */
#define __OSTimeToSystemTime fn_80354A50
#include "revolution/os/OSAlarm.h"
#include "revolution/dvd.h"
#include "revolution/os.h"

BOOL __DVDTestAlarm(const OSAlarm *);
static void DecrementerExceptionHandler(__OSException, OSContext *);
static BOOL OnReset(BOOL, u32);

static struct OSAlarmQueue {
    OSAlarm* head;
    OSAlarm* tail;
} AlarmQueue;

static OSShutdownFunctionInfo ShutdownFunctionInfo = {
    OnReset,
    0xFFFFFFFF,
    0,
    0
};

void __OSInitAlarm(void) {
    if (__OSGetExceptionHandler(8) != DecrementerExceptionHandler) {
        AlarmQueue.head = AlarmQueue.tail = 0;
        __OSSetExceptionHandler(8, DecrementerExceptionHandler);
        OSRegisterShutdownFunction(&ShutdownFunctionInfo);
    }
}

void OSCreateAlarm(OSAlarm* alarm) {
    alarm->handler = 0;
    alarm->tag = 0;
}

static void SetTimer(OSAlarm* alarm) {
    OSTime delta;
    delta = alarm->fire - __OSGetSystemTime();

    if (delta < 0) {
        PPCMtdec(0);
    }
    else if (delta < 0x80000000) {
        PPCMtdec((u32)delta);
    }
    else {
        PPCMtdec(0x7FFFFFFF);
    }
}

void InsertAlarm(OSAlarm* alarm, OSTime fire, OSAlarmHandler handler) {
    OSAlarm* next;
    OSAlarm* prev;

    if (0 < alarm->period) {
        OSTime time = __OSGetSystemTime();
        fire = alarm->start;

        if (alarm->start < time) {
            fire += alarm->period * ((time - alarm->start) / alarm->period + 1);
        }
    }

    alarm->handler = handler;
    alarm->fire = fire;

    for (next = AlarmQueue.head; next; next = next->next) {
        if (next->fire <= fire) {
            continue;
        }

        alarm->prev = next->prev;
        next->prev = alarm;
        alarm->next = next;
        prev = alarm->prev;

        if (prev != 0) {
            prev->next = alarm;
        }
        else {
            AlarmQueue.head = alarm;
            SetTimer(alarm);
        }
        
        return;
    }

    alarm->next = 0;
    prev = AlarmQueue.tail;
    AlarmQueue.tail = alarm;
    alarm->prev = prev;

    if (prev != 0) {
        prev->next = alarm;
    }
    else {
        AlarmQueue.head = AlarmQueue.tail = alarm;
        SetTimer(alarm);
    }
}

void OSSetAlarm(OSAlarm* alarm, OSTime tick, OSAlarmHandler handler) {
    BOOL enabled;
    enabled = OSDisableInterrupts();
    alarm->period = 0;
    InsertAlarm(alarm, __OSGetSystemTime() + tick, handler);
    OSRestoreInterrupts(enabled);
}

void OSSetPeriodicAlarm(OSAlarm* alarm, OSTime start, OSTime period, OSAlarmHandler handler) {
    BOOL enabled;
    enabled = OSDisableInterrupts();
    alarm->period = period;
    alarm->start = __OSTimeToSystemTime(start);
    InsertAlarm(alarm, 0, handler);
    OSRestoreInterrupts(enabled);
}

void OSCancelAlarm(OSAlarm* alarm) {
    OSAlarm* next;
    BOOL enabled;
    enabled = OSDisableInterrupts();

    if (alarm->handler == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }

    next = alarm->next;
    
    if (next == 0) {
        AlarmQueue.tail = alarm->prev;
    }
    else {
        next->prev = alarm->prev;
    }

    if (alarm->prev != 0) {
        alarm->prev->next = next;
    }
    else {
        AlarmQueue.head = next;

        if (next != 0) {
            SetTimer(next);
        }
    }

    alarm->handler = 0;
    OSRestoreInterrupts(enabled);
}

void DecrementerExceptionCallback(register __OSException exception, register OSContext* context) {
    OSAlarm* alarm;
    OSAlarm* next;
    OSAlarmHandler handler;
    OSTime time;
    OSContext exceptionContext;

    time = __OSGetSystemTime();
    alarm = AlarmQueue.head;

    if (alarm == 0) {
        OSLoadContext(context);
    }

    if (time < alarm->fire) {
        SetTimer(alarm);
        OSLoadContext(context);
    }

    next = alarm->next;
    AlarmQueue.head = next;

    if (next == 0) {
        AlarmQueue.tail = 0;
    }
    else {
        next->prev = 0;
    }

    handler = alarm->handler;
    alarm->handler = 0;

    if (0 < alarm->period) {
        InsertAlarm(alarm, 0, handler);
    }

    if (AlarmQueue.head != 0) {
        SetTimer(AlarmQueue.head);
    }

    OSDisableScheduler();
    OSClearContext(&exceptionContext);
    OSSetCurrentContext(&exceptionContext);
    handler(alarm, context);
    OSClearContext(&exceptionContext);
    OSSetCurrentContext(context);
    OSEnableScheduler();
    __OSReschedule();
    OSLoadContext(context);
}

asm void DecrementerExceptionHandler(register __OSException exception, register OSContext* context) {
    nofralloc

    stw r0, 0(context)
    stw r1, 4(context)
    stw r2, 8(context)
    stmw r6, 0x18(context)

    mfspr r0, 0x391
    stw r0, 0x1A8(context)

    mfspr r0, 0x392
    stw r0, 0x1AC(context)

    mfspr r0, 0x393
    stw r0, 0x1B0(context)

    mfspr r0, 0x394
    stw r0, 0x1B4(context)

    mfspr r0, 0x395
    stw r0, 0x1B8(context)

    mfspr r0, 0x396
    stw r0, 0x1BC(context)

    mfspr r0, 0x397
    stw r0, 0x1C0(context)

    stwu r1, -8(r1)
    b DecrementerExceptionCallback
} 

void OSSetAlarmTag(OSAlarm* alarm, u32 tag) {
    alarm->tag = tag;
}

BOOL OnReset(BOOL final, u32 event) {
    OSAlarm* alarm;
    OSAlarm* next;

    if (final) {
        for (alarm = AlarmQueue.head, next = alarm ? alarm->next : 0; alarm; alarm = next, next = alarm ? alarm->next : 0) {
            if (!__DVDTestAlarm(alarm)) {
                OSCancelAlarm(alarm);
            }
        }
    }

    return TRUE;
}

void OSSetAlarmUserData(OSAlarm* alarm, void *userData) {
    alarm->userData = userData;
}

void* OSGetAlarmUserData(const OSAlarm* alarm) {
    return alarm->userData;
}
/* new in this SDK (from the game): alarms a thread owns (tag 0xFFFFFFFF, the thread in userData), which
   OSCancelThread cancels */
void fn_8034B510(OSAlarm* alarm, OSThread* thread) {
    alarm->userData = thread;
    alarm->tag = 0xFFFFFFFF;
}

void fn_8034B520(OSThread* thread) {
    BOOL enabled;
    OSAlarm* alarm;
    OSAlarm* next;

    enabled = OSDisableInterrupts();

    for (alarm = AlarmQueue.head, next = alarm ? alarm->next : 0; alarm; alarm = next, next = alarm ? alarm->next : 0) {
        if (alarm->tag == 0xFFFFFFFF && alarm->userData == thread) {
            OSCancelAlarm(alarm);
        }
    }

    OSRestoreInterrupts(enabled);
}

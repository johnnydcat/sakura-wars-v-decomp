/* Wii SDK: 0x80302E10 to 0x803030AC. From the Super Mario Galaxy decomp (SMGCommunity/Petari, CC0);
   identical code here (every function in it matches); DSPCheckInit..DSPAssertTask added from this SDK. */
#define __DSPHandler fn_80303100
#include "revolution/dsp.h"
#include "revolution/dsp/dsp_debug.h"
#include "revolution/dsp/dsp_task.h"
#include "private/flipper.h"

static BOOL __DSP_init_flag = 0;
extern DSPTaskInfo *__DSP_curr_task;
extern DSPTaskInfo *__DSP_first_task;
extern DSPTaskInfo *__DSP_last_task;
extern DSPTaskInfo *__DSP_tmp_task;

const char* __DSPVersion = "<< RVL_SDK - DSP \trelease build: Feb 27 2009 10:01:57 (0x4302_145) >>";

u32 DSPCheckMailToDSP(void) {
    return ((__DSPRegs[0] & 0x8000) >> 15);
}

u32 DSPCheckMailFromDSP(void) {
    return ((__DSPRegs[2] & 0x8000) >> 15);
}

u32 DSPReadMailFromDSP(void) {
    return ((__DSPRegs[2]) << 16) | __DSPRegs[3];
}

void DSPSendMailToDSP(u32 mail) {
    __DSPRegs[0] = (mail >> 16);
    __DSPRegs[1] = mail;
}

void DSPAssertInt(void) {
    BOOL intr;
    u16 reg;

    intr = OSDisableInterrupts();
    reg = __DSPRegs[5];
    reg = (reg & ~0xA8 | 0x2);
    __DSPRegs[5] = reg;
    OSRestoreInterrupts(intr); 
}

void DSPInit(void) {
    BOOL intr;
    u16 reg;

    __DSP_debug_printf("DSPInit(): Build Date: %s %s\n", "Feb 27 2009", "10:01:57");

    if (__DSP_init_flag == 1) {
        return;
    }

    OSRegisterVersion(__DSPVersion);
    intr = OSDisableInterrupts();
    __OSSetInterruptHandler(7, __DSPHandler);
    __OSUnmaskInterrupts(0x1000000);

    reg = __DSPRegs[5];
    reg = ((reg & ~(0x20 | 0x8 | 0x80)) | 0x800);
    __DSPRegs[5] = reg;

    reg = __DSPRegs[5];
    reg = (reg & ~(0x20 | 0x8 | 0x80 | 0x4));
    __DSPRegs[5] = reg; 

    __DSP_first_task = __DSP_last_task = __DSP_curr_task = __DSP_tmp_task = NULL;
    __DSP_init_flag = 1;
    OSRestoreInterrupts(intr);
}

/* DSPCheckInit, DSPAddTask, DSPCancelTask, DSPAssertTask (this SDK's dsp.c; the game names them by address) */
extern DSPTaskInfo *__DSP_rude_task;
extern BOOL __DSP_rude_task_pending;
void fn_80303870(DSPTaskInfo *task); /* __DSP_insert_task */
void fn_803036E0(DSPTaskInfo *task); /* __DSP_boot_task */

BOOL fn_80302F30(void) {
    return __DSP_init_flag;
}

DSPTaskInfo* fn_80302F40(DSPTaskInfo* task) {
    BOOL old = OSDisableInterrupts();
    fn_80303870(task);
    task->state = 0;
    task->flags = 1;
    OSRestoreInterrupts(old);
    if (task == __DSP_first_task) {
        fn_803036E0(task);
    }
    return task;
}

DSPTaskInfo* fn_80302FB0(DSPTaskInfo* task) {
    BOOL old = OSDisableInterrupts();
    task->flags |= 2;
    OSRestoreInterrupts(old);
    return task;
}

DSPTaskInfo* fn_80302FF0(DSPTaskInfo* task) {
    BOOL old = OSDisableInterrupts();
    if (__DSP_curr_task == task) {
        __DSP_rude_task = task;
        __DSP_rude_task_pending = TRUE;
        OSRestoreInterrupts(old);
        return task;
    }
    if (task->priority < __DSP_curr_task->priority) {
        __DSP_rude_task = task;
        __DSP_rude_task_pending = TRUE;
        if (__DSP_curr_task->state == 1) {
            DSPAssertInt();
        }
        OSRestoreInterrupts(old);
        return task;
    }
    OSRestoreInterrupts(old);
    return NULL;
}

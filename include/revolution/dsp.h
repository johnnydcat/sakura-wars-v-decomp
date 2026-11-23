#ifndef REVOLUTION_DSP_H
#define REVOLUTION_DSP_H
/* Wii SDK DSP library: a DSP task (microcode upload + callbacks) as the task scheduler (dsp_task.c) keeps them.
   Layout from SMGCommunity/Petari libs/RVL_SDK/include/revolution/dsp.h (CC0). */
#include "common.h"

#define DSP_TASK_FLAG_CLEARALL 0x00000000
#define DSP_TASK_FLAG_ATTACHED 0x00000001
#define DSP_TASK_FLAG_CANCEL 0x00000002

#define DSP_TASK_STATE_INIT 0
#define DSP_TASK_STATE_RUN 1
#define DSP_TASK_STATE_YIELD 2
#define DSP_TASK_STATE_DONE 3

typedef void (*DSPCallback)(void *task);

typedef struct DSPTaskInfo {
    /* 0x00 */ volatile u32 state;
    /* 0x04 */ volatile u32 priority;
    /* 0x08 */ volatile u32 flags;
    /* 0x0C */ u16 *iram_mmem_addr;
    /* 0x10 */ u32 iram_length;
    /* 0x14 */ u32 iram_addr;
    /* 0x18 */ u16 *dram_mmem_addr;
    /* 0x1C */ u32 dram_length;
    /* 0x20 */ u32 dram_addr;
    /* 0x24 */ u16 dsp_init_vector;
    /* 0x26 */ u16 dsp_resume_vector;
    /* 0x28 */ DSPCallback init_cb;
    /* 0x2C */ DSPCallback res_cb;
    /* 0x30 */ DSPCallback done_cb;
    /* 0x34 */ DSPCallback req_cb;
    /* 0x38 */ struct DSPTaskInfo *next;
    /* 0x3C */ struct DSPTaskInfo *prev;
    /* 0x40 */ s64 t_context;
    /* 0x48 */ s64 t_task;
} DSPTaskInfo; /* size 0x50 */

#endif

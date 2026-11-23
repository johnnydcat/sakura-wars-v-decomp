/* Functions from 0x80303100 to 0x80303998, split off text_80303100.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
#include "revolution/os.h"
#include "revolution/dsp.h"
DSPTaskInfo *__DSP_curr_task;
DSPTaskInfo *__DSP_first_task;
DSPTaskInfo *__DSP_last_task;
DSPTaskInfo *__DSP_tmp_task;
DSPTaskInfo *__DSP_rude_task;
s32 __DSP_rude_task_pending;

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

s32 DSPCheckMailToDSP(void);

s32 DSPCheckMailFromDSP(void);

s32 DSPReadMailFromDSP(void);

void DSPSendMailToDSP(u32 arg0);

void __DSP_debug_printf(s32 arg0, ...);

void __DSPHandler(s32 interrupt, void *arg1) {
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    void __DSP_exec_task(DSPTaskInfo *,DSPTaskInfo *);
    void __DSP_remove_task(DSPTaskInfo *);
    extern DSPTaskInfo *__DSP_curr_task;
    extern DSPTaskInfo *__DSP_rude_task;
    extern DSPTaskInfo *__DSP_first_task;
    extern DSPTaskInfo *__DSP_last_task;
    OSContext sp8;
    void (*temp_r12)();
    void (*temp_r12_2)();
    void (*temp_r12_3)();
    void (*temp_r12_4)();
    void (*temp_r12_5)(void *);
    void (*temp_r12_6)(void *);
    void (*temp_r12_7)(void *);
    void (*temp_r12_8)(void *);
    void (*temp_r12_9)(void *);
    s32 var_r3;
    u16 temp_r5;
    u32 temp_r0;
    DSPTaskInfo *temp_r3;

    temp_r5 = *(volatile u16 *)0xCC00500A;
    *(volatile u16 *)0xCC00500A = (temp_r5 & ~0x28) | 0x80;
    OSClearContext(&sp8);
    OSSetCurrentContext(&sp8);
    do {

    } while (DSPCheckMailFromDSP() == 0);
    var_r3 = DSPReadMailFromDSP();
    if ((__DSP_curr_task->flags & 2) && ((u32) (var_r3 + 0x232F0000) == 2U)) {
        var_r3 = 0xDCD10003;
    }
    temp_r0 = var_r3 + 0x232F0000;
    switch ((u32)var_r3) {                              /* irregular */
    case 0xDCD10000U:
        __DSP_curr_task->state = 1;
        temp_r12 = __DSP_curr_task->init_cb;
        if (temp_r12 != NULL) {
            temp_r12(__DSP_curr_task);
        }
        break;
    case 0xDCD10001U:
        __DSP_curr_task->state = 1;
        temp_r12_2 = __DSP_curr_task->res_cb;
        if (temp_r12_2 != NULL) {
            temp_r12_2(__DSP_curr_task);
        }
        break;
    case 0xDCD10002U:
        if ((s32) __DSP_rude_task_pending != 0) {
            if (__DSP_curr_task == __DSP_rude_task) {
                DSPSendMailToDSP(0xCDD10003);
                do {

                } while (DSPCheckMailToDSP() != 0);
                __DSP_rude_task = NULL;
                __DSP_rude_task_pending = 0;
                temp_r12_3 = __DSP_curr_task->res_cb;
                if (temp_r12_3 != NULL) {
                    temp_r12_3(__DSP_curr_task);
                }
            } else {
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                __DSP_exec_task(__DSP_curr_task, __DSP_rude_task);
                __DSP_curr_task->state = 2;
                __DSP_curr_task = __DSP_rude_task;
                __DSP_rude_task = NULL;
                __DSP_rude_task_pending = 0;
            }
        } else if (__DSP_curr_task->next == NULL) {
            if (__DSP_curr_task == __DSP_first_task) {
                DSPSendMailToDSP(0xCDD10003);
                do {

                } while (DSPCheckMailToDSP() != 0);
                temp_r12_4 = __DSP_curr_task->res_cb;
                if (temp_r12_4 != NULL) {
                    temp_r12_4(__DSP_curr_task);
                }
            } else {
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                __DSP_exec_task(__DSP_curr_task, __DSP_first_task);
                __DSP_curr_task->state = 2;
                __DSP_curr_task = __DSP_first_task;
            }
        } else {
            DSPSendMailToDSP(0xCDD10001);
            do {

            } while (DSPCheckMailToDSP() != 0);
            __DSP_exec_task(__DSP_curr_task, __DSP_curr_task->next);
            __DSP_curr_task->state = 2;
            __DSP_curr_task = __DSP_curr_task->next;
        }
        break;
    case 0xDCD10003U:
        if ((s32) __DSP_rude_task_pending != 0) {
            if (__DSP_curr_task != __DSP_rude_task) {
                temp_r12_5 = __DSP_curr_task->done_cb;
                if (temp_r12_5 != NULL) {
                    temp_r12_5(__DSP_curr_task);
                }
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                __DSP_exec_task(NULL, __DSP_rude_task);
                __DSP_remove_task(__DSP_curr_task);
                __DSP_curr_task = __DSP_rude_task;
                __DSP_rude_task = NULL;
                __DSP_rude_task_pending = 0;
            } else {
                __DSP_rude_task = NULL;
                __DSP_rude_task_pending = 0;
                goto block_44;
            }
        } else {
block_44:
            if (__DSP_curr_task->next == NULL) {
                if (__DSP_curr_task == __DSP_first_task) {
                    temp_r12_6 = __DSP_curr_task->done_cb;
                    if (temp_r12_6 != NULL) {
                        temp_r12_6(__DSP_curr_task);
                    }
                    DSPSendMailToDSP(0xCDD10002);
                    do {

                    } while (DSPCheckMailToDSP() != 0);
                    __DSP_curr_task->state = 3;
                    __DSP_remove_task(__DSP_curr_task);
                } else {
                    temp_r12_7 = __DSP_curr_task->done_cb;
                    if (temp_r12_7 != NULL) {
                        temp_r12_7(__DSP_curr_task);
                    }
                    DSPSendMailToDSP(0xCDD10001);
                    do {

                    } while (DSPCheckMailToDSP() != 0);
                    __DSP_curr_task->state = 3;
                    __DSP_exec_task(NULL, __DSP_first_task);
                    __DSP_curr_task = __DSP_first_task;
                    __DSP_remove_task(__DSP_last_task);
                }
            } else {
                temp_r12_8 = __DSP_curr_task->done_cb;
                if (temp_r12_8 != NULL) {
                    temp_r12_8(__DSP_curr_task);
                }
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                __DSP_curr_task->state = 3;
                __DSP_exec_task(NULL, __DSP_curr_task->next);
                temp_r3 = (DSPTaskInfo *)(__DSP_curr_task->next);
                __DSP_curr_task = (void *) temp_r3;
                __DSP_remove_task(temp_r3->prev);
            }
        }
        break;
    case 0xDCD10004U:
        temp_r12_9 = __DSP_curr_task->req_cb;
        if (temp_r12_9 != NULL) {
            temp_r12_9(__DSP_curr_task);
        }
        break;
    }
    OSClearContext(&sp8);
    OSSetCurrentContext(arg1);
}
void __DSP_exec_task(DSPTaskInfo *arg0, DSPTaskInfo *arg1) {
if(arg0) {DSPSendMailToDSP((u32)arg0->dram_mmem_addr); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(arg0->dram_length); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(arg0->dram_addr); while(DSPCheckMailToDSP()!=0){}} else {DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}}
DSPSendMailToDSP((u32)arg1->iram_mmem_addr); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(arg1->iram_length); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(arg1->iram_addr); while(DSPCheckMailToDSP()!=0){}
if(((s32)arg1->state)==0) {DSPSendMailToDSP(arg1->dsp_init_vector); while(DSPCheckMailToDSP()!=0){}DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}} else {DSPSendMailToDSP(arg1->dsp_resume_vector); while(DSPCheckMailToDSP()!=0){}DSPSendMailToDSP((u32)arg1->dram_mmem_addr); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(arg1->dram_length); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(arg1->dram_addr); while(DSPCheckMailToDSP()!=0){}}
}

void __DSP_boot_task(DSPTaskInfo *arg0) {
    volatile u32 mail;

    while (!DSPCheckMailFromDSP()) {
    }
    mail = DSPReadMailFromDSP();
    DSPSendMailToDSP(0x80F3A001);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP((u32)arg0->iram_mmem_addr);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(0x80F3C002);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP((u16) arg0->iram_addr);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(0x80F3A002);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(arg0->iram_length);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(0x80F3B002);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(0);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(0x80F3D001);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(arg0->dsp_init_vector);
    while (DSPCheckMailToDSP() != 0) {
    }
    __DSP_debug_printf((s32) "DSP is booting task: 0x%08X\n", arg0);
    __DSP_debug_printf((s32) "__DSP_boot_task()  : IRAM MMEM ADDR: 0x%08X\n", arg0->iram_mmem_addr);
    __DSP_debug_printf((s32) "__DSP_boot_task()  : IRAM DSP ADDR : 0x%08X\n", arg0->iram_addr);
    __DSP_debug_printf((s32) "__DSP_boot_task()  : IRAM LENGTH   : 0x%08X\n", arg0->iram_length);
    __DSP_debug_printf((s32) "__DSP_boot_task()  : DRAM MMEM ADDR: 0x%08X\n", arg0->dram_length);
    __DSP_debug_printf((s32) "__DSP_boot_task()  : Start Vector  : 0x%08X\n", arg0->dsp_init_vector);
}
void __DSP_insert_task(DSPTaskInfo *arg0) {
    extern DSPTaskInfo *__DSP_last_task;
    extern DSPTaskInfo *__DSP_first_task;
    extern DSPTaskInfo *__DSP_curr_task;
    DSPTaskInfo *var_r5 = __DSP_first_task;

    if (var_r5 == NULL) {
        __DSP_curr_task = arg0;
        __DSP_last_task = arg0;
        __DSP_first_task = arg0;
        arg0->prev = NULL;
        arg0->next = NULL;
        return;
    }
    while (var_r5 != NULL) {
        if (arg0->priority < var_r5->priority) {
            arg0->prev = var_r5->prev;
            var_r5->prev = arg0;
            arg0->next = var_r5;
            if (arg0->prev == NULL) {
                __DSP_first_task = arg0;
            } else {
                arg0->prev->next = arg0;
            }
            break;
        }
        var_r5 = var_r5->next;
    }
    if (var_r5 == NULL) {
        __DSP_last_task->next = arg0;
        arg0->next = NULL;
        arg0->prev = __DSP_last_task;
        __DSP_last_task = arg0;
    }
}

/* __DSP_add_task: dead-stripped from the game, but its debug string is in the file's .data */
void __DSP_add_task(DSPTaskInfo *task) {
    if (__DSP_last_task == NULL) {
        __DSP_first_task = __DSP_last_task = __DSP_curr_task = task;
        task->next = task->prev = NULL;
    } else {
        __DSP_last_task->next = task;
        task->next = NULL;
        task->prev = __DSP_last_task;
        __DSP_last_task = task;
    }
    task->state = 0;
    __DSP_debug_printf((s32) "__DSP_add_task() : Added task    : 0x%08X\n", task);
}

void __DSP_remove_task(DSPTaskInfo *task) {
    extern DSPTaskInfo *__DSP_last_task;
    extern DSPTaskInfo *__DSP_first_task;
    extern DSPTaskInfo *__DSP_curr_task;

    task->flags = 0;
    task->state = 3;
    if (__DSP_first_task == task) {
        if (task->next != NULL) {
            __DSP_first_task = task->next;
            task->next->prev = NULL;
        } else {
            __DSP_curr_task = NULL;
            __DSP_last_task = NULL;
            __DSP_first_task = NULL;
        }
    } else if (__DSP_last_task == task) {
        __DSP_last_task = task->prev;
        __DSP_last_task->next = NULL;
        __DSP_curr_task = __DSP_first_task;
    } else {
        __DSP_curr_task = task->next;
        task->prev->next = task->next;
        task->next->prev = task->prev;
    }
}

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;


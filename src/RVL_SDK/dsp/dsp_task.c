/* Functions from 0x80303100 to 0x80303998, split off text_80303100.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80302F40: first parameter of __DSP_boot_task, __DSP_insert_task, __DSP_exec_task, __DSP_add_task */
#define S80302F40_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u16 f24; \
    u16 f26; \
    u8 p28[0x10]; \
    struct S80302F40 *f38; \
    struct S80302F40 *f3C;
typedef struct S80302F40 { S80302F40_MEMBERS } S80302F40;
#define lbl_80570474 __DSP_curr_task
#define lbl_80570470 __DSP_first_task
#define lbl_8057046C __DSP_last_task
#define lbl_80570468 __DSP_tmp_task
#define lbl_80570464 __DSP_rude_task
#define lbl_80570460 __DSP_rude_task_pending
void *lbl_80570474;
void *lbl_80570470;
void *lbl_8057046C;
void *lbl_80570468;
void *lbl_80570464;
s32 lbl_80570460;

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

typedef struct DSPTask {
    volatile u32 state;
    volatile u32 priority;
    volatile u32 flags;
    u8 pad_0C[0x2C];
    struct DSPTask *next;
    struct DSPTask *prev;
} DSPTask;

s32 DSPCheckMailToDSP(void);

s32 DSPCheckMailFromDSP(void);

s32 DSPReadMailFromDSP(void);

void DSPSendMailToDSP(u32 arg0);

void __DSP_debug_printf(s32 arg0, ...);

typedef struct T80303100_lbl_80570474 {
    u8 p0[0x28];
    void (*f28)(void *);
    void (*f2C)(void *);
    void (*f30)(void *);
    void (*f34)(void *);
} T80303100_lbl_80570474;
void __DSPHandler(s32 interrupt, void *arg1) {
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    void __DSP_exec_task(S80302F40 *,void *);
    void __DSP_remove_task(DSPTask *);
    extern void *lbl_80570474;
    extern void *lbl_80570464;
    extern void *lbl_80570470;
    extern void *lbl_8057046C;
    extern s32 lbl_80570460;
    u8 sp8[0x2c8];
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
    S80302F40 *temp_r3;

    temp_r5 = *(volatile u16 *)0xCC00500A;
    *(volatile u16 *)0xCC00500A = (temp_r5 & ~0x28) | 0x80;
    OSClearContext(&sp8);
    OSSetCurrentContext(&sp8);
    do {

    } while (DSPCheckMailFromDSP() == 0);
    var_r3 = DSPReadMailFromDSP();
    if ((((S80302F40 *)lbl_80570474)->f8 & 2) && ((u32) (var_r3 + 0x232F0000) == 2U)) {
        var_r3 = 0xDCD10003;
    }
    temp_r0 = var_r3 + 0x232F0000;
    switch ((u32)var_r3) {                              /* irregular */
    case 0xDCD10000U:
        ((S80302F40 *)lbl_80570474)->f0 = 1;
        temp_r12 = ((T80303100_lbl_80570474 *)lbl_80570474)->f28;
        if (temp_r12 != NULL) {
            temp_r12(lbl_80570474);
        }
        break;
    case 0xDCD10001U:
        ((S80302F40 *)lbl_80570474)->f0 = 1;
        temp_r12_2 = ((T80303100_lbl_80570474 *)lbl_80570474)->f2C;
        if (temp_r12_2 != NULL) {
            temp_r12_2(lbl_80570474);
        }
        break;
    case 0xDCD10002U:
        if ((s32) lbl_80570460 != 0) {
            if ((void *) lbl_80570474 == (void *) lbl_80570464) {
                DSPSendMailToDSP(0xCDD10003);
                do {

                } while (DSPCheckMailToDSP() != 0);
                lbl_80570464 = NULL;
                lbl_80570460 = 0;
                temp_r12_3 = ((T80303100_lbl_80570474 *)lbl_80570474)->f2C;
                if (temp_r12_3 != NULL) {
                    temp_r12_3(lbl_80570474);
                }
            } else {
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                __DSP_exec_task(lbl_80570474, lbl_80570464);
                ((S80302F40 *)lbl_80570474)->f0 = 2;
                lbl_80570474 = lbl_80570464;
                lbl_80570464 = NULL;
                lbl_80570460 = 0;
            }
        } else if ((void *) ((S80302F40 *)lbl_80570474)->f38 == NULL) {
            if ((void *) lbl_80570474 == (void *) lbl_80570470) {
                DSPSendMailToDSP(0xCDD10003);
                do {

                } while (DSPCheckMailToDSP() != 0);
                temp_r12_4 = ((T80303100_lbl_80570474 *)lbl_80570474)->f2C;
                if (temp_r12_4 != NULL) {
                    temp_r12_4(lbl_80570474);
                }
            } else {
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                __DSP_exec_task(lbl_80570474, lbl_80570470);
                ((S80302F40 *)lbl_80570474)->f0 = 2;
                lbl_80570474 = lbl_80570470;
            }
        } else {
            DSPSendMailToDSP(0xCDD10001);
            do {

            } while (DSPCheckMailToDSP() != 0);
            __DSP_exec_task(lbl_80570474, (void *) ((S80302F40 *)lbl_80570474)->f38);
            ((S80302F40 *)lbl_80570474)->f0 = 2;
            lbl_80570474 = (void *) ((S80302F40 *)lbl_80570474)->f38;
        }
        break;
    case 0xDCD10003U:
        if ((s32) lbl_80570460 != 0) {
            if ((void *) lbl_80570474 != (void *) lbl_80570464) {
                temp_r12_5 = ((T80303100_lbl_80570474 *)lbl_80570474)->f30;
                if (temp_r12_5 != NULL) {
                    temp_r12_5(lbl_80570474);
                }
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                __DSP_exec_task(NULL, lbl_80570464);
                __DSP_remove_task(lbl_80570474);
                lbl_80570474 = lbl_80570464;
                lbl_80570464 = NULL;
                lbl_80570460 = 0;
            } else {
                lbl_80570464 = NULL;
                lbl_80570460 = 0;
                goto block_44;
            }
        } else {
block_44:
            if ((void *) ((S80302F40 *)lbl_80570474)->f38 == NULL) {
                if ((void *) lbl_80570474 == (void *) lbl_80570470) {
                    temp_r12_6 = ((T80303100_lbl_80570474 *)lbl_80570474)->f30;
                    if (temp_r12_6 != NULL) {
                        temp_r12_6(lbl_80570474);
                    }
                    DSPSendMailToDSP(0xCDD10002);
                    do {

                    } while (DSPCheckMailToDSP() != 0);
                    ((S80302F40 *)lbl_80570474)->f0 = 3;
                    __DSP_remove_task(lbl_80570474);
                } else {
                    temp_r12_7 = ((T80303100_lbl_80570474 *)lbl_80570474)->f30;
                    if (temp_r12_7 != NULL) {
                        temp_r12_7(lbl_80570474);
                    }
                    DSPSendMailToDSP(0xCDD10001);
                    do {

                    } while (DSPCheckMailToDSP() != 0);
                    ((S80302F40 *)lbl_80570474)->f0 = 3;
                    __DSP_exec_task(NULL, lbl_80570470);
                    lbl_80570474 = lbl_80570470;
                    __DSP_remove_task(lbl_8057046C);
                }
            } else {
                temp_r12_8 = ((T80303100_lbl_80570474 *)lbl_80570474)->f30;
                if (temp_r12_8 != NULL) {
                    temp_r12_8(lbl_80570474);
                }
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                ((S80302F40 *)lbl_80570474)->f0 = 3;
                __DSP_exec_task(NULL, (void *) ((S80302F40 *)lbl_80570474)->f38);
                temp_r3 = (S80302F40 *)(((S80302F40 *)lbl_80570474)->f38);
                lbl_80570474 = (void *) temp_r3;
                __DSP_remove_task(((void *)temp_r3->f3C));
            }
        }
        break;
    case 0xDCD10004U:
        temp_r12_9 = ((T80303100_lbl_80570474 *)lbl_80570474)->f34;
        if (temp_r12_9 != NULL) {
            temp_r12_9(lbl_80570474);
        }
        break;
    }
    OSClearContext(&sp8);
    OSSetCurrentContext(arg1);
}
void __DSP_exec_task(S80302F40 *arg0, void *arg1) {
if(arg0) {DSPSendMailToDSP(arg0->f18); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(arg0->f1C); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(arg0->f20); while(DSPCheckMailToDSP()!=0){}} else {DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}}
DSPSendMailToDSP(((S80302F40 *)arg1)->fC); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(((S80302F40 *)arg1)->f10); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(((S80302F40 *)arg1)->f14); while(DSPCheckMailToDSP()!=0){}
if(((s32)((S80302F40 *)arg1)->f0)==0) {DSPSendMailToDSP(((S80302F40 *)arg1)->f24); while(DSPCheckMailToDSP()!=0){}DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}} else {DSPSendMailToDSP(((S80302F40 *)arg1)->f26); while(DSPCheckMailToDSP()!=0){}DSPSendMailToDSP(((S80302F40 *)arg1)->f18); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(((S80302F40 *)arg1)->f1C); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(((S80302F40 *)arg1)->f20); while(DSPCheckMailToDSP()!=0){}}
}

void __DSP_boot_task(S80302F40 *arg0) {
    volatile u32 mail;

    while (!DSPCheckMailFromDSP()) {
    }
    mail = DSPReadMailFromDSP();
    DSPSendMailToDSP(0x80F3A001);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(arg0->fC);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(0x80F3C002);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP((u16) arg0->f14);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(0x80F3A002);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(arg0->f10);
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
    DSPSendMailToDSP(arg0->f24);
    while (DSPCheckMailToDSP() != 0) {
    }
    __DSP_debug_printf((s32) "DSP is booting task: 0x%08X\n", arg0);
    __DSP_debug_printf((s32) "__DSP_boot_task()  : IRAM MMEM ADDR: 0x%08X\n", arg0->fC);
    __DSP_debug_printf((s32) "__DSP_boot_task()  : IRAM DSP ADDR : 0x%08X\n", arg0->f14);
    __DSP_debug_printf((s32) "__DSP_boot_task()  : IRAM LENGTH   : 0x%08X\n", arg0->f10);
    __DSP_debug_printf((s32) "__DSP_boot_task()  : DRAM MMEM ADDR: 0x%08X\n", arg0->f1C);
    __DSP_debug_printf((s32) "__DSP_boot_task()  : Start Vector  : 0x%08X\n", arg0->f24);
}
void __DSP_insert_task(S80302F40 *arg0) {
    extern void *lbl_8057046C;
    extern void *lbl_80570470;
    extern void *lbl_80570474;
    S80302F40 *var_r5 = lbl_80570470;

    if (var_r5 == NULL) {
        lbl_80570474 = arg0;
        lbl_8057046C = arg0;
        lbl_80570470 = arg0;
        arg0->f3C = NULL;
        arg0->f38 = NULL;
        return;
    }
    while (var_r5 != NULL) {
        if (arg0->f4 < var_r5->f4) {
            arg0->f3C = var_r5->f3C;
            var_r5->f3C = arg0;
            arg0->f38 = var_r5;
            if (arg0->f3C == NULL) {
                lbl_80570470 = arg0;
            } else {
                arg0->f3C->f38 = arg0;
            }
            break;
        }
        var_r5 = var_r5->f38;
    }
    if (var_r5 == NULL) {
        ((S80302F40 *)lbl_8057046C)->f38 = arg0;
        arg0->f38 = NULL;
        arg0->f3C = lbl_8057046C;
        lbl_8057046C = arg0;
    }
}

/* __DSP_add_task: dead-stripped from the game, but its debug string is in the file's .data */
void __DSP_add_task(S80302F40 *task) {
    if (lbl_8057046C == NULL) {
        lbl_80570470 = lbl_8057046C = lbl_80570474 = task;
        task->f38 = task->f3C = NULL;
    } else {
        ((S80302F40 *)lbl_8057046C)->f38 = task;
        task->f38 = NULL;
        task->f3C = lbl_8057046C;
        lbl_8057046C = task;
    }
    task->f0 = 0;
    __DSP_debug_printf((s32) "__DSP_add_task() : Added task    : 0x%08X\n", task);
}

void __DSP_remove_task(DSPTask *task) {
    extern void *lbl_8057046C;
    extern void *lbl_80570470;
    extern void *lbl_80570474;

    task->flags = 0;
    task->state = 3;
    if (lbl_80570470 == task) {
        if (task->next != NULL) {
            lbl_80570470 = task->next;
            task->next->prev = NULL;
        } else {
            lbl_80570474 = NULL;
            lbl_8057046C = NULL;
            lbl_80570470 = NULL;
        }
    } else if (lbl_8057046C == task) {
        lbl_8057046C = task->prev;
        ((DSPTask *) lbl_8057046C)->next = NULL;
        lbl_80570474 = lbl_80570470;
    } else {
        lbl_80570474 = task->next;
        task->prev->next = task->next;
        task->next->prev = task->prev;
    }
}

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;


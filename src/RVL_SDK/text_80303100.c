/* Functions from 0x80303100 to 0x80303998, split off text_80303100.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S___DSP_add_task: first parameter of __DSP_add_task */
#define S___DSP_add_task_MEMBERS \
    u32 f0; \
    u8 p4[0x34]; \
    void *f38; \
    void *f3C;
typedef struct S___DSP_add_task { S___DSP_add_task_MEMBERS } S___DSP_add_task;
/* S80302F40: first parameter of fn_803036E0, fn_80303870 */
#define S80302F40_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x4]; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    u8 p18[0x4]; \
    u32 f1C; \
    u8 p20[0x4]; \
    u16 f24; \
    u8 p26[0x12]; \
    void *f38; \
    void *f3C;
typedef struct S80302F40 { S80302F40_MEMBERS } S80302F40;
/* S80303530: first parameter of fn_80303530 */
#define S80303530_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8; \
    u8 pC[0xC]; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u8 p24[0x14]; \
    void *f38;
typedef struct S80303530 { S80303530_MEMBERS } S80303530;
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

#pragma cplusplus on
struct VSlotsArg {
    virtual void s00();
    virtual void s01(void *);
};
extern "C" { static inline void CallSlot01Arg(void *p, void *a) { ((VSlotsArg *) p)->s01(a); } }
struct VSlots {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(void *, s32, s32);
};
extern "C" { static inline void CallSlot00(void *p) { ((VSlots *) p)->s00(); } }
extern "C" { static inline void CallSlot01(void *p) { ((VSlots *) p)->s01(); } }
extern "C" { static inline void CallSlot20(void *p, void *a, s32 b, s32 c) { ((VSlots *) p)->s20(a, b, c); } }
#pragma cplusplus reset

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

void fn_80303100(s32 interrupt, void *arg1) {
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    void fn_80303530(S80303530 *,void *);
    void fn_80303910(DSPTask *);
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
    void *temp_r3;

    temp_r5 = *(volatile u16 *)0xCC00500A;
    *(volatile u16 *)0xCC00500A = (temp_r5 & ~0x28) | 0x80;
    OSClearContext(&sp8);
    OSSetCurrentContext(&sp8);
    do {

    } while (DSPCheckMailFromDSP() == 0);
    var_r3 = DSPReadMailFromDSP();
    if ((M2C_FIELD(lbl_80570474, u32 *, 0x8) & 2) && ((u32) (var_r3 + 0x232F0000) == 2U)) {
        var_r3 = 0xDCD10003;
    }
    temp_r0 = var_r3 + 0x232F0000;
    switch ((u32)var_r3) {                              /* irregular */
    case 0xDCD10000U:
        M2C_FIELD(lbl_80570474, u32 *, 0x0) = 1;
        temp_r12 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x28);
        if (temp_r12 != NULL) {
            temp_r12(lbl_80570474);
        }
        break;
    case 0xDCD10001U:
        M2C_FIELD(lbl_80570474, u32 *, 0x0) = 1;
        temp_r12_2 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x2C);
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
                temp_r12_3 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x2C);
                if (temp_r12_3 != NULL) {
                    temp_r12_3(lbl_80570474);
                }
            } else {
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                fn_80303530(lbl_80570474, lbl_80570464);
                M2C_FIELD(lbl_80570474, u32 *, 0x0) = 2;
                lbl_80570474 = lbl_80570464;
                lbl_80570464 = NULL;
                lbl_80570460 = 0;
            }
        } else if ((void *) M2C_FIELD(lbl_80570474, void **, 0x38) == NULL) {
            if ((void *) lbl_80570474 == (void *) lbl_80570470) {
                DSPSendMailToDSP(0xCDD10003);
                do {

                } while (DSPCheckMailToDSP() != 0);
                temp_r12_4 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x2C);
                if (temp_r12_4 != NULL) {
                    temp_r12_4(lbl_80570474);
                }
            } else {
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                fn_80303530(lbl_80570474, lbl_80570470);
                M2C_FIELD(lbl_80570474, u32 *, 0x0) = 2;
                lbl_80570474 = lbl_80570470;
            }
        } else {
            DSPSendMailToDSP(0xCDD10001);
            do {

            } while (DSPCheckMailToDSP() != 0);
            fn_80303530(lbl_80570474, (void *) M2C_FIELD(lbl_80570474, void **, 0x38));
            M2C_FIELD(lbl_80570474, u32 *, 0x0) = 2;
            lbl_80570474 = (void *) M2C_FIELD(lbl_80570474, void **, 0x38);
        }
        break;
    case 0xDCD10003U:
        if ((s32) lbl_80570460 != 0) {
            if ((void *) lbl_80570474 != (void *) lbl_80570464) {
                temp_r12_5 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x30);
                if (temp_r12_5 != NULL) {
                    temp_r12_5(lbl_80570474);
                }
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                fn_80303530(NULL, lbl_80570464);
                fn_80303910(lbl_80570474);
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
            if ((void *) M2C_FIELD(lbl_80570474, void **, 0x38) == NULL) {
                if ((void *) lbl_80570474 == (void *) lbl_80570470) {
                    temp_r12_6 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x30);
                    if (temp_r12_6 != NULL) {
                        temp_r12_6(lbl_80570474);
                    }
                    DSPSendMailToDSP(0xCDD10002);
                    do {

                    } while (DSPCheckMailToDSP() != 0);
                    M2C_FIELD(lbl_80570474, u32 *, 0x0) = 3;
                    fn_80303910(lbl_80570474);
                } else {
                    temp_r12_7 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x30);
                    if (temp_r12_7 != NULL) {
                        temp_r12_7(lbl_80570474);
                    }
                    DSPSendMailToDSP(0xCDD10001);
                    do {

                    } while (DSPCheckMailToDSP() != 0);
                    M2C_FIELD(lbl_80570474, u32 *, 0x0) = 3;
                    fn_80303530(NULL, lbl_80570470);
                    lbl_80570474 = lbl_80570470;
                    fn_80303910(lbl_8057046C);
                }
            } else {
                temp_r12_8 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x30);
                if (temp_r12_8 != NULL) {
                    temp_r12_8(lbl_80570474);
                }
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                M2C_FIELD(lbl_80570474, u32 *, 0x0) = 3;
                fn_80303530(NULL, (void *) M2C_FIELD(lbl_80570474, void **, 0x38));
                temp_r3 = M2C_FIELD(lbl_80570474, void **, 0x38);
                lbl_80570474 = (void *) temp_r3;
                fn_80303910(M2C_FIELD(temp_r3, void **, 0x3C));
            }
        }
        break;
    case 0xDCD10004U:
        temp_r12_9 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x34);
        if (temp_r12_9 != NULL) {
            temp_r12_9(lbl_80570474);
        }
        break;
    }
    OSClearContext(&sp8);
    OSSetCurrentContext(arg1);
}
void fn_80303530(S80303530 *arg0, void *arg1) {
if(arg0) {DSPSendMailToDSP(arg0->f18); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(arg0->f1C); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(arg0->f20); while(DSPCheckMailToDSP()!=0){}} else {DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}}
DSPSendMailToDSP(M2C_FIELD(arg1,u32*,12)); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(M2C_FIELD(arg1,u32*,16)); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(M2C_FIELD(arg1,u32*,20)); while(DSPCheckMailToDSP()!=0){}
if(M2C_FIELD(arg1,s32*,0)==0) {DSPSendMailToDSP(M2C_FIELD(arg1,u16*,36)); while(DSPCheckMailToDSP()!=0){}DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}} else {DSPSendMailToDSP(M2C_FIELD(arg1,u16*,38)); while(DSPCheckMailToDSP()!=0){}DSPSendMailToDSP(M2C_FIELD(arg1,u32*,24)); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(M2C_FIELD(arg1,u32*,28)); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(M2C_FIELD(arg1,u32*,32)); while(DSPCheckMailToDSP()!=0){}}
}

void fn_803036E0(S80302F40 *arg0) {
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
void fn_80303870(S80302F40 *arg0) {
    extern void *lbl_8057046C;
    extern void *lbl_80570470;
    extern void *lbl_80570474;
    void *var_r5 = lbl_80570470;

    if (var_r5 == NULL) {
        lbl_80570474 = arg0;
        lbl_8057046C = arg0;
        lbl_80570470 = arg0;
        arg0->f3C = NULL;
        arg0->f38 = NULL;
        return;
    }
    while (var_r5 != NULL) {
        if (arg0->f4 < M2C_FIELD(var_r5, u32 *, 4)) {
            arg0->f3C = M2C_FIELD(var_r5, void **, 0x3C);
            M2C_FIELD(var_r5, void **, 0x3C) = arg0;
            arg0->f38 = var_r5;
            if (arg0->f3C == NULL) {
                lbl_80570470 = arg0;
            } else {
                M2C_FIELD(arg0->f3C, void **, 0x38) = arg0;
            }
            break;
        }
        var_r5 = M2C_FIELD(var_r5, void **, 0x38);
    }
    if (var_r5 == NULL) {
        M2C_FIELD(lbl_8057046C, void **, 0x38) = arg0;
        arg0->f38 = NULL;
        arg0->f3C = lbl_8057046C;
        lbl_8057046C = arg0;
    }
}

/* __DSP_add_task: dead-stripped from the game, but its debug string is in the file's .data */
void __DSP_add_task(S___DSP_add_task *task) {
    if (lbl_8057046C == NULL) {
        lbl_80570470 = lbl_8057046C = lbl_80570474 = task;
        task->f38 = task->f3C = NULL;
    } else {
        M2C_FIELD(lbl_8057046C, void **, 0x38) = task;
        task->f38 = NULL;
        task->f3C = lbl_8057046C;
        lbl_8057046C = task;
    }
    task->f0 = 0;
    __DSP_debug_printf((s32) "__DSP_add_task() : Added task    : 0x%08X\n", task);
}

void fn_80303910(DSPTask *task) {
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


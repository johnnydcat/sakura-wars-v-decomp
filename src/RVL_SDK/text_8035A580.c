/* Functions from 0x8035A580 to 0x8035AB1C, the SDK's AXAlloc.c (voice stacks; its .bss/.sbss start on their own 8-byte boundaries). */
#include "common.h"
#include "cls/S8035D440.h"
/* structs of this unit (struct conversion, hgen) */

extern M2C_UNK Control_804EF140[100];

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

s32 OSDisableInterrupts(void);

M2C_UNK OSRestoreInterrupts(s32 arg0);

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

typedef struct AxVoice {
    struct AxVoice *next;
    struct AxVoice *prev;
    struct AxVoice *next1;
    s32 priority;
    void (*callback)(struct AxVoice *);
    u8 pad14[0xC];
    s32 unk20;
    u8 pad24[0x14];
    u16 unk38;
} AxVoice;

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

static u8 *const ControlPtr_587B0 = (u8 *)Control_804EF140;

extern AxVoice *lbl_804F7500[32];
extern AxVoice *lbl_804F7580[32];
AxVoice *lbl_80570840;

static inline void AxPushFree(AxVoice *vpb) {
    vpb->next = lbl_804F7500[0];
    lbl_804F7500[0] = vpb;
    vpb->priority = 0;
}

static inline AxVoice *AxPopCallback(void) {
    AxVoice *vpb = lbl_80570840;

    if (vpb != NULL) {
        lbl_80570840 = vpb->next1;
    }
    return vpb;
}

s32 fn_8035A580(s32 arg0) {
    return (s32) lbl_804F7500[arg0];
}

void fn_8035A5A0(void) {
    void fn_8035A7E0(AxVoice *);
    AxVoice *vpb;

    for (vpb = AxPopCallback(); vpb != NULL; vpb = AxPopCallback()) {
        if (vpb->priority != 0) {
            if (vpb->callback != NULL) {
                vpb->callback(vpb);
            }
            fn_8035A7E0(vpb);
            AxPushFree(vpb);
        }
    }
}

void fn_8035A650(void) {
    s32 i;

    lbl_80570840 = NULL;
    for (i = 0; i < 32; i++) {
        lbl_804F7580[i] = NULL;
        lbl_804F7500[i] = NULL;
    }
}

void fn_8035A700(void) {
    s32 i;

    lbl_80570840 = NULL;
    for (i = 0; i < 32; i++) {
        lbl_804F7580[i] = NULL;
        lbl_804F7500[i] = NULL;
    }
}

void fn_8035A7B0(AxVoice *vpb) {
    AxPushFree(vpb);
}

void fn_8035A7D0(AxVoice *arg0) {
    arg0->next1 = lbl_80570840;
    lbl_80570840 = arg0;
}

void fn_8035A7E0(AxVoice *vpb);
void fn_8035A7E0(AxVoice *vpb) {
    AxVoice *head;
    AxVoice *tail;
    s32 i;

    i = vpb->priority;
    head = lbl_804F7500[i];
    tail = lbl_804F7580[i];
    if (head == tail) {
        lbl_804F7580[i] = NULL;
        lbl_804F7500[i] = NULL;
        return;
    }
    if (vpb == head) {
        lbl_804F7500[i] = vpb->next;
        vpb->next->prev = NULL;
        return;
    }
    if (vpb == tail) {
        lbl_804F7580[i] = vpb->prev;
        vpb->prev->next = NULL;
        return;
    }
    head = vpb->prev;
    tail = vpb->next;
    head->next = tail;
    tail->prev = head;
}

void fn_8035A870(void *arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_8035D440(void *);
    M2C_UNK level;
    AxVoice *vpb = arg0;

    level = OSDisableInterrupts();
    fn_8035A7E0(vpb);
    if (vpb->unk38 == 1) {
        vpb->unk20 = 1;
    }
    fn_8035D440(vpb);
    AxPushFree(vpb);
    OSRestoreInterrupts(level);
}

AxVoice *fn_8035A8F0(u32 priority, void (*callback)(AxVoice*), s32 context) {
 M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK); void fn_8035D440(void*);
 s32 level;
 AxVoice *v;
 u32 i;
 AxVoice *prev;
 AxVoice **heads, **tails;
 level=OSDisableInterrupts();
 v=lbl_804F7500[0];
 if(v) lbl_804F7500[0]=v->next;
 if(!v) {
 heads=lbl_804F7500+1; tails=lbl_804F7580+1;
 for(i=1;i<priority;i++,heads++,tails++) {
 AxVoice *tail; AxVoice *head=*heads;
 v=NULL;
 if(head) {
 tail=*tails;
 if(head==tail) {*tails=NULL;v=head;*heads=NULL;}
 else if(tail) {prev=tail->prev;v=tail;*tails=prev;prev->next=NULL;}
 }
 if(v) {if(v->unk38==1)v->unk20=1;if(v->callback)v->callback(v);break;}
 }
 }
 if(v) {
 v->next=lbl_804F7500[priority];v->prev=NULL;
 if(v->next) {lbl_804F7500[priority]->prev=v;lbl_804F7500[priority]=v;}
 else {lbl_804F7500[priority]=v;lbl_804F7580[priority]=v;}
 v->priority=priority;v->callback=callback;((S8035D440 *)v)->f14=context;fn_8035D440(v);
 }
 OSRestoreInterrupts(level);return v;
}

void fn_8035AA80(AxVoice *vpb, s32 priority) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_8035A7E0(AxVoice *);
    M2C_UNK level;

    level = OSDisableInterrupts();
    fn_8035A7E0(vpb);
    vpb->next = lbl_804F7500[priority];
    vpb->prev = NULL;
    if (vpb->next != NULL) {
        lbl_804F7500[priority]->prev = vpb;
        lbl_804F7500[priority] = vpb;
    } else {
        lbl_804F7500[priority] = vpb;
        lbl_804F7580[priority] = vpb;
    }
    vpb->priority = priority;
    OSRestoreInterrupts(level);
}

void fn_8035D440(void *arg0);

/* defined after their users: a visible definition changes how the loops of fn_8035A650/fn_8035A700 are unrolled */
AxVoice *lbl_804F7580[32];
AxVoice *lbl_804F7500[32];

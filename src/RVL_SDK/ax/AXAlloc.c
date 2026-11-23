/* Functions from 0x8035A580 to 0x8035AB1C, the SDK's AXAlloc.c (voice stacks; its .bss/.sbss start on their own 8-byte boundaries). */
#include "common.h"
#include "revolution/ax.h"

extern M2C_UNK Control_804EF140[100];

s32 OSDisableInterrupts(void);

M2C_UNK OSRestoreInterrupts(s32 arg0);

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

static u8 *const ControlPtr_587B0 = (u8 *)Control_804EF140;

extern AXVPB *__AXStackHead[32];
extern AXVPB *__AXStackTail[32];
AXVPB *__AXCallbackStack;

static inline void AxPushFree(AXVPB *vpb) {
    vpb->next = __AXStackHead[0];
    __AXStackHead[0] = vpb;
    vpb->priority = 0;
}

static inline AXVPB *AxPopCallback(void) {
    AXVPB *vpb = __AXCallbackStack;

    if (vpb != NULL) {
        __AXCallbackStack = vpb->next1;
    }
    return vpb;
}

s32 __AXGetStackHead(s32 arg0) {
    return (s32) __AXStackHead[arg0];
}

void __AXServiceCallbackStack(void) {
    void __AXRemoveFromStack(AXVPB *);
    AXVPB *vpb;

    for (vpb = AxPopCallback(); vpb != NULL; vpb = AxPopCallback()) {
        if (vpb->priority != 0) {
            if (vpb->callback != NULL) {
                vpb->callback(vpb);
            }
            __AXRemoveFromStack(vpb);
            AxPushFree(vpb);
        }
    }
}

void __AXAllocInit(void) {
    s32 i;

    __AXCallbackStack = NULL;
    for (i = 0; i < 32; i++) {
        __AXStackTail[i] = NULL;
        __AXStackHead[i] = NULL;
    }
}

void __AXAllocQuit(void) {
    s32 i;

    __AXCallbackStack = NULL;
    for (i = 0; i < 32; i++) {
        __AXStackTail[i] = NULL;
        __AXStackHead[i] = NULL;
    }
}

void __AXPushFreeStack(AXVPB *vpb) {
    AxPushFree(vpb);
}

void __AXPushCallbackStack(AXVPB *arg0) {
    arg0->next1 = __AXCallbackStack;
    __AXCallbackStack = arg0;
}

void __AXRemoveFromStack(AXVPB *vpb);
void __AXRemoveFromStack(AXVPB *vpb) {
    AXVPB *head;
    AXVPB *tail;
    s32 i;

    i = vpb->priority;
    head = __AXStackHead[i];
    tail = __AXStackTail[i];
    if (head == tail) {
        __AXStackTail[i] = NULL;
        __AXStackHead[i] = NULL;
        return;
    }
    if (vpb == head) {
        __AXStackHead[i] = vpb->next;
        vpb->next->prev = NULL;
        return;
    }
    if (vpb == tail) {
        __AXStackTail[i] = vpb->prev;
        vpb->prev->next = NULL;
        return;
    }
    head = vpb->prev;
    tail = vpb->next;
    head->next = tail;
    tail->prev = head;
}

void AXFreeVoice(void *arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void __AXSetPBDefault(void *);
    M2C_UNK level;
    AXVPB *vpb = arg0;

    level = OSDisableInterrupts();
    __AXRemoveFromStack(vpb);
    if (vpb->pb.state == 1) {
        vpb->depop = 1;
    }
    __AXSetPBDefault(vpb);
    AxPushFree(vpb);
    OSRestoreInterrupts(level);
}

AXVPB *AXAcquireVoice(u32 priority, AXVoiceCallback callback, s32 context) {
 M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK); void __AXSetPBDefault(void*);
 s32 level;
 AXVPB *v;
 u32 i;
 AXVPB *prev;
 AXVPB **heads, **tails;
 level=OSDisableInterrupts();
 v=__AXStackHead[0];
 if(v) __AXStackHead[0]=v->next;
 if(!v) {
 heads=__AXStackHead+1; tails=__AXStackTail+1;
 for(i=1;i<priority;i++,heads++,tails++) {
 AXVPB *tail; AXVPB *head=*heads;
 v=NULL;
 if(head) {
 tail=*tails;
 if(head==tail) {*tails=NULL;v=head;*heads=NULL;}
 else if(tail) {prev=tail->prev;v=tail;*tails=prev;prev->next=NULL;}
 }
 if(v) {if(v->pb.state==1)v->depop=1;if(v->callback)v->callback(v);break;}
 }
 }
 if(v) {
 v->next=__AXStackHead[priority];v->prev=NULL;
 if(v->next) {__AXStackHead[priority]->prev=v;__AXStackHead[priority]=v;}
 else {__AXStackHead[priority]=v;__AXStackTail[priority]=v;}
 v->priority=priority;v->callback=callback;v->userContext=context;__AXSetPBDefault(v);
 }
 OSRestoreInterrupts(level);return v;
}

void AXSetVoicePriority(AXVPB *vpb, s32 priority) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void __AXRemoveFromStack(AXVPB *);
    M2C_UNK level;

    level = OSDisableInterrupts();
    __AXRemoveFromStack(vpb);
    vpb->next = __AXStackHead[priority];
    vpb->prev = NULL;
    if (vpb->next != NULL) {
        __AXStackHead[priority]->prev = vpb;
        __AXStackHead[priority] = vpb;
    } else {
        __AXStackHead[priority] = vpb;
        __AXStackTail[priority] = vpb;
    }
    vpb->priority = priority;
    OSRestoreInterrupts(level);
}

void __AXSetPBDefault(void *arg0);

/* defined after their users: a visible definition changes how the loops of __AXAllocInit/__AXAllocQuit are unrolled */
AXVPB *__AXStackTail[32];
AXVPB *__AXStackHead[32];

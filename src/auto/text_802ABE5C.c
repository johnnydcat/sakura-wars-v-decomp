/* Functions from 0x802ABE60 to 0x802AC768, split off text_802ABE5C.c around the SDK's original files; the declarations are that file's. */
#include "common.h"

#pragma cplusplus on
struct VJob {
    virtual void slot0();
    virtual void run();
    virtual void slot2();
    virtual void slot3();
    u8 pad4[8];
    u8 unkC;
};
extern "C" {
VJob *fn_802AC0F0(void *);
M2C_UNK OSWakeupThread(void *);
M2C_UNK fn_802AC360(void *);
}
#pragma cplusplus reset

M2C_UNK OSInitThreadQueue(void *);
s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
void *fn_802ABFF0(void *, s32);
void fn_802AC050(void *);

typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
} ListNode;

void fn_802ABE60(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((temp_r4 != NULL) && (M2C_FIELD(temp_r4, void **, 0xE28) == arg0)) {
        M2C_FIELD(temp_r4, void **, 0xE28) = NULL;
    }
    if (*arg0 != NULL) {
        *arg0 = NULL;
    }
}

void *fn_802ABEA0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma opt_propagation off
void *fn_802ABEE0(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK OSInitThreadQueue(void *);
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void *fn_802ABF80(void *, s32);
    void *fn_802ABFF0(void *, s32);
    void fn_802AC050(void *);
    static u8 lbl_804A6538[12];
    static u8 lbl_804A6544[60];
    static s8 lbl_805701D0; /* the guard of the function-local static object (.sbss) */
    u8 *self;

    if (lbl_805701D0 == 0) {
        self = lbl_804A6544;
        fn_80215630(self, fn_802AC050, fn_802ABFF0, 0xC, 3);
        M2C_FIELD(self, s32 *, 0x24) = 0;
        M2C_FIELD(self, u8 *, 0x28) = 0;
        OSInitThreadQueue(self + 0x2C);
        OSInitThreadQueue(self + 0x34);
        __register_global_object(self, fn_802ABF80, lbl_804A6538);
        lbl_805701D0 = 1;
    }
    return lbl_804A6544;
}
void *fn_802ABF80(void *arg0, s32 arg1) {
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_8000D810(void *);
    void *fn_802ABFF0(void *, s32);

    if (arg0 != NULL) {
        fn_80215728(arg0, fn_802ABFF0, 0xC, 3);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_802ABFF0(void *arg0, s32 arg1) {
    M2C_UNK fn_802B1800(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802B1800(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_802AC050(void *arg0) {
    s32 *p = (s32 *) arg0;

    p[0] = 0;
    p[1] = (s32) ((char *) arg0 + 4);
    p[2] = (s32) ((char *) arg0 + 4);
}

void fn_802AC070(void *arg0, void *arg1, s32 arg2) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_802B1930(void *, void **, void *);
    void *sp8;
    s32 level;
    u8 *temp;

    level = OSDisableInterrupts();
    M2C_FIELD(arg1, u8 *, 0xC) = 1;
    temp = (u8 *) arg0 + arg2 * 0xC;
    sp8 = temp + 4;
    fn_802B1930(temp, &sp8, (u8 *) arg1 + 4);
    OSWakeupThread((u8 *) arg0 + 0x2C);
    OSRestoreInterrupts(level);
}

#pragma global_optimizer off
struct VJob *fn_802AC0F0(void *arg0) {
s32 OSDisableInterrupts(); M2C_UNK OSRestoreInterrupts(s32); M2C_UNK fn_802B1890(void *,void **);
void *a;void *b;void *c; s32 irq; s32 level; s32 obj;
irq=OSDisableInterrupts();
level=OSDisableInterrupts();
if(M2C_FIELD(arg0,s32 *,24)==0){OSRestoreInterrupts(level);obj=0;}
else{a=M2C_FIELD(arg0,void **,28);obj=(s32)a-4;fn_802B1890((char *)arg0+24,&a);OSRestoreInterrupts(level);}
if(obj!=0){OSRestoreInterrupts(irq);return (struct VJob *)obj;}
level=OSDisableInterrupts();
if(M2C_FIELD(arg0,s32 *,12)==0){OSRestoreInterrupts(level);obj=0;}
else{b=M2C_FIELD(arg0,void **,16);obj=(s32)b-4;fn_802B1890((char *)arg0+12,&b);OSRestoreInterrupts(level);}
if(obj!=0){OSRestoreInterrupts(irq);return (struct VJob *)obj;}
level=OSDisableInterrupts();
if(M2C_FIELD(arg0,s32 *,0)==0){OSRestoreInterrupts(level);obj=0;}
else{c=M2C_FIELD(arg0,void **,4);obj=(s32)c-4;fn_802B1890((char *)arg0+0,&c);OSRestoreInterrupts(level);}
if(obj!=0){OSRestoreInterrupts(irq);return (struct VJob *)obj;}
OSRestoreInterrupts(irq);return NULL;
}
#pragma global_optimizer reset
s32 fn_802AC250(void *arg0) {
    s32 level;
    s32 result;
    s32 result2;
    s32 result3;
    s32 inner;
    level=OSDisableInterrupts();
    inner=OSDisableInterrupts();
    if(M2C_FIELD(arg0,u32 *,24)==0) {
        OSRestoreInterrupts(inner);
        result=0;
    } else {
        result=M2C_FIELD(arg0,s32 *,28)-4;
        OSRestoreInterrupts(inner);
    }
    if(result) {
        OSRestoreInterrupts(level);
        return result;
    }
    inner=OSDisableInterrupts();
    if(M2C_FIELD(arg0,u32 *,12)==0) {
        OSRestoreInterrupts(inner);
        result2=0;
    } else {
        result2=M2C_FIELD(arg0,s32 *,16)-4;
        OSRestoreInterrupts(inner);
    }
    if(result2) {
        OSRestoreInterrupts(level);
        return result2;
    }
    inner=OSDisableInterrupts();
    if(M2C_FIELD(arg0,u32 *,0)==0) {
        OSRestoreInterrupts(inner);
        result3=0;
    } else {
        result3=M2C_FIELD(arg0,s32 *,4)-4;
        OSRestoreInterrupts(inner);
    }
    if(result3) {
        OSRestoreInterrupts(level);
        return result3;
    }
    OSRestoreInterrupts(level);
    return 0;
}
#pragma cplusplus on
s32 fn_802AC360(void *arg0) {
    VJob *temp_r3;

    temp_r3 = fn_802AC0F0(arg0);
    if (temp_r3 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, VJob **, 0x24) = temp_r3;
    temp_r3->unkC = 0;
    temp_r3->run();
    M2C_FIELD(arg0, VJob **, 0x24) = 0;
    OSWakeupThread((u8 *) arg0 + 0x34);
    return (s32) temp_r3;
}

extern "C" M2C_UNK fn_802B1890(void *, void **);
extern "C" M2C_UNK OSSleepThread(void *);

#pragma opt_strength_reduction off
extern "C" void fn_802AC3E0(void *arg0, VJob *arg1) {
    typedef struct { u32 count; ListNode head; } JobList;
    typedef struct { JobList lists[3]; VJob *current; u8 unk28; u8 pad29[3]; u8 unk2C[8]; u8 unk34[8]; } Self;
    Self *self = (Self *)arg0;
    void *sp8;
    s32 offset;
 s32 level;
 u8 zero;
    VJob *job;
    s32 i;
    ListNode *it;
    ListNode *cur;
    JobList *list;
    level = OSDisableInterrupts();
    if (arg1 == self->current) {
        arg1->slot3();
        while (arg1 == self->current) OSSleepThread(self->unk34);
    } else {
        for(i=0,offset=0,zero=0;i<3;i++,offset+=sizeof(JobList)) {
            list=(JobList *)((u8 *)self+offset);
            for(it=list->head.next;it!=&list->head;) {
                cur=it; it=it->next;
                job=(VJob *)((u8 *)cur-4);
                if(job==arg1) {
                    sp8=cur; fn_802B1890(list,&sp8);
                    job->unkC=zero;
                    job->slot2();
                    break;
                }
            }
        }
    }
    OSRestoreInterrupts(level);
}
#pragma cplusplus reset

void fn_802AC4E0(void *arg0) {
    typedef struct {
        u8 pad0[0x28];
        u8 unk28;
        u8 pad29[3];
        u8 unk2C[4];
    } Self;
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK OSSleepThread(void *);
    s32 fn_802AC250(void *);
    s32 level;
    Self *self = arg0;

    level = OSDisableInterrupts();
    self->unk28 = 0;
    while (fn_802AC250(self) == 0 && self->unk28 == 0) {
        OSSleepThread(self->unk2C);
    }
    OSRestoreInterrupts(level);
}

void fn_802AC550(void *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK OSWakeupThread(void *);
    s32 level;

    level = OSDisableInterrupts();
    M2C_FIELD(arg0, u8 *, 0x28) = 1;
    OSWakeupThread((u8 *) arg0 + 0x2C);
    OSRestoreInterrupts(level);
}

void fn_802AC5A0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x318) = 0;
    M2C_FIELD(arg0, s8 *, 0x31C) = 0;
    M2C_FIELD(arg0, s8 *, 0x31D) = 0;
}

#pragma dont_inline on
void *fn_802AC5C0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void *fn_802ABEE0();
    M2C_UNK OSJoinThread(void *, s32);

    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, u8 *, 0x31D) != 0) {
            M2C_FIELD(arg0, u8 *, 0x31C) = 1;
            fn_802AC550(fn_802ABEE0());
            OSJoinThread(arg0, 0);
            M2C_FIELD(arg0, u8 *, 0x31D) = 0;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_802AC640(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_802ABEE0();
    s32 OSCreateThread(void *, void *, void *, s32, s32, s32, s32);
    M2C_UNK OSJoinThread(void *, s32);
    M2C_UNK OSResumeThread(void *);
    s32 fn_802AC710(void *);

    if (M2C_FIELD(arg0, u8 *, 0x31D) != 0) {
        M2C_FIELD(arg0, u8 *, 0x31C) = 1;
        fn_802AC550(fn_802ABEE0());
        OSJoinThread(arg0, 0);
        M2C_FIELD(arg0, u8 *, 0x31D) = 0;
    }
    if (OSCreateThread(arg0, fn_802AC710, arg0, arg2 + arg3, arg3, arg1, 0) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x318) = arg2;
    M2C_FIELD(arg0, u8 *, 0x31C) = 0;
    M2C_FIELD(arg0, u8 *, 0x31D) = 1;
    OSResumeThread(arg0);
    return 1;
}

s32 fn_802AC710(void *arg0) {
    void *fn_802ABEE0();
    M2C_UNK fn_802AC360(void *);

    while (M2C_FIELD(arg0, u8 *, 0x31C) == 0) {
        fn_802AC4E0(fn_802ABEE0());
        if (M2C_FIELD(arg0, u8 *, 0x31C) != 0) {
            break;
        }
        fn_802AC360(fn_802ABEE0());
    }
    return 0;
}


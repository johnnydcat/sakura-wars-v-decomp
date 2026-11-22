/* Functions from 0x802ABE60 to 0x802AC768, split off text_802ABE5C.c around the SDK's original files; the declarations are that file's. */
#include "common.h"



typedef struct InterruptState802ACF70 { s32 level; } InterruptState802ACF70;



typedef struct PrioLink802AF530 {
    struct PrioLink802AF530 *next;
    struct PrioLink802AF530 *prev;
} PrioLink802AF530;
static inline PrioLink802AF530 *FindPrioPos802AF530(PrioLink802AF530 *head, u8 *obj) {
    PrioLink802AF530 *p = head;
    while (p != head->next) {
        PrioLink802AF530 *prev = p->prev;
        if (M2C_FIELD(prev, s32 *, -0x54) <= M2C_FIELD(obj, s32 *, 0xA8)) {
            break;
        }
        p = prev;
    }
    return p;
}


typedef struct VoiceParamsScalar28 {
    u32 word0, word1, word2, word3, word4, word5, word6, word7;
    u16 value0, value1, value2, value3;
} VoiceParamsScalar28;
static inline void CopyVoiceParams(VoiceParamsScalar28 *dst, const VoiceParamsScalar28 *src) {
dst->word0=src->word0;
dst->word1=src->word1;
dst->word2=src->word2;
dst->word3=src->word3;
dst->word4=src->word4;
dst->word5=src->word5;
dst->word6=src->word6;
dst->word7=src->word7;
dst->value0=src->value0;
dst->value1=src->value1;
dst->value2=src->value2;
dst->value3=src->value3;
}


typedef struct VoiceParams28 {
    u32 words[8];
    u16 values[4];
} VoiceParams28;

typedef struct ArchivePair { u32 a; u32 b; } ArchivePair;

typedef struct UnkElem18 {
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    f32 e;
    f32 f;
} UnkElem18;

static inline void UnkElem18_set(UnkElem18 *self, f32 one, f32 zero) {
    self->a = one;
    self->b = one;
    self->c = zero;
    self->d = zero;
    self->e = zero;
    self->f = zero;
}

static inline void UnkElem18_init(UnkElem18 *self) {
    self->a = 1.0f;
    self->b = 1.0f;
    self->c = 0.0f;
    self->d = 0.0f;
    self->e = 0.0f;
    self->f = 0.0f;
}

#pragma cplusplus on
struct VObj {
    virtual void slot0();
    virtual void slot1(s32);
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
};
extern "C" M2C_UNK Shutdown__Q44nw4r3snd6detail10BasicSoundFv(void *);
extern "C" M2C_UNK fn_8029CEC0(void *, void *);
extern "C" void fn_802B1960(s32, s32);
extern "C" M2C_UNK OSLockMutex(s32);
extern "C" M2C_UNK OSUnlockMutex(s32);
extern "C" s32 GetVoiceOutCount__Q44nw4r3snd6detail10BasicSoundCFv(void *);
extern "C" s32 Prepare__Q44nw4r3snd6detail9WsdPlayerFPCviQ54nw4r3snd6detail9WsdPlayer15StartOffsetTypeiiPCQ54nw4r3snd6detail9WsdPlayer11WsdCallbackUl(void *, s32, s32, s32, s32, s32, s32, s32);
#pragma cplusplus reset

extern u8 lbl_80415EF8[];

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
} Row803D75B0;

typedef struct {
    u32 signature;
    u16 byteOrder;
    u16 version;
    u32 fileSize;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
} ArchiveHeader;

typedef struct {
    void *unk0;
    void *unk4;
} ArchiveReader;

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

static inline s32 Sched_front(void *list) {
    s32 level = OSDisableInterrupts();
    s32 result;
    if (M2C_FIELD(list, u32 *, 0) == 0) {
        OSRestoreInterrupts(level);
        return 0;
    }
    result = M2C_FIELD(list, s32 *, 4) - 4;
    OSRestoreInterrupts(level);
    return result;
}

static inline void *Sched_list(void *self, s32 i) {
    return (u8 *) self + i * 0xC;
}

static inline void *Sched_ctor(u8 *self) {
    fn_80215630(self, fn_802AC050, fn_802ABFF0, 0xC, 3);
    M2C_FIELD(self, s32 *, 0x24) = 0;
    M2C_FIELD(self, u8 *, 0x28) = 0;
    OSInitThreadQueue(self + 0x2C);
    OSInitThreadQueue(self + 0x34);
    return self;
}

extern const Row803D75B0 lbl_803D75B0[];
extern const u16 lbl_803D7AB0[];
extern const f32 *lbl_80415EE8[];
extern const f32 lbl_805751B8;
extern const f32 lbl_805751BC;
extern const f32 lbl_805751C0;
extern const f32 lbl_805751D4;
extern const f32 lbl_805751D8;
extern const f32 lbl_805751DC;
extern const f32 lbl_805751E0;
extern const f32 lbl_805751E4;
extern f32 lbl_80575180;
extern f32 lbl_80575184;
extern f32 lbl_80575190;
extern f32 lbl_805751A0;
extern f32 lbl_805751A8;
extern f32 lbl_805751AC;
extern f32 lbl_805751B0;
u32 __cvt_fp2unsigned(f32);
f32 fn_802AF870(f32);
f32 fn_802AF8D0(void *, f32);
f32 fn_802AF9B0(s32 *, f32);
#define VOL_U16(x) ((u16) ((x) <= lbl_80575184 ? 0 : (__cvt_fp2unsigned(lbl_805751B0 * (x)) < 0xFFFF ? __cvt_fp2unsigned(lbl_805751B0 * (x)) : 0xFFFF)))
static inline u16 VolToU16(f32 x) {
    u16 r;

    if (x <= 0.0f) {
        r = 0;
    } else {
        r = __cvt_fp2unsigned(lbl_805751B0 * x) < 0xFFFF ? __cvt_fp2unsigned(lbl_805751B0 * x) : 0xFFFF;
    }
    return r;
}

static inline f32 ClampF32(f32 x, f32 lo, f32 hi) {
    if (x > hi) {
        return hi;
    }
    if (x < lo) {
        return lo;
    }
    return x;
}

static inline f32 LookupRatio(const f32 *table, f32 x) {
    f32 half = x * lbl_805751C0;
    f32 scaled = lbl_805751D4 * half;

    return ClampF32(table[(s32) (lbl_805751C0 + scaled)], lbl_805751D8, lbl_805751BC);
}

typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
} ListNode;

typedef struct {
    u32 count;
    u32 unk4;
    ListNode head;
} NodeList;

static inline ListNode *ListBegin(NodeList *list) {
    return list->head.next;
}

static inline ListNode *ListEnd(NodeList *list) {
    return &list->head;
}

typedef void Ret802ACCB0;
static inline void ListCallAll(ListNode *end) {
    Ret802ACCB0 Update__Q44nw4r3snd6detail5VoiceFv(void *);
    ListNode *it;
    ListNode *cur;

    for (it = end->next; it != end;) {
        cur = it;
        it = it->next;
        Update__Q44nw4r3snd6detail5VoiceFv((char *) cur - 0xFC);
    }
}

static inline s32 ClampIndex(s32 x) {
    if (x > 0x7F) {
        return 0x7F;
    }
    return x < 0 ? 0 : x;
}

static inline s32 GetPriority(void *obj) {
    return ClampIndex(M2C_FIELD(obj, u8 *, 0x98) + M2C_FIELD(obj, s32 *, 0x50));
}

static inline ListNode *FindByPriority(ListNode *end, s32 prio) {
    ListNode *it;

    for (it = end->next; it != end; it = it->next) {
        if (prio < GetPriority((u8 *) it - 0xF0)) {
            break;
        }
    }
    return it;
}

static inline void *ArchiveSectionStart(void **out, void *header) {
    u32 offset = ((ArchiveHeader *) header)->unk10;
    *out = NULL;
    return (void *) (offset + (u32) header);
}

static inline s32 IsValidArchiveHeader(ArchiveHeader *header) {
    if (header->signature != 0x52574152) {
        return 0;
    }
    if (header->version < 0x100) {
        return 0;
    }
    return header->version <= 0x100;
}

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

#pragma push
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
#pragma pop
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
#pragma dont_inline on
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
#pragma dont_inline reset

#pragma cplusplus on
extern "C" M2C_UNK fn_802B1890(void *, void **);
extern "C" M2C_UNK OSSleepThread(void *);
static inline void Sched_unlink(void *list, ListNode *node, VJob *job) {
    void *sp8 = node;
    fn_802B1890(list, &sp8);
    job->unkC = 0;
    job->slot2();
}
#pragma push
#pragma opt_lifetimes on
#pragma opt_strength_reduction off
#pragma opt_propagation off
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
#pragma pop
#pragma global_optimizer reset
#pragma cplusplus reset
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

#pragma optimize_for_size on
u8 * __ct__Q44nw4r3snd6detail5VoiceFv(u8 *arg0);
#pragma optimize_for_size reset

#pragma push
#pragma opt_strength_reduction off
void * __dt__Q44nw4r3snd6detail5VoiceFv(void *arg0, s32 arg1);
#pragma pop
void InitParam__Q44nw4r3snd6detail5VoiceFiiPFPQ44nw4r3snd6detail5VoiceQ54nw4r3snd6detail5Voice19VoiceCallbackStatusPv_vPv(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void StopFinished__Q44nw4r3snd6detail5VoiceFv(void *arg0);

#pragma opt_lifetimes off
void Calc__Q44nw4r3snd6detail5VoiceFv(void *arg0);
#pragma opt_lifetimes reset

Ret802ACCB0 Update__Q44nw4r3snd6detail5VoiceFv(void *arg0);

#pragma push
#pragma opt_propagation off
s32 Acquire__Q44nw4r3snd6detail5VoiceFiiiPFPQ44nw4r3snd6detail5VoiceQ54nw4r3snd6detail5Voice19VoiceCallbackStatusPv_vPv(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5);
#pragma pop
#pragma push
#pragma global_optimizer off
void Free__Q44nw4r3snd6detail5VoiceFv(void *arg0);
s32 OSDisableInterrupts();
void *fn_802AF000();
#pragma pop

void fn_802AD280(void *arg0, void *arg1, s32 arg2);

#pragma dont_inline reset

#pragma cplusplus reset
#pragma global_optimizer reset
void Start__Q44nw4r3snd6detail5VoiceFv(void *arg0);

void Stop__Q44nw4r3snd6detail5VoiceFv(void *arg0);

void Pause__Q44nw4r3snd6detail5VoiceFb(void *arg0, u8 arg1);

s32 GetFormat__Q44nw4r3snd6detail5VoiceCFv(void *arg0);

void SetVolume__Q44nw4r3snd6detail5VoiceFf(void *arg0, f32 farg0);

void SetVeVolume__Q44nw4r3snd6detail5VoiceFff(void *arg0, f32 farg0, f32 farg1);

void SetPitch__Q44nw4r3snd6detail5VoiceFf(void *arg0, f32 farg0);

void SetPanMode__Q44nw4r3snd6detail5VoiceFQ34nw4r3snd7PanMode(void *arg0, s32 arg1);

void SetPanCurve__Q44nw4r3snd6detail5VoiceFQ34nw4r3snd8PanCurve(void *arg0, s32 arg1);

void SetPan__Q44nw4r3snd6detail5VoiceFf(void *arg0, f32 farg0);

void SetSurroundPan__Q44nw4r3snd6detail5VoiceFf(void *arg0, f32 farg0);

void SetLpfFreq__Q44nw4r3snd6detail5VoiceFf(void *arg0, f32 farg0);

void SetBiquadFilter__Q44nw4r3snd6detail5VoiceFif(void *arg0, s32 arg1, f32 farg0);

void SetRemoteFilter__Q44nw4r3snd6detail5VoiceFi(void *arg0, s32 arg1);

void SetOutputLine__Q44nw4r3snd6detail5VoiceFi(void *arg0, s32 arg1);

void SetMainOutVolume__Q44nw4r3snd6detail5VoiceFf(void *arg0, f32 farg0);

void SetMainSend__Q44nw4r3snd6detail5VoiceFf(void *arg0, f32 farg0);

void SetFxSend__Q44nw4r3snd6detail5VoiceFQ34nw4r3snd6AuxBusf(void *arg0,s32 arg1,f32 farg0);

void SetRemoteOutVolume__Q44nw4r3snd6detail5VoiceFif(void *arg0,s32 arg1,f32 farg0);

#pragma opt_lifetimes off
void SetVoiceOutParam__Q44nw4r3snd6detail5VoiceFiRCQ34nw4r3snd13VoiceOutParam(void *arg0,s32 arg1,const void *arg2);
#pragma opt_lifetimes reset
void SetPriority__Q44nw4r3snd6detail5VoiceFi(void *arg0, s32 arg1);
void *fn_802AF000();

void UpdateVoicesPriority__Q44nw4r3snd6detail5VoiceFv(void *arg0);

void SetAdpcmLoop__Q44nw4r3snd6detail5VoiceFiPCQ44nw4r3snd6detail14AdpcmLoopParam(void *arg0, s32 arg1, s32 arg2);

s32 GetCurrentPlayingSample__Q44nw4r3snd6detail5VoiceCFv(void *arg0);
M2C_UNK GetCurrentPlayingSample__Q44nw4r3snd6detail7AxVoiceCFv();

#pragma use_lmw_stmw off
void SetLoopStart__Q44nw4r3snd6detail5VoiceFiPCvUl(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw off
void SetLoopEnd__Q44nw4r3snd6detail5VoiceFiPCvUl(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SetLoopFlag__Q44nw4r3snd6detail5VoiceFb(void *arg0, s32 arg1);

#pragma use_lmw_stmw off
void StopAtPoint__Q44nw4r3snd6detail5VoiceFiPCvUl(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void SetVoiceType__Q44nw4r3snd6detail5VoiceFQ54nw4r3snd6detail7AxVoice9VoiceType(void *arg0, s32 arg1);

void CalcAxVe__Q44nw4r3snd6detail5VoiceFv(void *arg0);
M2C_UNK fn_802939F0();
f32 fn_80293C10();

#pragma opt_lifetimes off
u32 CalcAxMix__Q44nw4r3snd6detail5VoiceFv(void *arg0);
#pragma opt_lifetimes reset

#pragma dont_inline on
void ResetDelta__Q44nw4r3snd6detail5VoiceFv(void *arg0);

void AxVoiceCallbackFunc__Q44nw4r3snd6detail5VoiceFPQ44nw4r3snd6detail7AxVoiceQ54nw4r3snd6detail7AxVoice21AxVoiceCallbackStatusPv(void *arg0, s32 arg1, void *input);

#pragma fp_contract off
void TransformDpl2Pan__Q44nw4r3snd6detail5VoiceFPfPfff(void *arg0, f32 *arg1, f32 *arg2, f32 farg0, f32 farg1);

#pragma dont_inline off
#pragma opt_lifetimes off
void CalcMixParam__Q44nw4r3snd6detail5VoiceFiiPQ54nw4r3snd6detail7AxVoice8MixParamPQ54nw4r3snd6detail7AxVoice14RemoteMixParam(void *arg0, s32 arg1, s32 idx, void *arg3, void *arg4);
M2C_UNK fn_802939F0();
s32 fn_80294240();
#pragma opt_lifetimes reset
#pragma dont_inline reset
void InvalidateWaveData__Q44nw4r3snd6detail5VoiceFPCvPCv(void *arg0, u32 arg1, u32 arg2);

#pragma dont_inline reset

void InvalidateData__Q44nw4r3snd6detail5VoiceFPCvPCv(void);

void * fn_802AF000(void);

void * fn_802AF080(void *arg0, s32 arg1);

s32 fn_802AF0F0(s32 arg0, s32 arg1);

void fn_802AF100(u8 *arg0, u8 *arg1, u32 arg2);

#pragma opt_loop_invariants off
#pragma opt_lifetimes off
void * fn_802AF1B0(u8 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma opt_lifetimes reset
void fn_802AF370(u8 *arg0, u8 *arg1);

#pragma push
#pragma opt_common_subs off
void fn_802AF410(void *arg0);
s32 OSDisableInterrupts();
#pragma pop
void fn_802AF4C0(void *arg0);

#pragma opt_lifetimes off
void fn_802AF530(u8 *arg0, u8 *arg1);
#pragma opt_lifetimes reset
#pragma global_optimizer off
void fn_802AF640(void *arg0, u32 arg1);
#pragma global_optimizer reset

f32 fn_802AF6C0(s32 arg0);

f32 fn_802AF870(f32 farg0);

f32 fn_802AF8D0(void *arg0, f32 arg1);

#pragma global_optimizer off
f32 fn_802AF9B0(s32 *arg0, f32 arg1);
#pragma global_optimizer reset
u16 fn_802AFA50(f32 arg0);

void fn_802AFAE0(s32 arg0, u16 *arg1, u16 *arg2, u16 *arg3, u16 *arg4, u16 *arg5);

u32 fn_802AFB40(void);

s32 fn_802AFB70(s32 arg0, s32 arg1, s32 arg2);

void fn_802AFBA0(ArchiveReader *arg0, ArchiveHeader *arg1);

#pragma dont_inline on
s32 fn_802AFC20(const void *arg0, s32 arg1);
#pragma dont_inline reset
#pragma scheduling on
void fn_802AFCB0(void ** __restrict arg0, void * __restrict arg1);
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset

void fn_802AFCD0(s32 *arg0, s32 arg1);

s32 GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(s32, s32, s32);
s32 fn_802AFEB0(s32 *, s32 *, s32);
s32 fn_802AFCE0(void **arg0, void *arg1, s32 arg2);

s32 fn_802AFEB0(s32 *arg0, s32 *arg1, s32 arg2);

void * fn_802AFF20(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_802AFF90(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" s32 fn_802AFFD0(VObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

#pragma cplusplus on
extern "C" void fn_802B0070(VObj *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

void * fn_802B0110(void *arg0, s32 arg1);

void fn_802B0150(s32 arg0);

void fn_802B0160(s32 arg0);

void fn_802B0170(void *arg0);

s32 fn_802B0260(void *arg0);

void fn_802B0280(void *arg0);

s32 fn_802B0290(s32 arg0);

s32 fn_802B02A0(s32 arg0);

u8 fn_802B02B0(void *arg0);

M2C_UNK * fn_802B02C0(void);
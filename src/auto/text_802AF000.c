/* Functions from 0x802AF000 to 0x802B02C8, split off text_802ABE5C.c around the SDK's original files; the declarations are that file's. */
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

void fn_802ABE60(void **arg0);

void * fn_802ABEA0(void *arg0, s32 arg1);

#pragma push
#pragma opt_propagation off
void * fn_802ABEE0(void);
#pragma pop
void * fn_802ABF80(void *arg0, s32 arg1);

void * fn_802ABFF0(void *arg0, s32 arg1);

void fn_802AC050(void *arg0);

void fn_802AC070(void *arg0, void *arg1, s32 arg2);
s32 OSDisableInterrupts();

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
extern "C" void fn_802AC3E0(void *arg0, VJob *arg1);
#pragma pop
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus reset
s32 fn_802AC250(void *arg0);
void fn_802AC4E0(void *arg0);
s32 OSDisableInterrupts();

void fn_802AC550(void *arg0);
s32 OSDisableInterrupts();

void fn_802AC5A0(void *arg0);

#pragma dont_inline on
void * fn_802AC5C0(void *arg0, s32 arg1);
void *fn_802ABEE0();

s32 fn_802AC640(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void *fn_802ABEE0();

s32 fn_802AC710(void *arg0);
void *fn_802ABEE0();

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

void *fn_802AF000(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    void *fn_802AF080(void *, s32);
    struct Lists {
        u8 unk0;
        s32 unk4;
        void *unk8;
        void *unkC;
        s32 unk10;
        void *unk14;
        void *unk18;
    };
    extern struct Lists lbl_804A658C;
    extern u8 lbl_804A6580[];
    extern s8 lbl_805701D8;
    void *list2;
    void *list1;

    if (lbl_805701D8 == 0) {
        lbl_804A658C.unk0 = 0;
        lbl_804A658C.unk4 = 0;
        list1 = &lbl_804A658C.unk8;
        lbl_804A658C.unk8 = list1;
        lbl_804A658C.unkC = list1;
        lbl_804A658C.unk10 = 0;
        list2 = &lbl_804A658C.unk14;
        lbl_804A658C.unk14 = list2;
        lbl_804A658C.unk18 = list2;
        __register_global_object(&lbl_804A658C, fn_802AF080, lbl_804A6580);
        lbl_805701D8 = 1;
    }
    return &lbl_804A658C;
}

void *fn_802AF080(void *arg0, s32 arg1) {
    M2C_UNK fn_802B1800(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        if ((char *) arg0 + 0x10 != NULL) {
            fn_802B1800((char *) arg0 + 0x10, 0);
        }
        if ((char *) arg0 + 4 != NULL) {
            fn_802B1800((char *) arg0 + 4, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_802AF0F0(s32 arg0, s32 arg1) {
    return arg1 * 0x104;
}

void fn_802AF100(u8 *arg0, u8 *arg1, u32 arg2) {
    u8 *__ct__Q44nw4r3snd6detail5VoiceFv(u8 *);
    M2C_UNK fn_802B1930(void *, void **, void *);
    void *sp8;
    void *list;
    u32 count;
    u8 *p;
    u32 i;
    u8 *temp;

    if (*arg0 == 0) {
        p = arg1;
        count = arg2 / 0x104;
        i = 0;
        if (count != 0) {
            list = arg0 + 0x14;
            for (; i < count; i++) {
                temp = p;
                if (p != NULL) {
                    temp = __ct__Q44nw4r3snd6detail5VoiceFv(p);
                }
                sp8 = list;
                fn_802B1930(arg0 + 0x10, &sp8, temp + 0xFC);
                p += 0x104;
            }
        }
        *arg0 = 1;
    }
}

#pragma opt_loop_invariants off
#pragma opt_lifetimes off
void *fn_802AF1B0(u8 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
s32 Acquire__Q44nw4r3snd6detail5VoiceFiiiPFPQ44nw4r3snd6detail5VoiceQ54nw4r3snd6detail5Voice19VoiceCallbackStatusPv_vPv(void *, s32,s32,s32,s32,s32);
s32 fn_8029B430(void);
M2C_UNK fn_8029B520(s32,void *);
M2C_UNK fn_802B1930(void *,void **,void *);
struct Iterator { ListNode *value; } iter;
ListNode *pos;
s32 outer; s32 count; u8 *obj; u8 *node; u8 *end;
ListNode *prev;
u8 *arg0=self;
outer=OSDisableInterrupts();
if (M2C_FIELD(arg0,s32 *,0x10)==0) {
count=0;
if (M2C_FIELD(arg0,s32 *,0x10)==0) {
obj=M2C_FIELD(arg0,u8 **,8)-0xFC;
if(M2C_FIELD(M2C_FIELD(arg0,u8 **,8),s32 *,-0x54)>arg3) count=0;
else {
count=M2C_FIELD(obj,s32 *,0x8C)*M2C_FIELD(obj,s32 *,0x90);
Stop__Q44nw4r3snd6detail5VoiceFv(obj);
Free__Q44nw4r3snd6detail5VoiceFv(obj);
if(M2C_FIELD(obj,void **,0x94)!=0)
((void (*)(void *,s32,s32))M2C_FIELD(obj,void **,0x94))(obj,2,M2C_FIELD(obj,s32 *,0x98));
}
}
if(count==0){OSRestoreInterrupts(outer);return 0;}
}
obj=M2C_FIELD(arg0,u8 **,0x14)-0xFC;
if(!Acquire__Q44nw4r3snd6detail5VoiceFiiiPFPQ44nw4r3snd6detail5VoiceQ54nw4r3snd6detail5Voice19VoiceCallbackStatusPv_vPv(obj,arg1,arg2,arg3,arg4,arg5)){OSRestoreInterrupts(outer);return 0;}
M2C_FIELD(obj,s32 *,0xA8)=(u8)arg3;
count=OSDisableInterrupts();
node=obj+0xFC;
fn_802B1960((s32)arg0+0x10,(s32)node);
iter.value=(ListNode *)(arg0+8);
while(iter.value!=M2C_FIELD(arg0,ListNode **,8)){
prev=iter.value->prev;
if(M2C_FIELD(prev,s32 *,-0x54)<=M2C_FIELD(obj,s32 *,0xA8))break;
iter=*(struct Iterator *)&prev;
}
pos=iter.value;
fn_802B1930(arg0+4,(void**)&pos,node);
OSRestoreInterrupts(count);
end=arg0+8;
while(node!=end){
u8 *cur=node-0xFC;
if(M2C_FIELD(node,s32 *,-0x54)<=1)break;
if(M2C_FIELD(node,s32 *,-0x54)!=255)UpdateVoicesPriority__Q44nw4r3snd6detail5VoiceFv(cur);
node=M2C_FIELD(node,u8 **,0);
}
fn_8029B520(fn_8029B430(),obj);
OSRestoreInterrupts(outer);
return obj;
}
#pragma opt_lifetimes reset
void fn_802AF370(u8 *arg0, u8 *arg1) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 fn_8029B430(void);
    M2C_UNK fn_8029B550(s32, void *);
    M2C_UNK fn_802B1930(void *, void **, void *);
    void *sp8;
    s32 level;
    s32 level2;
    u8 *node;

    level = OSDisableInterrupts();
    fn_8029B550(fn_8029B430(), arg1);
    level2 = OSDisableInterrupts();
    node = arg1 + 0xFC;
    fn_802B1960((s32) arg0 + 4, (s32) node);
    sp8 = arg0 + 0x14;
    fn_802B1930(arg0 + 0x10, &sp8, node);
    OSRestoreInterrupts(level2);
    OSRestoreInterrupts(level);
}

#pragma push
#pragma opt_common_subs off
void fn_802AF410(void *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void StopFinished__Q44nw4r3snd6detail5VoiceFv(void *);
    void Calc__Q44nw4r3snd6detail5VoiceFv(void *);
    Ret802ACCB0 Update__Q44nw4r3snd6detail5VoiceFv(void *);
    void **it;
    void **end;
    void **cur;
    s32 level;
    void **it2;

    end = (void **) ((char *) arg0 + 8);
    for (it2 = *end; it2 != end;) {
        cur = it2;
        it2 = *it2;
        StopFinished__Q44nw4r3snd6detail5VoiceFv((char *) cur - 0xFC);
    }
    for (it = *(void ***) ((char *) arg0 + 8); it != (void **) ((char *) arg0 + 8);) {
        cur = it;
        it = *it;
        Calc__Q44nw4r3snd6detail5VoiceFv((char *) cur - 0xFC);
    }
    level = OSDisableInterrupts();
    arg0 = (char *) arg0 + 8;
    for (it = *(void ***) arg0; it != arg0;) {
        cur = it;
        it = *it;
        Update__Q44nw4r3snd6detail5VoiceFv((char *) cur - 0xFC);
    }
    OSRestoreInterrupts(level);
}
#pragma pop
void fn_802AF4C0(void *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void ResetDelta__Q44nw4r3snd6detail5VoiceFv(void *);
    s32 level;
    u8 *next;
    u8 *cur;
    u8 *end;

    level = OSDisableInterrupts();
    end = (u8 *) arg0 + 8;
    next = *(u8 **) end;
    while (next != end) {
        cur = next;
        next = *(u8 **) next;
        ResetDelta__Q44nw4r3snd6detail5VoiceFv(cur - 0xFC);
    }
    OSRestoreInterrupts(level);
}

#pragma opt_lifetimes off
void fn_802AF530(u8 *arg0, u8 *arg1) {
    typedef struct Link {
        struct Link *next;
        struct Link *prev;
    } Link;
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_802B1930(void *, void **, void *);
    s32 outer;
    s32 level1;
    s32 level2;
    u8 *node;
    void *it1;
    void *it2;
    struct Iterator { Link *value; } iter;

    outer = OSDisableInterrupts();
    level1 = OSDisableInterrupts();
    node = arg1 + 0xFC;
    fn_802B1960((s32) arg0 + 4, (s32) node);
    it1 = arg0 + 0x14;
    fn_802B1930(arg0 + 0x10, &it1, node);
    OSRestoreInterrupts(level1);
    level2 = OSDisableInterrupts();
    fn_802B1960((s32) arg0 + 0x10, (s32) node);
    iter.value = (Link *) (arg0 + 8);
    while (iter.value != ((Link *) (arg0 + 8))->next) {
        Link *prev = iter.value->prev;
        if (M2C_FIELD(prev, s32 *, -0x54) <= M2C_FIELD(arg1, s32 *, 0xA8)) {
            break;
        }
        iter = *(struct Iterator *)&prev;
    }
    it2 = iter.value;
    fn_802B1930(arg0 + 4, &it2, node);
    OSRestoreInterrupts(level2);
    {
        u8 *end = arg0 + 8;
        while (node != end) {
            u8 *obj = node - 0xFC;
            if (M2C_FIELD(node, s32 *, -0x54) <= 1) {
                break;
            }
            if (M2C_FIELD(node, s32 *, -0x54) != 0xFF) {
                UpdateVoicesPriority__Q44nw4r3snd6detail5VoiceFv(obj);
            }
            node = M2C_FIELD(node, u8 **, 0);
        }
    }
    OSRestoreInterrupts(outer);
}
#pragma opt_lifetimes reset
#pragma global_optimizer off
void fn_802AF640(void *arg0, u32 arg1) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 u8 *next; u32 f; u8 *cur; s32 level;
 level=OSDisableInterrupts(); next=M2C_FIELD(arg0,u8 **,8);
 while((u32)next != (u32)arg0+8) {
  cur=next; next=*(u8**)next;
  f=cur[-0x60];
  if(f) { f=*(u16*)(cur-0x5A); f|=arg1; *(u16*)(cur-0x5A)=f; }
 }
 OSRestoreInterrupts(level);
}
#pragma global_optimizer reset

f32 fn_802AF6C0(s32 arg0) {
    extern const f32 lbl_803D5660[];
    extern const f32 lbl_803D5690[];
    f32 r;
    s32 n;
    s32 q;

    r = lbl_805751B8;
    n = 0;
    while (arg0 < 0) {
        arg0 += 0xC00;
        n--;
    }
    while (arg0 >= 0xC00) {
        arg0 -= 0xC00;
        n++;
    }
    while (n > 0) {
        r *= lbl_805751BC;
        n--;
    }
    while (n < 0) {
        r *= lbl_805751C0;
        n++;
    }
    q = arg0 / 256;
    arg0 = arg0 % 256;
    if (q != 0) {
        r *= lbl_803D5660[q];
    }
    if (arg0 != 0) {
        return r * lbl_803D5690[arg0];
    }
    return r;
}

f32 fn_802AF870(f32 farg0) {
    extern const f32 lbl_803D5A90[];
    extern const f32 lbl_805751C4;
    extern const f32 lbl_805751C8;
    extern const f32 lbl_805751CC;
    f32 v;
    s32 idx;

    v = farg0 > lbl_805751C4 ? lbl_805751C4 : (farg0 < lbl_805751C8 ? lbl_805751C8 : farg0);
    idx = (s32) (lbl_805751CC * v) + 0x388;
    return lbl_803D5A90[idx];
}

f32 fn_802AF8D0(void *arg0, f32 arg1) {
    extern const f32 lbl_805751D0;
    f32 x = ClampF32(arg1, lbl_805751D0, lbl_805751B8);
    const f32 *table = lbl_80415EE8[*(s32 *)arg0];
    f32 sum = lbl_805751B8 + x;
    f32 scaled = lbl_805751D4 * (sum * lbl_805751C0);
    f32 value = table[(s32) (lbl_805751C0 + scaled)];

    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        value /= table[0x80];
    }
    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        return ClampF32(value, lbl_805751D8, lbl_805751B8);
    }
    return ClampF32(value, lbl_805751D8, lbl_805751BC);
}

#pragma global_optimizer off
f32 fn_802AF9B0(s32 *arg0, f32 arg1) {
 f32 x = ClampF32(arg1, lbl_805751D8, lbl_805751BC);
 f32 scaled;
 arg1 = x * lbl_805751C0;
 scaled = lbl_805751D4 * arg1;
 return ClampF32(lbl_80415EE8[*arg0][(s32)(lbl_805751C0 + scaled)], lbl_805751D8, lbl_805751BC);
}
#pragma global_optimizer reset
u16 fn_802AFA50(f32 arg0) {
    f32 x = ClampF32(arg0, lbl_805751D8, lbl_805751B8);

    if (x < lbl_805751DC) {
        return 0x50;
    }
    if (x >= lbl_805751E0) {
        return 0x3E80;
    }
    return lbl_803D7AB0[(s32) ((x - lbl_805751DC) / lbl_805751E4)];
}

void fn_802AFAE0(s32 arg0, u16 *arg1, u16 *arg2, u16 *arg3, u16 *arg4, u16 *arg5) {
    s32 i = ClampIndex(arg0);

    *arg1 = lbl_803D75B0[i].unk0;
    *arg2 = lbl_803D75B0[i].unk2;
    *arg3 = lbl_803D75B0[i].unk4;
    *arg4 = lbl_803D75B0[i].unk6;
    *arg5 = lbl_803D75B0[i].unk8;
}

u32 fn_802AFB40(void)
{
  extern u32 lbl_8056F5D0;
  u32 temp_r0;
  lbl_8056F5D0 = (lbl_8056F5D0 * 0x19660D) + 0x3C6EF35F;
  temp_r0 = lbl_8056F5D0;
  lbl_8056F5D0 = temp_r0;
  return temp_r0 >> 0x10U;
}

s32 fn_802AFB70(s32 arg0, s32 arg1, s32 arg2) {
    s32 result;

    if (arg0 == 1) {
        return arg1 + arg2;
    }
    result = 0;
    if (arg0 == 0) {
        result = arg1;
    }
    return result;
}

void fn_802AFBA0(ArchiveReader *arg0, ArchiveHeader *arg1) {
    arg0->unk0 = NULL;
    arg0->unk4 = NULL;
    if (IsValidArchiveHeader(arg1)) {
        u32 second = arg1->unk18 + (u32) arg1;
        u32 first = arg1->unk10 + (u32) arg1;

        arg0->unk0 = (void *) first;
        arg0->unk4 = (void *) second;
    }
}

#pragma dont_inline on
s32 fn_802AFC20(const void *arg0, s32 arg1) {
    s32 fn_802AFB70(s32, s32, s32);
    struct Entry {
        u8 a;
        s32 b;
    } e;
    s32 s;
    u8 *p;

    p = *(u8 *const *) arg0;
    if (p == NULL) {
        return 0;
    }
    s = ((const s32 *) arg0)[1];
    if (s == 0) {
        return 0;
    }
    if (arg1 < 0) {
        return 0;
    }
    if ((u32) arg1 >= M2C_FIELD(p, u32 *, 8)) {
        return 0;
    }
    e = *(struct Entry *) (p + arg1 * 0xC + 0xC);
    return fn_802AFB70(e.a, e.b, s);
}
#pragma dont_inline reset
#pragma scheduling on
void fn_802AFCB0(void ** __restrict arg0, void * __restrict arg1) {
    *arg0 = NULL;
    if (((u32 *) arg1)[4] + (u32) arg1 != 0) {
        *arg0 = (char *) (((u32 *) arg1)[4] + (u32) arg1) + 8;
    }
}
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset

void fn_802AFCD0(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

s32 GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(s32, s32, s32);
s32 fn_802AFEB0(s32 *, s32 *, s32);
s32 fn_802AFCE0(void **arg0, void *arg1, s32 arg2) {
 s32 mode;
 u8 *out;
 s32 *entries;
 s32 i;
 u8 *base;
 switch (*(u8 *)*arg0) {
 case 2: mode=3; break;
 case 1: mode=1; break;
 case 0: mode=2; break;
 default: mode=3; break;
 }
 M2C_FIELD(arg1,s32*,0)=mode;
 M2C_FIELD(arg1,s32*,8)=M2C_FIELD(*arg0,u8*,2);
 M2C_FIELD(arg1,s32*,12)=(M2C_FIELD(*arg0,u8*,3)<<16)+M2C_FIELD(*arg0,u16*,4);
 M2C_FIELD(arg1,u8*,4)=M2C_FIELD(*arg0,u8*,1)!=0;
 M2C_FIELD(arg1,s32*,16)=GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(0,M2C_FIELD(*arg0,s32*,8),mode);
 M2C_FIELD(arg1,s32*,20)=GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(0,M2C_FIELD(*arg0,s32*,12),mode)+1;
 out=(u8*)arg1+24;
 i=0;
 base=*arg0;
 entries=(s32*)(M2C_FIELD(base,s32*,16)+(u32)base);
 for (;i<M2C_FIELD(*arg0,u8*,2);out+=0x34,entries++,i++) {
 if(i<2) {
 u8 *entry=(u8*)(*entries+(u32)*arg0);
 s32 offset=M2C_FIELD(entry,s32*,4);
 if(offset) {
 u8 *src=(u8*)(offset+(u32)*arg0);
 M2C_FIELD(out,ArchivePair*,4)=M2C_FIELD(src,ArchivePair*,0);
M2C_FIELD(out,ArchivePair*,12)=M2C_FIELD(src,ArchivePair*,8);
M2C_FIELD(out,ArchivePair*,20)=M2C_FIELD(src,ArchivePair*,16);
M2C_FIELD(out,ArchivePair*,28)=M2C_FIELD(src,ArchivePair*,24);
M2C_FIELD(out,u16*,36)=M2C_FIELD(src,u16*,32);
M2C_FIELD(out,u16*,38)=M2C_FIELD(src,u16*,34);
M2C_FIELD(out,u16*,40)=M2C_FIELD(src,u16*,36);
M2C_FIELD(out,u16*,42)=M2C_FIELD(src,u16*,38);
M2C_FIELD(out,u16*,44)=M2C_FIELD(src,u16*,40);
M2C_FIELD(out,u16*,46)=M2C_FIELD(src,u16*,42);
M2C_FIELD(out,u16*,48)=M2C_FIELD(src,u16*,44);

 }
 *(s32*)out=fn_802AFEB0((s32*)arg0,(s32*)entry,arg2);
 }
 }
 return 1;
}

s32 fn_802AFEB0(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 flag;
    s32 base;
    s32 hdr;

    flag = arg2 == 0;
    if (arg2 == 0) {
        arg2 = *arg0;
    }
    hdr = *arg0;
    switch (M2C_FIELD(hdr, u8 *, 6)) {
    case 0:
        base = M2C_FIELD(hdr, s32 *, 0x14) + arg2;
        if (flag) {
            base += 8;
        }
        break;
    case 1:
        base = M2C_FIELD(hdr, s32 *, 0x14);
        break;
    default:
        return 0;
    }
    return *arg1 + base;
}

void *fn_802AFF20(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK __ct__Q44nw4r3snd6detail10BasicSoundFii(void *, s32, s32);
    void *__ct__Q44nw4r3snd6detail9WsdPlayerFv(void *);

    __ct__Q44nw4r3snd6detail10BasicSoundFii(arg0, arg2, arg3);
    M2C_FIELD(arg0, void **, 0) = lbl_80415EF8;
    __ct__Q44nw4r3snd6detail9WsdPlayerFv((char *) arg0 + 0x110);
    M2C_FIELD(arg0, s32 *, 0x228) = 0;
    M2C_FIELD(arg0, s32 *, 0x22C) = arg1;
    M2C_FIELD(arg0, u8 *, 0x230) = 0;
    return arg0;
}

void *fn_802AFF90(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_802AFFD0(VObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    arg0->slot6();
    if (Prepare__Q44nw4r3snd6detail9WsdPlayerFPCviQ54nw4r3snd6detail9WsdPlayer15StartOffsetTypeiiPCQ54nw4r3snd6detail9WsdPlayer11WsdCallbackUl((char *) arg0 + 0x110, arg1, arg2, arg3, arg4, GetVoiceOutCount__Q44nw4r3snd6detail10BasicSoundCFv(arg0), arg5, arg6) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 0x230) = 1;
    return 1;
}

#pragma cplusplus on
extern "C" void fn_802B0070(VObj *arg0) {
    s32 temp_r31;
    s32 temp_r30;

    Shutdown__Q44nw4r3snd6detail10BasicSoundFv(arg0);
    temp_r30 = M2C_FIELD(arg0, s32 *, 0x22C);
    temp_r31 = temp_r30 + 0x10;
    OSLockMutex(temp_r31);
    if (M2C_FIELD(temp_r30, s32 *, 4) == 0) {
        OSUnlockMutex(temp_r31);
        return;
    }
    fn_802B1960(temp_r30 + 4, (s32) arg0 + 0xF0);
    arg0->slot1(-1);
    fn_8029CEC0((void *) temp_r30, arg0);
    OSUnlockMutex(temp_r31);
}
#pragma cplusplus reset

#pragma cplusplus reset

void *fn_802B0110(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void fn_802B0150(s32 arg0) {
    M2C_UNK SetChannelPriority__Q44nw4r3snd6detail9WsdPlayerFi(s32);
    SetChannelPriority__Q44nw4r3snd6detail9WsdPlayerFi(arg0 + 0x110);
}

void fn_802B0160(s32 arg0) {
    M2C_UNK SetReleasePriorityFix__Q44nw4r3snd6detail9WsdPlayerFb(s32);
    SetReleasePriorityFix__Q44nw4r3snd6detail9WsdPlayerFb(arg0 + 0x110);
}

void fn_802B0170(void *arg0) {
    typedef struct {
        char *p;
    } Iter;
    typedef struct {
        u8 pad[4];
        s32 list;
        Iter head;
    } Queue;
    M2C_UNK fn_802B1930(void *, void **, void *);
    Iter pos;
    s32 lock;
    Queue *list;
    s32 prio;
    s32 node;
    Iter it;

    prio = GetPriority(arg0);
    list = M2C_FIELD(arg0, Queue **, 0x22C);
    lock = (s32) list + 0x10;
    OSLockMutex(lock);
    node = (s32) arg0 + 0xF0;
    fn_802B1960((s32) &list->list, node);
    for (it = list->head; (Iter *) it.p != &list->head; it.p = *(char **) it.p) {
        if (prio < GetPriority(it.p - 0xF0)) {
            break;
        }
    }
    pos = it;
    fn_802B1930(&list->list, (void **) &pos, (void *) node);
    OSUnlockMutex(lock);
}

s32 fn_802B0260(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x228) != 0;
}

void fn_802B0280(void *arg0) {
    M2C_UNK fn_802B02E0(s32);
    fn_802B02E0(M2C_FIELD(arg0, s32 *, 0x228));
}

s32 fn_802B0290(s32 arg0) {
    return arg0 + 0x110;
}

s32 fn_802B02A0(s32 arg0) {
    return arg0 + 0x110;
}

u8 fn_802B02B0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x230);
}

M2C_UNK *fn_802B02C0(void) {
    extern M2C_UNK lbl_805701E0;
    return &lbl_805701E0;
}
/* Functions from 0x802ABE5C to 0x802B02D0, found by decomp-toolkit. */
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
extern "C" M2C_UNK fn_80299A20(void *);
extern "C" M2C_UNK fn_8029CEC0(void *, void *);
extern "C" void fn_802B1960(s32, s32);
extern "C" M2C_UNK fn_803519D0(s32);
extern "C" M2C_UNK fn_80351AB0(s32);
extern "C" s32 fn_80299C00(void *);
extern "C" s32 fn_802B0810(void *, s32, s32, s32, s32, s32, s32, s32);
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
M2C_UNK fn_803545C0(void *);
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
u32 fn_802158B4(f32);
f32 fn_802AF870(f32);
f32 fn_802AF8D0(void *, f32);
f32 fn_802AF9B0(s32 *, f32);
#define VOL_U16(x) ((u16) ((x) <= lbl_80575184 ? 0 : (fn_802158B4(lbl_805751B0 * (x)) < 0xFFFF ? fn_802158B4(lbl_805751B0 * (x)) : 0xFFFF)))
static inline u16 VolToU16(f32 x) {
    u16 r;

    if (x <= lbl_80575184) {
        r = 0;
    } else {
        r = fn_802158B4(lbl_805751B0 * x) < 0xFFFF ? fn_802158B4(lbl_805751B0 * x) : 0xFFFF;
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
    Ret802ACCB0 fn_802ACCB0(void *);
    ListNode *it;
    ListNode *cur;

    for (it = end->next; it != end;) {
        cur = it;
        it = it->next;
        fn_802ACCB0((char *) cur - 0xFC);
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
    extern u8 lbl_804A6538[12];
    extern u8 lbl_804A6544[60];
    extern s8 lbl_805701D0;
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
    fn_803545C0((u8 *) arg0 + 0x2C);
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
    fn_803545C0((u8 *) arg0 + 0x34);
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
extern "C" void fn_802AC3E0(void *arg0, VJob *arg1) {
    typedef struct {
        u32 count;
        ListNode head;
    } JobList;
    typedef struct {
        JobList lists[3];
        VJob *current;
        u8 unk28;
        u8 pad29[3];
        u8 unk2C[8];
        u8 unk34[8];
    } Self;
    Self *self = (Self *) arg0;
    void *sp8;
    s32 level;
    VJob *job;
    s32 i;
    ListNode *it;
    ListNode *cur;
    JobList *list;

    level = OSDisableInterrupts();
    if (arg1 == self->current) {
        arg1->slot3();
        while (arg1 == self->current) {
            OSSleepThread(self->unk34);
        }
    } else {
        for (i = 0; i < 3; i++) {
            list = &self->lists[i];
            for (it = list->head.next; it != &list->head;) {
                cur = it;
                it = it->next;
                job = (VJob *) ((u8 *) cur - 4);
                if (job == arg1) {
                    sp8 = cur;
                    fn_802B1890(list, &sp8);
                    job->unkC = 0;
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
    M2C_UNK fn_803545C0(void *);
    s32 level;

    level = OSDisableInterrupts();
    M2C_FIELD(arg0, u8 *, 0x28) = 1;
    fn_803545C0((u8 *) arg0 + 0x2C);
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
    M2C_UNK fn_80353F50(void *, s32);

    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, u8 *, 0x31D) != 0) {
            M2C_FIELD(arg0, u8 *, 0x31C) = 1;
            fn_802AC550(fn_802ABEE0());
            fn_80353F50(arg0, 0);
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
    s32 fn_80353A10(void *, void *, void *, s32, s32, s32, s32);
    M2C_UNK fn_80353F50(void *, s32);
    M2C_UNK fn_803540A0(void *);
    s32 fn_802AC710(void *);

    if (M2C_FIELD(arg0, u8 *, 0x31D) != 0) {
        M2C_FIELD(arg0, u8 *, 0x31C) = 1;
        fn_802AC550(fn_802ABEE0());
        fn_80353F50(arg0, 0);
        M2C_FIELD(arg0, u8 *, 0x31D) = 0;
    }
    if (fn_80353A10(arg0, fn_802AC710, arg0, arg2 + arg3, arg3, arg1, 0) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x318) = arg2;
    M2C_FIELD(arg0, u8 *, 0x31C) = 0;
    M2C_FIELD(arg0, u8 *, 0x31D) = 1;
    fn_803540A0(arg0);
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
u8 *fn_802AC770(u8 *arg0) {
    extern u8 lbl_80415ED4[];
f32 zero=0.0f;
f32 one=1.0f;
    UnkElem18 *p;

    p = (UnkElem18 *) (arg0 + 0x44);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, void **, 8) = lbl_80415ED4;
    ((UnkElem18 *)(arg0+0x2C))->a=one;
((UnkElem18 *)(arg0+0x2C))->b=one;
((UnkElem18 *)(arg0+0x2C))->c=zero;
((UnkElem18 *)(arg0+0x2C))->d=zero;
((UnkElem18 *)(arg0+0x2C))->e=zero;
((UnkElem18 *)(arg0+0x2C))->f=zero;
    if (p < (UnkElem18 *)(arg0 + 0x8C)) {
    for (; p < (UnkElem18 *)(arg0 + 0x8C); p++) {
        p->a=one;
p->b=one;
p->c=zero;
p->d=zero;
p->e=zero;
p->f=zero;
    }
    }
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, u8 *, 0x9C) = 0;
    M2C_FIELD(arg0, u8 *, 0x9D) = 0;
    M2C_FIELD(arg0, u8 *, 0x9E) = 0;
    M2C_FIELD(arg0, u8 *, 0x9F) = 0;
    M2C_FIELD(arg0, u16 *, 0xA2) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    return arg0;
}
#pragma optimize_for_size reset

#pragma push
#pragma opt_strength_reduction off
void *fn_802AC840(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    s32 fn_802976A0(void);
    M2C_UNK fn_80297B50(s32, s32);
    extern u8 lbl_80415ED4[];
    s32 off;
    s32 off2;
    s32 i;
    s32 j;
    s32 temp;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 8) = lbl_80415ED4;
        for (i = 0, off = 0; i < 2; i++, off += 16) {
            for (j = 0, off2 = 0; j < 4; j++, off2 += 4) {
                temp = M2C_FIELD(off2 + (off + (s32) arg0), s32 *, 0xC);
                if (temp != 0) {
                    fn_80297B50(fn_802976A0(), temp);
                }
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma pop
void fn_802AC8F0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x8C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x90) = arg2;
    M2C_FIELD(arg0, s32 *, 0x94) = arg3;
    M2C_FIELD(arg0, s32 *, 0x98) = arg4;
    M2C_FIELD(arg0, u16 *, 0xA2) = 0;
    M2C_FIELD(arg0, u8 *, 0x9F) = 0;
    M2C_FIELD(arg0, u8 *, 0xA0) = 0;
    M2C_FIELD(arg0, u8 *, 0x9E) = 0;
    M2C_FIELD(arg0, u8 *, 0xA1) = 0;
    M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xEC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xF0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xB4) = 1.0f;
    M2C_FIELD(arg0, u8 *, 0xA5) = 0;
    M2C_FIELD(arg0, f32 *, 0xB8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xAC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xB0) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xBC) = 1;
    M2C_FIELD(arg0, f32 *, 0xC0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xC4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xC8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xCC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xD4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xD8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xDC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xE0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xE4) = 1.0f;
    M2C_FIELD(arg0, u8 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
}

void fn_802AC980(void *arg0) {
    s32 fn_80294A30(s32);
    M2C_UNK (*temp_r12)(void *, M2C_UNK, s32);
    s32 temp;
    s32 var_r31;

    if (((s32) M2C_FIELD(arg0, u8 *, 0x9C) != 0) && ((s32) M2C_FIELD(arg0, u8 *, 0x9E) != 0)) {
        temp = M2C_FIELD(arg0, s32 *, 0xC);
        var_r31 = 0;
        if ((temp != 0) && (fn_80294A30(temp) != 0)) {
            var_r31 = 1;
        }
        if (var_r31 != 0) {
            temp_r12 = M2C_FIELD(arg0, M2C_UNK (**)(void *, M2C_UNK, s32), 0x94);
            if (temp_r12 != NULL) {
                temp_r12(arg0, 0, M2C_FIELD(arg0, s32 *, 0x98));
            }
            M2C_FIELD(arg0, u8 *, 0x9E) = 0;
            M2C_FIELD(arg0, u8 *, 0x9D) = 0;
        }
    }
}

static inline void Apply80296460(u8 *self, s32 off, f32 vol) {
    M2C_UNK fn_80296460(void *, f32, s32);
    void *slot = self + off;
    s32 n;

    for (n = 0; n < M2C_FIELD(self, s32 *, 0x8C); n++) {
        if (M2C_FIELD(slot, void **, 0xC) != 0) {
            fn_80296460(M2C_FIELD(slot, void **, 0xC), vol, 0);
        }
        slot = (u8 *) slot + 0x10;
    }
}

static inline void Apply80296750(u8 *self, s32 off, u16 pitch) {
    M2C_UNK fn_80296750(void *, u16);
    void *slot = self + off;
    s32 n;

    for (n = 0; n < M2C_FIELD(self, s32 *, 0x8C); n++) {
        if (M2C_FIELD(slot, void **, 0xC) != 0) {
            fn_80296750(M2C_FIELD(slot, void **, 0xC), pitch);
        }
        slot = (u8 *) slot + 0x10;
    }
}

static inline void Apply802968E0(u8 *self, s32 off) {
    M2C_UNK fn_802968E0(void *, u8, f32);
    void *slot = self + off;
    s32 n;

    for (n = 0; n < M2C_FIELD(self, s32 *, 0x8C); n++) {
        if (M2C_FIELD(slot, void **, 0xC) != 0) {
            fn_802968E0(M2C_FIELD(slot, void **, 0xC), M2C_FIELD(self, u8 *, 0xA5), M2C_FIELD(self, f32 *, 0xB8));
        }
        slot = (u8 *) slot + 0x10;
    }
}

static inline void Apply80296B10(u8 *self, s32 off) {
    M2C_UNK fn_80296B10(void *, u8);
    void *slot = self + off;
    s32 n;

    for (n = 0; n < M2C_FIELD(self, s32 *, 0x8C); n++) {
        if (M2C_FIELD(slot, void **, 0xC) != 0) {
            fn_80296B10(M2C_FIELD(slot, void **, 0xC), M2C_FIELD(self, u8 *, 0xA4));
        }
        slot = (u8 *) slot + 0x10;
    }
}

#pragma push
#pragma opt_propagation off
void fn_802ACA20(void *arg0) {
    M2C_UNK fn_80296460(void *, f32, s32);
    M2C_UNK fn_80296750(void *, u16);
    M2C_UNK fn_802968E0(void *, u8, f32);
    M2C_UNK fn_80296B10(void *, u8);
    void fn_802ADDA0(void *);
    u32 fn_802ADE90(void *);
    u16 fn_802AFA50(f32);
    u8 *self = (u8 *) arg0;
    void *colp;
    s32 off;
    void *slot;
    s32 j;
    struct { s32 n; } inner;
    f32 f31;
    u16 pitch;

    if (M2C_FIELD(self, u8 *, 0x9D) == 0) {
        return;
    }
    if (M2C_FIELD(self, u16 *, 0xA2) & 4) {
        colp = self;
        for (j = 0, off = 0; j < M2C_FIELD(self, s32 *, 0x90); j++) {
            f31 = M2C_FIELD(self, f32 *, 0xE4);
            if (M2C_FIELD(self, u8 *, 0xA1) == 0) {
                f31 *= M2C_FIELD(colp, f32 *, 0x30);
            }
            slot = self + off;
            for (inner.n = 0; inner.n < M2C_FIELD(self, s32 *, 0x8C); inner.n++) {
                if (M2C_FIELD(slot, void **, 0xC) != 0) {
                    fn_80296460(M2C_FIELD(slot, void **, 0xC), f31, 0);
                }
                slot = (u8 *) slot + 0x10;
            }
            colp = (u8 *) colp + 0x18;
            off += 4;
        }
        M2C_FIELD(self, u16 *, 0xA2) &= ~4;
    }
    if (M2C_FIELD(self, u16 *, 0xA2) & 8) {
        fn_802ADDA0(self);
        M2C_FIELD(self, u16 *, 0xA2) &= ~8;
    }
    if ((M2C_FIELD(self, u16 *, 0xA2) & 0x10) && fn_802ADE90(self) == 0) {
        M2C_FIELD(self, u16 *, 0xA2) &= ~0x10;
    }
    if (M2C_FIELD(self, u16 *, 0xA2) & 0x20) {
        colp = self;
        for (j = 0, off = 0; j < M2C_FIELD(self, s32 *, 0x90); j++) {
            pitch = fn_802AFA50(M2C_FIELD(self, f32 *, 0xB4) + M2C_FIELD(colp, f32 *, 0x40));
            slot = self + off;
            for (inner.n = 0; inner.n < M2C_FIELD(self, s32 *, 0x8C); inner.n++) {
                if (M2C_FIELD(slot, void **, 0xC) != 0) {
                    fn_80296750(M2C_FIELD(slot, void **, 0xC), pitch);
                }
                slot = (u8 *) slot + 0x10;
            }
            colp = (u8 *) colp + 0x18;
            off += 4;
        }
        M2C_FIELD(self, u16 *, 0xA2) &= ~0x20;
    }
    if (M2C_FIELD(self, u16 *, 0xA2) & 0x100) {
        for (j = 0, off = 0; j < M2C_FIELD(self, s32 *, 0x90); j++) {
            slot = self + off;
            for (inner.n = 0; inner.n < M2C_FIELD(self, s32 *, 0x8C); inner.n++) {
                if (M2C_FIELD(slot, void **, 0xC) != 0) {
                    fn_802968E0(M2C_FIELD(slot, void **, 0xC), M2C_FIELD(self, u8 *, 0xA5), M2C_FIELD(self, f32 *, 0xB8));
                }
                slot = (u8 *) slot + 0x10;
            }
            off += 4;
        }
        M2C_FIELD(self, u16 *, 0xA2) &= ~0x100;
    }
    if (M2C_FIELD(self, u16 *, 0xA2) & 0x80) {
        for (j = 0, off = 0; j < M2C_FIELD(self, s32 *, 0x90); j++) {
            slot = self + off;
            for (inner.n = 0; inner.n < M2C_FIELD(self, s32 *, 0x8C); inner.n++) {
                if (M2C_FIELD(slot, void **, 0xC) != 0) {
                    fn_80296B10(M2C_FIELD(slot, void **, 0xC), M2C_FIELD(self, u8 *, 0xA4));
                }
                slot = (u8 *) slot + 0x10;
            }
            off += 4;
        }
        M2C_FIELD(self, u16 *, 0xA2) &= ~0x80;
    }
}
#pragma pop

Ret802ACCB0 fn_802ACCB0(void *arg0) {
    M2C_UNK fn_80296460(void *, f32, s32);
    void fn_80296DE0(void *);
    M2C_UNK fn_8035D820(void *, s32);
    s32 mode;
    u8 *self = (u8 *) arg0;
    s32 level;
    s32 off;
    void *slot;
    s32 j;
    s32 i;
    void *colp;
    void *obj;
    s32 flag;
    f32 f31;

    level = OSDisableInterrupts();
    if (M2C_FIELD(self, u8 *, 0x9C) == 0) {
        OSRestoreInterrupts(level); return;
    }
    mode = 0;
    if ((M2C_FIELD(self, u16 *, 0xA2) & 1) != 0 && M2C_FIELD(self, u8 *, 0x9D) != 0 && M2C_FIELD(self, u8 *, 0x9E) == 0) {
        colp = self;
        for (j = 0, off = 0; j < M2C_FIELD(self, s32 *, 0x90); j++) {
            f31 = M2C_FIELD(self, f32 *, 0xE4);
            if (M2C_FIELD(self, u8 *, 0xA1) == 0) {
                f31 *= M2C_FIELD(colp, f32 *, 0x30);
            }
            slot = self + off;
            for (i = 0; i < M2C_FIELD(self, s32 *, 0x8C); i++) {
                if (M2C_FIELD(slot, void **, 0xC) != 0) {
                    fn_80296460(M2C_FIELD(slot, void **, 0xC), f31, 1);
                }
                slot = (u8 *) slot + 0x10;
            }
            colp = (u8 *) colp + 0x18;
            off += 4;
        }
        mode = 1;
        M2C_FIELD(self, u8 *, 0x9E) = 1;
        M2C_FIELD(self, u16 *, 0xA2) = (u16) (M2C_FIELD(self, u16 *, 0xA2) & 0xFFFE & 0xFFFFFFFB);
    }
    if (M2C_FIELD(self, u8 *, 0x9E) != 0) {
        if ((M2C_FIELD(self, u16 *, 0xA2) & 2) != 0 && M2C_FIELD(self, u8 *, 0x9D) != 0) {
            if (M2C_FIELD(self, u8 *, 0x9F) != 0) {
                M2C_FIELD(self, u8 *, 0xA0) = 1;
                mode = 2;
            } else {
                M2C_FIELD(self, u8 *, 0xA0) = 0;
                mode = 1;
            }
            M2C_FIELD(self, u16 *, 0xA2) = (u16) (M2C_FIELD(self, u16 *, 0xA2) & 0xFFFFFFFD);
        }
        {void *entry; void *row; s32 outer; s32 inner;
        row = self;
        for (outer = 0; outer < M2C_FIELD(self, s32 *, 0x8C); outer++) {
            entry = row;
            for (inner = 0; inner < M2C_FIELD(self, s32 *, 0x90); inner++) {
                if (M2C_FIELD(entry, void **, 0xC) != 0) {
                    fn_80296DE0(M2C_FIELD(entry, void **, 0xC));
                }
                entry = (u8 *) entry + 4;
            }
            row = (u8 *) row + 0x10;
        }
        }
    }
    switch (mode) {
    case 1:
        slot = self;
        for (j = 0; j < M2C_FIELD(self, s32 *, 0x8C); j++) {
            colp = slot;
            for (off = 0; off < M2C_FIELD(self, s32 *, 0x90); off++) {
                obj = M2C_FIELD(colp, void **, 0xC);
                if (obj != 0 && M2C_FIELD(obj, void **, 0) != 0) {
                    fn_8035D820(M2C_FIELD(obj, void **, 0), 1);
                }
                colp = (u8 *) colp + 4;
            }
            slot = (u8 *) slot + 0x10;
        }
        break;
    case 2:
        colp = self;
        for (j = 0; j < M2C_FIELD(self, s32 *, 0x8C); j++) {
            slot = colp;
            for (off = 0; off < M2C_FIELD(self, s32 *, 0x90); off++) {
                obj = M2C_FIELD(slot, void **, 0xC);
                if (obj != 0) {
                    void *voiceobj = M2C_FIELD(obj, void **, 0);
                    flag = 0;
                    if (voiceobj != 0 && M2C_FIELD(voiceobj, u16 *, 0x38) == 1) {
                        flag = 1;
                    }
                    if (flag != 0) {
                        fn_8035D820(voiceobj, 0);
                    }
                }
                slot = (u8 *) slot + 4;
            }
            colp = (u8 *) colp + 0x10;
        }
        break;
    }
    OSRestoreInterrupts(level); return;
}

#pragma push
#pragma opt_propagation off
s32 fn_802ACF70(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
s32 fn_802976A0(void);
s32 fn_80297890(s32,u32,void (*)(void *,s32,void *),void *);
M2C_UNK fn_80297B50(s32,s32);
void fn_802AE000(void *,s32,void *);
void *fn_802AF000(void);
M2C_UNK fn_80295380(s32,s32);
s32 entries[8];
s32 rows,cols;
s32 *dst;
u32 priority;
s32 total,i,remaining,entry;
s32 k,j,j1,j2;
u32 steal;
s32 *src1,*src2,*src;
InterruptState802ACF70 irq;
void *link,*slot,*row;
u32 end;
if(arg1>2) rows=2;else {rows=1;if(arg1>=1) rows=arg1;}
if(arg2>4) cols=4;else {cols=1;if(arg2>=1) cols=arg2;}
irq.level=OSDisableInterrupts();
priority=16;if(arg3==255) priority=31;
total=rows*cols;
dst=entries;
for(i=0;i<total;i++) {
entry=fn_80297890(fn_802976A0(),priority,fn_802AE000,arg0);
if(!entry) {
remaining=total-i;
link=fn_802AF000();
end=(u32)link+8;
link=M2C_FIELD(link,void **,8);
while((u32)link!=end) {
if(arg3<M2C_FIELD(link,s32 *,-0x54)) break;
remaining-=M2C_FIELD(link,s32 *,-0x70)*M2C_FIELD(link,s32 *,-0x6C);
if(remaining<=0) break;
link=M2C_FIELD(link,void **,0);
}
if(remaining>0) {
src1=entries;
for(j1=0;j1<i;j1++) { fn_80297B50(fn_802976A0(),*src1); src1++; }
OSRestoreInterrupts(irq.level);return 0;
}
steal=17;if(priority==31) steal=31;
entry=fn_80297890(fn_802976A0(),steal,fn_802AE000,arg0);
}
if(!entry) {
src2=entries;
for(j2=0;j2<i;j2++) { fn_80297B50(fn_802976A0(),*src2); src2++; }
OSRestoreInterrupts(irq.level);return 0;
}
*dst++=entry;
}
row=arg0;src=entries;
for(j=0;j<rows;j++) {
slot=row;
for(k=0;k<cols;k++) {
fn_80295380(*src,priority);
M2C_FIELD(slot,s32 *,12)=*src;
slot=(u8 *)slot+4;
src++;
}
row=(u8 *)row+16;
}
fn_802AC8F0(arg0,rows,cols,arg4,arg5);
M2C_FIELD(arg0,u8 *,0x9C)=1;
OSRestoreInterrupts(irq.level);return 1;
}
#pragma pop
#pragma push
#pragma global_optimizer off
void fn_802AD1B0(void *arg0) {
s32 OSDisableInterrupts(); M2C_UNK OSRestoreInterrupts(s32);
s32 fn_802976A0(void); M2C_UNK fn_80297B50(s32,s32);
void *fn_802AF000(); void fn_802AF370(u8 *,u8 *);
struct {s32 value;} level;
void *p;void *q;s32 j;s32 i;s32 temp;
level.value=OSDisableInterrupts();
if(M2C_FIELD(arg0,u8 *,0x9C)==0){OSRestoreInterrupts(level.value);return;}
p=arg0;
for(j=0;j<M2C_FIELD(arg0,s32 *,0x8C);j++){
q=p;
for(i=0;i<M2C_FIELD(arg0,s32 *,0x90);i++){
temp=M2C_FIELD(q,s32 *,0xC);
if(temp!=0){fn_80297B50(fn_802976A0(),temp);M2C_FIELD(q,s32 *,0xC)=0;}
q=(u8 *)q+4;
}
p=(u8 *)p+0x10;
}
M2C_FIELD(arg0,s32 *,0x8C)=0;
fn_802AF370(fn_802AF000(),arg0);
M2C_FIELD(arg0,u8 *,0x9C)=0;
OSRestoreInterrupts(level.value);
}
#pragma pop

void fn_802AD280(void *arg0, void *arg1, s32 arg2) {
    void fn_802949B0(s32,s32,s32,s32);
    M2C_UNK fn_802953A0(s32,s32);
    void fn_802955B0(s32,u8,s32,s32,s32,s32);
    void fn_80295970(s32,s32,f32);
    void fn_80295A50(s32,void *);
    M2C_UNK fn_80295CD0(s32,s32);
    void fn_80296CA0(u16 *,u16 *,u16 *,s32,s32,void *);
    extern f32 lbl_80575180,lbl_80575184;
    VoiceParamsScalar28 params;
u16 h3;
u16 h2;
u16 h1;
u16 h0;
u32 w7;
u32 w6;
u32 w5;
u32 w4;
u32 w3;
u32 w2;
u32 w1;
u32 w0;

    u8 *outer=arg0;
    u8 *src=arg1;
    u8 *extra=(u8 *)arg1+0x44;
    s32 count=M2C_FIELD(arg1,s32 *,0xC);
    u8 *p;
    s32 i;
    s32 value;
    u8 *inner;
    s32 j,voice;
    f32 zero,one;
    s32 k;
    for(i=0;i<M2C_FIELD(arg0,s32 *,0x8C);outer+=0x10,src+=0x34,extra+=0x34,i++) {
        if(M2C_FIELD(outer,s32 *,0xC)) {
            value=M2C_FIELD(src,s32 *,0x18);
            if(M2C_FIELD(arg1,s32 *,0)==3) {
                w0=M2C_FIELD(src,volatile u32 *,28);
w1=M2C_FIELD(src,u32 *,32);
w2=M2C_FIELD(src,u32 *,36);
w3=M2C_FIELD(src,u32 *,40);
w4=M2C_FIELD(src,u32 *,44);
w5=M2C_FIELD(src,u32 *,48);
w6=M2C_FIELD(src,u32 *,52);
w7=M2C_FIELD(src,u32 *,56);
h0=M2C_FIELD(src,u16 *,60);
h1=M2C_FIELD(src,u16 *,62);
h2=M2C_FIELD(src,u16 *,64);
h3=M2C_FIELD(src,u16 *,66);
M2C_FIELD(&params,volatile u32 *,0)=w0;
M2C_FIELD(&params,volatile u32 *,4)=w1;
M2C_FIELD(&params,volatile u32 *,8)=w2;
M2C_FIELD(&params,volatile u32 *,0xc)=w3;
M2C_FIELD(&params,volatile u32 *,0x10)=w4;
M2C_FIELD(&params,volatile u32 *,0x14)=w5;
M2C_FIELD(&params,volatile u32 *,0x18)=w6;
M2C_FIELD(&params,volatile u32 *,0x1c)=w7;
M2C_FIELD(&params,volatile u16 *,0x20)=h0;
M2C_FIELD(&params,volatile u16 *,0x22)=h1;
M2C_FIELD(&params,volatile u16 *,0x24)=h2;
M2C_FIELD(&params,volatile u16 *,0x26)=h3;

                fn_80296CA0(&params.value1,&params.value2,&params.value3,arg2,value,&params);
            }
            for(j=0,inner=outer;j<M2C_FIELD(arg0,s32 *,0x90);inner+=4,j++) {
                voice=M2C_FIELD(inner,s32 *,0xC);
                if(voice) {
                    fn_802949B0(voice,M2C_FIELD(src,s32 *,0x18),M2C_FIELD(arg1,s32 *,0),count);
                    fn_802955B0(voice,M2C_FIELD(arg1,u8 *,4),value,arg2,M2C_FIELD(arg1,s32 *,0x10),M2C_FIELD(arg1,s32 *,0x14));
                    if(M2C_FIELD(arg1,s32 *,0)==3) {
                        fn_80295A50(voice,&params);
                        fn_80295CD0(voice,(s32)extra);
                    }
                    fn_80295970(voice,5,M2C_FIELD(arg0,f32 *,0xE4));
                    fn_802953A0(voice,0);
                }
            }
        }
    }
    one=lbl_80575180; zero=lbl_80575184;
    for(k=0,p=arg0;k<M2C_FIELD(arg0,s32 *,0x90);k++,p+=0x18) {
        M2C_FIELD(p,f32 *,44)=one;
M2C_FIELD(p,f32 *,48)=one;
M2C_FIELD(p,f32 *,52)=zero;
M2C_FIELD(p,f32 *,56)=zero;
M2C_FIELD(p,f32 *,60)=zero;
M2C_FIELD(p,f32 *,64)=zero;
    }
    M2C_FIELD(arg0,u8 *,0x9F)=0;
    M2C_FIELD(arg0,u8 *,0xA0)=0;
    M2C_FIELD(arg0,u8 *,0x9D)=0;
    M2C_FIELD(arg0,u8 *,0x9E)=0;
    M2C_FIELD(arg0,u16 *,0xA2)|=0x38;
}

#pragma dont_inline reset

#pragma cplusplus reset
#pragma global_optimizer reset
void fn_802AD480(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x9D) = 1;
    M2C_FIELD(arg0, s8 *, 0x9F) = 0;
    M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (M2C_FIELD(arg0, u16 *, 0xA2) | 1);
}

void fn_802AD4A0(void *arg0) {
    M2C_UNK fn_8035D820(void *, s32);
    s32 i;
    s32 j;
    void *p;
    void *q;
    void *obj;
    s32 flag;

    if (M2C_FIELD(arg0, u8 *, 0x9E) != 0) {
        p = arg0;
        for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x8C); j++) {
            q = p;
            for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x90); i++) {
                if (M2C_FIELD(q, void **, 0xC) != 0) {
                    obj = *M2C_FIELD(q, void ***, 0xC);
                    flag = 0;
                    if (obj != 0 && M2C_FIELD(obj, u16 *, 0x38) == 1) {
                        flag = 1;
                    }
                    if (flag != 0) {
                        fn_8035D820(obj, 0);
                    }
                }
                q = (void *) ((char *) q + 4);
            }
            p = (void *) ((char *) p + 0x10);
        }
        M2C_FIELD(arg0, u8 *, 0x9E) = 0;
    }
    M2C_FIELD(arg0, u8 *, 0xA0) = 0;
    M2C_FIELD(arg0, u8 *, 0x9F) = 0;
    M2C_FIELD(arg0, u8 *, 0x9D) = 0;
}

void fn_802AD570(void *arg0, u8 arg1) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x9F) != arg1) {
        M2C_FIELD(arg0, u8 *, 0x9F) = arg1;
        M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (M2C_FIELD(arg0, u16 *, 0xA2) | 2);
    }
}

s32 fn_802AD590(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 0x14);
    }
    return 1;
}

void fn_802AD5B0(void *arg0, f32 farg0) {
    extern f32 lbl_80575184;
    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 < lbl_80575184) {
        var_f1 = lbl_80575184;
    }
    if (var_f1 != M2C_FIELD(arg0, f32 *, 0xE8)) {
        M2C_FIELD(arg0, f32 *, 0xE8) = var_f1;
        M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (M2C_FIELD(arg0, u16 *, 0xA2) | 8);
    }
}

void fn_802AD5E0(void *arg0, f32 farg0, f32 farg1) {
    extern f32 lbl_80575184;

    if (farg0 < lbl_80575184) {
        farg0 = lbl_80575184;
    }
    if (farg1 < lbl_80575184) {
        farg1 = lbl_80575184;
    }
    if (farg1 < lbl_80575184) {
        if (farg0 != *(f32 *)((char *)arg0 + 0xF0)) {
            *(f32 *)((char *)arg0 + 0xF0) = farg0;
            *(u16 *)((char *)arg0 + 0xA2) |= 8;
        }
    } else if (farg1 != *(f32 *)((char *)arg0 + 0xEC) || farg0 != *(f32 *)((char *)arg0 + 0xF0)) {
        *(f32 *)((char *)arg0 + 0xEC) = farg1;
        *(f32 *)((char *)arg0 + 0xF0) = farg0;
        *(u16 *)((char *)arg0 + 0xA2) |= 8;
    }
}

void fn_802AD660(void *arg0, f32 farg0) {
    if (farg0 != M2C_FIELD(arg0, f32 *, 0xE4)) {
        M2C_FIELD(arg0, f32 *, 0xE4) = farg0;
        M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (M2C_FIELD(arg0, u16 *, 0xA2) | 4);
    }
}

void fn_802AD680(void *arg0, s32 arg1) {
    if (arg1 != (s32) M2C_FIELD(arg0, s32 *, 0xF4)) {
        M2C_FIELD(arg0, s32 *, 0xF4) = arg1;
        M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (M2C_FIELD(arg0, u16 *, 0xA2) | 0x10);
    }
}

void fn_802AD6A0(void *arg0, s32 arg1) {
    if (arg1 != (s32) M2C_FIELD(arg0, s32 *, 0xF8)) {
        M2C_FIELD(arg0, s32 *, 0xF8) = arg1;
        M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (M2C_FIELD(arg0, u16 *, 0xA2) | 0x10);
    }
}

void fn_802AD6C0(void *arg0, f32 farg0) {
    if (farg0 != M2C_FIELD(arg0, f32 *, 0xAC)) {
        M2C_FIELD(arg0, f32 *, 0xAC) = farg0;
        M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (M2C_FIELD(arg0, u16 *, 0xA2) | 0x10);
    }
}

void fn_802AD6E0(void *arg0, f32 farg0) {
    if (farg0 != M2C_FIELD(arg0, f32 *, 0xB0)) {
        M2C_FIELD(arg0, f32 *, 0xB0) = farg0;
        M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (M2C_FIELD(arg0, u16 *, 0xA2) | 0x10);
    }
}

void fn_802AD700(void *arg0, f32 farg0) {
    if (farg0 != M2C_FIELD(arg0, f32 *, 0xB4)) {
        M2C_FIELD(arg0, f32 *, 0xB4) = farg0;
        M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (M2C_FIELD(arg0, u16 *, 0xA2) | 0x20);
    }
}

void fn_802AD720(void *arg0, s32 arg1, f32 farg0) {
    extern f32 lbl_80575180;
    extern f32 lbl_80575184;
    f32 v;
    s32 changed;

    v = farg0 > lbl_80575180 ? lbl_80575180 : (farg0 < lbl_80575184 ? lbl_80575184 : farg0);
    changed = 0;
    if (arg1 != *(u8 *)((char *)arg0 + 0xA5)) {
        *(u8 *)((char *)arg0 + 0xA5) = arg1;
        changed = 1;
    }
    if (v != *(f32 *)((char *)arg0 + 0xB8)) {
        *(f32 *)((char *)arg0 + 0xB8) = v;
        changed = 1;
    }
    if (changed != 0) {
        *(u16 *)((char *)arg0 + 0xA2) |= 0x100;
    }
}

void fn_802AD790(void *arg0, s32 arg1) {
    if (arg1 > 0x7F) {
        arg1 = 0x7F;
    } else {
        arg1 = (arg1 < 0) ? 0 : arg1;
    }
    if (arg1 != (s32) M2C_FIELD(arg0, u8 *, 0xA4)) {
        M2C_FIELD(arg0, u8 *, 0xA4) = (u8) arg1;
        M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (M2C_FIELD(arg0, u16 *, 0xA2) | 0x80);
    }
}

void fn_802AD7D0(void *arg0, s32 arg1) {
    if (arg1 != (s32) M2C_FIELD(arg0, s32 *, 0xBC)) {
        M2C_FIELD(arg0, s32 *, 0xBC) = arg1;
        M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (M2C_FIELD(arg0, u16 *, 0xA2) | 0x10);
    }
}

void fn_802AD7F0(void *arg0, f32 farg0) {
    extern f32 lbl_80575184;
    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 < lbl_80575184) {
        var_f1 = lbl_80575184;
    }
    if (var_f1 != M2C_FIELD(arg0, f32 *, 0xC0)) {
        M2C_FIELD(arg0, f32 *, 0xC0) = var_f1;
        M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (M2C_FIELD(arg0, u16 *, 0xA2) | 0x10);
    }
}

void fn_802AD820(void *arg0, f32 farg0) {
    extern f32 lbl_80575180;
    extern f32 lbl_80575184;
    f32 var_f1;

    var_f1 = farg0 + lbl_80575180;
    if (var_f1 < lbl_80575184) {
        var_f1 = lbl_80575184;
    }
    if (var_f1 != M2C_FIELD(arg0, f32 *, 0xC4)) {
        M2C_FIELD(arg0, f32 *, 0xC4) = var_f1;
        M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (M2C_FIELD(arg0, u16 *, 0xA2) | 0x10);
    }
}

void fn_802AD860(void *arg0,s32 arg1,f32 farg0){
 extern f32 lbl_80575184;
 void *p;
 if(farg0<lbl_80575184) farg0=lbl_80575184;
 p=(char *)arg0+arg1*4;
 if(farg0!=M2C_FIELD(p,f32 *,0xC8)){
 M2C_FIELD(p,f32 *,0xC8)=farg0;
 M2C_FIELD(arg0,u16 *,0xA2)|=0x10;
 }
}

void fn_802AD8A0(void *arg0,s32 arg1,f32 farg0){
 extern f32 lbl_80575184;
 void *p;
 if(farg0<lbl_80575184) farg0=lbl_80575184;
 p=(char *)arg0+arg1*4;
 if(farg0!=M2C_FIELD(p,f32 *,0xD4)){
 M2C_FIELD(p,f32 *,0xD4)=farg0;
 M2C_FIELD(arg0,u16 *,0xA2)|=0x10;
 }
}

#pragma opt_lifetimes off
void fn_802AD8E0(void *arg0,s32 arg1,const void *arg2){
 void *p=(char *)arg0+arg1*0x18;
 f32 f,e,d,c,b,a;
 a=M2C_FIELD(arg2,const f32 *,0);
 b=M2C_FIELD(arg2,const f32 *,4);
 c=M2C_FIELD(arg2,const f32 *,8);
 d=M2C_FIELD(arg2,const f32 *,12);
 M2C_FIELD(p,f32 *,44)=a;
 e=M2C_FIELD(arg2,const f32 *,16);
 M2C_FIELD(p,f32 *,48)=b;
 f=M2C_FIELD(arg2,const f32 *,20);
 M2C_FIELD(p,f32 *,52)=c;
 M2C_FIELD(p,f32 *,56)=d;
 M2C_FIELD(p,f32 *,60)=e;
 M2C_FIELD(p,f32 *,64)=f;
 M2C_FIELD(arg0,u16 *,0xA2)|=0x3C;
}
#pragma opt_lifetimes reset
void fn_802AD930(void *arg0, s32 arg1) {
    M2C_UNK fn_80295380(s32, s32);
    void *fn_802AF000();
    void fn_802AF530(u8 *, u8 *);
    void *p;
    void *q;
    s32 j;
    s32 i;

    M2C_FIELD(arg0, s32 *, 0xA8) = arg1;
    fn_802AF530(fn_802AF000(), arg0);
    if (M2C_FIELD(arg0, s32 *, 0xA8) == 1) {
        p = arg0;
        for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x8C); j++) {
            q = p;
            for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x90); i++) {
                if (M2C_FIELD(q, s32 *, 0xC) != 0) {
                    fn_80295380(M2C_FIELD(q, s32 *, 0xC), 0xF);
                }
                q = (void *) ((char *) q + 4);
            }
            p = (void *) ((char *) p + 0x10);
        }
    }
}

void fn_802AD9D0(void *arg0) {
    M2C_UNK fn_80295380(s32, s32);
    void *p;
    void *q;
    s32 j;
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 0xA8) != 1) {
        p = arg0;
        for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x8C); j++) {
            q = p;
            for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x90); i++) {
                if (M2C_FIELD(q, s32 *, 0xC) != 0) {
                    fn_80295380(M2C_FIELD(q, s32 *, 0xC), 0x10);
                }
                q = (void *) ((char *) q + 4);
            }
            p = (void *) ((char *) p + 0x10);
        }
    }
}

void fn_802ADA60(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80295CD0(s32, s32);
    void *p;
    s32 i;

    p = (void *) ((char *) arg0 + arg1 * 16);
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x90); i++) {
        if (M2C_FIELD(p, s32 *, 0xC) != 0) {
            fn_80295CD0(M2C_FIELD(p, s32 *, 0xC), arg2);
        }
        p = (void *) ((char *) p + 4);
    }
}

s32 fn_802ADAE0(void *arg0) {
    M2C_UNK fn_80295100();

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        return fn_80295100(M2C_FIELD(arg0, s32 *, 0xC));
    }
    return 0;
}

#pragma use_lmw_stmw off
void fn_802ADB00(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80294B70(s32, s32, s32);
    void *p;
    s32 i;

    p = (void *) ((char *) arg0 + arg1 * 16);
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x90); i++) {
        if (M2C_FIELD(p, s32 *, 0xC) != 0) {
            fn_80294B70(M2C_FIELD(p, s32 *, 0xC), arg2, arg3);
        }
        p = (void *) ((char *) p + 4);
    }
}
#pragma use_lmw_stmw off
void fn_802ADB80(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
 M2C_UNK fn_80294C90(s32,s32,s32);
 void *p;
 s32 i;
 p=(char *)arg0+arg1*16;
 for(i=0;i<M2C_FIELD(arg0,s32 *,0x90);i++){
 if(M2C_FIELD(p,s32 *,0xC)!=0) fn_80294C90(M2C_FIELD(p,s32 *,0xC),arg2,arg3);
 p=(char *)p+4;
 }
}

void fn_802ADC00(void *arg0, s32 arg1) {
    M2C_UNK fn_80294DC0(s32, s32);
    void *p;
    void *q;
    s32 j;
    s32 i;

    p = arg0;
    for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x8C); j++) {
        q = p;
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x90); i++) {
            if (M2C_FIELD(q, s32 *, 0xC) != 0) {
                fn_80294DC0(M2C_FIELD(q, s32 *, 0xC), arg1);
            }
            q = (void *) ((char *) q + 4);
        }
        p = (void *) ((char *) p + 0x10);
    }
}

#pragma use_lmw_stmw off
void fn_802ADC90(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80294E60(s32, s32, s32);
    void *p;
    s32 i;

    p = (void *) ((char *) arg0 + arg1 * 16);
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x90); i++) {
        if (M2C_FIELD(p, s32 *, 0xC) != 0) {
            fn_80294E60(M2C_FIELD(p, s32 *, 0xC), arg2, arg3);
        }
        p = (void *) ((char *) p + 4);
    }
}
void fn_802ADD10(void *arg0, s32 arg1) {
    M2C_UNK fn_802953A0(s32, s32);
    void *p;
    void *q;
    s32 j;
    s32 i;

    p = arg0;
    for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x8C); j++) {
        q = p;
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x90); i++) {
            if (M2C_FIELD(q, s32 *, 0xC) != 0) {
                fn_802953A0(M2C_FIELD(q, s32 *, 0xC), arg1);
            }
            q = (void *) ((char *) q + 4);
        }
        p = (void *) ((char *) p + 0x10);
    }
}

void fn_802ADDA0(void *arg0) {
    extern f32 lbl_80575180;
    M2C_UNK fn_802939F0();
    f32 fn_80293C10();
    M2C_UNK fn_80296630(void *, f32, f32);
    s32 i;
    s32 j;
    s32 off;
    f32 volume;
    f32 scaled;
    f32 a;
    f32 b;

    volume = lbl_80575180;
    volume *= M2C_FIELD(arg0, f32 *, 0xE8);
    fn_802939F0();
    volume *= fn_80293C10();
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x90); i++) {
        scaled = volume * M2C_FIELD((char *) arg0 + i * 0x18, f32 *, 0x2C);
        a = scaled * M2C_FIELD(arg0, f32 *, 0xF0);
        b = scaled * M2C_FIELD(arg0, f32 *, 0xEC);
        off = i * 4;
        for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x8C); j++) {
            if (M2C_FIELD((char *) arg0 + off + j * 0x10, void **, 0xC) != 0) {
                fn_80296630(M2C_FIELD((char *) arg0 + off + j * 0x10, void **, 0xC), a, b);
            }
        }
    }
}

#pragma opt_lifetimes off
u32 fn_802ADE90(void *arg0) {
    void fn_802AE2F0(void *, s32, s32, void *, void *);
    u32 fn_80295DB0(s32, void *);
    M2C_UNK fn_80295400(s32, s32);
    M2C_UNK fn_802963D0(s32, void *);
    s32 sp18[4];
    s32 sp8[4];
    void *p;
    void *q;
    s32 result;
    s32 j;
    s32 i;
    s32 obj;

    result = 0;
    p = arg0;
    for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x8C); j++) {
        q = p;
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x90); i++) {
            obj = M2C_FIELD(q, s32 *, 0xC);
            if (obj != 0) {
                fn_802AE2F0(arg0, j, i, sp18, sp8);
                result = (s32)(fn_80295DB0(obj, sp18) | (u32)result) != 0;
                if (M2C_FIELD(arg0, s32 *, 0xBC) == 0 || M2C_FIELD(arg0, s32 *, 0xBC) == 1) {
                    fn_80295400(obj, 0);
                } else {
                    fn_80295400(obj, 1);
                    fn_802963D0(obj, sp8);
                }
            }
            q = (void *) ((char *) q + 4);
        }
        p = (void *) ((char *) p + 0x10);
    }
    return result;
}
#pragma opt_lifetimes reset

#pragma dont_inline on
void fn_802ADF80(void *arg0) {
    typedef struct {
        u8 pad0[0xC];
        s32 unkC[8][4];
        s32 unk8C;
        s32 unk90;
    } Self;
    M2C_UNK fn_80295460(s32);
    Self *self = arg0;
    s32 i;
    s32 j;

    for (i = 0; i < self->unk90; i++) {
        for (j = 0; j < self->unk8C; j++) {
            if (self->unkC[j][i] != 0) {
                fn_80295460(self->unkC[j][i]);
            }
        }
    }
}

void fn_802AE000(void *arg0, s32 arg1, void *input) {
s32 fn_802976A0(void); M2C_UNK fn_80297B50(s32,s32); void fn_802AD1B0(void *); M2C_UNK fn_8035D820(void *,s32);
void *p,*q; u8 *arg2; s32 reason,flag,j,i; void *entry,*obj; s32 valid;
arg2=(u8*)input;
flag=0;
switch(arg1) {case 0: reason=1; break; case 1: reason=3; flag=1; break;}
p=arg2;
for(j=0;j<M2C_FIELD(arg2,s32*,0x8C);j++) {
q=p;
for(i=0;i<M2C_FIELD(arg2,s32*,0x90);i++) {
entry=M2C_FIELD(q,void**,12);
if(entry) {
if(entry==arg0) {if(!flag) fn_80297B50(fn_802976A0(),(s32)entry);}
else {obj=*(void**)entry; valid=0;
if(obj && M2C_FIELD(obj,u16*,0x38)==1) valid=1;
if(valid) fn_8035D820(obj,0);
fn_80297B50(fn_802976A0(),(s32)entry);
}
M2C_FIELD(q,void**,12)=0;
} q=(char*)q+4;
} p=(char*)p+16;
}
M2C_FIELD(arg2,u8*,0x9F)=0; M2C_FIELD(arg2,u8*,0x9D)=0; M2C_FIELD(arg2,s32*,0x8C)=0;
if(flag) fn_802AD1B0(arg2);
if(M2C_FIELD(arg2,void(**)(void*,s32,s32),0x94)) M2C_FIELD(arg2,void(**)(void*,s32,s32),0x94)(arg2,reason,M2C_FIELD(arg2,s32*,0x98));
}

#pragma fp_contract off
void fn_802AE150(void *arg0, f32 *arg1, f32 *arg2, f32 farg0, f32 farg1) {
    f32 t;

    t = farg1 - 1.0f;
    if (__fabsf(farg0) <= __fabsf(t)) {
        if (t <= 0.0f) {
            *arg1 = farg0;
            *arg2 = -0.12f + 0.88f * t;
        } else {
            *arg1 = 0.5f * farg0;
            *arg2 = -0.12f + 1.12f * t;
        }
    } else if (farg0 >= 0.0f) {
        if (t <= 0.0f) {
            *arg1 = (0.85f + 0.15f * (-t / farg0)) * __fabsf(farg0);
            *arg2 = -0.12f + (2.0f * t + 0.88f * farg0);
        } else {
            *arg1 = (0.85f + 0.35f * (-t / farg0)) * __fabsf(farg0);
            *arg2 = -0.12f + 1.12f * farg0;
        }
    } else {
        if (t <= 0.0f) {
            *arg1 = (0.15f * (-t / farg0) - 0.85f) * __fabsf(farg0);
            *arg2 = -0.12f + (2.0f * t - 1.12f * farg0);
        } else {
            *arg1 = (0.35f * (-t / farg0) - 0.85f) * __fabsf(farg0);
            *arg2 = -0.12f + 1.12f * -farg0;
        }
    }
    *arg2 += 1.0f;
}

#pragma dont_inline off
#pragma opt_lifetimes off
void fn_802AE2F0(void *arg0, s32 arg1, s32 idx, void *arg3, void *arg4) {
    M2C_UNK fn_802939F0();
    s32 fn_80294240();
    f32 sendOut[4];
    f32 send[4];
    struct { s32 type; u8 a; u8 b; } mode;
    f32 y;
    f32 x;
    f32 v[6];
    f32 subValue[1];
    f32 a0, a1, a2, a3;
    f32 L, R, center, front;
    f32 l0, r0, l1, r1, l2, r2;
    f32 sub, t;
    f32 gain, g0, g1, g2, g3;
    u32 flags;
    s32 i;

    gain = lbl_80575184;
    g0 = gain; g1 = gain; g2 = gain; g3 = gain;
    flags = M2C_FIELD(arg0, u32 *, 0xBC);
    if (flags & 1) {
        gain = M2C_FIELD(arg0, f32 *, 0xC0);
        g0 = M2C_FIELD(arg0, f32 *, 0xC4);
        g1 = M2C_FIELD(arg0, f32 *, 0xC8) + M2C_FIELD((u8 *) arg0 + idx * 0x18, f32 *, 0x3C);
        if (g1 < g3) {
            g1 = g3;
        }
        g2 = M2C_FIELD(arg0, f32 *, 0xCC);
        g3 = M2C_FIELD(arg0, f32 *, 0xD0);
    }
    a0 = gain * (g0 > lbl_80575180 ? lbl_80575180 : (g0 < lbl_80575184 ? lbl_80575184 : g0));
    a1 = gain * (g1 > lbl_80575180 ? lbl_80575180 : (g1 < lbl_80575184 ? lbl_80575184 : g1));
    a2 = gain * (g2 > lbl_80575180 ? lbl_80575180 : (g2 < lbl_80575184 ? lbl_80575184 : g2));
    a3 = gain * (g3 > lbl_80575180 ? lbl_80575180 : (g3 < lbl_80575184 ? lbl_80575184 : g3));
    for (i = 0; i < 4; i++) {
        if (flags & (2 << i)) {
            send[i] = M2C_FIELD(arg0, f32 *, 0xD4 + i * 4);
        } else {
            send[i] = lbl_80575184;
        }
    }
    mode.type = 0;
    mode.a = 0;
    mode.b = 0;
    switch (M2C_FIELD(arg0, u32 *, 0xF8)) {
    case 0: mode.type = 0; break;
    case 1: mode.type = 0; mode.a = 1; break;
    case 2: mode.type = 0; mode.a = 1; mode.b = 1; break;
    case 3: mode.type = 1; break;
    case 4: mode.type = 1; mode.a = 1; break;
    case 5: mode.type = 1; mode.a = 1; mode.b = 1; break;
    case 6: mode.type = 2; break;
    case 7: mode.type = 2; mode.a = 1; break;
    case 8: mode.type = 2; mode.a = 1; mode.b = 1; break;
    default: mode.type = 0; break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x8C) > 1 && M2C_FIELD(arg0, s32 *, 0xF4) == 1) {
        f32 pan = M2C_FIELD(arg0, f32 *, 0xAC) + M2C_FIELD((u8 *) arg0 + idx * 0x18, f32 *, 0x34);
        t = M2C_FIELD(arg0, f32 *, 0xB0) + M2C_FIELD((u8 *) arg0 + idx * 0x18, f32 *, 0x38);
        if (arg1 == 0) {
            L = fn_802AF8D0(&mode, pan);
            R = lbl_80575184;
        } else if (arg1 == 1) {
            L = lbl_80575184;
            R = fn_802AF8D0(&mode, -pan);
        }
        front = fn_802AF9B0((s32 *) &mode, t);
        t = fn_802AF9B0((s32 *) &mode, lbl_805751A0 - t);
    } else {
        t = lbl_80575184;
        if (M2C_FIELD(arg0, s32 *, 0x8C) == 2) {
            if (arg1 == 0) {
                t = lbl_805751A8;
            }
            if (arg1 == 1) {
                t = lbl_80575180;
            }
        }
        if (fn_80294240(fn_802939F0()) == 2) {
            fn_802AE150(arg0, &x, &y, M2C_FIELD(arg0, f32 *, 0xAC) + t + M2C_FIELD((u8 *) arg0 + idx * 0x18, f32 *, 0x34),
                        M2C_FIELD(arg0, f32 *, 0xB0) + M2C_FIELD((u8 *) arg0 + idx * 0x18, f32 *, 0x38));
        } else {
            x = M2C_FIELD(arg0, f32 *, 0xAC) + t + M2C_FIELD((u8 *) arg0 + idx * 0x18, f32 *, 0x34);
            y = M2C_FIELD(arg0, f32 *, 0xB0) + M2C_FIELD((u8 *) arg0 + idx * 0x18, f32 *, 0x38);
        }
        L = fn_802AF8D0(&mode, x);
        R = fn_802AF8D0(&mode, -x);
        front = fn_802AF9B0((s32 *) &mode, y);
        t = fn_802AF9B0((s32 *) &mode, lbl_805751A0 - y);
    }
    subValue[0] = fn_802AF870(lbl_805751AC);
    center = lbl_80575190 * (L + R);
    switch (fn_80294240(fn_802939F0())) {
    case 0:
        l0 = a0 * L; r0 = a0 * R; v[5] = lbl_80575184;
        l1 = a1 * L; r1 = a1 * R; v[4] = lbl_80575184;
        l2 = a2 * L; r2 = a2 * R; v[3] = lbl_80575184;
        v[2] = a3 * L; v[1] = a3 * R; v[0] = lbl_80575184;
        break;
    case 3:
        r0 = l0 = a0 * center; v[5] = lbl_80575184;
        r1 = l1 = a1 * center; v[4] = lbl_80575184;
        r2 = l2 = a2 * center; v[3] = lbl_80575184;
        v[1] = v[2] = a3 * center; v[0] = lbl_80575184;
        break;
    case 1:
        l0 = a0 * (L * front); r0 = a0 * (R * front); v[5] = a0 * (subValue[0] * t);
        l1 = a1 * (L * front); r1 = a1 * (R * front); v[4] = a1 * (subValue[0] * t);
        l2 = a2 * (L * front); r2 = a2 * (R * front); v[3] = a2 * (subValue[0] * t);
        v[2] = a3 * (L * front); v[1] = a3 * (R * front); v[0] = a3 * (subValue[0] * t);
        break;
    case 2:
        l0 = a0 * (L * front); r0 = a0 * (R * front); v[5] = a0 * (L * t); v[2] = a0 * (R * t);
        l1 = a1 * (L * front); r1 = a1 * (R * front); v[4] = a1 * (L * t); v[1] = a1 * (R * t);
        l2 = a2 * (L * front); r2 = a2 * (R * front); v[3] = a2 * (L * t); v[0] = a2 * (R * t);
        break;
    }
    for (i = 0; i < 4; i++) {
        sendOut[i] = center * send[i];
    }
    ((u16 *) arg3)[0] = VolToU16(l0);
    ((u16 *) arg3)[1] = VolToU16(r0);
    ((u16 *) arg3)[2] = VolToU16(v[5]);
    ((u16 *) arg3)[3] = VolToU16(l1);
    ((u16 *) arg3)[4] = VolToU16(r1);
    ((u16 *) arg3)[5] = VolToU16(v[4]);
    ((u16 *) arg3)[6] = VolToU16(l2);
    ((u16 *) arg3)[7] = VolToU16(r2);
    ((u16 *) arg3)[8] = VolToU16(v[3]);
    ((u16 *) arg3)[9] = VolToU16(v[2]);
    ((u16 *) arg3)[10] = VolToU16(v[1]);
    ((u16 *) arg3)[11] = VolToU16(v[0]);
    ((u16 *) arg4)[0] = VolToU16(sendOut[0]);
    ((u16 *) arg4)[1] = 0;
    ((u16 *) arg4)[2] = VolToU16(sendOut[1]);
    ((u16 *) arg4)[3] = 0;
    ((u16 *) arg4)[4] = VolToU16(sendOut[2]);
    ((u16 *) arg4)[5] = 0;
    ((u16 *) arg4)[6] = VolToU16(sendOut[3]);
    ((u16 *) arg4)[7] = 0;
}
#pragma opt_lifetimes reset
#pragma dont_inline reset
void fn_802AEEA0(void *arg0, u32 arg1, u32 arg2) {
    s32 fn_80295060(void *, u32, u32);
    M2C_UNK fn_8035D820(void *, s32);
    s32 hi;
    s32 i;
    s32 found;
    void *p;
    void *q;
    void *r;
    s32 k;
    s32 j;
    void *obj;
    M2C_UNK (*callback)(void *, s32, s32);
    s32 flag;

    hi = (s32) arg2;
    found = 0;
    p = arg0;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x8C); i++) {
        if (M2C_FIELD(p, void **, 0xC) != 0) {
            if (fn_80295060(M2C_FIELD(p, void **, 0xC), arg1, (u32) hi) != 0) {
                found = 1;
                break;
            }
        }
        p = (void *) ((char *) p + 0x10);
    }
    if (found) {
        if (M2C_FIELD(arg0, u8 *, 0x9E) != 0) {
            r = arg0;
            for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x8C); j++) {
                q = r;
                for (k = 0; k < M2C_FIELD(arg0, s32 *, 0x90); k++) {
                    if (M2C_FIELD(q, void **, 0xC) != 0) {
                        obj = *M2C_FIELD(q, void ***, 0xC);
                        flag = 0;
                        if (obj != 0 && M2C_FIELD(obj, u16 *, 0x38) == 1) {
                            flag = 1;
                        }
                        if (flag != 0) {
                            fn_8035D820(obj, 0);
                        }
                    }
                    q = (void *) ((char *) q + 4);
                }
                r = (void *) ((char *) r + 0x10);
            }
            M2C_FIELD(arg0, u8 *, 0x9E) = 0;
        }
        callback = M2C_FIELD(arg0, M2C_UNK (**)(void *, s32, s32), 0x94);
        M2C_FIELD(arg0, u8 *, 0xA0) = 0;
        M2C_FIELD(arg0, u8 *, 0x9F) = 0;
        M2C_FIELD(arg0, u8 *, 0x9D) = 0;
        if (callback != 0) {
            callback(arg0, 1, M2C_FIELD(arg0, s32 *, 0x98));
        }
    }
}

#pragma dont_inline reset

void fn_802AEFF0(void) {

}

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
    u8 *fn_802AC770(u8 *);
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
                    temp = fn_802AC770(p);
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
s32 fn_802ACF70(void *, s32,s32,s32,s32,s32);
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
fn_802AD4A0(obj);
fn_802AD1B0(obj);
if(M2C_FIELD(obj,void **,0x94)!=0)
((void (*)(void *,s32,s32))M2C_FIELD(obj,void **,0x94))(obj,2,M2C_FIELD(obj,s32 *,0x98));
}
}
if(count==0){OSRestoreInterrupts(outer);return 0;}
}
obj=M2C_FIELD(arg0,u8 **,0x14)-0xFC;
if(!fn_802ACF70(obj,arg1,arg2,arg3,arg4,arg5)){OSRestoreInterrupts(outer);return 0;}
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
if(M2C_FIELD(node,s32 *,-0x54)!=255)fn_802AD9D0(cur);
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
    void fn_802AC980(void *);
    void fn_802ACA20(void *);
    Ret802ACCB0 fn_802ACCB0(void *);
    void **it;
    void **end;
    void **cur;
    s32 level;
    void **it2;

    end = (void **) ((char *) arg0 + 8);
    for (it2 = *end; it2 != end;) {
        cur = it2;
        it2 = *it2;
        fn_802AC980((char *) cur - 0xFC);
    }
    for (it = *(void ***) ((char *) arg0 + 8); it != (void **) ((char *) arg0 + 8);) {
        cur = it;
        it = *it;
        fn_802ACA20((char *) cur - 0xFC);
    }
    level = OSDisableInterrupts();
    arg0 = (char *) arg0 + 8;
    for (it = *(void ***) arg0; it != arg0;) {
        cur = it;
        it = *it;
        fn_802ACCB0((char *) cur - 0xFC);
    }
    OSRestoreInterrupts(level);
}
#pragma pop
void fn_802AF4C0(void *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void fn_802ADF80(void *);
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
        fn_802ADF80(cur - 0xFC);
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
                fn_802AD9D0(obj);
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
#pragma scheduling off
void fn_802AFCB0(void **arg0, void *arg1) {
    s32 off = ((s32 *) arg1)[4];
    *arg0 = NULL;
    if (off + (u32) arg1 != 0) {
        *arg0 = (char *) (off + (u32) arg1) + 8;
    }
}
#pragma scheduling reset
#pragma scheduling reset

void fn_802AFCD0(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

s32 fn_80295310(s32, s32, s32);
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
 M2C_FIELD(arg1,s32*,16)=fn_80295310(0,M2C_FIELD(*arg0,s32*,8),mode);
 M2C_FIELD(arg1,s32*,20)=fn_80295310(0,M2C_FIELD(*arg0,s32*,12),mode)+1;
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
    M2C_UNK fn_802989B0(void *, s32, s32);
    void *fn_802B06F0(void *);

    fn_802989B0(arg0, arg2, arg3);
    M2C_FIELD(arg0, void **, 0) = lbl_80415EF8;
    fn_802B06F0((char *) arg0 + 0x110);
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
    if (fn_802B0810((char *) arg0 + 0x110, arg1, arg2, arg3, arg4, fn_80299C00(arg0), arg5, arg6) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 0x230) = 1;
    return 1;
}

#pragma cplusplus on
extern "C" void fn_802B0070(VObj *arg0) {
    s32 temp_r31;
    s32 temp_r30;

    fn_80299A20(arg0);
    temp_r30 = M2C_FIELD(arg0, s32 *, 0x22C);
    temp_r31 = temp_r30 + 0x10;
    fn_803519D0(temp_r31);
    if (M2C_FIELD(temp_r30, s32 *, 4) == 0) {
        fn_80351AB0(temp_r31);
        return;
    }
    fn_802B1960(temp_r30 + 4, (s32) arg0 + 0xF0);
    arg0->slot1(-1);
    fn_8029CEC0((void *) temp_r30, arg0);
    fn_80351AB0(temp_r31);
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
    M2C_UNK fn_802B0C10(s32);
    fn_802B0C10(arg0 + 0x110);
}

void fn_802B0160(s32 arg0) {
    M2C_UNK fn_802B0C20(s32);
    fn_802B0C20(arg0 + 0x110);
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
    fn_803519D0(lock);
    node = (s32) arg0 + 0xF0;
    fn_802B1960((s32) &list->list, node);
    for (it = list->head; (Iter *) it.p != &list->head; it.p = *(char **) it.p) {
        if (prio < GetPriority(it.p - 0xF0)) {
            break;
        }
    }
    pos = it;
    fn_802B1930(&list->list, (void **) &pos, (void *) node);
    fn_80351AB0(lock);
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
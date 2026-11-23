/* Functions from 0x802A6DE0 to 0x802A7840, a part of text_802A6A80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_GetPriority_802A6DE0: first parameter of GetPriority */
#define S_GetPriority_802A6DE0_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x44]; \
    u8 f98;
typedef struct S_GetPriority_802A6DE0 { S_GetPriority_802A6DE0_MEMBERS } S_GetPriority_802A6DE0;
/* S802A7230: first parameter of detail_AppendSound__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound */
#define S802A7230_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    s32 f10; \
    u8 p14[0x10]; \
    s32 f24;
typedef struct S802A7230 { S802A7230_MEMBERS } S802A7230;
/* S802A7530: first parameter of detail_SetPlayableSoundLimit__Q34nw4r3snd11SoundPlayerFi */
#define S802A7530_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
typedef struct S802A7530 { S802A7530_MEMBERS } S802A7530;
/* S802A7540: first parameter of detail_CanPlaySound__Q34nw4r3snd11SoundPlayerFi */
#define S802A7540_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    u8 *f10; \
    u8 p14[0x10]; \
    s32 f24;
typedef struct S802A7540 { S802A7540_MEMBERS } S802A7540;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8048C238 T_lbl_8048C238;
typedef struct T_fn_802A6F80_arg0 T_fn_802A6F80_arg0;
typedef struct T_fn_802A7080_arg0 T_fn_802A7080_arg0;
typedef struct T_fn_802A7230_obj T_fn_802A7230_obj;
typedef struct T_fn_802A7540_node T_fn_802A7540_node;
typedef struct T_fn_802A7620_arg1 T_fn_802A7620_arg1;
typedef struct T_fn_802A7740_arg1 T_fn_802A7740_arg1;
typedef struct T_fn_802A7080_arg0_f10 T_fn_802A7080_arg0_f10;
#define T_lbl_8048C238_MEMBERS \
    s32 f0; \
    u8 *f4;
struct T_lbl_8048C238 { T_lbl_8048C238_MEMBERS };
#define T_fn_802A6F80_arg0_MEMBERS \
    u8 unused;
struct T_fn_802A6F80_arg0 { T_fn_802A6F80_arg0_MEMBERS };
#define T_fn_802A7080_arg0_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    struct T_fn_802A7080_arg0_f10 *f10;
struct T_fn_802A7080_arg0 { T_fn_802A7080_arg0_MEMBERS };
#define T_fn_802A7230_obj_MEMBERS \
    struct T_fn_802A7230_obj *f0; \
    u8 p4[0x4C]; \
    s32 f50; \
    u8 p54[0x44]; \
    u8 f98;
struct T_fn_802A7230_obj { T_fn_802A7230_obj_MEMBERS };
#define T_fn_802A7540_node_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x44]; \
    u8 f98;
struct T_fn_802A7540_node { T_fn_802A7540_node_MEMBERS };
#define T_fn_802A7620_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_802A7620_arg1 { T_fn_802A7620_arg1_MEMBERS };
#define T_fn_802A7740_arg1_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_802A7740_arg1 { T_fn_802A7740_arg1_MEMBERS };
#define T_fn_802A7080_arg0_f10_MEMBERS \
    u8 unused;
struct T_fn_802A7080_arg0_f10 { T_fn_802A7080_arg0_f10_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802A6F80_arg0_2 T_fn_802A6F80_arg0_2;
typedef struct T_fn_802A7230_obj_2 T_fn_802A7230_obj_2;
typedef struct T_fn_802A7080_p14 T_fn_802A7080_p14;
#define T_fn_802A6F80_arg0_2_MEMBERS \
    u8 unused;
struct T_fn_802A6F80_arg0_2 { T_fn_802A6F80_arg0_2_MEMBERS };
#define T_fn_802A7230_obj_2_MEMBERS \
    u8 unused;
struct T_fn_802A7230_obj_2 { T_fn_802A7230_obj_2_MEMBERS };
#define T_fn_802A7080_p14_MEMBERS \
    u8 unused;
struct T_fn_802A7080_p14 { T_fn_802A7080_p14_MEMBERS };

u8 lbl_8048C228[0x10] = { 0 };
u8 lbl_8048C238[0x608] = { 0 };

/* .sbss, in definition order */
s8 lbl_805701A8 = 0; /* detail_SortPriorityList__Q34nw4r3snd11SoundPlayerFv's static table initialised flag */

static inline s32 GetPriority(void *obj) {
    s32 sum = ((S_GetPriority_802A6DE0 *)obj)->f98 + ((S_GetPriority_802A6DE0 *)obj)->f50;
    return sum > 0x7F ? 0x7F : (sum < 0 ? 0 : sum);
}

#pragma cplusplus on
struct VOpen {
    virtual void slot0();
    virtual s32 open(s32 *, s32, s32, s32);
};
extern "C" M2C_UNK StartPrepared__Q44nw4r3snd6detail10BasicSoundFv(s32);

struct TaskObj {
    virtual void slot0();
    virtual s32 slot1(s32);
    virtual void update();
};

struct TaskQueue {
    s32 count;
    u8 pad04[0xC];
    u8 *list;
    u8 pad14[0x10];
    s32 target;
    s32 limit;
};

extern "C" s32 detail_AppendSound__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(s32, void *);

extern "C" void AttachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(void *,s32);
extern "C" s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
extern "C" M2C_UNK OSLockMutex(s32);
extern "C" M2C_UNK OSUnlockMutex(s32);
#pragma cplusplus reset

void *__ct__Q34nw4r3snd11SoundPlayerFv();

void *__ct__Q34nw4r3snd11SoundPlayerFv(struct { s32 unk0; void *unk4; void *unk8; s32 unkC; void *unk10; void *unk14; s32 unk18; void *unk1C; void *unk20; s32 unk24; s32 unk28; f32 unk2C; f32 unk30; s32 unk34; f32 unk38; s32 unk3C; f32 unk40; f32 unk44; f32 unk48; f32 unk4C; f32 unk50; f32 unk54; f32 unk58; f32 unk5C; f32 unk60; } *arg0) {

    void *p4;
    void *p10;
    void *p1C;

    p4 = &arg0->unk4;
    p10 = &arg0->unk10;
    p1C = &arg0->unk1C;
    arg0->unk0 = 0;
    arg0->unk4 = p4;
    arg0->unk8 = p4;
    arg0->unkC = 0;
    arg0->unk10 = p10;
    arg0->unk14 = p10;
    arg0->unk18 = 0;
    arg0->unk1C = p1C;
    arg0->unk20 = p1C;
    arg0->unk24 = 1;
    arg0->unk28 = 0x7FFFFFFF;
    arg0->unk2C = 1.0f;
    arg0->unk30 = 0.0f;
    arg0->unk34 = 1;
    arg0->unk38 = 1.0f;
    arg0->unk3C = 0;
    arg0->unk40 = 0.0f;
    arg0->unk54 = 0.0f;
    arg0->unk44 = 1.0f;
    arg0->unk48 = 1.0f;
    arg0->unk4C = 1.0f;
    arg0->unk50 = 1.0f;
    arg0->unk58 = 0.0f;
    arg0->unk5C = 0.0f;
    arg0->unk60 = 0.0f;
}

void fn_802A6E70(void *arg0);
void fn_802A6E70(void *arg0) {
    s32 *p = (s32 *) arg0;

    p[0] = 0;
    p[1] = (s32) ((char *) arg0 + 4);
    p[2] = (s32) ((char *) arg0 + 4);
}

void *fn_802A6E90(void *arg0, s32 arg1) {
    M2C_UNK __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void Update__Q34nw4r3snd11SoundPlayerFv(void *arg0) {
    M2C_UNK Update__Q44nw4r3snd6detail10BasicSoundFv(void *);
    M2C_UNK detail_SortPriorityList__Q34nw4r3snd11SoundPlayerFv(void *);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    u8 *next;
    u8 *cur;
    u8 *end;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    end = (u8 *) arg0 + 4;
    next = *(u8 **) end;
    while (next != end) {
        cur = next;
        next = *(u8 **) next;
        Update__Q44nw4r3snd6detail10BasicSoundFv(cur - 0xF8);
    }
    detail_SortPriorityList__Q34nw4r3snd11SoundPlayerFv(arg0);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

f32 GetRemoteOutVolume__Q34nw4r3snd11SoundPlayerCFi(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 4)), f32 *, 0x44);
}

void detail_SortPriorityList__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(s32 arg0, void *arg1) {
    typedef struct {
        char *p;
    } Iter;
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(s32, s32 *, s32);
    M2C_UNK Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(s32, s32);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    Iter pos;
    s32 node;
    Iter it;
    s32 a;
    s32 b;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    node = (s32) arg1 + 0x100;
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(arg0 + 0xC, node);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    for (it = M2C_FIELD(arg0, Iter *, 0x10); it.p != (char *) (arg0 + 0x10); it.p = *(char **) it.p) {
        a = GetPriority(it.p - 0x100);
        b = GetPriority(arg1);
        if (b < a) {
            break;
        }
    }
    pos = it;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(arg0 + 0xC, (s32 *) &pos, node);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

M2C_UNK detail_SortPriorityList__Q34nw4r3snd11SoundPlayerFv(void *self);
M2C_UNK detail_SortPriorityList__Q34nw4r3snd11SoundPlayerFv(void *self) {
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    M2C_UNK __register_global_object(void *, void *, void *);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(s32, s32 *);
    M2C_UNK Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(s32, s32 *, s32);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    void fn_802A7210(void);
    extern u8 lbl_8048C238[];
    extern u8 lbl_8048C228[];
    extern s8 lbl_805701A8;
    u8 *arg0 = self;
    u8 *p14;
    u8 *p10;
    u8 *pC;
    u8 *p8;
    u8 *tbl;
    u8 *e;
    u8 *node;
    u8 *node2;
    s32 v;
    s32 i;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (((T_fn_802A7080_arg0 *)arg0)->fC < 2) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return;
    }
    if (lbl_805701A8 == 0) {
        __construct_array(lbl_8048C238, fn_802A6E70, fn_802A6E90, 0xC, 0x80);
        __register_global_object(0, fn_802A7210, lbl_8048C228);
        lbl_805701A8 = 1;
    }
    tbl = lbl_8048C238;
    while (((s32)((T_fn_802A7080_arg0 *)arg0)->fC) != 0) {
        node = ((u8 *)((T_fn_802A7080_arg0 *)arg0)->f10);
        p14 = node;
        Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator((s32)(arg0 + 0xC), (s32 *)&p14);
        v = node[-0x68] + M2C_FIELD(node, s32 *, -0xB0);
        v = v > 0x7F ? 0x7F : (v < 0 ? 0 : v);
        p10 = tbl + v * 0xC + 4;
        Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode((s32)(tbl + v * 0xC), (s32 *)&p10, (s32)node);
    }
    for (i = 0, e = lbl_8048C238; i < 0x80; i++, e += 0xC) {
        if (((T_lbl_8048C238 *)e)->f0 != 0) {
            while (((T_lbl_8048C238 *)e)->f0 != 0) {
                node2 = ((T_lbl_8048C238 *)e)->f4;
                pC = node2;
                Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator((s32)e, (s32 *)&pC);
                p8 = arg0 + 0x10;
                Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode((s32)(arg0 + 0xC), (s32 *)&p8, (s32)node2);
            }
        }
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

void fn_802A7210(void);
void fn_802A7210(void) {
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    extern u8 lbl_8048C238[];

    __destroy_arr(lbl_8048C238, fn_802A6E90, 0xC, 0x80);
}

#pragma cplusplus on
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 detail_AppendSound__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(s32 arg0, void *arg1) {
M2C_UNK OSLockMutex(s32); M2C_UNK OSUnlockMutex(s32);
M2C_UNK Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(s32,s32*,s32); void AttachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(void *,s32);
s32 spC; s32 sp8; s32 priority; u8 *obj;  s32 a,b; s32 sum;
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
priority=GetPriority(arg1);
if(((S802A7230 *)arg0)->f24==0) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);return 0;}
while(((S802A7230 *)arg0)->f0>=((S802A7230 *)arg0)->f24) {
obj=(u8*)(((S802A7230 *)arg0)->f10-0x100);
if(!obj) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);return 0;}
if(priority<GetPriority(obj)) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);return 0;}
((TaskObj*)obj)->update();
}
spC=arg0+4; Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(arg0,&spC,(s32)arg1+0xF8);
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
for(obj=(u8 *)((S802A7230 *)arg0)->f10;obj!=(u8*)arg0+0x10;obj=((u8*)((T_fn_802A7230_obj *)obj)->f0)) {
sum=M2C_FIELD(obj,u8*,-0x68)+M2C_FIELD(obj,s32*,-0xB0); a=sum>127?127:(sum<0?0:sum);
sum=((T_fn_802A7230_obj *)arg1)->f98+((T_fn_802A7230_obj *)arg1)->f50; b=sum>127?127:(sum<0?0:sum);
if(b<a) break;
}
sp8=(s32)obj; Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(arg0+0xC,&sp8,(s32)arg1+0x100);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
AttachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(arg1,arg0);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
return 1;
}
#pragma cplusplus reset
#pragma global_optimizer reset

void detail_RemoveSound__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(s32 arg0, s32 arg1) {
    M2C_UNK DetachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(s32, s32);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(s32, s32);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(arg0 + 0xC, arg1 + 0x100);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(arg0, arg1 + 0xF8);
    DetachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(arg1, arg0);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

#pragma cplusplus on
extern "C" void SetPlayableSoundCount__Q34nw4r3snd11SoundPlayerFi(TaskQueue *arg0, s32 arg1) {
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    arg0->target = arg1 > arg0->limit ? arg0->limit : (arg1 < 0 ? 0 : arg1);
    while (arg0->count > arg0->target) {
        ((TaskObj *) (arg0->list - 0x100))->update();
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
#pragma cplusplus reset

void detail_SetPlayableSoundLimit__Q34nw4r3snd11SoundPlayerFi(S802A7530 *arg0, s32 arg1) {
    arg0->f28 = arg1;
}

s32 detail_CanPlaySound__Q34nw4r3snd11SoundPlayerFi(S802A7540 *arg0, s32 arg1) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    u8 *node;
    s32 val;
    s32 limit;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (arg0->f24 == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return 0;
    }
    if (arg0->f0 >= arg0->f24) {
        node = arg0->f10 - 0x100;
        if (node == NULL) {
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            return 0;
        }
        val = ((T_fn_802A7540_node *)node)->f98 + ((T_fn_802A7540_node *)node)->f50;
        limit = val > 0x7F ? 0x7F : (val < 0 ? 0 : val);
        if (arg1 < limit) {
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            return 0;
        }
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return 1;
}

void detail_AppendPlayerHeap__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10PlayerHeap(s32 arg0, T_fn_802A7620_arg1 *arg1) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(s32, s32 *, s32);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    s32 sp8;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    arg1->f8 = arg0;
    sp8 = arg0 + 0x1C;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(arg0 + 0x18, &sp8, (s32) arg1 + 0x18);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

s32 detail_AllocPlayerHeap__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(s32 arg0, s32 arg1) {
    M2C_UNK AttachPlayerHeap__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail10PlayerHeap(s32, s32);
    M2C_UNK Clear__Q44nw4r3snd6detail10PlayerHeapFv(s32);
    M2C_UNK AttachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(s32, s32);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(s32, s32 *);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    s32 sp8;
    s32 temp_r31;
    s32 temp_r5;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (*(s32 *) (arg0 + 0x18) == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return 0;
    }
    temp_r5 = *(s32 *) (arg0 + 0x1C);
    sp8 = temp_r5;
    temp_r31 = temp_r5 - 0x18;
    Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(arg0 + 0x18, &sp8);
    AttachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(temp_r31, arg1);
    AttachPlayerHeap__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail10PlayerHeap(arg1, temp_r31);
    Clear__Q44nw4r3snd6detail10PlayerHeapFv(temp_r31);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return temp_r31;
}

void detail_FreePlayerHeap__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(s32 arg0, T_fn_802A7740_arg1 *arg1) {
    M2C_UNK DetachPlayerHeap__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail10PlayerHeap(void *, s32);
    M2C_UNK DetachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(s32, void *);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(s32, s32 *, s32);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    s32 sp8;
    s32 temp_r31;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    temp_r31 = arg1->f4;
    if (temp_r31 == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return;
    }
    DetachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(temp_r31, arg1);
    DetachPlayerHeap__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail10PlayerHeap(arg1, temp_r31);
    sp8 = arg0 + 0x1C;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(arg0 + 0x18, &sp8, temp_r31 + 0x18);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

#pragma cplusplus on
extern "C" s32 detail_StartSound__Q34nw4r3snd14SoundStartableFPQ34nw4r3snd11SoundHandleUlPCQ44nw4r3snd14SoundStartable9StartInfo(VOpen *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 result;

    result = arg0->open(arg1, arg2, 0, arg3);
    if (result != 0) {
        return result;
    }
    if (*arg1 != 0) {
        StartPrepared__Q44nw4r3snd6detail10BasicSoundFv(*arg1);
    }
    return 0;
}

/* ---- was auto/text_802A7AD0.c ---- */


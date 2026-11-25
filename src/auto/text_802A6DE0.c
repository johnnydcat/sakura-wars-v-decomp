/* Functions from 0x802A6DE0 to 0x802A7840, a part of text_802A6A80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "nw4r/snd_BasicSound.h"
#include "nw4r/snd_PlayerHeap.h"
#include "nw4r/snd_SoundThread.h"

/* nw4r::ut::LinkList<T, ofs>::GetPointerFromNode: the object a list node is embedded in */
#include "local/offsetof.h"
#define SND_NODE_OFFSET(T, member) offsetof(T, member)
#define SND_OBJ_FROM_NODE(T, member, node) ((T *)((u8 *)(node) - SND_NODE_OFFSET(T, member)))

u8 lbl_8048C228[0x10] = { 0 };
u8 lbl_8048C238[0x608] = { 0 }; /* SndLinkList[0x80]: detail_SortPriorityList's per-priority lists */

/* .sbss, in definition order */
s8 lbl_805701A8 = 0; /* detail_SortPriorityList__Q34nw4r3snd11SoundPlayerFv's static table initialised flag */

static inline s32 GetPriority(BasicSound *obj) {
    s32 sum = obj->mPriority + obj->mAmbientParam.priority;
    return sum > 0x7F ? 0x7F : (sum < 0 ? 0 : sum);
}

#pragma cplusplus on
struct VOpen {
#ifdef TARGET_PC
    void *swv_vt_VOpen; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_VOpen, 0x8, void (*)(void *))((void *)this); }
    s32 open(s32 *a0, s32 a1, s32 a2, s32 a3) { return SWV_VFN(swv_vt_VOpen, 0xC, s32 (*)(void *, s32 *, s32, s32, s32))((void *)this, a0, a1, a2, a3); }
#else
    virtual void slot0();
    virtual s32 open(s32 *, s32, s32, s32);
#endif
};
extern "C" M2C_UNK StartPrepared__Q44nw4r3snd6detail10BasicSoundFv(s32);

struct TaskObj {
#ifdef TARGET_PC
    void *swv_vt_TaskObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_TaskObj, 0x8, void (*)(void *))((void *)this); }
    s32 slot1(s32 a0) { return SWV_VFN(swv_vt_TaskObj, 0xC, s32 (*)(void *, s32))((void *)this, a0); }
    void update() { return SWV_VFN(swv_vt_TaskObj, 0x10, void (*)(void *))((void *)this); }
#else
    virtual void slot0();
    virtual s32 slot1(s32);
    virtual void update();
#endif
};

extern "C" M2C_UNK Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(SndLinkList *, SndLinkListIterator *, SndLinkListNode *);
extern "C" M2C_UNK Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(SndLinkList *, SndLinkListNode *);
extern "C" M2C_UNK Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(SndLinkList *, SndLinkListIterator *);
extern "C" s32 detail_AppendSound__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(SoundPlayer *, BasicSound *);

extern "C" void AttachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(BasicSound *,SoundPlayer *);
extern "C" SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
extern "C" M2C_UNK OSLockMutex(OSMutex *);
extern "C" M2C_UNK OSUnlockMutex(OSMutex *);
#pragma cplusplus reset

void *__ct__Q34nw4r3snd11SoundPlayerFv(SoundPlayer *arg0);

void *__ct__Q34nw4r3snd11SoundPlayerFv(SoundPlayer *arg0) {

    SndLinkListNode *p4;
    SndLinkListNode *p10;
    SndLinkListNode *p1C;

    p4 = &arg0->mSoundList.mNode;
    p10 = &arg0->mPriorityList.mNode;
    p1C = &arg0->mHeapList.mNode;
    arg0->mSoundList.mSize = 0;
    arg0->mSoundList.mNode.mNext = p4;
    arg0->mSoundList.mNode.mPrev = p4;
    arg0->mPriorityList.mSize = 0;
    arg0->mPriorityList.mNode.mNext = p10;
    arg0->mPriorityList.mNode.mPrev = p10;
    arg0->mHeapList.mSize = 0;
    arg0->mHeapList.mNode.mNext = p1C;
    arg0->mHeapList.mNode.mPrev = p1C;
    arg0->mPlayableCount = 1;
    arg0->mPlayableLimit = 0x7FFFFFFF;
    arg0->mVolume = 1.0f;
    arg0->mLpfFreq = 0.0f;
    arg0->mOutputLineFlag = 1;
    arg0->mMainOutVolume = 1.0f;
    arg0->mBiquadType = 0;
    arg0->mBiquadValue = 0.0f;
    arg0->mMainSend = 0.0f;
    arg0->mRemoteOutVolume[0] = 1.0f;
    arg0->mRemoteOutVolume[1] = 1.0f;
    arg0->mRemoteOutVolume[2] = 1.0f;
    arg0->mRemoteOutVolume[3] = 1.0f;
    arg0->mFxSend[0] = 0.0f;
    arg0->mFxSend[1] = 0.0f;
    arg0->mFxSend[2] = 0.0f;
}

void fn_802A6E70(SndLinkList *arg0);
void fn_802A6E70(SndLinkList *arg0) {
    SndLinkList *p = (SndLinkList *) arg0;
    SndLinkListNode *end = &arg0->mNode;

    p->mSize = 0;
    p->mNode.mNext = end;
    p->mNode.mPrev = end;
}

void *fn_802A6E90(void *arg0, s32 arg1) {
    M2C_UNK __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void Update__Q34nw4r3snd11SoundPlayerFv(SoundPlayer *arg0) {
    M2C_UNK Update__Q44nw4r3snd6detail10BasicSoundFv(void *);
    M2C_UNK detail_SortPriorityList__Q34nw4r3snd11SoundPlayerFv(SoundPlayer *);
    SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(OSMutex *);
    M2C_UNK OSUnlockMutex(OSMutex *);
    SndLinkListNode *next;
    SndLinkListNode *cur;
    SndLinkListNode *end;

    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    end = &arg0->mSoundList.mNode;
    next = end->mNext;
    while (next != end) {
        cur = next;
        next = next->mNext;
        Update__Q44nw4r3snd6detail10BasicSoundFv(SND_OBJ_FROM_NODE(BasicSound, mSoundPlayerPlayLink, cur));
    }
    detail_SortPriorityList__Q34nw4r3snd11SoundPlayerFv(arg0);
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}

f32 GetRemoteOutVolume__Q34nw4r3snd11SoundPlayerCFi(const SoundPlayer *arg0, s32 arg1) {
    return arg0->mRemoteOutVolume[arg1];
}

void detail_SortPriorityList__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(SoundPlayer *arg0, BasicSound *arg1) {
    SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(OSMutex *);
    M2C_UNK OSUnlockMutex(OSMutex *);
    SndLinkListIterator pos;
    SndLinkListNode *node;
    SndLinkListIterator it;
    s32 a;
    s32 b;

    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    node = &arg1->mSoundPlayerPriorityLink;
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(&arg0->mPriorityList, node);
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    for (it = *(SndLinkListIterator *)&arg0->mPriorityList.mNode; it.mPointer != &arg0->mPriorityList.mNode; it = *(SndLinkListIterator *)it.mPointer) {
        a = GetPriority(SND_OBJ_FROM_NODE(BasicSound, mSoundPlayerPriorityLink, it.mPointer));
        b = GetPriority(arg1);
        if (b < a) {
            break;
        }
    }
    pos = it;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(&arg0->mPriorityList, &pos, node);
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}

M2C_UNK detail_SortPriorityList__Q34nw4r3snd11SoundPlayerFv(SoundPlayer *self);
M2C_UNK detail_SortPriorityList__Q34nw4r3snd11SoundPlayerFv(SoundPlayer *self) {
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    M2C_UNK __register_global_object(void *, void *, void *);
    SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(OSMutex *);
    M2C_UNK OSUnlockMutex(OSMutex *);
    void fn_802A7210(void);
    extern u8 lbl_8048C238[];
    extern u8 lbl_8048C228[];
    extern s8 lbl_805701A8;
    SoundPlayer *arg0 = self;
    SndLinkListIterator p14;
    SndLinkListIterator p10;
    SndLinkListIterator pC;
    SndLinkListIterator p8;
    SndLinkList *tbl;
    SndLinkList *e;
    SndLinkListNode *node;
    SndLinkListNode *node2;
    s32 v;
    s32 i;

    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    if (arg0->mPriorityList.mSize < 2) {
        OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
        return;
    }
    if (lbl_805701A8 == 0) {
        __construct_array(lbl_8048C238, fn_802A6E70, fn_802A6E90, 0xC, 0x80);
        __register_global_object(0, fn_802A7210, lbl_8048C228);
        lbl_805701A8 = 1;
    }
    tbl = (SndLinkList *)lbl_8048C238;
    while ((s32)arg0->mPriorityList.mSize != 0) {
        node = arg0->mPriorityList.mNode.mNext;
        p14.mPointer = node;
        Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(&arg0->mPriorityList, &p14);
        v = SND_OBJ_FROM_NODE(BasicSound, mSoundPlayerPriorityLink, node)->mPriority + SND_OBJ_FROM_NODE(BasicSound, mSoundPlayerPriorityLink, node)->mAmbientParam.priority;
        v = v > 0x7F ? 0x7F : (v < 0 ? 0 : v);
        p10.mPointer = &tbl[v].mNode;
        Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(&tbl[v], &p10, node);
    }
    for (i = 0, e = (SndLinkList *)lbl_8048C238; i < 0x80; i++, e++) {
        if (e->mSize != 0) {
            while (e->mSize != 0) {
                node2 = e->mNode.mNext;
                pC.mPointer = node2;
                Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(e, &pC);
                p8.mPointer = &arg0->mPriorityList.mNode;
                Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(&arg0->mPriorityList, &p8, node2);
            }
        }
    }
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}

void fn_802A7210(void);
void fn_802A7210(void) {
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    extern u8 lbl_8048C238[];

    __destroy_arr(lbl_8048C238, fn_802A6E90, 0xC, 0x80);
}

#pragma cplusplus on
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 detail_AppendSound__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(SoundPlayer *arg0, BasicSound *arg1) {
SndLinkListIterator spC; SndLinkListIterator sp8; s32 priority; union { BasicSound *obj; SndLinkListNode *node; } w; s32 a,b; s32 sum;
OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
priority=GetPriority(arg1);
if(arg0->mPlayableCount==0) {OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);return 0;}
while((s32)arg0->mSoundList.mSize>=arg0->mPlayableCount) {
w.obj=SND_OBJ_FROM_NODE(BasicSound, mSoundPlayerPriorityLink, arg0->mPriorityList.mNode.mNext);
if(!w.obj) {OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);return 0;}
if(priority<GetPriority(w.obj)) {OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);return 0;}
((TaskObj*)w.obj)->update();
}
spC.mPointer=&arg0->mSoundList.mNode; Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(&arg0->mSoundList,&spC,&arg1->mSoundPlayerPlayLink);
OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
for(w.node=arg0->mPriorityList.mNode.mNext;w.node!=&arg0->mPriorityList.mNode;w.node=w.node->mNext) { /* the same variable walks the links here */
sum=SND_OBJ_FROM_NODE(BasicSound, mSoundPlayerPriorityLink, w.node)->mPriority+SND_OBJ_FROM_NODE(BasicSound, mSoundPlayerPriorityLink, w.node)->mAmbientParam.priority; a=sum>127?127:(sum<0?0:sum);
sum=arg1->mPriority+arg1->mAmbientParam.priority; b=sum>127?127:(sum<0?0:sum);
if(b<a) break;
}
sp8.mPointer=w.node; Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(&arg0->mPriorityList,&sp8,&arg1->mSoundPlayerPriorityLink);
OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
AttachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(arg1,arg0);
OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
return 1;
}
#pragma cplusplus reset
#pragma global_optimizer reset

void detail_RemoveSound__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(SoundPlayer *arg0, BasicSound *arg1) {
    M2C_UNK DetachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(BasicSound *, SoundPlayer *);
    SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(OSMutex *);
    M2C_UNK OSUnlockMutex(OSMutex *);

    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(&arg0->mPriorityList, &arg1->mSoundPlayerPriorityLink);
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(&arg0->mSoundList, &arg1->mSoundPlayerPlayLink);
    DetachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(arg1, arg0);
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}

#pragma cplusplus on
extern "C" void SetPlayableSoundCount__Q34nw4r3snd11SoundPlayerFi(SoundPlayer *arg0, s32 arg1) {
    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    arg0->mPlayableCount = arg1 > arg0->mPlayableLimit ? arg0->mPlayableLimit : (arg1 < 0 ? 0 : arg1);
    while ((s32)arg0->mSoundList.mSize > arg0->mPlayableCount) {
        ((TaskObj *)SND_OBJ_FROM_NODE(BasicSound, mSoundPlayerPriorityLink, arg0->mPriorityList.mNode.mNext))->update(); /* the lowest-priority sound */
    }
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}
#pragma cplusplus reset

void detail_SetPlayableSoundLimit__Q34nw4r3snd11SoundPlayerFi(SoundPlayer *arg0, s32 arg1) {
    arg0->mPlayableLimit = arg1;
}

s32 detail_CanPlaySound__Q34nw4r3snd11SoundPlayerFi(SoundPlayer *arg0, s32 arg1) {
    SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(OSMutex *);
    M2C_UNK OSUnlockMutex(OSMutex *);
    BasicSound *node;
    s32 val;
    s32 limit;

    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    if (arg0->mPlayableCount == 0) {
        OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
        return 0;
    }
    if ((s32)arg0->mSoundList.mSize >= arg0->mPlayableCount) {
        node = SND_OBJ_FROM_NODE(BasicSound, mSoundPlayerPriorityLink, arg0->mPriorityList.mNode.mNext);
        if (node == NULL) {
            OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
            return 0;
        }
        val = node->mPriority + node->mAmbientParam.priority;
        limit = val > 0x7F ? 0x7F : (val < 0 ? 0 : val);
        if (arg1 < limit) {
            OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
            return 0;
        }
    }
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    return 1;
}

void detail_AppendPlayerHeap__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10PlayerHeap(SoundPlayer *arg0, PlayerHeap *arg1) {
    SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(OSMutex *);
    M2C_UNK OSUnlockMutex(OSMutex *);
    SndLinkListIterator sp8;

    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    arg1->mPlayer = arg0;
    sp8.mPointer = &arg0->mHeapList.mNode;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(&arg0->mHeapList, &sp8, (SndLinkListNode *)&arg1->mLinkNext);
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}

PlayerHeap *detail_AllocPlayerHeap__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(SoundPlayer *arg0, BasicSound *arg1) {
    M2C_UNK AttachPlayerHeap__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail10PlayerHeap(BasicSound *, PlayerHeap *);
    M2C_UNK Clear__Q44nw4r3snd6detail10PlayerHeapFv(PlayerHeap *);
    M2C_UNK AttachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(PlayerHeap *, BasicSound *);
    SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(OSMutex *);
    M2C_UNK OSUnlockMutex(OSMutex *);
    SndLinkListIterator sp8;
    PlayerHeap *temp_r31;
    SndLinkListNode *temp_r5;

    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    if (arg0->mHeapList.mSize == 0) {
        OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
        return 0;
    }
    temp_r5 = arg0->mHeapList.mNode.mNext;
    sp8.mPointer = temp_r5;
    temp_r31 = SND_OBJ_FROM_NODE(PlayerHeap, mLinkNext, temp_r5);
    Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(&arg0->mHeapList, &sp8);
    AttachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(temp_r31, arg1);
    AttachPlayerHeap__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail10PlayerHeap(arg1, temp_r31);
    Clear__Q44nw4r3snd6detail10PlayerHeapFv(temp_r31);
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    return temp_r31;
}

void detail_FreePlayerHeap__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(SoundPlayer *arg0, BasicSound *arg1) {
    M2C_UNK DetachPlayerHeap__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail10PlayerHeap(BasicSound *, PlayerHeap *);
    M2C_UNK DetachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(PlayerHeap *, BasicSound *);
    SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(OSMutex *);
    M2C_UNK OSUnlockMutex(OSMutex *);
    SndLinkListIterator sp8;
    PlayerHeap *temp_r31;

    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    temp_r31 = PC_CAST(PlayerHeap *) arg1->mPlayerHeap;
    if (temp_r31 == NULL) {
        OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
        return;
    }
    DetachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(temp_r31, arg1);
    DetachPlayerHeap__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail10PlayerHeap(arg1, temp_r31);
    sp8.mPointer = &arg0->mHeapList.mNode;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(&arg0->mHeapList, &sp8, (SndLinkListNode *)&temp_r31->mLinkNext);
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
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


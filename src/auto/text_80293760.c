/* Functions from 0x80293760 to 0x80294920, a part of text_802932CC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "nw4r/snd_AxManager.h"
/* ---- data moved from dtk auto units (datagen.py) ---- */
/* ===== .bss : 0x8048BAA0-0x8048BEB0 (auto/text_80293760.c) ===== */
u8 lbl_8048BAA0[256] = {0};  /* 0x8048BAA0 size 0x100 */
void *sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager[128] = {0}; /* BiquadFilterCallback * */  /* 0x8048BBA0 size 0x200 */
u8 lbl_8048BDA0[16] = {0};  /* 0x8048BDA0 size 0x10 */
AxManager lbl_8048BDB0 = {0};  /* 0x8048BDB0 size 0x100 */

/* ===== .sbss : 0x80570158-0x8057016E (auto/text_80293760.c) ===== */
void *lbl_80570158 = 0;  /* 0x80570158 size 0x4 */
void *lbl_8057015C = 0;  /* 0x8057015C size 0x4 */
void *lbl_80570160 = 0;  /* 0x80570160 size 0x4 */
void *lbl_80570164 = 0;  /* 0x80570164 size 0x4 */
void *lbl_80570168 = 0;  /* 0x80570168 size 0x4 */
s8 lbl_8057016C = 0;  /* 0x8057016C size 0x1 */
u8 lbl_8057016D = 0;  /* 0x8057016D size 0x1 */
/* ---- end of generated data ---- */

#pragma cplusplus on
struct ListObj802945 {
#ifdef TARGET_PC
    void *swv_vt_ListObj802945; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_ListObj802945, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_ListObj802945, 0xC, void (*)(void *))((void *)this); }
    void release() { return SWV_VFN(swv_vt_ListObj802945, 0x10, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_ListObj802945, 0x14, void (*)(void *))((void *)this); }
    void v18() { return SWV_VFN(swv_vt_ListObj802945, 0x18, void (*)(void *))((void *)this); }
#else
    virtual void v0();
    virtual void v1();
    virtual void release();
    virtual void v14();
    virtual void v18();
#endif
};
/* an effect in AxManager.mFxList: linked through the node after its vtable pointer */
struct FxBase80293760 : ListObj802945 {
    SndLinkListNode mFxLink;
};
inline void ListObj802945_release(void *obj) {
    ((ListObj802945 *) obj)->release();
}
inline void ListObj802945_mode(void *obj) { ((ListObj802945 *)obj)->v18(); }

static inline f32 ClampFade80293C80(f32 v) {

if(v>1.0f) return 1.0f;
if(v<0.0f) return 0.0f;
return v;
}
static inline s32 FadeDone80293C80(const SndMoveValueF32 *fade) { return fade->mCounter >= fade->mFrame; }
static inline void AdvanceFade80293C80(SndMoveValueF32 *fade) {
if(fade->mCounter < fade->mFrame) fade->mCounter++;
}

static inline f32 fn_lerpCurrent3C(const AxManager *arg0) {
    s32 max = arg0->mVolumeForReset.mFrame;
    s32 cur = arg0->mVolumeForReset.mCounter;
    if (cur >= max) {
        return arg0->mVolumeForReset.mTarget;
    }
    return arg0->mVolumeForReset.mOrigin + ((f32)cur * (arg0->mVolumeForReset.mTarget - arg0->mVolumeForReset.mOrigin)) / (f32)max;
}

/* nw4r::snd::detail::AxManager::AxManager() (zeldaret ss shape, without the newer mSrcType). fn_80293760 is an
   ldscript.tpl alias of this constructor; the FxList element ctor/dtor are this file's fn_80293970/fn_80293990. */
struct AxNonCopyable80293760 {
    AxNonCopyable80293760() {}
};
struct AxNode80293760 : AxNonCopyable80293760 {
    AxNode80293760 *next;
    AxNode80293760 *prev;
    AxNode80293760() : next(0), prev(0) {}
};
struct AxListImpl80293760 : AxNonCopyable80293760 {
    u32 size;
    AxNode80293760 node;
    /* LinkListImpl::Initialize_() */
    AxListImpl80293760() { size = 0; node.next = NodeOf(this); node.prev = NodeOf(this); }
    /* &l->node through a const view: the target computes it again for each store */
    static AxNode80293760 *NodeOf(const AxListImpl80293760 *l) { union { const AxNode80293760 *c; AxNode80293760 *p; } u; u.c = &l->node; return u.p; }
};
struct AxList80293760 : AxListImpl80293760 {
    AxList80293760() {}
};
struct AxFxList80293760 {
    u32 size;
    AxNode80293760 node;
#ifdef TARGET_PC
    /* ldscript.tpl: __ct__16AxFxList80293760Fv = fn_80293970, __dt__16AxFxList80293760Fv = fn_80293990 */
    AxFxList80293760() {
        void swv_fn_80293970(void *) SWV_CSYM("fn_80293970");
        swv_fn_80293970(this);
    }
    ~AxFxList80293760() {
        void *swv_fn_80293990(void *, s32) SWV_CSYM("fn_80293990");
        swv_fn_80293990(this, 0);
    }
#else
    AxFxList80293760();
    ~AxFxList80293760();
#endif
};
struct AxMoveValue80293760 {
    f32 mOrigin;
    f32 mTarget;
    int mFrame;
    int mCounter;
    AxMoveValue80293760() : mOrigin(0.0f), mTarget(0.0f), mFrame(0), mCounter(0) {}
    void InitValue(f32 value) { mOrigin = value; mTarget = value; mFrame = 0; mCounter = 0; }
};
struct AxManager80293760 {
    s32 mOutputMode;
    void *mZeroBufferAddress;
    AxList80293760 mCallbackList;
    void *mNextAxRegisterCallback;
    bool mInitialized;
    bool mUpdateVoicePrioFlag;
    AxMoveValue80293760 mMasterVolume;
    AxMoveValue80293760 mMainOutVolume;
    AxMoveValue80293760 mVolumeForReset;
    void *mOldAidCallback;
    volatile s32 mResetReadyCounter;
    AxMoveValue80293760 mAuxFadeVolume[3];
    AxMoveValue80293760 mAuxUserVolume[3];
    AxFxList80293760 mFxList[3];
    void *mAuxCallback[3];
    void *mAuxCallbackContext[3];
    u8 mAuxCallbackWaitCounter[3];
    u32 mEffectProcessTick[3];
    AxManager80293760();
};
AxManager80293760::AxManager80293760()
    : mOutputMode(0), mZeroBufferAddress(NULL), mInitialized(false), mUpdateVoicePrioFlag(true), mOldAidCallback(NULL),
      mResetReadyCounter(-1) {
    mMainOutVolume.InitValue(1.0f);
    mMasterVolume.InitValue(1.0f);
    mVolumeForReset.InitValue(1.0f);
    for (int i = 0; i < 3; i++) {
        mAuxFadeVolume[i].InitValue(1.0f);
        mAuxUserVolume[i].InitValue(1.0f);
        mAuxCallback[i] = NULL;
        mAuxCallbackContext[i] = 0;
        mEffectProcessTick[i] = 0;
    }
}
#ifdef TARGET_PC
/* ldscript.tpl: fn_80293760 = __ct__17AxManager80293760Fv (an mwcc constructor returns this) */
extern "C" M2C_UNK fn_80293760(void *p) { return (M2C_UNK)SWV_PLACE(p) AxManager80293760(); }
#endif

#pragma cplusplus off

void fn_80293970(SndLinkList *arg0) {
    SndLinkListNode *n = &arg0->mNode;
    arg0->mSize = 0;
    arg0->mNode.mNext = n;
    arg0->mNode.mPrev = n;
}

void *fn_80293990(void *arg0, s32 arg1) {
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

AxManager *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_80293760(void *);
    AxManager *__dt__Q44nw4r3snd6detail9AxManagerFv(AxManager *, s32);
    if (lbl_8057016C == 0) {
        fn_80293760(&lbl_8048BDB0);
        __register_global_object(&lbl_8048BDB0, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_8048BDA0);
        lbl_8057016C = 1;
    }
    return &lbl_8048BDB0;
}

AxManager *__dt__Q44nw4r3snd6detail9AxManagerFv(AxManager *arg0, s32 arg1);
AxManager *__dt__Q44nw4r3snd6detail9AxManagerFv(AxManager *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK __destroy_arr(void *, void *(*)(void *, s32), s32, s32);
    M2C_UNK __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, s32);
    void *temp_r3;

    if (arg0 != NULL) {
        __destroy_arr(arg0->mFxList, fn_80293990, sizeof(SndLinkList), 3);
        temp_r3 = &arg0->mCallbackList;
        if (temp_r3 != NULL) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(temp_r3, 0);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void Init__Q44nw4r3snd6detail9AxManagerFv(AxManager *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    M2C_UNK DCFlushRange(void *, s32);
    M2C_UNK AXGetAuxACallback(void **, void **);
    M2C_UNK AXGetAuxBCallback(void **, void **);
    M2C_UNK AXGetAuxCCallback(void **, void **);
    void AXRegisterAuxACallback(s32, s32);
    void AXRegisterAuxBCallback(s32, s32);
    void AXRegisterAuxCCallback(s32, s32);
    void (*AXRegisterCallback(void (*callback)(void)))(void);
    void AxCallbackFunc__Q44nw4r3snd6detail9AxManagerFv(void);
    s32 sp8;
    s32 *p;

    if (arg0->mInitialized == 0) {
        memset(lbl_8048BAA0, 0, 0x100);
        DCFlushRange(lbl_8048BAA0, 0x100);
        arg0->mZeroBufferAddress = lbl_8048BAA0;
        p = &sp8;
        *p = OSDisableInterrupts();
        AXGetAuxACallback(&arg0->mAuxCallback[0], &arg0->mAuxCallbackContext[0]);
        AXGetAuxBCallback(&arg0->mAuxCallback[1], &arg0->mAuxCallbackContext[1]);
        AXGetAuxCCallback(&arg0->mAuxCallback[2], &arg0->mAuxCallbackContext[2]);
        AXRegisterAuxACallback(0, 0);
        AXRegisterAuxBCallback(0, 0);
        AXRegisterAuxCCallback(0, 0);
        arg0->mNextAxRegisterCallback = AXRegisterCallback(AxCallbackFunc__Q44nw4r3snd6detail9AxManagerFv);
        memset(sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager, 0, 0x200);
        sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager[1] = &lbl_80570158;
        sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager[2] = &lbl_8057015C;
        sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager[3] = &lbl_80570160;
        sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager[4] = &lbl_80570164;
        sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager[5] = &lbl_80570168;
        arg0->mInitialized = 1;
        if (p != NULL) {
            OSRestoreInterrupts(*p);
        }
    }
}

f32 GetOutputVolume__Q44nw4r3snd6detail9AxManagerCFv(const AxManager *arg0) {
    s32 max = arg0->mMasterVolume.mFrame;
    s32 cur = arg0->mMasterVolume.mCounter;
    if (cur >= max) {
        return arg0->mMasterVolume.mTarget;
    }
    return arg0->mMasterVolume.mOrigin + ((f32)cur * (arg0->mMasterVolume.mTarget - arg0->mMasterVolume.mOrigin)) / (f32)max;
}

void Update__Q44nw4r3snd6detail9AxManagerFv(AxManager *arg0){
void ShutdownEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBus(AxManager *,s32);void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);M2C_UNK UpdateAllVoicesSync__Q44nw4r3snd6detail12VoiceManagerFUl(void*,s32);
void AXSetMasterVolume(u16);void AXSetAuxAReturnVolume(u16);void AXSetAuxBReturnVolume(u16);void AXSetAuxCReturnVolume(u16);

f32 scale=32768.0f,lo=0.0f,hi=1.0f;
s32 i,changed,max,cur,volume;f32 v,w,total;
for(i=0;i<3;i++){
changed=0;
if(!FadeDone80293C80(&arg0->mAuxUserVolume[i])){AdvanceFade80293C80(&arg0->mAuxUserVolume[i]);changed=1;}
if(!FadeDone80293C80(&arg0->mAuxFadeVolume[i])){AdvanceFade80293C80(&arg0->mAuxFadeVolume[i]);
if(arg0->mAuxFadeVolume[i].mCounter>=arg0->mAuxFadeVolume[i].mFrame)ShutdownEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBus(arg0,i);
changed=1;}
if(changed){
total=1.0f;
max=arg0->mAuxUserVolume[i].mFrame;cur=arg0->mAuxUserVolume[i].mCounter;
if(cur>=max)v=arg0->mAuxUserVolume[i].mTarget;
else v=arg0->mAuxUserVolume[i].mOrigin+(f32)cur*(arg0->mAuxUserVolume[i].mTarget-arg0->mAuxUserVolume[i].mOrigin)/(f32)max;if(v>hi)v=hi;else if(v<lo)v=lo;
total*=v;
max=arg0->mAuxFadeVolume[i].mFrame;cur=arg0->mAuxFadeVolume[i].mCounter;
if(cur>=max)v=arg0->mAuxFadeVolume[i].mTarget;
else v=arg0->mAuxFadeVolume[i].mOrigin+(f32)cur*(arg0->mAuxFadeVolume[i].mTarget-arg0->mAuxFadeVolume[i].mOrigin)/(f32)max;if(v>hi)v=hi;else if(v<lo)v=lo;
total*=v;
volume=(s32)(scale*total);
switch(i){case 0:AXSetAuxAReturnVolume((u16)volume);break;case 1:AXSetAuxBReturnVolume((u16)volume);break;case 2:AXSetAuxCReturnVolume((u16)volume);break;}
}}
if(!FadeDone80293C80(&arg0->mMasterVolume)){AdvanceFade80293C80(&arg0->mMasterVolume);UpdateAllVoicesSync__Q44nw4r3snd6detail12VoiceManagerFUl(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(),8);}
if(!FadeDone80293C80(&arg0->mVolumeForReset)){AdvanceFade80293C80(&arg0->mVolumeForReset);}
if(!FadeDone80293C80(&arg0->mMainOutVolume)){AdvanceFade80293C80(&arg0->mMainOutVolume);}
max=arg0->mMainOutVolume.mFrame;cur=arg0->mMainOutVolume.mCounter;
if(cur>=max)w=arg0->mMainOutVolume.mTarget;
else w=arg0->mMainOutVolume.mOrigin+(f32)cur*(arg0->mMainOutVolume.mTarget-arg0->mMainOutVolume.mOrigin)/(f32)max;
max=arg0->mVolumeForReset.mFrame;cur=arg0->mVolumeForReset.mCounter;
if(cur>=max)v=arg0->mVolumeForReset.mTarget;
else v=arg0->mVolumeForReset.mOrigin+(f32)cur*(arg0->mVolumeForReset.mTarget-arg0->mVolumeForReset.mOrigin)/(f32)max;
v=w*v;
w=ClampFade80293C80(v);
AXSetMasterVolume((u16)(32768.0f*w));
}

void *GetZeroBufferAddress__Q44nw4r3snd6detail9AxManagerFv(AxManager *arg0) {
    return arg0->mZeroBufferAddress;
}

void RegisterCallback__Q44nw4r3snd6detail9AxManagerFPQ54nw4r3snd6detail9AxManager16CallbackListNodePFv_v(AxManager *arg0, AxManagerCallbackListNode *arg1, void (*arg2)(void)) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(SndLinkList *, SndLinkListIterator *, SndLinkListNode *);
    SndLinkListIterator sp8;
    s32 level;

    level = OSDisableInterrupts();
    arg1->callback = arg2;
    sp8.mPointer = &arg0->mCallbackList.mNode;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(&arg0->mCallbackList, &sp8, &arg1->link);
    OSRestoreInterrupts(level);
}

void UnregisterCallback__Q44nw4r3snd6detail9AxManagerFPQ54nw4r3snd6detail9AxManager16CallbackListNode(AxManager *arg0, AxManagerCallbackListNode *arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(SndLinkList *, SndLinkListNode *);
    s32 temp_r31;

    temp_r31 = OSDisableInterrupts();
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(&arg0->mCallbackList, &arg1->link);
    OSRestoreInterrupts(temp_r31);
}

void SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(AxManager *arg0,s32 arg1) {
s32 OSDisableInterrupts(); M2C_UNK OSRestoreInterrupts(s32);
void AXSetMode(s32); void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void); M2C_UNK UpdateAllVoicesSync__Q44nw4r3snd6detail12VoiceManagerFUl(void *,s32);
s32 irq; SndLinkListNode *node; SndLinkListNode *end; SndLinkList *list; s32 i;
if(arg0->mOutputMode!=arg1){
irq=OSDisableInterrupts(); arg0->mOutputMode=arg1;
switch(arg1){case 0: AXSetMode(0); break; case 1: AXSetMode(1); break; case 2: AXSetMode(2); break; case 3: AXSetMode(0); break;}
UpdateAllVoicesSync__Q44nw4r3snd6detail12VoiceManagerFUl(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(),0x10);
list=arg0->mFxList;
for(i=0;i<3;i++,list++){
node=list->mNode.mNext; end=&list->mNode;
while(node!=end){ ListObj802945_mode((char *)node-offsetof(struct FxBase80293760, mFxLink)); node=node->mNext; }
}
if(arg1==2) arg0->mEffectProcessTick[2]=0;
OSRestoreInterrupts(irq);
}
}

s32 GetOutputMode__Q44nw4r3snd6detail9AxManagerFv(AxManager *arg0) {
    return arg0->mOutputMode;
}

void SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(AxManager *arg0, s32 arg1, f32 arg2) {
    void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
    M2C_UNK UpdateAllVoicesSync__Q44nw4r3snd6detail12VoiceManagerFUl(void *, s32);

    if (arg2 < 0.0f) {
        arg2 = 0.0f;
    }
    arg0->mMasterVolume.mOrigin = GetOutputVolume__Q44nw4r3snd6detail9AxManagerCFv(arg0);
    arg0->mMasterVolume.mTarget = arg2;
    arg0->mMasterVolume.mFrame = (arg1 + 2) / 3;
    arg0->mMasterVolume.mCounter = 0;
    if (arg1 == 0) {
        UpdateAllVoicesSync__Q44nw4r3snd6detail12VoiceManagerFUl(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), 8);
    }
}

void AxCallbackFunc__Q44nw4r3snd6detail9AxManagerFv(void);
void AxCallbackFunc__Q44nw4r3snd6detail9AxManagerFv(void) {
SndLinkListIterator it;
AxManager *p; AxManagerCallbackListNode *cur;
p=GetInstance__Q44nw4r3snd6detail9AxManagerFv();
it=*(SndLinkListIterator *)&p->mCallbackList.mNode;
while(it.mPointer!=&GetInstance__Q44nw4r3snd6detail9AxManagerFv()->mCallbackList.mNode){
cur=(AxManagerCallbackListNode *)it.mPointer; it=*(SndLinkListIterator *)it.mPointer;
cur->callback();
}
if(GetInstance__Q44nw4r3snd6detail9AxManagerFv()->mNextAxRegisterCallback!=NULL){
p=GetInstance__Q44nw4r3snd6detail9AxManagerFv();
p->mNextAxRegisterCallback();
}
}

/* &base[i], derived through a const view: as in the target, the second &mAuxFadeVolume[arg1] is computed again, not reused */
typedef union SndMovePtr80293760 { const SndMoveValueF32 *c; SndMoveValueF32 *p; } SndMovePtr80293760;
static inline SndMoveValueF32 *SndMoveAt(const SndMoveValueF32 *base, s32 i) { SndMovePtr80293760 u; u.c = &base[i]; return u.p; }
void ClearEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBusi(AxManager *arg0,s32 arg1,s32 arg2) {

void ShutdownEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBus(AxManager *,s32);
SndMoveValueF32 *p;
f32 v;
if(arg2==0) {
ShutdownEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBus(arg0,arg1);
p=&arg0->mAuxFadeVolume[arg1];
if(p->mCounter < p->mFrame) {
s32 max=p->mFrame; s32 cur=p->mCounter;
if(cur>=max) v=p->mTarget; else v=p->mOrigin+(f32)cur*(p->mTarget-p->mOrigin)/(f32)max;
p=SndMoveAt(arg0->mAuxFadeVolume,arg1);
p->mOrigin=v; p->mTarget=0.0f; p->mFrame=0; p->mCounter=0;
}
} else {
p=&arg0->mAuxFadeVolume[arg1];
if(p->mCounter>=p->mFrame) v=p->mTarget; else v=p->mOrigin+(f32)p->mCounter*(p->mTarget-p->mOrigin)/(f32)p->mFrame;
p=SndMoveAt(arg0->mAuxFadeVolume,arg1);
p->mOrigin=v; p->mTarget=0.0f; p->mFrame=(arg2+2)/3; p->mCounter=0;
}
}

void ShutdownEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBus(AxManager *arg0, s32 arg1);
void ShutdownEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBus(AxManager *arg0, s32 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void Clear__Q44nw4r2ut6detail12LinkListImplFv(void *);
    void AXRegisterAuxACallback(s32, s32);
    void AXRegisterAuxBCallback(s32, s32);
    void AXRegisterAuxCCallback(s32, s32);
    s32 irq;
    SndLinkListNode *node;
    SndLinkListNode *end;
    SndLinkList *list;

    irq = OSDisableInterrupts();
    list = &arg0->mFxList[arg1];
    if (list->mSize == 0) {
        OSRestoreInterrupts(irq);
        return;
    }
    end = &list->mNode;
    for (node = list->mNode.mNext; node != end; node = node->mNext) {
        ListObj802945_release((u8 *) node - offsetof(struct FxBase80293760, mFxLink));
    }
    Clear__Q44nw4r2ut6detail12LinkListImplFv(list);
    switch (arg1) {
    case 0:
        AXRegisterAuxACallback(0, 0);
        arg0->mEffectProcessTick[0] = 0;
        break;
    case 1:
        AXRegisterAuxBCallback(0, 0);
        arg0->mEffectProcessTick[1] = 0;
        break;
    case 2:
        AXRegisterAuxCCallback(0, 0);
        arg0->mEffectProcessTick[2] = 0;
        break;
    }
    OSRestoreInterrupts(irq);
}

void PrepareReset__Q44nw4r3snd6detail9AxManagerFv(AxManager *arg0) {
    void (*AIRegisterDMACallback(void (*callback)(void)))(void);
    void AiDmaCallbackFunc__Q44nw4r3snd6detail9AxManagerFv(void);

    if (arg0->mOldAidCallback == NULL) {
        arg0->mVolumeForReset.mOrigin = fn_lerpCurrent3C(arg0);
        arg0->mVolumeForReset.mTarget = 0.0f;
        arg0->mVolumeForReset.mFrame = 3;
        arg0->mVolumeForReset.mCounter = 0;
        arg0->mResetReadyCounter = -1;
        arg0->mOldAidCallback = AIRegisterDMACallback(AiDmaCallbackFunc__Q44nw4r3snd6detail9AxManagerFv);
    }
}

void AiDmaCallbackFunc__Q44nw4r3snd6detail9AxManagerFv(void);
void AiDmaCallbackFunc__Q44nw4r3snd6detail9AxManagerFv(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_80293760(void *);
    AxManager *__dt__Q44nw4r3snd6detail9AxManagerFv(AxManager *, s32);
    M2C_UNK AXSetMaxDspCycles(M2C_UNK);
    f32 var_f1;
    
    AxManager *p;

    if (!lbl_8057016C) {
        fn_80293760(&lbl_8048BDB0);
        __register_global_object(&lbl_8048BDB0, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_8048BDA0);
        lbl_8057016C = 1;
    }
    p = &lbl_8048BDB0;
    p->mOldAidCallback();
    if (lbl_8057016D) {
        if (p->mResetReadyCounter < 0) {
            AXSetMaxDspCycles(0);
            p->mResetReadyCounter = 6;
        }
    } else {
        var_f1 = fn_lerpCurrent3C(p);
        if (0.0f == var_f1) {
            lbl_8057016D = 1;
        }
    }
    if (p->mResetReadyCounter > 0) {
        p->mResetReadyCounter = p->mResetReadyCounter - 1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    }
}

/* ---- the static initializer (fn_802948E0, .ctors) at the end of this file: it fills this file's .sbss pointers */

extern u8 __vt__Q44nw4r3snd6detail19BiquadFilterBpf2048[16];
extern u8 __vt__Q44nw4r3snd6detail19BiquadFilterBpf1024[16];
extern u8 __vt__Q44nw4r3snd6detail18BiquadFilterBpf512[16];
extern u8 __vt__Q44nw4r3snd6detail15BiquadFilterHpf[16];
extern u8 __vt__Q44nw4r3snd6detail15BiquadFilterLpf[16];
extern void *lbl_80570158;
extern void *lbl_8057015C;
extern void *lbl_80570160;
extern void *lbl_80570164;
extern void *lbl_80570168;

void fn_802948E0(void) {
    lbl_80570158 = __vt__Q44nw4r3snd6detail15BiquadFilterLpf;
    lbl_8057015C = __vt__Q44nw4r3snd6detail15BiquadFilterHpf;
    lbl_80570160 = __vt__Q44nw4r3snd6detail18BiquadFilterBpf512;
    lbl_80570164 = __vt__Q44nw4r3snd6detail19BiquadFilterBpf1024;
    lbl_80570168 = __vt__Q44nw4r3snd6detail19BiquadFilterBpf2048;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31A4)(void) = (void (*)(void))fn_802948E0;

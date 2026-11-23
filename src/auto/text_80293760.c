/* Functions from 0x80293760 to 0x80294920, a part of text_802932CC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80293AE0: first parameter of Init__Q44nw4r3snd6detail9AxManagerFv */
#define S80293AE0_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 f18;
typedef struct S80293AE0 { S80293AE0_MEMBERS } S80293AE0;
/* S80293C80: first parameter of Update__Q44nw4r3snd6detail9AxManagerFv, ShutdownEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBus; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S80293C80_MEMBERS \
    u8 p0[0x2C]; \
    f32 f2C; \
    f32 f30; \
    s32 f34; \
    s32 f38; \
    f32 f3C; \
    f32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    f32 f54; \
    f32 f58; \
    s32 f5C; \
    s32 f60; \
    u8 p64[0x20]; \
    f32 f84; \
    f32 f88; \
    s32 f8C; \
    s32 f90; \
    u8 p94[0x60]; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC;
typedef struct S80293C80 { S80293C80_MEMBERS } S80293C80;
/* S80294050: first parameter of GetZeroBufferAddress__Q44nw4r3snd6detail9AxManagerFv */
#define S80294050_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80294050 { S80294050_MEMBERS } S80294050;
/* S80294130: first parameter of SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode */
#define S80294130_MEMBERS \
    s32 f0; \
    u8 p4[0xF8]; \
    s32 fFC;
typedef struct S80294130 { S80294130_MEMBERS } S80294130;
/* S80294250: first parameter of SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi */
#define S80294250_MEMBERS \
    u8 p0[0x1C]; \
    f32 f1C; \
    f32 f20; \
    s32 f24; \
    s32 f28;
typedef struct S80294250 { S80294250_MEMBERS } S80294250;
#include "cls/S802B18E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8048BDB0 T_lbl_8048BDB0;
typedef struct T_fn_80294130_list T_fn_80294130_list;
typedef struct T_fn_80294130_list_f4 T_fn_80294130_list_f4;
#define T_lbl_8048BDB0_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
struct T_lbl_8048BDB0 { T_lbl_8048BDB0_MEMBERS };
#define T_fn_80294130_list_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_80294130_list_f4 *f4;
struct T_fn_80294130_list { T_fn_80294130_list_MEMBERS };
#define T_fn_80294130_list_f4_MEMBERS \
    struct T_fn_80294130_list_f4 *f0;
struct T_fn_80294130_list_f4 { T_fn_80294130_list_f4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8048BDB0_2 T_lbl_8048BDB0_2;
#define T_lbl_8048BDB0_2_MEMBERS \
    u8 p0[0x50]; \
    volatile s32 f50;
struct T_lbl_8048BDB0_2 { T_lbl_8048BDB0_2_MEMBERS };
/* ---- data moved from dtk auto units (datagen.py) ---- */
/* ===== .bss : 0x8048BAA0-0x8048BEB0 (auto/text_80293760.c) ===== */
u8 lbl_8048BAA0[256] = {0};  /* 0x8048BAA0 size 0x100 */
u8 sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager[512] = {0};  /* 0x8048BBA0 size 0x200 */
u8 lbl_8048BDA0[16] = {0};  /* 0x8048BDA0 size 0x10 */
u8 lbl_8048BDB0[256] = {0};  /* 0x8048BDB0 size 0x100 */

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
    virtual void v0();
    virtual void v1();
    virtual void release();
    virtual void v14();
    virtual void v18();
};
inline void ListObj802945_release(void *obj) {
    ((ListObj802945 *) obj)->release();
}
inline void ListObj802945_mode(void *obj) { ((ListObj802945 *)obj)->v18(); }

typedef struct { f32 start, end; s32 max, cur; } Fade80294480;



static inline f32 ClampFade80293C80(f32 v) {

if(v>1.0f) return 1.0f;
if(v<0.0f) return 0.0f;
return v;
}
static inline s32 FadeDone80293C80(const Fade80294480 *fade) { return fade->cur >= fade->max; }
static inline void AdvanceFade80293C80(Fade80294480 *fade) {
if(fade->cur < fade->max) fade->cur++;
}

static inline f32 fn_lerpCurrent3C(const u8 *arg0) {
    s32 max = *(const s32 *)(arg0 + 0x44);
    s32 cur = *(const s32 *)(arg0 + 0x48);
    if (cur >= max) {
        return *(const f32 *)(arg0 + 0x40);
    }
    return *(const f32 *)(arg0 + 0x3C) + ((f32)cur * (*(const f32 *)(arg0 + 0x40) - *(const f32 *)(arg0 + 0x3C))) / (f32)max;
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
    /* LinkListImpl::Initialize_(); &node written as this + 4 (the game stores through 0xC(this), not through &node) */
    AxListImpl80293760() { size = 0; node.next = (AxNode80293760 *)((u8 *)this + 4); node.prev = (AxNode80293760 *)((u8 *)this + 4); }
};
struct AxList80293760 : AxListImpl80293760 {
    AxList80293760() {}
};
struct AxFxList80293760 {
    u32 size;
    AxNode80293760 node;
    AxFxList80293760();
    ~AxFxList80293760();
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

#pragma cplusplus off

void fn_80293970(void *arg0) {
    s32 *p = (s32 *) arg0;

    p[0] = 0;
    p[1] = (s32) ((char *) arg0 + 4);
    p[2] = (s32) ((char *) arg0 + 4);
}

void *fn_80293990(void *arg0, s32 arg1) {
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

u8 *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_80293760(void *);
    M2C_UNK __dt__Q44nw4r3snd6detail9AxManagerFv();
    if (lbl_8057016C == 0) {
        fn_80293760(lbl_8048BDB0);
        __register_global_object(lbl_8048BDB0, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_8048BDA0);
        lbl_8057016C = 1;
    }
    return lbl_8048BDB0;
}

M2C_UNK __dt__Q44nw4r3snd6detail9AxManagerFv(s32 arg0, s32 arg1);
M2C_UNK __dt__Q44nw4r3snd6detail9AxManagerFv(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK __destroy_arr(void *, void *(*)(void *, s32), s32, s32);
    M2C_UNK __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, s32);
    void *temp_r3;

    if (arg0 != 0) {
        __destroy_arr((void *) (arg0 + 0xB4), fn_80293990, 0xC, 3);
        temp_r3 = (void *) (arg0 + 8);
        if (temp_r3 != NULL) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(temp_r3, 0);
        }
        if (arg1 > 0) {
            fn_8000D810((void *) arg0);
        }
    }
    return arg0;
}

void Init__Q44nw4r3snd6detail9AxManagerFv(S80293AE0 *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    M2C_UNK DCFlushRange(void *, s32);
    M2C_UNK AXGetAuxACallback(void *, void *);
    M2C_UNK AXGetAuxBCallback(void *, void *);
    M2C_UNK AXGetAuxCCallback(void *, void *);
    void AXRegisterAuxACallback(s32, s32);
    void AXRegisterAuxBCallback(s32, s32);
    void AXRegisterAuxCCallback(s32, s32);
    s32 AXRegisterCallback(s32);
    void AxCallbackFunc__Q44nw4r3snd6detail9AxManagerFv(void);
    s32 sp8;
    s32 *p;

    if (arg0->f18 == 0) {
        memset(lbl_8048BAA0, 0, 0x100);
        DCFlushRange(lbl_8048BAA0, 0x100);
        arg0->f4 = lbl_8048BAA0;
        p = &sp8;
        *p = OSDisableInterrupts();
        AXGetAuxACallback((u8 *) arg0 + 0xD8, (u8 *) arg0 + 0xE4);
        AXGetAuxBCallback((u8 *) arg0 + 0xDC, (u8 *) arg0 + 0xE8);
        AXGetAuxCCallback((u8 *) arg0 + 0xE0, (u8 *) arg0 + 0xEC);
        AXRegisterAuxACallback(0, 0);
        AXRegisterAuxBCallback(0, 0);
        AXRegisterAuxCCallback(0, 0);
        arg0->f14 = AXRegisterCallback((s32) AxCallbackFunc__Q44nw4r3snd6detail9AxManagerFv);
        memset(sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager, 0, 0x200);
        M2C_FIELD(sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager, void **, 4) = &lbl_80570158;
        M2C_FIELD(sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager, void **, 8) = &lbl_8057015C;
        M2C_FIELD(sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager, void **, 0xC) = &lbl_80570160;
        M2C_FIELD(sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager, void **, 0x10) = &lbl_80570164;
        M2C_FIELD(sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager, void **, 0x14) = &lbl_80570168;
        arg0->f18 = 1;
        if (p != NULL) {
            OSRestoreInterrupts(*p);
        }
    }
}

f32 GetOutputVolume__Q44nw4r3snd6detail9AxManagerCFv(const u8 *arg0) {
    s32 max = *(const s32 *)(arg0 + 0x24);
    s32 cur = *(const s32 *)(arg0 + 0x28);
    if (cur >= max) {
        return *(const f32 *)(arg0 + 0x20);
    }
    return *(const f32 *)(arg0 + 0x1C) + ((f32)cur * (*(const f32 *)(arg0 + 0x20) - *(const f32 *)(arg0 + 0x1C))) / (f32)max;
}

void Update__Q44nw4r3snd6detail9AxManagerFv(void *arg0){
void ShutdownEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBus(S80293C80 *,s32);void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);M2C_UNK UpdateAllVoicesSync__Q44nw4r3snd6detail12VoiceManagerFUl(void*,s32);
void AXSetMasterVolume(u16);void AXSetAuxAReturnVolume(u16);void AXSetAuxBReturnVolume(u16);void AXSetAuxCReturnVolume(u16);

f32 scale=32768.0f,lo=0.0f,hi=1.0f;
u8 *p;s32 i,changed,max,cur,volume;f32 v,w,total;
for(i=0,p=arg0;i<3;i++,p+=16){
changed=0;
if(!FadeDone80293C80((Fade80294480 *)((u8 *)p+132))){AdvanceFade80293C80((Fade80294480 *)((u8 *)p+132));changed=1;}
if(!FadeDone80293C80((Fade80294480 *)((u8 *)p+84))){AdvanceFade80293C80((Fade80294480 *)((u8 *)p+84));
if(((S80293C80 *)p)->f60>=((S80293C80 *)p)->f5C)ShutdownEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBus(arg0,i);
changed=1;}
if(changed){
total=1.0f;
max=((S80293C80 *)p)->f8C;cur=((S80293C80 *)p)->f90;
if(cur>=max)v=((S80293C80 *)p)->f88;
else v=((S80293C80 *)p)->f84+(f32)cur*(((S80293C80 *)p)->f88-((S80293C80 *)p)->f84)/(f32)max;if(v>hi)v=hi;else if(v<lo)v=lo;
total*=v;
max=((S80293C80 *)p)->f5C;cur=((S80293C80 *)p)->f60;
if(cur>=max)v=((S80293C80 *)p)->f58;
else v=((S80293C80 *)p)->f54+(f32)cur*(((S80293C80 *)p)->f58-((S80293C80 *)p)->f54)/(f32)max;if(v>hi)v=hi;else if(v<lo)v=lo;
total*=v;
volume=(s32)(scale*total);
switch(i){case 0:AXSetAuxAReturnVolume((u16)volume);break;case 1:AXSetAuxBReturnVolume((u16)volume);break;case 2:AXSetAuxCReturnVolume((u16)volume);break;}
}}
if(!FadeDone80293C80((Fade80294480 *)((u8 *)arg0+28))){AdvanceFade80293C80((Fade80294480 *)((u8 *)arg0+28));UpdateAllVoicesSync__Q44nw4r3snd6detail12VoiceManagerFUl(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(),8);}
if(!FadeDone80293C80((Fade80294480 *)((u8 *)arg0+60))){AdvanceFade80293C80((Fade80294480 *)((u8 *)arg0+60));}
if(!FadeDone80293C80((Fade80294480 *)((u8 *)arg0+44))){AdvanceFade80293C80((Fade80294480 *)((u8 *)arg0+44));}
max=((S80293C80 *)arg0)->f34;cur=((S80293C80 *)arg0)->f38;
if(cur>=max)w=((S80293C80 *)arg0)->f30;
else w=((S80293C80 *)arg0)->f2C+(f32)cur*(((S80293C80 *)arg0)->f30-((S80293C80 *)arg0)->f2C)/(f32)max;
max=((S80293C80 *)arg0)->f44;cur=((S80293C80 *)arg0)->f48;
if(cur>=max)v=((S80293C80 *)arg0)->f40;
else v=((S80293C80 *)arg0)->f3C+(f32)cur*(((S80293C80 *)arg0)->f40-((S80293C80 *)arg0)->f3C)/(f32)max;
v=w*v;
w=ClampFade80293C80(v);
AXSetMasterVolume((u16)(32768.0f*w));
}

s32 GetZeroBufferAddress__Q44nw4r3snd6detail9AxManagerFv(S80294050 *arg0) {
    return arg0->f4;
}

void RegisterCallback__Q44nw4r3snd6detail9AxManagerFPQ54nw4r3snd6detail9AxManager16CallbackListNodePFv_v(s32 arg0, s32 *arg1, s32 arg2) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(s32, s32 *, s32 *);
    s32 sp8;
    s32 level;

    level = OSDisableInterrupts();
    arg1[2] = arg2;
    sp8 = arg0 + 0xC;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(arg0 + 8, &sp8, arg1);
    OSRestoreInterrupts(level);
}

void UnregisterCallback__Q44nw4r3snd6detail9AxManagerFPQ54nw4r3snd6detail9AxManager16CallbackListNode(s32 arg0, s32 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(s32, s32);
    s32 temp_r31;

    temp_r31 = OSDisableInterrupts();
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(arg0 + 8, arg1);
    OSRestoreInterrupts(temp_r31);
}

void SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(S80294130 *arg0,s32 arg1) {
s32 OSDisableInterrupts(); M2C_UNK OSRestoreInterrupts(s32);
void AXSetMode(s32); void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void); M2C_UNK UpdateAllVoicesSync__Q44nw4r3snd6detail12VoiceManagerFUl(void *,s32);
s32 irq; void *node; void *end; char *list; s32 i;
if(arg0->f0!=arg1){
irq=OSDisableInterrupts(); arg0->f0=arg1;
switch(arg1){case 0: AXSetMode(0); break; case 1: AXSetMode(1); break; case 2: AXSetMode(2); break; case 3: AXSetMode(0); break;}
UpdateAllVoicesSync__Q44nw4r3snd6detail12VoiceManagerFUl(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(),0x10);
list=(char *)arg0+0xB4;
for(i=0;i<3;i++,list+=12){
node=((T_fn_80294130_list *)list)->f4; end=list+4;
while(node!=end){ ListObj802945_mode((char *)node-4); node=((T_fn_80294130_list_f4 *)node)->f0; }
}
if(arg1==2) arg0->fFC=0;
OSRestoreInterrupts(irq);
}
}

s32 GetOutputMode__Q44nw4r3snd6detail9AxManagerFv(s32 *arg0) {
    return *arg0;
}

void SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(void *arg0, s32 arg1, f32 arg2) {
    void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
    M2C_UNK UpdateAllVoicesSync__Q44nw4r3snd6detail12VoiceManagerFUl(void *, s32);

    if (arg2 < 0.0f) {
        arg2 = 0.0f;
    }
    ((S80294250 *)arg0)->f1C = GetOutputVolume__Q44nw4r3snd6detail9AxManagerCFv(arg0);
    ((S80294250 *)arg0)->f20 = arg2;
    ((S80294250 *)arg0)->f24 = (arg1 + 2) / 3;
    ((S80294250 *)arg0)->f28 = 0;
    if (arg1 == 0) {
        UpdateAllVoicesSync__Q44nw4r3snd6detail12VoiceManagerFUl(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), 8);
    }
}

void AxCallbackFunc__Q44nw4r3snd6detail9AxManagerFv(void);
void AxCallbackFunc__Q44nw4r3snd6detail9AxManagerFv(void) {
struct It { void *p; } it;
void *p; void *cur;
p=GetInstance__Q44nw4r3snd6detail9AxManagerFv();
it=*(struct It *)((u8 *)p+0xC);
while(it.p!=(void *)(GetInstance__Q44nw4r3snd6detail9AxManagerFv()+0xC)){
cur=it.p; it=*(struct It *)it.p;
M2C_FIELD(cur,void (**)(void *),8)(cur);
}
if(M2C_FIELD(GetInstance__Q44nw4r3snd6detail9AxManagerFv(),void (**)(void *),0x14)!=NULL){
p=GetInstance__Q44nw4r3snd6detail9AxManagerFv();
M2C_FIELD(p,void (**)(void *),0x14)(p);
}
}

void ClearEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBusi(void *arg0,s32 arg1,s32 arg2) {

void ShutdownEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBus(S80293C80 *,s32);
Fade80294480 *p;
f32 v;
if(arg2==0) {
ShutdownEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBus(arg0,arg1);
p=&((Fade80294480 *)((u8 *)arg0+0x54))[arg1];
if(p->cur < p->max) {
s32 max=p->max; s32 cur=p->cur;
if(cur>=max) v=p->end; else v=p->start+(f32)cur*(p->end-p->start)/(f32)max;
p=(Fade80294480 *)((u8 *)arg0+arg1*16+0x54);
p->start=v; p->end=0.0f; p->max=0; p->cur=0;
}
} else {
p=&((Fade80294480 *)((u8 *)arg0+0x54))[arg1];
if(p->cur>=p->max) v=p->end; else v=p->start+(f32)p->cur*(p->end-p->start)/(f32)p->max;
p=(Fade80294480 *)((u8 *)arg0+arg1*16+0x54);
p->start=v; p->end=0.0f; p->max=(arg2+2)/3; p->cur=0;
}
}

void ShutdownEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBus(S80293C80 *arg0, s32 arg1);
void ShutdownEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBus(S80293C80 *arg0, s32 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void Clear__Q44nw4r2ut6detail12LinkListImplFv(void *);
    void AXRegisterAuxACallback(s32, s32);
    void AXRegisterAuxBCallback(s32, s32);
    void AXRegisterAuxCCallback(s32, s32);
    s32 irq;
    void *node;
    void *end;
    s32 *list;

    irq = OSDisableInterrupts();
    list = (s32 *) ((u8 *) arg0 + arg1 * 0xC + 0xB4);
    if (*list == 0) {
        OSRestoreInterrupts(irq);
        return;
    }
    end = list + 1;
    for (node = ((S802B18E0 *)list)->f4; node != end; node = ((S802B18E0_f4 *)node)->f0) {
        ListObj802945_release((u8 *) node - 4);
    }
    Clear__Q44nw4r2ut6detail12LinkListImplFv(list);
    switch (arg1) {
    case 0:
        AXRegisterAuxACallback(0, 0);
        arg0->fF4 = 0;
        break;
    case 1:
        AXRegisterAuxBCallback(0, 0);
        arg0->fF8 = 0;
        break;
    case 2:
        AXRegisterAuxCCallback(0, 0);
        arg0->fFC = 0;
        break;
    }
    OSRestoreInterrupts(irq);
}

void PrepareReset__Q44nw4r3snd6detail9AxManagerFv(void *arg0) {
    s32 AIRegisterDMACallback(s32);
    void AiDmaCallbackFunc__Q44nw4r3snd6detail9AxManagerFv(void);

    if (((S80293C80 *)arg0)->f4C == 0) {
        ((S80293C80 *)arg0)->f3C = fn_lerpCurrent3C(arg0);
        ((S80293C80 *)arg0)->f40 = 0.0f;
        ((S80293C80 *)arg0)->f44 = 3;
        ((S80293C80 *)arg0)->f48 = 0;
        ((S80293C80 *)arg0)->f50 = -1;
        ((S80293C80 *)arg0)->f4C = AIRegisterDMACallback((s32)AiDmaCallbackFunc__Q44nw4r3snd6detail9AxManagerFv);
    }
}

void AiDmaCallbackFunc__Q44nw4r3snd6detail9AxManagerFv(void);
void AiDmaCallbackFunc__Q44nw4r3snd6detail9AxManagerFv(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_80293760(void *);
    M2C_UNK __dt__Q44nw4r3snd6detail9AxManagerFv();
    M2C_UNK AXSetMaxDspCycles(M2C_UNK);
    f32 var_f1;
    
    u8 *p;

    if (!lbl_8057016C) {
        fn_80293760(lbl_8048BDB0);
        __register_global_object(lbl_8048BDB0, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_8048BDA0);
        lbl_8057016C = 1;
    }
    p = lbl_8048BDB0;
    M2C_FIELD(p, M2C_UNK (**)(), 0x4C)();
    if (lbl_8057016D) {
        if (((T_lbl_8048BDB0 *)p)->f50 < 0) {
            AXSetMaxDspCycles(0);
            ((T_lbl_8048BDB0 *)p)->f50 = 6;
        }
    } else {
        var_f1 = fn_lerpCurrent3C(p);
        if (0.0f == var_f1) {
            lbl_8057016D = 1;
        }
    }
    if (((T_lbl_8048BDB0 *)p)->f50 > 0) {
        ((T_lbl_8048BDB0 *)p)->f50 = ((T_lbl_8048BDB0_2 *)p)->f50 - 1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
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

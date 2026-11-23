/* homebutton::HomeButton (HBMBase.cpp of the HOME Button Menu library), 0x8031BAB0-0x80324050, with its .rodata,
 * .data and .bss (spHomeButtonObj, sMutex). A C file whose functions are C++ regions (extern "C", under their mangled
 * names) on the game's HomeButton layout (hbm21::HomeButton below). */
#include "common.h"
typedef struct S___dt__Q36nw4hbm3lyt19ArcResourceAccessorFv_arg0 {
    u8 p0[0x24];
    char f24[0x4];
} S___dt__Q36nw4hbm3lyt19ArcResourceAccessorFv_arg0;
#include "cls/Obj80422AD8.h"
M2C_UNK spHomeButtonObj__Q210homebutton10HomeButton[2] = {0}; /* homebutton::HomeButton::spHomeButtonObj (initialised: mwcc lays out .bss in first-use order, the constructor uses sMutex first; the game has spHomeButtonObj first) */
u8 sMutex__Q210homebutton10HomeButton[0x18];            /* homebutton::HomeButton::sMutex (OSMutex) */
/* HBMCommon.cpp */
void *HBMAllocMem__FUl(s32 size);
void HBMFreeMem__FPv(s32 mem);

extern u8 __vt__Q310homebutton3gui9Component[];
extern u8 __vt__Q310homebutton3gui13PaneComponent[];

#pragma cplusplus on
#include "cpp/Obj80422AD8.hpp"

#pragma cplusplus reset


void WPADSetSimpleSyncCallback(void);

#pragma push

void GXClearVtxDesc(void);

M2C_UNK GXSetNumTexGens(M2C_UNK arg0);

void GXSetCullMode(u32 arg0);

void GXSetDispCopyGamma(s32 arg0);

M2C_UNK GXSetNumChans(M2C_UNK arg0);
M2C_UNK GXSetChanCtrl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK GXSetNumIndStages(M2C_UNK arg0);

void GXSetTevColorIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetTevAlphaIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void GXSetTevColorOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void GXSetTevAlphaOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void GXSetTevSwapMode(u32 arg0, u32 arg1, u32 arg2);
void GXSetTevSwapModeTable(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK GXSetAlphaCompare(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

void GXSetNumTevStages(s32 arg0);
void GXSetBlendMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void GXSetAlphaUpdate(s32 arg0);
void GXSetZMode(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK GXLoadPosMtxImm(M2C_UNK *arg0, M2C_UNK arg1);

M2C_UNK GXSetCurrentMtx(M2C_UNK arg0);

M2C_UNK GXSetTevOrder(s32,s32,s32,s32);
M2C_UNK GXSetVtxDesc(s32,s32);
M2C_UNK GXSetVtxAttrFmt(s32,s32,s32,s32,s32);

void * __dt__Q210homebutton10ControllerFv(void *arg0, s32 arg1);

void clearCallback__Q210homebutton10ControllerFv(void *arg0);

void InitAxSound__10homebuttonFPCvPvUl(s32 arg0,s32 buffer,s32 size);

M2C_UNK ShutdownAxSound__10homebuttonFv();

#pragma push
#pragma opt_common_subs off
#pragma dont_inline on

void initgx__10homebuttonFv(void) {
    M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
    void GXClearVtxDesc(void);
    M2C_UNK GXSetVtxAttrFmt(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTexGens(M2C_UNK);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumIndStages(M2C_UNK);
    void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
    M2C_UNK GXSetAlphaCompare(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    void GXSetBlendMode(s32, s32, s32, s32);
    void GXSetAlphaUpdate(s32);
    void GXSetZMode(s32, s32, s32);
    M2C_UNK GXLoadPosMtxImm(M2C_UNK *, M2C_UNK);
    M2C_UNK GXSetCurrentMtx(M2C_UNK);
    M2C_UNK PSMTXIdentity(M2C_UNK *);
    M2C_UNK sp8[12];

    GXSetCullMode(0);
    PSMTXIdentity(sp8);
    GXLoadPosMtxImm(sp8, 0);
    GXSetCurrentMtx(0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0xFF, 0xFF, 0xFF);
    GXSetTevColorIn(0, 0xF, 0xF, 0xF, 2);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 7, 7, 1);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetAlphaCompare(7, 0, 1, 7, 0);
    GXSetBlendMode(1, 4, 5, 5);
    GXSetAlphaUpdate(0);
    GXSetZMode(0, 7, 0);
    GXSetDispCopyGamma(0);
    GXSetNumIndStages(0);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapMode(0, 0, 0);
}

typedef struct AnmControllerTable { int pane; int anm; } AnmControllerTable;
extern const AnmControllerTable scAnmTable__10homebutton[12];
extern const AnmControllerTable scGroupAnmTable__10homebutton[74];
void initFrame__Q210homebutton15FrameControllerFv(void *);
/* homebutton::HomeButton as the game has it (a newer HBM than zeldaret/tp's HBMBase.h: one more int at 0x08, the
   controller tables 0x54 bytes further on), with tp's inline helpers. Used by the functions rewritten from tp's
   HBMBase.cpp (CC0). */
void startMotor__Q210homebutton10ControllerFv(void *arg0);
void stopMotor__Q210homebutton10ControllerFv(void *arg0);
void PlaySeq__10homebuttonFi(s32);
extern u8 typeInfo__Q36nw4hbm3lyt7TextBox[];
#pragma cplusplus on
namespace hbm21 {
} /* namespace hbm21 */
namespace homebutton { using namespace hbm21;
struct FrameController {
    virtual ~FrameController();
    f32 mMaxFrame, mMinFrame, mFrame, mDelta;
    int mState;
    int mAnmType;
    bool mbAlternateBack;
    void init(int anmType, f32 maxFrame, f32 minFrame, f32 delta);
    void start() { initFrame__Q210homebutton15FrameControllerFv(this); mState = 1; }
    void stop() { mState = 0; }
    bool isPlaying() const { return mState == 1; }
    void setAnimType(int type) { mAnmType = type; }
    f32 getMaxFrame() const { return mMaxFrame; }
    f32 getCurrentFrame() const { return mFrame; }
};
} namespace hbm21 { using homebutton::FrameController; }
namespace hbm21 {
struct Group;
struct AnimTransform;
} /* namespace hbm21 */
namespace homebutton { using namespace hbm21;
struct GroupAnmController : FrameController {
    /* 0x20 */ Group *mpGroup;
    /* 0x24 */ AnimTransform *mpAnimGroup;
    GroupAnmController();
    virtual ~GroupAnmController();
};
} namespace hbm21 { using homebutton::GroupAnmController; }
namespace hbm21 {
typedef int HBMSoundCallback(int evt, int num);
struct HBMDataInfo {
    void *layoutBuf, *spkSeBuf, *msgBuf, *configBuf, *mem;
    HBMSoundCallback *sound_callback;
    int backFlag;
    int region;
    int cursor;
    int messageFlag;
    u32 configBufSize;
    u32 memSize;
    f32 frameDelta;
    struct { f32 x, y; } adjust;
};
struct HBController { int chan; f32 spVol; f32 x, y; u32 trig, hold, release; bool rumble; };
} /* namespace hbm21 */
namespace homebutton { using namespace hbm21;
struct RemoteSpkInfo { u8 mInfo[0x1F0]; }; /* the channel state before the vtable pointer */
struct RemoteSpk : RemoteSpkInfo {
    RemoteSpk(void *spkSeBuf);
    virtual ~RemoteSpk();
};
} namespace hbm21 { using homebutton::RemoteSpk; }
namespace hbm21 {
} /* namespace hbm21 */
namespace homebutton { using namespace hbm21;
struct Controller {
    Controller(int chan, RemoteSpk *pRmtSpk);
    HBController mHBController;
    u8 pad20[0x44 - 0x20];
    bool m44;
    bool isRumbling() { return mHBController.rumble; }
    void startMotor() { startMotor__Q210homebutton10ControllerFv(this); }
    void stopMotor() { stopMotor__Q210homebutton10ControllerFv(this); }
};
} namespace hbm21 { using homebutton::Controller; }
namespace hbm21 {
struct VEC2 { f32 x, y; VEC2() {} VEC2(f32 fx, f32 fy) { x = fx; y = fy; } };
struct VEC3 { f32 x, y, z; VEC3() {} VEC3(f32 fx, f32 fy, f32 fz) { x = fx; y = fy; z = fz; } };
struct Rect {
    Rect() : left(), top(), right(), bottom() {}
    Rect(f32 l, f32 t, f32 r, f32 b) : left(l), top(t), right(r), bottom(b) {}
//    ~Rect() {}
    f32 left, top, right, bottom;
};
struct Vec2C { f32 x, y; };
struct RuntimeTypeInfo {
    const RuntimeTypeInfo *mParentTypeInfo;
    bool IsDerivedFrom(const RuntimeTypeInfo *base) const {
        for (const RuntimeTypeInfo *it = this; it != 0; it = it->mParentTypeInfo) {
            if (it == base) {
                return true;
            }
        }
        return false;
    }
};
/* nw4hbm::ut::LinkList (zeldaret/tp, CC0), trimmed */
struct LinkListNode {
    LinkListNode *GetNext() const { return mNext; }
    LinkListNode *mNext, *mPrev;
};
struct LinkListImpl {
    struct Iterator {
        Iterator() : mPointer(0) {}
        explicit Iterator(LinkListNode *pNode) : mPointer(pNode) {}
        Iterator &operator++() {
            mPointer = mPointer->GetNext();
            return *this;
        }
        LinkListNode *operator->() const { return mPointer; }
        friend bool operator==(LinkListImpl::Iterator lhs, LinkListImpl::Iterator rhs) { return lhs.mPointer == rhs.mPointer; }
        LinkListNode *mPointer;
    };
    Iterator GetBeginIter() { return Iterator(mNode.GetNext()); }
    Iterator GetEndIter() { return Iterator(&mNode); }
    u32 mSize;
    LinkListNode mNode;
};
/* ut::LinkList<T, Ofs> written out per instance (this C file's C++ regions can't instantiate the template) */
#define HBM21_LINKLIST(Name, T, Ofs)                                                                                  \
struct Name : LinkListImpl {                                                                                          \
    struct Iterator {                                                                                                 \
        Iterator() : mIterator(0) {}                                                                                  \
        explicit Iterator(LinkListImpl::Iterator it) : mIterator(it) {}                                               \
        Iterator &operator++() {                                                                                      \
            ++mIterator;                                                                                              \
            return *this;                                                                                             \
        }                                                                                                             \
        Iterator operator++(int) {                                                                                    \
            Iterator ret = *this;                                                                                     \
            ++*this;                                                                                                  \
            return ret;                                                                                               \
        }                                                                                                             \
        T *operator->() const { return GetPointerFromNode(mIterator.operator->()); }                                  \
        friend bool operator==(Iterator lhs, Iterator rhs) { return lhs.mIterator == rhs.mIterator; }                 \
        friend bool operator!=(Iterator lhs, Iterator rhs) { return !(lhs == rhs); }                                  \
        LinkListImpl::Iterator mIterator;                                                                             \
    };                                                                                                                \
    Iterator GetBeginIter() { return Iterator(LinkListImpl::GetBeginIter()); }                                        \
    Iterator GetEndIter() { return Iterator(LinkListImpl::GetEndIter()); }                                            \
    static T *GetPointerFromNode(LinkListNode *p) { return reinterpret_cast<T *>(reinterpret_cast<char *>(p) - Ofs); } \
};
struct Pane;
struct PaneLink { LinkListNode mLink; Pane *mTarget; };
HBM21_LINKLIST(PaneLinkList, PaneLink, 0)
HBM21_LINKLIST(PaneList, Pane, 4)
struct Group {
    u8 pad00[0xC];
    /* 0x0C */ PaneLinkList mPaneLinkList;
    PaneLinkList &GetPaneList() { return mPaneLinkList; }
};
struct GroupContainer;
extern "C" Group *FindGroupByName__Q36nw4hbm3lyt14GroupContainerFPCc(GroupContainer *, const char *);
struct AnimTransform;
extern "C" u16 GetFrameSize__Q36nw4hbm3lyt13AnimTransformCFv(AnimTransform *);
struct Pane {
    virtual void v00(); virtual const RuntimeTypeInfo *GetRuntimeTypeInfo() const; virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual Pane *FindPaneByName(const char *findName, bool bRecursive);
    virtual void v14(); virtual void BindAnimation(AnimTransform *pAnimTrans, bool bRecursive);
    /* 0x04 */ LinkListNode mLink;
    /* 0x0C */ Pane *mpParent;
    /* 0x10 */ PaneList mChildList;
    u8 pad1C[0x2C - 0x1C];
    /* 0x2C */ VEC3 mTranslate;
    /* 0x38 */ VEC3 mRotate;
    /* 0x44 */ VEC2 mScale;
    u8 pad4C[0xB4 - 0x4C];
    /* 0xB4 */ char mName[17];
    u8 padC5[0xCF - 0xC5];
    /* 0xCF */ u8 mFlag;
    void SetTranslate(const VEC2 &value) { mTranslate = VEC3(value.x, value.y, 0.0f); }
    void SetRotate(const VEC3 &value) { mRotate = value; }
    void SetScale(const VEC2 &value) { mScale = value; }
    const char *GetName() const { return mName; }
    PaneList &GetChildList() { return mChildList; }
    void SetVisible(bool visible) {
        const u8 mask = (u8)(~(1 << 0));
        mFlag &= mask;
        mFlag |= (visible ? 1 : 0) << 0;
    }
};
struct TextBox : Pane {
    virtual void t16(); virtual void t17(); virtual void t18();
    virtual void t19(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23();
    virtual void t24();
    virtual u16 SetString(const wchar_t *str, u16 dstIdx = 0);
    virtual u16 SetString(const wchar_t *str, u16 dstIdx, u16 strLen);
};
inline TextBox *DynamicCastTextBox(Pane *pPtr) {
    const RuntimeTypeInfo *pDerivedTypeInfo = (const RuntimeTypeInfo *)typeInfo__Q36nw4hbm3lyt7TextBox;
    if (pPtr->GetRuntimeTypeInfo()->IsDerivedFrom(pDerivedTypeInfo)) {
        return static_cast<TextBox *>(pPtr);
    }
    return 0;
}
struct ResourceAccessor {
    virtual ~ResourceAccessor();
    virtual void *GetResource(u32 resType, const char *name, u32 *pSize);
};
} /* namespace hbm21 */
namespace nw4hbm { namespace lyt { using namespace hbm21;
struct ArcResourceAccessor : ResourceAccessor {
    ArcResourceAccessor();
    ~ArcResourceAccessor();
};
}} namespace hbm21 { using nw4hbm::lyt::ArcResourceAccessor; }
namespace hbm21 {
struct DrawInfo;
} /* namespace hbm21 */
namespace nw4hbm { namespace lyt { using namespace hbm21;
struct Layout {
    Layout();
    virtual ~Layout();
    virtual bool Build(const void *lytResBuf, ResourceAccessor *pResAcsr);
    virtual AnimTransform *CreateAnimTransform(const void *anmResBuf, ResourceAccessor *pResAcsr);
    virtual void BindAnimation(AnimTransform *pAnimTrans);
    virtual void UnbindAnimation(AnimTransform *pAnimTrans);
    virtual void UnbindAllAnimation();
    virtual void SetAnimationEnable(AnimTransform *pAnimTrans, bool bEnable);
    virtual void CalculateMtx(const DrawInfo &drawInfo);
    virtual void Draw(const DrawInfo &drawInfo);
    virtual void Animate(u32 option);
    u8 pad04[0xC];
    /* 0x10 */ Pane *mpRootPane;
    /* 0x14 */ GroupContainer *mpGroupContainer;
    Pane *GetRootPane() const { return mpRootPane; }
    GroupContainer *GetGroupContainer() const { return mpGroupContainer; }
};
}} namespace hbm21 { using nw4hbm::lyt::Layout; }
namespace hbm21 {
struct MTX34 { f32 m[3][4]; };
struct DrawInfo {
    void *vt;
    /* 0x04 */ MTX34 mViewMtx;
    /* 0x34 */ Rect mViewRect;
    /* 0x44 */ VEC2 mLocationAdjustScale;
    /* 0x4C */ f32 mGlobalAlpha;
    /* 0x50 */ struct {
        u8 mulViewDraw : 1;
        u8 influencedAlpha : 1;
        u8 locationAdjust : 1;
        u8 invisiblePaneCalculateMtx : 1;
    } mFlag;
    void SetViewMtx(const MTX34 &value) { mViewMtx = value; }
    void SetLocationAdjustScale(const VEC2 &scale) { mLocationAdjustScale = scale; }
    void SetLocationAdjust(bool bEnable) { mFlag.locationAdjust = bEnable; }
};
} namespace homebutton { namespace gui { struct Manager; } } namespace hbm21 { using homebutton::gui::Manager;
} /* namespace hbm21 */
namespace homebutton { namespace gui { using namespace hbm21;
struct EventHandler {
    virtual void onEvent(u32 uID, u32 uEvent, void *pData);
    virtual void setManager(Manager *pManager);
    /* 0x04 */ Manager *mpManager;
};
}} namespace hbm21 { using homebutton::gui::EventHandler; }
namespace hbm21 {
struct HomeButton;
} /* namespace hbm21 */
namespace homebutton { using namespace hbm21;
struct HomeButtonEventHandler : EventHandler {
    HomeButtonEventHandler(HomeButton *pHomeButton) : mpHomeButton(pHomeButton) {}
    virtual void onEvent(u32 uID, u32 uEvent, void *pData);
    /* 0x08 */ HomeButton *mpHomeButton;
};
} namespace hbm21 { using homebutton::HomeButtonEventHandler; }
namespace hbm21 {
extern "C" void List_Init__Q26nw4hbm2utFPQ36nw4hbm2ut4ListUs(void *, u16);
} /* namespace hbm21 */
namespace homebutton { namespace gui { using namespace hbm21;
struct PaneComponent {
    virtual void v00(); virtual void init(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void setTriggerTarget(bool target);
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual Pane *getPane();
};
}} namespace hbm21 { using homebutton::gui::PaneComponent; }
namespace homebutton { namespace gui { using namespace hbm21;
struct Manager {
    Manager(EventHandler *pEventHandler, void *pAllocator) : mpEventHandler(pEventHandler), mpAllocator(pAllocator) {
        if (mpEventHandler) {
            mpEventHandler->setManager(this);
        }
        List_Init__Q26nw4hbm2utFPQ36nw4hbm2ut4ListUs(&mIDToComponent, 8);
    }
    virtual void create(); virtual void init(); virtual void calc(); virtual void v03(); virtual void v04();
    virtual ~Manager(); virtual void v06(); virtual void v07(); virtual PaneComponent *getComponent(u32 uID); virtual void v09();
    virtual void update(int, u32, u32, u32, void *, f32, f32);
    /* 0x04 */ EventHandler *mpEventHandler;
    /* 0x08 */ LinkListImpl mIDToComponent;
    /* 0x14 */ void *mpAllocator;
};
}} namespace hbm21 { using homebutton::gui::Manager; }
namespace hbm21 {
} /* namespace hbm21 */
namespace homebutton { namespace gui { using namespace hbm21;
struct PaneManager : Manager {
    PaneManager(EventHandler *pEventHandler, const DrawInfo *pDrawInfo, void *pAllocator)
        : Manager(pEventHandler, pAllocator), mpDrawInfo(pDrawInfo) {
        List_Init__Q26nw4hbm2utFPQ36nw4hbm2ut4ListUs(&mPaneToComponent, 8);
    }
    virtual void v11(); virtual void setAllComponentTriggerTarget(bool target); virtual void v13();
    virtual void createLayoutScene(const Layout &rLayout);
    virtual void v15(); virtual void v16(); virtual PaneComponent *getPaneComponentByPane(Pane *pPane); virtual void v18();
    virtual void setDrawInfo(const DrawInfo *pDrawInfo);
    virtual ~PaneManager();
    /* 0x18 */ LinkListImpl mPaneToComponent;
    /* 0x24 */ const DrawInfo *mpDrawInfo;
    u8 pad28[4];
};
}} namespace hbm21 { using homebutton::gui::PaneManager; }
namespace hbm21 {
struct KPADStatus { u8 pad00[0x34]; Vec2C horizon; u8 pad3c[0x5C - 0x3C]; u8 dev_type; s8 wpad_err; s8 dpd_valid_fg; };
struct HBMKPadData { KPADStatus *kpad; f32 pos_x, pos_y; u32 use_devtype; };
struct HBMControllerData { HBMKPadData wiiCon[4]; };
/* AXFX_REVERBHI (AXFXReverbHi.h); the expanded reverb state before the parameters is not used here */
struct AXFX_REVERBHI { u8 exp[0x148]; f32 coloration, mix, time, damping, preDelay, crosstalk; };
struct WPADInfo { BOOL dpd, speaker, attach, lowBat, nearempty; u8 battery, led, protocol, firmware; };
struct HomeButton {
    /* 0x000 */ int mSequence;
    /* 0x004 */ const HBMDataInfo *mpHBInfo;
    /* 0x008 */ int m008;
    /* 0x00C */ int mButtonNum;
    /* 0x010 */ int mAnmNum;
    /* 0x014 */ int mState;
    /* 0x018 */ int mSelectAnmNum;
    /* 0x01C */ int mMsgCount;
    /* 0x020 */ int mPaneCounter[14];
    /* 0x058 */ int mPadDrawTime[4];
    /* 0x068 */ int mForcusSEWaitTime;
    /* 0x06C */ int mBar0AnmRev;
    /* 0x070 */ int mBar1AnmRev;
    /* 0x074 */ int mBar0AnmRevHold;
    /* 0x078 */ int mBar1AnmRevHold;
    /* 0x07C */ int mGetPadInfoTime;
    /* 0x080 */ bool mControllerFlag[4];
    /* 0x084 */ int mVolumeNum;
    /* 0x088 */ int m088;
    /* 0x08C */ bool mVibFlag;
    /* 0x08D */ bool mControlFlag;
    /* 0x08E */ bool mLetterFlag;
    /* 0x08F */ bool mAdjustFlag;
    /* 0x090 */ bool mReassignedFlag;
    /* 0x091 */ bool mSimpleSyncFlag;
    /* 0x092 */ bool mEndSimpleSyncFlag;
    /* 0x093 */ bool m093;
    /* 0x094 */ bool mInitFlag;
    /* 0x095 */ bool mForceSttInitProcFlag;
    /* 0x096 */ bool mForceSttFadeInProcFlag;
    /* 0x097 */ bool mEndInitSoundFlag;
    /* 0x098 */ bool mForceStopSyncFlag;
    /* 0x099 */ bool mForceEndMsgAnmFlag;
    /* 0x09A */ bool mStartBlackOutFlag;
    /* 0x09C */ int mSoundRetryCnt;
    /* 0x0A0 */ int mDialogFlag[4];
    /* 0x0B0 */ char *mpLayoutName;
    /* 0x0B4 */ char *mpAnmName;
    /* 0x0B8 */ int mSelectBtnNum;
    /* 0x0BC */ wchar_t *mpText[7][6];
    /* 0x164 */ u8 pad164[0x1AC - 0x164];
    /* 0x1AC */ WPADInfo mWpadInfo[4];
    /* 0x20C */ void *mSimpleSyncCallback;
    /* 0x210 */ f32 mOnPaneVibFrame[4];
    /* 0x220 */ f32 mOnPaneVibWaitFrame[4];
    /* 0x230 */ int mWaitStopMotorCount;
    /* 0x234 */ int m234;
    /* 0x238 */ Layout *mpLayout;
    /* 0x23C */ Layout *mpCursorLayout[4];
    /* 0x24C */ ArcResourceAccessor *mpResAccessor;
    /* 0x250 */ PaneManager *mpPaneManager;
    /* 0x254 */ HomeButtonEventHandler *mpHomeButtonEventHandler;
    /* 0x258 */ DrawInfo mDrawInfo;
    /* 0x2AC */ Controller *mpController[4];
    /* 0x2BC */ RemoteSpk *mpRemoteSpk;
    /* 0x2C0 */ GroupAnmController *mpAnmController[12];
    /* 0x2F0 */ GroupAnmController *mpGroupAnmController[74];
    /* 0x418 */ GroupAnmController *mpPairGroupAnmController[15];
    /* 0x454 */ struct BlackFader {
        int frame_, maxFrame_, state_;
        bool m0C;
        u8 red_, green_, blue_;
        void start() { state_ = 1; }
        int getFrame() const { return frame_; }
        int getMaxFrame() const { return maxFrame_; }
        bool isDone() {
            if (state_ == 1) {
                if (frame_ == maxFrame_) {
                    return true;
                }
            }
            if (state_ == 2) {
                if (frame_ == 0) {
                    return true;
                }
            }
            return false;
        }
        void calc() {
            if (state_ == 1) {
                frame_++;
            } else if (state_ == 2) {
                frame_--;
            }
            if (frame_ < 0) {
                frame_ = 0;
            } else if (frame_ > maxFrame_) {
                frame_ = maxFrame_;
            }
        }
    } mFader;
    /* 0x464 */ u8 pad464[4];
    /* 0x468 */ u8 mAlarm[4][0x30];
    /* 0x528 */ u8 mSpeakerAlarm[4][0x30];
    /* 0x5E8 */ u8 mSimpleSyncAlarm[0x30];
    /* 0x618 */ int m618;
    /* 0x61C */ int m61C;
    /* 0x620 */ int m620;
    /* 0x624 */ u16 mAppVolume[3];
    /* 0x62C */ s32 mAxFxAlloc;
    /* 0x630 */ s32 mAxFxFree;
    /* 0x634 */ AXFX_REVERBHI mAxFxReverb;
    /* 0x794 */ s32 mAuxCallback;
    /* 0x798 */ void *mpAuxContext;
    /* 0x79C */ f32 mFadeOutSeTime;

    bool isActive() const { return mState == 2; }
    Controller *getController(int chan) { return mpController[chan]; }
    void play_sound(int id) {
        int ret = 0;
        if (mpHBInfo->sound_callback != NULL) {
            ret = mpHBInfo->sound_callback(5, id);
        }
        if (ret == 0) {
            PlaySeq__10homebuttonFi(id);
        }
    }
    void setForcusSE() {
        if (mForcusSEWaitTime <= 2) {
            return;
        }
        play_sound(4);
        mForcusSEWaitTime = 0;
    }
    int findAnimator(int pane, int anm) {
        for (int i = 0; i < mAnmNum; i++) {
            if (scAnmTable__10homebutton[i].pane == pane &&
                scAnmTable__10homebutton[i].anm == anm) {
                return i;
            }
        }
        return -1;
    }
    int findGroupAnimator(int pane, int anm) {
        for (int i = 0; i < 74; i++) {
            if (scGroupAnmTable__10homebutton[i].pane == pane &&
                scGroupAnmTable__10homebutton[i].anm == anm) {
                return i;
            }
        }
        return -1;
    }
    bool isUpBarActive() const {
        bool flag = true;
        if (!isActive() || mpPairGroupAnmController[12]->isPlaying() || mpPairGroupAnmController[3]->isPlaying()) {
            flag = false;
        }
        return flag;
    }
    bool isDownBarActive() {
        bool flag = true;
        int anm_no[4];
        anm_no[0] = findGroupAnimator(4, 2);
        anm_no[1] = findGroupAnimator(5, 3);
        anm_no[2] = findGroupAnimator(4, 19);
        anm_no[3] = findGroupAnimator(5, 20);
        if (!isActive() || mpGroupAnmController[anm_no[0]]->isPlaying() ||
            mpGroupAnmController[anm_no[1]]->isPlaying() || mpGroupAnmController[anm_no[2]]->isPlaying() ||
            mpGroupAnmController[anm_no[3]]->isPlaying()) {
            flag = false;
        }
        return flag;
    }
};
}
#pragma cplusplus reset

#pragma push
#pragma opt_strength_reduction off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

#pragma cplusplus on
extern "C" {
void __ct__Q36nw4hbm3lyt8DrawInfoFv(void *);
M2C_UNK OSCreateAlarm(void *);
void OSInitMutex(void *);
}
extern "C" hbm21::HomeButton *__ct__Q210homebutton10HomeButtonFPC11HBMDataInfo(hbm21::HomeButton *self, const hbm21::HBMDataInfo *pHBInfo) {
    s32 offset;
    s32 i;
    self->mpHBInfo = pHBInfo;
    self->m008 = 0;
    self->mpLayout = 0;
    self->mpPaneManager = 0;
    __ct__Q36nw4hbm3lyt8DrawInfoFv(&self->mDrawInfo);
    self->mFader.frame_ = 0;
    self->mFader.maxFrame_ = 30;
    self->mFader.state_ = 0;
    self->mFader.red_ = 0;
    self->mFader.green_ = 0;
    self->mFader.blue_ = 0;
    self->mFader.m0C = 1;
    self->m618 = 1;
    self->mState = 2;
    self->mSelectBtnNum = -1;
    self->mSelectAnmNum = -1;
    self->mMsgCount = 0;
    self->mSequence = 0;
    self->mForcusSEWaitTime = 0;
    self->mLetterFlag = 0;
    self->mBar0AnmRev = 0;
    self->mBar1AnmRev = 0;
    self->mBar0AnmRevHold = 0;
    self->mBar1AnmRevHold = 0;
    self->mAdjustFlag = 0;
    self->mReassignedFlag = 0;
    self->mEndInitSoundFlag = 0;
    i = 0;
    offset = 0; /* byte offset into the alarm arrays (strength reduction is off for this function) */
    do {
        OSCreateAlarm((u8 *)self->mAlarm + offset);
        OSCreateAlarm((u8 *)self->mSpeakerAlarm + offset);
        i++;
        offset += sizeof(self->mAlarm[0]);
    } while (i < 4);
    OSCreateAlarm(self->mSimpleSyncAlarm);
    OSInitMutex(sMutex__Q210homebutton10HomeButton);
    return self;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
M2C_UNK OSCancelAlarm(void *);
M2C_UNK __dt__Q36nw4hbm3lyt8DrawInfoFv(void *, s32);
M2C_UNK fn_8000D810(void *);
}
extern "C" hbm21::HomeButton *__dt__Q210homebutton10HomeButtonFv(hbm21::HomeButton *self, s32 flags) {
    if (self != NULL) {
        self->mpResAccessor->~ArcResourceAccessor();
        HBMFreeMem__FPv((s32) self->mpResAccessor);
        self->mpLayout->~Layout();
        HBMFreeMem__FPv((s32) self->mpLayout);
        if (!self->mpHBInfo->cursor) {
            s32 i;
            for (i = 0; i < 4; i++) {
                self->mpCursorLayout[i]->~Layout();
                HBMFreeMem__FPv((s32) self->mpCursorLayout[i]);
            }
        }
        {
            /* this loop steps its byte offset before the counter (the target's increment order) */
            s32 i, offset;
            for (i = 0, offset = 0; i < self->mAnmNum; offset += 4, i++) {
                (*(hbm21::GroupAnmController **)((u8 *)self->mpAnmController + offset))->~GroupAnmController();
                HBMFreeMem__FPv((s32) *(hbm21::GroupAnmController **)((u8 *)self->mpAnmController + offset));
            }
        }
        {
            s32 i;
            for (i = 0; i < 0xF; i++) {
                self->mpPairGroupAnmController[i]->~GroupAnmController();
                HBMFreeMem__FPv((s32) self->mpPairGroupAnmController[i]);
            }
        }
        {
            s32 i;
            for (i = 0; i < 0x4A; i++) {
                self->mpGroupAnmController[i]->~GroupAnmController();
                HBMFreeMem__FPv((s32) self->mpGroupAnmController[i]);
            }
        }
        HBMFreeMem__FPv((s32) self->mpHomeButtonEventHandler);
        self->mpPaneManager->~PaneManager();
        HBMFreeMem__FPv((s32) self->mpPaneManager);
        {
            s32 i;
            for (i = 0; i < 4; i++) {
                if (self->mInitFlag) {
                    clearCallback__Q210homebutton10ControllerFv(self->mpController[i]);
                }
                __dt__Q210homebutton10ControllerFv(self->mpController[i], -1);
                HBMFreeMem__FPv((s32) self->mpController[i]);
            }
        }
        {
            hbm21::RemoteSpk *p = self->mpRemoteSpk;
            p->~RemoteSpk();
            HBMFreeMem__FPv((s32) self->mpRemoteSpk);
            self->mpRemoteSpk = 0;
        }
        ((void (*)(void *)) WPADSetSimpleSyncCallback)(self->mSimpleSyncCallback);
        HBMFreeMem__FPv((s32) self->mpLayoutName);
        HBMFreeMem__FPv((s32) self->mpAnmName);
        {
            s32 i;
            for (i = 0; i < 4; i++) {
                OSCancelAlarm(&self->mAlarm[i]);
                OSCancelAlarm(&self->mSpeakerAlarm[i]);
            }
        }
        OSCancelAlarm(self->mSimpleSyncAlarm);
        __dt__Q36nw4hbm3lyt8DrawInfoFv(&self->mDrawInfo, -1);
        if (flags > 0) {
            fn_8000D810(self);
        }
    }
    return self;
}
#pragma cplusplus reset

#pragma pop

void *__dt__Q36nw4hbm3lyt19ArcResourceAccessorFv(S___dt__Q36nw4hbm3lyt19ArcResourceAccessorFv_arg0 *arg0, s32 arg1) {
    M2C_UNK __dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *, s32);
    M2C_UNK __dt__Q36nw4hbm3lyt16ResourceAccessorFv(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        if (arg0->f24 != NULL) {
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv(arg0->f24, 0);
        }
        __dt__Q36nw4hbm3lyt16ResourceAccessorFv(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void createInstance__Q210homebutton10HomeButtonFPC11HBMDataInfo(const hbm21::HBMDataInfo *pHBInfo) {
    hbm21::HomeButton *p = (hbm21::HomeButton *)HBMAllocMem__FUl(sizeof(hbm21::HomeButton));

    if (p != NULL) {
        if (p != NULL) {
            p = __ct__Q210homebutton10HomeButtonFPC11HBMDataInfo(p, pHBInfo);
        }
        *(hbm21::HomeButton **) spHomeButtonObj__Q210homebutton10HomeButton = p;
    }
}

extern "C" void deleteInstance__Q210homebutton10HomeButtonFv(void) {
    __dt__Q210homebutton10HomeButtonFv(*(hbm21::HomeButton **) spHomeButtonObj__Q210homebutton10HomeButton, -1);
    HBMFreeMem__FPv(*(s32 *) spHomeButtonObj__Q210homebutton10HomeButton);
    *(hbm21::HomeButton **) spHomeButtonObj__Q210homebutton10HomeButton = 0;
}

extern "C" hbm21::HomeButton *getInstance__Q210homebutton10HomeButtonFv(void) {
    return *(hbm21::HomeButton **) spHomeButtonObj__Q210homebutton10HomeButton;
}
#pragma cplusplus reset




#pragma pop

/* HBMBase.cpp of the HOME Button Menu library (a newer revision than zeldaret/tp's CC0 HBMBase.cpp). Built with
   -ipa file like tp's HBM files (configure.py): the functions rewritten from tp's source (create, calc, startLeftEvent,
   startPointEvent, update, startTrigEvent, against the game's HomeButton layout in the hbm21 block below) only match
   with it. Under -ipa file unreferenced statics are dropped, so the .data block is force_active; the animation
   tables are typed (AnmControllerTable) so their element addresses are not CSE'd like a cast int array's. The
   classes whose constructors create calls (or whose vtables its inlined constructors store) are declared in their
   real namespaces (homebutton, homebutton::gui, nw4hbm::lyt) and brought into hbm21 by using-declarations, so the
   calls carry the real mangled names. */
/* This file's .rodata from 0x803D80A8, as the game has it (the pane and animation tables), then the functions' literal
   constants, which mwcc adds after them in order of use. */
const f32 lbl_803D80A8[2] = { 3.57331108e-43f, 0.0f }; /* the game's bytes: 0x000000FF, 0 */
const AnmControllerTable scAnmTable__10homebutton[12] = { { 0, 0 }, { 0, 2 }, { 4, 1 }, { 1, 0 }, { 1, 2 }, { 5, 1 }, { 2, 0 }, { 2, 2 }, { 6, 1 }, { 3, 0 }, { 3, 2 }, { 7, 1 } };
const AnmControllerTable scGroupAnmTable__10homebutton[74] = { { 0, 0 }, { 1, 1 }, { 2, 0 }, { 3, 1 }, { 4, 2 }, { 4, 19 }, { 5, 3 }, { 5, 20 }, { 6, 4 }, { 6, 7 }, { 7, 4 }, { 7, 7 }, { 8, 4 }, { 8, 7 }, { 9, 4 }, { 9, 7 }, { 10, 4 }, { 10, 7 }, { 11, 5 }, { 12, 5 }, { 13, 6 }, { 13, 8 }, { 14, 14 }, { 14, 6 }, { 14, 8 }, { 15, 5 }, { 16, 6 }, { 16, 14 }, { 17, 11 }, { 17, 12 }, { 18, 11 }, { 18, 12 }, { 19, 13 }, { 20, 13 }, { 21, 9 }, { 21, 10 }, { 22, 9 }, { 22, 10 }, { 23, 9 }, { 23, 10 }, { 24, 9 }, { 24, 10 }, { 25, 9 }, { 25, 10 }, { 26, 9 }, { 26, 10 }, { 27, 9 }, { 27, 10 }, { 28, 9 }, { 28, 10 }, { 29, 9 }, { 29, 10 }, { 30, 9 }, { 30, 10 }, { 31, 15 }, { 31, 16 }, { 31, 17 }, { 31, 18 }, { 31, 21 }, { 32, 15 }, { 32, 16 }, { 32, 17 }, { 32, 18 }, { 32, 21 }, { 33, 15 }, { 33, 16 }, { 33, 17 }, { 33, 18 }, { 33, 21 }, { 34, 15 }, { 34, 16 }, { 34, 17 }, { 34, 18 }, { 34, 21 } };
const s32 lbl_803D8360[9] = { 0x00000E10, 0x00000DF2, 0x00000005, 0x00000064, 0x00000002, 0x40400000, 0x41100000, 0x0000001E, 0x000000B4 };
/* This file's .data from 0x80422F60 (DOL bytes): the HomeButton name tables and their strings, then the string literals. */
#pragma force_active on
static u8 lbl_80422F60[13] = "P1_Def.brlyt";
static char lbl_80422F70[13] = "P2_Def.brlyt";
static char lbl_80422F80[13] = "P3_Def.brlyt";
static char lbl_80422F90[13] = "P4_Def.brlyt";
static u32 lbl_80422FA0[4] = { (u32)&lbl_80422F60, (u32)&lbl_80422F70, (u32)&lbl_80422F80, (u32)&lbl_80422F90 };
static char lbl_80422FB0[8] = "N_Trans";
void *scCursorPaneName__Q210homebutton10HomeButton = (void *)&lbl_80422FB0;
static char lbl_80422FBC[6] = "N_Rot";
static u32 lbl_80422FC4[1] = { (u32)&lbl_80422FBC };
static char lbl_80422FC8[7] = "N_SRot";
static u32 lbl_80422FD0[1] = { (u32)&lbl_80422FC8 };
static char lbl_80422FD4[10] = "B_btnL_00";
static char lbl_80422FE0[10] = "B_btnL_01";
static char lbl_80422FEC[10] = "B_btnL_10";
static s32 scBtnName__Q210homebutton10HomeButton[4] = { (s32)&lbl_80422FD4, (s32)&lbl_80422FE0, (s32)&lbl_80422FEC, 0x0 };
static char lbl_80423008[10] = "T_btnL_00";
static char lbl_80423014[10] = "T_btnL_01";
static char lbl_80423020[10] = "T_btnL_10";
static u32 lbl_80423030[4] = { (u32)&lbl_80423008, (u32)&lbl_80423014, (u32)&lbl_80423020, 0x0 };
static char lbl_80423040[14] = "btnL_00_inOut";
static char lbl_80423050[14] = "btnL_01_inOut";
static char lbl_80423060[14] = "btnL_10_inOut";
static char lbl_80423070[14] = "btnL_11_inOut";
static char lbl_80423080[12] = "btnL_00_psh";
static char lbl_8042308C[12] = "btnL_01_psh";
static char lbl_80423098[12] = "btnL_10_psh";
static char lbl_804230A4[12] = "btnL_11_psh";
static u32 lbl_804230B0[8] = { (u32)&lbl_80423040, (u32)&lbl_80423050, (u32)&lbl_80423060, (u32)&lbl_80423070, (u32)&lbl_80423080, (u32)&lbl_8042308C, (u32)&lbl_80423098, (u32)&lbl_804230A4 };
static char lbl_804230D0[17] = "_cntBtn_in.brlan";
static char lbl_804230E4[18] = "_cntBtn_psh.brlan";
static char lbl_804230F8[18] = "_cntBtn_out.brlan";
static u32 lbl_8042310C[3] = { (u32)&lbl_804230D0, (u32)&lbl_804230E4, (u32)&lbl_804230F8 };
static char lbl_80423118[17] = "_ltrIcn_on.brlan";
static char lbl_8042312C[20] = "_optn_bar_psh.brlan";
static char lbl_80423140[21] = "_close_bar_psh.brlan";
static char lbl_80423158[21] = "_hmMenu_bar_in.brlan";
static char lbl_80423170[22] = "_hmMenu_bar_psh.brlan";
static char lbl_80423188[19] = "_link_msg_in.brlan";
static char lbl_8042319C[20] = "_link_msg_out.brlan";
static char lbl_804231B0[18] = "_cmn_msg_in.brlan";
static char lbl_804231C4[19] = "_cmn_msg_out.brlan";
static char lbl_804231D8[16] = "_cntrl_up.brlan";
static char lbl_804231E8[22] = "_cntrl_wndw_opn.brlan";
static char lbl_80423200[17] = "_cntrl_dwn.brlan";
static char lbl_80423214[22] = "_hmMenu_bar_out.brlan";
static char lbl_8042322C[20] = "_cmn_msg_rtrn.brlan";
static char lbl_80423240[16] = "_12btn_on.brlan";
static u32 lbl_80423250[15] = { (u32)&lbl_80423118, (u32)&lbl_8042312C, (u32)&lbl_80423140, (u32)&lbl_80423158, (u32)&lbl_80423170, (u32)&lbl_80423188, (u32)&lbl_8042319C, (u32)&lbl_804231B0, (u32)&lbl_804231C4, (u32)&lbl_804231D8, (u32)&lbl_804231E8, (u32)&lbl_80423200, (u32)&lbl_80423214, (u32)&lbl_8042322C, (u32)&lbl_80423240 };
static char lbl_8042328C[10] = "ltrIcn_on";
static char lbl_80423298[13] = "optn_bar_psh";
static char lbl_804232A8[14] = "close_bar_psh";
static char lbl_804232B8[14] = "hmMenu_bar_in";
static char lbl_804232C8[15] = "hmMenu_bar_psh";
static char lbl_804232D8[12] = "link_msg_in";
static char lbl_804232E4[13] = "link_msg_out";
static char lbl_804232F4[11] = "cmn_msg_in";
static char lbl_80423300[12] = "cmn_msg_out";
static char lbl_8042330C[9] = "cntrl_up";
static char lbl_80423318[15] = "cntrl_wndw_opn";
static char lbl_80423328[10] = "cntrl_dwn";
static char lbl_80423334[15] = "hmMenu_bar_out";
static char lbl_80423344[13] = "cmn_msg_rtrn";
static char lbl_80423354[9] = "12btn_on";
static u32 lbl_80423360[15] = { (u32)&lbl_8042328C, (u32)&lbl_80423298, (u32)&lbl_804232A8, (u32)&lbl_804232B8, (u32)&lbl_804232C8, (u32)&lbl_804232D8, (u32)&lbl_804232E4, (u32)&lbl_804232F4, (u32)&lbl_80423300, (u32)&lbl_8042330C, (u32)&lbl_80423318, (u32)&lbl_80423328, (u32)&lbl_80423334, (u32)&lbl_80423344, (u32)&lbl_80423354 };
static char lbl_8042339C[19] = "_hmMenu_strt.brlan";
static char lbl_804233B0[19] = "_hmMenu_fnsh.brlan";
static char lbl_804233C4[19] = "_optn_bar_in.brlan";
static char lbl_804233D8[20] = "_optn_bar_out.brlan";
static char lbl_804233EC[19] = "_optn_btn_in.brlan";
static char lbl_80423400[20] = "_optn_btn_psh.brlan";
static char lbl_80423414[22] = "_vb_btn_wht_psh.brlan";
static char lbl_8042342C[20] = "_optn_btn_out.brlan";
static char lbl_80423440[22] = "_vb_btn_ylw_psh.brlan";
static char lbl_80423458[17] = "_sound_gry.brlan";
static char lbl_8042346C[17] = "_sound_ylw.brlan";
static char lbl_80423480[22] = "_cmn_msg_btn_in.brlan";
static char lbl_80423498[23] = "_cmn_msg_btn_out.brlan";
static char lbl_804234B0[23] = "_cmn_msg_btn_psh.brlan";
static char lbl_804234C8[22] = "_vb_btn_ylw_ylw.brlan";
static char lbl_804234E0[17] = "_btry_wink.brlan";
static char lbl_804234F8[16] = "_btry_gry.brlan";
static char lbl_80423508[16] = "_btry_wht.brlan";
static char lbl_80423518[21] = "_btry_wink_gry.brlan";
static char lbl_80423530[20] = "_close_bar_in.brlan";
static char lbl_80423544[21] = "_close_bar_out.brlan";
static char lbl_80423560[16] = "_btry_red.brlan";
static u32 lbl_80423570[22] = { (u32)&lbl_8042339C, (u32)&lbl_804233B0, (u32)&lbl_804233C4, (u32)&lbl_804233D8, (u32)&lbl_804233EC, (u32)&lbl_80423400, (u32)&lbl_80423414, (u32)&lbl_8042342C, (u32)&lbl_80423440, (u32)&lbl_80423458, (u32)&lbl_8042346C, (u32)&lbl_80423480, (u32)&lbl_80423498, (u32)&lbl_804234B0, (u32)&lbl_804234C8, (u32)&lbl_804234E0, (u32)&lbl_804234F8, (u32)&lbl_80423508, (u32)&lbl_80423518, (u32)&lbl_80423530, (u32)&lbl_80423544, (u32)&lbl_80423560 };
static char lbl_804235C8[12] = "hmMenu_strt";
static char lbl_804235D4[12] = "hmMenu_fnsh";
static char lbl_804235E0[15] = "hmMenuBck_strt";
static char lbl_804235F0[15] = "hmMenuBck_fnsh";
static char lbl_80423600[12] = "optn_bar_in";
static char lbl_8042360C[13] = "optn_bar_out";
static char lbl_8042361C[17] = "optnBtn_00_inOut";
static char lbl_80423630[17] = "optnBtn_01_inOut";
static char lbl_80423644[17] = "optnBtn_10_inOut";
static char lbl_80423658[17] = "optnBtn_11_inOut";
static char lbl_8042366C[17] = "optnBtn_20_inOut";
static char lbl_80423680[15] = "optnBtn_00_psh";
static char lbl_80423690[15] = "optnBtn_01_psh";
static char lbl_804236A0[15] = "optnBtn_10_psh";
static char lbl_804236B0[15] = "optnBtn_11_psh";
static char lbl_804236C0[15] = "optnBtn_20_psh";
static char lbl_804236D0[17] = "optnBtn_10_cntrl";
static char lbl_804236E8[16] = "msgBtn_00_inOut";
static char lbl_804236F8[16] = "msgBtn_01_inOut";
static char lbl_80423708[14] = "msgBtn_00_psh";
static char lbl_80423718[14] = "msgBtn_01_psh";
static char lbl_80423728[7] = "vol_00";
static char lbl_80423730[7] = "vol_01";
static char lbl_80423738[7] = "vol_02";
static char lbl_80423740[7] = "vol_03";
static char lbl_80423748[7] = "vol_04";
static char lbl_80423750[7] = "vol_05";
static char lbl_80423758[7] = "vol_06";
static char lbl_80423760[7] = "vol_07";
static char lbl_80423768[7] = "vol_08";
static char lbl_80423770[7] = "vol_09";
static char lbl_80423778[8] = "plyr_00";
static char lbl_80423780[8] = "plyr_01";
static char lbl_80423788[8] = "plyr_02";
static char lbl_80423790[8] = "plyr_03";
static u32 lbl_80423798[35] = { (u32)&lbl_804235C8, (u32)&lbl_804235D4, (u32)&lbl_804235E0, (u32)&lbl_804235F0, (u32)&lbl_80423600, (u32)&lbl_8042360C, (u32)&lbl_8042361C, (u32)&lbl_80423630, (u32)&lbl_80423644, (u32)&lbl_80423658, (u32)&lbl_8042366C, (u32)&lbl_80423680, (u32)&lbl_80423690, (u32)&lbl_804236A0, (u32)&lbl_804236B0, (u32)&lbl_804236C0, (u32)&lbl_804236D0, (u32)&lbl_804236E8, (u32)&lbl_804236F8, (u32)&lbl_80423708, (u32)&lbl_80423718, (u32)&lbl_80423728, (u32)&lbl_80423730, (u32)&lbl_80423738, (u32)&lbl_80423740, (u32)&lbl_80423748, (u32)&lbl_80423750, (u32)&lbl_80423758, (u32)&lbl_80423760, (u32)&lbl_80423768, (u32)&lbl_80423770, (u32)&lbl_80423778, (u32)&lbl_80423780, (u32)&lbl_80423788, (u32)&lbl_80423790 };
static char lbl_80423824[11] = "let_icn_00";
static char lbl_80423830[10] = "N_plyr_00";
static char lbl_8042383C[10] = "N_plyr_01";
static char lbl_80423848[10] = "N_plyr_02";
static char lbl_80423854[10] = "N_plyr_03";
static u32 lbl_80423860[5] = { (u32)&lbl_80423824, (u32)&lbl_80423830, (u32)&lbl_8042383C, (u32)&lbl_80423848, (u32)&lbl_80423854 };
static char lbl_80423874[9] = "B_btn_00";
static char lbl_80423880[9] = "B_bar_10";
static char lbl_8042388C[13] = "B_optnBtn_00";
static char lbl_8042389C[13] = "B_optnBtn_01";
static char lbl_804238AC[13] = "B_optnBtn_10";
static char lbl_804238BC[13] = "B_optnBtn_11";
static char lbl_804238CC[13] = "B_optnBtn_20";
static char lbl_804238DC[7] = "B_BtnA";
static char lbl_804238E4[7] = "B_BtnB";
static char lbl_804238EC[9] = "cntrl_00";
static s32 scFuncTouchPaneName__Q210homebutton10HomeButton[10] = { (s32)&lbl_80423874, (s32)&lbl_80423880, (s32)&lbl_8042388C, (s32)&lbl_8042389C, (s32)&lbl_804238AC, (s32)&lbl_804238BC, (s32)&lbl_804238CC, (s32)&lbl_804238DC, (s32)&lbl_804238E4, (s32)&lbl_804238EC };
static char lbl_80423920[9] = "T_msg_00";
static char lbl_8042392C[9] = "T_msg_01";
static char lbl_80423938[9] = "T_Dialog";
static s32 scFuncTextPaneName__Q210homebutton10HomeButton[3] = { (s32)&lbl_80423920, (s32)&lbl_8042392C, (s32)&lbl_80423938 };
static char lbl_80423950[13] = "btryPwr_00_0";
static char lbl_80423960[13] = "btryPwr_00_1";
static char lbl_80423970[13] = "btryPwr_00_2";
static char lbl_80423980[13] = "btryPwr_00_3";
static char lbl_80423990[13] = "btryPwr_01_0";
static char lbl_804239A0[13] = "btryPwr_01_1";
static char lbl_804239B0[13] = "btryPwr_01_2";
static char lbl_804239C0[13] = "btryPwr_01_3";
static char lbl_804239D0[13] = "btryPwr_02_0";
static char lbl_804239E0[13] = "btryPwr_02_1";
static char lbl_804239F0[13] = "btryPwr_02_2";
static char lbl_80423A00[13] = "btryPwr_02_3";
static char lbl_80423A10[13] = "btryPwr_03_0";
static char lbl_80423A20[13] = "btryPwr_03_1";
static char lbl_80423A30[13] = "btryPwr_03_2";
static char lbl_80423A40[13] = "btryPwr_03_3";
static void * lbl_80423A50[16] = { (void *)&lbl_80423950, (void *)&lbl_80423960, (void *)&lbl_80423970, (void *)&lbl_80423980, (void *)&lbl_80423990, (void *)&lbl_804239A0, (void *)&lbl_804239B0, (void *)&lbl_804239C0, (void *)&lbl_804239D0, (void *)&lbl_804239E0, (void *)&lbl_804239F0, (void *)&lbl_80423A00, (void *)&lbl_80423A10, (void *)&lbl_80423A20, (void *)&lbl_80423A30, (void *)&lbl_80423A40 };
static char lbl_80423A90[4] = "arc";
static char lbl_80423A98[8] = "back_01";
static char lbl_80423AA0[11] = "N_cntrl_01";
static char lbl_80423AB0[8] = "back_00";
static char lbl_80423AB8[8] = "back_02";
#pragma force_active reset


extern u8 __vt__Q310homebutton3gui9Component[];
extern u8 __vt__Q310homebutton3gui13PaneComponent[];

typedef union HBMColor { u32 word; struct { u8 r,g,b,a; } c; } HBMColor;

static inline s32 FindHBMEntryCount(const s32 *tbl, s32 count, s32 id, s32 type) {
 s32 k;
 for(k=0;k<count;k++) { if(id==tbl[k*2] && tbl[k*2+1]==type) return k; }
 return -1;
}

void setSpeakerVol__Q210homebutton10ControllerFf(void *, f32);
void playSound__Q210homebutton10ControllerFi(void *, s32);
#pragma cplusplus on
static inline void HBMNotify(hbm21::HomeButton *self, s32 id) {
 hbm21::HBMSoundCallback *cb = self->mpHBInfo->sound_callback;
 s32 r = 0;
 if (cb) r = cb(5, id);
 if (r == 0) PlaySeq__10homebuttonFi(id);
}

static inline void HBMSetVolumeAllPool(hbm21::HomeButton *self, const f32 *pool) {
 s32 i;
 for (i = 0; i < 4; i++) {
  setSpeakerVol__Q210homebutton10ControllerFf(self->mpController[i], (f32)self->mVolumeNum / 10.0f);
  playSound__Q210homebutton10ControllerFi(self->mpController[i], 1);
 }
}
#pragma cplusplus reset
static inline s32 FindHBMEntry(const s32 *tbl, s32 id, s32 type) {
    s32 k;
    for (k = 0; k < 74; k++) {
        if (id == tbl[k * 2] && tbl[k * 2 + 1] == type) return k;
    }
    return -1;
}

#pragma cplusplus on
struct HBMScale2 {
    f32 x, y;
    HBMScale2() {}
    HBMScale2(f32 a, f32 b) : x(a), y(b) {}
};



#pragma cplusplus reset

static u8 DisplayListFifo[0x80];
static u8 lbl_804E6B28[0x600];
static u8 lbl_804E7128[0x80];

void VISetBlack(s32 arg0);

s32 WPADStartFastSimpleSync(void);
s32 WPADStopSimpleSync(void);
void WPADSetSimpleSyncCallback(void);

void WPADDisconnect(s32 arg0);
void WPADEnableMotor(s32 arg0);
u8 WPADGetSpeakerVolume(void);

s32 AXFXReverbHiShutdown(void*);
void AXFXReverbHiCallback(void);

void AXFXSetHooks(s32 arg0, s32 arg1);
void AXFXGetHooks(s32 *arg0, s32 *arg1);

#pragma push

void GXSetTevColor(s32 arg0, u32 *arg1);

void init__Q210homebutton15FrameControllerFifff(void *arg0, s32 arg1, void *arg2, f32 farg0, f32 farg1, f32 farg2);

void do_calc__Q210homebutton18GroupAnmControllerFv(void *arg0);

void GXBegin(s32,s32,s32);

void onEvent__Q310homebutton3gui12EventHandlerFUlUlPv(void);

void setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager(void *arg0, s32 arg1);

void initCallback__Q210homebutton10ControllerFv(void *arg0);

void clearCallback__Q210homebutton10ControllerFv(void *arg0);

void setKpad__Q210homebutton10ControllerFPC11HBMKPadDatab(void *arg0,void *arg1,s32 arg2);

void clrKpadButton__Q210homebutton10ControllerFv(void *arg0);

void setInValidPos__Q210homebutton10ControllerFv(void *arg0);

void connect__Q210homebutton10ControllerFv(void *arg0);

void disconnect__Q210homebutton10ControllerFv(void *arg0);

s32 isPlayingSoundId__Q210homebutton10ControllerCFi(void *arg0, s32 arg1);

void initSound__Q210homebutton10ControllerFv(void *arg0);

void updateSound__Q210homebutton10ControllerFv(s32 arg0);
s32 isPlayReady__Q210homebutton10ControllerCFv(void *arg0);

void getController__Q210homebutton10ControllerFv(void);

s32 getInfoAsync__Q210homebutton10ControllerFP8WPADInfo(void *arg0, s32 arg1);

s32 getBatteryFlag__Q210homebutton10ControllerCFv(s32 *arg0);

void clrBatteryFlag__Q210homebutton10ControllerFv(s32 *arg0);

void ClearPcm__Q210homebutton9RemoteSpkFv(void *arg0);

void Start__Q210homebutton9RemoteSpkFv(u8 *arg0);

void Stop__Q210homebutton9RemoteSpkFv(void *arg0);

void AxSoundMain__10homebuttonFv(void);

void StopAllSeq__10homebuttonFv(void);

void SetVolumeAllSeq__10homebuttonFf(f32 vol);

void SetSoundMode__10homebuttonFUl(void);

void * HBMAllocMem__FUl(s32 arg0);

void HBMFreeMem__FPv(s32 arg0);


void initgx__10homebuttonFv(void);

#pragma push
#pragma cplusplus on
extern "C" {
void set_config__Q210homebutton10HomeButtonFv(hbm21::HomeButton *);
void set_text__Q210homebutton10HomeButtonFv(hbm21::HomeButton *);
s32 Attach__Q36nw4hbm3lyt19ArcResourceAccessorFPvPCc(void *, s32, void *);
void PSMTXIdentity(void *);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
s32 strcmp(const char *, const char *);
extern void *spAllocator;

}
inline void *operator new(unsigned long, void *p) { return p; }
static inline void init_msg(hbm21::HomeButton *self) {
    int i;
    for (i = 0; i < 3; i++) {
        hbm21::Pane *p_pane = self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[i], true);
        hbm21::TextBox *p_text = hbm21::DynamicCastTextBox(p_pane);
        wchar_t *str = self->mpText[self->mpHBInfo->region][i];
        int len = 0;
        for (;;) {
            if (str[len] == L'"') {
                break;
            }
            len++;
        }
        p_text->SetString(str, 0, (u16)len);
    }
}
/* HomeButton::create (tp HBMBase.cpp; newer: no trigger targets, the back_01 pane scaled, inline init_msg with
   strings delimited by '"') */
extern "C" void create__Q210homebutton10HomeButtonFv(hbm21::HomeButton *self) {
    int i;
    char anmNameBuf[64];

    self->mInitFlag = false;
    self->mForceSttInitProcFlag = false;
    self->mForceSttFadeInProcFlag = false;

    set_config__Q210homebutton10HomeButtonFv(self);
    set_text__Q210homebutton10HomeButtonFv(self);

    if (void *pMem = HBMAllocMem__FUl(0xB0)) {
        self->mpResAccessor = new (pMem) hbm21::ArcResourceAccessor();
    }

    Attach__Q36nw4hbm3lyt19ArcResourceAccessorFPvPCc(self->mpResAccessor, (s32)self->mpHBInfo->layoutBuf, lbl_80423A90);

    if (!self->mpHBInfo->cursor) {
        for (i = 0; i < 4; i++) {
            if (void *pMem = HBMAllocMem__FUl(0x24)) {
                self->mpCursorLayout[i] = new (pMem) hbm21::Layout();
            }

            void *lytRes = self->mpResAccessor->GetResource(0, (const char *)lbl_80422FA0[i], 0);

            self->mpCursorLayout[i]->Build(lytRes, self->mpResAccessor);
        }
    }

    if (void *pMem = HBMAllocMem__FUl(0x24)) {
        self->mpLayout = new (pMem) hbm21::Layout();
    }

    {
        void *lytRes = self->mpResAccessor->GetResource(0, self->mpLayoutName, 0);
        self->mpLayout->Build(lytRes, self->mpResAccessor);
    }

    hbm21::Pane *pRootPane = self->mpLayout->GetRootPane();
    for (hbm21::PaneList::Iterator it = pRootPane->GetChildList().GetBeginIter(); it != pRootPane->GetChildList().GetEndIter(); it++) {
        if (strcmp(it->GetName(), lbl_80423A98) == 0) {
            it->SetScale(hbm21::VEC2(1.2f, 1.2f));
            break;
        }
    }

    for (i = 0; i < self->mAnmNum; i++) {
        strcpy(anmNameBuf, self->mpAnmName);
        strcat(anmNameBuf, (const char *)lbl_8042310C[scAnmTable__10homebutton[i].anm]);

        void *lpaRes = self->mpResAccessor->GetResource(0, anmNameBuf, 0);

        if (void *pMem = HBMAllocMem__FUl(0x28)) {
            self->mpAnmController[i] = new (pMem) hbm21::GroupAnmController();
        }

        self->mpAnmController[i]->mpAnimGroup = self->mpLayout->CreateAnimTransform(lpaRes, self->mpResAccessor);

        self->mpAnmController[i]->mpGroup =
            FindGroupByName__Q36nw4hbm3lyt14GroupContainerFPCc(self->mpLayout->GetGroupContainer(), (const char *)lbl_804230B0[scAnmTable__10homebutton[i].pane]);

        hbm21::PaneLinkList &list = self->mpAnmController[i]->mpGroup->GetPaneList();

        for (hbm21::PaneLinkList::Iterator it = list.GetBeginIter(); it != list.GetEndIter(); it++) {
            it->mTarget->BindAnimation(self->mpAnmController[i]->mpAnimGroup, false);
        }

        self->mpAnmController[i]->init(0, GetFrameSize__Q36nw4hbm3lyt13AnimTransformCFv(self->mpAnmController[i]->mpAnimGroup), 0.0f, self->mpHBInfo->frameDelta);
    }

    for (i = 0; i < 74; i++) {
        strcpy(anmNameBuf, self->mpAnmName);
        strcat(anmNameBuf, (const char *)lbl_80423570[scGroupAnmTable__10homebutton[i].anm]);

        void *lpaRes = self->mpResAccessor->GetResource(0, anmNameBuf, 0);

        if (void *pMem = HBMAllocMem__FUl(0x28)) {
            self->mpGroupAnmController[i] = new (pMem) hbm21::GroupAnmController();
        }

        self->mpGroupAnmController[i]->mpAnimGroup = self->mpLayout->CreateAnimTransform(lpaRes, self->mpResAccessor);

        self->mpGroupAnmController[i]->mpGroup =
            FindGroupByName__Q36nw4hbm3lyt14GroupContainerFPCc(self->mpLayout->GetGroupContainer(), (const char *)lbl_80423798[scGroupAnmTable__10homebutton[i].pane]);

        hbm21::PaneLinkList &list = self->mpGroupAnmController[i]->mpGroup->GetPaneList();

        for (hbm21::PaneLinkList::Iterator it = list.GetBeginIter(); it != list.GetEndIter(); it++) {
            it->mTarget->BindAnimation(self->mpGroupAnmController[i]->mpAnimGroup, false);
        }

        self->mpGroupAnmController[i]->init(0, GetFrameSize__Q36nw4hbm3lyt13AnimTransformCFv(self->mpGroupAnmController[i]->mpAnimGroup), 0.0f, self->mpHBInfo->frameDelta);
    }

    for (i = 0; i < 15; i++) {
        strcpy(anmNameBuf, self->mpAnmName);
        strcat(anmNameBuf, (const char *)lbl_80423250[i]);

        void *lpaRes = self->mpResAccessor->GetResource(0, anmNameBuf, 0);

        if (void *pMem = HBMAllocMem__FUl(0x28)) {
            self->mpPairGroupAnmController[i] = new (pMem) hbm21::GroupAnmController();
        }

        self->mpPairGroupAnmController[i]->mpAnimGroup =
            self->mpLayout->CreateAnimTransform(lpaRes, self->mpResAccessor);

        self->mpPairGroupAnmController[i]->mpGroup =
            FindGroupByName__Q36nw4hbm3lyt14GroupContainerFPCc(self->mpLayout->GetGroupContainer(), (const char *)lbl_80423360[i]);

        hbm21::PaneLinkList &list = self->mpPairGroupAnmController[i]->mpGroup->GetPaneList();

        for (hbm21::PaneLinkList::Iterator it = list.GetBeginIter(); it != list.GetEndIter(); it++) {
            it->mTarget->BindAnimation(self->mpPairGroupAnmController[i]->mpAnimGroup, false);
        }

        self->mpPairGroupAnmController[i]->init(0, GetFrameSize__Q36nw4hbm3lyt13AnimTransformCFv(self->mpPairGroupAnmController[i]->mpAnimGroup), 0.0f, self->mpHBInfo->frameDelta);
    }

    if (void *pMem = HBMAllocMem__FUl(0xC)) {
        self->mpHomeButtonEventHandler = new (pMem) hbm21::HomeButtonEventHandler(self);
    }

    if (void *pMem = HBMAllocMem__FUl(0x2C)) {
        self->mpPaneManager = new (pMem) hbm21::PaneManager(self->mpHomeButtonEventHandler, 0, spAllocator);
    }

    self->mpPaneManager->createLayoutScene(*self->mpLayout);

    if (void *pMem = HBMAllocMem__FUl(0x1F8)) {
        self->mpRemoteSpk = new (pMem) hbm21::RemoteSpk(self->mpHBInfo->spkSeBuf);
    }

    for (i = 0; i < 4; i++) {
        if (void *pMem = HBMAllocMem__FUl(0x48)) {
            self->mpController[i] = new (pMem) hbm21::Controller(i, self->mpRemoteSpk);
        }
    }

    self->mpPaneManager->setDrawInfo(&self->mDrawInfo);

    hbm21::VEC2 ad_v(1.0f / self->mpHBInfo->adjust.x, 1.0f);
    self->mDrawInfo.SetLocationAdjustScale(ad_v);
    self->mDrawInfo.SetLocationAdjust(self->mAdjustFlag);

    hbm21::MTX34 viewMtx;
    PSMTXIdentity(&viewMtx);
    self->mDrawInfo.SetViewMtx(viewMtx);

    init_msg(self);
}
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" M2C_UNK strncpy(void*,void*,s32);
extern "C" void set_config__Q210homebutton10HomeButtonFv(hbm21::HomeButton *self) {
 s32 len;
 u8 *start;
 u8 *end;
 u8 *scan;
 const hbm21::HBMDataInfo *info;
 s32 i,count;
 u8 c;
 u8 *p;
 len=0;
 info=self->mpHBInfo;
 start=(u8 *)info->configBuf;
 end=start+info->configBufSize;
 for(scan=start;(s8)(c=*scan)!=0;scan++) {
 if((s8)c==',')break;
 len++;
 }
 self->mpLayoutName=(char *)HBMAllocMem__FUl(len+1);
 strncpy(self->mpLayoutName,start,len);
 self->mpLayoutName[len]=0;
 start+=len+1;
 len=0;
 for(scan=start;(s8)(c=*scan)!=0;scan++) {
 if((s8)c==',')break;
 len++;
 }
 self->mpAnmName=(char *)HBMAllocMem__FUl(len+1);
 strncpy(self->mpAnmName,start,len);
 self->mpAnmName[len]=0;
 start+=len;
 i=0;count=0;
 while((s8)start[i]!=0 && (p=&start[i])<end) {
 if((s8)*p==',') {
 if((s32)p[1]=='1') self->mDialogFlag[count]=1;
 else self->mDialogFlag[count]=0;
 count++;
 }
 i++;
 }
 self->mButtonNum=count;
 self->mAnmNum=(count*4)-count;
}

extern "C" void set_text__Q210homebutton10HomeButtonFv(hbm21::HomeButton *self) {
    s32 i = 0;
    s32 col = 0;
    s32 quoted = 0;
    wchar_t *str = (wchar_t *)self->mpHBInfo->msgBuf;
    s32 row = 0;

    for (; str[i] != 0; i++) {
        if (str[i] == 0x22) {
            if (quoted == 0) {
                self->mpText[col][row] = &str[i + 1];
                quoted = 1;
                col++;
                if (col == 10) {
                    col = 0;
                    row++;
                }
            } else {
                quoted = 0;
            }
        }
    }
}
#pragma pop

#pragma push


#pragma cplusplus on
extern "C" void calc__Q210homebutton10HomeButtonFPC17HBMControllerData(hbm21::HomeButton *, const hbm21::HBMControllerData *);
extern "C" {
void AXRegisterAuxACallback(s32, void *);
void AXSetAuxAReturnVolume(u16);
void AXSetAuxBReturnVolume(s32);
void AXSetAuxCReturnVolume(s32);
void updateTrigPane__Q210homebutton10HomeButtonFv(hbm21::HomeButton *);
}
extern "C" const hbm21::Rect GetLayoutRect__Q36nw4hbm3lyt6LayoutCFv(const hbm21::Layout *);
extern "C" void init__Q210homebutton10HomeButtonFv(hbm21::HomeButton *self) {
 extern M2C_UNK spHomeButtonObj__Q210homebutton10HomeButton[];
 hbm21::VEC2 pos;
 hbm21::Layout *o;
 hbm21::Pane *pane;
 struct { s32 value; } j;
 s32 i; hbm21::HomeButton *owner;
 u8 flag;
 f32 q;
 if(!self->mInitFlag){
  self->mInitFlag=1;
  WPADStopSimpleSync();
  self->mForceSttInitProcFlag=0;
  flag=self->mEndInitSoundFlag;
  self->mForceSttFadeInProcFlag=0;
  self->mStartBlackOutFlag=0;
  self->mForceStopSyncFlag=0;
  self->mSimpleSyncCallback=0;
  self->m61C=(s32)(3600.0f/(*(hbm21::HomeButton **)spHomeButtonObj__Q210homebutton10HomeButton)->mpHBInfo->frameDelta);
  self->m620=(s32)(3570.0f/(*(hbm21::HomeButton **)spHomeButtonObj__Q210homebutton10HomeButton)->mpHBInfo->frameDelta);
  if(flag!=0){
   AXFXReverbHiShutdown(&self->mAxFxReverb);
   AXRegisterAuxACallback(self->mAuxCallback,self->mpAuxContext);
   AXFXSetHooks(self->mAxFxAlloc,self->mAxFxFree);
   AXSetAuxAReturnVolume(self->mAppVolume[0]);
   AXSetAuxBReturnVolume(self->mAppVolume[1]);
   AXSetAuxCReturnVolume(self->mAppVolume[2]);
   self->mEndInitSoundFlag=0;
  }
  for(i=0;i<14;i++)self->mPaneCounter[i]=0;
  self->mState=0;
  self->mSequence=0;
  self->mReassignedFlag=0;
  self->mpPaneManager->init();
  self->mpPaneManager->setAllComponentTriggerTarget(false);
  for(i=0;i<self->mButtonNum;i++){
   pane=self->mpLayout->GetRootPane()->FindPaneByName((const char *)scBtnName__Q210homebutton10HomeButton[i],true);
   self->mpPaneManager->getPaneComponentByPane(pane)->setTriggerTarget(true);
  }
  updateTrigPane__Q210homebutton10HomeButtonFv(self);
  {
   hbm21::Rect r = GetLayoutRect__Q36nw4hbm3lyt6LayoutCFv(self->mpLayout);
   self->mDrawInfo.mViewRect.left=r.left;
   o=self->mpLayout;
   self->mDrawInfo.mViewRect.top=r.top;
   self->mDrawInfo.mViewRect.right=r.right;
   self->mDrawInfo.mViewRect.bottom=r.bottom;
  }
  o->CalculateMtx(self->mDrawInfo);
  pos.x=-1000.0f;
  pos.y=-1000.0f;
  owner=self;
  for(i=0;i<4;i++){
   self->mpCursorLayout[i]->CalculateMtx(owner->mDrawInfo);
   self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)scCursorPaneName__Q210homebutton10HomeButton,true)->SetTranslate(pos);
  }
  for(j.value=0;j.value<8;j.value++){
   self->mpPaneManager->update(j.value,0,0,0,0,-10000.0f,-10000.0f);
  }
  for(i=0;i<4;i++){
   self->mPadDrawTime[i]=0;
   setInValidPos__Q210homebutton10ControllerFv(self->mpController[i]);
   clrKpadButton__Q210homebutton10ControllerFv(self->mpController[i]);
   disconnect__Q210homebutton10ControllerFv(self->mpController[i]);
   clrBatteryFlag__Q210homebutton10ControllerFv((s32 *)self->mpController[i]);
   initCallback__Q210homebutton10ControllerFv(self->mpController[i]);
   initSound__Q210homebutton10ControllerFv(self->mpController[i]);
   self->mOnPaneVibFrame[i]=0.0f;
   self->mOnPaneVibWaitFrame[i]=0.0f;
  }
  self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423860[0],true)->SetVisible(false);
  pane=self->mpLayout->GetRootPane()->FindPaneByName(lbl_80423AA0,true);
  pane->SetVisible(true);
  for(i=2;i<7;i++){
   self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTouchPaneName__Q210homebutton10HomeButton[i],true)->SetVisible(false);
  }
  for(i=0;i<3;i++){
   self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[i],true)->SetVisible(false);
  }
  Start__Q210homebutton9RemoteSpkFv((u8 *)self->mpRemoteSpk);
  calc__Q210homebutton10HomeButtonFPC17HBMControllerData(self,0);
     q=30.0f/(*(hbm21::HomeButton **)spHomeButtonObj__Q210homebutton10HomeButton)->mpHBInfo->frameDelta;
   self->mFader.frame_=0;
   self->mFader.state_=0;
   self->mFader.m0C=1;
   self->mFader.maxFrame_=(s32)q;
 }
}
#pragma cplusplus reset
#pragma pop

void WPADSetSpeakerVolume(s32, f32);

#pragma push
#pragma cplusplus on
extern "C" void init_volume__Q210homebutton10HomeButtonFv(hbm21::HomeButton *self) {
    const f32 *pool = lbl_803D80A8;
    s32 j, k, r;
    s32 i;
    const s32 *tbl;
    s32 k2, r2;
    const s32 *tbl2;
    f32 t;
    self->mVolumeNum = (s32)(0.899999976f + (t = 0.0787401572f * WPADGetSpeakerVolume()));
    WPADSetSpeakerVolume(0x7F, t);
    for (i = 0; i < 4; i++) {
        setSpeakerVol__Q210homebutton10ControllerFf(self->mpController[i], self->mVolumeNum / 10.0f);
        connect__Q210homebutton10ControllerFv(self->mpController[i]);
    }
    for (j = 0; j < 10; j++) {
        if (j < self->mVolumeNum) {
            tbl = (const s32 *)scGroupAnmTable__10homebutton;
            for (k = 0; k < 74; tbl += 2, k++) {
                if (j + 0x15 == tbl[0] && tbl[1] == 10) { r = k; goto found1; }
            }
            r = -1;
found1:
            self->mpGroupAnmController[r]->start();
        } else {
            tbl2 = (const s32 *)scGroupAnmTable__10homebutton;
            for (k2 = 0; k2 < 74; tbl2 += 2, k2++) {
                if (j + 0x15 == tbl2[0] && tbl2[1] == 9) { r2 = k2; goto found2; }
            }
            r2 = -1;
found2:
            self->mpGroupAnmController[r2]->start();
        }
    }
}
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" {
s16 AXGetAuxAReturnVolume(void); s16 AXGetAuxBReturnVolume(void); s16 AXGetAuxCReturnVolume(void);
void AXGetAuxACallback(void*,void*);
void AXFXReverbHiInit(s32);
u8 SCGetSoundMode(void);
}
extern "C" void init_sound__Q210homebutton10HomeButtonFv(hbm21::HomeButton *self) {
const f32 *pool=lbl_803D80A8;
hbm21::HBMSoundCallback *cb;
cb=self->mpHBInfo->sound_callback;
if(cb) cb(0,0);
self->mAppVolume[0]=AXGetAuxAReturnVolume();
self->mAppVolume[1]=AXGetAuxBReturnVolume();
self->mAppVolume[2]=AXGetAuxCReturnVolume();
AXFXGetHooks(&self->mAxFxAlloc,&self->mAxFxFree);
AXGetAuxACallback(&self->mAuxCallback,&self->mpAuxContext);
AXFXSetHooks((s32)HBMAllocMem__FUl,(s32)HBMFreeMem__FPv);
self->mAxFxReverb.preDelay=0.0f;
self->mAxFxReverb.time=2.5f;
self->mAxFxReverb.coloration=0.5f;
self->mAxFxReverb.damping=0.0f;
self->mAxFxReverb.crosstalk=0.0f;
self->mAxFxReverb.mix=1.0f;
AXFXReverbHiInit((s32)&self->mAxFxReverb);
AXRegisterAuxACallback((s32)AXFXReverbHiCallback,&self->mAxFxReverb);
AXSetAuxAReturnVolume(0x8000);
AXSetAuxBReturnVolume(0); AXSetAuxCReturnVolume(0);
cb=self->mpHBInfo->sound_callback;
if(cb) cb(1,0);
((void(*)(u8))SetSoundMode__10homebuttonFUl)(SCGetSoundMode());
self->mEndInitSoundFlag=1;
}
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" void init_battery__Q210homebutton10HomeButtonFPC17HBMControllerData(hbm21::HomeButton *self, const hbm21::HBMControllerData *pController) {
    s32 i, k, j;
    const char **names, **row;
    hbm21::Pane *p;

    for (i = 0; i < 4; i++) {
        if (pController->wiiCon[i].kpad) {
            if (!self->mpHBInfo->cursor) {
                p = self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)scCursorPaneName__Q210homebutton10HomeButton, true);
                p->SetVisible(true);
            }
            k = FindHBMEntry((const s32 *)scGroupAnmTable__10homebutton, i + 0x1F, 0x11);
            self->mpGroupAnmController[k]->start();
            self->mControllerFlag[i] = true;
            getInfoAsync__Q210homebutton10ControllerFP8WPADInfo(self->mpController[i], (s32)&self->mWpadInfo[i]);
        } else {
            if (!self->mpHBInfo->cursor) {
                p = self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)scCursorPaneName__Q210homebutton10HomeButton, true);
                p->SetVisible(false);
            }
            k = FindHBMEntry((const s32 *)scGroupAnmTable__10homebutton, i + 0x1F, 0x10);
            self->mpGroupAnmController[k]->start();
            self->mControllerFlag[i] = false;
        }
    }
    names = (const char **)lbl_80423A50;
    for (j = 0; j < 4; j++, names += 4) {
        row = names;
        for (k = 0; k < 4; k++, row++) {
            p = self->mpLayout->GetRootPane()->FindPaneByName(*row, true);
            p->SetVisible(false);
        }
    }
    self->mGetPadInfoTime = 0;
}
#pragma pop

#pragma cplusplus on
extern "C" {

s32 WPADIsMotorEnabled(void);
s32 WPADProbe(s32, void *);
void SimpleSyncCallback__10homebuttonFll(s32, s32);
void RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext(void *, void *);
void reset_btn__Q210homebutton10HomeButtonFv(hbm21::HomeButton *);
void updateTrigPane__Q210homebutton10HomeButtonFv(hbm21::HomeButton *);
void update__Q210homebutton10HomeButtonFPC17HBMControllerData(hbm21::HomeButton *, const hbm21::HBMControllerData *);
void OSSetAlarm(void *, s64, void (*)(void *, void *));
M2C_UNK OSCancelAlarm(void *);
void OSSetAlarmUserData(void *, s32);
void AXRegisterAuxACallback(s32, void *);
void AXSetAuxAReturnVolume(u16);
void AXSetAuxBReturnVolume(s32);
void AXSetAuxCReturnVolume(s32);

void WPADSaveConfig(s32);
void VIFlush(void);
}
extern M2C_UNK spHomeButtonObj__Q210homebutton10HomeButton[];
#define spHomeButtonObj (*(hbm21::HomeButton **)spHomeButtonObj__Q210homebutton10HomeButton)
/* HomeButton's inline helpers used by calc (tp HBMBase.cpp; the game's newer versions) */
static inline void init_vib(hbm21::HomeButton *self) {
    int anm_no;

    self->mVibFlag = WPADIsMotorEnabled() != 0;
    if (self->mVibFlag) {
        anm_no = self->findGroupAnimator(13, 6);
        self->mpGroupAnmController[anm_no]->start();

        anm_no = self->findGroupAnimator(14, 8);
        self->mpGroupAnmController[anm_no]->start();
    } else {
        anm_no = self->findGroupAnimator(13, 8);
        self->mpGroupAnmController[anm_no]->start();

        anm_no = self->findGroupAnimator(14, 6);
        self->mpGroupAnmController[anm_no]->start();
    }
}
static inline void reset_battery(hbm21::HomeButton *self) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            self->mpLayout->GetRootPane()->FindPaneByName(((const char *(*)[4])lbl_80423A50)[i][j], true)->SetVisible(false);
        }
    }
}
static inline void reset_control(hbm21::HomeButton *self) {
    int anm_no;

    for (int i = 0; i < 5; i++) {
        anm_no = self->findGroupAnimator(i + 6, 7);
        self->mpGroupAnmController[anm_no]->start();
    }
}
static inline void reset_window(hbm21::HomeButton *self) {
    int anm_no;

    anm_no = self->findGroupAnimator(17, 12);
    self->mpGroupAnmController[anm_no]->start();

    anm_no = self->findGroupAnimator(18, 12);
    self->mpGroupAnmController[anm_no]->start();
}
static inline void reset_guiManager(hbm21::HomeButton *self, int num) {
    if (num < 0) {
        for (int i = 0; i < 8; i++) {
            self->mpPaneManager->update(i, 0, 0, 0, 0, -10000.0f, -10000.0f);
        }
    } else {
        self->mpPaneManager->update(num, 0, 0, 0, 0, -10000.0f, -10000.0f);
    }
}
static inline void setSimpleSyncAlarm(hbm21::HomeButton *self, int type) {
    OSCancelAlarm(self->mSimpleSyncAlarm);
    OSSetAlarmUserData(self->mSimpleSyncAlarm, type);
    OSSetAlarm(self->mSimpleSyncAlarm, (*(u32 *)0x800000F8 / 4 / 1000) * 100, RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext);
}
static inline void fadeout_sound(hbm21::HomeButton *self, f32 gain) {
    if (self->mSelectBtnNum == 3) {
        return;
    }

    if (self->mEndInitSoundFlag) {
        AXSetAuxAReturnVolume(gain * 32768.0f);
    }

    SetVolumeAllSeq__10homebuttonFf(gain);
}
static inline void stopSound(hbm21::HomeButton *self) {
    StopAllSeq__10homebuttonFv();

    if (self->mEndInitSoundFlag) {
        AXFXReverbHiShutdown(&self->mAxFxReverb);
        AXRegisterAuxACallback(self->mAuxCallback, self->mpAuxContext);
        AXFXSetHooks(self->mAxFxAlloc, self->mAxFxFree);
        AXSetAuxAReturnVolume(self->mAppVolume[0]);
        AXSetAuxBReturnVolume(self->mAppVolume[1]);
        AXSetAuxCReturnVolume(self->mAppVolume[2]);
    }

    self->mEndInitSoundFlag = false;
}
static inline void setVolume(int vol) {
    ((void (*)(u8))WPADSetSpeakerVolume)(vol * 12.7f);
}
static inline void calc_fadeoutAnm(hbm21::HomeButton *self) {
    self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[2], true)->SetVisible(false);

    if (self->mpHBInfo->backFlag) {
        self->mSelectAnmNum = self->findGroupAnimator(3, 1);
    } else {
        self->mSelectAnmNum = self->findGroupAnimator(1, 1);
    }

    self->mpGroupAnmController[self->mSelectAnmNum]->start();
    self->mState = 16;
    self->mFadeOutSeTime = self->mpGroupAnmController[self->mSelectAnmNum]->getMaxFrame();

    if (self->mpHBInfo->sound_callback != NULL) {
        self->mpHBInfo->sound_callback(2, self->mFadeOutSeTime);
    }
}
/* HomeButton::calc (tp HBMBase.cpp; newer: init_battery/init_volume/init_sound out of line, the simple-sync and
   message counters, the case-16 animation chosen by sequence) */
extern "C" void calc__Q210homebutton10HomeButtonFPC17HBMControllerData(hbm21::HomeButton *self, const hbm21::HBMControllerData *pController) {
    int i;

    self->mpPaneManager->calc();

    for (i = 0; i < self->mAnmNum; i++) {
        do_calc__Q210homebutton18GroupAnmControllerFv(self->mpAnmController[i]);
    }

    for (i = 0; i < 15; i++) {
        do_calc__Q210homebutton18GroupAnmControllerFv(self->mpPairGroupAnmController[i]);
    }

    for (i = 0; i < 74; i++) {
        do_calc__Q210homebutton18GroupAnmControllerFv(self->mpGroupAnmController[i]);
    }

    for (i = 0; i < 4; i++) {
        if (self->mOnPaneVibFrame[i] > 0.0f) {
            if (!self->mControllerFlag[i] || !self->getController(i)->isRumbling()) {
                self->mOnPaneVibFrame[i] = 0.0f;
                self->mOnPaneVibWaitFrame[i] = 0.0f;

                if (self->getController(i)->isRumbling()) {
                    self->getController(i)->stopMotor();
                }

                continue;
            }

            self->mOnPaneVibFrame[i] -= self->mpHBInfo->frameDelta;
            if (self->mOnPaneVibFrame[i] <= 0.0f || self->mState == 17) {
                self->getController(i)->stopMotor();
                self->mOnPaneVibFrame[i] = 0.0f;
                self->mOnPaneVibWaitFrame[i] = 9.0f;
            }
                    } else if (self->mOnPaneVibWaitFrame[i] > 0.0f) {
            self->mOnPaneVibWaitFrame[i] -= self->mpHBInfo->frameDelta;

            if (self->mOnPaneVibWaitFrame[i] <= 0.0f) {
                self->mOnPaneVibWaitFrame[i] = 0.0f;
            }
        }
    }

    switch (self->mState) {
    case 0:
        if (self->mpHBInfo->backFlag) {
            self->mSelectAnmNum = self->findGroupAnimator(2, 0);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423AB0, true)->SetVisible(false);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423AB8, true)->SetVisible(true);
        } else {
            self->mSelectAnmNum = self->findGroupAnimator(0, 0);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423AB0, true)->SetVisible(true);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)lbl_80423AB8, true)->SetVisible(false);
        }

        self->mpGroupAnmController[self->mSelectAnmNum]->start();

        if (pController) {
            self->mState = 1;
            init_battery__Q210homebutton10HomeButtonFPC17HBMControllerData(self, pController);
        }

        break;

    case 1:
        if (!self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            init_volume__Q210homebutton10HomeButtonFv(self);
            init_vib(self);
            init_sound__Q210homebutton10HomeButtonFv(self);
            self->play_sound(0);

            self->mState = 2;
        }

        break;

    case 3:
        if (!self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying() && self->mSelectAnmNum != 5) {
            reset_battery(self);
            self->mSelectAnmNum = 5;
            self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
        }

        self->mWaitStopMotorCount--;
        if (self->mWaitStopMotorCount <= 0) {
            for (i = 0; i < 4; i++) {
                WPADDisconnect(i);
            }

            self->mState = 4;
            self->m234 = 180.0f / spHomeButtonObj->mpHBInfo->frameDelta;
        }

        break;

    case 4:
        if (self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->m234 > 0) {
            for (i = 0; i < 4; i++) {
                u32 type;
                if (WPADProbe(i, &type) != -1) {
                    break;
                }
            }

            if (i < 4) {
                self->m234--;
                break;
            }

            self->m234 = 0;
        }

        self->mState = 5;
        self->mMsgCount = 0;
        self->mSoundRetryCnt = 0;

        self->mSimpleSyncCallback = ((void *(*)(void *))WPADSetSimpleSyncCallback)((void *)SimpleSyncCallback__10homebuttonFll);
        self->mEndSimpleSyncFlag = false;
        self->m093 = false;

        for (i = 0; i < 4; i++) {
            self->getController(i)->m44 = true;
        }

        self->mSimpleSyncFlag = WPADStartFastSimpleSync();

        if (!self->mSimpleSyncFlag) {
            setSimpleSyncAlarm(self, 0);
        }

        break;

    case 5:
    case 6:
        if (!self->mSimpleSyncFlag || self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->mMsgCount == 0) {
            reset_control(self);
            reset_btn__Q210homebutton10HomeButtonFv(self);
            self->mpPairGroupAnmController[14]->setAnimType(2);
            self->mpPairGroupAnmController[14]->start();
        }

        for (i = 0; i < 4; i++) {
            if (!self->mControllerFlag[i]) {
                break;
            }
        }

        if (i >= 4) {
            self->m093 = true;
        }

        if (self->m093) {
            if (self->mState != 6) {
                if (!isPlayReady__Q210homebutton10ControllerCFv(self->getController(self->m088)) || isPlayingSoundId__Q210homebutton10ControllerCFi(self->getController(self->m088), 5)) {
                    self->mState = 6;
                    self->mMsgCount = self->m620;
                }

                self->mSoundRetryCnt++;
                if (self->mSoundRetryCnt > self->m620) {
                    self->mState = 6;
                    self->mMsgCount = self->m620;
                }
            } else {
                self->mMsgCount++;
                if (self->mMsgCount > self->m61C) {
                    self->mState = 7;

                    if (!WPADStopSimpleSync()) {
                        setSimpleSyncAlarm(self, 1);
                    }

                    self->mEndSimpleSyncFlag = true;
                }
            }
        } else {
            self->mMsgCount++;
            if (self->mMsgCount > self->m61C) {
                self->mState = 7;

                if (!WPADStopSimpleSync()) {
                    setSimpleSyncAlarm(self, 1);
                }

                self->mEndSimpleSyncFlag = true;
            }
        }

        break;

    case 7:
        if (!self->mEndSimpleSyncFlag) {
            break;
        }

        ((void *(*)(void *))WPADSetSimpleSyncCallback)(self->mSimpleSyncCallback);

        ClearPcm__Q210homebutton9RemoteSpkFv(self->mpRemoteSpk);

        reset_guiManager(self, -1);

        self->mSelectAnmNum = 6;
        self->mpPairGroupAnmController[self->mSelectAnmNum]->start();

        self->mState = 8;

        self->mpPairGroupAnmController[14]->setAnimType(0);

        self->play_sound(21);

        break;

    case 8:
        if (self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->mSelectAnmNum == 13) {
            reset_window(self);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[2], true)->SetVisible(false);
        } else if (self->mSelectAnmNum == 6) {
            self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[0], true)->SetVisible(false);

            self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[1], true)->SetVisible(false);
        }

        self->mState = 2;
        break;

    case 9:
        if (self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->mVibFlag) {
            for (i = 0; i < 4; i++) {
                self->getController(i)->stopMotor();
            }
        }

        self->mState = 2;

        break;

    case 10:
        if (self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        self->mBar0AnmRev = 0;
        self->mBar1AnmRev = 0;
        self->mBar0AnmRevHold = 0;
        self->mBar1AnmRevHold = 0;

        if (self->mSequence != 1) {
            for (i = 2; i < 7; i++) {
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTouchPaneName__Q210homebutton10HomeButton[i], true)->SetVisible(false);
            }

            self->mState = 2;
        } else {
            self->mSelectAnmNum = 10;
            self->mpPairGroupAnmController[self->mSelectAnmNum]->start();

            self->mSelectAnmNum = 1;
            self->play_sound(7);

            self->mState = 8;
        }

        updateTrigPane__Q210homebutton10HomeButtonFv(self);

        break;

    case 11:
        if (self->mpAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        self->mSelectAnmNum = 7;
        self->mpPairGroupAnmController[self->mSelectAnmNum]->start();

        self->mState = 12;

        break;

    case 12:
        if (self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        updateTrigPane__Q210homebutton10HomeButtonFv(self);
        reset_btn__Q210homebutton10HomeButtonFv(self);
        self->mState = 2;

        break;

    case 13:
        if (self->mpGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        if (self->mSelectBtnNum >= 0) {
            self->mFader.start();
            self->mState = 19;
            self->mFadeOutSeTime = self->mFader.getMaxFrame();

            if (self->mSelectBtnNum != 3 && self->mpHBInfo->sound_callback != NULL) {
                self->mpHBInfo->sound_callback(3, self->mFadeOutSeTime);
            }
        } else {
            updateTrigPane__Q210homebutton10HomeButtonFv(self);
            self->mSelectAnmNum = 13;
            self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
            self->mState = 8;
        }

        reset_guiManager(self, -1);
        break;

    case 14:
        if (self->mpPairGroupAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        calc_fadeoutAnm(self);
        break;

    case 15:
        if (self->mpAnmController[self->mSelectAnmNum]->isPlaying()) {
            break;
        }

        self->mFader.start();
        self->mStartBlackOutFlag = true;
        self->mState = 19;
        self->mFadeOutSeTime = self->mFader.getMaxFrame();

        if (self->mSelectBtnNum != 3 && self->mpHBInfo->sound_callback != NULL) {
            self->mpHBInfo->sound_callback(3, self->mFadeOutSeTime);
        }

        break;

    case 16: {
        hbm21::GroupAnmController *anim;

        if (self->mSequence <= 2) {
            anim = self->mpGroupAnmController[self->mSelectAnmNum];
        }

        if (!anim->isPlaying()) {
            self->mState = 17;

            fadeout_sound(self, 0.0f);
        } else {
            f32 restFrame = anim->getMaxFrame() - anim->getCurrentFrame();
            fadeout_sound(self, restFrame / self->mFadeOutSeTime);
        }
        break;
    }

    case 17:
        self->mState = 18;

        if (self->mSelectBtnNum != 3) {
            stopSound(self);
        }

        setVolume(self->mVolumeNum);
        WPADSaveConfig(0);
        ClearPcm__Q210homebutton9RemoteSpkFv(self->mpRemoteSpk);
        Stop__Q210homebutton9RemoteSpkFv(self->mpRemoteSpk);

        for (i = 0; i < 4; i++) {
            self->mpController[i]->stopMotor();
            clearCallback__Q210homebutton10ControllerFv(self->mpController[i]);
        }

        if (self->mSelectBtnNum != 3 && self->mpHBInfo->sound_callback != NULL) {
            self->mpHBInfo->sound_callback(4, 0);
        }

        for (i = 0; i < 4; i++) {
            int anm_no;

            anm_no = self->findGroupAnimator(i + 31, 17);
            self->mpGroupAnmController[anm_no]->stop();

            anm_no = self->findGroupAnimator(i + 31, 18);
            self->mpGroupAnmController[anm_no]->stop();

            anm_no = self->findGroupAnimator(i + 31, 15);
            self->mpGroupAnmController[anm_no]->stop();
        }

        self->mInitFlag = false;
        break;

    case 18:
        self->mState = 2;
        break;

    case 19:
        if (self->mForceSttInitProcFlag) {
            init_battery__Q210homebutton10HomeButtonFPC17HBMControllerData(self, pController);
            self->mForceSttInitProcFlag = false;
        }

        if (self->mForceSttFadeInProcFlag) {
            init_volume__Q210homebutton10HomeButtonFv(self);
            init_vib(self);
            self->mForceSttFadeInProcFlag = false;
        }

        if (self->mFader.isDone()) {
            if (self->mForceStopSyncFlag) {
                if (!self->mEndSimpleSyncFlag) {
                    break;
                }

                ((void *(*)(void *))WPADSetSimpleSyncCallback)(self->mSimpleSyncCallback);
                self->mForceStopSyncFlag = false;
            }

            if (self->mForceEndMsgAnmFlag) {
                int anm_no;

                anm_no = 5;
                initFrame__Q210homebutton15FrameControllerFv(self->mpPairGroupAnmController[anm_no]);
                self->mpPairGroupAnmController[anm_no]->stop();

                self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[0], true)->SetVisible(false);
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[1], true)->SetVisible(false);

                anm_no = 14;
                if (self->mpPairGroupAnmController[anm_no]->isPlaying()) {
                    initFrame__Q210homebutton15FrameControllerFv(self->mpPairGroupAnmController[anm_no]);
                    self->mpPairGroupAnmController[anm_no]->stop();
                }
            }

            self->mState = 17;

            VISetBlack(!(self->m618 == 0 && self->mFader.m0C));
            VIFlush();
            fadeout_sound(self, 0.0f);
        } else {
            f32 restFrame = self->mFader.getMaxFrame() - self->mFader.getFrame();

            fadeout_sound(self, restFrame / self->mFadeOutSeTime);
        }

        break;
    default:
        break;
    }

    if (self->mBar0AnmRev && self->isUpBarActive()) {
        if (self->mBar0AnmRev && self->mBar0AnmRev != self->mBar0AnmRevHold) {
            self->mpPairGroupAnmController[self->mBar0AnmRev]->start();
            self->mBar0AnmRevHold = self->mBar0AnmRev;
        }

        self->mBar0AnmRev = 0;
    }

    if (self->mBar1AnmRev && self->isDownBarActive()) {
        if (self->mBar1AnmRev && self->mBar1AnmRev != self->mBar1AnmRevHold) {
            self->mpGroupAnmController[self->mBar1AnmRev]->start();
            self->mBar1AnmRevHold = self->mBar1AnmRev;
        }

        self->mBar1AnmRev = 0;
    }

    if (pController) {
        update__Q210homebutton10HomeButtonFPC17HBMControllerData(self, pController);
    }

    self->mpLayout->Animate(0);
    self->mpLayout->CalculateMtx(self->mDrawInfo);

    if (!self->mpHBInfo->cursor) {
        for (i = 0; i < 4; i++) {
            self->mpCursorLayout[i]->CalculateMtx(self->mDrawInfo);
        }
    }

    if (self->mForcusSEWaitTime <= 2) {
        self->mForcusSEWaitTime++;
    }
}

#pragma pop

#pragma push
#pragma cplusplus on
extern "C" void calc_battery__Q210homebutton10HomeButtonFi(hbm21::HomeButton *self, s32 chan) {
    const char **names = (const char **)lbl_80423A50 + chan * 4;
    s32 i;
    hbm21::Pane *p;
    for (i = 0; i < 4; i++) {
        if (i < self->mWpadInfo[chan].battery) {
            p = self->mpLayout->GetRootPane()->FindPaneByName(names[i], true);
            p->SetVisible(true);
        } else {
            p = self->mpLayout->GetRootPane()->FindPaneByName(names[i], true);
            p->SetVisible(false);
        }
    }
    if (self->mWpadInfo[chan].battery < 2) {
        self->mpGroupAnmController[self->findGroupAnimator(chan + 31, 21)]->start();
    } else {
        self->mpGroupAnmController[self->findGroupAnimator(chan + 31, 17)]->start();
    }
    if (self->mGetPadInfoTime < 100) self->mGetPadInfoTime = 0;
    clrBatteryFlag__Q210homebutton10ControllerFv((s32 *)self->mpController[chan]);
}
#pragma pop

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

#pragma cplusplus on
extern "C" void GXBegin(s32,s32,s32);
extern "C" void draw__Q210homebutton10HomeButtonFv(hbm21::HomeButton *self) {
HBMColor color,black,rgb;
u8 alpha;
hbm21::HomeButton *p;
s32 i;
u32 word;
initgx__10homebuttonFv();
self->mpLayout->Draw(self->mDrawInfo);
if(!self->mpHBInfo->cursor) {
/* the cursor layouts from the last: the walk steps a HomeButton pointer back by one slot of mpCursorLayout
   (this file is built with global_optimizer off here, and only this addressing reproduces the target's) */
p=(hbm21::HomeButton *)((hbm21::Layout **)self + 3);
i=3;
do {
p->mpCursorLayout[0]->Draw(self->mDrawInfo);
--i;p=(hbm21::HomeButton *)((hbm21::Layout **)p - 1);
} while(i>=0);
}
alpha=(self->mFader.frame_*255)/self->mFader.maxFrame_;
initgx__10homebuttonFv();
if(self->mFader.m0C) {
rgb.c.r=self->mFader.red_;
rgb.c.g=self->mFader.green_;
rgb.c.b=self->mFader.blue_;
rgb.c.a=alpha;
word=rgb.word;
} else {
black.word=0;
black.c.a=alpha;
word=black.word;
}
color.word=word;
GXSetTevColor(1,&color.word);
GXBegin(0x80,0,4);
*(volatile f32*)0xCC008000=-1000.0f;
*(volatile f32*)0xCC008000=-1000.0f;
*(volatile f32*)0xCC008000=-1000.0f;
*(volatile f32*)0xCC008000=1000.0f;
*(volatile f32*)0xCC008000=1000.0f;
*(volatile f32*)0xCC008000=1000.0f;
*(volatile f32*)0xCC008000=1000.0f;
*(volatile f32*)0xCC008000=-1000.0f;
}
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma push
#pragma cplusplus on
extern "C" {
extern M2C_UNK spHomeButtonObj__Q210homebutton10HomeButton[];
u32 OSGetAlarmUserData(void *);
s32 WPADIsSpeakerEnabled(s32);
void stopMotor__Q210homebutton10ControllerFv(void *);
void SpeakerCallback__10homebuttonFP7OSAlarmP9OSContext(void *alarm, void *context) {
    hbm21::HomeButton *pHBObj;
    u32 data;
    void *p;
    long chan;
    u16 val;

    data = OSGetAlarmUserData(alarm);
    chan = data >> 16;
    pHBObj = *(hbm21::HomeButton **) spHomeButtonObj__Q210homebutton10HomeButton;
    val = data;

    if (WPADIsSpeakerEnabled(chan) == 0 || isPlayReady__Q210homebutton10ControllerCFv(pHBObj->mpController[chan]) == 0) {
        p = &pHBObj->mSpeakerAlarm[chan];
        OSSetAlarmUserData(p, (chan << 16) | (chan + 2));
        OSCancelAlarm(p);
        OSSetAlarm(p, (*(u32 *) 0x800000F8 / 4 / 1000) * 50, SpeakerCallback__10homebuttonFP7OSAlarmP9OSContext);
    } else {
        playSound__Q210homebutton10ControllerFi(pHBObj->mpController[chan], val);
    }
}

void MotorCallback__10homebuttonFP7OSAlarmP9OSContext(void *alarm, void *context) {
    stopMotor__Q210homebutton10ControllerFv((void *) OSGetAlarmUserData(alarm));
}

void RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext(void *alarm, void *context) {
    hbm21::HomeButton *pHBObj = *(hbm21::HomeButton **) spHomeButtonObj__Q210homebutton10HomeButton;
    s32 ctx = OSGetAlarmUserData(alarm);
    s32 done = 0;

    if (ctx == 0) {
        if (WPADStartFastSimpleSync()) {
            pHBObj->mSimpleSyncFlag = 1;
            done = 1;
        }
    } else if (WPADStopSimpleSync()) {
        done = 1;
    }
    if (!done) {
        OSCancelAlarm(pHBObj->mSimpleSyncAlarm);
        OSSetAlarmUserData(pHBObj->mSimpleSyncAlarm, ctx);
        OSSetAlarm(pHBObj->mSimpleSyncAlarm, (*(u32 *) 0x800000F8 / 4 / 1000) * 100, RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext);
    }
}

void SimpleSyncCallback__10homebuttonFll(s32 result, s32 num) {
    void (*cb)(s32, s32);

    if (result == 1) {
        (*(hbm21::HomeButton **) spHomeButtonObj__Q210homebutton10HomeButton)->mEndSimpleSyncFlag = 1;
    }
    cb = (void (*)(s32, s32))(*(hbm21::HomeButton **) spHomeButtonObj__Q210homebutton10HomeButton)->mSimpleSyncCallback;
    if (cb != NULL) {
        cb(result, num);
    }
}
}
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" {

f32 Atan2FIdx__Q26nw4hbm4mathFff(f32, f32);

void update_controller__Q210homebutton10HomeButtonFi(hbm21::HomeButton *, s32);
}
static void update_posController(hbm21::HomeButton *self, int id) {
    hbm21::HBController *pCon = ((hbm21::HBController *(*)(hbm21::Controller *))getController__Q210homebutton10ControllerFv)(self->mpController[id]);
    hbm21::Rect layoutRect = GetLayoutRect__Q36nw4hbm3lyt6LayoutCFv(self->mpLayout);
    f32 x = pCon->x * layoutRect.right;
    f32 y = pCon->y * layoutRect.bottom;
    hbm21::VEC2 pos(x, y);
    self->mpCursorLayout[id]->GetRootPane()->FindPaneByName((const char *)scCursorPaneName__Q210homebutton10HomeButton, true)->SetTranslate(pos);
}
/* HomeButton::update (tp HBMBase.cpp, newer: frame-rate scaled draw delay, wpad_err -7, m088, the speaker alarm and
   the cursor position update inlined) */
extern "C" void update__Q210homebutton10HomeButtonFPC17HBMControllerData(hbm21::HomeButton *self, const hbm21::HBMControllerData *pController) {
#define IsValidDevType_(x) ((x)->use_devtype != 2 || (x)->kpad->dev_type != 2)
#define IsValidDevType2_(x) ((x)->use_devtype == 2 && (x)->kpad->dev_type == 2)
    extern M2C_UNK spHomeButtonObj__Q210homebutton10HomeButton[];
    int i, anm_no;

    self->mFader.calc();

    for (i = 0; i < 4; i++) {
        if (pController->wiiCon[i].kpad) {
            if (pController->wiiCon[i].kpad->wpad_err != -1) {
                if (self->mPadDrawTime[i] > (int)(0.5f + 5.0f / (*(hbm21::HomeButton **)spHomeButtonObj__Q210homebutton10HomeButton)->mpHBInfo->frameDelta)) {
                    if (pController->wiiCon[i].kpad->wpad_err == 0 || pController->wiiCon[i].kpad->wpad_err == -7) {
                        bool pointerEnableFlag;
                        if (IsValidDevType_(&pController->wiiCon[i])) {
                            if (pController->wiiCon[i].kpad->dpd_valid_fg > 0) {
                                pointerEnableFlag = true;
                            } else {
                                pointerEnableFlag = false;
                            }
                        } else {
                            pointerEnableFlag = true;
                        }
                        setKpad__Q210homebutton10ControllerFPC11HBMKPadDatab(self->mpController[i], (void *)&pController->wiiCon[i], pointerEnableFlag);
                        if (!self->mpHBInfo->cursor) {
                            self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)scCursorPaneName__Q210homebutton10HomeButton, true)->SetVisible(true);
                        }
                    }
                } else {
                    self->mPadDrawTime[i]++;
                }
                if (IsValidDevType_(&pController->wiiCon[i]) && pController->wiiCon[i].kpad->dpd_valid_fg <= 0) {
                    s32 result;
                    u32 type;
                    result = WPADProbe(i, &type);
                    if (pController->wiiCon[i].kpad->wpad_err != -2 && result != -2) {
                        setInValidPos__Q210homebutton10ControllerFv(self->mpController[i]);
                    }
                }
            } else {
                setInValidPos__Q210homebutton10ControllerFv(self->mpController[i]);
                if (!self->mpHBInfo->cursor) {
                    self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)scCursorPaneName__Q210homebutton10HomeButton, true)->SetVisible(false);
                }
            }

            if (!self->mControllerFlag[i]) {
                self->m088 = i;
                self->mControllerFlag[i] = true;
                getInfoAsync__Q210homebutton10ControllerFP8WPADInfo(self->getController(i), (s32)&self->mWpadInfo[i]);
                anm_no = self->findGroupAnimator(i + 31, 17);
                self->mpGroupAnmController[anm_no]->start();
                anm_no = self->findGroupAnimator(i + 31, 18);
                self->mpGroupAnmController[anm_no]->stop();
                anm_no = self->findGroupAnimator(i + 31, 15);
                self->mpGroupAnmController[anm_no]->start();
                self->play_sound(i + 17);
                connect__Q210homebutton10ControllerFv(self->getController(i));
                self->getController(i)->startMotor();
                OSSetAlarmUserData(&self->mAlarm[i], (s32)self->getController(i));
                OSCancelAlarm(&self->mAlarm[i]);
                OSSetAlarm(&self->mAlarm[i], (*(u32 *)0x800000F8 / 4 / 1000) * 300, MotorCallback__10homebuttonFP7OSAlarmP9OSContext);
                OSSetAlarmUserData(&self->mSpeakerAlarm[i], (i << 16) | (i + 2));
                OSCancelAlarm(&self->mSpeakerAlarm[i]);
                OSSetAlarm(&self->mSpeakerAlarm[i], (*(u32 *)0x800000F8 / 4 / 1000) * 400, SpeakerCallback__10homebuttonFP7OSAlarmP9OSContext);
            }

            if (pController->wiiCon[i].kpad->wpad_err == 0 || pController->wiiCon[i].kpad->wpad_err == -7) {
                hbm21::VEC3 vec;
                if (IsValidDevType2_(&pController->wiiCon[i])) {
                    vec = hbm21::VEC3(0.0f, 0.0f, 15.0f);
                } else {
                    hbm21::Vec2C v = pController->wiiCon[i].kpad->horizon;
                    f32 mRad = Atan2FIdx__Q26nw4hbm4mathFff(-v.y, v.x) * 1.40625f;
                    vec = hbm21::VEC3(0.0f, 0.0f, mRad);
                }
                if (!self->mpHBInfo->cursor) {
                    self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)lbl_80422FC4[0], true)->SetRotate(vec);
                    self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)lbl_80422FD0[0], true)->SetRotate(vec);
                }
                if (self->mGetPadInfoTime > 100) {
                    getInfoAsync__Q210homebutton10ControllerFP8WPADInfo(self->getController(i), (s32)&self->mWpadInfo[i]);
                }
                update_controller__Q210homebutton10HomeButtonFi(self, i);
                if (!self->mpHBInfo->cursor) {
                    update_posController(self, i);
                }
            }

            if (getBatteryFlag__Q210homebutton10ControllerCFv((s32 *)self->getController(i))) {
                calc_battery__Q210homebutton10HomeButtonFi(self, i);
            }
        } else {
            if (self->mControllerFlag[i]) {
                anm_no = self->findGroupAnimator(i + 31, 17);
                self->mpGroupAnmController[anm_no]->start();
                anm_no = self->findGroupAnimator(i + 31, 18);
                self->mpGroupAnmController[anm_no]->start();
                for (int j = 0; j < 4; j++) {
                    self->mpLayout->GetRootPane()->FindPaneByName(((const char *(*)[4])lbl_80423A50)[i][j], true)->SetVisible(false);
                }
                if (!self->mpHBInfo->cursor) {
                    self->mpCursorLayout[i]->GetRootPane()->FindPaneByName((const char *)scCursorPaneName__Q210homebutton10HomeButton, true)->SetVisible(false);
                }
                self->mPadDrawTime[i] = 0;
                self->mControllerFlag[i] = false;
                setInValidPos__Q210homebutton10ControllerFv(self->mpController[i]);
                clrKpadButton__Q210homebutton10ControllerFv(self->mpController[i]);
                disconnect__Q210homebutton10ControllerFv(self->mpController[i]);
            }
            if (i < 0) {
                for (int k = 0; k < 8; k++) {
                    self->mpPaneManager->update(k, 0, 0, 0, NULL, -10000.0f, -10000.0f);
                }
            } else {
                self->mpPaneManager->update(i, 0, 0, 0, NULL, -10000.0f, -10000.0f);
            }
        }
    }

    if (self->mGetPadInfoTime > 100) {
        self->mGetPadInfoTime = 0;
    } else {
        self->mGetPadInfoTime++;
    }
#undef IsValidDevType2_
#undef IsValidDevType_
}
#pragma pop

#pragma push
#pragma cplusplus on
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
extern "C" void update_controller__Q210homebutton10HomeButtonFi(hbm21::HomeButton *self, s32 id) {
 const f32 *pool = lbl_803D80A8;
 hbm21::HBController *pCon;
 hbm21::GroupAnmController *anm;
 s32 k;
 u32 btn;
 f32 x, y;
 if (self->mState == 2) {
  pCon = ((hbm21::HBController *(*)(hbm21::Controller *))getController__Q210homebutton10ControllerFv)(self->mpController[id]);
  x = 608.0f * pCon->x / 2.0f;
  y = 456.0f * pCon->y / 2.0f;
  if (self->mAdjustFlag) {
   const hbm21::HBMDataInfo *info = self->mpHBInfo;
   x *= info->adjust.x;
   y *= info->adjust.y;
  }
  self->mpPaneManager->update(id,pCon->trig,pCon->hold,pCon->release,pCon,x,-y);
  btn = pCon->trig;
  if ((btn & 0x8000) && self->mState == 2) {
   if (self->mSequence == 1) {
    self->mpPaneManager->update(id,0,0,0,0,0.0f,-180.0f);
    anm = self->mpPairGroupAnmController[4]; anm->start();
    self->mSelectAnmNum = 2;
    anm = self->mpPairGroupAnmController[self->mSelectAnmNum]; anm->start();
    anm = self->mpPairGroupAnmController[11]; anm->start();
    self->mState = 10;
    self->mSequence = 0;
    HBMNotify(self, 8);
   } else if (self->mSequence == 0) {
    anm = self->mpPairGroupAnmController[3];
    if (anm->isPlaying()) anm->stop();
    anm = self->mpPairGroupAnmController[12];
    if (anm->isPlaying()) anm->stop();
    self->mSelectBtnNum = 0;
    self->mSelectAnmNum = 4;
    anm = self->mpPairGroupAnmController[self->mSelectAnmNum]; anm->start();
    self->mState = 14;
    HBMNotify(self, 1);
   }
  } else if (self->mSequence == 1 && self->mState == 2) {
   if (btn & 0x1000) {
    if (self->mVolumeNum > 0) {
     self->mVolumeNum--;
     k = FindHBMEntryCount((const s32 *)scGroupAnmTable__10homebutton, 74, self->mVolumeNum + 21, 10);
     self->mpGroupAnmController[k]->stop();
     k = FindHBMEntryCount((const s32 *)scGroupAnmTable__10homebutton, 74, self->mVolumeNum + 21, 9);
     anm = self->mpGroupAnmController[k]; anm->start();
     k = FindHBMEntry((const s32 *)scGroupAnmTable__10homebutton, 11, 5);
     anm = self->mpGroupAnmController[k]; anm->start();
     if (self->mVolumeNum == 0) {
      HBMNotify(self, 12);
      HBMSetVolumeAllPool(self, pool);
     } else {
      HBMNotify(self, 10);
      HBMSetVolumeAllPool(self, pool);
     }
    } else {
     HBMNotify(self, 13);
    }
   } else if (btn & 0x10) {
    if (self->mVolumeNum < 10) {
     k = FindHBMEntryCount((const s32 *)scGroupAnmTable__10homebutton, 74, self->mVolumeNum + 21, 9);
     self->mpGroupAnmController[k]->stop();
     k = FindHBMEntryCount((const s32 *)scGroupAnmTable__10homebutton, 74, self->mVolumeNum + 21, 10);
     anm = self->mpGroupAnmController[k]; anm->start();
     self->mVolumeNum++;
     k = FindHBMEntry((const s32 *)scGroupAnmTable__10homebutton, 12, 5);
     anm = self->mpGroupAnmController[k]; anm->start();
     if (self->mVolumeNum == 10) {
      HBMNotify(self, 11);
      HBMSetVolumeAllPool(self, pool);
     } else {
      HBMNotify(self, 9);
      HBMSetVolumeAllPool(self, pool);
     }
    } else {
     HBMNotify(self, 13);
    }
   }
  }
 } else if (self->mSequence == 1 && ((volatile hbm21::HomeButton *)self)->mState == 5 /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
   && self->mpPairGroupAnmController[self->mSelectAnmNum]->mState != 1
   && ((hbm21::HBController *(*)(hbm21::Controller *))getController__Q210homebutton10ControllerFv)(self->mpController[id])->trig != 0) {
  self->mMsgCount = self->m61C;
 }
}
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" void updateTrigPane__Q210homebutton10HomeButtonFv(hbm21::HomeButton *self) {
s32 i;
s32 *p;
hbm21::Pane *pane;
switch(self->mSequence) {
case 0:
p=scFuncTouchPaneName__Q210homebutton10HomeButton;
for(i=0;i<10;i++,p++) {
if(i<2 || i==9) {
pane=self->mpLayout->GetRootPane();
pane=pane->FindPaneByName((const char *)*p,true);
self->mpPaneManager->getPaneComponentByPane(pane)->setTriggerTarget(true);
} else {
pane=self->mpLayout->GetRootPane();
pane=pane->FindPaneByName((const char *)*p,true);
self->mpPaneManager->getPaneComponentByPane(pane)->setTriggerTarget(false);
}
}
break;
case 1:
p=scFuncTouchPaneName__Q210homebutton10HomeButton;
for(i=0;i<10;i++,p++) {
if((u32)(i-1)<=5 || i==9) {
pane=self->mpLayout->GetRootPane();
pane=pane->FindPaneByName((const char *)*p,true);
self->mpPaneManager->getPaneComponentByPane(pane)->setTriggerTarget(true);
} else {
pane=self->mpLayout->GetRootPane();
pane=pane->FindPaneByName((const char *)*p,true);
self->mpPaneManager->getPaneComponentByPane(pane)->setTriggerTarget(false);
}
}
break;
case 2:
p=scFuncTouchPaneName__Q210homebutton10HomeButton;
for(i=0;i<10;i++,p++) {
if(i<7 || i==9) {
pane=self->mpLayout->GetRootPane();
pane=pane->FindPaneByName((const char *)*p,true);
self->mpPaneManager->getPaneComponentByPane(pane)->setTriggerTarget(false);
} else {
pane=self->mpLayout->GetRootPane();
pane=pane->FindPaneByName((const char *)*p,true);
self->mpPaneManager->getPaneComponentByPane(pane)->setTriggerTarget(true);
}
}
break;
}
}
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" s32 getPaneNo__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(hbm21::HomeButton *, const hbm21::Pane *);
/* HomeButton::startPointEvent (tp HBMBase.cpp; setForcusSE and play_sound inlined) */
extern "C" void startPointEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4PanePv(hbm21::HomeButton *self, const hbm21::Pane *pPane, void *pData) {
    int anm_no;
    int btn_no = getPaneNo__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(self, pPane);
    hbm21::HBController *pCon = static_cast<hbm21::HBController *>(pData);
    bool onFlag = false;

    if (self->isActive() && btn_no != -1 && !self->mPaneCounter[btn_no]) {
        if (self->mSequence != 2 && btn_no < self->mButtonNum) {
            anm_no = self->findAnimator(btn_no, 0);
            self->mpAnmController[anm_no]->start();
            if (self->mSequence == 0) {
                self->setForcusSE();
                onFlag = true;
            }
        } else {
            switch (btn_no - self->mButtonNum) {
            case 0:
                if (self->mSequence == 0) {
                    if (self->isUpBarActive()) {
                        self->mpPairGroupAnmController[3]->start();
                        self->mBar0AnmRevHold = 3;
                        self->mBar0AnmRev = 0;
                        self->setForcusSE();
                        onFlag = true;
                    } else {
                        self->mBar0AnmRev = 3;
                    }
                }
                break;
            case 1:
            case 9:
                if (self->mSequence == 0) {
                    anm_no = self->findGroupAnimator(4, 2);
                    if (self->isDownBarActive()) {
                        self->mpGroupAnmController[anm_no]->start();
                        self->mBar1AnmRevHold = anm_no;
                        self->mBar1AnmRev = 0;
                        self->setForcusSE();
                        onFlag = true;
                    } else {
                        self->mBar1AnmRev = anm_no;
                    }
                } else if (self->mSequence == 1) {
                    anm_no = self->findGroupAnimator(4, 19);
                    if (self->isDownBarActive()) {
                        self->mpGroupAnmController[anm_no]->start();
                        self->mBar1AnmRevHold = anm_no;
                        self->mBar1AnmRev = 0;
                        self->setForcusSE();
                        onFlag = true;
                    } else {
                        self->mBar1AnmRev = anm_no;
                    }
                }
                break;
#define SPE_CASE(n, seq, pane, anm) \
            case n: \
                if (self->mSequence == seq) { \
                    anm_no = self->findGroupAnimator(pane, anm); \
                    self->mpGroupAnmController[anm_no]->start(); \
                    self->setForcusSE(); \
                    onFlag = true; \
                } \
                break;
            SPE_CASE(2, 1, 6, 4)
            SPE_CASE(3, 1, 7, 4)
            SPE_CASE(4, 1, 8, 4)
            SPE_CASE(5, 1, 9, 4)
            SPE_CASE(6, 1, 10, 4)
            SPE_CASE(7, 2, 17, 11)
            SPE_CASE(8, 2, 18, 11)
#undef SPE_CASE
            }
        }
    }

    if (btn_no == self->mButtonNum + 1 || btn_no == self->mButtonNum + 9) {
        self->mPaneCounter[self->mButtonNum + 1]++;
        self->mPaneCounter[self->mButtonNum + 9]++;
    } else {
        self->mPaneCounter[btn_no]++;
    }

    if (onFlag && pCon) {
        if (!self->getController(pCon->chan)->isRumbling() && self->mOnPaneVibWaitFrame[pCon->chan] <= 0.0f) {
            self->mOnPaneVibFrame[pCon->chan] = 3.0f;
            self->getController(pCon->chan)->startMotor();
        }
    }
}
#pragma pop

#pragma push
#pragma cplusplus on

/* HomeButton::startLeftEvent (tp HBMBase.cpp) */
extern "C" void startLeftEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(hbm21::HomeButton *self, const hbm21::Pane *pPane) {
    int anm_no;
    int btn_no = getPaneNo__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(self, pPane);

    if (0 < self->mPaneCounter[btn_no]) {
        if (btn_no == self->mButtonNum + 1 || btn_no == self->mButtonNum + 9) {
            self->mPaneCounter[self->mButtonNum + 1]--;
            self->mPaneCounter[self->mButtonNum + 9]--;
        } else {
            self->mPaneCounter[btn_no]--;
        }
    }

    if (self->isActive() && btn_no != -1 && !self->mPaneCounter[btn_no]) {
        if (self->mSequence != 2 && btn_no < self->mButtonNum) {
            anm_no = self->findAnimator(btn_no, 2);
            self->mpAnmController[anm_no]->start();
        } else {
            switch (btn_no - self->mButtonNum) {
            case 0:
                if (self->mSequence == 0) {
                    if (self->isUpBarActive()) {
                        self->mpPairGroupAnmController[12]->start();
                        self->mBar0AnmRevHold = 12;
                        self->mBar0AnmRev = 0;
                    } else {
                        self->mBar0AnmRev = 12;
                    }
                }
                break;
            case 1:
            case 9:
                if (self->mSequence == 0) {
                    anm_no = self->findGroupAnimator(5, 3);
                    if (self->isDownBarActive()) {
                        self->mpGroupAnmController[anm_no]->start();
                        self->mBar1AnmRevHold = anm_no;
                        self->mBar1AnmRev = 0;
                    } else {
                        self->mBar1AnmRev = anm_no;
                    }
                } else if (self->mSequence == 1) {
                    anm_no = self->findGroupAnimator(5, 20);
                    if (self->isDownBarActive()) {
                        self->mpGroupAnmController[anm_no]->start();
                        self->mBar1AnmRevHold = anm_no;
                        self->mBar1AnmRev = 0;
                    } else {
                        self->mBar1AnmRev = anm_no;
                    }
                }
                break;
            case 2:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(6, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 3:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(7, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 4:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(8, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 5:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(9, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 6:
                if (self->mSequence == 1) { anm_no = self->findGroupAnimator(10, 7); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 7:
                if (self->mSequence == 2) { anm_no = self->findGroupAnimator(17, 12); self->mpGroupAnmController[anm_no]->start(); }
                break;
            case 8:
                if (self->mSequence == 2) { anm_no = self->findGroupAnimator(18, 12); self->mpGroupAnmController[anm_no]->start(); }
                break;
            }
        }
    }
}
#pragma pop

#pragma push
#pragma cplusplus on

/* HomeButton::startTrigEvent (tp HBMBase.cpp, newer: the dialog text length, the control-bar order, frame-rate
   scaled motor wait, the fader flag) */
extern "C" void startTrigEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(hbm21::HomeButton *self, const hbm21::Pane *pPane) {
    extern M2C_UNK spHomeButtonObj__Q210homebutton10HomeButton[];
    int anm_no;
    int btn_no;

    btn_no = getPaneNo__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(self, pPane);

    if (self->isActive() && btn_no != -1) {
        if (self->mSequence == 0 && btn_no < self->mButtonNum) {
            self->mSelectBtnNum = btn_no + 1;
            self->mSelectAnmNum = self->findAnimator(btn_no + 4, 1);
            self->mpAnmController[self->mSelectAnmNum]->start();
            self->play_sound(5);

            if (self->mDialogFlag[btn_no]) {
                self->mState = 11;
                self->mSequence = 2;

                hbm21::Pane *p_pane = self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[2], true);
                hbm21::TextBox *p_text = hbm21::DynamicCastTextBox(p_pane);
                int len;
                if (self->mpHBInfo->messageFlag & (btn_no + 1)) {
                    for (len = 0;; len++) {
                        if (self->mpText[self->mpHBInfo->region][btn_no + 2][(u16)len] == 0xFF1F || self->mpText[self->mpHBInfo->region][btn_no + 2][(u16)len] == 0x3F) {
                            break;
                        }
                    }
                } else {
                    for (len = 0;; len++) {
                        if (self->mpText[self->mpHBInfo->region][btn_no + 2][(u16)len + 1] == 0x22) {
                            break;
                        }
                    }
                }
                p_text->SetString(self->mpText[self->mpHBInfo->region][btn_no + 2], 0, (u16)len + 1);
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[2], true)->SetVisible(true);
            } else {
                self->mState = 15;
            }
        } else {
            switch (btn_no - self->mButtonNum) {
            case 0:
                if (self->mpPairGroupAnmController[12]->isPlaying()) {
                    self->mpPairGroupAnmController[12]->stop();
                }
                if (self->mpPairGroupAnmController[3]->isPlaying()) {
                    self->mpPairGroupAnmController[3]->stop();
                }
                self->mSelectBtnNum = 0;
                self->mSelectAnmNum = 4;
                self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
                self->mState = 14;
                self->play_sound(1);
                break;
            case 1:
            case 9:
                if (self->mSequence == 1) {
                    self->mpPairGroupAnmController[4]->start();
                    self->mpPairGroupAnmController[11]->start();
                    self->mSelectAnmNum = 2;
                    self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
                    self->mState = 10;
                    self->mSequence = 0;
                    self->play_sound(8);
                } else if (self->mSequence == 0) {
                    self->mpPairGroupAnmController[1]->start();
                    self->mSelectAnmNum = 9;
                    self->mpPairGroupAnmController[self->mSelectAnmNum]->start();
                    self->mState = 10;
                    for (int i = 2; i < 7; i++) {
                        self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTouchPaneName__Q210homebutton10HomeButton[i], true)->SetVisible(true);
                    }
                    self->mSequence = 1;
                    self->play_sound(5);
                }
                break;
            case 2:
                if (self->mVolumeNum > 0) {
                    self->mVolumeNum--;
                    anm_no = self->findGroupAnimator(self->mVolumeNum + 21, 10);
                    self->mpGroupAnmController[anm_no]->stop();
                    anm_no = self->findGroupAnimator(self->mVolumeNum + 21, 9);
                    self->mpGroupAnmController[anm_no]->start();
                    if (self->mVolumeNum == 0) {
                        self->play_sound(12);
                        for (int i = 0; i < 4; i++) {
                            setSpeakerVol__Q210homebutton10ControllerFf(self->getController(i), self->mVolumeNum / 10.0f);
                            playSound__Q210homebutton10ControllerFi(self->getController(i), 1);
                        }
                    } else {
                        self->play_sound(10);
                        for (int i = 0; i < 4; i++) {
                            setSpeakerVol__Q210homebutton10ControllerFf(self->getController(i), self->mVolumeNum / 10.0f);
                            playSound__Q210homebutton10ControllerFi(self->getController(i), 1);
                        }
                    }
                    anm_no = self->findGroupAnimator(11, 5);
                    self->mpGroupAnmController[anm_no]->start();
                } else {
                    self->play_sound(13);
                }
                break;
            case 3:
                if (self->mVolumeNum < 10) {
                    anm_no = self->findGroupAnimator(self->mVolumeNum + 21, 9);
                    self->mpGroupAnmController[anm_no]->stop();
                    anm_no = self->findGroupAnimator(self->mVolumeNum + 21, 10);
                    self->mpGroupAnmController[anm_no]->start();
                    self->mVolumeNum++;
                    if (self->mVolumeNum == 10) {
                        self->play_sound(11);
                        for (int i = 0; i < 4; i++) {
                            setSpeakerVol__Q210homebutton10ControllerFf(self->getController(i), self->mVolumeNum / 10.0f);
                            playSound__Q210homebutton10ControllerFi(self->getController(i), 1);
                        }
                    } else {
                        self->play_sound(9);
                        for (int i = 0; i < 4; i++) {
                            setSpeakerVol__Q210homebutton10ControllerFf(self->getController(i), self->mVolumeNum / 10.0f);
                            playSound__Q210homebutton10ControllerFi(self->getController(i), 1);
                        }
                    }
                    anm_no = self->findGroupAnimator(12, 5);
                    self->mpGroupAnmController[anm_no]->start();
                } else {
                    self->play_sound(13);
                }
                break;
            case 4:
                if (!self->mVibFlag) {
                    self->mVibFlag = true;
                    WPADEnableMotor(self->mVibFlag);
                    anm_no = self->findGroupAnimator(14, 8);
                    self->mpGroupAnmController[anm_no]->start();
                    self->mSelectAnmNum = self->findGroupAnimator(16, 6);
                    self->mpGroupAnmController[self->mSelectAnmNum]->start();
                    self->play_sound(14);
                } else {
                    self->mSelectAnmNum = self->findGroupAnimator(16, 14);
                    self->mpGroupAnmController[self->mSelectAnmNum]->start();
                    self->play_sound(13);
                }
                for (int i = 0; i < 4; i++) {
                    self->getController(i)->startMotor();
                    self->mOnPaneVibFrame[i] = 0.0f;
                    self->mOnPaneVibWaitFrame[i] = 0.0f;
                }
                self->mState = 9;
                break;
            case 5:
                if (self->mVibFlag) {
                    self->mVibFlag = false;
                    WPADEnableMotor(self->mVibFlag);
                    anm_no = self->findGroupAnimator(14, 6);
                    self->mpGroupAnmController[anm_no]->start();
                    self->mSelectAnmNum = self->findGroupAnimator(13, 8);
                    self->mpGroupAnmController[self->mSelectAnmNum]->start();
                    self->play_sound(15);
                } else {
                    self->play_sound(13);
                }
                self->mState = 9;
                break;
            case 6:
                self->mSelectAnmNum = self->findGroupAnimator(15, 5);
                self->mpGroupAnmController[self->mSelectAnmNum]->start();
                self->mState = 3;
                self->mReassignedFlag = true;
                for (int i = 0; i < 4; i++) {
                    self->mOnPaneVibFrame[i] = 0.0f;
                    self->mOnPaneVibWaitFrame[i] = 0.0f;
                    self->getController(i)->stopMotor();
                    self->getController(i)->m44 = false;
                }
                self->mWaitStopMotorCount = (int)(30.0f / (*(hbm21::HomeButton **)spHomeButtonObj__Q210homebutton10HomeButton)->mpHBInfo->frameDelta);
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[0], true)->SetVisible(true);
                self->mpLayout->GetRootPane()->FindPaneByName((const char *)scFuncTextPaneName__Q210homebutton10HomeButton[1], true)->SetVisible(true);
                self->play_sound(5);
                self->play_sound(16);
                break;
            case 7:
                self->mSelectAnmNum = self->findGroupAnimator(19, 13);
                self->mpGroupAnmController[self->mSelectAnmNum]->start();
                self->mState = 13;
                self->mSequence = 0;
                if (self->mSelectBtnNum == 1) {
                    self->play_sound(2);
                    self->mFader.m0C = false;
                } else if (self->mSelectBtnNum == 2) {
                    self->play_sound(3);
                    self->mFader.m0C = true;
                } else if (self->mSelectBtnNum == 4) {
                    self->play_sound(3);
                    self->mFader.m0C = false;
                }
                break;
            case 8:
                self->mSelectAnmNum = self->findGroupAnimator(20, 13);
                self->mpGroupAnmController[self->mSelectAnmNum]->start();
                self->mState = 13;
                self->mSelectBtnNum = -1;
                self->mSequence = 0;
                self->play_sound(6);
                break;
            }
        }
    }
}
#pragma pop

#pragma opt_lifetimes off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

#pragma cplusplus on
extern "C" void reset_btn__Q210homebutton10HomeButtonFv(hbm21::HomeButton *self) {
 s32 i,k;
 for(i=0;i<self->mButtonNum;i++) {
 if(self->mPaneCounter[i]) {
 k=FindHBMEntryCount((const s32 *)scAnmTable__10homebutton,self->mAnmNum,i,2);
 self->mpAnmController[k]->start(); self->mPaneCounter[i]=0;
 }
 }
 if(self->mPaneCounter[self->mButtonNum]) {
 self->mpPairGroupAnmController[12]->start();
 self->mPaneCounter[self->mButtonNum+1]=0;
 }
 if(self->mPaneCounter[self->mButtonNum+1]) {
 if(self->mSequence==1) {
 if(self->mMsgCount==0) {
 k=FindHBMEntry((const s32 *)scGroupAnmTable__10homebutton,5,20);
 self->mpGroupAnmController[k]->start();
 self->mPaneCounter[self->mButtonNum]=0;
 }
 } else {
 k=FindHBMEntry((const s32 *)scGroupAnmTable__10homebutton,5,3);
 self->mpGroupAnmController[k]->start();
 self->mPaneCounter[self->mButtonNum]=0;
 }
 }
}
#pragma cplusplus reset
#pragma opt_lifetimes reset

#pragma push
#pragma cplusplus on
extern "C" s32 getPaneNo__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(hbm21::HomeButton *self, const hbm21::Pane *pPane) {
    const char **q;
    const char **p;
    s32 n;
    s32 result;
    const char *key;
    s32 j;
    s32 i;

    n = self->mButtonNum;
    key = pPane->GetName();
    result = -1;
    p = (const char **)scBtnName__Q210homebutton10HomeButton;
    for (i = 0; i < n; p++, i++) {
        if (strcmp(key, *p) == 0) {
            result = i;
            break;
        }
    }
    q = (const char **)scFuncTouchPaneName__Q210homebutton10HomeButton;
    for (j = 0; j < 10; j++) {
        if (strcmp(key, *q) == 0) {
            result = j + n;
            break;
        }
        q++;
    }
    return result;
}

extern "C" s32 getSelectBtnNum__Q210homebutton10HomeButtonFv(hbm21::HomeButton *self) {
    if (self->mState != 0x12) {
        return -1;
    }
    return self->mSelectBtnNum;
}
#pragma pop

#pragma cplusplus on
extern "C" void setAdjustFlag__Q210homebutton10HomeButtonFi(hbm21::HomeButton *self, s32 flag) {
    HBMScale2 scale;
    u32 bits = -flag; /* the SDK's bool conversion, spelled out: a plain `bool enabled = flag` allocates registers differently */
    bits |= flag;
    bool enabled = (bool)(bits >> 31);
    self->mDrawInfo.mFlag.locationAdjust = enabled;
    self->mAdjustFlag = enabled;
    if (enabled) {
        const hbm21::HBMDataInfo *config = self->mpHBInfo;
        scale = HBMScale2(config->adjust.x, config->adjust.y);
        hbm21::Pane *p = self->mpLayout->GetRootPane();
        p->mScale.x = scale.x;
        p->mScale.y = scale.y;
        if (!self->mpHBInfo->cursor) {
p = self->mpCursorLayout[0]->GetRootPane(); p->mScale.x = scale.x; p->mScale.y = scale.y;
p = self->mpCursorLayout[1]->GetRootPane(); p->mScale.x = scale.x; p->mScale.y = scale.y;
p = self->mpCursorLayout[2]->GetRootPane(); p->mScale.x = scale.x; p->mScale.y = scale.y;
p = self->mpCursorLayout[3]->GetRootPane(); p->mScale.x = scale.x; p->mScale.y = scale.y;
        }
    } else {
        scale = HBMScale2(1.0f, 1.0f);
        hbm21::Pane *p = self->mpLayout->GetRootPane();
        p->mScale.x = scale.x;
        p->mScale.y = scale.y;
        if (!self->mpHBInfo->cursor) {
p = self->mpCursorLayout[0]->GetRootPane(); p->mScale.x = scale.x; p->mScale.y = scale.y;
p = self->mpCursorLayout[1]->GetRootPane(); p->mScale.x = scale.x; p->mScale.y = scale.y;
p = self->mpCursorLayout[2]->GetRootPane(); p->mScale.x = scale.x; p->mScale.y = scale.y;
p = self->mpCursorLayout[3]->GetRootPane(); p->mScale.x = scale.x; p->mScale.y = scale.y;
        }
    }
}
extern "C" void onEvent__Q210homebutton22HomeButtonEventHandlerFUlUlPv(hbm21::HomeButtonEventHandler *self, u32 uID, u32 uEvent, void *pData) {
    hbm21::Pane *pPane;
    hbm21::HomeButton *pHomeButton;

    pPane = self->mpManager->getComponent(uID)->getPane();
    pHomeButton = self->mpHomeButton;
    switch (uEvent) {
    case 1:
        startPointEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4PanePv(pHomeButton, pPane, pData);
        break;
    case 2:
        startLeftEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(pHomeButton, pPane);
        break;
    case 0:
        if (((hbm21::HBController *)pData)->trig & 0x800) {
            startTrigEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(pHomeButton, pPane);
        }
        break;
    }
}

#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
extern "C" void startBlackOut__Q210homebutton10HomeButtonFv(hbm21::HomeButton *self) {
    const hbm21::HBMDataInfo *info;
    hbm21::HBMSoundCallback *cb;
    f32 f;
    s32 state;
    s32 i;

    if (self->mStartBlackOutFlag == 0) {
        self->mStartBlackOutFlag = 1;
        for (i = 0; i < 4; i++) {
            self->mpController[i]->stopMotor();
        }
        state = self->mState;
        self->mForceSttInitProcFlag = 0;
        self->mForceSttFadeInProcFlag = 0;
        self->mForceStopSyncFlag = 0;
        self->mForceEndMsgAnmFlag = 0;
        switch (state) {
        case 0:
            self->mForceSttInitProcFlag = 1;
        case 1:
            self->mForceSttFadeInProcFlag = 1;
            break;
        case 3:
        case 5:
        case 6:
        case 7:
            if ((state == 3 && self->mSelectAnmNum == 5) || (state == 5 && self->mSimpleSyncFlag == 0)) {
                OSCancelAlarm(self->mSimpleSyncAlarm);
                ((void (*)(void *)) WPADSetSimpleSyncCallback)(self->mSimpleSyncCallback);
            } else if (self->mEndSimpleSyncFlag == 0 && state > 3) {
                self->mForceStopSyncFlag = 1;
                if (WPADStopSimpleSync() == 0) {
                    OSCancelAlarm(self->mSimpleSyncAlarm);
                    OSSetAlarmUserData(self->mSimpleSyncAlarm, 1);
                    OSSetAlarm(self->mSimpleSyncAlarm, (*(u32 *) 0x800000F8 / 4 / 1000) * 100, RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext);
                }
            } else {
                ((void (*)(void *)) WPADSetSimpleSyncCallback)(self->mSimpleSyncCallback);
            }
            self->mForceEndMsgAnmFlag = 1;
            break;
        }
        info = self->mpHBInfo;
        self->mState = 0x13;
        self->mFader.state_ = 1;
        self->mSelectBtnNum = 2;
        f = (f32) self->mFader.maxFrame_;
        self->mFadeOutSeTime = f;
        cb = info->sound_callback;
        if (cb != NULL) {
            cb(3, (s32) f);
        }
    }
}

#pragma cplusplus reset

#pragma push
#pragma cplusplus on
extern "C" void update_sound__Q210homebutton10HomeButtonFv(hbm21::HomeButton *self) {
    s32 i;

    AxSoundMain__10homebuttonFv();
    for (i = 0; i < 4; i++) {
        updateSound__Q210homebutton10ControllerFv((s32)self->mpController[i]);
    }
}
#pragma pop

u16 GetFrameSize__Q36nw4hbm3lyt13AnimTransformCFv(void *arg0);

s32 Attach__Q36nw4hbm3lyt19ArcResourceAccessorFPvPCc(void *arg0, s32 arg1, void *arg2);

/* The end of this file's .data: the vtables and run-time type names the compiler emitted for HomeButtonEventHandler
   and its gui::EventHandler base (the DOL bytes; gui::Interface's vtable and type info were weak duplicates the
   linker zeroed) */
#pragma force_active on
extern char lbl_80423B98[];
extern u32 lbl_80423BBC[];
extern u32 lbl_80423BC8[];
extern char lbl_80423BE0[];
extern u32 lbl_80423C00[];
u32 __vt__Q210homebutton22HomeButtonEventHandler[4] = { (u32)lbl_80423BC8, 0, (u32)onEvent__Q210homebutton22HomeButtonEventHandlerFUlUlPv, (u32)setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager };
char lbl_80423B98[35] = "homebutton::HomeButtonEventHandler";
u32 lbl_80423BBC[3] = { (u32)lbl_80423C00, 0, 0 };
u32 lbl_80423BC8[6] = { (u32)lbl_80423B98, (u32)lbl_80423BBC, (u32)lbl_80423C00, 0, (u32)onEvent__Q310homebutton3gui12EventHandlerFUlUlPv, (u32)setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager };
char lbl_80423BE0[30] = "homebutton::gui::EventHandler";
u32 lbl_80423C00[20] = { (u32)lbl_80423BE0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                         0x686F6D65, 0x62757474, 0x6F6E3A3A, 0x6775693A, 0x3A496E74, 0x65726661, 0x63650000, 0, 0, 0 };
/* unreferenced words after the literal pool (.rodata 0x803D83F8) */
const u32 lbl_803D83F8[4] = { 0x00060000, 0x0006F800, 4, 3 };

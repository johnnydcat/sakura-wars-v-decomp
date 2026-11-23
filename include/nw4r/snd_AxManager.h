#ifndef NW4R_SND_AX_MANAGER_C_H
#define NW4R_SND_AX_MANAGER_C_H
/* nw4r::snd::detail::AxManager (NW4R SND, Jun 9 2009) as a C struct, for the C pieces of the library. Names after
 * zeldaret/ss include/nw4r/snd/snd_AxManager.h (CC0), without SS's newer mSrcType; offsets as this game's code
 * uses them. ut::LinkList and MoveValue<f32, int> are spelled out as C structs. */
#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

/* nw4r::ut::LinkListNode / detail::LinkListImpl */
typedef struct SndLinkListNode {
    struct SndLinkListNode *mNext; /* 0x0 */
    struct SndLinkListNode *mPrev; /* 0x4 */
} SndLinkListNode;

typedef struct SndLinkList {
    u32 mSize;                     /* 0x0 */
    SndLinkListNode mNode;         /* 0x4 the end sentinel */
} SndLinkList; /* size 0xC */

/* nw4r::ut::LinkList<T>::Iterator */
typedef struct SndLinkListIterator {
    SndLinkListNode *mPointer;     /* 0x0 */
} SndLinkListIterator;

/* nw4r::snd::detail::MoveValue<f32, int> */
typedef struct SndMoveValueF32 {
    f32 mOrigin;                   /* 0x0 */
    f32 mTarget;                   /* 0x4 */
    s32 mFrame;                    /* 0x8 */
    s32 mCounter;                  /* 0xC */
} SndMoveValueF32; /* size 0x10 */

#define AX_MANAGER_AUX_BUS_NUM 3

/* AxManager::CallbackListNode: a list link, then the callback */
typedef struct AxManagerCallbackListNode {
    SndLinkListNode link;          /* 0x0 */
    void (*callback)(void);        /* 0x8 */
} AxManagerCallbackListNode;

typedef struct AxManager {
    s32 mOutputMode;                                        /* 0x00 OutputMode */
    void *mZeroBufferAddress;                               /* 0x04 */
    SndLinkList mCallbackList;                              /* 0x08 CallbackListNode */
    void (*mNextAxRegisterCallback)(void);                  /* 0x14 */
    u8 mInitialized;                                        /* 0x18 */
    u8 mUpdateVoicePrioFlag;                                /* 0x19 */
    SndMoveValueF32 mMasterVolume;                          /* 0x1C */
    SndMoveValueF32 mMainOutVolume;                         /* 0x2C */
    SndMoveValueF32 mVolumeForReset;                        /* 0x3C */
    void (*mOldAidCallback)(void);                          /* 0x4C */
    volatile s32 mResetReadyCounter;                        /* 0x50 */
    SndMoveValueF32 mAuxFadeVolume[AX_MANAGER_AUX_BUS_NUM]; /* 0x54 */
    SndMoveValueF32 mAuxUserVolume[AX_MANAGER_AUX_BUS_NUM]; /* 0x84 */
    SndLinkList mFxList[AX_MANAGER_AUX_BUS_NUM];            /* 0xB4 FxBase */
    void *mAuxCallback[AX_MANAGER_AUX_BUS_NUM];             /* 0xD8 AXAuxCallback */
    void *mAuxCallbackContext[AX_MANAGER_AUX_BUS_NUM];      /* 0xE4 */
    u8 mAuxCallbackWaitCounter[AX_MANAGER_AUX_BUS_NUM];     /* 0xF0 */
    u32 mEffectProcessTick[AX_MANAGER_AUX_BUS_NUM];         /* 0xF4 */
} AxManager; /* size 0x100 */

#ifdef __cplusplus
}
#endif

#endif

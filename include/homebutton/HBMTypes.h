/* HOME Button Menu library public C types (HBMTypes.h / HBMBase.h of the RVL SDK homebuttonLib), as far as the
 * C++ sources here need them. Layouts from the DWARF of the same SDK build (Rabbids Go Home); names after
 * doldecomp/ogws include/homebuttonMiniLib/HBMTypes.h (CC0). */
#ifndef HOMEBUTTON_HBM_TYPES_H
#define HOMEBUTTON_HBM_TYPES_H
#include "homebutton/HBMSdk.h"

#ifdef __cplusplus
extern "C" {
#endif

#define HBM_MAX_VOLUME 10

typedef enum HBMSelectBtnNum {
    HBM_SELECT_NULL = -1,

    HBM_SELECT_HOMEBTN,
    HBM_SELECT_BTN1,
    HBM_SELECT_BTN2,
    HBM_SELECT_BTN3,
    HBM_SELECT_BTN4,

    HBM_SELECT_MAX
} HBMSelectBtnNum;

typedef int (*HBMSoundCallback)(int event, int arg);

typedef struct HBMDataInfo {
    void* layoutBuf;                 // at 0x0
    void* spkSeBuf;                  // at 0x4
    void* msgBuf;                    // at 0x8
    void* configBuf;                 // at 0xC
    void* mem;                       // at 0x10
    HBMSoundCallback sound_callback; // at 0x14
    BOOL backFlag;                   // at 0x18
    int region;                      // at 0x1C
    BOOL cursor;                     // at 0x20
    BOOL messageFlag;                // at 0x24
    u32 configBufSize;               // at 0x28
    u32 memSize;                     // at 0x2C
    f32 frameDelta;                  // at 0x30
    Vec2 adjust;                     // at 0x34
    struct MEMAllocator* pAllocator; // at 0x3C
} HBMDataInfo;

typedef struct HBMKPadData {
    KPADStatus* kpad; // at 0x0
    Vec2 pos;         // at 0x4
    u32 use_devtype;  // at 0xC
} HBMKPadData;

typedef struct HBMControllerData {
    HBMKPadData wiiCon[WPAD_MAX_CONTROLLERS]; // at 0x0
} HBMControllerData;

#ifdef __cplusplus
}
#endif

#endif

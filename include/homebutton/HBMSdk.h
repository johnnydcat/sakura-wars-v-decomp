/* SDK declarations the HOME Button Menu sources need that the vendored tp SDK headers (include/sdk/tp) lack: WPAD,
 * KPAD, WENC and ARC. Layouts from the DWARF of the same SDK build (Rabbids Go Home) and doldecomp/ogws (CC0).
 * The game's symbols name several of these functions fn_XXXXXXXX: the macros map the SDK names to them. */
#ifndef HOMEBUTTON_HBM_SDK_H
#define HOMEBUTTON_HBM_SDK_H
#include <revolution/types.h>
#include <revolution/mtx.h>

#ifdef __cplusplus
extern "C" {
#endif

/* WPAD */
#define WPAD_MAX_CONTROLLERS 4

#define WPAD_ERR_OK 0
#define WPAD_ERR_NO_CONTROLLER -1
#define WPAD_ERR_COMMUNICATION_ERROR -2

#define WPAD_DEV_CLASSIC 2
#define WPAD_DEV_INITIALIZING 255

#define WPAD_SPEAKER_OFF 0
#define WPAD_SPEAKER_ON 1
#define WPAD_SPEAKER_MUTE 2
#define WPAD_SPEAKER_UNMUTE 3
#define WPAD_SPEAKER_PLAY 4

#define WPAD_MOTOR_STOP 0
#define WPAD_MOTOR_RUMBLE 1

#define WPAD_BUTTON_PLUS 0x0010
#define WPAD_BUTTON_A 0x0800
#define WPAD_BUTTON_MINUS 0x1000
#define WPAD_BUTTON_HOME 0x8000

#define WPAD_BUTTON_CL_A 0x0010
#define WPAD_BUTTON_CL_PLUS 0x0400
#define WPAD_BUTTON_CL_HOME 0x0800
#define WPAD_BUTTON_CL_MINUS 0x1000

typedef void (*WPADCallback)(s32 chan, s32 result);
typedef WPADCallback WPADConnectCallback;
typedef WPADCallback WPADExtensionCallback;

typedef struct WPADInfo {
    BOOL dpd;      // at 0x0
    BOOL speaker;  // at 0x4
    BOOL attach;   // at 0x8
    BOOL lowBat;   // at 0xC
    BOOL nearempty; // at 0x10
    u8 battery;    // at 0x14
    u8 led;        // at 0x15
    u8 protocol;   // at 0x16
    u8 firmware;   // at 0x17
} WPADInfo;


WPADExtensionCallback WPADSetExtensionCallback(s32 chan, WPADExtensionCallback callback);
WPADConnectCallback WPADSetConnectCallback(s32 chan, WPADConnectCallback callback);
s32 WPADProbe(s32 chan, u32* pType);
void WPADSetCallbackByKPAD(BOOL flag);
BOOL WPADIsSpeakerEnabled(s32 chan);
s32 WPADControlSpeaker(s32 chan, u32 command, WPADCallback callback);
u8 WPADGetRadioSensitivity(s32 chan);
void WPADControlMotor(s32 chan, u32 command);
s32 WPADGetInfoAsync(s32 chan, WPADInfo* pInfo, WPADCallback callback);
BOOL WPADCanSendStreamData(s32 chan);
s32 WPADSendStreamData(s32 chan, void* pData, u16 len);

/* KPAD */
typedef struct Vec2 {
    f32 x, y;
} Vec2;

typedef union KPADEXStatus {
    struct {
        Vec2 stick;    // at 0x0
        Vec acc;       // at 0x8
        f32 acc_value; // at 0x14
        f32 acc_speed; // at 0x18
    } fs;
    struct {
        u32 hold;      // at 0x0
        u32 trig;      // at 0x4
        u32 release;   // at 0x8
        Vec2 lstick;   // at 0xC
        Vec2 rstick;   // at 0x14
        f32 ltrigger;  // at 0x1C
        f32 rtrigger;  // at 0x20
    } cl;
    u8 pad[0x50];
} KPADEXStatus;

typedef struct KPADStatus {
    u32 hold;          // at 0x0
    u32 trig;          // at 0x4
    u32 release;       // at 0x8
    Vec acc;           // at 0xC
    f32 acc_value;     // at 0x18
    f32 acc_speed;     // at 0x1C
    Vec2 pos;          // at 0x20
    Vec2 vec;          // at 0x28
    f32 speed;         // at 0x30
    Vec2 horizon;      // at 0x34
    Vec2 hori_vec;     // at 0x3C
    f32 hori_speed;    // at 0x44
    f32 dist;          // at 0x48
    f32 dist_vec;      // at 0x4C
    f32 dist_speed;    // at 0x50
    Vec2 acc_vertical; // at 0x54
    u8 dev_type;       // at 0x5C
    s8 wpad_err;       // at 0x5D
    s8 dpd_valid_fg;   // at 0x5E
    u8 data_format;    // at 0x5F
    KPADEXStatus ex_status; // at 0x60
} KPADStatus;

/* WENC (Wii remote speaker ADPCM encoder) */
#define WENC_FLAG_FIRST 0
#define WENC_FLAG_CONT 1

typedef struct WENCInfo {
    u8 data[32];
} WENCInfo;

s32 WENCGetEncodeData(WENCInfo* pInfo, u32 flag, const s16* pPcmData, s32 samples, u8* pAdpcmData);

/* ARC */
typedef struct ARCHandle {
    void* archiveStartAddr; // at 0x0
    void* FSTStart;         // at 0x4
    void* fileStart;        // at 0x8
    u32 entryNum;           // at 0xC
    char* FSTStringStart;   // at 0x10
    u32 FSTLength;          // at 0x14
    u32 currDir;            // at 0x18
} ARCHandle;

typedef struct ARCFileInfo {
    ARCHandle* handle;  // at 0x0
    u32 startOffset;    // at 0x4
    u32 length;         // at 0x8
} ARCFileInfo;

BOOL ARCInitHandle(void* arcStart, ARCHandle* handle);
BOOL ARCFastOpen(ARCHandle* handle, s32 entrynum, ARCFileInfo* af);
void* ARCGetStartAddrInMem(ARCFileInfo* af);
u32 ARCGetLength(ARCFileInfo* af);
BOOL ARCClose(ARCFileInfo* af);

#ifdef __cplusplus
}
#endif

#endif

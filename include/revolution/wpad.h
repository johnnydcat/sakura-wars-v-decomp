#ifndef REVOLUTION_WPAD_H
#define REVOLUTION_WPAD_H
/* Wii SDK WPAD library (Wii Remote): the controller status records KPAD reads. Layouts from zeldaret/ss
   include/rvl/WPAD/WPAD.h (CC0, DWARF-derived). */
#include "common.h"

#define WPAD_MAX_DPD_OBJECTS 4

#define WPAD_OFFSETOF(type, member) ((u32)&((type *)0)->member)

typedef u16 WPADButton;
typedef u16 WPADExtButton;

typedef struct DPDObject {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ u16 size;
    /* 0x06 */ u8 traceId;
} DPDObject; /* size 0x08 */

/* every status record starts with the core remote's fields */
#define WPAD_STATUS_CORE_MEMBERS \
    /* 0x00 */ WPADButton button; \
    /* 0x02 */ s16 accX; \
    /* 0x04 */ s16 accY; \
    /* 0x06 */ s16 accZ; \
    /* 0x08 */ DPDObject obj[WPAD_MAX_DPD_OBJECTS]; \
    /* 0x28 */ u8 dev; \
    /* 0x29 */ s8 err;

typedef struct WPADStatus {
    WPAD_STATUS_CORE_MEMBERS
} WPADStatus; /* size 0x2A */

typedef struct WPADFSStatus { /* Nunchuk */
    WPAD_STATUS_CORE_MEMBERS
    /* 0x2A */ s16 fsAccX;
    /* 0x2C */ s16 fsAccY;
    /* 0x2E */ s16 fsAccZ;
    /* 0x30 */ s8 fsStickX;
    /* 0x31 */ s8 fsStickY;
} WPADFSStatus; /* size 0x32 */

typedef struct WPADCLStatus { /* Classic Controller */
    WPAD_STATUS_CORE_MEMBERS
    /* 0x2A */ WPADExtButton clButton;
    /* 0x2C */ s16 clLStickX;
    /* 0x2E */ s16 clLStickY;
    /* 0x30 */ s16 clRStickX;
    /* 0x32 */ s16 clRStickY;
    /* 0x34 */ u8 clTriggerL;
    /* 0x35 */ u8 clTriggerR;
} WPADCLStatus; /* size 0x36 */

typedef struct WPADTRStatus { /* Train controller */
    WPAD_STATUS_CORE_MEMBERS
    /* 0x2A */ WPADExtButton trButton;
    /* 0x2C */ u8 brake;
    /* 0x2D */ u8 mascon;
} WPADTRStatus; /* size 0x2E */

typedef struct WPADBLStatus { /* Balance Board */
    WPAD_STATUS_CORE_MEMBERS
    /* 0x2A */ u16 press[4];
    /* 0x32 */ s8 temp;
    /* 0x33 */ u8 battery;
} WPADBLStatus; /* size 0x34 */

typedef struct WPADVSStatus { /* dev types 13/14 (0x4A-byte report) */
    WPAD_STATUS_CORE_MEMBERS
    /* 0x2A */ u16 at_0x2A[5];
    /* 0x34 */ u8 at_0x34;
    /* 0x35 */ u8 pad_0x35;
    /* 0x36 */ u16 at_0x36[5];
    /* 0x40 */ u8 at_0x40;
    /* 0x41 */ u8 pad_0x41;
    /* 0x42 */ u16 at_0x42;
    /* 0x44 */ u16 at_0x44;
    /* 0x46 */ u8 vsButton;
    /* 0x47 */ u8 at_0x47;
    /* 0x48 */ u8 at_0x48;
    /* 0x49 */ u8 at_0x49;
} WPADVSStatus; /* size 0x4A */

typedef struct DPDObjEx {
    /* 0x00 */ s16 range_x1;
    /* 0x02 */ s16 range_y1;
    /* 0x04 */ s16 range_x2;
    /* 0x06 */ s16 range_y2;
    /* 0x08 */ u16 pixel;
    /* 0x0A */ u8 radius;
} DPDObjEx; /* size 0x0C */

typedef struct WPADStatusEx { /* full DPD report (data format 9) */
    WPAD_STATUS_CORE_MEMBERS
    /* 0x2A */ DPDObjEx exp[WPAD_MAX_DPD_OBJECTS];
} WPADStatusEx; /* size 0x5A */

/* one receive buffer: whichever record the current data format produces */
typedef union WPADRxStatus {
    WPADStatus core;
    WPADFSStatus fs;
    WPADCLStatus cl;
    WPADTRStatus tr;
    WPADBLStatus bl;
    WPADVSStatus vs;
    WPADStatusEx ex;
    u8 raw[0x60];
} WPADRxStatus; /* size 0x60 */

/* ---- control block (WPAD.c / WPADHIDParser.c); layout after ogws include/revolution/WPAD/WPADInternal.h (CC0),
   extended to this SDK's 0x9C0-byte block ---- */

typedef void (*WPADCallback)(s32 chan, s32 result);
typedef void (*WPADExtensionCallback)(s32 chan, s32 devType);
typedef void (*WPADConnectCallback)(s32 chan, s32 reason);
typedef void (*WPADSamplingCallback)(s32 chan);

typedef struct WPADInfo {
    /* 0x00 */ s32 dpd;
    /* 0x04 */ s32 speaker;
    /* 0x08 */ s32 attach;
    /* 0x0C */ s32 lowBat;
    /* 0x10 */ s32 nearempty;
    /* 0x14 */ u8 battery;
    /* 0x15 */ u8 led;
    /* 0x16 */ u8 protocol;
    /* 0x17 */ u8 firmware;
} WPADInfo; /* size 0x18 */

typedef struct WPADCommand {
    /* 0x00 */ u32 command;     /* output report id */
    /* 0x04 */ u8 data[22];
    /* 0x1A */ u16 length;
    /* 0x1C */ void *buffer;    /* read destination */
    /* 0x20 */ u16 size;        /* read length */
    /* 0x22 */ u16 pad22;
    /* 0x24 */ u32 address;     /* read address */
    /* 0x28 */ WPADInfo *info;  /* status report destination */
    /* 0x2C */ WPADCallback callback;
} WPADCommand; /* size 0x30 */

typedef struct WPADCmdQueue {
    /* 0x00 */ s8 head;
    /* 0x01 */ s8 tail;
    /* 0x04 */ WPADCommand *cmd;
    /* 0x08 */ u32 cmdlen;
} WPADCmdQueue; /* size 0x0C */

typedef struct WPADGameInfo {
    /* 0x00 */ s64 timestamp;
    /* 0x08 */ u16 gameName[17];
    /* 0x2A */ char gameID[4];
    /* 0x2E */ u8 gameType;
    /* 0x2F */ u8 checksum;
    /* 0x30 */ u8 unk_0x30[8];
} WPADGameInfo; /* size 0x38 */

typedef struct WPADDevConfig {
    /* 0x00 */ DPDObject dpd[WPAD_MAX_DPD_OBJECTS];
    /* 0x20 */ s16 accX0g;
    /* 0x22 */ s16 accY0g;
    /* 0x24 */ s16 accZ0g;
    /* 0x26 */ s16 accX1g;
    /* 0x28 */ s16 accY1g;
    /* 0x2A */ s16 accZ1g;
    /* 0x2C */ u8 motor;
    /* 0x2D */ u8 volume;
} WPADDevConfig; /* size 0x2E */

typedef struct WPADExtConfig {
    union {
        struct {
            /* 0x00 */ s16 stickXCenter;
            /* 0x02 */ s16 stickXMin;
            /* 0x04 */ s16 stickXMax;
            /* 0x06 */ s16 stickYCenter;
            /* 0x08 */ s16 stickYMin;
            /* 0x0A */ s16 stickYMax;
            /* 0x0C */ s16 accX0g;
            /* 0x0E */ s16 accY0g;
            /* 0x10 */ s16 accZ0g;
            /* 0x12 */ s16 accX1g;
            /* 0x14 */ s16 accY1g;
            /* 0x16 */ s16 accZ1g;
        } fs;
        struct {
            /* 0x00 */ s16 lStickXCenter;
            /* 0x02 */ s16 lStickXMin;
            /* 0x04 */ s16 lStickXMax;
            /* 0x06 */ s16 lStickYCenter;
            /* 0x08 */ s16 lStickYMin;
            /* 0x0A */ s16 lStickYMax;
            /* 0x0C */ s16 rStickXCenter;
            /* 0x0E */ s16 rStickXMin;
            /* 0x10 */ s16 rStickXMax;
            /* 0x12 */ s16 rStickYCenter;
            /* 0x14 */ s16 rStickYMin;
            /* 0x16 */ s16 rStickYMax;
            /* 0x18 */ u8 triggerLZero;
            /* 0x19 */ u8 triggerRZero;
        } cl;
        u8 raw[0x1A];
    } u;
} WPADExtConfig; /* size 0x1A */

typedef struct WPADControlBlock {
    /* 0x000 */ WPADGameInfo gameInfo;
    /* 0x038 */ s32 gameInfoErr[2];
    /* 0x040 */ WPADRxStatus rxBufMain;     /* last data the change filter accepted */
    /* 0x0A0 */ WPADRxStatus rxBufs[2];     /* double-buffered incoming reports */
    /* 0x160 */ WPADCmdQueue stdCmdQueue;
    /* 0x16C */ WPADCommand stdCmdQueueList[24];
    /* 0x5EC */ WPADCmdQueue extCmdQueue;
    /* 0x5F8 */ WPADCommand extCmdQueueList[12];
    /* 0x838 */ WPADInfo wpInfo;
    /* 0x850 */ WPADInfo *wpInfoOut;
    /* 0x854 */ WPADDevConfig devConfig;
    /* 0x882 */ WPADExtConfig extConfig;
    /* 0x89C */ WPADCallback cmdBlkCB;
    /* 0x8A0 */ WPADExtensionCallback extensionCB;
    /* 0x8A4 */ WPADConnectCallback connectCB;
    /* 0x8A8 */ WPADSamplingCallback samplingCB;
    /* 0x8AC */ void *samplingBuf;
    /* 0x8B0 */ u32 samplingBufIndex;
    /* 0x8B4 */ u32 samplingBufSize;
    /* 0x8B8 */ u32 dataFormat;
    /* 0x8BC */ s32 status;
    /* 0x8C0 */ u8 statusReqBusy;
    /* 0x8C1 */ u8 devType;
    /* 0x8C2 */ u8 devMode;
    /* 0x8C3 */ u8 devHandle;
    /* 0x8C4 */ u32 unk_0x8C4;
    /* 0x8C8 */ u8 rxBufIndex;
    /* 0x8C9 */ u8 unk_0x8C9;
    /* 0x8CA */ u8 defaultDpdSize;
    /* 0x8CB */ u8 currentDpdCommand;
    /* 0x8CC */ u8 pendingDpdCommand;
    /* 0x8CD */ u8 radioQuality;
    /* 0x8CE */ u8 radioQualityOkMs;
    /* 0x8CF */ u8 audioFrames;
    /* 0x8D0 */ s32 motorBusy;
    /* 0x8D4 */ s32 motorRunning;
    /* 0x8D8 */ s32 used;
    /* 0x8DC */ s32 handshakeFinished;
    /* 0x8E0 */ s32 oldFw;                  /* device reported the old (NDEV 2.0) firmware */
    /* 0x8E4 */ u8 threadQueue[8];          /* OSThreadQueue */
    /* 0x8EC */ u8 pad_0x8EC[4];
    /* 0x8F0 */ u64 lastControllerDataUpdate;
    /* 0x8F8 */ u16 filterDiff[3];          /* dpd, acc, ext */
    /* 0x8FE */ u16 filterSame[3];
    /* 0x904 */ u8 pad_0x904[4];
    /* 0x908 */ u64 lastReportSendTime;
    /* 0x910 */ u8 unk_0x910;
    /* 0x911 */ u8 calibrated;
    /* 0x912 */ u16 comboHeld;
    /* 0x914 */ u8 encryptionKey[16];
    /* 0x924 */ u8 decryptAddTable[8];
    /* 0x92C */ u8 decryptXorTable[8];
    /* 0x934 */ u8 wmReadDataBuf[64];
    /* 0x974 */ u8 *wmReadDataPtr;
    /* 0x978 */ u32 wmReadAddress;
    /* 0x97C */ s32 wmReadHadError;
    /* 0x980 */ u16 wmReadLength;
    /* 0x982 */ u8 unk_0x982;
    /* 0x983 */ u8 radioSensitivity;
    /* 0x984 */ u16 copyOutCount;
    /* 0x986 */ u8 sleeping;
    /* 0x987 */ u8 lastReportID;
    /* 0x988 */ WPADCallback getInfoCB;
    /* 0x98C */ u8 getInfoBusy;
    /* 0x98D */ u8 unk_0x98D;             /* 0..3, printed as "enc = %d" (extension encryption state) */
    /* 0x98E */ u8 savePower;               /* SetReportType: continuous reporting off */
    /* 0x98F */ u8 unk_0x98F;             /* battery level 0..4, copied to wpInfo.battery when devType is 3 */
    /* 0x990 */ u8 lastDevType;
    /* 0x991 */ u8 extTimerOn;
    /* 0x992 */ s16 extTimer;
    /* 0x994 */ u8 dpdBusy;
    /* 0x995 */ u8 pad_0x995[3];
    /* 0x998 */ s32 unk_0x998; /* WPADiClearMemBlock clears 0x998..0x9AB */
    /* 0x99C */ s32 unk_0x99C;
    /* 0x9A0 */ s16 unk_0x9A0;
    /* 0x9A2 */ u8 pad_0x9A2[2];
    /* 0x9A4 */ s32 unk_0x9A4;
    /* 0x9A8 */ WPADCallback unk_cb_0x9A8;
    /* 0x9AC */ u8 pad_0x9AC[0x14];
} WPADControlBlock; /* size 0x9C0 */

/* command queue helpers shared by WPAD.c and WPADHIDParser.c */
void WPADiClearQueue(WPADCmdQueue *queue);
s32 WPADiSendSetReportType(WPADCmdQueue *queue, u32 format, u8 savePower, WPADCallback callback);
s32 WPADiSendWriteDataCmd(WPADCmdQueue *queue, s32 cmd, s32 address, WPADCallback callback);
s32 WPADiSendWriteData(WPADCmdQueue *queue, void *src, s32 len, s32 address, WPADCallback callback);
s32 WPADiSendReadData(WPADCmdQueue *queue, void *dst, s32 len, s32 address, WPADCallback callback);

#endif

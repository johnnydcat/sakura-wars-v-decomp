#ifndef METROTRK_TRK_H
#define METROTRK_TRK_H
/* MetroTRK (Metrowerks target resident kernel, the debugger stub) as this build lays it out. Layouts from
   SMGCommunity/Petari libs/MetroTRK/include (ppc/Generic/targimpl.h, utils/common/CircleBuffer.h,
   MetroTRK/Portable/nubevent.h, trk.h), doldecomp/ogws include/MetroTRK and zeldaret/ss
   src/PowerPC_EABI_Support/MetroTRK/trk.h (CC0), adjusted to the offsets this build's code uses: its message
   buffers have no leading mutex word (isInUse at 0, data at 0xC). */
#include "common.h"

/* ---- message buffers (msgbuf.c) ---- */
#define TRKMSGBUF_SIZE 0x880

/* the 0x40-byte packet every TRK message (command or reply) starts with. The layout after the common header
   depends on the command; the views below are the ones this build's message and support-request handlers use. */
#define TRK_PACKET_HEADER_SIZE 0x40

typedef union TRKPacket {
    u32 words[TRK_PACKET_HEADER_SIZE / 4];
    struct {
        /* 0x00 */ u32 size;
        /* 0x04 */ u8 commandID; /* MessageCommandID; replies use 0x80 (ACK) */
        /* 0x05 */ u8 _05;
        /* 0x06 */ u16 sequence; /* stamped by TRK_MessageSend */
        /* 0x08 */ u8 replyError; /* DSReplyError (replies) */
        /* 0x09 */ u8 _09[3];
        /* 0x0C */ u32 transactionID;
        /* 0x10 */ s32 ioResult;  /* file support replies */
        /* 0x14 */ u16 length;    /* read/write file replies: bytes done */
        /* 0x16 */ u16 _16;
        /* 0x18 */ s32 position;  /* position file reply */
    } reply;
    struct { /* kDSReadMemory / kDSWriteMemory */
        /* 0x00 */ u32 size;
        /* 0x04 */ u8 commandID;
        /* 0x05 */ u8 _05[3];
        /* 0x08 */ u8 options;
        /* 0x09 */ u8 _09[3];
        /* 0x0C */ u16 length;
        /* 0x0E */ u16 _0E;
        /* 0x10 */ u32 start;
    } memory;
    struct { /* kDSReadRegisters / kDSWriteRegisters */
        /* 0x00 */ u32 size;
        /* 0x04 */ u8 commandID;
        /* 0x05 */ u8 _05[3];
        /* 0x08 */ u8 options; /* register bank */
        /* 0x09 */ u8 _09[3];
        /* 0x0C */ u16 first;
        /* 0x0E */ u16 _0E;
        /* 0x10 */ u16 last;
    } registers;
    struct { /* kDSStep */
        /* 0x00 */ u32 size;
        /* 0x04 */ u8 commandID;
        /* 0x05 */ u8 _05[3];
        /* 0x08 */ u8 options;
        /* 0x09 */ u8 _09[3];
        /* 0x0C */ u8 count;
        /* 0x0D */ u8 _0D[3];
        /* 0x10 */ u32 rangeStart;
        /* 0x14 */ u32 rangeEnd;
    } step;
    struct { /* kDSSetOption */
        /* 0x00 */ u32 size;
        /* 0x04 */ u8 commandID;
        /* 0x05 */ u8 _05[3];
        /* 0x08 */ u8 option;
        /* 0x09 */ u8 _09[3];
        /* 0x0C */ u8 enable;
    } setOption;
    struct { /* support requests to the host: kDSReadFile 0xD0 / kDSWriteFile 0xD1 */
        /* 0x00 */ u32 size;
        /* 0x04 */ u8 commandID;
        /* 0x05 */ u8 _05[3];
        /* 0x08 */ s32 handle;
        /* 0x0C */ u16 length;
    } file;
    struct { /* kDSOpenFile 0xD2 */
        /* 0x00 */ u32 size;
        /* 0x04 */ u8 commandID;
        /* 0x05 */ u8 _05[3];
        /* 0x08 */ s8 modes;
        /* 0x09 */ u8 _09[3];
        /* 0x0C */ s16 nameLength;
    } openFile;
    struct { /* kDSCloseFile 0xD3 */
        /* 0x00 */ u32 size;
        /* 0x04 */ u8 commandID;
        /* 0x05 */ u8 _05[3];
        /* 0x08 */ void *handle;
    } closeFile;
    struct { /* kDSPositionFile 0xD4 */
        /* 0x00 */ u32 size;
        /* 0x04 */ u8 commandID;
        /* 0x05 */ u8 _05[3];
        /* 0x08 */ s32 handle;
        /* 0x0C */ s32 offset;
        /* 0x10 */ u8 mode;
    } positionFile;
} TRKPacket; /* size 0x40 */

/* ---- message buffers (msgbuf.c) ---- */
#define TRKMSGBUF_SIZE 0x880

typedef struct TRKBuffer {
    /* 0x000 */ BOOL isInUse;
    /* 0x004 */ u32 length;   /* bytes of data held */
    /* 0x008 */ u32 position; /* read/write cursor */
    union {
        /* 0x00C */ u8 data[TRKMSGBUF_SIZE];
        /* 0x00C */ TRKPacket packet; /* the message's header */
    };
} TRKBuffer; /* size 0x88C */

/* ---- events (nubevent.c) ---- */
typedef struct TRKEvent {
    /* 0x0 */ s32 eventType; /* NubEventType */
    /* 0x4 */ u32 eventID;
    /* 0x8 */ s32 msgBufID;
} TRKEvent; /* size 0xC */

typedef struct TRKEventQueue {
    /* 0x00 */ s32 count;
    /* 0x04 */ s32 next;
    /* 0x08 */ TRKEvent events[2];
    /* 0x20 */ u32 eventID;
    /* 0x24 */ u32 _24;
} TRKEventQueue; /* size 0x28 */

/* ---- serial ring buffer (CircleBuffer.c) ---- */
typedef struct CircleBuffer {
    /* 0x00 */ u8 *read_ptr;
    /* 0x04 */ u8 *write_ptr;
    /* 0x08 */ u8 *start_ptr;
    /* 0x0C */ u32 size;
    /* 0x10 */ u32 mBytesToRead;
    /* 0x14 */ u32 mBytesToWrite;
    /* 0x18 */ u32 mCriticalSection;
} CircleBuffer; /* size 0x1C */

/* ---- PowerPC target state (targimpl.c) ---- */
typedef struct Default_PPC {
    /* 0x00 */ u32 GPR[32];
    /* 0x80 */ u32 PC;
    /* 0x84 */ u32 LR;
    /* 0x88 */ u32 CR;
    /* 0x8C */ u32 CTR;
    /* 0x90 */ u32 XER;
} Default_PPC; /* size 0x94 */

typedef struct Float_PPC {
    /* 0x000 */ u64 FPR[32];
    /* 0x100 */ u64 FPSCR;
    /* 0x108 */ u64 FPECR;
} Float_PPC; /* size 0x110 */

typedef struct Extended1_PPC_6xx_7xx {
    u32 SR[16];
    u32 TBL;
    u32 TBU;
    u32 HID0;
    u32 HID1;
    u32 MSR;
    u32 PVR;
    u32 IBAT0U;
    u32 IBAT0L;
    u32 IBAT1U;
    u32 IBAT1L;
    u32 IBAT2U;
    u32 IBAT2L;
    u32 IBAT3U;
    u32 IBAT3L;
    u32 DBAT0U;
    u32 DBAT0L;
    u32 DBAT1U;
    u32 DBAT1L;
    u32 DBAT2U;
    u32 DBAT2L;
    u32 DBAT3U;
    u32 DBAT3L;
    u32 DMISS;
    u32 DCMP;
    u32 HASH1;
    u32 HASH2;
    u32 IMISS;
    u32 ICMP;
    u32 RPA;
    u32 SDR1;
    u32 DAR;
    u32 DSISR;
    u32 SPRG0;
    u32 SPRG1;
    u32 SPRG2;
    u32 SPRG3;
    u32 DEC;
    u32 IABR;
    u32 EAR;
    u32 DABR;
    u32 PMC1;
    u32 PMC2;
    u32 PMC3;
    u32 PMC4;
    u32 SIA;
    u32 MMCR0;
    u32 MMCR1;
    u32 THRM1;
    u32 THRM2;
    u32 THRM3;
    u32 ICTC;
    u32 L2CR;
    u32 UMMCR2;
    u32 UBAMR;
    u32 UMMCR0;
    u32 UPMC1;
    u32 UPMC2;
    u32 USIA;
    u32 UMMCR1;
    u32 UPMC3;
    u32 UPMC4;
    u32 USDA;
    u32 MMCR2;
    u32 BAMR;
    u32 SDA;
    u32 MSSCR0;
    u32 MSSCR1;
    u32 PIR;
    u32 exceptionID;
    u32 GQR[8];
    u32 HID_G;
    u32 WPAR;
    u32 DMA_U;
    u32 DMA_L;
} Extended1_PPC_6xx_7xx;

typedef struct Extended2_PPC_6xx_7xx {
    u32 PSR[32][2];
} Extended2_PPC_6xx_7xx;

typedef struct ProcessorState_PPC {
    /* 0x000 */ Default_PPC Default;
    /* 0x098 */ Float_PPC Float;
    /* 0x1A8 */ Extended1_PPC_6xx_7xx Extended1;
    /*       */ Extended2_PPC_6xx_7xx Extended2;
    /*       */ u32 transport_handler_saved_ra;
} ProcessorState_PPC;

typedef struct TRKState {
    /* 0x00 */ u32 gpr[32];
    /* 0x80 */ u32 lr;
    /* 0x84 */ u32 ctr;
    /* 0x88 */ u32 xer;
    /* 0x8C */ u32 msr;
    /* 0x90 */ u32 dar;
    /* 0x94 */ u32 dsisr;
    /* 0x98 */ BOOL isStopped;
    /* 0x9C */ BOOL inputActivated;
    /* 0xA0 */ void *inputPendingPtr;
} TRKState; /* size 0xA4 */

/* single-step / range-step state (TRKTargetSingleStep, TRKTargetStepOutOfRange) */
typedef struct TRKStepStatus {
    /* 0x00 */ BOOL active;
    /* 0x04 */ s32 type; /* DSMessageStepOptions */
    /* 0x08 */ s32 count;
    /* 0x0C */ u32 rangeStart;
    /* 0x10 */ u32 rangeEnd;
    /* 0x14 */ u32 _14;
} TRKStepStatus; /* size 0x18 */

typedef struct StopInfo_PPC {
    /* 0x0 */ u32 PC;
    /* 0x4 */ u32 PCInstruction;
    /* 0x8 */ u16 exceptionID;
} StopInfo_PPC; /* size 0xC */

typedef struct TRKExceptionStatus {
    /* 0x0 */ StopInfo_PPC exceptionInfo;
    /* 0xC */ u8 inTRK;
    /* 0xD */ u8 exceptionDetected;
} TRKExceptionStatus; /* size 0x10 */

/* one accessible memory range (gTRKMemMap) */
typedef struct memRange {
    /* 0x0 */ u8 *start;
    /* 0x4 */ u8 *end;
    /* 0x8 */ BOOL readable;
    /* 0xC */ BOOL writeable;
} memRange;

#endif

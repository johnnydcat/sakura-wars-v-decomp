#ifndef REVOLUTION_EXI_H
#define REVOLUTION_EXI_H
/* Wii SDK EXI library (external interface bus): per-channel driver state and the channel registers.
   Layouts and register fields from SMGCommunity/Petari src/RVL_SDK/exi/EXIBios.c and
   libs/RVL_SDK/include (private/io_reg.h, private/flipper.h; CC0). */
#include "common.h"

struct OSContext;
typedef void (*EXICallback)(s32 chan, struct OSContext *context);

/* the driver's state for one EXI channel (EXIBios.c's Ecb[3]) */
typedef struct EXIControl {
    /* 0x00 */ EXICallback exiCallback;
    /* 0x04 */ EXICallback tcCallback;
    /* 0x08 */ EXICallback extCallback;
    /* 0x0C */ volatile u32 state; /* EXI_STATE_* */
    /* 0x10 */ int immLen;
    /* 0x14 */ u8 *immBuf;
    /* 0x18 */ u32 dev;
    /* 0x1C */ u32 id;
    /* 0x20 */ s32 idTime;
    /* 0x24 */ int items;
    struct {
        /* 0x00 */ u32 device;
        /* 0x04 */ EXICallback cb;
    } queue[3]; /* 0x28: EXILock waiters */
} EXIControl; /* size 0x40 */

#define EXI_STATE_DMA 0x01
#define EXI_STATE_IMM 0x02
#define EXI_STATE_SELECTED 0x04
#define EXI_STATE_ATTACHED 0x08
#define EXI_STATE_LOCKED 0x10

/* channel parameter register (CPR) */
#define EXI_0CPR_EXIINTMSK_MASK 0x00000001
#define EXI_0CPR_EXIINT_MASK 0x00000002
#define EXI_0CPR_TCINTMSK_MASK 0x00000004
#define EXI_0CPR_TCINT_MASK 0x00000008
#define EXI_0CPR_CLK_MASK 0x00000070
#define EXI_0CPR_CS0B_MASK 0x00000080
#define EXI_0CPR_CS1B_MASK 0x00000100
#define EXI_0CPR_CS2B_MASK 0x00000200
#define EXI_0CPR_EXTINTMSK_MASK 0x00000400
#define EXI_0CPR_EXTINT_MASK 0x00000800
#define EXI_0CPR_EXT_MASK 0x00001000

/* five registers per channel: CPR, MAR, LENGTH, CR, DATA */
#define EXI_0CPR_IDX 0
#define EXI_0MAR_IDX 1
#define EXI_0LENGTH_IDX 2
#define EXI_0CR_IDX 3
#define EXI_0DATA_IDX 4
volatile u32 __EXIRegs[0x10] : 0xCD006800;

#endif

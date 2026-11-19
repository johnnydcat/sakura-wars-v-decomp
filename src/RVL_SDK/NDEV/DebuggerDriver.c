#define __DBEXIInit fn_80214E88
#define __EXI2Imm fn_80214BA0
#define __DBEXIReadReg fn_80214F44
#define __DBEXIWriteReg fn_80215068
#define __DBEXIReadRam fn_8021516C
#define __DBEXIWriteRam fn_8021524C
#define __DBMtrHandler fn_8021486C
#define __DBIntrHandler fn_80214890
#define DBInitComm fn_802148B4
#define DBInitInterrupts fn_80214910
#define DBQueryData fn_80214964
#define DBRead fn_80214A08
#define DBWrite fn_80214A88
#define DBOpen fn_80214B98
#define DBClose fn_80214B9C

/* slightly modified from https://github.com/doldecomp/ogws/blob/master/src/revolution/NdevExi2AD/DebuggerDriver.c */

#include <private/flipper.h>
#include <revolution/exi.h>
#include <revolution/os.h>

static u8 lbl_8056F588 = 128;
static u32 lbl_80570058;
static u32 lbl_80570054;
static u8 lbl_80570050;
static __OSInterruptHandler lbl_8057004C;
static __OSInterruptHandler lbl_80570048;

static u8 __DBReadUSB_CSR(void);
static void __DBWaitForSendMail(void);

void __DBMtrHandler(s16 type, OSContext* ctx) {
    lbl_80570050 = TRUE;

    if (lbl_80570048 != NULL)
        lbl_80570048(0, ctx);
}

void __DBIntrHandler(s16 type, OSContext* ctx) {
    __PIRegs[0] = 0x1000;
    if (lbl_8057004C != NULL)
        lbl_8057004C(type, ctx);
}

void DBInitComm(u8** flagOut, __OSInterruptHandler handler) {
    BOOL enabled = OSDisableInterrupts();

    *flagOut = &lbl_80570050;
    lbl_80570048 = handler;
    __DBEXIInit();

    OSRestoreInterrupts(enabled);
}

static u8 __DBReadUSB_CSR(void) {
    u8 val;
    __DBEXIReadReg(0x34000000, &val, sizeof(val));
    return val;
}

static void __DBCheckMailBox(void) {
    u8 csr = __DBReadUSB_CSR();
    if (!(csr & 0x8)) {
        u32 mail;
        __DBReadMailbox(&mail);
        if (ODEMUIsValidMail(mail)) {
            lbl_80570054 = mail;
            lbl_80570058 = ODEMUGetSize(mail);
            lbl_80570050 = TRUE;
        }
    }
}

void DBInitInterrupts(void) {
    __OSMaskInterrupts(0x18000);
    __OSMaskInterrupts(0x40);
    lbl_8057004C = __DBMtrHandler;
    __OSSetInterruptHandler(0x19, __DBIntrHandler);
    __OSUnmaskInterrupts(0x40);
}

u32 DBQueryData(void) {
    lbl_80570050 = FALSE;

    if (lbl_80570058 == 0) {
        BOOL enabled = OSDisableInterrupts();
        __DBCheckMailBox();
        OSRestoreInterrupts(enabled);
    }

    return lbl_80570058;
}

BOOL DBRead(void* dst, u32 size) {
    BOOL enabled = OSDisableInterrupts();

    __DBRead(ODEMUGetPc2NngcOffset(lbl_80570054) + 0x1000, dst, ROUND_UP(size, 4));
    lbl_80570058 = 0;
    lbl_80570050 = FALSE;

    OSRestoreInterrupts(enabled);

    return FALSE;
}

BOOL DBWrite(const void* src, u32 size) {
    BOOL enabled = OSDisableInterrupts();

    u32 ofs, mail;

    __DBWaitForSendMail();

    ofs = 0;
    if (!(++lbl_8056F588 & 0x1)) {
        ofs = 0;
    } else {
        ofs = 0x800;
    }

    while (__DBWrite(ofs, src, ROUND_UP(size, 4)) == 0) {
    }

    __DBWaitForSendMail();

    mail = ODEMUGenMailData(lbl_8056F588, size);
    while (__DBWriteMailbox(mail) == 0) {
    }

    __DBWaitForSendMail();

    OSRestoreInterrupts(enabled);

    return FALSE;
}

static void __DBWaitForSendMail(void) {
    while (__DBReadUSB_CSR() & 0x4) {
    }
}

void DBOpen(void) {
}

void DBClose(void) {
}

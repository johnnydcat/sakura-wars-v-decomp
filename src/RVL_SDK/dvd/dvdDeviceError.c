/* Wii SDK: 0x8030A0C0 to 0x8030A34C. From the Super Mario Galaxy decomp (SMGCommunity/Petari, CC0);
   identical code here (every function in it matches). */
#include "revolution/os.h"
#include "revolution/dvd.h"
#include "revolution/sc.h"

vu8 __OSDeviceCheckCode : (OS_BASE_CACHED + 0x319C);
extern u16 OSSetFontEncode(u16);
extern void __DVDShowFatalMessage(void);
static u8 CheckBuffer[32] __attribute__ ((aligned(32)));

static volatile BOOL lowDone = TRUE;
static volatile u32 lowIntType = 0;

static void lowCallback(u32 intType) {
    lowIntType = intType;
    lowDone = TRUE;
}

void __DVDShowDeviceErrorMessage(void);

BOOL __DVDCheckDevice(void) {
    u32 checkCode = 0x460A0000;
    u32 outOfRangeError = 0xFFFFFFFF;
    u32 reportKeyError = 0xFFFFFFFF;
    OSIOSRev iosRev;

    if (OSGetPhysicalMem2Size() == 0x08000000) {
        return TRUE;
    }

    __OSGetIOSRev(&iosRev);
    
    if (iosRev.major < 30 || iosRev.major >= 254) {
        return TRUE;
    }

    if (__OSDeviceCheckCode == 129) {
        checkCode = 0x7ED40000;
    }

    lowDone = FALSE;
    DVDLowUnencryptedRead((void*)CheckBuffer, 32, checkCode, lowCallback);\

    while (!lowDone) {

    }

    switch (lowIntType) {
        case 2:
            break;
        case 1:
            goto invalid;
            break;
        default:
            goto fatal;
            break;
    }

    lowDone = FALSE;
    DVDLowRequestError(lowCallback);

    while (!lowDone) {

    }

    outOfRangeError = DVDLowGetImmBufferReg();

    switch (lowIntType) {
        case 1:
        {
            if ((DVDLowGetImmBufferReg() & 0xFF000000) != 0) {
                goto recover;
                break;
            }

            switch (DVDLowGetImmBufferReg() & 0xFFFFFF) {
                case 0x52100:
                    break;
                default:
                    goto invalid;
                    break;
            }

            break;
        }

        default:
            goto fatal;
            break;
    }

    lowDone = FALSE;
    DVDLowReportKey((DVDVideoReportKey*)CheckBuffer, 0x40000, 0, lowCallback);

    while (!lowDone) {

    }

    switch (lowIntType) {
        case 2:
            break;
        case 1:
            goto invalid;
            break;
        default:
            goto fatal;
            break;
    }

    lowDone = FALSE;
    DVDLowRequestError(lowCallback);

    while (!lowDone) {

    }

    reportKeyError = DVDLowGetImmBufferReg();
    switch (lowIntType) {
        case 1:
            if ((DVDLowGetImmBufferReg() & 0xFF000000) != 0) {
                goto recover;
                break;
            }

            switch (DVDLowGetImmBufferReg() & 0xFFFFFF) {
                case 0x53100:
                case 0x52000:
                    break;
                default:
                    goto invalid;
                    break;
            }

            break;

        default:
            goto fatal;
            break;
    }

valid:
    return TRUE;

invalid:
    __DVDShowDeviceErrorMessage();
    return FALSE;

recover:
    return FALSE;

fatal:
    __DVDShowFatalMessage();
    return FALSE;
}

/* strings as the game's bytes (Shift-JIS Japanese, Latin-1 accents) */
const char* const __DVDDeviceErrorMessage[] = {
    "\n"
    "\n"
    "\n"
    "\x83G\x83\x89\x81[\x83R\x81[\x83h\x82O\x82O\x82P\x81" "B\n"
    "\x95s\x96\xbe\x82\xc8\x83" "f\x83o\x83" "C\x83X\x82\xaa\x8c\xa9\x82\xc2\x82\xa9\x82\xe8\x82\xdc\x82\xb5\x82\xbd\x81" "B",
    "\n"
    "\n"
    "\n"
    "Error #001,\n"
    "unauthorized device has been detected.",
    "\n"
    "\n"
    "\n"
    "Fehler #001:\n"
    "Es wurde eine unzul\xe4ssige Komponente\n"
    "entdeckt.",
    "\n"
    "\n"
    "\n"
    "Erreur 001:\n"
    "un dispositif non autoris\xe9 a \xe9t\xe9 d\xe9tect\xe9.",
    "\n"
    "\n"
    "\n"
    "Error 001:\n"
    "Se ha detectado un dispositivo no\n"
    "autorizado.",
    "\n"
    "\n"
    "\n"
    "Errore #001:\n"
    "rilevato un dispositivo non autorizzato.",
    "\n"
    "\n"
    "\n"
    "Fout #001:\n"
    "ongeoorloofd onderdeel gevonden."
};

void __DVDShowDeviceErrorMessage(void) {
    const char* message;
    const char* const* messageList;
    GXColor bg = { 0, 0, 0, 0 };
    GXColor fg = { 255, 255, 255, 0 };

    if (SCGetLanguage() == 0) {
        OSSetFontEncode(1);
    }
    else {
        OSSetFontEncode(0);
    }

    messageList = __DVDDeviceErrorMessage;

    if (SCGetLanguage() > 6) {
        message = messageList[1];
    }
    else {
        message = messageList[SCGetLanguage()];
    }

    OSFatal(fg, bg, message);
}
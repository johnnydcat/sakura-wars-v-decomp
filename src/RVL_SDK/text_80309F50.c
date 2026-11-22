/* Functions from 0x80309F50 to 0x8030A0B8, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
#include "common.h"

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

#pragma cplusplus on
struct VSlotsArg {
    virtual void s00();
    virtual void s01(void *);
};
extern "C" { static inline void CallSlot01Arg(void *p, void *a) { ((VSlotsArg *) p)->s01(a); } }
struct VSlots {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(void *, s32, s32);
};
extern "C" { static inline void CallSlot00(void *p) { ((VSlots *) p)->s00(); } }
extern "C" { static inline void CallSlot01(void *p) { ((VSlots *) p)->s01(); } }
extern "C" { static inline void CallSlot20(void *p, void *a, s32 b, s32 c) { ((VSlots *) p)->s20(a, b, c); } }
#pragma cplusplus reset

typedef struct { u8 r, g, b, a; } Color;

static const char *const lbl_803D7FF0[] = {
    "\n\n\n"
    "\x83G\x83\x89\x81[\x82\xAA\x94\xAD\x90\xB6\x82\xB5\x82\xDC\x82\xB5\x82\xBD\x81" "B\n\n"
    "\x83" "C\x83W\x83" "F\x83N\x83g\x83{\x83^\x83\x93\x82\xF0\x89\x9F\x82\xB5\x82\xC4\x83" "f\x83" "B\x83X\x83N\x82\xF0\x8E\xE6\x82\xE8\x8Fo\x82\xB5\x82\xC4\x82\xA9\n"
    "\x82\xE7\x81" "A\x96{\x91\xCC\x82\xCC\x93" "d\x8C\xB9\x82\xF0OFF\x82\xC9\x82\xB5\x82\xC4\x81" "A\x96{\x91\xCC\x82\xCC\x8E\xE6\x88\xB5\x90\xE0\x96\xBE\x8F\x91\x82\xCC\n"
    "\x8Ew\x8E\xA6\x82\xC9\x8F]\x82\xC1\x82\xC4\x82\xAD\x82\xBE\x82\xB3\x82\xA2\x81" "B",
    "\n\n\n"
    "An error has occurred.\n"
    "Press the Eject Button, remove the\n"
    "Game Disc, and turn off the power to the\n"
    "console. Please read the Wii Operations\n"
    "Manual for further instructions.",
    "\n\n\n"
    "Ein Fehler ist aufgetreten.\n"
    "Dr\xFC" "cke den Ausgabeknopf, entnimm die\n"
    "Disc und schalte die Wii-Konsole aus.\n"
    "Bitte lies die Wii-Bedienungsanleitung,\n"
    "um weitere Informationen zu erhalten.",
    "\n\n\n"
    "Une erreur est survenue.\n"
    "Appuyez sur le bouton EJECT, retirez\n"
    "le disque et \xE9teignez la console.\n"
    "Veuillez vous r\xE9" "f\xE9rer au Mode d'emploi\n"
    "de la Wii pour plus de d\xE9tails.",
    "\n\n\n"
    "Ocurri\xF3 un Error.\n"
    "Oprime el Bot\xF3n EJECT, saca el disco\n"
    "y apaga la consola. Consulta el manual\n"
    "de operaciones de la consola Wii para\n"
    "obtener m\xE1s informaci\xF3n.",
    "\n\n\n"
    "Si \xE8 verificato un errore.\n"
    "Premi il pulsante EJECT, estrai il disco\n"
    "e spegni la console. Per maggiori\n"
    "informazioni, consulta il manuale di\n"
    "istruzioni della console Wii.",
    "\n\n\n"
    "Er is een fout opgetreden.\n"
    "Druk op de EJECT-knop, verwijder de\n"
    "disk en zet het Wii-systeem uit. Lees\n"
    "de Wii-handleiding voor meer informatie."
};

static const char *const lbl_803D800C[] = {
    "\n\n\n"
    "\x83G\x83\x89\x81[\x82\xAA\x94\xAD\x90\xB6\x82\xB5\x82\xDC\x82\xB5\x82\xBD\x81" "B\n\n"
    "\x83" "C\x83W\x83" "F\x83N\x83g\x83{\x83^\x83\x93\x82\xF0\x89\x9F\x82\xB5\x82\xC4\x83" "f\x83" "B\x83X\x83N\x82\xF0\x8E\xE6\x82\xE8\x8Fo\x82\xB5\x82\xC4\x82\xA9\n"
    "\x82\xE7\x81" "A\x96{\x91\xCC\x82\xCC\x93" "d\x8C\xB9\x82\xF0OFF\x82\xC9\x82\xB5\x82\xC4\x81" "A\x96{\x91\xCC\x82\xCC\x8E\xE6\x88\xB5\x90\xE0\x96\xBE\x8F\x91\x82\xCC\n"
    "\x8Ew\x8E\xA6\x82\xC9\x8F]\x82\xC1\x82\xC4\x82\xAD\x82\xBE\x82\xB3\x82\xA2\x81" "B",
    "\n\n\n"
    "An error has occurred.\n"
    "Press the EJECT Button, remove the Disc,\n"
    "and turn off the power to the console.\n"
    "Please refer to the Wii Operations Manual\n"
    "for details.",
    "\n\n\n"
    "Ein Fehler ist aufgetreten.\n"
    "Dr\xFC" "cke den Ausgabeknopf, entnimm die\n"
    "Disc und schalte die Wii-Konsole aus.\n"
    "Bitte lies die Wii-Bedienungsanleitung,\n"
    "um weitere Informationen zu erhalten.",
    "\n\n\n"
    "Une erreur est survenue.\n"
    "Appuyez sur le bouton EJECT, retirez\n"
    "le disque et \xE9teignez la console.\n"
    "Veuillez vous r\xE9" "f\xE9rer au mode d'emploi\n"
    "Wii pour plus de d\xE9tails.",
    "\n\n\n"
    "Se ha producido un error.\n"
    "Pulsa el Bot\xF3n EJECT, extrae el disco y\n"
    "apaga la consola. Consulta el manual de\n"
    "instrucciones de la consola Wii para\n"
    "obtener m\xE1s informaci\xF3n.",
    "\n\n\n"
    "Si \xE8 verificato un errore.\n"
    "Premi il pulsante EJECT, estrai il disco\n"
    "e spegni la console. Per maggiori\n"
    "informazioni, consulta il manuale di\n"
    "istruzioni della console Wii.",
    "\n\n\n"
    "Er is een fout opgetreden.\n"
    "Druk op de EJECT-knop, verwijder de\n"
    "disk en zet het Wii-systeem uit. Lees\n"
    "de Wii-handleiding voor meer informatie."
};

static const char * lbl_8056F770[] = {
    "\n\n"
    "\x83G\x83\x89\x81[\x83R\x81[\x83h\x82P\x82O\x82S\x81" "B\n"
    "\x83G\x83\x89\x81[\x82\xAA\x94\xAD\x90\xB6\x82\xB5\x82\xDC\x82\xB5\x82\xBD\x81" "B\n\n"
    "\x83" "C\x83W\x83" "F\x83N\x83g\x83{\x83^\x83\x93\x82\xF0\x89\x9F\x82\xB5\x82\xC4\x83" "f\x83" "B\x83X\x83N\x82\xF0\x8E\xE6\x82\xE8\x8Fo\x82\xB5\x82\xC4\x82\xA9\n"
    "\x82\xE7\x81" "A\x96{\x91\xCC\x82\xCC\x93" "d\x8C\xB9\x82\xF0OFF\x82\xC9\x82\xB5\x82\xC4\x81" "A\x96{\x91\xCC\x82\xCC\x8E\xE6\x88\xB5\x90\xE0\x96\xBE\x8F\x91\x82\xCC\n"
    "\x8Ew\x8E\xA6\x82\xC9\x8F]\x82\xC1\x82\xC4\x82\xAD\x82\xBE\x82\xB3\x82\xA2\x81" "B",
    "\n\n"
    "Error #104,\n"
    "An error has occurred.\n"
    "Press the EJECT Button, remove the\n"
    "Game Disc, and turn the power off.\n"
    "Please read the Wii Operations Manual\n"
    "for more information."
};

static s32 FatalFunc_80570548;

void __DVDShowFatalMessage(void) {
    void OSFatal(Color, Color, const char *);
    M2C_UNK OSSetFontEncode(M2C_UNK);
    u8 SCGetLanguage();
    s8 fn_80359300();
    Color bg = {0, 0, 0, 0};
    Color fg = {0xFF, 0xFF, 0xFF, 0}; /* its initialiser is the file's .sdata2 (lbl_805753D8) */
    const char *const *msgs;
    const char *msg;

    if (SCGetLanguage() == 0) {
        OSSetFontEncode(1);
    } else {
        OSSetFontEncode(0);
    }
    switch (fn_80359300()) {
    default:
        msgs = lbl_803D7FF0;
        break;
    case 2:
        msgs = lbl_803D800C;
        break;
    case 4:
    case 5:
        msgs = lbl_8056F770;
        break;
    }
    if (SCGetLanguage() > 6) {
        msg = msgs[1];
    } else {
        msg = msgs[SCGetLanguage()];
    }
    OSFatal(fg, bg, msg);
}

s32 DVDSetAutoFatalMessaging(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void __DVDShowFatalMessage();
    M2C_UNK level;
    s32 old;
    void (*func)();

    level = OSDisableInterrupts();
    old = *(void **)&FatalFunc_80570548 != NULL;
    if (arg0 != 0) {
        func = __DVDShowFatalMessage;
    } else {
        func = NULL;
    }
    *(void (**)())&FatalFunc_80570548 = func;
    OSRestoreInterrupts(level);
    return old;
}

s32 fn_8030A080(void) {
    return FatalFunc_80570548 != 0;
}

s32 fn_8030A0A0() {

    if (FatalFunc_80570548 != 0) {
        ((void (*)(void)) FatalFunc_80570548)();
    }
}

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;


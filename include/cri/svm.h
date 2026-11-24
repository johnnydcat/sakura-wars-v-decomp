#ifndef CRI_SVM_H
#define CRI_SVM_H
/* CRI server manager (SVM, svm.c: "SVM_SetCbSvr", "svm_unlock") and the {function, argument} callback pair
 * the CRI libraries register everywhere. Layouts from this executable's SVM code (CRI/text_80244D08.c, which
 * defines the state block's objects in this order) and its users; these structures were defined in each unit
 * before. */

/* a registered callback: fn(arg) */
typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

/* the error-report callback: fn(arg, message) */
typedef struct ReportHookBte {
    /* 0x00 */ void (*fn)(s32, void *);
    /* 0x04 */ s32 arg;
} ReportHookBte;

/* the SVM state block (.bss 0x80460E38-0x80461240) */
typedef struct HookState {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 depth;
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ HookCallback callbacks[2];
    /* 0x020 */ u8 message[0x100];
    /* 0x120 */ ReportHookBte report;
    /* 0x128 */ struct HookSlot {
        s32 (*fn)(s32);
        s32 arg;
        s32 unk8;
    } slots[8][6];                      /* server functions [svtype][id] */
    /* 0x368 */ HookCallback pad368[8];
    /* 0x3A8 */ s32 running[8];
    /* 0x3C8 */ s32 counts[8];
    /* 0x3E8 */ HookCallback extra[2];
    /* 0x3F8 */ s32 unk3F8;
} HookState;

#endif

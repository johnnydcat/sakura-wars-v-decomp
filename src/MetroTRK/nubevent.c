/* MetroTRK Portable/nubevent.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x802259C4 to 0x80225B60, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_TRKDestructEvent: first parameter of TRKDestructEvent */
#define S_TRKDestructEvent_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S_TRKDestructEvent { S_TRKDestructEvent_MEMBERS } S_TRKDestructEvent;
/* S80225B40: first parameter of TRKConstructEvent */
#define S80225B40_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
typedef struct S80225B40 { S80225B40_MEMBERS } S80225B40;

#pragma pool_strings on

M2C_UNK TRK_memcpy(void *dest, const void *source, M2C_UNK n);

/* .bss 0x8044C578: the event queue */
s32 lbl_8044C578[10] = {0};

s32 TRKInitializeEventQueue(void) {
    extern s32 lbl_8044C578[];

    lbl_8044C578[0] = 0;
    lbl_8044C578[1] = 0;
    lbl_8044C578[8] = 0x100;
    return 0;
}

s32 TRKGetNextEvent(void *arg0) {
    M2C_UNK TRK_memcpy(void *, const void *, M2C_UNK);
    extern s32 lbl_8044C578[];
    s32 result = 0;

    if (lbl_8044C578[0] > 0) {
        TRK_memcpy(arg0, (u8 *) lbl_8044C578 + lbl_8044C578[1] * 0xC + 8, 0xC);
        lbl_8044C578[0]--;
        lbl_8044C578[1]++;
        if (lbl_8044C578[1] == 2) {
            lbl_8044C578[1] = 0;
        }
        result = 1;
    }
    return result;
}

#pragma opt_common_subs off

s32 TRKPostEvent(void *arg0) {
    M2C_UNK OSReport(const char *, ...);
    M2C_UNK TRK_memcpy(void *, const void *, M2C_UNK);
    extern s32 lbl_8044C578[];
    extern char lbl_8040C290[];
    s32 result = 0;
    int off;

    if (lbl_8044C578[0] == 2) {
        result = 0x100;
        ((s32 (*)(const char *)) OSReport)("MetroTRK - Event Queue full\n");
    } else {
        off = ((lbl_8044C578[1] + lbl_8044C578[0]) % 2) * 0xC;
        TRK_memcpy((u8 *) lbl_8044C578 + off + 8, arg0, 0xC);
        *(u32 *) ((u8 *) lbl_8044C578 + off + 0xC) = lbl_8044C578[8];
        if ((u32) ++lbl_8044C578[8] < 0x100) {
            lbl_8044C578[8] = 0x100;
        }
        lbl_8044C578[0]++;
    }
    return result;
}

void TRKConstructEvent(S80225B40 *arg0, s32 arg1) {
    arg0->f0 = arg1;
    arg0->f4 = 0;
    arg0->f8 = -1;
}

void TRKDestructEvent(S_TRKDestructEvent *arg0) {
    void TRK_ReleaseBuffer(s32);
    TRK_ReleaseBuffer(arg0->f8);
}

void TRK_ReleaseBuffer(s32 arg0);


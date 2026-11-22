/* MetroTRK Portable/dispatch.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80225154 to 0x80225274, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

typedef struct TRKMessageBuffer {
    /* 0x000 */ s32 isInUse;
    /* 0x004 */ u8 data[0x888];
} TRKMessageBuffer;

s32 TRKDispatchMessage(TRKMessageBuffer *msg) {
    s32 fn_80226928(void *, u32);
    s32 fn_8022700C();
    s32 fn_8022707C();
    s32 fn_80227104();
    s32 fn_80227170();
    s32 fn_802271DC();
    s32 fn_80227410();
    s32 fn_80227620();
    s32 fn_8022781C();
    s32 fn_80227ABC();
    s32 fn_80227B80();
    s32 fn_80227E04();
    s32 fn_80227EBC();
    s32 result = 0x500;

    fn_80226928(msg, 0);
    switch (*((u8 *)msg + 0x10)) {
    case 1:
        result = fn_8022700C(msg);
        break;
    case 2:
        result = fn_8022707C(msg);
        break;
    case 3:
        result = fn_80227104(msg);
        break;
    case 7:
        result = fn_80227170(msg);
        break;
    case 0x10:
        result = fn_802271DC(msg);
        break;
    case 0x11:
        result = fn_80227410(msg);
        break;
    case 0x12:
        result = fn_80227620(msg);
        break;
    case 0x13:
        result = fn_8022781C(msg);
        break;
    case 0x18:
        result = fn_80227ABC(msg);
        break;
    case 0x19:
        result = fn_80227B80(msg);
        break;
    case 0x1A:
        result = fn_80227E04(msg);
        break;
    case 0x17:
        result = fn_80227EBC(msg);
        break;
    }
    return result;
}

s32 fn_80226928(void *arg0, u32 arg1);

s32 fn_8022700C(void);

s32 fn_8022707C(void);

s32 fn_80227104(void);

s32 fn_80227170(void);

s32 fn_802271DC(void *arg0);

s32 fn_80227410(void *arg0);
s32 fn_80227620(void *arg0);

s32 fn_8022781C(void *arg0);

s32 fn_80227ABC(void);

s32 fn_80227B80(void *arg0);

s32 fn_80227E04(void);

s32 fn_80227EBC(void *arg0);


/* Functions from 0x80358D10 to 0x80358D9C, split off text_80357380.c around the SDK's original files; the declarations are that file's. */
#include "common.h"

extern M2C_UNK Control_804EF140[100];

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

#include "stdarg.h"

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

M2C_UNK SCFindByteArrayItem(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 SCFindS8Item(s8 *arg0, M2C_UNK arg1);

static u8 *const ControlPtr_587B0 = (u8 *)Control_804EF140;

s8 fn_80358D10(void) {
    s32 SCFindS8Item(s8 *, M2C_UNK);
    s8 sp8;

    if (SCFindS8Item(&sp8, 5) == 0) {
        sp8 = 0;
    } else if (sp8 < -0x20) {
        sp8 = -0x20;
    } else if (sp8 > 0x20) {
        sp8 = 0x20;
    }
    return sp8 & ~1;
}

void fn_80358D90(M2C_UNK arg0) {
    M2C_UNK SCFindByteArrayItem(M2C_UNK, M2C_UNK, M2C_UNK);
    SCFindByteArrayItem(arg0, 2, 9);
}

/* SI transfer compilation settings. */


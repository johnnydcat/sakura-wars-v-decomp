/* Functions from 0x80360E08 to 0x80361024, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

volatile u32 __IPCRegs[8] : 0xCD000000;

void HyDbgPrint_Disable(void) {
    M2C_UNK IzDbgPrint_Disable();
    IzDbgPrint_Disable();
}

void HyDbgPrint_Enable(void) {
    M2C_UNK IzDbgPrint_Enable();
    IzDbgPrint_Enable();
}

void HyDbgPrint_IsEnabled(void) {
    M2C_UNK IzDbgPrint_IsEnabled();
    IzDbgPrint_IsEnabled();
}

void HyDbgPrint_SetColor(void) {
    M2C_UNK IzDbgPrint_SetColor();
    IzDbgPrint_SetColor();
}

void HyDbgPrint_SetSize(void) {
    M2C_UNK IzDbgPrint_SetSize();
    IzDbgPrint_SetSize();
}

void HyDbgPrint_SetScale(f32 farg0, f32 farg1) {
    extern f32 gHyDbgPrintScaleX;
    extern f32 gHyDbgPrintScaleY;
    gHyDbgPrintScaleX = farg0;
    gHyDbgPrintScaleY = farg1;
}

void HyDbgPrint_GetScale(f32 *arg0, f32 *arg1) {
    extern f32 gHyDbgPrintScaleX;
    extern f32 gHyDbgPrintScaleY;

    *arg0 = gHyDbgPrintScaleX;
    *arg1 = gHyDbgPrintScaleY;
}

s32 HyDbgPrint_Push(void) {
    extern s32 gHyDbgPrintStack;
    s32 HyFrameAlloc(s32);
    s32 IzDbgPrint_GetColor(void);
    s32 *node;

    node = (s32 *)HyFrameAlloc(0x10);
    if (node == NULL) {
        HyError(3, 0x54);
        return 0;
    }
    node[0] = gHyDbgPrintStack;
    node[1] = IzDbgPrint_GetColor();
    gHyDbgPrintStack = (s32)node;
    return 1;
}

s32 HyDbgPrint_Pop(void) {
    extern s32 gHyDbgPrintStack;
    M2C_UNK IzDbgPrint_SetColor();
    s32 *node;

    node = (s32 *)gHyDbgPrintStack;
    if (node == NULL) {
        HyError(3, 0x55);
        return 0;
    }
    gHyDbgPrintStack = node[0];
    IzDbgPrint_SetColor(node[1]);
    return 1;
}

s32 HyDbgPrint_CheckStack(void) {
    extern s32 gHyDbgPrintStack;
    s32 result = 1;

    if (gHyDbgPrintStack != 0) {
        HyError(3, 0x56);
        result = 0;
    }
    return result;
}

void HyDbgPrint_ClearStack(void) {
    extern s32 gHyDbgPrintStack;
    gHyDbgPrintStack = 0;
}

void HyDbgPrint_Render(void) {
    M2C_UNK HyDbgPrint_CheckStack();
    f32 HySystem_GetScreenWidth();
    f32 HySystem_GetScreenHeight();
    M2C_UNK IzView_Update();
    M2C_UNK IzView_SetScissor(f32, f32, f32, f32);
    M2C_UNK IzView_SetNear(f32);
    M2C_UNK IzView_SetFar(f32);
    M2C_UNK IzView_SetViewport(f32, f32, f32, f32);
    M2C_UNK fn_8039F200();
    extern f32 gHyDbgPrintOffsetX;
    extern f32 gHyDbgPrintOffsetY;
    extern f32 gHyDbgPrintScaleX;
    extern f32 gHyDbgPrintScaleY;

    f32 temp;

    HyDbgPrint_CheckStack();
    IzView_SetNear(-1.0f);
    IzView_SetFar(-65536.0f);
    IzView_SetScissor(0.0f, 0.0f, HySystem_GetScreenWidth() - 1.0f, HySystem_GetScreenHeight() - 1.0f);
    IzView_SetViewport(gHyDbgPrintOffsetX, gHyDbgPrintOffsetY, gHyDbgPrintScaleX, gHyDbgPrintScaleY);
    IzView_Update();
    fn_8039F200();
}

s32 HyDbgPrint_InitSystem(void) {
    M2C_UNK IzDbgPrint_Init();
    extern f32 gHyDbgPrintOffsetX;
    extern f32 gHyDbgPrintOffsetY;
    extern f32 gHyDbgPrintScaleX;
    extern f32 gHyDbgPrintScaleY;

    IzDbgPrint_Init();
    gHyDbgPrintOffsetX = 0.0f;
    gHyDbgPrintOffsetY = 0.0f;
    gHyDbgPrintScaleX = 1.0f;
    gHyDbgPrintScaleY = 1.0f;
    return 1;
}

s32 HyDbgPrint_ExitSystem(void) {
    M2C_UNK IzDbgPrint_Exit();
    IzDbgPrint_Exit();
    return 1;
}

void HyEnv_LoadTexture(s32 arg0, s32 arg1) {
    void HyTexture_Load();

    HyTexture_Load(arg0, 1);
}

#pragma force_active on
s32 gHyDbgPrintStack = 0;  /* 0x80570980 */
f32 gHyDbgPrintOffsetX = 0;  /* 0x80570984 */
f32 gHyDbgPrintOffsetY = 0;  /* 0x80570988 */
f32 gHyDbgPrintScaleX = 0;  /* 0x8057098C */
f32 gHyDbgPrintScaleY = 0;  /* 0x80570990 */

/* Functions from 0x802D3430 to 0x802D39FC, split off text_802D3430.c around the SDK's original files; the declarations are that file's. */
#include "common.h"

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

/* ai.c data: the version string and its pointer __AIVersion (__AIVersion, .sdata) */
char lbl_8041A598[] = "<< RVL_SDK - AI \trelease build: Feb 27 2009 10:01:30 (0x4302_145) >>";
char *__AIVersion = lbl_8041A598;

/* .sbss, tentativeverse order (0x805703D8 first); the OSTime values
   (0x805703E0-0x80570404) are read and written as two words each */
s32 __AID_Callback; /* __AID_Callback */
s32 __CallbackStack; /* __CallbackStack */
u32 __OldStack; /* __OldStack */
s32 lbl_80570404;
s32 bound_32KHz;
s32 lbl_805703FC;
s32 bound_48KHz;
s32 lbl_805703F4;
s32 min_wait;
s32 lbl_805703EC;
s32 max_wait;
s32 lbl_805703E4;
s32 buffer;
s32 __AID_Active; /* __AID_Active */
s32 __AI_init_flag; /* __AI_init_flag */

s32 AIRegisterDMACallback(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;
    s32 old;

    old = __AID_Callback;
    level = OSDisableInterrupts();
    __AID_Callback = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void AIInitDMA(u32 arg0,u32 arg1) {
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 level=OSDisableInterrupts();
*(volatile u16 *)0xCC005030=(*(volatile u16 *)0xCC005030 & ~0x1FFF) | (arg0>>16);
*(volatile u16 *)0xCC005032=(*(volatile u16 *)0xCC005032 & ~0xFFE0) | (u16)arg0;
*(volatile u16 *)0xCC005036=(*(volatile u16 *)0xCC005036 & ~0x7FFF) | (u16)(arg1>>5);
OSRestoreInterrupts(level);
}

void AIStartDMA(void) {
    *(u16 *)0xCC005036 |= 0x8000;
}

void AIStopDMA(void) {
    *(u16 *)0xCC005036 &= 0x7FFF;
}

s32 AIGetDMABytesLeft(void) {
    return (*(u16 *)0xCC00503A << 5) & 0xFFFE0;
}

s32 AIGetDMAStartAddr(void) {
u16 hi=*(volatile u16 *)0xCC005030;
u16 lo=*(volatile u16 *)0xCC005032;
return __rlwimi(lo & 0xFFE0, hi, 16, 3, 15);
}

s32 AIGetDMALength(void) {
    return (*(u16 *)0xCC005036 << 5) & 0xFFFE0;
}

s32 AICheckInit(void) {
    return __AI_init_flag;
}

void AIInit(u32 arg0) {
    M2C_UNK OSRegisterVersion(s32);
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void __AIDHandler(s32, void *);
    void __AI_SRC_INIT(void);
    u32 ticks;
    s32 level;

    if (__AI_init_flag != 1) {
        OSRegisterVersion((s32)__AIVersion);
        ticks = *(u32 *)0x800000F8 / 4 / 125000;
        lbl_80570404 = ticks * 0x7B24 / 8000;
        bound_32KHz = 0;
        lbl_805703FC = ticks * 0xA428 / 8000;
        bound_48KHz = 0;
        lbl_805703F4 = ticks * 0xA410 / 8000;
        min_wait = 0;
        lbl_805703EC = ticks * 0xF618 / 8000;
        max_wait = 0;
        lbl_805703E4 = ticks * 0xBB8 / 8000;
        buffer = 0;
        *(volatile u32 *)0xCD006C00 &= ~0x15;
        *(volatile u32 *)0xCD006C04 = 0;
        *(volatile u32 *)0xCD006C0C = 0;
        *(volatile u32 *)0xCD006C00 = (*(volatile u32 *)0xCD006C00 & ~0x20) | 0x20;
        if (((*(volatile u32 *)0xCD006C00 >> 6) & 1) ^ 1) {
            *(volatile u32 *)0xCD006C00 &= ~0x40;
            level = OSDisableInterrupts();
            __AI_SRC_INIT();
            *(volatile u32 *)0xCD006C00 |= 0x40;
            OSRestoreInterrupts(level);
        }
        __AID_Callback = 0;
        __CallbackStack = arg0;
        __OSSetInterruptHandler(5, __AIDHandler);
        __OSUnmaskInterrupts(0x04000000);
        __AI_init_flag = 1;
    }
}
void __AIDHandler(s32 arg0,void *arg1) {
M2C_UNK OSClearContext(void *);M2C_UNK OSSetCurrentContext(void *);
void __AICallbackStackSwitch(s32);
u8 context[0x2C8];
*(volatile u16 *)0xCC00500A=(*(volatile u16 *)0xCC00500A & ~0xA0) | 8;
OSClearContext(context);OSSetCurrentContext(context);
if(__AID_Callback && !__AID_Active) {
__AID_Active=1;
if(__CallbackStack) __AICallbackStackSwitch(__AID_Callback);
else ((void (*)(void))__AID_Callback)();
__AID_Active=0;
}
OSClearContext(context);OSSetCurrentContext(arg1);
}

/* ai.c __AICallbackStackSwitch: asm in the SDK (Petari ai/ai.c, CC0); __OldStack = __OldStack,
   __CallbackStack = __CallbackStack */
asm void __AICallbackStackSwitch(register s32 cb) {
    fralloc
    lis     r5, __OldStack@ha
    addi    r5, r5, __OldStack@l
    stw     r1, 0(r5)
    lis     r5, __CallbackStack@ha
    addi    r5, r5, __CallbackStack@l
    lwz     r1, 0(r5)
    subi    r1, r1, 8
    mtlr    cb
    blrl
    lis     r5, __OldStack@ha
    addi    r5, r5, __OldStack@l
    lwz     r1, 0(r5)
    frfree
    blr
}

void __AI_SRC_INIT(void) {
    s64 OSGetTime(void);
    s64 t1;
    s64 t2 = 0;
    u32 retry = 0;
    s64 offset = 0;
    s64 delta, a, b, c, f, e;
    u32 sample;

    while (retry == 0) {
        *(volatile u32 *)0xCD006C00 = (*(volatile u32 *)0xCD006C00 & ~0x20) | 0x20;
        *(volatile u32 *)0xCD006C00 &= ~2;
        *(volatile u32 *)0xCD006C00 = (*(volatile u32 *)0xCD006C00 & ~1) | 1;
        sample = *(volatile u32 *)0xCD006C08 & 0x7FFFFFFF;
        while (sample == (*(volatile u32 *)0xCD006C08 & 0x7FFFFFFF)) {
        }
        t1 = OSGetTime();
        *(volatile u32 *)0xCD006C00 = (*(volatile u32 *)0xCD006C00 & ~2) | 2;
        *(volatile u32 *)0xCD006C00 = (*(volatile u32 *)0xCD006C00 & ~1) | 1;
        sample = *(volatile u32 *)0xCD006C08 & 0x7FFFFFFF;
        while (sample == (*(volatile u32 *)0xCD006C08 & 0x7FFFFFFF)) {
        }
        t2 = OSGetTime();
        delta = t2 - t1;
        *(volatile u32 *)0xCD006C00 &= ~2;
        *(volatile u32 *)0xCD006C00 &= ~1;
        a = *(s64 *)&buffer;
        e = *(s64 *)&bound_32KHz;
        if (delta < e - a) {
            c = *(s64 *)&min_wait;
            offset = c;
            retry = 1;
        } else if (delta >= e + a &&
                   delta < *(s64 *)&bound_48KHz - a) {
            b = *(s64 *)&max_wait;
            offset = b;
            retry = 1;
        } else {
            retry = 0;
        }
    }
    t2 += offset;
    while (OSGetTime() < t2) {
    }
}


/* Functions from 0x802D3430 to 0x802D39FC, split off text_802D3430.c around the SDK's original files; the declarations are that file's. */
#include "common.h"

#include "stdarg.h"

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

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

/* ai.c data: the version string and its pointer __AIVersion (lbl_8056F688, .sdata) */
char lbl_8041A598[] = "<< RVL_SDK - AI \trelease build: Feb 27 2009 10:01:30 (0x4302_145) >>";
char *lbl_8056F688 = lbl_8041A598;

/* .sbss, tentativeverse order (0x805703D8 first); the OSTime values
   (0x805703E0-0x80570404) are read and written as two words each */
s32 lbl_80570410; /* __AID_Callback */
s32 lbl_8057040C; /* __CallbackStack */
u32 lbl_80570408; /* __OldStack */
s32 lbl_80570404;
s32 lbl_80570400;
s32 lbl_805703FC;
s32 lbl_805703F8;
s32 lbl_805703F4;
s32 lbl_805703F0;
s32 lbl_805703EC;
s32 lbl_805703E8;
s32 lbl_805703E4;
s32 lbl_805703E0;
s32 lbl_805703DC; /* __AID_Active */
s32 lbl_805703D8; /* __AI_init_flag */

s32 fn_802D3430(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;
    s32 old;

    old = lbl_80570410;
    level = OSDisableInterrupts();
    lbl_80570410 = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void fn_802D3480(u32 arg0,u32 arg1) {
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 level=OSDisableInterrupts();
*(volatile u16 *)0xCC005030=(*(volatile u16 *)0xCC005030 & ~0x1FFF) | (arg0>>16);
*(volatile u16 *)0xCC005032=(*(volatile u16 *)0xCC005032 & ~0xFFE0) | (u16)arg0;
*(volatile u16 *)0xCC005036=(*(volatile u16 *)0xCC005036 & ~0x7FFF) | (u16)(arg1>>5);
OSRestoreInterrupts(level);
}

void fn_802D3500(void) {
    *(u16 *)0xCC005036 |= 0x8000;
}

void fn_802D3520(void) {
    *(u16 *)0xCC005036 &= 0x7FFF;
}

s32 fn_802D3540(void) {
    return (*(u16 *)0xCC00503A << 5) & 0xFFFE0;
}

s32 fn_802D3550(void) {
u16 hi=*(volatile u16 *)0xCC005030;
u16 lo=*(volatile u16 *)0xCC005032;
return __rlwimi(lo & 0xFFE0, hi, 16, 3, 15);
}

s32 fn_802D3570(void) {
    return (*(u16 *)0xCC005036 << 5) & 0xFFFE0;
}

s32 fn_802D3580(void) {
    return lbl_805703D8;
}

void fn_802D3590(u32 arg0) {
    M2C_UNK OSRegisterVersion(s32);
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void fn_802D3710(s32, void *);
    void fn_802D3830(void);
    u32 ticks;
    s32 level;

    if (lbl_805703D8 != 1) {
        OSRegisterVersion((s32)lbl_8056F688);
        ticks = *(u32 *)0x800000F8 / 4 / 125000;
        lbl_80570404 = ticks * 0x7B24 / 8000;
        lbl_80570400 = 0;
        lbl_805703FC = ticks * 0xA428 / 8000;
        lbl_805703F8 = 0;
        lbl_805703F4 = ticks * 0xA410 / 8000;
        lbl_805703F0 = 0;
        lbl_805703EC = ticks * 0xF618 / 8000;
        lbl_805703E8 = 0;
        lbl_805703E4 = ticks * 0xBB8 / 8000;
        lbl_805703E0 = 0;
        *(volatile u32 *)0xCD006C00 &= ~0x15;
        *(volatile u32 *)0xCD006C04 = 0;
        *(volatile u32 *)0xCD006C0C = 0;
        *(volatile u32 *)0xCD006C00 = (*(volatile u32 *)0xCD006C00 & ~0x20) | 0x20;
        if (((*(volatile u32 *)0xCD006C00 >> 6) & 1) ^ 1) {
            *(volatile u32 *)0xCD006C00 &= ~0x40;
            level = OSDisableInterrupts();
            fn_802D3830();
            *(volatile u32 *)0xCD006C00 |= 0x40;
            OSRestoreInterrupts(level);
        }
        lbl_80570410 = 0;
        lbl_8057040C = arg0;
        __OSSetInterruptHandler(5, fn_802D3710);
        __OSUnmaskInterrupts(0x04000000);
        lbl_805703D8 = 1;
    }
}
void fn_802D3710(s32 arg0,void *arg1) {
M2C_UNK OSClearContext(void *);M2C_UNK OSSetCurrentContext(void *);
void fn_802D37C0(s32);
u8 context[0x2C8];
*(volatile u16 *)0xCC00500A=(*(volatile u16 *)0xCC00500A & ~0xA0) | 8;
OSClearContext(context);OSSetCurrentContext(context);
if(lbl_80570410 && !lbl_805703DC) {
lbl_805703DC=1;
if(lbl_8057040C) fn_802D37C0(lbl_80570410);
else ((void (*)(void))lbl_80570410)();
lbl_805703DC=0;
}
OSClearContext(context);OSSetCurrentContext(arg1);
}

/* ai.c __AICallbackStackSwitch: asm in the SDK (Petari ai/ai.c, CC0); lbl_80570408 = __OldStack,
   lbl_8057040C = __CallbackStack */
asm void fn_802D37C0(register s32 cb) {
    fralloc
    lis     r5, lbl_80570408@ha
    addi    r5, r5, lbl_80570408@l
    stw     r1, 0(r5)
    lis     r5, lbl_8057040C@ha
    addi    r5, r5, lbl_8057040C@l
    lwz     r1, 0(r5)
    subi    r1, r1, 8
    mtlr    cb
    blrl
    lis     r5, lbl_80570408@ha
    addi    r5, r5, lbl_80570408@l
    lwz     r1, 0(r5)
    frfree
    blr
}

void fn_802D3830(void) {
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
        a = *(s64 *)&lbl_805703E0;
        e = *(s64 *)&lbl_80570400;
        if (delta < e - a) {
            c = *(s64 *)&lbl_805703F0;
            offset = c;
            retry = 1;
        } else if (delta >= e + a &&
                   delta < *(s64 *)&lbl_805703F8 - a) {
            b = *(s64 *)&lbl_805703E8;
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


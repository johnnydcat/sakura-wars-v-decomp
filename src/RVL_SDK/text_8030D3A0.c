/* Functions from 0x8030D3A0 to 0x8030EC98, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
#include "common.h"

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

const char* __EXIVersion = "<< RVL_SDK - EXI \trelease build: Feb 27 2009 10:02:03 (0x4302_145) >>";
static u8 Ecb[0xC0];
static s32 IDSerialPort1;
#define Ecb_804E6320 Ecb
#define IDSerialPort1_80570590 IDSerialPort1

u64 OSGetTime(void);

extern s32 DVDInitialized_805704E0, __DVDVersion, __OSInIPL;

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

static inline s32 EXIAttachInternal(s32 chan, s32 callback) {
    extern u8 Ecb_804E6320[];
    s32 __EXIProbe(s32);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK __OSUnmaskInterrupts(s32);
    u8 *exi = Ecb_804E6320 + (chan << 6);
    s32 enabled = OSDisableInterrupts();
    if ((M2C_FIELD(exi, u32 *, 0xC) & 8) || !__EXIProbe(chan)) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x6800) =
        (M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x6800) & 0x7F5) | 2;
    M2C_FIELD(exi, s32 *, 8) = callback;
    __OSUnmaskInterrupts(0x100000U >> (chan * 3));
    M2C_FIELD(exi, u32 *, 0xC) |= 8;
    OSRestoreInterrupts(enabled);
    return 1;
}

s32 EXIGetID(s32 chan,s32 dev,u32 *id);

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

s32 __EXIProbe(s32 chan);

#pragma scheduling off
void SetExiInterruptMask(s32 arg0, void *arg1) {
    void __OSMaskInterrupts(u32);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    s32 __OSGetInterruptHandler(M2C_UNK);
    extern u8 Ecb_804E6320[];
    u8 *ecb;

    ecb = Ecb_804E6320;
    switch (arg0) {
    case 0:
        if ((M2C_FIELD(arg1, s32 *, 0) == 0 && M2C_FIELD(ecb, s32 *, 0x80) == 0) ||
            (M2C_FIELD(arg1, s32 *, 0xC) & 0x10)) {
            __OSMaskInterrupts(0x410000);
            return;
        }
        __OSUnmaskInterrupts(0x410000);
        return;
    case 1:
        if (M2C_FIELD(arg1, s32 *, 0) == 0 || (M2C_FIELD(arg1, s32 *, 0xC) & 0x10)) {
            __OSMaskInterrupts(0x80000);
            return;
        }
        __OSUnmaskInterrupts(0x80000);
        return;
    case 2:
        if (__OSGetInterruptHandler(0x19) == 0 || (M2C_FIELD(arg1, s32 *, 0xC) & 0x10)) {
            __OSMaskInterrupts(0x40);
            return;
        }
        __OSUnmaskInterrupts(0x40);
        return;
    }
}

s32 EXIImm(s32 chan,s32 *buf,s32 len,s32 type,s32 callback){
 extern u8 Ecb_804E6320[];
 s32 OSDisableInterrupts(); M2C_UNK OSRestoreInterrupts(s32); M2C_UNK __OSUnmaskInterrupts(s32);
 u8 *exi; s32 level; u32 data; s32 i;
 exi=Ecb_804E6320+(chan<<6);level=OSDisableInterrupts();
 if((M2C_FIELD(exi,volatile u32*,12)&3)||!(M2C_FIELD(exi,volatile u32*,12)&4)){OSRestoreInterrupts(level);return 0;}
 M2C_FIELD(exi,s32*,4)=callback;
 if(callback){
 volatile u32 *regs=&__EXIRegsTC[chan*5];
 regs[0x1A00]=(regs[0x1A00]&0x7F5)|8;
 __OSUnmaskInterrupts(0x200000U>>(chan*3));
 }
 M2C_FIELD(exi,volatile u32*,12)|=2;
 if(type!=0){
 data=0;for(i=0;i<len;i++)data|=((u8*)buf)[i]<<((3-i)*8);
 __EXIRegsTC[chan*5+0x1A04]=data;
 }
 M2C_FIELD(exi,s32**,20)=buf;
 M2C_FIELD(exi,s32*,16)=type!=1?len:0;
 __EXIRegsTC[chan*5+0x1A03]=(type<<2)|1|((len-1)<<4);
 OSRestoreInterrupts(level);return 1;
}

s32 EXIImmEx(s32 chan, s32 *buf, s32 len, s32 type)
{
    s32 EXIImm(s32, s32 *, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 EXISync(s32);
    s32 xlen;

    while (len != 0) {
        xlen = (len < 4) ? len : 4;
        if (EXIImm(chan, buf, xlen, type, 0) == 0) {
            return 0;
        }
        if (EXISync(chan) == 0) {
            return 0;
        }
        buf = (s32 *)((u8 *)buf + xlen);
        len -= xlen;
    }
    return 1;
}

#pragma push
s32 EXIDma(s32 chan, void *buf, s32 len, s32 type, s32 callback) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    u8 *exi;
    s32 level;
    s32 offset;
    u32 address;
    exi = Ecb_804E6320 + (chan << 6);
    level = OSDisableInterrupts();
    if ((M2C_FIELD(exi, volatile u32 *, 0xC) & 3) || !(M2C_FIELD(exi, volatile u32 *, 0xC) & 4)) {
        OSRestoreInterrupts(level);
        return 0;
    }
    M2C_FIELD(exi, s32 *, 0x4) = callback;
    if (callback != 0) {
        M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x6800) = (M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x6800) & 0x7F5) | 8;
        __OSUnmaskInterrupts(0x200000U >> (chan * 3));
    }
    M2C_FIELD(exi, volatile u32 *, 0xC) |= 1;
    offset = chan * 20;
    address = (u32)buf & ~0x1F;
    M2C_FIELD((u8 *)__EXIRegsTC + offset, volatile u32 *, 0x6804) = address;
    M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x6808) = len;
    M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x680C) = (type << 2) | 3;
    OSRestoreInterrupts(level);
    return 1;
}

#pragma opt_common_subs off
s32 EXISync(s32 channel) {
 extern u8 Ecb_804E6320[];
 s32 OSDisableInterrupts(void);
 s32 OSGetConsoleType(void);
 M2C_UNK OSRestoreInterrupts(s32);
 u32 fn_8034AC30(void);
 u8 *ecb=Ecb_804E6320+(channel<<6);
 s32 offset;
 s32 result=0;
 s32 enabled;
 offset=channel*0x14;
 while(M2C_FIELD(ecb,volatile u32*,0xC)&4) {
 if(!(M2C_FIELD((u8*)__EXIRegsTC+offset,volatile u32*,0x680C)&1)) {
 enabled=OSDisableInterrupts();
 if(M2C_FIELD(ecb,volatile u32*,0xC)&4) {
 if(M2C_FIELD(ecb,volatile u32*,0xC)&3) {
 if(M2C_FIELD(ecb,volatile u32*,0xC)&2) {
 s32 i;
 u32 data;
 u8 *dst;
 s32 len;
 len=M2C_FIELD(ecb,s32*,0x10);
 if(len) {
 dst=M2C_FIELD(ecb,u8**,0x14);
 data=M2C_FIELD((u8*)__EXIRegsTC+offset,volatile u32*,0x6810);
 for(i=0;i<len;i++) *dst++=data>>((3-i)*8);
 }
 }
 M2C_FIELD(ecb,volatile u32*,0xC)&=~3;
 }
 if(fn_8034AC30()!=255 || (OSGetConsoleType()&0xF0000000)==0x20000000 || M2C_FIELD(ecb,s32*,0x10)!=4 || (M2C_FIELD((u8*)__EXIRegsTC+offset,volatile u32*,0x6800)&0x70) || (M2C_FIELD((u8*)__EXIRegsTC+offset,volatile u32*,0x6810)!=0x01010000 && M2C_FIELD((u8*)__EXIRegsTC+offset,volatile u32*,0x6810)!=0x05070000 && M2C_FIELD((u8*)__EXIRegsTC+offset,volatile u32*,0x6810)!=0x04220001) || *(u16*)0x800030E6==0x8200) result=1;
 }
 OSRestoreInterrupts(enabled);
 break;
 }
 }
 return result;
}

#pragma pop

#pragma push
s32 fn_8030DB40(s32 arg0, s32 arg1) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void SetExiInterruptMask(s32, void *);
    u8 *exi;
    s32 prev;
    s32 level;

    exi = Ecb_804E6320 + (arg0 << 6);
    level = OSDisableInterrupts();
    prev = M2C_FIELD(exi, s32 *, 0);
    M2C_FIELD(exi, s32 *, 0) = arg1;
    if (arg0 != 2) {
        SetExiInterruptMask(arg0, exi);
    } else {
        SetExiInterruptMask(0, Ecb_804E6320);
    }
    OSRestoreInterrupts(level);
    return prev;
}

#pragma opt_propagation off
s32 __EXIProbe(s32 chan) {
extern u8 Ecb_804E6320[];
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
u64 OSGetTime(void);
u8 *exi=Ecb_804E6320+(chan<<6);
s32 level, present;
u32 status;
u32 base, offset;
u8 *regs;
u8 *cached;
s32 now;
if(chan==2) return 1;
present=1;
level=OSDisableInterrupts();
offset=chan*0x14;
base=0xCD000000;
regs=(u8 *)(base+offset);
status=M2C_FIELD(regs,volatile u32 *,0x6800);
if(!(M2C_FIELD(exi,u32 *,0xC)&8)) {
if(status&0x800) {
M2C_FIELD(regs,volatile u32 *,0x6800)=(M2C_FIELD(regs,volatile u32 *,0x6800)&0x7F5)|0x800;
M2C_FIELD(exi,s32 *,0x20)=0;
offset=chan<<2;
M2C_FIELD((u8*)__EXITimeBase+offset,s32 *,0x30C0)=0;
}
if(status&0x1000) {
{ s64 time=OSGetTime();
cached=(u8 *)0x80000000;
now=(s32)(time/((M2C_FIELD(cached,u32 *,0xF8)>>2)/1000)/100)+1;
offset=chan<<2;
regs=cached+offset;
}
if(M2C_FIELD(regs,s32 *,0x30C0)==0) M2C_FIELD(regs,s32 *,0x30C0)=now;
if(now-M2C_FIELD(regs,s32 *,0x30C0)<3) present=0;
} else {
M2C_FIELD(exi,s32 *,0x20)=0;
offset=chan<<2;
M2C_FIELD((u8*)__EXITimeBase+offset,s32 *,0x30C0)=0;
present=0;
}
} else if(!(status&0x1000) || (status&0x800)) {
M2C_FIELD(exi,s32 *,0x20)=0;
offset=chan<<2;
M2C_FIELD((u8*)__EXITimeBase+offset,s32 *,0x30C0)=0;
present=0;
}
OSRestoreInterrupts(level);
return present;
}

s32 fn_8030DD50(s32 chan, s32 callback) {
extern u8 Ecb_804E6320[];
s32 __EXIProbe(s32);
s32 EXIGetID(s32,s32,u32*);
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
M2C_UNK __OSUnmaskInterrupts(s32);
u32 id;
u8 *exi;
s32 outer;
u32 channel;
s32 result,inner;
channel=(u32)chan;
exi=Ecb_804E6320+(channel<<6);
if(__EXIProbe(channel)!=0 && M2C_FIELD(exi,s32*,0x20)==0) EXIGetID(channel,0,&id);
outer=OSDisableInterrupts();
if(M2C_FIELD(exi,s32*,0x20)==0) { OSRestoreInterrupts(outer); return 0; }
inner=OSDisableInterrupts();
if((M2C_FIELD(exi,u32*,0xC)&8) || __EXIProbe(channel)==0) {
OSRestoreInterrupts(inner); result=0;
} else {
M2C_FIELD(&__EXIRegsTC[channel * 5], volatile u32 *, 0x6800) =
(M2C_FIELD(&__EXIRegsTC[channel * 5], volatile u32 *, 0x6800) & 0x7F5) | 2;
M2C_FIELD(exi,s32*,8)=callback;
__OSUnmaskInterrupts(0x100000U>>(channel*3));
M2C_FIELD(exi,u32*,0xC)|=8;
OSRestoreInterrupts(inner); result=1;
}
OSRestoreInterrupts(outer);
return result;
}

#pragma pop

s32 fn_8030DE70(s32 arg0) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void __OSMaskInterrupts(u32);
    u8 *exi;
    s32 level;

    exi = Ecb_804E6320 + (arg0 << 6);
    level = OSDisableInterrupts();
    if (!(M2C_FIELD(exi, volatile u32 *, 0xC) & 8)) {
        OSRestoreInterrupts(level);
        return 1;
    }
    if ((M2C_FIELD(exi, volatile u32 *, 0xC) & 0x10) && M2C_FIELD(exi, s32 *, 0x18) == 0) {
        OSRestoreInterrupts(level);
        return 0;
    }
    M2C_FIELD(exi, volatile u32 *, 0xC) &= ~8;
    __OSMaskInterrupts(0x500000U >> (arg0 * 3));
    OSRestoreInterrupts(level);
    return 1;
}

#pragma push
#pragma opt_propagation off
s32 EXISelect(s32 chan, s32 dev, s32 freq) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 __EXIProbe(s32);
    void __OSMaskInterrupts(u32);
    u8 *exi;
    u32 reg;
    u8 *regs;
    u32 base;
    u32 offset;
    s32 level;

    exi = Ecb_804E6320 + (chan << 6);
    level = OSDisableInterrupts();
    if ((M2C_FIELD(exi, volatile u32 *, 0xC) & 4) ||
        (chan != 2 &&
         ((dev == 0 && !(M2C_FIELD(exi, volatile u32 *, 0xC) & 8) && (__EXIProbe(chan) == 0)) ||
          !(M2C_FIELD(exi, volatile u32 *, 0xC) & 0x10) ||
          (M2C_FIELD(exi, u32 *, 0x18) != (u32)dev)))) {
        OSRestoreInterrupts(level);
        return 0;
    }
    M2C_FIELD(exi, volatile u32 *, 0xC) |= 4;
    offset = chan * 0x14;
    base = 0xCD000000;
    regs = (u8 *)(base + offset);
    reg = M2C_FIELD(regs, volatile u32 *, 0x6800);
    reg &= 0x405;
    reg |= freq << 4;
    reg |= (1 << dev) << 7;
    M2C_FIELD(regs, volatile u32 *, 0x6800) = reg;
    if (M2C_FIELD(exi, volatile u32 *, 0xC) & 8) {
        switch (chan) {
        case 0:
            __OSMaskInterrupts(0x100000);
            break;
        case 1:
            __OSMaskInterrupts(0x20000);
            break;
        }
    }
    OSRestoreInterrupts(level);
    return 1;
}
#pragma pop

s32 EXIDeselect(s32 arg0) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    s32 __EXIProbe(s32);
    u8 *exi;
    u8 *regs;
    u32 reg;
    s32 level;

    exi = Ecb_804E6320 + (arg0 << 6);
    level = OSDisableInterrupts();
    if (!(M2C_FIELD(exi, volatile u32 *, 0xC) & 4)) {
        OSRestoreInterrupts(level);
        return 0;
    }
    M2C_FIELD(exi, volatile u32 *, 0xC) &= ~4;
    regs = (u8 *)&__EXIRegsTC[arg0 * 5];
    reg = M2C_FIELD(regs, volatile u32 *, 0x6800);
    M2C_FIELD(regs, volatile u32 *, 0x6800) = reg & 0x405;
    if (M2C_FIELD(exi, volatile u32 *, 0xC) & 8) {
        switch (arg0) {
        case 0:
            __OSUnmaskInterrupts(0x100000);
            break;
        case 1:
            __OSUnmaskInterrupts(0x20000);
            break;
        }
    }
    OSRestoreInterrupts(level);
    if (arg0 != 2 && (reg & 0x80)) {
        return __EXIProbe(arg0) != 0;
    }
    return 1;
}

void EXIIntrruptHandler(s32 arg0, void *arg1) {
    extern u8 Ecb_804E6320[];
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    u8 context[0x2C8];
    s32 chan;
    void (*callback)(s32, void *);

    chan = (arg0 - 9) / 3;
    M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x6800) =
        (M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x6800) & 0x7F5) | 2;
    callback = *(void (**)(s32, void *)) (Ecb_804E6320 + (chan << 6));
    if (callback != NULL) {
        OSClearContext(context);
        OSSetCurrentContext(context);
        callback(chan, arg1);
        OSClearContext(context);
        OSSetCurrentContext(arg1);
    }
}

void TCIntrruptHandler(s16 interrupt, void *context) {
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    void __OSMaskInterrupts(u32);
    extern u8 Ecb_804E6320[];
    u8 *exi;
    s32 chan;
    void (*callback)(s32, void *);
    u8 exceptionContext[0x2C8];
    s32 i;
    u8 *ptr;
    s32 len;
    u32 data;

    chan = (interrupt - 10) / 3;
    exi = Ecb_804E6320 + (chan << 6);
    __OSMaskInterrupts(0x80000000U >> interrupt);
    __EXIRegsTC[chan * 5 + 0x1A00] = (__EXIRegsTC[chan * 5 + 0x1A00] & 0x7F5) | 8;
    callback = M2C_FIELD(exi, void (**)(s32, void *), 4);
    if (callback != NULL) {
        M2C_FIELD(exi, u32 *, 4) = 0;
        if (M2C_FIELD(exi, volatile u32 *, 0xC) & 3) {
            if (M2C_FIELD(exi, volatile u32 *, 0xC) & 2) {
                len = M2C_FIELD(exi, s32 *, 0x10);
                if (len != 0) {
                    ptr = M2C_FIELD(exi, u8 **, 0x14);
                    data = __EXIRegsTC[chan * 5 + 0x1A04];
                    for (i = 0; i < len; i++) {
                        *ptr++ = (u8) (data >> ((3 - i) * 8));
                    }
                }
            }
            M2C_FIELD(exi, volatile u32 *, 0xC) &= ~3;
        }
        OSClearContext(exceptionContext);
        OSSetCurrentContext(exceptionContext);
        callback(chan, context);
        OSClearContext(exceptionContext);
        OSSetCurrentContext(context);
    }
}

void EXTIntrruptHandler(s16 interrupt, void *context) {
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    void __OSMaskInterrupts(u32);
    extern u8 Ecb_804E6320[];
    s32 chan;
    u8 *exi;
    void (*callback)(s32, void *);
    u8 exceptionContext[0x2C8];

    chan = (interrupt - 11) / 3;
    __OSMaskInterrupts(0x500000U >> (chan * 3));
    exi = Ecb_804E6320 + (chan << 6);
    callback = M2C_FIELD(exi, void (**)(s32, void *), 8);
    M2C_FIELD(exi, u32 *, 0xC) &= ~8;
    if (callback != NULL) {
        OSClearContext(exceptionContext);
        OSSetCurrentContext(exceptionContext);
        M2C_FIELD(exi, void (**)(s32, void *), 8) = NULL;
        callback(chan, context);
        OSClearContext(exceptionContext);
        OSSetCurrentContext(context);
    }
}

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;
void EXIInit(void) {
    s32 __EXIProbe(s32);
    s32 EXIGetID(s32, s32, u32 *);
    void __OSEnableBarnacle(s32, s32);
    void __OSMaskInterrupts(u32);
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK OSRegisterVersion(s32);
    void EXIIntrruptHandler(s32, void *);
    void TCIntrruptHandler(s16, void *);
    void EXTIntrruptHandler(s16, void *);
    extern s32 __OSInIPL;
    extern s32 IDSerialPort1_80570590;
    extern u8 Ecb_804E6320[];
    u32 id;
    u32 zero;
    volatile u32 *r;
    volatile u32 *w;

    r = (volatile u32 *)0xCD000000;
    while ((r[0x1A03] & 1) == 1 ||
           (r[0x1A08] & 1) == 1 ||
           (r[0x1A0D] & 1) == 1) {
    }
        __OSMaskInterrupts(0x7F8000);
        zero = 0;
        w = (volatile u32 *)0xCD000000;
        w[0x1A00] = zero;
        w[0x1A05] = zero;
        w[0x1A0A] = zero;
        w[0x1A00] = 0x2000;
        __OSSetInterruptHandler(9, EXIIntrruptHandler);
        __OSSetInterruptHandler(0xA, TCIntrruptHandler);
        __OSSetInterruptHandler(0xB, EXTIntrruptHandler);
        __OSSetInterruptHandler(0xC, EXIIntrruptHandler);
        __OSSetInterruptHandler(0xD, TCIntrruptHandler);
        __OSSetInterruptHandler(0xE, EXTIntrruptHandler);
        __OSSetInterruptHandler(0xF, EXIIntrruptHandler);
        __OSSetInterruptHandler(0x10, TCIntrruptHandler);
    EXIGetID(0, 2, (u32 *) &IDSerialPort1_80570590);
    if (__OSInIPL != 0) {
        *(volatile u32 *)0x800030C4 = zero;
        *(volatile u32 *)0x800030C0 = zero;
        M2C_FIELD(Ecb_804E6320, s32 *, 0x60) = zero;
        M2C_FIELD(Ecb_804E6320, s32 *, 0x20) = zero;
        __EXIProbe(0);
        __EXIProbe(1);
    } else if (EXIGetID(0, 0, &id) != 0 && id == 0x07010000) {
        __OSEnableBarnacle(1, 0);
    } else if (EXIGetID(1, 0, &id) != 0 && id == 0x07010000) {
        __OSEnableBarnacle(0, 2);
    }
    OSRegisterVersion((s32)__EXIVersion);
}
s32 EXILock(s32 arg0, s32 arg1, M2C_UNK arg2) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void SetExiInterruptMask(s32, void *);
    u8 *exi;
    u8 *p;
    s32 count;
    s32 level;
    s32 i;

    exi = Ecb_804E6320 + (arg0 << 6);
    level = OSDisableInterrupts();
    if (M2C_FIELD(exi, volatile u32 *, 0xC) & 0x10) {
        if (arg2 != 0) {
            p = exi;
            count = M2C_FIELD(exi, s32 *, 0x24);
            for (i = 0; i < count; i++) {
                if (arg1 == M2C_FIELD(p, u32 *, 0x28)) {
                    OSRestoreInterrupts(level);
                    return 0;
                }
                p += 8;
            }
            M2C_FIELD(exi + count * 8, s32 *, 0x2C) = arg2;
            M2C_FIELD(exi + M2C_FIELD(exi, s32 *, 0x24) * 8, s32 *, 0x28) = arg1;
            M2C_FIELD(exi, s32 *, 0x24) = M2C_FIELD(exi, s32 *, 0x24) + 1;
        }
        OSRestoreInterrupts(level);
        return 0;
    }
    M2C_FIELD(exi, volatile u32 *, 0xC) |= 0x10;
    M2C_FIELD(exi, s32 *, 0x18) = arg1;
    SetExiInterruptMask(arg0, exi);
    OSRestoreInterrupts(level);
    return 1;
}

s32 EXIUnlock(s32 arg0) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void SetExiInterruptMask(s32, void *);
    void *memmove(void *, void *, u32);
    u8 *exi;
    s32 level;
    s32 count;
    void (*callback)(s32, s32);

    exi = Ecb_804E6320 + (arg0 << 6);
    level = OSDisableInterrupts();
    if (!(M2C_FIELD(exi, volatile u32 *, 0xC) & 0x10)) {
        OSRestoreInterrupts(level);
        return 0;
    }
    M2C_FIELD(exi, volatile u32 *, 0xC) &= ~0x10;
    SetExiInterruptMask(arg0, exi);
    count = M2C_FIELD(exi, s32 *, 0x24);
    if (count > 0) {
        callback = M2C_FIELD(exi, void (**)(s32, s32), 0x2C);
        count = count - 1;
        M2C_FIELD(exi, s32 *, 0x24) = count;
        if (count > 0) {
            memmove(exi + 0x28, exi + 0x30, M2C_FIELD(exi, s32 *, 0x24) << 3);
        }
        callback(arg0, 0);
    }
    OSRestoreInterrupts(level);
    return 1;
}

void UnlockedHandler(s32 arg0, void *arg1) {
    s32 EXIGetID(s32, s32, u32 *);
    u32 id;

    EXIGetID(arg0, 0, &id);
}

s32 EXIGetID(s32 chan,s32 dev,u32 *id) {
extern u8 Ecb_804E6320[]; extern s32 IDSerialPort1_80570590;
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
s32 EXISelect(s32,s32,s32); s32 EXIImm(s32,s32*,s32,s32,M2C_UNK); s32 EXISync(s32);
void __OSMaskInterrupts(u32); void SetExiInterruptMask(s32,void*); void *memmove(void*,void*,u32);
void UnlockedHandler(s32,void*);s32 EXILock(s32,s32,M2C_UNK);s32 EXIDeselect(s32);s32 __EXIProbe(s32);
u32 cmd; s32 err,time; u8 *exi; s32 level;
exi=Ecb_804E6320+(chan<<6);
if(chan==0 && (u32)dev==2 && IDSerialPort1_80570590){*id=IDSerialPort1_80570590;return 1;}
if(chan<2 && dev==0){
 if(!__EXIProbe(chan))return 0;
 if(M2C_FIELD(exi,s32*,0x20)==M2C_FIELD(&__EXITimeBase[chan],s32*,0x30C0)){*id=M2C_FIELD(exi,u32*,0x1C);return M2C_FIELD(exi,s32*,0x20);}
 if(!EXIAttachInternal(chan,0))return 0;
 time=M2C_FIELD(&__EXITimeBase[chan],s32*,0x30C0);
}
level=OSDisableInterrupts();
err=!EXILock(chan,dev,(s32)((chan<2 && dev==0)?UnlockedHandler:NULL));
if(!err){
 err=!EXISelect(chan,dev,0);
 if(!err){
 cmd=0;
 err|=!EXIImm(chan,(s32*)&cmd,2,1,0);err|=!EXISync(chan);
 err|=!EXIImm(chan,(s32*)id,4,0,0);err|=!EXISync(chan);
 err|=!EXIDeselect(chan);
 }
 {
 void (*callback)(s32,s32);s32 count;s32 inner=OSDisableInterrupts();
 if(!(M2C_FIELD(exi,volatile u32*,0xC)&0x10)){OSRestoreInterrupts(inner);}
 else {
 M2C_FIELD(exi,volatile u32*,0xC)&=~0x10;
 SetExiInterruptMask(chan,exi);
 count=M2C_FIELD(exi,s32*,0x24);
 if(count>0){callback=M2C_FIELD(exi,void (**)(s32,s32),0x2C);
 count--;M2C_FIELD(exi,s32*,0x24)=count;
 if(count>0)memmove(exi+0x28,exi+0x30,M2C_FIELD(exi,s32*,0x24)<<3);
 callback(chan,0);}
 OSRestoreInterrupts(inner);
 }}
}
OSRestoreInterrupts(level);
if(chan<2 && dev==0){
 {s32 inner=OSDisableInterrupts();
 if(!(M2C_FIELD(exi,volatile u32*,0xC)&8)){OSRestoreInterrupts(inner);}
 else if((M2C_FIELD(exi,volatile u32*,0xC)&0x10) && M2C_FIELD(exi,s32*,0x18)==0){OSRestoreInterrupts(inner);}
 else{M2C_FIELD(exi,volatile u32*,0xC)&=~8;__OSMaskInterrupts(0x500000U>>(chan*3));OSRestoreInterrupts(inner);}
 }
 level=OSDisableInterrupts();
 err|=time!=M2C_FIELD(&__EXITimeBase[chan],s32*,0x30C0);
 if(!err){M2C_FIELD(exi,u32*,0x1C)=*id;M2C_FIELD(exi,s32*,0x20)=time;}
 OSRestoreInterrupts(level);
 if(err)return 0;
 return M2C_FIELD(exi,s32*,0x20);
}return !err;
}

void __OSEnableBarnacle(s32 arg0,s32 arg1);


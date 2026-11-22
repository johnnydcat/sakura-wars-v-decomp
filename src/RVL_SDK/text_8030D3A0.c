/* Functions from 0x8030D3A0 to 0x8030EC98, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_EXIAttachInternal_exi T_EXIAttachInternal_exi;
typedef struct T_SetExiInterruptMask_ecb T_SetExiInterruptMask_ecb;
typedef struct T_EXIImm_exi T_EXIImm_exi;
typedef struct T_EXIDma_exi T_EXIDma_exi;
typedef struct T_EXISync_ecb T_EXISync_ecb;
typedef struct T___EXIProbe_regs T___EXIProbe_regs;
typedef struct T___EXIProbe_exi T___EXIProbe_exi;
typedef struct T___EXIProbe_cached T___EXIProbe_cached;
typedef struct T_fn_8030DD50_exi T_fn_8030DD50_exi;
typedef struct T_fn_8030DE70_exi T_fn_8030DE70_exi;
typedef struct T_EXISelect_exi T_EXISelect_exi;
typedef struct T_EXISelect_regs T_EXISelect_regs;
typedef struct T_EXIDeselect_exi T_EXIDeselect_exi;
typedef struct T_EXIDeselect_regs T_EXIDeselect_regs;
typedef struct T_TCIntrruptHandler_exi T_TCIntrruptHandler_exi;
typedef struct T_EXTIntrruptHandler_exi T_EXTIntrruptHandler_exi;
typedef struct T_EXIGetID_exi T_EXIGetID_exi;
#define T_EXIAttachInternal_exi_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u32 fC;
struct T_EXIAttachInternal_exi { T_EXIAttachInternal_exi_MEMBERS };
#define T_SetExiInterruptMask_ecb_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
struct T_SetExiInterruptMask_ecb { T_SetExiInterruptMask_ecb_MEMBERS };
#define T_EXIImm_exi_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x4]; \
    volatile u32 fC; \
    s32 f10; \
    s32 *f14;
struct T_EXIImm_exi { T_EXIImm_exi_MEMBERS };
#define T_EXIDma_exi_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x4]; \
    volatile u32 fC;
struct T_EXIDma_exi { T_EXIDma_exi_MEMBERS };
#define T_EXISync_ecb_MEMBERS \
    u8 p0[0xC]; \
    volatile u32 fC; \
    s32 f10; \
    u8 *f14;
struct T_EXISync_ecb { T_EXISync_ecb_MEMBERS };
#define T___EXIProbe_regs_MEMBERS \
    u8 p0[0x30C0]; \
    s32 f30C0; \
    u8 p30C4[0x373C]; \
    volatile u32 f6800;
struct T___EXIProbe_regs { T___EXIProbe_regs_MEMBERS };
#define T___EXIProbe_exi_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    u8 p10[0x10]; \
    s32 f20;
struct T___EXIProbe_exi { T___EXIProbe_exi_MEMBERS };
#define T___EXIProbe_cached_MEMBERS \
    u8 p0[0xF8]; \
    u32 fF8;
struct T___EXIProbe_cached { T___EXIProbe_cached_MEMBERS };
#define T_fn_8030DD50_exi_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u32 fC; \
    u8 p10[0x10]; \
    s32 f20;
struct T_fn_8030DD50_exi { T_fn_8030DD50_exi_MEMBERS };
#define T_fn_8030DE70_exi_MEMBERS \
    u8 p0[0xC]; \
    volatile u32 fC; \
    u8 p10[0x8]; \
    s32 f18;
struct T_fn_8030DE70_exi { T_fn_8030DE70_exi_MEMBERS };
#define T_EXISelect_exi_MEMBERS \
    u8 p0[0xC]; \
    volatile u32 fC; \
    u8 p10[0x8]; \
    u32 f18;
struct T_EXISelect_exi { T_EXISelect_exi_MEMBERS };
#define T_EXISelect_regs_MEMBERS \
    u8 p0[0x6800]; \
    volatile u32 f6800;
struct T_EXISelect_regs { T_EXISelect_regs_MEMBERS };
#define T_EXIDeselect_exi_MEMBERS \
    u8 p0[0xC]; \
    volatile u32 fC;
struct T_EXIDeselect_exi { T_EXIDeselect_exi_MEMBERS };
#define T_EXIDeselect_regs_MEMBERS \
    u8 p0[0x6800]; \
    volatile u32 f6800;
struct T_EXIDeselect_regs { T_EXIDeselect_regs_MEMBERS };
#define T_TCIntrruptHandler_exi_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x4]; \
    volatile u32 fC; \
    s32 f10; \
    u8 *f14;
struct T_TCIntrruptHandler_exi { T_TCIntrruptHandler_exi_MEMBERS };
#define T_EXTIntrruptHandler_exi_MEMBERS \
    u8 p0[0xC]; \
    u32 fC;
struct T_EXTIntrruptHandler_exi { T_EXTIntrruptHandler_exi_MEMBERS };
#define T_EXIGetID_exi_MEMBERS \
    s32 f0; \
    u8 p4[0x8]; \
    volatile u32 fC; \
    u8 p10[0x8]; \
    s32 f18; \
    u32 f1C; \
    s32 f20; \
    s32 f24; \
    u32 f28;
struct T_EXIGetID_exi { T_EXIGetID_exi_MEMBERS };

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

const char* __EXIVersion = "<< RVL_SDK - EXI \trelease build: Feb 27 2009 10:02:03 (0x4302_145) >>";
static u8 Ecb[0xC0];
static s32 IDSerialPort1;
#define Ecb_804E6320 Ecb
#define IDSerialPort1_80570590 IDSerialPort1

u64 OSGetTime(void);

extern s32 DVDInitialized_805704E0;
extern s32 __DVDVersion;
extern s32 __OSInIPL;

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

typedef struct V_EXIAttachInternal_EXIRegsTC_chan_5 {
    u8 p0[0x6800];
    volatile u32 f6800;
} V_EXIAttachInternal_EXIRegsTC_chan_5;
static inline s32 EXIAttachInternal(s32 chan, s32 callback) {
    extern u8 Ecb_804E6320[];
    s32 __EXIProbe(s32);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK __OSUnmaskInterrupts(s32);
    u8 *exi = Ecb_804E6320 + (chan << 6);
    s32 enabled = OSDisableInterrupts();
    if ((((T_EXIAttachInternal_exi *)exi)->fC & 8) || !__EXIProbe(chan)) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    ((V_EXIAttachInternal_EXIRegsTC_chan_5 *)(&__EXIRegsTC[chan * 5]))->f6800 =
        (((V_EXIAttachInternal_EXIRegsTC_chan_5 *)(&__EXIRegsTC[chan * 5]))->f6800 & 0x7F5) | 2;
    ((T_EXIAttachInternal_exi *)exi)->f8 = callback;
    __OSUnmaskInterrupts(0x100000U >> (chan * 3));
    ((T_EXIAttachInternal_exi *)exi)->fC |= 8;
    OSRestoreInterrupts(enabled);
    return 1;
}

s32 EXIGetID(s32 chan,s32 dev,u32 *id);

s32 __EXIProbe(s32 chan);

void SetExiInterruptMask(s32 arg0, void *arg1) {
    void __OSMaskInterrupts(u32);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    s32 __OSGetInterruptHandler(M2C_UNK);
    extern u8 Ecb_804E6320[];
    u8 *ecb;

    ecb = Ecb_804E6320;
    switch (arg0) {
    case 0:
        if ((((T_EXIGetID_exi *)arg1)->f0 == 0 && ((T_SetExiInterruptMask_ecb *)ecb)->f80 == 0) ||
            (((s32)((T_EXIGetID_exi *)arg1)->fC) & 0x10)) {
            __OSMaskInterrupts(0x410000);
            return;
        }
        __OSUnmaskInterrupts(0x410000);
        return;
    case 1:
        if (((T_EXIGetID_exi *)arg1)->f0 == 0 || (((s32)((T_EXIGetID_exi *)arg1)->fC) & 0x10)) {
            __OSMaskInterrupts(0x80000);
            return;
        }
        __OSUnmaskInterrupts(0x80000);
        return;
    case 2:
        if (__OSGetInterruptHandler(0x19) == 0 || (((s32)((T_EXIGetID_exi *)arg1)->fC) & 0x10)) {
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
 if((((T_EXIImm_exi *)exi)->fC&3)||!(((T_EXIImm_exi *)exi)->fC&4)){OSRestoreInterrupts(level);return 0;}
 ((T_EXIImm_exi *)exi)->f4=callback;
 if(callback){
 volatile u32 *regs=&__EXIRegsTC[chan*5];
 regs[0x1A00]=(regs[0x1A00]&0x7F5)|8;
 __OSUnmaskInterrupts(0x200000U>>(chan*3));
 }
 ((T_EXIImm_exi *)exi)->fC|=2;
 if(type!=0){
 data=0;for(i=0;i<len;i++)data|=((u8*)buf)[i]<<((3-i)*8);
 __EXIRegsTC[chan*5+0x1A04]=data;
 }
 ((T_EXIImm_exi *)exi)->f14=buf;
 ((T_EXIImm_exi *)exi)->f10=type!=1?len:0;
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
typedef struct V_EXIDma_EXIRegsTC_chan_5 {
    u8 p0[0x6800];
    volatile u32 f6800;
    u8 p6804[0x4];
    volatile u32 f6808;
    volatile u32 f680C;
} V_EXIDma_EXIRegsTC_chan_5;
typedef struct V_EXIDma_EXIRegsTC_offset {
    u8 p0[0x6804];
    volatile u32 f6804;
} V_EXIDma_EXIRegsTC_offset;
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
    if ((((T_EXIDma_exi *)exi)->fC & 3) || !(((T_EXIDma_exi *)exi)->fC & 4)) {
        OSRestoreInterrupts(level);
        return 0;
    }
    ((T_EXIDma_exi *)exi)->f4 = callback;
    if (callback != 0) {
        ((V_EXIDma_EXIRegsTC_chan_5 *)(&__EXIRegsTC[chan * 5]))->f6800 = (((V_EXIDma_EXIRegsTC_chan_5 *)(&__EXIRegsTC[chan * 5]))->f6800 & 0x7F5) | 8;
        __OSUnmaskInterrupts(0x200000U >> (chan * 3));
    }
    ((T_EXIDma_exi *)exi)->fC |= 1;
    offset = chan * 20;
    address = (u32)buf & ~0x1F;
    ((V_EXIDma_EXIRegsTC_offset *)((u8 *)__EXIRegsTC + offset))->f6804 = address;
    ((V_EXIDma_EXIRegsTC_chan_5 *)(&__EXIRegsTC[chan * 5]))->f6808 = len;
    ((V_EXIDma_EXIRegsTC_chan_5 *)(&__EXIRegsTC[chan * 5]))->f680C = (type << 2) | 3;
    OSRestoreInterrupts(level);
    return 1;
}

#pragma opt_common_subs off
typedef struct V_EXISync_EXIRegsTC_offset {
    u8 p0[0x6800];
    volatile u32 f6800;
    u8 p6804[0x8];
    volatile u32 f680C;
    volatile u32 f6810;
} V_EXISync_EXIRegsTC_offset;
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
 while(((T_EXISync_ecb *)ecb)->fC&4) {
 if(!(((V_EXISync_EXIRegsTC_offset *)((u8*)__EXIRegsTC+offset))->f680C&1)) {
 enabled=OSDisableInterrupts();
 if(((T_EXISync_ecb *)ecb)->fC&4) {
 if(((T_EXISync_ecb *)ecb)->fC&3) {
 if(((T_EXISync_ecb *)ecb)->fC&2) {
 s32 i;
 u32 data;
 u8 *dst;
 s32 len;
 len=((T_EXISync_ecb *)ecb)->f10;
 if(len) {
 dst=((T_EXISync_ecb *)ecb)->f14;
 data=((V_EXISync_EXIRegsTC_offset *)((u8*)__EXIRegsTC+offset))->f6810;
 for(i=0;i<len;i++) *dst++=data>>((3-i)*8);
 }
 }
 ((T_EXISync_ecb *)ecb)->fC&=~3;
 }
 if(fn_8034AC30()!=255 || (OSGetConsoleType()&0xF0000000)==0x20000000 || ((T_EXISync_ecb *)ecb)->f10!=4 || (((V_EXISync_EXIRegsTC_offset *)((u8*)__EXIRegsTC+offset))->f6800&0x70) || (((V_EXISync_EXIRegsTC_offset *)((u8*)__EXIRegsTC+offset))->f6810!=0x01010000 && ((V_EXISync_EXIRegsTC_offset *)((u8*)__EXIRegsTC+offset))->f6810!=0x05070000 && ((V_EXISync_EXIRegsTC_offset *)((u8*)__EXIRegsTC+offset))->f6810!=0x04220001) || *(u16*)0x800030E6==0x8200) result=1;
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
    prev = ((T_EXIGetID_exi *)exi)->f0;
    ((T_EXIGetID_exi *)exi)->f0 = arg1;
    if (arg0 != 2) {
        SetExiInterruptMask(arg0, exi);
    } else {
        SetExiInterruptMask(0, Ecb_804E6320);
    }
    OSRestoreInterrupts(level);
    return prev;
}

#pragma opt_propagation off
typedef struct V___EXIProbe_EXITimeBase_offset {
    u8 p0[0x30C0];
    s32 f30C0;
} V___EXIProbe_EXITimeBase_offset;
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
status=((T___EXIProbe_regs *)regs)->f6800;
if(!(((T___EXIProbe_exi *)exi)->fC&8)) {
if(status&0x800) {
((T___EXIProbe_regs *)regs)->f6800=(((T___EXIProbe_regs *)regs)->f6800&0x7F5)|0x800;
((T___EXIProbe_exi *)exi)->f20=0;
offset=chan<<2;
((V___EXIProbe_EXITimeBase_offset *)((u8*)__EXITimeBase+offset))->f30C0=0;
}
if(status&0x1000) {
{ s64 time=OSGetTime();
cached=(u8 *)0x80000000;
now=(s32)(time/((((T___EXIProbe_cached *)cached)->fF8>>2)/1000)/100)+1;
offset=chan<<2;
regs=cached+offset;
}
if(((T___EXIProbe_regs *)regs)->f30C0==0) ((T___EXIProbe_regs *)regs)->f30C0=now;
if(now-((T___EXIProbe_regs *)regs)->f30C0<3) present=0;
} else {
((T___EXIProbe_exi *)exi)->f20=0;
offset=chan<<2;
((V___EXIProbe_EXITimeBase_offset *)((u8*)__EXITimeBase+offset))->f30C0=0;
present=0;
}
} else if(!(status&0x1000) || (status&0x800)) {
((T___EXIProbe_exi *)exi)->f20=0;
offset=chan<<2;
((V___EXIProbe_EXITimeBase_offset *)((u8*)__EXITimeBase+offset))->f30C0=0;
present=0;
}
OSRestoreInterrupts(level);
return present;
}

typedef struct V_fn_8030DD50_EXIRegsTC_channel_5 {
    u8 p0[0x6800];
    volatile u32 f6800;
} V_fn_8030DD50_EXIRegsTC_channel_5;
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
if(__EXIProbe(channel)!=0 && ((T_fn_8030DD50_exi *)exi)->f20==0) EXIGetID(channel,0,&id);
outer=OSDisableInterrupts();
if(((T_fn_8030DD50_exi *)exi)->f20==0) { OSRestoreInterrupts(outer); return 0; }
inner=OSDisableInterrupts();
if((((T_fn_8030DD50_exi *)exi)->fC&8) || __EXIProbe(channel)==0) {
OSRestoreInterrupts(inner); result=0;
} else {
((V_fn_8030DD50_EXIRegsTC_channel_5 *)(&__EXIRegsTC[channel * 5]))->f6800 =
(((V_fn_8030DD50_EXIRegsTC_channel_5 *)(&__EXIRegsTC[channel * 5]))->f6800 & 0x7F5) | 2;
((T_fn_8030DD50_exi *)exi)->f8=callback;
__OSUnmaskInterrupts(0x100000U>>(channel*3));
((T_fn_8030DD50_exi *)exi)->fC|=8;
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
    if (!(((T_fn_8030DE70_exi *)exi)->fC & 8)) {
        OSRestoreInterrupts(level);
        return 1;
    }
    if ((((T_fn_8030DE70_exi *)exi)->fC & 0x10) && ((T_fn_8030DE70_exi *)exi)->f18 == 0) {
        OSRestoreInterrupts(level);
        return 0;
    }
    ((T_fn_8030DE70_exi *)exi)->fC &= ~8;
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
    if ((((T_EXISelect_exi *)exi)->fC & 4) ||
        (chan != 2 &&
         ((dev == 0 && !(((T_EXISelect_exi *)exi)->fC & 8) && (__EXIProbe(chan) == 0)) ||
          !(((T_EXISelect_exi *)exi)->fC & 0x10) ||
          (((T_EXISelect_exi *)exi)->f18 != (u32)dev)))) {
        OSRestoreInterrupts(level);
        return 0;
    }
    ((T_EXISelect_exi *)exi)->fC |= 4;
    offset = chan * 0x14;
    base = 0xCD000000;
    regs = (u8 *)(base + offset);
    reg = ((T_EXISelect_regs *)regs)->f6800;
    reg &= 0x405;
    reg |= freq << 4;
    reg |= (1 << dev) << 7;
    ((T_EXISelect_regs *)regs)->f6800 = reg;
    if (((T_EXISelect_exi *)exi)->fC & 8) {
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
    if (!(((T_EXIDeselect_exi *)exi)->fC & 4)) {
        OSRestoreInterrupts(level);
        return 0;
    }
    ((T_EXIDeselect_exi *)exi)->fC &= ~4;
    regs = (u8 *)&__EXIRegsTC[arg0 * 5];
    reg = ((T_EXIDeselect_regs *)regs)->f6800;
    ((T_EXIDeselect_regs *)regs)->f6800 = reg & 0x405;
    if (((T_EXIDeselect_exi *)exi)->fC & 8) {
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

typedef struct V_EXIIntrruptHandler_EXIRegsTC_chan_5 {
    u8 p0[0x6800];
    volatile u32 f6800;
} V_EXIIntrruptHandler_EXIRegsTC_chan_5;
void EXIIntrruptHandler(s32 arg0, void *arg1) {
    extern u8 Ecb_804E6320[];
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    u8 context[0x2C8];
    s32 chan;
    void (*callback)(s32, void *);

    chan = (arg0 - 9) / 3;
    ((V_EXIIntrruptHandler_EXIRegsTC_chan_5 *)(&__EXIRegsTC[chan * 5]))->f6800 =
        (((V_EXIIntrruptHandler_EXIRegsTC_chan_5 *)(&__EXIRegsTC[chan * 5]))->f6800 & 0x7F5) | 2;
    callback = *(void (**)(s32, void *)) (Ecb_804E6320 + (chan << 6));
    if (callback != NULL) {
        OSClearContext(context);
        OSSetCurrentContext(context);
        callback(chan, arg1);
        OSClearContext(context);
        OSSetCurrentContext(arg1);
    }
}

typedef struct V_TCIntrruptHandler_exi {
    u8 p0[0x4];
    void (*f4)(s32, void *);
} V_TCIntrruptHandler_exi;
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
    callback = ((V_TCIntrruptHandler_exi *)exi)->f4;
    if (callback != NULL) {
        ((T_TCIntrruptHandler_exi *)exi)->f4 = 0;
        if (((T_TCIntrruptHandler_exi *)exi)->fC & 3) {
            if (((T_TCIntrruptHandler_exi *)exi)->fC & 2) {
                len = ((T_TCIntrruptHandler_exi *)exi)->f10;
                if (len != 0) {
                    ptr = ((T_TCIntrruptHandler_exi *)exi)->f14;
                    data = __EXIRegsTC[chan * 5 + 0x1A04];
                    for (i = 0; i < len; i++) {
                        *ptr++ = (u8) (data >> ((3 - i) * 8));
                    }
                }
            }
            ((T_TCIntrruptHandler_exi *)exi)->fC &= ~3;
        }
        OSClearContext(exceptionContext);
        OSSetCurrentContext(exceptionContext);
        callback(chan, context);
        OSClearContext(exceptionContext);
        OSSetCurrentContext(context);
    }
}

typedef struct V_EXTIntrruptHandler_exi {
    u8 p0[0x8];
    void (*f8)(s32, void *);
} V_EXTIntrruptHandler_exi;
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
    callback = ((V_EXTIntrruptHandler_exi *)exi)->f8;
    ((T_EXTIntrruptHandler_exi *)exi)->fC &= ~8;
    if (callback != NULL) {
        OSClearContext(exceptionContext);
        OSSetCurrentContext(exceptionContext);
        ((V_EXTIntrruptHandler_exi *)exi)->f8 = NULL;
        callback(chan, context);
        OSClearContext(exceptionContext);
        OSSetCurrentContext(context);
    }
}

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;
typedef struct V_EXIInit_Ecb_804E6320 {
    u8 p0[0x20];
    s32 f20;
    u8 p24[0x3C];
    s32 f60;
} V_EXIInit_Ecb_804E6320;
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
        ((V_EXIInit_Ecb_804E6320 *)Ecb_804E6320)->f60 = zero;
        ((V_EXIInit_Ecb_804E6320 *)Ecb_804E6320)->f20 = zero;
        __EXIProbe(0);
        __EXIProbe(1);
    } else if (EXIGetID(0, 0, &id) != 0 && id == 0x07010000) {
        __OSEnableBarnacle(1, 0);
    } else if (EXIGetID(1, 0, &id) != 0 && id == 0x07010000) {
        __OSEnableBarnacle(0, 2);
    }
    OSRegisterVersion((s32)__EXIVersion);
}
typedef struct V_EXILock_exi_count_8 {
    u8 p0[0x2C];
    s32 f2C;
} V_EXILock_exi_count_8;
typedef struct V_EXILock_exi_exi__f24_8 {
    u8 p0[0x28];
    s32 f28;
} V_EXILock_exi_exi__f24_8;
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
    if (((T_EXIGetID_exi *)exi)->fC & 0x10) {
        if (arg2 != 0) {
            p = exi;
            count = ((T_EXIGetID_exi *)exi)->f24;
            for (i = 0; i < count; i++) {
                if (arg1 == ((T_EXIGetID_exi *)p)->f28) {
                    OSRestoreInterrupts(level);
                    return 0;
                }
                p += 8;
            }
            ((V_EXILock_exi_count_8 *)(exi + count * 8))->f2C = arg2;
            ((V_EXILock_exi_exi__f24_8 *)(exi + ((T_EXIGetID_exi *)exi)->f24 * 8))->f28 = arg1;
            ((T_EXIGetID_exi *)exi)->f24 = ((T_EXIGetID_exi *)exi)->f24 + 1;
        }
        OSRestoreInterrupts(level);
        return 0;
    }
    ((T_EXIGetID_exi *)exi)->fC |= 0x10;
    ((T_EXIGetID_exi *)exi)->f18 = arg1;
    SetExiInterruptMask(arg0, exi);
    OSRestoreInterrupts(level);
    return 1;
}

typedef struct V_EXIUnlock_exi {
    u8 p0[0x2C];
    void (*f2C)(s32, s32);
} V_EXIUnlock_exi;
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
    if (!(((T_EXIGetID_exi *)exi)->fC & 0x10)) {
        OSRestoreInterrupts(level);
        return 0;
    }
    ((T_EXIGetID_exi *)exi)->fC &= ~0x10;
    SetExiInterruptMask(arg0, exi);
    count = ((T_EXIGetID_exi *)exi)->f24;
    if (count > 0) {
        callback = ((V_EXIUnlock_exi *)exi)->f2C;
        count = count - 1;
        ((T_EXIGetID_exi *)exi)->f24 = count;
        if (count > 0) {
            memmove(exi + 0x28, exi + 0x30, ((T_EXIGetID_exi *)exi)->f24 << 3);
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

typedef struct V_EXIGetID_exi {
    u8 p0[0x2C];
    void (*f2C)(s32,s32);
} V_EXIGetID_exi;
typedef struct V_EXIGetID_EXITimeBase_chan {
    u8 p0[0x30C0];
    s32 f30C0;
} V_EXIGetID_EXITimeBase_chan;
s32 EXIGetID(s32 chan,s32 dev,u32 *id) {
extern u8 Ecb_804E6320[];
extern s32 IDSerialPort1_80570590;
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
s32 EXISelect(s32,s32,s32); s32 EXIImm(s32,s32*,s32,s32,M2C_UNK); s32 EXISync(s32);
void __OSMaskInterrupts(u32); void SetExiInterruptMask(s32,void*); void *memmove(void*,void*,u32);
void UnlockedHandler(s32,void*);s32 EXILock(s32,s32,M2C_UNK);s32 EXIDeselect(s32);s32 __EXIProbe(s32);
u32 cmd; s32 err,time; u8 *exi; s32 level;
exi=Ecb_804E6320+(chan<<6);
if(chan==0 && (u32)dev==2 && IDSerialPort1_80570590){*id=IDSerialPort1_80570590;return 1;}
if(chan<2 && dev==0){
 if(!__EXIProbe(chan))return 0;
 if(((T_EXIGetID_exi *)exi)->f20==((V_EXIGetID_EXITimeBase_chan *)(&__EXITimeBase[chan]))->f30C0){*id=((T_EXIGetID_exi *)exi)->f1C;return ((T_EXIGetID_exi *)exi)->f20;}
 if(!EXIAttachInternal(chan,0))return 0;
 time=((V_EXIGetID_EXITimeBase_chan *)(&__EXITimeBase[chan]))->f30C0;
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
 if(!(((T_EXIGetID_exi *)exi)->fC&0x10)){OSRestoreInterrupts(inner);}
 else {
 ((T_EXIGetID_exi *)exi)->fC&=~0x10;
 SetExiInterruptMask(chan,exi);
 count=((T_EXIGetID_exi *)exi)->f24;
 if(count>0){callback=((V_EXIGetID_exi *)exi)->f2C;
 count--;((T_EXIGetID_exi *)exi)->f24=count;
 if(count>0)memmove(exi+0x28,exi+0x30,((T_EXIGetID_exi *)exi)->f24<<3);
 callback(chan,0);}
 OSRestoreInterrupts(inner);
 }}
}
OSRestoreInterrupts(level);
if(chan<2 && dev==0){
 {s32 inner=OSDisableInterrupts();
 if(!(((T_EXIGetID_exi *)exi)->fC&8)){OSRestoreInterrupts(inner);}
 else if((((T_EXIGetID_exi *)exi)->fC&0x10) && ((T_EXIGetID_exi *)exi)->f18==0){OSRestoreInterrupts(inner);}
 else{((T_EXIGetID_exi *)exi)->fC&=~8;__OSMaskInterrupts(0x500000U>>(chan*3));OSRestoreInterrupts(inner);}
 }
 level=OSDisableInterrupts();
 err|=time!=((V_EXIGetID_EXITimeBase_chan *)(&__EXITimeBase[chan]))->f30C0;
 if(!err){((T_EXIGetID_exi *)exi)->f1C=*id;((T_EXIGetID_exi *)exi)->f20=time;}
 OSRestoreInterrupts(level);
 if(err)return 0;
 return ((T_EXIGetID_exi *)exi)->f20;
}return !err;
}

void __OSEnableBarnacle(s32 arg0,s32 arg1);


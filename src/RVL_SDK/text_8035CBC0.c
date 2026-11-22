/* Functions from 0x8035CBC0 to 0x8035DB38, the SDK's AXVPB.c (voice parameter blocks; its .bss/.sbss start on 8-byte boundaries after AXSPB's) */
#include "common.h"
#include "cls/S8035D440.h"
/* structs of this unit (struct conversion, hgen) */
/* S8035CBD0: first parameter of fn_8035CBD0 */
#define S8035CBD0_MEMBERS \
    void *f0; \
    u8 p4[0x14]; \
    s32 f18; \
    u32 f1C; \
    s32 f20; \
    u32 *f24; \
    u8 p28[0x8]; \
    u16 f30; \
    u8 p32[0x2]; \
    u32 f34; \
    u16 f38; \
    u8 p3A[0x32]; \
    u16 f6C; \
    u8 p6E[0x60]; \
    u16 fCE; \
    u16 fD0; \
    u8 pD2[0x10]; \
    u16 fE2; \
    u8 pE4[0x6]; \
    u16 fEA; \
    u8 pEC[0x12]; \
    u16 fFE; \
    u16 f100; \
    u8 p102[0x3A]; \
    u16 f13C;
typedef struct S8035CBD0 { S8035CBD0_MEMBERS } S8035CBD0;
/* S8035D760: first parameter of fn_8035D760 */
#define S8035D760_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C; \
    u8 p20[0x10]; \
    u16 f30; \
    u16 f32;
typedef struct S8035D760 { S8035D760_MEMBERS } S8035D760;
/* S8035D820: first parameter of fn_8035D820 */
#define S8035D820_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C; \
    s32 f20; \
    u8 p24[0x14]; \
    u16 f38;
typedef struct S8035D820 { S8035D820_MEMBERS } S8035D820;
/* S8035D890: first parameter of fn_8035D890 */
#define S8035D890_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C; \
    u8 p20[0x76]; \
    u32 f96; \
    u32 f9A; \
    u32 f9E; \
    u32 fA2; \
    u32 fA6; \
    u32 fAA; \
    u32 fAE; \
    u32 fB2; \
    u32 fB6; \
    u32 fBA; \
    u32 fBE; \
    u32 fC2; \
    u32 fC6; \
    u32 fCA;
typedef struct S8035D890 { S8035D890_MEMBERS } S8035D890;
/* S8035D980: first parameter of fn_8035D980 */
#define S8035D980_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C; \
    u8 p20[0xAE]; \
    u16 fCE; \
    u16 fD0; \
    u16 fD2; \
    u16 fD4; \
    u16 fD6; \
    u16 fD8; \
    u16 fDA;
typedef struct S8035D980 { S8035D980_MEMBERS } S8035D980;
/* S8035DAE0: first parameter of fn_8035DAE0 */
#define S8035DAE0_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0xDE]; \
    s16 fFE;
typedef struct S8035DAE0 { S8035DAE0_MEMBERS } S8035DAE0;

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED

#endif

extern u32 lbl_80435928[32];
extern u32 lbl_804359A8[6];

f64 fn_802247DC(f32);

s32 OSDisableInterrupts(void);

M2C_UNK OSRestoreInterrupts(s32 arg0);

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

typedef struct AxVoice {
    struct AxVoice *next;
    struct AxVoice *prev;
    struct AxVoice *next1;
    s32 priority;
    void (*callback)(struct AxVoice *);
    u8 pad14[0xC];
    s32 unk20;
    u8 pad24[0x14];
    u16 unk38;
} AxVoice;

void DCInvalidateRange(void *arg0, u32 arg1);

M2C_UNK DCFlushRange(void *addr, s32 size);

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED

#endif
typedef struct

s32 __OSReadROM(void *arg0, s32 arg1, s32 arg2);

s32 fn_8035A580(s32 arg0);

void fn_8035A7D0(AxVoice *arg0);

s32 fn_8035B3E0(void);

void fn_8035CA60(void *arg0);

s32 fn_8035CBC0(void) {
    extern s32 lbl_80570958;
    return lbl_80570958;
}

void fn_8035CBD0(S8035CBD0 *arg0) {
M2C_UNK memcpy(void *,void *,s32);
extern s32 lbl_80570948;
extern s32 lbl_80570958;
u8 *dst,*src; u32 flags; u32 *p;
src=(u8*)arg0+0x28;
lbl_80570958++;
flags=arg0->f1C;
dst=(u8*)(lbl_80570948+arg0->f18*0x140);
if(flags==0) { M2C_FIELD(src,u16*,16)=M2C_FIELD(dst,u16*,16);
M2C_FIELD(src,u16*,106)=M2C_FIELD(dst,u16*,106);
M2C_FIELD(src,u16*,122)=M2C_FIELD(dst,u16*,122);
M2C_FIELD(src,u16*,124)=M2C_FIELD(dst,u16*,124); return; }
if(flags&0x80000000) { memcpy(dst,src,0x140); return; }
if(flags&1) { M2C_FIELD(dst,u16*,8)=M2C_FIELD(src,u16*,8);
M2C_FIELD(dst,u16*,10)=M2C_FIELD(src,u16*,10); }
if(flags&2) { M2C_FIELD(dst,u32*,12)=M2C_FIELD(src,u32*,12); }
if(flags&4) { M2C_FIELD(dst,u16*,16)=M2C_FIELD(src,u16*,16); } else { M2C_FIELD(src,u16*,16)=M2C_FIELD(dst,u16*,16); }
if(flags&8) { M2C_FIELD(dst,u16*,18)=M2C_FIELD(src,u16*,18); }
if(flags&0x10) memcpy(dst+0x14,src+0x14,0x30);
if(flags&0x40) { M2C_FIELD(dst,u16*,78)=M2C_FIELD(src,u16*,78);
M2C_FIELD(dst,u16*,80)=M2C_FIELD(src,u16*,80); } else if(flags&0x20) {
M2C_FIELD(dst,u16*,68)=M2C_FIELD(src,u16*,68);
M2C_FIELD(dst,u16*,70)=M2C_FIELD(src,u16*,70);
M2C_FIELD(dst,u16*,72)=M2C_FIELD(src,u16*,72);
M2C_FIELD(dst,u16*,74)=M2C_FIELD(src,u16*,74);
M2C_FIELD(dst,u16*,76)=M2C_FIELD(src,u16*,76);
M2C_FIELD(dst,u16*,78)=M2C_FIELD(src,u16*,78);
M2C_FIELD(dst,u16*,80)=M2C_FIELD(src,u16*,80);
p=arg0->f24;
p[0]=0;
p[1]=0;
p[2]=0;
p[3]=0;
p[4]=0;
p[5]=0;
p[6]=0;
p[7]=0;
p[8]=0;
p[9]=0;
p[10]=0;
p[11]=0;
p[12]=0;
p[13]=0;
p[14]=0;
p[15]=0;
}
if(flags&0x80) memcpy(dst+0x52,src+0x52,0x18);
if(flags&0x200) { M2C_FIELD(src,u16*,106)=M2C_FIELD(dst,u16*,106); M2C_FIELD(dst,s16*,108)=M2C_FIELD(src,s16*,108); }
else if(flags&0x100) { M2C_FIELD(dst,u16*,106)=M2C_FIELD(src,u16*,106); M2C_FIELD(dst,s16*,108)=M2C_FIELD(src,s16*,108); }
if(flags&0x7800) {
if(flags&0x800) { M2C_FIELD(dst,u16*,110)=M2C_FIELD(src,u16*,110); }
if(flags&0x1000) { M2C_FIELD(dst,u32*,114)=M2C_FIELD(src,u32*,114); }
if(flags&0x2000) { M2C_FIELD(dst,u32*,118)=M2C_FIELD(src,u32*,118); }
if(flags&0x4000) { M2C_FIELD(dst,u32*,122)=M2C_FIELD(src,u32*,122); } else { M2C_FIELD(src,u32*,122)=M2C_FIELD(dst,u32*,122); }
} else if(flags&0x400) { M2C_FIELD(dst,u32*,110)=M2C_FIELD(src,u32*,110);
M2C_FIELD(dst,u32*,114)=M2C_FIELD(src,u32*,114);
M2C_FIELD(dst,u32*,118)=M2C_FIELD(src,u32*,118);
M2C_FIELD(dst,u32*,122)=M2C_FIELD(src,u32*,122); }
else { M2C_FIELD(src,u16*,122)=M2C_FIELD(dst,u16*,122);
M2C_FIELD(src,u16*,124)=M2C_FIELD(dst,u16*,124); }
if(flags&0x8000) { M2C_FIELD(dst,u32*,126)=M2C_FIELD(src,u32*,126);
M2C_FIELD(dst,u32*,130)=M2C_FIELD(src,u32*,130);
M2C_FIELD(dst,u32*,134)=M2C_FIELD(src,u32*,134);
M2C_FIELD(dst,u32*,138)=M2C_FIELD(src,u32*,138);
M2C_FIELD(dst,u32*,142)=M2C_FIELD(src,u32*,142);
M2C_FIELD(dst,u32*,146)=M2C_FIELD(src,u32*,146);
M2C_FIELD(dst,u32*,150)=M2C_FIELD(src,u32*,150);
M2C_FIELD(dst,u32*,154)=M2C_FIELD(src,u32*,154);
M2C_FIELD(dst,u32*,158)=M2C_FIELD(src,u32*,158);
M2C_FIELD(dst,u32*,162)=M2C_FIELD(src,u32*,162); }
if(flags&0x20000) { M2C_FIELD(dst,u16*,166)=M2C_FIELD(src,u16*,166);
M2C_FIELD(dst,u16*,168)=M2C_FIELD(src,u16*,168); } else if(flags&0x10000) { M2C_FIELD(dst,u16*,166)=M2C_FIELD(src,u16*,166);
M2C_FIELD(dst,u16*,168)=M2C_FIELD(src,u16*,168);
M2C_FIELD(dst,u16*,170)=M2C_FIELD(src,u16*,170);
M2C_FIELD(dst,u16*,172)=M2C_FIELD(src,u16*,172);
M2C_FIELD(dst,u16*,174)=M2C_FIELD(src,u16*,174);
M2C_FIELD(dst,u16*,176)=M2C_FIELD(src,u16*,176);
M2C_FIELD(dst,u16*,178)=M2C_FIELD(src,u16*,178); }
if(flags&0x40000) { M2C_FIELD(dst,u16*,180)=M2C_FIELD(src,u16*,180);
M2C_FIELD(dst,u16*,182)=M2C_FIELD(src,u16*,182);
M2C_FIELD(dst,u16*,184)=M2C_FIELD(src,u16*,184); }
if(flags&0x100000) { M2C_FIELD(dst,u16*,190)=M2C_FIELD(src,u16*,190);
M2C_FIELD(dst,u16*,192)=M2C_FIELD(src,u16*,192); } else if(flags&0x80000) { M2C_FIELD(dst,u16*,186)=M2C_FIELD(src,u16*,186);
M2C_FIELD(dst,u16*,188)=M2C_FIELD(src,u16*,188);
M2C_FIELD(dst,u16*,190)=M2C_FIELD(src,u16*,190);
M2C_FIELD(dst,u16*,192)=M2C_FIELD(src,u16*,192); }
if(flags&0x400000) { M2C_FIELD(dst,u16*,204)=M2C_FIELD(src,u16*,204);
M2C_FIELD(dst,u16*,206)=M2C_FIELD(src,u16*,206);
M2C_FIELD(dst,u16*,208)=M2C_FIELD(src,u16*,208);
M2C_FIELD(dst,u16*,210)=M2C_FIELD(src,u16*,210);
M2C_FIELD(dst,u16*,212)=M2C_FIELD(src,u16*,212); } else if(flags&0x200000) { M2C_FIELD(dst,u16*,194)=M2C_FIELD(src,u16*,194);
M2C_FIELD(dst,u16*,196)=M2C_FIELD(src,u16*,196);
M2C_FIELD(dst,u16*,198)=M2C_FIELD(src,u16*,198);
M2C_FIELD(dst,u16*,200)=M2C_FIELD(src,u16*,200);
M2C_FIELD(dst,u16*,202)=M2C_FIELD(src,u16*,202);
M2C_FIELD(dst,u16*,204)=M2C_FIELD(src,u16*,204);
M2C_FIELD(dst,u16*,206)=M2C_FIELD(src,u16*,206);
M2C_FIELD(dst,u16*,208)=M2C_FIELD(src,u16*,208);
M2C_FIELD(dst,u16*,210)=M2C_FIELD(src,u16*,210);
M2C_FIELD(dst,u16*,212)=M2C_FIELD(src,u16*,212); }
if(flags&0x800000) { M2C_FIELD(dst,u16*,214)=M2C_FIELD(src,u16*,214); }
if(flags&0x1000000) { M2C_FIELD(dst,u16*,216)=M2C_FIELD(src,u16*,216); }
if(flags&0x2000000) memcpy(dst+0xda,src+0xda,0x20);
if(flags&0x4000000) memcpy(dst+0xfa,src+0xfa,0x10);
if(flags&0x8000000) memcpy(dst+0x10a,src+0x10a,0xa);
if(flags&0x20000000) { M2C_FIELD(dst,u16*,280)=M2C_FIELD(src,u16*,280);
M2C_FIELD(dst,u16*,282)=M2C_FIELD(src,u16*,282); return; }
if(flags&0x40000000) { M2C_FIELD(dst,u16*,286)=M2C_FIELD(src,u16*,286);
M2C_FIELD(dst,u16*,288)=M2C_FIELD(src,u16*,288);
M2C_FIELD(dst,u16*,290)=M2C_FIELD(src,u16*,290);
M2C_FIELD(dst,u16*,292)=M2C_FIELD(src,u16*,292);
M2C_FIELD(dst,u16*,294)=M2C_FIELD(src,u16*,294); return; }
if(flags&0x10000000) { M2C_FIELD(dst,u16*,276)=M2C_FIELD(src,u16*,276);
M2C_FIELD(dst,u16*,278)=M2C_FIELD(src,u16*,278);
M2C_FIELD(dst,u16*,280)=M2C_FIELD(src,u16*,280);
M2C_FIELD(dst,u16*,282)=M2C_FIELD(src,u16*,282);
M2C_FIELD(dst,u16*,284)=M2C_FIELD(src,u16*,284);
M2C_FIELD(dst,u16*,286)=M2C_FIELD(src,u16*,286);
M2C_FIELD(dst,u16*,288)=M2C_FIELD(src,u16*,288);
M2C_FIELD(dst,u16*,290)=M2C_FIELD(src,u16*,290);
M2C_FIELD(dst,u16*,292)=M2C_FIELD(src,u16*,292);
M2C_FIELD(dst,u16*,294)=M2C_FIELD(src,u16*,294); }
}

#pragma global_optimizer off

void fn_8035D120(s32 arg0) {
extern s32 lbl_80570948;
extern s32 lbl_8057094C;
extern s32 lbl_80570954;
extern s32 lbl_80570958;
extern s32 lbl_8057095C;
extern s32 lbl_80570960;
void fn_8035CBD0(S8035CBD0 *);
M2C_UNK DCFlushRange(void*,s32);
void DCInvalidateRange(void*,u32);
u32 cycles;
s32 priority;
void *voice,*other,*p;
u16 mode;
u32 extra,ratio,flags;
u16 flags2,mode2;
u32 initial,total,costA,costB,costC;
lbl_80570958=0;
DCInvalidateRange((void*)lbl_80570948,lbl_80570954*0x140);
DCInvalidateRange((void*)lbl_8057094C,lbl_80570954<<6);
initial=fn_8035B3E0();initial+=lbl_80570954*0x258;
total=initial+arg0;
cycles=total+0x20;
priority=31;
do{
voice=(void*)fn_8035A580(priority);
while(voice){
if(M2C_FIELD(voice,u16*,0x6C)==1)cycles+=0x81;
if(M2C_FIELD(voice,s32*,0x20))fn_8035CA60((void*)(lbl_80570948+M2C_FIELD(voice,s32*,0x18)*0x140));
if(M2C_FIELD(voice,u16*,0x38)==1){
cycles+=0x183;
if(M2C_FIELD(voice,u16*,0xE2))cycles+=0x135;
if(M2C_FIELD(voice,u16*,0xEA))cycles+=0x400;
if(M2C_FIELD(voice,u16*,0x6C)==1)cycles+=0x1B;
mode=M2C_FIELD(voice,u16*,0x30);
ratio=((u32)M2C_FIELD(voice,u16*,0xCE)<<16)|M2C_FIELD(voice,u16*,0xD0);
if(mode==0)extra=(((ratio<<9)+0x8000)>>16)+0x619;
else {extra=0x25D;if(mode==1)extra=(((ratio<<9)+0x8000)>>16)+0x5BA;}
cycles+=extra;
flags=M2C_FIELD(voice,u32*,0x34);
cycles=cycles+lbl_80435928[(flags>>26)&31]+(lbl_80435928[(flags>>21)&31]+(lbl_80435928[flags&31]+lbl_80435928[(flags>>16)&31]));
if(M2C_FIELD(voice,u16*,0xFE)==1){
cycles+=0x265;
mode2=M2C_FIELD(voice,u16*,0x13C);
if(mode2==1)cycles+=0x76;else if(mode2==2)cycles+=0x342;
flags2=M2C_FIELD(voice,u16*,0x100);
costA=lbl_804359A8[(flags2>>14)&3];costB=lbl_804359A8[(flags2>>12)&3];costC=lbl_804359A8[(flags2>>10)&3];
cycles=((costA+costB)+(cycles+costC))+(lbl_804359A8[(flags2>>8)&3]+lbl_804359A8[(flags2>>6)&3]+(lbl_804359A8[(flags2>>4)&3]+(lbl_804359A8[flags2&3]+lbl_804359A8[(flags2>>2)&3])));
}
if((u32)lbl_80570960>cycles)fn_8035CBD0(voice);
else{
other=(void*)(lbl_80570948+M2C_FIELD(voice,s32*,0x18)*0x140);
if(M2C_FIELD(other,u16*,0x10)==1)fn_8035CA60(other);
M2C_FIELD(voice,u16*,0x38)=0;M2C_FIELD(other,u16*,0x10)=0;fn_8035A7D0((AxVoice*)voice);
}
}else fn_8035CBD0(voice);
M2C_FIELD(voice,s32*,0x1C)=0;M2C_FIELD(voice,s32*,0x20)=0;
voice=M2C_FIELD(voice,void**,0);
}
}while(--priority);
lbl_8057095C=cycles;
p=(void*)fn_8035A580(0);
while(p){
if(M2C_FIELD(p,s32*,0x20))fn_8035CA60((void*)(lbl_80570948+M2C_FIELD(p,s32*,0x18)*0x140));
M2C_FIELD(p,s32*,0x20)=0;
M2C_FIELD(lbl_80570948+M2C_FIELD(p,s32*,0x18)*0x140,u16*,0x10)=0;
p=M2C_FIELD(p,void**,0);
}
DCFlushRange((void*)lbl_80570948,lbl_80570954*0x140);
DCFlushRange((void*)lbl_8057094C,lbl_80570954<<6);
}
#pragma global_optimizer reset

s32 fn_8035D430(void) {
    extern s32 lbl_80570948;
    return lbl_80570948;
}

void fn_8035D440(S8035D440 *arg0) {
    arg0->f38 = 0;
    arg0->f6C = 0;
    arg0->f1C = 0x18A80024;
    arg0->fE2 = 0;
    arg0->fEA = 0;
    arg0->fFE = 0;
    arg0->f13C = 0;
    arg0->f132 = 0;
    arg0->f134 = 0;
    arg0->f136 = 0;
    arg0->f138 = 0;
    arg0->f13A = 0;
}

void fn_8035D480(void) {
    extern u8 lbl_804FB700[0x7800];
    extern u8 lbl_80502F00[0x1800];
    extern u8 lbl_80504700[0x8700];
    extern s32 lbl_80570948;
    extern s32 lbl_8057094C;
    extern s32 lbl_80570950;
    extern s32 lbl_80570954;
    void fn_8035D4B0(void);

    lbl_80570954 = 0x60;
    lbl_80570948 = (s32)lbl_804FB700;
    lbl_8057094C = (s32)lbl_80502F00;
    lbl_80570950 = (s32)lbl_80504700;
    fn_8035D4B0();
}

void fn_8035D4B0(void);

void fn_8035D4B0(void) {
extern s32 lbl_80570948;
extern s32 lbl_8057094C;
extern s32 lbl_80570950;
extern s32 lbl_80570954;
extern s32 lbl_8057095C;
extern s32 lbl_80570960;
M2C_UNK DCFlushRange(void *,s32);
u32 n;
u32 *p;
u32 offA,offB,offC;
u8 *voice,*a,*b;
u32 addr,high;
u32 i;
lbl_80570960=*(u32*)0x800000F8/667;
lbl_8057095C=0;
p=(u32*)lbl_80570948;
for(n=lbl_80570954*0x50;n!=0;n--) *p++=0;
p=(u32*)lbl_8057094C;
for(n=lbl_80570954*0x10;n!=0;n--) *p++=0;
p=(u32*)lbl_80570950;
for(n=lbl_80570954*0x5A;n!=0;n--) *p++=0;
for(i=0,offA=0,offB=0,offC=0;i<(u32)lbl_80570954;offA+=0x140,offB+=0x40,offC+=0x168,i++){
a=(u8*)(lbl_80570948+offA);
b=(u8*)(lbl_8057094C+offB);
voice=(u8*)(lbl_80570950+offC);
M2C_FIELD(voice,u32 *,0x18)=i;
M2C_FIELD(voice,void **,0x24)=b;
M2C_FIELD(voice,u16 *,0x38)=0;
M2C_FIELD(voice,u16 *,0x6C)=0;
M2C_FIELD(voice,u32 *,0x1C)=0x18A80024;
M2C_FIELD(voice,u16 *,226)=0;
M2C_FIELD(voice,u16 *,234)=0;
M2C_FIELD(voice,u16 *,254)=0;
M2C_FIELD(voice,u16 *,316)=0;
M2C_FIELD(voice,u16 *,306)=0;
M2C_FIELD(voice,u16 *,308)=0;
M2C_FIELD(voice,u16 *,310)=0;
M2C_FIELD(voice,u16 *,312)=0;
M2C_FIELD(voice,u16 *,314)=0;
if(i==(u32)lbl_80570954-1){
M2C_FIELD(a,u16 *,2)=0;M2C_FIELD(a,u16 *,0)=0;M2C_FIELD(voice,u16 *,0x2A)=0;M2C_FIELD(voice,u16 *,0x28)=0;
}else{
addr=(u32)(a+0x140);
high=addr>>16;
M2C_FIELD(voice,u16 *,0x28)=high;
M2C_FIELD(voice,u16 *,0x2A)=addr;
M2C_FIELD(a,u16 *,0)=high;
M2C_FIELD(a,u16 *,2)=addr;
}
M2C_FIELD(voice,u16 *,0x2C)=(u32)a>>16;
M2C_FIELD(voice,u16 *,0x2E)=(u32)a;
M2C_FIELD(a,u16 *,4)=(u32)a>>16;
M2C_FIELD(a,u16 *,6)=(u32)a;
M2C_FIELD(voice,u16 *,0x6E)=(u32)b>>16;
M2C_FIELD(voice,u16 *,0x70)=(u32)b;
M2C_FIELD(a,u16 *,0x46)=(u32)b>>16;
M2C_FIELD(a,u16 *,0x48)=(u32)b;
M2C_FIELD(voice,u32 *,0xC)=1;
fn_8035A7B0((AxVoice*)voice);
}
DCFlushRange((void*)lbl_80570948,lbl_80570954*0x140);
}

void fn_8035D740(void) {
    extern s32 lbl_8057094C;
    extern s32 lbl_80570948;
    extern s32 lbl_80570954;
    extern s32 lbl_80570950;
    lbl_80570948 = 0;
    lbl_8057094C = 0;
    lbl_80570950 = 0;
    lbl_80570954 = 0;
}

void fn_8035D760(S8035D760 *arg0, u32 arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;

    level = OSDisableInterrupts();
    switch (arg1) {
    case 0:
        arg0->f30 = 2;
        break;
    case 1:
        arg0->f30 = 1;
        break;
    case 2:
        arg0->f30 = 0;
        arg0->f32 = 0;
        break;
    case 3:
        arg0->f30 = 0;
        arg0->f32 = 1;
        break;
    case 4:
        arg0->f30 = 0;
        arg0->f32 = 2;
        break;
    }
    arg0->f1C |= 1;
    OSRestoreInterrupts(level);
}

void fn_8035D820(S8035D820 *arg0, u16 arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;

    level = OSDisableInterrupts();
    if (arg0->f38 == arg1) {
        OSRestoreInterrupts(level);
        return;
    }
    arg0->f38 = arg1;
    arg0->f1C |= 4;
    if (arg1 == 0) {
        arg0->f20 = 1;
    }
    OSRestoreInterrupts(level);
}

void fn_8035D890(void *arg0, void *arg1) {
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    s32 enabled;

    enabled = OSDisableInterrupts();
    M2C_FIELD(arg0, u32 *, 0x96) = M2C_FIELD(arg1, u32 *, 0);
    M2C_FIELD(arg0, u32 *, 0x9A) = M2C_FIELD(arg1, u32 *, 4);
    M2C_FIELD(arg0, u32 *, 0x9E) = M2C_FIELD(arg1, u32 *, 8);
    M2C_FIELD(arg0, u32 *, 0xA2) = M2C_FIELD(arg1, u32 *, 0xC);
    switch (M2C_FIELD(arg1, u16 *, 2)) {
    case 10:
        M2C_FIELD(arg0, u32 *, 0xA6) = 0;
        M2C_FIELD(arg0, u32 *, 0xAA) = 0;
        M2C_FIELD(arg0, u32 *, 0xAE) = 0;
        M2C_FIELD(arg0, u32 *, 0xB2) = 0;
        M2C_FIELD(arg0, u32 *, 0xB6) = 0;
        M2C_FIELD(arg0, u32 *, 0xBA) = 0;
        M2C_FIELD(arg0, u32 *, 0xBE) = 0;
        M2C_FIELD(arg0, u32 *, 0xC2) = 0;
        M2C_FIELD(arg0, u32 *, 0xC6) = 0x08000000;
        M2C_FIELD(arg0, u32 *, 0xCA) = 0;
        break;
    case 25:
        M2C_FIELD(arg0, u32 *, 0xA6) = 0;
        M2C_FIELD(arg0, u32 *, 0xAA) = 0;
        M2C_FIELD(arg0, u32 *, 0xAE) = 0;
        M2C_FIELD(arg0, u32 *, 0xB2) = 0;
        M2C_FIELD(arg0, u32 *, 0xB6) = 0;
        M2C_FIELD(arg0, u32 *, 0xBA) = 0;
        M2C_FIELD(arg0, u32 *, 0xBE) = 0;
        M2C_FIELD(arg0, u32 *, 0xC2) = 0;
        M2C_FIELD(arg0, u32 *, 0xC6) = 0x01000000;
        M2C_FIELD(arg0, u32 *, 0xCA) = 0;
        break;
    }
    M2C_FIELD(arg0, u32 *, 0x1C) = (M2C_FIELD(arg0, u32 *, 0x1C) & ~0x7800) | 0x8400;
    OSRestoreInterrupts(enabled);
}

void fn_8035D980(S8035D980 *arg0, u16 *arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;

    level = OSDisableInterrupts();
    arg0->fCE = arg1[0];
    arg0->fD0 = arg1[1];
    arg0->fD2 = arg1[2];
    arg0->fD4 = arg1[3];
    arg0->fD6 = arg1[4];
    arg0->fD8 = arg1[5];
    arg0->fDA = arg1[6];
    arg0->f1C = (arg0->f1C & ~0x20000) | 0x10000;
    OSRestoreInterrupts(level);
}

#pragma fp_contract off

void fn_8035DA10(u32 arg0, s16 *arg1, s16 *arg2) {
    f64 fn_80224028(f32);
    f64 fn_802247DC(f32);

    f32 temp_f2;
    f32 temp_f31;
    s16 temp_r0;

    temp_f31 = 2.0f - (f32) fn_80224028((6.28318548f * (f32) arg0) / 32000.0f);
    temp_f2 = -((f32) fn_802247DC((temp_f31 * temp_f31) - 1.0f) - temp_f31);
    temp_r0 = (s16) (32768.0f * temp_f2);
    *arg2 = temp_r0;
    *arg1 = 0x7FFF - (u16) temp_r0;
}

void fn_8035DAD0(s32 arg0) {
    extern s32 lbl_80570960;
    lbl_80570960 = arg0;
}

void fn_8035DAE0(S8035DAE0 *arg0, s16 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;

    level = OSDisableInterrupts();
    arg0->fFE = arg1;
    arg0->f1C |= 0x800000;
    OSRestoreInterrupts(level);
}

s32 fn_8035DB30(void) {
    extern s32 lbl_80570954;
    return lbl_80570954;
}

#pragma force_active on
u8 lbl_804FB700[0x7800] = {0};  /* 0x804FB700 */
u8 lbl_80502F00[0x1800] = {0};  /* 0x80502F00 */
u8 lbl_80504700[0x8700] = {0};  /* 0x80504700 */

s32 lbl_80570948 = 0;  /* 0x80570948 */
s32 lbl_8057094C = 0;  /* 0x8057094C */
s32 lbl_80570950 = 0;  /* 0x80570950 */
s32 lbl_80570954 = 0;  /* 0x80570954 */
s32 lbl_80570958 = 0;  /* 0x80570958 */
s32 lbl_8057095C = 0;  /* 0x8057095C */
s32 lbl_80570960 = 0;  /* 0x80570960 */

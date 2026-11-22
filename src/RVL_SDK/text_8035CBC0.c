/* Functions from 0x8035CBC0 to 0x8035DB38, the SDK's AXVPB.c (voice parameter blocks; its .bss/.sbss start on 8-byte boundaries after AXSPB's) */
#include "common.h"
#include "cls/S8035D440.h"
#include "cls/S8035CA60.h"
/* structs of this unit (struct conversion, hgen) */
/* S8035CBD0: first parameter of fn_8035CBD0, fn_8035D760, fn_8035D820, fn_8035D980 */
#define S8035CBD0_MEMBERS \
    struct S8035CBD0 *f0; \
    u8 p4[0x14]; \
    s32 f18; \
    u32 f1C; \
    s32 f20; \
    u32 *f24; \
    u8 p28[0x8]; \
    u16 f30; \
    u16 f32; \
    u32 f34; \
    u16 f38; \
    u8 p3A[0x32]; \
    u16 f6C; \
    u8 p6E[0x60]; \
    u16 fCE; \
    u16 fD0; \
    u16 fD2; \
    u16 fD4; \
    u16 fD6; \
    u16 fD8; \
    u16 fDA; \
    u8 pDC[0x6]; \
    u16 fE2; \
    u8 pE4[0x6]; \
    u16 fEA; \
    u8 pEC[0x12]; \
    u16 fFE; \
    u16 f100; \
    u8 p102[0x3A]; \
    u16 f13C;
typedef struct S8035CBD0 { S8035CBD0_MEMBERS } S8035CBD0;
/* S8035DAE0: first parameter of fn_8035DAE0 */
#define S8035DAE0_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0xDE]; \
    s16 fFE;
typedef struct S8035DAE0 { S8035DAE0_MEMBERS } S8035DAE0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035CBD0_src T_fn_8035CBD0_src;
typedef struct T_fn_8035CBD0_dst T_fn_8035CBD0_dst;
typedef struct T_fn_8035D120_p T_fn_8035D120_p;
typedef struct T_fn_8035D4B0_voice T_fn_8035D4B0_voice;
typedef struct T_fn_8035D4B0_a T_fn_8035D4B0_a;
typedef struct T_fn_8035D890_arg0 T_fn_8035D890_arg0;
typedef struct T_fn_8035D890_arg1 T_fn_8035D890_arg1;
#define T_fn_8035CBD0_src_MEMBERS \
    u8 p0[0x8]; \
    u16 f8; \
    u16 fA; \
    u32 fC; \
    u16 f10; \
    u16 f12; \
    u8 p14[0x30]; \
    u16 f44; \
    u16 f46; \
    u16 f48; \
    u16 f4A; \
    u16 f4C; \
    u16 f4E; \
    u16 f50; \
    u8 p52[0x18]; \
    u16 f6A; \
    s16 f6C; \
    u16 f6E; \
    u8 p70[0xC]; \
    u16 f7C; \
    u8 p7E[0x28]; \
    u16 fA6; \
    u16 fA8; \
    u16 fAA; \
    u16 fAC; \
    u16 fAE; \
    u16 fB0; \
    u16 fB2; \
    u16 fB4; \
    u16 fB6; \
    u16 fB8; \
    u16 fBA; \
    u16 fBC; \
    u16 fBE; \
    u16 fC0; \
    u16 fC2; \
    u16 fC4; \
    u16 fC6; \
    u16 fC8; \
    u16 fCA; \
    u16 fCC; \
    u16 fCE; \
    u16 fD0; \
    u16 fD2; \
    u16 fD4; \
    u16 fD6; \
    u16 fD8; \
    u8 pDA[0x3A]; \
    u16 f114; \
    u16 f116; \
    u16 f118; \
    u16 f11A; \
    u16 f11C; \
    u16 f11E; \
    u16 f120; \
    u16 f122; \
    u16 f124; \
    u16 f126;
struct T_fn_8035CBD0_src { T_fn_8035CBD0_src_MEMBERS };
#define T_fn_8035CBD0_dst_MEMBERS \
    u8 p0[0x8]; \
    u16 f8; \
    u16 fA; \
    u32 fC; \
    u16 f10; \
    u16 f12; \
    u8 p14[0x30]; \
    u16 f44; \
    u16 f46; \
    u16 f48; \
    u16 f4A; \
    u16 f4C; \
    u16 f4E; \
    u16 f50; \
    u8 p52[0x18]; \
    u16 f6A; \
    s16 f6C; \
    u16 f6E; \
    u8 p70[0xC]; \
    u16 f7C; \
    u8 p7E[0x28]; \
    u16 fA6; \
    u16 fA8; \
    u16 fAA; \
    u16 fAC; \
    u16 fAE; \
    u16 fB0; \
    u16 fB2; \
    u16 fB4; \
    u16 fB6; \
    u16 fB8; \
    u16 fBA; \
    u16 fBC; \
    u16 fBE; \
    u16 fC0; \
    u16 fC2; \
    u16 fC4; \
    u16 fC6; \
    u16 fC8; \
    u16 fCA; \
    u16 fCC; \
    u16 fCE; \
    u16 fD0; \
    u16 fD2; \
    u16 fD4; \
    u16 fD6; \
    u16 fD8; \
    u8 pDA[0x3A]; \
    u16 f114; \
    u16 f116; \
    u16 f118; \
    u16 f11A; \
    u16 f11C; \
    u16 f11E; \
    u16 f120; \
    u16 f122; \
    u16 f124; \
    u16 f126;
struct T_fn_8035CBD0_dst { T_fn_8035CBD0_dst_MEMBERS };
#define T_fn_8035D120_p_MEMBERS \
    struct T_fn_8035D120_p *f0; \
    u8 p4[0x14]; \
    s32 f18; \
    u8 p1C[0x4]; \
    s32 f20;
struct T_fn_8035D120_p { T_fn_8035D120_p_MEMBERS };
#define T_fn_8035D4B0_voice_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    u8 p10[0x8]; \
    u32 f18; \
    u32 f1C; \
    u8 p20[0x4]; \
    void *f24; \
    u16 f28; \
    u16 f2A; \
    u16 f2C; \
    u16 f2E; \
    u8 p30[0x8]; \
    u16 f38; \
    u8 p3A[0x32]; \
    u16 f6C; \
    u16 f6E; \
    u16 f70; \
    u8 p72[0x70]; \
    u16 fE2; \
    u8 pE4[0x6]; \
    u16 fEA; \
    u8 pEC[0x12]; \
    u16 fFE; \
    u8 p100[0x32]; \
    u16 f132; \
    u16 f134; \
    u16 f136; \
    u16 f138; \
    u16 f13A; \
    u16 f13C;
struct T_fn_8035D4B0_voice { T_fn_8035D4B0_voice_MEMBERS };
#define T_fn_8035D4B0_a_MEMBERS \
    u16 f0; \
    u16 f2; \
    u16 f4; \
    u16 f6; \
    u8 p8[0x3E]; \
    u16 f46; \
    u16 f48;
struct T_fn_8035D4B0_a { T_fn_8035D4B0_a_MEMBERS };
#define T_fn_8035D890_arg0_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C;
struct T_fn_8035D890_arg0 { T_fn_8035D890_arg0_MEMBERS };
#define T_fn_8035D890_arg1_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
struct T_fn_8035D890_arg1 { T_fn_8035D890_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035CBD0_src_2 T_fn_8035CBD0_src_2;
typedef struct T_fn_8035CBD0_dst_2 T_fn_8035CBD0_dst_2;
#define T_fn_8035CBD0_src_2_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_src_2 { T_fn_8035CBD0_src_2_MEMBERS };
#define T_fn_8035CBD0_dst_2_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_dst_2 { T_fn_8035CBD0_dst_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035CBD0_src_3 T_fn_8035CBD0_src_3;
typedef struct T_fn_8035CBD0_dst_3 T_fn_8035CBD0_dst_3;
#define T_fn_8035CBD0_src_3_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_src_3 { T_fn_8035CBD0_src_3_MEMBERS };
#define T_fn_8035CBD0_dst_3_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_dst_3 { T_fn_8035CBD0_dst_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035CBD0_src_4 T_fn_8035CBD0_src_4;
typedef struct T_fn_8035CBD0_dst_4 T_fn_8035CBD0_dst_4;
#define T_fn_8035CBD0_src_4_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_src_4 { T_fn_8035CBD0_src_4_MEMBERS };
#define T_fn_8035CBD0_dst_4_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_dst_4 { T_fn_8035CBD0_dst_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035CBD0_src_5 T_fn_8035CBD0_src_5;
typedef struct T_fn_8035CBD0_dst_5 T_fn_8035CBD0_dst_5;
#define T_fn_8035CBD0_src_5_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_src_5 { T_fn_8035CBD0_src_5_MEMBERS };
#define T_fn_8035CBD0_dst_5_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_dst_5 { T_fn_8035CBD0_dst_5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035CBD0_src_6 T_fn_8035CBD0_src_6;
typedef struct T_fn_8035CBD0_dst_6 T_fn_8035CBD0_dst_6;
#define T_fn_8035CBD0_src_6_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_src_6 { T_fn_8035CBD0_src_6_MEMBERS };
#define T_fn_8035CBD0_dst_6_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_dst_6 { T_fn_8035CBD0_dst_6_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035CBD0_src_7 T_fn_8035CBD0_src_7;
typedef struct T_fn_8035CBD0_dst_7 T_fn_8035CBD0_dst_7;
#define T_fn_8035CBD0_src_7_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_src_7 { T_fn_8035CBD0_src_7_MEMBERS };
#define T_fn_8035CBD0_dst_7_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_dst_7 { T_fn_8035CBD0_dst_7_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035CBD0_src_8 T_fn_8035CBD0_src_8;
typedef struct T_fn_8035CBD0_dst_8 T_fn_8035CBD0_dst_8;
#define T_fn_8035CBD0_src_8_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_src_8 { T_fn_8035CBD0_src_8_MEMBERS };
#define T_fn_8035CBD0_dst_8_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_dst_8 { T_fn_8035CBD0_dst_8_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035CBD0_src_9 T_fn_8035CBD0_src_9;
typedef struct T_fn_8035CBD0_dst_9 T_fn_8035CBD0_dst_9;
#define T_fn_8035CBD0_src_9_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_src_9 { T_fn_8035CBD0_src_9_MEMBERS };
#define T_fn_8035CBD0_dst_9_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_dst_9 { T_fn_8035CBD0_dst_9_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035CBD0_src_10 T_fn_8035CBD0_src_10;
typedef struct T_fn_8035CBD0_dst_10 T_fn_8035CBD0_dst_10;
#define T_fn_8035CBD0_src_10_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_src_10 { T_fn_8035CBD0_src_10_MEMBERS };
#define T_fn_8035CBD0_dst_10_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_dst_10 { T_fn_8035CBD0_dst_10_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8035CBD0_src_11 T_fn_8035CBD0_src_11;
typedef struct T_fn_8035CBD0_dst_11 T_fn_8035CBD0_dst_11;
#define T_fn_8035CBD0_src_11_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_src_11 { T_fn_8035CBD0_src_11_MEMBERS };
#define T_fn_8035CBD0_dst_11_MEMBERS \
    u8 unused;
struct T_fn_8035CBD0_dst_11 { T_fn_8035CBD0_dst_11_MEMBERS };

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

typedef struct T8035CBD0_src {
    u8 p0[0x7A];
    u16 f7A;
} T8035CBD0_src;
typedef struct T8035CBD0_dst {
    u8 p0[0x7A];
    u16 f7A;
} T8035CBD0_dst;
#pragma pack(push, 2)
typedef struct T8035CBD0_dst_2 {
    u8 p0[0x6E];
    u32 f6E;
    u32 f72;
    u32 f76;
    u32 f7A;
    u32 f7E;
    u32 f82;
    u32 f86;
    u32 f8A;
    u32 f8E;
    u32 f92;
    u32 f96;
    u32 f9A;
    u32 f9E;
    u32 fA2;
} T8035CBD0_dst_2;
#pragma pack(pop)
#pragma pack(push, 2)
typedef struct T8035CBD0_src_2 {
    u8 p0[0x6E];
    u32 f6E;
    u32 f72;
    u32 f76;
    u32 f7A;
    u32 f7E;
    u32 f82;
    u32 f86;
    u32 f8A;
    u32 f8E;
    u32 f92;
    u32 f96;
    u32 f9A;
    u32 f9E;
    u32 fA2;
} T8035CBD0_src_2;
#pragma pack(pop)
void fn_8035CBD0(S8035CBD0 *arg0) {
M2C_UNK memcpy(void *,void *,s32);
extern s32 lbl_80570948;
extern s32 lbl_80570958;
u8 *dst,*src; u32 flags; u32 *p;
src=(u8*)arg0+0x28;
lbl_80570958++;
flags=arg0->f1C;
dst=(u8*)(lbl_80570948+arg0->f18*0x140);
if(flags==0) { ((T_fn_8035CBD0_src *)src)->f10=((T_fn_8035CBD0_dst *)dst)->f10;
((T_fn_8035CBD0_src *)src)->f6A=((T_fn_8035CBD0_dst *)dst)->f6A;
((T8035CBD0_src *)src)->f7A=((T8035CBD0_dst *)dst)->f7A;
((T_fn_8035CBD0_src *)src)->f7C=((T_fn_8035CBD0_dst *)dst)->f7C; return; }
if(flags&0x80000000) { memcpy(dst,src,0x140); return; }
if(flags&1) { ((T_fn_8035CBD0_dst *)dst)->f8=((T_fn_8035CBD0_src *)src)->f8;
((T_fn_8035CBD0_dst *)dst)->fA=((T_fn_8035CBD0_src *)src)->fA; }
if(flags&2) { ((T_fn_8035CBD0_dst *)dst)->fC=((T_fn_8035CBD0_src *)src)->fC; }
if(flags&4) { ((T_fn_8035CBD0_dst *)dst)->f10=((T_fn_8035CBD0_src *)src)->f10; } else { ((T_fn_8035CBD0_src *)src)->f10=((T_fn_8035CBD0_dst *)dst)->f10; }
if(flags&8) { ((T_fn_8035CBD0_dst *)dst)->f12=((T_fn_8035CBD0_src *)src)->f12; }
if(flags&0x10) memcpy(dst+0x14,src+0x14,0x30);
if(flags&0x40) { ((T_fn_8035CBD0_dst *)dst)->f4E=((T_fn_8035CBD0_src *)src)->f4E;
((T_fn_8035CBD0_dst *)dst)->f50=((T_fn_8035CBD0_src *)src)->f50; } else if(flags&0x20) {
((T_fn_8035CBD0_dst *)dst)->f44=((T_fn_8035CBD0_src *)src)->f44;
((T_fn_8035CBD0_dst *)dst)->f46=((T_fn_8035CBD0_src *)src)->f46;
((T_fn_8035CBD0_dst *)dst)->f48=((T_fn_8035CBD0_src *)src)->f48;
((T_fn_8035CBD0_dst *)dst)->f4A=((T_fn_8035CBD0_src *)src)->f4A;
((T_fn_8035CBD0_dst *)dst)->f4C=((T_fn_8035CBD0_src *)src)->f4C;
((T_fn_8035CBD0_dst *)dst)->f4E=((T_fn_8035CBD0_src *)src)->f4E;
((T_fn_8035CBD0_dst *)dst)->f50=((T_fn_8035CBD0_src *)src)->f50;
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
if(flags&0x200) { ((T_fn_8035CBD0_src *)src)->f6A=((T_fn_8035CBD0_dst *)dst)->f6A; ((T_fn_8035CBD0_dst *)dst)->f6C=((T_fn_8035CBD0_src *)src)->f6C; }
else if(flags&0x100) { ((T_fn_8035CBD0_dst *)dst)->f6A=((T_fn_8035CBD0_src *)src)->f6A; ((T_fn_8035CBD0_dst *)dst)->f6C=((T_fn_8035CBD0_src *)src)->f6C; }
if(flags&0x7800) {
if(flags&0x800) { ((T_fn_8035CBD0_dst *)dst)->f6E=((T_fn_8035CBD0_src *)src)->f6E; }
if(flags&0x1000) { ((T8035CBD0_dst_2 *)dst)->f72=((T8035CBD0_src_2 *)src)->f72; }
if(flags&0x2000) { ((T8035CBD0_dst_2 *)dst)->f76=((T8035CBD0_src_2 *)src)->f76; }
if(flags&0x4000) { ((T8035CBD0_dst_2 *)dst)->f7A=((T8035CBD0_src_2 *)src)->f7A; } else { ((T8035CBD0_src_2 *)src)->f7A=((T8035CBD0_dst_2 *)dst)->f7A; }
} else if(flags&0x400) { ((T8035CBD0_dst_2 *)dst)->f6E=((T8035CBD0_src_2 *)src)->f6E;
((T8035CBD0_dst_2 *)dst)->f72=((T8035CBD0_src_2 *)src)->f72;
((T8035CBD0_dst_2 *)dst)->f76=((T8035CBD0_src_2 *)src)->f76;
((T8035CBD0_dst_2 *)dst)->f7A=((T8035CBD0_src_2 *)src)->f7A; }
else { ((T8035CBD0_src *)src)->f7A=((T8035CBD0_dst *)dst)->f7A;
((T_fn_8035CBD0_src *)src)->f7C=((T_fn_8035CBD0_dst *)dst)->f7C; }
if(flags&0x8000) { ((T8035CBD0_dst_2 *)dst)->f7E=((T8035CBD0_src_2 *)src)->f7E;
((T8035CBD0_dst_2 *)dst)->f82=((T8035CBD0_src_2 *)src)->f82;
((T8035CBD0_dst_2 *)dst)->f86=((T8035CBD0_src_2 *)src)->f86;
((T8035CBD0_dst_2 *)dst)->f8A=((T8035CBD0_src_2 *)src)->f8A;
((T8035CBD0_dst_2 *)dst)->f8E=((T8035CBD0_src_2 *)src)->f8E;
((T8035CBD0_dst_2 *)dst)->f92=((T8035CBD0_src_2 *)src)->f92;
((T8035CBD0_dst_2 *)dst)->f96=((T8035CBD0_src_2 *)src)->f96;
((T8035CBD0_dst_2 *)dst)->f9A=((T8035CBD0_src_2 *)src)->f9A;
((T8035CBD0_dst_2 *)dst)->f9E=((T8035CBD0_src_2 *)src)->f9E;
((T8035CBD0_dst_2 *)dst)->fA2=((T8035CBD0_src_2 *)src)->fA2; }
if(flags&0x20000) { ((T_fn_8035CBD0_dst *)dst)->fA6=((T_fn_8035CBD0_src *)src)->fA6;
((T_fn_8035CBD0_dst *)dst)->fA8=((T_fn_8035CBD0_src *)src)->fA8; } else if(flags&0x10000) { ((T_fn_8035CBD0_dst *)dst)->fA6=((T_fn_8035CBD0_src *)src)->fA6;
((T_fn_8035CBD0_dst *)dst)->fA8=((T_fn_8035CBD0_src *)src)->fA8;
((T_fn_8035CBD0_dst *)dst)->fAA=((T_fn_8035CBD0_src *)src)->fAA;
((T_fn_8035CBD0_dst *)dst)->fAC=((T_fn_8035CBD0_src *)src)->fAC;
((T_fn_8035CBD0_dst *)dst)->fAE=((T_fn_8035CBD0_src *)src)->fAE;
((T_fn_8035CBD0_dst *)dst)->fB0=((T_fn_8035CBD0_src *)src)->fB0;
((T_fn_8035CBD0_dst *)dst)->fB2=((T_fn_8035CBD0_src *)src)->fB2; }
if(flags&0x40000) { ((T_fn_8035CBD0_dst *)dst)->fB4=((T_fn_8035CBD0_src *)src)->fB4;
((T_fn_8035CBD0_dst *)dst)->fB6=((T_fn_8035CBD0_src *)src)->fB6;
((T_fn_8035CBD0_dst *)dst)->fB8=((T_fn_8035CBD0_src *)src)->fB8; }
if(flags&0x100000) { ((T_fn_8035CBD0_dst *)dst)->fBE=((T_fn_8035CBD0_src *)src)->fBE;
((T_fn_8035CBD0_dst *)dst)->fC0=((T_fn_8035CBD0_src *)src)->fC0; } else if(flags&0x80000) { ((T_fn_8035CBD0_dst *)dst)->fBA=((T_fn_8035CBD0_src *)src)->fBA;
((T_fn_8035CBD0_dst *)dst)->fBC=((T_fn_8035CBD0_src *)src)->fBC;
((T_fn_8035CBD0_dst *)dst)->fBE=((T_fn_8035CBD0_src *)src)->fBE;
((T_fn_8035CBD0_dst *)dst)->fC0=((T_fn_8035CBD0_src *)src)->fC0; }
if(flags&0x400000) { ((T_fn_8035CBD0_dst *)dst)->fCC=((T_fn_8035CBD0_src *)src)->fCC;
((T_fn_8035CBD0_dst *)dst)->fCE=((T_fn_8035CBD0_src *)src)->fCE;
((T_fn_8035CBD0_dst *)dst)->fD0=((T_fn_8035CBD0_src *)src)->fD0;
((T_fn_8035CBD0_dst *)dst)->fD2=((T_fn_8035CBD0_src *)src)->fD2;
((T_fn_8035CBD0_dst *)dst)->fD4=((T_fn_8035CBD0_src *)src)->fD4; } else if(flags&0x200000) { ((T_fn_8035CBD0_dst *)dst)->fC2=((T_fn_8035CBD0_src *)src)->fC2;
((T_fn_8035CBD0_dst *)dst)->fC4=((T_fn_8035CBD0_src *)src)->fC4;
((T_fn_8035CBD0_dst *)dst)->fC6=((T_fn_8035CBD0_src *)src)->fC6;
((T_fn_8035CBD0_dst *)dst)->fC8=((T_fn_8035CBD0_src *)src)->fC8;
((T_fn_8035CBD0_dst *)dst)->fCA=((T_fn_8035CBD0_src *)src)->fCA;
((T_fn_8035CBD0_dst *)dst)->fCC=((T_fn_8035CBD0_src *)src)->fCC;
((T_fn_8035CBD0_dst *)dst)->fCE=((T_fn_8035CBD0_src *)src)->fCE;
((T_fn_8035CBD0_dst *)dst)->fD0=((T_fn_8035CBD0_src *)src)->fD0;
((T_fn_8035CBD0_dst *)dst)->fD2=((T_fn_8035CBD0_src *)src)->fD2;
((T_fn_8035CBD0_dst *)dst)->fD4=((T_fn_8035CBD0_src *)src)->fD4; }
if(flags&0x800000) { ((T_fn_8035CBD0_dst *)dst)->fD6=((T_fn_8035CBD0_src *)src)->fD6; }
if(flags&0x1000000) { ((T_fn_8035CBD0_dst *)dst)->fD8=((T_fn_8035CBD0_src *)src)->fD8; }
if(flags&0x2000000) memcpy(dst+0xda,src+0xda,0x20);
if(flags&0x4000000) memcpy(dst+0xfa,src+0xfa,0x10);
if(flags&0x8000000) memcpy(dst+0x10a,src+0x10a,0xa);
if(flags&0x20000000) { ((T_fn_8035CBD0_dst *)dst)->f118=((T_fn_8035CBD0_src *)src)->f118;
((T_fn_8035CBD0_dst *)dst)->f11A=((T_fn_8035CBD0_src *)src)->f11A; return; }
if(flags&0x40000000) { ((T_fn_8035CBD0_dst *)dst)->f11E=((T_fn_8035CBD0_src *)src)->f11E;
((T_fn_8035CBD0_dst *)dst)->f120=((T_fn_8035CBD0_src *)src)->f120;
((T_fn_8035CBD0_dst *)dst)->f122=((T_fn_8035CBD0_src *)src)->f122;
((T_fn_8035CBD0_dst *)dst)->f124=((T_fn_8035CBD0_src *)src)->f124;
((T_fn_8035CBD0_dst *)dst)->f126=((T_fn_8035CBD0_src *)src)->f126; return; }
if(flags&0x10000000) { ((T_fn_8035CBD0_dst *)dst)->f114=((T_fn_8035CBD0_src *)src)->f114;
((T_fn_8035CBD0_dst *)dst)->f116=((T_fn_8035CBD0_src *)src)->f116;
((T_fn_8035CBD0_dst *)dst)->f118=((T_fn_8035CBD0_src *)src)->f118;
((T_fn_8035CBD0_dst *)dst)->f11A=((T_fn_8035CBD0_src *)src)->f11A;
((T_fn_8035CBD0_dst *)dst)->f11C=((T_fn_8035CBD0_src *)src)->f11C;
((T_fn_8035CBD0_dst *)dst)->f11E=((T_fn_8035CBD0_src *)src)->f11E;
((T_fn_8035CBD0_dst *)dst)->f120=((T_fn_8035CBD0_src *)src)->f120;
((T_fn_8035CBD0_dst *)dst)->f122=((T_fn_8035CBD0_src *)src)->f122;
((T_fn_8035CBD0_dst *)dst)->f124=((T_fn_8035CBD0_src *)src)->f124;
((T_fn_8035CBD0_dst *)dst)->f126=((T_fn_8035CBD0_src *)src)->f126; }
}

#pragma global_optimizer off

typedef struct T8035D120_a_elem {
    u8 p0[0x10];
    u16 f10;
    u8 p12[0x12E];
} T8035D120_a_elem;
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
if(((S8035CBD0 *)voice)->f6C==1)cycles+=0x81;
if(((S8035CBD0 *)voice)->f20)fn_8035CA60((void*)(lbl_80570948+((S8035CBD0 *)voice)->f18*0x140));
if(((S8035CBD0 *)voice)->f38==1){
cycles+=0x183;
if(((S8035CBD0 *)voice)->fE2)cycles+=0x135;
if(((S8035CBD0 *)voice)->fEA)cycles+=0x400;
if(((S8035CBD0 *)voice)->f6C==1)cycles+=0x1B;
mode=((S8035CBD0 *)voice)->f30;
ratio=((u32)((S8035CBD0 *)voice)->fCE<<16)|((S8035CBD0 *)voice)->fD0;
if(mode==0)extra=(((ratio<<9)+0x8000)>>16)+0x619;
else {extra=0x25D;if(mode==1)extra=(((ratio<<9)+0x8000)>>16)+0x5BA;}
cycles+=extra;
flags=((S8035CBD0 *)voice)->f34;
cycles=cycles+lbl_80435928[(flags>>26)&31]+(lbl_80435928[(flags>>21)&31]+(lbl_80435928[flags&31]+lbl_80435928[(flags>>16)&31]));
if(((S8035CBD0 *)voice)->fFE==1){
cycles+=0x265;
mode2=((S8035CBD0 *)voice)->f13C;
if(mode2==1)cycles+=0x76;else if(mode2==2)cycles+=0x342;
flags2=((S8035CBD0 *)voice)->f100;
costA=lbl_804359A8[(flags2>>14)&3];costB=lbl_804359A8[(flags2>>12)&3];costC=lbl_804359A8[(flags2>>10)&3];
cycles=((costA+costB)+(cycles+costC))+(lbl_804359A8[(flags2>>8)&3]+lbl_804359A8[(flags2>>6)&3]+(lbl_804359A8[(flags2>>4)&3]+(lbl_804359A8[flags2&3]+lbl_804359A8[(flags2>>2)&3])));
}
if((u32)lbl_80570960>cycles)fn_8035CBD0(voice);
else{
other=(void*)(lbl_80570948+((S8035CBD0 *)voice)->f18*0x140);
if(((S8035CA60 *)other)->f10==1)fn_8035CA60(other);
((S8035CBD0 *)voice)->f38=0;((S8035CA60 *)other)->f10=0;fn_8035A7D0((AxVoice*)voice);
}
}else fn_8035CBD0(voice);
((S8035CBD0 *)voice)->f1C=0;((S8035CBD0 *)voice)->f20=0;
voice=((S8035CBD0 *)voice)->f0;
}
}while(--priority);
lbl_8057095C=cycles;
p=(void*)fn_8035A580(0);
while(p){
if(((T_fn_8035D120_p *)p)->f20)fn_8035CA60((void*)(lbl_80570948+((T_fn_8035D120_p *)p)->f18*0x140));
((T_fn_8035D120_p *)p)->f20=0;
((T8035D120_a_elem *)lbl_80570948)[((T_fn_8035D120_p *)p)->f18].f10=0;
p=((T_fn_8035D120_p *)p)->f0;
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
((T_fn_8035D4B0_voice *)voice)->f18=i;
((T_fn_8035D4B0_voice *)voice)->f24=b;
((T_fn_8035D4B0_voice *)voice)->f38=0;
((T_fn_8035D4B0_voice *)voice)->f6C=0;
((T_fn_8035D4B0_voice *)voice)->f1C=0x18A80024;
((T_fn_8035D4B0_voice *)voice)->fE2=0;
((T_fn_8035D4B0_voice *)voice)->fEA=0;
((T_fn_8035D4B0_voice *)voice)->fFE=0;
((T_fn_8035D4B0_voice *)voice)->f13C=0;
((T_fn_8035D4B0_voice *)voice)->f132=0;
((T_fn_8035D4B0_voice *)voice)->f134=0;
((T_fn_8035D4B0_voice *)voice)->f136=0;
((T_fn_8035D4B0_voice *)voice)->f138=0;
((T_fn_8035D4B0_voice *)voice)->f13A=0;
if(i==(u32)lbl_80570954-1){
((T_fn_8035D4B0_a *)a)->f2=0;((T_fn_8035D4B0_a *)a)->f0=0;((T_fn_8035D4B0_voice *)voice)->f2A=0;((T_fn_8035D4B0_voice *)voice)->f28=0;
}else{
addr=(u32)(a+0x140);
high=addr>>16;
((T_fn_8035D4B0_voice *)voice)->f28=high;
((T_fn_8035D4B0_voice *)voice)->f2A=addr;
((T_fn_8035D4B0_a *)a)->f0=high;
((T_fn_8035D4B0_a *)a)->f2=addr;
}
((T_fn_8035D4B0_voice *)voice)->f2C=(u32)a>>16;
((T_fn_8035D4B0_voice *)voice)->f2E=(u32)a;
((T_fn_8035D4B0_a *)a)->f4=(u32)a>>16;
((T_fn_8035D4B0_a *)a)->f6=(u32)a;
((T_fn_8035D4B0_voice *)voice)->f6E=(u32)b>>16;
((T_fn_8035D4B0_voice *)voice)->f70=(u32)b;
((T_fn_8035D4B0_a *)a)->f46=(u32)b>>16;
((T_fn_8035D4B0_a *)a)->f48=(u32)b;
((T_fn_8035D4B0_voice *)voice)->fC=1;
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

void fn_8035D760(S8035CBD0 *arg0, u32 arg1) {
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

void fn_8035D820(S8035CBD0 *arg0, u16 arg1) {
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

typedef struct T_fn_8035D890_arg1_8035CBC0 {
    u8 p0[0x2];
    u16 f2;
} T_fn_8035D890_arg1_8035CBC0;
#pragma pack(push, 2)
typedef struct T_fn_8035D890_arg0_8035CBC0 {
    u8 p0[0x96];
    u32 f96;
    u32 f9A;
    u32 f9E;
    u32 fA2;
    u32 fA6;
    u32 fAA;
    u32 fAE;
    u32 fB2;
    u32 fB6;
    u32 fBA;
    u32 fBE;
    u32 fC2;
    u32 fC6;
    u32 fCA;
} T_fn_8035D890_arg0_8035CBC0;
#pragma pack(pop)
void fn_8035D890(T_fn_8035D890_arg0 *arg0, T_fn_8035D890_arg1 *arg1) {
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    s32 enabled;

    enabled = OSDisableInterrupts();
    ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->f96 = arg1->f0;
    ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->f9A = arg1->f4;
    ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->f9E = arg1->f8;
    ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fA2 = arg1->fC;
    switch (((T_fn_8035D890_arg1_8035CBC0 *)arg1)->f2) {
    case 10:
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fA6 = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fAA = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fAE = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fB2 = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fB6 = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fBA = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fBE = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fC2 = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fC6 = 0x08000000;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fCA = 0;
        break;
    case 25:
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fA6 = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fAA = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fAE = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fB2 = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fB6 = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fBA = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fBE = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fC2 = 0;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fC6 = 0x01000000;
        ((T_fn_8035D890_arg0_8035CBC0 *)arg0)->fCA = 0;
        break;
    }
    arg0->f1C = (arg0->f1C & ~0x7800) | 0x8400;
    OSRestoreInterrupts(enabled);
}

void fn_8035D980(S8035CBD0 *arg0, u16 *arg1) {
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

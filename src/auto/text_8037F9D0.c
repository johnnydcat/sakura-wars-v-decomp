/* Functions from 0x8037F9D0 to 0x80380FF4, a part of text_8037F9D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
/* structs of this unit (struct conversion, hgen) */
/* TCopyPadSample_src: object behind CopyPadSample:src (inferred from its accesses, s51) */
#define TCopyPadSample_src_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x8]; \
    s32 f14; \
    f32 f18; \
    f32 f1C; \
    u8 p20[0x10]; \
    f32 f30; \
    u8 p34[0x10]; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    u8 p54[0x8]; \
    u8 f5C; \
    u8 f5D; \
    u8 f5E; \
    u8 f5F;
typedef struct TCopyPadSample_src { TCopyPadSample_src_MEMBERS } TCopyPadSample_src;
/* TResetSnapshotPadSample_src: object behind ResetSnapshotPadSample:src (inferred from its accesses, s51) */
#define TResetSnapshotPadSample_src_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    f32 f18; \
    f32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    f32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    s32 f54; \
    s32 f58; \
    u8 f5C; \
    u8 f5D; \
    u8 f5E; \
    u8 f5F;
typedef struct TResetSnapshotPadSample_src { TResetSnapshotPadSample_src_MEMBERS } TResetSnapshotPadSample_src;
/* TSnapshotPadSample_src: object behind SnapshotPadSample:src (inferred from its accesses, s51) */
#define TSnapshotPadSample_src_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    f32 f18; \
    f32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    f32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    s32 f54; \
    s32 f58; \
    u8 f5C; \
    u8 f5D; \
    u8 f5E; \
    u8 f5F;
typedef struct TSnapshotPadSample_src { TSnapshotPadSample_src_MEMBERS } TSnapshotPadSample_src;
/* S_CopyPadSample_8037F9D0: first parameter of CopyPadSample, ResetSnapshotPadSample, SnapshotPadSample */
#define S_CopyPadSample_8037F9D0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    f32 f18; \
    f32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    f32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    s32 f54; \
    s32 f58; \
    u8 f5C; \
    u8 f5D; \
    u8 f5E; \
    u8 f5F; \
    u8 p60[0x58]; \
    s32 fB8;
typedef struct S_CopyPadSample_8037F9D0 { S_CopyPadSample_8037F9D0_MEMBERS } S_CopyPadSample_8037F9D0;
/* S_ResetCopyPadSample_8037F9D0: first parameter of ResetCopyPadSample, UpdatePadSample */
#define S_ResetCopyPadSample_8037F9D0_MEMBERS \
    u8 p0[0x1A]; \
    u8 f1A; \
    u8 p1B[0x1]; \
    u16 f1C; \
    u8 p1E[0xFA]; \
    f32 f118; \
    f32 f11C; \
    s32 f120; \
    u8 p124[0x2F6C]; \
    s32 f3090;
typedef struct S_ResetCopyPadSample_8037F9D0 { S_ResetCopyPadSample_8037F9D0_MEMBERS } S_ResetCopyPadSample_8037F9D0;
/* S8037FB84: first parameter of fn_8037FB84 */
#define S8037FB84_MEMBERS \
    u8 p0[0x5E]; \
    s8 f5E; \
    u8 f5F;
typedef struct S8037FB84 { S8037FB84_MEMBERS } S8037FB84;
/* S8038059C: first parameter of fn_8038059C, fn_80380F88 */
#define S8038059C_MEMBERS \
    s8 f0; \
    s8 f1; \
    u8 f2; \
    s8 f3; \
    s16 f4; \
    u8 p6[0x2]; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x10]; \
    s32 f28; \
    s32 f2C; \
    u8 p30[0x18]; \
    s32 f48; \
    s32 f4C; \
    u8 p50[0xB0]; \
    f32 f100; \
    f32 f104; \
    s32 f108; \
    s32 f10C; \
    s32 f110;
typedef struct S8038059C { S8038059C_MEMBERS } S8038059C;
/* S8038068C: first parameter of fn_8038068C, fn_80380920, fn_80380E48 */
#define S8038068C_MEMBERS \
    u8 p0[0x2]; \
    u8 f2; \
    u8 f3; \
    s16 f4; \
    u8 p6[0xA]; \
    s32 f10; \
    s32 f14; \
    s16 f18; \
    s16 f1A; \
    s16 f1C; \
    s16 f1E; \
    s16 f20; \
    s16 f22; \
    s16 f24; \
    s16 f26; \
    u64 f28; \
    u8 p30[0x8]; \
    u64 f38; \
    u8 f40; \
    u8 f41; \
    u8 f42; \
    u8 f43; \
    u8 f44; \
    u8 f45; \
    u8 f46; \
    u8 f47; \
    s32 f48; \
    u8 p4C[0x4]; \
    s32 f50; \
    u8 p54[0x58]; \
    u8 fAC; \
    s8 fAD; \
    u8 pAE[0x2]; \
    s32 fB0; \
    f32 fB4; \
    u8 pB8[0x4]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    f32 fCC; \
    f32 fD0; \
    u8 pD4[0x3C]; \
    s32 f110;
typedef struct S8038068C { S8038068C_MEMBERS } S8038068C;
/* Obj80439680: vtable lbl_80439680 (auto/text_8037F9D0.c); ctor/dtor fn_8037FD54, fn_8037FE2C; alloc size 0x30B8; base Obj803DF4E0 */
#define Obj80439680_MEMBERS \
    Obj803DF4E0_MEMBERS \
    u8 p80[0x3F8]; \
    s32 f478; \
    u32 f47C; \
    s32 f480; \
    s32 f484; \
    struct T_fn_8037FF10_node *f488; \
    u8 p48C[0x61]; \
    s8 f4ED; \
    u8 p4EE[0x2BC2]; \
    s32 f30B0;
typedef struct Obj80439680 { Obj80439680_MEMBERS } Obj80439680;
/* pointee structs (pointer analysis, s58) */
typedef struct T_CopyPadSample_dst T_CopyPadSample_dst;
typedef struct T_CopyPadSample_src T_CopyPadSample_src;
typedef struct T_SnapshotPadSample_dst T_SnapshotPadSample_dst;
typedef struct T_SnapshotPadSample_src T_SnapshotPadSample_src;
typedef struct T_ResetSnapshotPadSample_dst T_ResetSnapshotPadSample_dst;
typedef struct T_ResetSnapshotPadSample_src T_ResetSnapshotPadSample_src;
typedef struct T_fn_8037FE2C_arg0 T_fn_8037FE2C_arg0;
typedef struct T_fn_8037FF10_node T_fn_8037FF10_node;
typedef struct T_fn_8037F9D8_temp_r3 T_fn_8037F9D8_temp_r3;
#define T_CopyPadSample_dst_MEMBERS \
    u8 unused;
struct T_CopyPadSample_dst { T_CopyPadSample_dst_MEMBERS };
#define T_CopyPadSample_src_MEMBERS \
    u8 unused;
struct T_CopyPadSample_src { T_CopyPadSample_src_MEMBERS };
#define T_SnapshotPadSample_dst_MEMBERS \
    u8 unused;
struct T_SnapshotPadSample_dst { T_SnapshotPadSample_dst_MEMBERS };
#define T_SnapshotPadSample_src_MEMBERS \
    u8 unused;
struct T_SnapshotPadSample_src { T_SnapshotPadSample_src_MEMBERS };
#define T_ResetSnapshotPadSample_dst_MEMBERS \
    u8 unused;
struct T_ResetSnapshotPadSample_dst { T_ResetSnapshotPadSample_dst_MEMBERS };
#define T_ResetSnapshotPadSample_src_MEMBERS \
    u8 unused;
struct T_ResetSnapshotPadSample_src { T_ResetSnapshotPadSample_src_MEMBERS };
#define T_fn_8037FE2C_arg0_MEMBERS \
    u8 p0[0x1A]; \
    u8 f1A; \
    u8 p1B[0x461]; \
    u32 f47C;
struct T_fn_8037FE2C_arg0 { T_fn_8037FE2C_arg0_MEMBERS };
#define T_fn_8037FF10_node_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8037FF10_node *f18;
struct T_fn_8037FF10_node { T_fn_8037FF10_node_MEMBERS };
#define T_fn_8037F9D8_temp_r3_MEMBERS \
    u8 p0[0x18]; \
    u8 f18;
struct T_fn_8037F9D8_temp_r3 { T_fn_8037F9D8_temp_r3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_CopyPadSample_dst_2 T_CopyPadSample_dst_2;
typedef struct T_CopyPadSample_src_2 T_CopyPadSample_src_2;
typedef struct T_SnapshotPadSample_dst_2 T_SnapshotPadSample_dst_2;
typedef struct T_SnapshotPadSample_src_2 T_SnapshotPadSample_src_2;
typedef struct T_ResetSnapshotPadSample_dst_2 T_ResetSnapshotPadSample_dst_2;
typedef struct T_ResetSnapshotPadSample_src_2 T_ResetSnapshotPadSample_src_2;
typedef struct T_fn_8037FE2C_arg0_2 T_fn_8037FE2C_arg0_2;
#define T_CopyPadSample_dst_2_MEMBERS \
    u8 unused;
struct T_CopyPadSample_dst_2 { T_CopyPadSample_dst_2_MEMBERS };
#define T_CopyPadSample_src_2_MEMBERS \
    u8 unused;
struct T_CopyPadSample_src_2 { T_CopyPadSample_src_2_MEMBERS };
#define T_SnapshotPadSample_dst_2_MEMBERS \
    u8 unused;
struct T_SnapshotPadSample_dst_2 { T_SnapshotPadSample_dst_2_MEMBERS };
#define T_SnapshotPadSample_src_2_MEMBERS \
    u8 unused;
struct T_SnapshotPadSample_src_2 { T_SnapshotPadSample_src_2_MEMBERS };
#define T_ResetSnapshotPadSample_dst_2_MEMBERS \
    u8 unused;
struct T_ResetSnapshotPadSample_dst_2 { T_ResetSnapshotPadSample_dst_2_MEMBERS };
#define T_ResetSnapshotPadSample_src_2_MEMBERS \
    u8 unused;
struct T_ResetSnapshotPadSample_src_2 { T_ResetSnapshotPadSample_src_2_MEMBERS };
#define T_fn_8037FE2C_arg0_2_MEMBERS \
    u8 p0[0x1A]; \
    volatile u8 f1A; \
    u8 p1B[0x461]; \
    volatile u32 f47C;
struct T_fn_8037FE2C_arg0_2 { T_fn_8037FE2C_arg0_2_MEMBERS };

typedef struct { u32 words[20]; } PadExtension80;
typedef struct { u32 x,y; } PadCopyPair;
static inline void CopyPadSample(void *dst, const void *src) {
 ((S_CopyPadSample_8037F9D0 *)dst)->f0=((TCopyPadSample_src *)src)->f0;
 ((S_CopyPadSample_8037F9D0 *)dst)->f4=((TCopyPadSample_src *)src)->f4;
 ((S_CopyPadSample_8037F9D0 *)dst)->f8=((TCopyPadSample_src *)src)->f8;
 M2C_FIELD(dst,PadCopyPair*,12)=M2C_FIELD(src,PadCopyPair*,12);
 ((S_CopyPadSample_8037F9D0 *)dst)->f14=((TCopyPadSample_src *)src)->f14;
 ((S_CopyPadSample_8037F9D0 *)dst)->f18=((TCopyPadSample_src *)src)->f18;
 ((S_CopyPadSample_8037F9D0 *)dst)->f1C=((TCopyPadSample_src *)src)->f1C;
 M2C_FIELD(dst,PadCopyPair*,32)=M2C_FIELD(src,PadCopyPair*,32);
 M2C_FIELD(dst,PadCopyPair*,40)=M2C_FIELD(src,PadCopyPair*,40);
 ((S_CopyPadSample_8037F9D0 *)dst)->f30=((TCopyPadSample_src *)src)->f30;
 M2C_FIELD(dst,PadCopyPair*,52)=M2C_FIELD(src,PadCopyPair*,52);
 M2C_FIELD(dst,PadCopyPair*,60)=M2C_FIELD(src,PadCopyPair*,60);
 ((S_CopyPadSample_8037F9D0 *)dst)->f44=((TCopyPadSample_src *)src)->f44;
 ((S_CopyPadSample_8037F9D0 *)dst)->f48=((TCopyPadSample_src *)src)->f48;
 ((S_CopyPadSample_8037F9D0 *)dst)->f4C=((TCopyPadSample_src *)src)->f4C;
 ((S_CopyPadSample_8037F9D0 *)dst)->f50=((TCopyPadSample_src *)src)->f50;
 M2C_FIELD(dst,PadCopyPair*,84)=M2C_FIELD(src,PadCopyPair*,84);
 ((S_CopyPadSample_8037F9D0 *)dst)->f5C=((TCopyPadSample_src *)src)->f5C;
 ((S_CopyPadSample_8037F9D0 *)dst)->f5D=((TCopyPadSample_src *)src)->f5D;
 ((S_CopyPadSample_8037F9D0 *)dst)->f5E=((TCopyPadSample_src *)src)->f5E;
 ((S_CopyPadSample_8037F9D0 *)dst)->f5F=((TCopyPadSample_src *)src)->f5F;
 M2C_FIELD(dst,PadExtension80*,0x60)=M2C_FIELD(src,PadExtension80*,0x60);
}

static inline void SnapshotPadSample(void *dst,const void *src){
 s32 v0=((TSnapshotPadSample_src *)src)->f0;
 s32 v1=((TSnapshotPadSample_src *)src)->f4;
 s32 v2=((TSnapshotPadSample_src *)src)->f8;
 s32 v3=((TSnapshotPadSample_src *)src)->fC;
 s32 v4=((TSnapshotPadSample_src *)src)->f10;
 s32 v5=((TSnapshotPadSample_src *)src)->f14;
 f32 v6=((TSnapshotPadSample_src *)src)->f18;
 f32 v7=((TSnapshotPadSample_src *)src)->f1C;
 s32 v8=((TSnapshotPadSample_src *)src)->f20;
 s32 v9=((TSnapshotPadSample_src *)src)->f24;
 s32 v10=((TSnapshotPadSample_src *)src)->f28;
 s32 v11=((TSnapshotPadSample_src *)src)->f2C;
 f32 v12=((TSnapshotPadSample_src *)src)->f30;
 s32 v13=((TSnapshotPadSample_src *)src)->f34;
 s32 v14=((TSnapshotPadSample_src *)src)->f38;
 s32 v15=((TSnapshotPadSample_src *)src)->f3C;
 s32 v16=((TSnapshotPadSample_src *)src)->f40;
 f32 v17=((TSnapshotPadSample_src *)src)->f44;
 f32 v18=((TSnapshotPadSample_src *)src)->f48;
 f32 v19=((TSnapshotPadSample_src *)src)->f4C;
 f32 v20=((TSnapshotPadSample_src *)src)->f50;
 s32 v21=((TSnapshotPadSample_src *)src)->f54;
 s32 v22=((TSnapshotPadSample_src *)src)->f58;
 u8 v23=((TSnapshotPadSample_src *)src)->f5C;
 u8 v24=((TSnapshotPadSample_src *)src)->f5D;
 u8 v25=((TSnapshotPadSample_src *)src)->f5E;
 u8 v26=((TSnapshotPadSample_src *)src)->f5F;
 ((S_CopyPadSample_8037F9D0 *)dst)->f0=v0;
 ((S_CopyPadSample_8037F9D0 *)dst)->f4=v1;
 ((S_CopyPadSample_8037F9D0 *)dst)->f8=v2;
 ((S_CopyPadSample_8037F9D0 *)dst)->fC=v3;
 ((S_CopyPadSample_8037F9D0 *)dst)->f10=v4;
 ((S_CopyPadSample_8037F9D0 *)dst)->f14=v5;
 ((S_CopyPadSample_8037F9D0 *)dst)->f18=v6;
 ((S_CopyPadSample_8037F9D0 *)dst)->f1C=v7;
 ((S_CopyPadSample_8037F9D0 *)dst)->f20=v8;
 ((S_CopyPadSample_8037F9D0 *)dst)->f24=v9;
 ((S_CopyPadSample_8037F9D0 *)dst)->f28=v10;
 ((S_CopyPadSample_8037F9D0 *)dst)->f2C=v11;
 ((S_CopyPadSample_8037F9D0 *)dst)->f30=v12;
 ((S_CopyPadSample_8037F9D0 *)dst)->f34=v13;
 ((S_CopyPadSample_8037F9D0 *)dst)->f38=v14;
 ((S_CopyPadSample_8037F9D0 *)dst)->f3C=v15;
 ((S_CopyPadSample_8037F9D0 *)dst)->f40=v16;
 ((S_CopyPadSample_8037F9D0 *)dst)->f44=v17;
 ((S_CopyPadSample_8037F9D0 *)dst)->f48=v18;
 ((S_CopyPadSample_8037F9D0 *)dst)->f4C=v19;
 ((S_CopyPadSample_8037F9D0 *)dst)->f50=v20;
 ((S_CopyPadSample_8037F9D0 *)dst)->f54=v21;
 ((S_CopyPadSample_8037F9D0 *)dst)->f58=v22;
 ((S_CopyPadSample_8037F9D0 *)dst)->f5C=v23;
 ((S_CopyPadSample_8037F9D0 *)dst)->f5D=v24;
 ((S_CopyPadSample_8037F9D0 *)dst)->f5E=v25;
 ((S_CopyPadSample_8037F9D0 *)dst)->f5F=v26;
 M2C_FIELD(dst,PadExtension80*,0x60)=M2C_FIELD(src,PadExtension80*,0x60);
}
s32 fn_8037FB84(void *arg0, s32 arg1, f32 *arg2, f32 *arg3);
static inline void UpdatePadSample(u8 *p){
 f32 y,x;
 SnapshotPadSample(p+0x68,p+0x490);
 ((S_ResetCopyPadSample_8037F9D0 *)p)->f120=fn_8037FB84(p+0x490,((S_ResetCopyPadSample_8037F9D0 *)p)->f3090,&x,&y);
 ((S_ResetCopyPadSample_8037F9D0 *)p)->f118=x;((S_ResetCopyPadSample_8037F9D0 *)p)->f11C=y;
}
static inline void ResetSnapshotPadSample(void *dst,const void *src){
 u32 zero=0;
 u32 flags=zero|4;
 s32 v0=((TResetSnapshotPadSample_src *)src)->f0;
 s32 v1=((TResetSnapshotPadSample_src *)src)->f4;
 s32 v2=((TResetSnapshotPadSample_src *)src)->f8;
 s32 v3=((TResetSnapshotPadSample_src *)src)->fC;
 s32 v4=((TResetSnapshotPadSample_src *)src)->f10;
 s32 v5=((TResetSnapshotPadSample_src *)src)->f14;
 f32 v6=((TResetSnapshotPadSample_src *)src)->f18;
 f32 v7=((TResetSnapshotPadSample_src *)src)->f1C;
 s32 v8=((TResetSnapshotPadSample_src *)src)->f20;
 s32 v9=((TResetSnapshotPadSample_src *)src)->f24;
 s32 v10=((TResetSnapshotPadSample_src *)src)->f28;
 s32 v11=((TResetSnapshotPadSample_src *)src)->f2C;
 f32 v12=((TResetSnapshotPadSample_src *)src)->f30;
 s32 v13=((TResetSnapshotPadSample_src *)src)->f34;
 s32 v14=((TResetSnapshotPadSample_src *)src)->f38;
 s32 v15=((TResetSnapshotPadSample_src *)src)->f3C;
 s32 v16=((TResetSnapshotPadSample_src *)src)->f40;
 f32 v17=((TResetSnapshotPadSample_src *)src)->f44;
 f32 v18=((TResetSnapshotPadSample_src *)src)->f48;
 f32 v19=((TResetSnapshotPadSample_src *)src)->f4C;
 f32 v20=((TResetSnapshotPadSample_src *)src)->f50;
 s32 v21=((TResetSnapshotPadSample_src *)src)->f54;
 s32 v22=((TResetSnapshotPadSample_src *)src)->f58;
 u8 v23=((TResetSnapshotPadSample_src *)src)->f5C;
 u8 v24=((TResetSnapshotPadSample_src *)src)->f5D;
 u8 v25=((TResetSnapshotPadSample_src *)src)->f5E;
 u8 v26=((TResetSnapshotPadSample_src *)src)->f5F;
 ((S_CopyPadSample_8037F9D0 *)dst)->fB8=zero;
 M2C_FIELD(dst,u16*,-0x4C)=zero;
 M2C_FIELD(dst,u8*,-0x4E)=flags;
 ((S_CopyPadSample_8037F9D0 *)dst)->f0=v0;
 ((S_CopyPadSample_8037F9D0 *)dst)->f4=v1;
 ((S_CopyPadSample_8037F9D0 *)dst)->f8=v2;
 ((S_CopyPadSample_8037F9D0 *)dst)->fC=v3;
 ((S_CopyPadSample_8037F9D0 *)dst)->f10=v4;
 ((S_CopyPadSample_8037F9D0 *)dst)->f14=v5;
 ((S_CopyPadSample_8037F9D0 *)dst)->f18=v6;
 ((S_CopyPadSample_8037F9D0 *)dst)->f1C=v7;
 ((S_CopyPadSample_8037F9D0 *)dst)->f20=v8;
 ((S_CopyPadSample_8037F9D0 *)dst)->f24=v9;
 ((S_CopyPadSample_8037F9D0 *)dst)->f28=v10;
 ((S_CopyPadSample_8037F9D0 *)dst)->f2C=v11;
 ((S_CopyPadSample_8037F9D0 *)dst)->f30=v12;
 ((S_CopyPadSample_8037F9D0 *)dst)->f34=v13;
 ((S_CopyPadSample_8037F9D0 *)dst)->f38=v14;
 ((S_CopyPadSample_8037F9D0 *)dst)->f3C=v15;
 ((S_CopyPadSample_8037F9D0 *)dst)->f40=v16;
 ((S_CopyPadSample_8037F9D0 *)dst)->f44=v17;
 ((S_CopyPadSample_8037F9D0 *)dst)->f48=v18;
 ((S_CopyPadSample_8037F9D0 *)dst)->f4C=v19;
 ((S_CopyPadSample_8037F9D0 *)dst)->f50=v20;
 ((S_CopyPadSample_8037F9D0 *)dst)->f54=v21;
 ((S_CopyPadSample_8037F9D0 *)dst)->f58=v22;
 ((S_CopyPadSample_8037F9D0 *)dst)->f5C=v23;
 ((S_CopyPadSample_8037F9D0 *)dst)->f5D=v24;
 ((S_CopyPadSample_8037F9D0 *)dst)->f5E=v25;
 ((S_CopyPadSample_8037F9D0 *)dst)->f5F=v26;
 M2C_FIELD(dst,PadExtension80*,0x60)=M2C_FIELD(src,PadExtension80*,0x60);
}

static inline void ResetCopyPadSample(u8 *dst,const u8 *src){
 u32 zero=0;
 ((S_ResetCopyPadSample_8037F9D0 *)dst)->f120=zero;
 ((S_ResetCopyPadSample_8037F9D0 *)dst)->f1C=zero;
 ((S_ResetCopyPadSample_8037F9D0 *)dst)->f1A=zero;
 ((S_ResetCopyPadSample_8037F9D0 *)dst)->f1A|=4;
 CopyPadSample(dst+0x68,src+0x490);
}

M2C_UNK fn_80379EB8(void *, ...);

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
#include "cpp/Obj803DF4E0.hpp"

class LinkNode { public: u8 pad[16]; virtual void v0(); virtual s32 check(); };
static inline s32 LinkNodeCheck(void *node) { return ((LinkNode*)node)->check(); }
#pragma cplusplus reset

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

void fn_8037D0E8(s32, s32);
void *fn_8000D760(s32);

M2C_UNK fn_8000D810(void *);

u8 lbl_80439320[];

void *fn_8037CF7C(s32,s32);

M2C_UNK fn_80379C6C(void *fmt, ...);

#pragma push

M2C_UNK fn_8037EDD0(void *arg0, void *arg1, s32 n);

M2C_UNK fn_8037EEDC(void *arg0, s32 arg1, s32 arg2);

s32 fn_8037F9D0(void) {
    extern s32 lbl_80570A98;
    return lbl_80570A98;
}

s32 fn_8037F9D8(void) {
    void *fn_8000D760(M2C_UNK);
    M2C_UNK fn_80379EB8(void *, ...);
    s32 fn_8037FD54(void *);
    extern s32 lbl_80570A98;
    extern const u8 lbl_803DA708[];
    void *temp_r3;
    s32 var_r3;

    if (lbl_80570A98 != 0) {
        fn_80379EB8((u8 *)lbl_803DA708);
        return 0;
    }
    temp_r3 = fn_8000D760(0x30B8);
    var_r3 = (s32) temp_r3;
    if (temp_r3 != NULL) {
        var_r3 = fn_8037FD54(temp_r3);
    }
    lbl_80570A98 = var_r3;
    return var_r3 != 0;
}

#pragma cplusplus on
extern "C" s32 fn_8037FA3C(void) {
 M2C_UNK fn_80379EB8(void *, ...);
 extern s32 lbl_80570A98;
 extern const u8 lbl_803DA708[];
 if (lbl_80570A98 != 0) {
 delete (Obj803DF4E0V *)lbl_80570A98;
 lbl_80570A98=0;
 return 1;
 }
 fn_80379EB8((u8 *)lbl_803DA708+0x1B);
 return 0;
}
#pragma cplusplus reset

s32 fn_8037FAA4(void) {
    s32 fn_8037FF10(Obj80439680 *);
    M2C_UNK fn_80379EB8(void *, ...);
    extern s32 lbl_80570A98;
    extern const u8 lbl_803DA708[];

    if (lbl_80570A98 != 0) {
        return fn_8037FF10((void*)lbl_80570A98);
    }
    fn_80379EB8((u8 *)lbl_803DA708 + 0x1B);
    return 0;
}

void *fn_8037FAEC(s32 arg0) {
    void *fn_8037CF7C(s32, s32);
    s32 fn_802C1A40();
    M2C_UNK fn_80379C6C(void *, ...);
    extern const u8 lbl_803DA708[];
    void *p;

    p = fn_8037CF7C(arg0, 0);
    fn_80379C6C((u8 *)lbl_803DA708 + 0x6D, p, arg0, fn_802C1A40(), (u8 *)lbl_803DA708);
    return p;
}

s32 fn_8037FB50(s32 arg0) {
    void fn_8037D0E8(s32, s32);

    if (arg0 != 0) {
        fn_8037D0E8(arg0, 0);
    }
    return 1;
}

void fn_8037FB80(void) {

}

s32 fn_8037FB84(void *arg0, s32 arg1, f32 *arg2, f32 *arg3) {

    f32 sx;
    f32 sy;
    s32 i;
    s32 kind;

    *arg2 = 0.0f;
    *arg3 = 0.0f;
    if (((S8037FB84 *)arg0)->f5E <= 0) {
        return 0;
    }
    kind = ((S8037FB84 *)arg0)->f5F;
    if (kind != 2 && kind != 5 && kind != 8) {
        return 0;
    }
    if (arg1 > 0) {
        sx = 0.0f;
        sy = sx;
        for (i = 0; i < arg1; i++) {
            sx += M2C_FIELD((u8 *)arg0 + i * 0xB0, f32 *, 0x20);
            sy += M2C_FIELD((u8 *)arg0 + i * 0xB0, f32 *, 0x24);
        }
        sx /= (f32)arg1;
        sy /= (f32)arg1;
        *arg2 = 200.0f * sx + 320.0f;
        *arg3 = 40.0f + (200.0f * sy + 240.0f);
        return 1;
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8037FD54(void *arg0);

s32 fn_8037FD54(void *arg0) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void *memset(void *, s32, u32);
    void *fn_8038059C(S8038059C *);
    void *fn_8038064C(void *, s32);
    extern void * lbl_80439680[];
    u8 *entry;
    u8 *buf;
    s32 i;

    ((Obj80439680 *)arg0)->f0 = 0x45534142;
    ((Obj80439680 *)arg0)->f4 = 0;
    ((Obj80439680 *)arg0)->f8 = 0;
    ((Obj80439680 *)arg0)->fC = 0;
    ((Obj80439680 *)arg0)->f10 = lbl_80439680;
    fn_80215630((u8 *) arg0 + 0x18, fn_8038059C, fn_8038064C, 0x118, 4);
    ((Obj80439680 *)arg0)->f0 = 0x53444150;
    entry = arg0;
    buf = (u8 *) arg0 + 0x490;
    ((Obj80439680 *)arg0)->f47C = 0;
    ((Obj80439680 *)arg0)->f478 = 4;
    ((Obj80439680 *)arg0)->f488 = 0;
    for (i = 0; i < ((Obj80439680 *)arg0)->f478; i++) {
        ((T_fn_8037F9D8_temp_r3 *)entry)->f18 = i;
        memset(buf, 0, 0xB00);
        entry += 0x118;
        buf += 0xB00;
    }
    ((Obj80439680 *)arg0)->f484 = 0;
    ((Obj80439680 *)arg0)->f480 = 0;
    return (s32) arg0;
}

void *fn_8037FE2C(void *arg0, s32 arg1) {
    extern void * lbl_80439680[];
    extern u8 lbl_803DF4E0[];
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    extern u8 fn_8038064C[];
    u8 *entry;
    s32 i;

    if (arg0 != NULL) {
        ((Obj80439680 *)arg0)->f10 = lbl_80439680;
        entry = arg0;
        for (i = 0; i < ((Obj80439680 *)arg0)->f478; i++) {
            if (((T_fn_8037FE2C_arg0 *)entry)->f1A & 0x80) {
                ((T_fn_8037FE2C_arg0 *)entry)->f1A = ((T_fn_8037FE2C_arg0_2 *)entry)->f1A & 0x7F; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
            }
            entry += 0x118;
        }
        if (((T_fn_8037FE2C_arg0 *)arg0)->f47C & 0x80000000) {
            ((Obj80439680 *)arg0)->f47C = ((T_fn_8037FE2C_arg0_2 *)arg0)->f47C & 0x7FFFFFFF;
        }
        fn_80215728((u8 *)arg0 + 0x18, fn_8038064C, 0x118, 4);
        if (arg0 != NULL) {
            ((Obj80439680 *)arg0)->f10 = lbl_803DF4E0;
            ((Obj80439680 *)arg0)->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 fn_8037FF10(Obj80439680 *arg0);

s32 fn_8037FF10(Obj80439680 *arg0) {
 M2C_UNK fn_802C1A30(void*,void*);
 M2C_UNK fn_802C6C00(void*);
 M2C_UNK fn_803407C0(void);
 M2C_UNK fn_80340E10(s32,void*);
 M2C_UNK fn_8033D670(s32,f32,f32);
 M2C_UNK fn_80340DD0(s32);
 M2C_UNK fn_80341670(void);
 M2C_UNK fn_80341680(void);
 M2C_UNK fn_8033D650(s32,s32);
 M2C_UNK fn_802C2CF0(s32);
 s32 fn_80340080(s32,void*,s32,void*);
 s32 fn_8038068C(void*);
 extern u8 lbl_805106A0[0x4B000];
 extern const u8 lbl_803DA708[];
 
 s32 result,i;
 u32 all;
 u32 linked;
 T_fn_8037FF10_node *node;
 s32 next,clear,slots;
 s32 status;
 switch(arg0->f480){
 case -1:
 default:arg0->f480=-1;break;
 case 0:case 500:
 slots=16;clear=0;next=501;
 arg0->f484=slots;
 arg0->f30B0=clear;
 arg0->f480=next;
 case 501:
 fn_802C1A30(fn_8037FAEC,fn_8037FB50);
 fn_802C6C00(lbl_805106A0);
 fn_803407C0();
 fn_80340E10(0,fn_8037FB80);
 fn_8033D670(0,0.100000001f,1.0f);
 arg0->f47C|=0x80000000;
 for(i=0;i<arg0->f478;i++){
 M2C_FIELD((u8*)arg0+i*0x118,u8*,0x1A)|=0x80;
 fn_80340DD0(i);
 }
 arg0->f480++;
 break;
 case 502:case 1000:
 arg0->f480=1000;
 all=1;
 for(i=0;i<arg0->f478;i++){
 M2C_FIELD((u8*)arg0+i*4,s32*,0x3090)=fn_80340080(i,(u8*)arg0+i*0xB00+0x490,16,(u8*)arg0+i*4+0x30A0);
 }
 switch(arg0->f30B0){
 case 0:break;
 case 1:fn_80341670();fn_8033D650(0,-128);break;
 case 2:fn_80341680();fn_8033D650(0,-128);break;
 }
 status=arg0->f4ED;
 switch(status){
 case -7:break; case -3:case -2:break;
 case 0:
 UpdatePadSample((u8*)arg0);
 break;
 case -1:
 ResetSnapshotPadSample((u8*)arg0+0x68,(u8*)arg0+0x490);
 break;
 }
 for(i=1;i<arg0->f478;i++){
 switch(M2C_FIELD((u8*)arg0+i*0xB00,s8*,0x4ED)){
 case -7:break; case -3:case -2:break;
 case 0:fn_802C2CF0(i);
 case -1:
 ResetCopyPadSample((u8*)arg0+i*0x118,(u8*)arg0+i*0xB00);break;
 }
 }
 for(i=0;i<arg0->f478;i++){
 result=fn_8038068C((u8*)arg0+i*0x118+0x18);all=all&&result;
 }
 if(!all)fn_80379EB8((u8 *)lbl_803DA708+0xA3);
 node=((void *)arg0->f488);linked=1;
 while(node){
 result=LinkNodeCheck(node);
 linked=linked&&result;node=node->f18;
 }
 if(!linked)fn_80379EB8((u8 *)lbl_803DA708+0xBE);
 return all&&linked;
 }
 return 1;
}

#pragma pop

void * fn_8038059C(S8038059C *arg0);

void *fn_8038059C(S8038059C *arg0) {
    void *memset(void *, s32, u32);

    arg0->f0 = 0;
    arg0->f1 = 0;
    arg0->f2 = 0;
    arg0->f4 = 0;
    arg0->f3 = 0;
    arg0->f14 = 0;
    arg0->f10 = 0;
    memset((u8 *) arg0 + 0x50, 0, 0xB0);
    arg0->f100 = 0.0f;
    arg0->f104 = 0.0f;
    arg0->f108 = 0;
    arg0->f10C = 0;
    arg0->f110 = 0;
    arg0->f2C = 0;
    arg0->f28 = 0;
    memset((u8 *) arg0 + 0x30, 0, 8);
    arg0->f48 = 0;
    arg0->f4C = 1;
    arg0->f8 = 1;
    arg0->f2 |= 4;
    return arg0;
}

void * fn_8038064C(void *arg0, s32 arg1);

void *fn_8038064C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

s32 fn_8038068C(void *arg0);

s32 fn_8038068C(void *arg0) {
M2C_UNK fn_8037EEDC(void *,s32,s32);
M2C_UNK fn_8037EDD0(void *,void *,s32);
M2C_UNK fn_80379EB8(void *,...);
void fn_80380920(S8038068C *);
void fn_80380E48(S8038068C *);
extern const u8 lbl_803DA708[];
s32 state=((S8038068C *)arg0)->f4;
if(state==0)goto reset; /* goto ladder kept: the target is an if-chain falling into shared state code; the switch forms tried differ */
if(state==500)goto init;
if(state==501)goto copy;
if(state==1000)goto copy;
if(state==1001)goto update;
if(state==1002)goto restart;
if(state==1003)goto reset;
((S8038068C *)arg0)->f4=-1;
return 0;
reset:
((S8038068C *)arg0)->f4=0;
((S8038068C *)arg0)->f14=0;
((S8038068C *)arg0)->f2&=0xBF;
((S8038068C *)arg0)->f10=0;
((S8038068C *)arg0)->f28=0;
((S8038068C *)arg0)->f38=0;
((S8038068C *)arg0)->f48=0;
fn_8037EEDC((u8*)arg0+0x30,0,8);
fn_8037EEDC((u8*)arg0+0x40,0,8);
((S8038068C *)arg0)->f3=0;
init:
((S8038068C *)arg0)->f4=500;
if(((S8038068C *)arg0)->fAD!=0)goto update;
switch(((S8038068C *)arg0)->fAC){
case 253: fn_80379EB8((u8 *)lbl_803DA708+219);break;
case 16: fn_80379EB8((u8 *)lbl_803DA708+237);break;
case 17: fn_80379EB8((u8 *)lbl_803DA708+258);break;
case 3: fn_80379EB8((u8 *)lbl_803DA708+280);break;
case 251: fn_80379EB8((u8 *)lbl_803DA708+311);break;
case 252: fn_80379EB8((u8 *)lbl_803DA708+340);break;
case 255: fn_80379EB8((u8 *)lbl_803DA708+362);break;
}
((S8038068C *)arg0)->f38=0x1FF00FF3FFFULL;
((S8038068C *)arg0)->f40=1;
((S8038068C *)arg0)->f41=1;
((S8038068C *)arg0)->f42=1;
((S8038068C *)arg0)->f43=1;
((S8038068C *)arg0)->f44=1;
((S8038068C *)arg0)->f45=1;
((S8038068C *)arg0)->f46=1;
((S8038068C *)arg0)->f47=1;
((S8038068C *)arg0)->f48=1;
((S8038068C *)arg0)->f4++;
copy:
((S8038068C *)arg0)->f4=1000;
((S8038068C *)arg0)->f2|=0x60;
((S8038068C *)arg0)->f28=((S8038068C *)arg0)->f38;
fn_8037EDD0((u8*)arg0+0x30,(u8*)arg0+0x40,8);
((S8038068C *)arg0)->f4++;
goto update;
restart:
((S8038068C *)arg0)->f4=state+1;
goto reset;
update:
if(!(((S8038068C *)arg0)->f2&0x40))return 1;
M2C_FIELD(arg0,u64*,0x10)=0;
fn_80380920(arg0);
fn_80380E48(arg0);
return 1;
}

void fn_80380920(S8038068C *arg0);

void fn_80380920(S8038068C *arg0) {
    u8 temp_r0;

    if (arg0->f2 & 0x40) {
        temp_r0 = arg0->fAC;
        switch ((s32) temp_r0) {                    /* irregular */
        case 0:
            if (arg0->f50 & 1) {
                arg0->f14 = (s32) (arg0->f14 | 4);
            }
            if (arg0->f50 & 2) {
                arg0->f14 = (s32) (arg0->f14 | 8);
            }
            if (arg0->f50 & 8) {
                arg0->f14 = (s32) (arg0->f14 | 1);
            }
            if (arg0->f50 & 4) {
                arg0->f14 = (s32) (arg0->f14 | 2);
            }
            if (arg0->f50 & 0x800) {
                arg0->f14 = (s32) (arg0->f14 | 0x10);
            }
            if (arg0->f50 & 0x400) {
                arg0->f14 = (s32) (arg0->f14 | 0x20);
            }
            if (arg0->f50 & 0x200) {
                arg0->f14 = (s32) (arg0->f14 | 0x10000);
            }
            if (arg0->f50 & 0x100) {
                arg0->f14 = (s32) (arg0->f14 | 0x20000);
            }
            if (arg0->f50 & 0x10) {
                arg0->f14 = (s32) (arg0->f14 | 0x40000);
            }
            if (arg0->f50 & 0x1000) {
                arg0->f14 = (s32) (arg0->f14 | 0x80000);
            }
            if (arg0->f50 & 0x8000) {
                arg0->f10 = (s32) (arg0->f10 | 0x100);
                return;
            }
            break;
        case 1:
            if (arg0->f50 & 1) {
                arg0->f14 = (s32) (arg0->f14 | 4);
            }
            if (arg0->f50 & 2) {
                arg0->f14 = (s32) (arg0->f14 | 8);
            }
            if (arg0->f50 & 8) {
                arg0->f14 = (s32) (arg0->f14 | 1);
            }
            if (arg0->f50 & 4) {
                arg0->f14 = (s32) (arg0->f14 | 2);
            }
            if (arg0->f50 & 0x800) {
                arg0->f14 = (s32) (arg0->f14 | 0x10);
            }
            if (arg0->f50 & 0x400) {
                arg0->f14 = (s32) (arg0->f14 | 0x20);
            }
            if (arg0->f50 & 0x200) {
                arg0->f14 = (s32) (arg0->f14 | 0x10000);
            }
            if (arg0->f50 & 0x100) {
                arg0->f14 = (s32) (arg0->f14 | 0x20000);
            }
            if (arg0->f50 & 0x10) {
                arg0->f14 = (s32) (arg0->f14 | 0x40000);
            }
            if (arg0->f50 & 0x1000) {
                arg0->f14 = (s32) (arg0->f14 | 0x80000);
            }
            if (arg0->f50 & 0x8000) {
                arg0->f10 = (s32) (arg0->f10 | 0x100);
            }
            if (arg0->f50 & 0x4000) {
                arg0->f14 = (s32) (arg0->f14 | 0x40);
            }
            if (arg0->f50 & 0x2000) {
                arg0->f14 = (s32) (arg0->f14 | 0x200);
                return;
            }
            break;
        case 2:
            if (arg0->f50 & 0x8000) {
                arg0->f10 = (s32) (arg0->f10 | 0x100);
            }
            if (arg0->fB0 & 1) {
                arg0->f14 = (s32) (arg0->f14 | 1);
            }
            if (arg0->fB0 & 0x4000) {
                arg0->f14 = (s32) (arg0->f14 | 2);
            }
            if (arg0->fB0 & 2) {
                arg0->f14 = (s32) (arg0->f14 | 4);
            }
            if (arg0->fB0 & 0x8000) {
                arg0->f14 = (s32) (arg0->f14 | 8);
            }
            if (arg0->fB0 & 0x10) {
                arg0->f14 = (s32) (arg0->f14 | 0x100000);
            }
            if (arg0->fB0 & 0x40) {
                arg0->f14 = (s32) (arg0->f14 | 0x200000);
            }
            if (arg0->fB0 & 8) {
                arg0->f14 = (s32) (arg0->f14 | 0x80);
            }
            if (arg0->fB0 & 0x20) {
                arg0->f14 = (s32) (arg0->f14 | 0x100);
            }
            if (arg0->fB0 & 0x2000) {
                arg0->f14 = (s32) (arg0->f14 | 0x400);
            }
            if (arg0->fB0 & 0x200) {
                arg0->f14 = (s32) (arg0->f14 | 0x800);
            }
            if (arg0->fB0 & 0x80) {
                arg0->f14 = (s32) (arg0->f14 | 0x400000);
            }
            if (arg0->fB0 & 4) {
                arg0->f14 = (s32) (arg0->f14 | 0x800000);
            }
            if (arg0->fB0 & 0x400) {
                arg0->f14 = (s32) (arg0->f14 | 0x1000);
            }
            if (arg0->fB0 & 0x1000) {
                arg0->f14 = (s32) (arg0->f14 | 0x2000);
            }
            if (arg0->fB0 & 0x800) {
                arg0->f10 = (s32) (arg0->f10 | 0x100);
            }
            if (((s32) arg0->f110 != 0) && (arg0->f50 & 0x800)) {
                arg0->f14 = (s32) (arg0->f14 | 0x10);
                return;
            }
            break;
        default:
            if (arg0->f50 & 1) {
                arg0->f14 = (s32) (arg0->f14 | 4);
            }
            if (arg0->f50 & 2) {
                arg0->f14 = (s32) (arg0->f14 | 8);
            }
            if (arg0->f50 & 8) {
                arg0->f14 = (s32) (arg0->f14 | 1);
            }
            if (arg0->f50 & 4) {
                arg0->f14 = (s32) (arg0->f14 | 2);
            }
            if (arg0->f50 & 0x800) {
                arg0->f14 = (s32) (arg0->f14 | 0x10);
            }
            if (arg0->f50 & 0x400) {
                arg0->f14 = (s32) (arg0->f14 | 0x20);
            }
            if (arg0->f50 & 0x200) {
                arg0->f14 = (s32) (arg0->f14 | 0x10000);
            }
            if (arg0->f50 & 0x100) {
                arg0->f14 = (s32) (arg0->f14 | 0x20000);
            }
            if (arg0->f50 & 0x10) {
                arg0->f14 = (s32) (arg0->f14 | 0x40000);
            }
            if (arg0->f50 & 0x1000) {
                arg0->f14 = (s32) (arg0->f14 | 0x80000);
            }
            if (arg0->f50 & 0x8000) {
                arg0->f10 = (s32) (arg0->f10 | 0x100);
                return;
            }
            break;
        }
    }
}

void fn_80380E48(S8038068C *arg0);

void fn_80380E48(S8038068C *arg0) {
 
 switch(arg0->fAC) {
 case 1: {
 s32 a=(s16)(128.0f*arg0->fB4);
 s32 b=(s16)(128.0f*M2C_FIELD(arg0,f32*,0xB0));
 arg0->f18=a; arg0->f1A=b;
 arg0->f1C=0; arg0->f1E=0; arg0->f20=0;
 arg0->f22=0; arg0->f24=0; arg0->f26=0;
 break; }
 case 2: {
 s32 a=(s16)(128.0f*arg0->fC0);
 s32 b=(s16)(128.0f*arg0->fBC);
 s32 c=(s16)(128.0f*arg0->fC8);
 s32 d=(s16)(128.0f*arg0->fC4);
 s32 e=(s16)(128.0f*arg0->fCC);
 s32 f=(s16)(128.0f*arg0->fD0);
 arg0->f18=0; arg0->f1A=0;
 arg0->f1C=a; arg0->f1E=b; arg0->f20=c;
 arg0->f22=d; arg0->f24=e; arg0->f26=f;
 break; }
 default:
 arg0->f18=0; arg0->f1A=0;
 arg0->f1C=0; arg0->f1E=0; arg0->f20=0;
 arg0->f22=0; arg0->f24=0; arg0->f26=0;
 break;
 }
}

void fn_80380F88(S8038059C *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80340DD0(s32);
    M2C_UNK fn_80340DF0(s32);
    if (arg1 != 0) {
        if ((s32) arg0->f10C == 0) {
            fn_80340DF0(arg2);
            arg0->f10C = 1;
        }
    } else if ((s32) arg0->f10C != 0) {
        fn_80340DD0(arg2);
        arg0->f10C = 0;
    }
}

const u8 lbl_803DA708[0x180] = "pad server already exists.\0pad server does not exist.\0IzPadSetDefaultSupportRequireLevel() is not supported.\0[IZUMI]_KPadAlloc:PAD     :0x%08x-,0x%08x,MAX:0x%08x\n\0pad port processing error.\0pad client processing error.\0Device not found.\0TRAIN not supported.\0GUITAR not supported.\0BALANCE_CHECKER not supported.\0Device future not supported.\0Device not supported.\0Device unknown.";

void *lbl_80439680[4] = {
    0, 0, &fn_8037FE2C, 0
};

#pragma force_active on
s32 lbl_80570A98 = 0;  /* 0x80570A98 */

u8 lbl_805106A0[0x4B000] = {0};  /* 0x805106A0 */

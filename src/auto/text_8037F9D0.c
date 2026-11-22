/* Functions from 0x8037F9D0 to 0x80380FF4, a part of text_8037F9D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef struct { u32 words[20]; } PadExtension80;
typedef struct { u32 x,y; } PadCopyPair;
static inline void CopyPadSample(void *dst, const void *src) {
 M2C_FIELD(dst,s32*,0)=M2C_FIELD(src,s32*,0);
 M2C_FIELD(dst,s32*,4)=M2C_FIELD(src,s32*,4);
 M2C_FIELD(dst,s32*,8)=M2C_FIELD(src,s32*,8);
 M2C_FIELD(dst,PadCopyPair*,12)=M2C_FIELD(src,PadCopyPair*,12);
 M2C_FIELD(dst,s32*,20)=M2C_FIELD(src,s32*,20);
 M2C_FIELD(dst,f32*,24)=M2C_FIELD(src,f32*,24);
 M2C_FIELD(dst,f32*,28)=M2C_FIELD(src,f32*,28);
 M2C_FIELD(dst,PadCopyPair*,32)=M2C_FIELD(src,PadCopyPair*,32);
 M2C_FIELD(dst,PadCopyPair*,40)=M2C_FIELD(src,PadCopyPair*,40);
 M2C_FIELD(dst,f32*,48)=M2C_FIELD(src,f32*,48);
 M2C_FIELD(dst,PadCopyPair*,52)=M2C_FIELD(src,PadCopyPair*,52);
 M2C_FIELD(dst,PadCopyPair*,60)=M2C_FIELD(src,PadCopyPair*,60);
 M2C_FIELD(dst,f32*,68)=M2C_FIELD(src,f32*,68);
 M2C_FIELD(dst,f32*,72)=M2C_FIELD(src,f32*,72);
 M2C_FIELD(dst,f32*,76)=M2C_FIELD(src,f32*,76);
 M2C_FIELD(dst,f32*,80)=M2C_FIELD(src,f32*,80);
 M2C_FIELD(dst,PadCopyPair*,84)=M2C_FIELD(src,PadCopyPair*,84);
 M2C_FIELD(dst,u8*,92)=M2C_FIELD(src,u8*,92);
 M2C_FIELD(dst,u8*,93)=M2C_FIELD(src,u8*,93);
 M2C_FIELD(dst,u8*,94)=M2C_FIELD(src,u8*,94);
 M2C_FIELD(dst,u8*,95)=M2C_FIELD(src,u8*,95);
 M2C_FIELD(dst,PadExtension80*,0x60)=M2C_FIELD(src,PadExtension80*,0x60);
}

static inline void SnapshotPadSample(void *dst,const void *src){
 s32 v0=M2C_FIELD(src,s32*,0);
 s32 v1=M2C_FIELD(src,s32*,4);
 s32 v2=M2C_FIELD(src,s32*,8);
 s32 v3=M2C_FIELD(src,s32*,12);
 s32 v4=M2C_FIELD(src,s32*,16);
 s32 v5=M2C_FIELD(src,s32*,20);
 f32 v6=M2C_FIELD(src,f32*,24);
 f32 v7=M2C_FIELD(src,f32*,28);
 s32 v8=M2C_FIELD(src,s32*,32);
 s32 v9=M2C_FIELD(src,s32*,36);
 s32 v10=M2C_FIELD(src,s32*,40);
 s32 v11=M2C_FIELD(src,s32*,44);
 f32 v12=M2C_FIELD(src,f32*,48);
 s32 v13=M2C_FIELD(src,s32*,52);
 s32 v14=M2C_FIELD(src,s32*,56);
 s32 v15=M2C_FIELD(src,s32*,60);
 s32 v16=M2C_FIELD(src,s32*,64);
 f32 v17=M2C_FIELD(src,f32*,68);
 f32 v18=M2C_FIELD(src,f32*,72);
 f32 v19=M2C_FIELD(src,f32*,76);
 f32 v20=M2C_FIELD(src,f32*,80);
 s32 v21=M2C_FIELD(src,s32*,84);
 s32 v22=M2C_FIELD(src,s32*,88);
 u8 v23=M2C_FIELD(src,u8*,92);
 u8 v24=M2C_FIELD(src,u8*,93);
 u8 v25=M2C_FIELD(src,u8*,94);
 u8 v26=M2C_FIELD(src,u8*,95);
 M2C_FIELD(dst,s32*,0)=v0;
 M2C_FIELD(dst,s32*,4)=v1;
 M2C_FIELD(dst,s32*,8)=v2;
 M2C_FIELD(dst,s32*,12)=v3;
 M2C_FIELD(dst,s32*,16)=v4;
 M2C_FIELD(dst,s32*,20)=v5;
 M2C_FIELD(dst,f32*,24)=v6;
 M2C_FIELD(dst,f32*,28)=v7;
 M2C_FIELD(dst,s32*,32)=v8;
 M2C_FIELD(dst,s32*,36)=v9;
 M2C_FIELD(dst,s32*,40)=v10;
 M2C_FIELD(dst,s32*,44)=v11;
 M2C_FIELD(dst,f32*,48)=v12;
 M2C_FIELD(dst,s32*,52)=v13;
 M2C_FIELD(dst,s32*,56)=v14;
 M2C_FIELD(dst,s32*,60)=v15;
 M2C_FIELD(dst,s32*,64)=v16;
 M2C_FIELD(dst,f32*,68)=v17;
 M2C_FIELD(dst,f32*,72)=v18;
 M2C_FIELD(dst,f32*,76)=v19;
 M2C_FIELD(dst,f32*,80)=v20;
 M2C_FIELD(dst,s32*,84)=v21;
 M2C_FIELD(dst,s32*,88)=v22;
 M2C_FIELD(dst,u8*,92)=v23;
 M2C_FIELD(dst,u8*,93)=v24;
 M2C_FIELD(dst,u8*,94)=v25;
 M2C_FIELD(dst,u8*,95)=v26;
 M2C_FIELD(dst,PadExtension80*,0x60)=M2C_FIELD(src,PadExtension80*,0x60);
}
s32 fn_8037FB84(void *arg0, s32 arg1, f32 *arg2, f32 *arg3);
static inline void UpdatePadSample(u8 *p){
 f32 y,x;
 SnapshotPadSample(p+0x68,p+0x490);
 M2C_FIELD(p,s32*,0x120)=fn_8037FB84(p+0x490,M2C_FIELD(p,s32*,0x3090),&x,&y);
 M2C_FIELD(p,f32*,0x118)=x;M2C_FIELD(p,f32*,0x11C)=y;
}
static inline void ResetSnapshotPadSample(void *dst,const void *src){
 u32 zero=0;
 u32 flags=zero|4;
 s32 v0=M2C_FIELD(src,s32*,0);
 s32 v1=M2C_FIELD(src,s32*,4);
 s32 v2=M2C_FIELD(src,s32*,8);
 s32 v3=M2C_FIELD(src,s32*,12);
 s32 v4=M2C_FIELD(src,s32*,16);
 s32 v5=M2C_FIELD(src,s32*,20);
 f32 v6=M2C_FIELD(src,f32*,24);
 f32 v7=M2C_FIELD(src,f32*,28);
 s32 v8=M2C_FIELD(src,s32*,32);
 s32 v9=M2C_FIELD(src,s32*,36);
 s32 v10=M2C_FIELD(src,s32*,40);
 s32 v11=M2C_FIELD(src,s32*,44);
 f32 v12=M2C_FIELD(src,f32*,48);
 s32 v13=M2C_FIELD(src,s32*,52);
 s32 v14=M2C_FIELD(src,s32*,56);
 s32 v15=M2C_FIELD(src,s32*,60);
 s32 v16=M2C_FIELD(src,s32*,64);
 f32 v17=M2C_FIELD(src,f32*,68);
 f32 v18=M2C_FIELD(src,f32*,72);
 f32 v19=M2C_FIELD(src,f32*,76);
 f32 v20=M2C_FIELD(src,f32*,80);
 s32 v21=M2C_FIELD(src,s32*,84);
 s32 v22=M2C_FIELD(src,s32*,88);
 u8 v23=M2C_FIELD(src,u8*,92);
 u8 v24=M2C_FIELD(src,u8*,93);
 u8 v25=M2C_FIELD(src,u8*,94);
 u8 v26=M2C_FIELD(src,u8*,95);
 M2C_FIELD(dst,s32*,0xB8)=zero;
 M2C_FIELD(dst,u16*,-0x4C)=zero;
 M2C_FIELD(dst,u8*,-0x4E)=flags;
 M2C_FIELD(dst,s32*,0)=v0;
 M2C_FIELD(dst,s32*,4)=v1;
 M2C_FIELD(dst,s32*,8)=v2;
 M2C_FIELD(dst,s32*,12)=v3;
 M2C_FIELD(dst,s32*,16)=v4;
 M2C_FIELD(dst,s32*,20)=v5;
 M2C_FIELD(dst,f32*,24)=v6;
 M2C_FIELD(dst,f32*,28)=v7;
 M2C_FIELD(dst,s32*,32)=v8;
 M2C_FIELD(dst,s32*,36)=v9;
 M2C_FIELD(dst,s32*,40)=v10;
 M2C_FIELD(dst,s32*,44)=v11;
 M2C_FIELD(dst,f32*,48)=v12;
 M2C_FIELD(dst,s32*,52)=v13;
 M2C_FIELD(dst,s32*,56)=v14;
 M2C_FIELD(dst,s32*,60)=v15;
 M2C_FIELD(dst,s32*,64)=v16;
 M2C_FIELD(dst,f32*,68)=v17;
 M2C_FIELD(dst,f32*,72)=v18;
 M2C_FIELD(dst,f32*,76)=v19;
 M2C_FIELD(dst,f32*,80)=v20;
 M2C_FIELD(dst,s32*,84)=v21;
 M2C_FIELD(dst,s32*,88)=v22;
 M2C_FIELD(dst,u8*,92)=v23;
 M2C_FIELD(dst,u8*,93)=v24;
 M2C_FIELD(dst,u8*,94)=v25;
 M2C_FIELD(dst,u8*,95)=v26;
 M2C_FIELD(dst,PadExtension80*,0x60)=M2C_FIELD(src,PadExtension80*,0x60);
}

static inline void ResetCopyPadSample(u8 *dst,const u8 *src){
 u32 zero=0;
 M2C_FIELD(dst,s32*,0x120)=zero;
 M2C_FIELD(dst,u16*,0x1C)=zero;
 M2C_FIELD(dst,u8*,0x1A)=zero;
 M2C_FIELD(dst,u8*,0x1A)|=4;
 CopyPadSample(dst+0x68,src+0x490);
}

M2C_UNK fn_80379EB8(void *, ...);

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58,lbl_80570A5C,lbl_80570A64,lbl_80570A68,lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on

class LinkNode { public: u8 pad[16]; virtual void v0(); virtual s32 check(); };
static inline s32 LinkNodeCheck(void *node) { return ((LinkNode*)node)->check(); }
#pragma cplusplus reset
#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

;
;
;
;
;

#include "stdarg.h"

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

#pragma cplusplus on
struct ObjBase { u8 pad[0x10]; };
struct DelObj10 : ObjBase { virtual ~DelObj10(); };

extern "C" void fn_8037D0E8(s32, s32);
extern "C" void *fn_8000D760(s32);

extern "C" M2C_UNK fn_8000D810(void *);

#pragma cplusplus reset

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

u8 lbl_80439320[];

void *fn_8037CF7C(s32,s32);

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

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
 delete (DelObj10 *)lbl_80570A98;
 lbl_80570A98=0;
 return 1;
 }
 fn_80379EB8((u8 *)lbl_803DA708+0x1B);
 return 0;
}
#pragma cplusplus reset

s32 fn_8037FAA4(void) {
    s32 fn_8037FF10(void *);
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
    if (M2C_FIELD(arg0, s8 *, 0x5E) <= 0) {
        return 0;
    }
    kind = M2C_FIELD(arg0, u8 *, 0x5F);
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
    void *fn_8038059C(void *);
    void *fn_8038064C(void *, s32);
    extern void * lbl_80439680[];
    u8 *entry;
    u8 *buf;
    s32 i;

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439680;
    fn_80215630((u8 *) arg0 + 0x18, fn_8038059C, fn_8038064C, 0x118, 4);
    M2C_FIELD(arg0, s32 *, 0) = 0x53444150;
    entry = arg0;
    buf = (u8 *) arg0 + 0x490;
    M2C_FIELD(arg0, s32 *, 0x47C) = 0;
    M2C_FIELD(arg0, s32 *, 0x478) = 4;
    M2C_FIELD(arg0, s32 *, 0x488) = 0;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x478); i++) {
        M2C_FIELD(entry, u8 *, 0x18) = i;
        memset(buf, 0, 0xB00);
        entry += 0x118;
        buf += 0xB00;
    }
    M2C_FIELD(arg0, s32 *, 0x484) = 0;
    M2C_FIELD(arg0, s32 *, 0x480) = 0;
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
        M2C_FIELD(arg0, void **, 0x10) = lbl_80439680;
        entry = arg0;
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x478); i++) {
            if (M2C_FIELD(entry, volatile u8 *, 0x1A) & 0x80) {
                M2C_FIELD(entry, u8 *, 0x1A) = M2C_FIELD(entry, volatile u8 *, 0x1A) & 0x7F;
            }
            entry += 0x118;
        }
        if (M2C_FIELD(arg0, volatile u32 *, 0x47C) & 0x80000000) {
            M2C_FIELD(arg0, u32 *, 0x47C) = M2C_FIELD(arg0, volatile u32 *, 0x47C) & 0x7FFFFFFF;
        }
        fn_80215728((u8 *)arg0 + 0x18, fn_8038064C, 0x118, 4);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma global_optimizer off
s32 fn_8037FF10(void *arg0);

s32 fn_8037FF10(void *arg0) {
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
 extern u8 lbl_805106A0[0x4B000]; extern const u8 lbl_803DA708[];
 
 s32 result,i;
 u32 all;
 u32 linked;
 void *node;
 s32 next,clear,slots;
 s32 status;
 switch(M2C_FIELD(arg0,s32*,0x480)){
 case -1:
 default:M2C_FIELD(arg0,s32*,0x480)=-1;break;
 case 0:case 500:
 slots=16;clear=0;next=501;
 M2C_FIELD(arg0,s32*,0x484)=slots;
 M2C_FIELD(arg0,s32*,0x30B0)=clear;
 M2C_FIELD(arg0,s32*,0x480)=next;
 case 501:
 fn_802C1A30(fn_8037FAEC,fn_8037FB50);
 fn_802C6C00(lbl_805106A0);
 fn_803407C0();
 fn_80340E10(0,fn_8037FB80);
 fn_8033D670(0,0.100000001f,1.0f);
 M2C_FIELD(arg0,u32*,0x47C)|=0x80000000;
 for(i=0;i<M2C_FIELD(arg0,s32*,0x478);i++){
 M2C_FIELD((u8*)arg0+i*0x118,u8*,0x1A)|=0x80;
 fn_80340DD0(i);
 }
 M2C_FIELD(arg0,s32*,0x480)++;
 break;
 case 502:case 1000:
 M2C_FIELD(arg0,s32*,0x480)=1000;
 all=1;
 for(i=0;i<M2C_FIELD(arg0,s32*,0x478);i++){
 M2C_FIELD((u8*)arg0+i*4,s32*,0x3090)=fn_80340080(i,(u8*)arg0+i*0xB00+0x490,16,(u8*)arg0+i*4+0x30A0);
 }
 switch(M2C_FIELD(arg0,s32*,0x30B0)){
 case 0:break;
 case 1:fn_80341670();fn_8033D650(0,-128);break;
 case 2:fn_80341680();fn_8033D650(0,-128);break;
 }
 status=M2C_FIELD(arg0,s8*,0x4ED);
 switch(status){
 case -7:break; case -3:case -2:break;
 case 0:
 UpdatePadSample((u8*)arg0);
 break;
 case -1:
 ResetSnapshotPadSample((u8*)arg0+0x68,(u8*)arg0+0x490);
 break;
 }
 for(i=1;i<M2C_FIELD(arg0,s32*,0x478);i++){
 switch(M2C_FIELD((u8*)arg0+i*0xB00,s8*,0x4ED)){
 case -7:break; case -3:case -2:break;
 case 0:fn_802C2CF0(i);
 case -1:
 ResetCopyPadSample((u8*)arg0+i*0x118,(u8*)arg0+i*0xB00);break;
 }
 }
 for(i=0;i<M2C_FIELD(arg0,s32*,0x478);i++){
 result=fn_8038068C((u8*)arg0+i*0x118+0x18);all=all&&result;
 }
 if(!all)fn_80379EB8((u8 *)lbl_803DA708+0xA3);
 node=M2C_FIELD(arg0,void**,0x488);linked=1;
 while(node){
 result=LinkNodeCheck(node);
 linked=linked&&result;node=M2C_FIELD(node,void**,0x18);
 }
 if(!linked)fn_80379EB8((u8 *)lbl_803DA708+0xBE);
 return all&&linked;
 }
 return 1;
}

#pragma pop

void * fn_8038059C(void *arg0);

void *fn_8038059C(void *arg0) {
    void *memset(void *, s32, u32);

    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 1) = 0;
    M2C_FIELD(arg0, u8 *, 2) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    memset((u8 *) arg0 + 0x50, 0, 0xB0);
    M2C_FIELD(arg0, f32 *, 0x100) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x104) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    memset((u8 *) arg0 + 0x30, 0, 8);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, u8 *, 2) |= 4;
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
void fn_80380920(void *);
void fn_80380E48(void *);
extern const u8 lbl_803DA708[];
s32 state=M2C_FIELD(arg0,s16*,4);
if(state==0)goto reset;
if(state==500)goto init;
if(state==501)goto copy;
if(state==1000)goto copy;
if(state==1001)goto update;
if(state==1002)goto restart;
if(state==1003)goto reset;
M2C_FIELD(arg0,s16*,4)=-1;
return 0;
reset:
M2C_FIELD(arg0,s16*,4)=0;
M2C_FIELD(arg0,u32*,0x14)=0;
M2C_FIELD(arg0,u8*,2)&=0xBF;
M2C_FIELD(arg0,u32*,0x10)=0;
M2C_FIELD(arg0,u64*,0x28)=0;
M2C_FIELD(arg0,u64*,0x38)=0;
M2C_FIELD(arg0,s32*,0x48)=0;
fn_8037EEDC((u8*)arg0+0x30,0,8);
fn_8037EEDC((u8*)arg0+0x40,0,8);
M2C_FIELD(arg0,u8*,3)=0;
init:
M2C_FIELD(arg0,s16*,4)=500;
if(M2C_FIELD(arg0,s8*,0xAD)!=0)goto update;
switch(M2C_FIELD(arg0,u8*,0xAC)){
case 253: fn_80379EB8((u8 *)lbl_803DA708+219);break;
case 16: fn_80379EB8((u8 *)lbl_803DA708+237);break;
case 17: fn_80379EB8((u8 *)lbl_803DA708+258);break;
case 3: fn_80379EB8((u8 *)lbl_803DA708+280);break;
case 251: fn_80379EB8((u8 *)lbl_803DA708+311);break;
case 252: fn_80379EB8((u8 *)lbl_803DA708+340);break;
case 255: fn_80379EB8((u8 *)lbl_803DA708+362);break;
}
M2C_FIELD(arg0,u64*,0x38)=0x1FF00FF3FFFULL;
M2C_FIELD(arg0,u8*,0x40)=1;
M2C_FIELD(arg0,u8*,0x41)=1;
M2C_FIELD(arg0,u8*,0x42)=1;
M2C_FIELD(arg0,u8*,0x43)=1;
M2C_FIELD(arg0,u8*,0x44)=1;
M2C_FIELD(arg0,u8*,0x45)=1;
M2C_FIELD(arg0,u8*,0x46)=1;
M2C_FIELD(arg0,u8*,0x47)=1;
M2C_FIELD(arg0,s32*,0x48)=1;
M2C_FIELD(arg0,s16*,4)++;
copy:
M2C_FIELD(arg0,s16*,4)=1000;
M2C_FIELD(arg0,u8*,2)|=0x60;
M2C_FIELD(arg0,u64*,0x28)=M2C_FIELD(arg0,u64*,0x38);
fn_8037EDD0((u8*)arg0+0x30,(u8*)arg0+0x40,8);
M2C_FIELD(arg0,s16*,4)++;
goto update;
restart:
M2C_FIELD(arg0,s16*,4)=state+1;
goto reset;
update:
if(!(M2C_FIELD(arg0,u8*,2)&0x40))return 1;
M2C_FIELD(arg0,u64*,0x10)=0;
fn_80380920(arg0);
fn_80380E48(arg0);
return 1;
}

void fn_80380920(void *arg0);

void fn_80380920(void *arg0) {
    u8 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 2) & 0x40) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0xAC);
        switch ((s32) temp_r0) {                    /* irregular */
        case 0:
            if (M2C_FIELD(arg0, s32 *, 0x50) & 1) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 4);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 2) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 8);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 8) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 1);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 4) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 2);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x800) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x400) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x20);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x200) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x100) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x20000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x10) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x1000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x80000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x8000) {
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x100);
                return;
            }
            break;
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0x50) & 1) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 4);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 2) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 8);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 8) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 1);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 4) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 2);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x800) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x400) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x20);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x200) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x100) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x20000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x10) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x1000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x80000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x8000) {
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x100);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x4000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x2000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x200);
                return;
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x8000) {
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x100);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 1) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 1);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x4000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 2);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 2) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 4);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x8000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 8);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x10) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x100000);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x40) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x200000);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 8) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x80);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x20) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x100);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x2000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x400);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x200) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x800);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x80) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x400000);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 4) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x800000);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x400) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x1000);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x1000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x2000);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x800) {
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x100);
            }
            if (((s32) M2C_FIELD(arg0, s32 *, 0x110) != 0) && (M2C_FIELD(arg0, s32 *, 0x50) & 0x800)) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10);
                return;
            }
            break;
        default:
            if (M2C_FIELD(arg0, s32 *, 0x50) & 1) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 4);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 2) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 8);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 8) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 1);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 4) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 2);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x800) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x400) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x20);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x200) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x100) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x20000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x10) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x1000) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x80000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x8000) {
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x100);
                return;
            }
            break;
        }
    }
}

void fn_80380E48(void *arg0);

void fn_80380E48(void *arg0) {
 
 switch(M2C_FIELD(arg0,u8*,0xAC)) {
 case 1: {
 s32 a=(s16)(128.0f*M2C_FIELD(arg0,f32*,0xB4));
 s32 b=(s16)(128.0f*M2C_FIELD(arg0,f32*,0xB0));
 M2C_FIELD(arg0,s16*,0x18)=a; M2C_FIELD(arg0,s16*,0x1A)=b;
 M2C_FIELD(arg0,s16*,0x1C)=0; M2C_FIELD(arg0,s16*,0x1E)=0; M2C_FIELD(arg0,s16*,0x20)=0;
 M2C_FIELD(arg0,s16*,0x22)=0; M2C_FIELD(arg0,s16*,0x24)=0; M2C_FIELD(arg0,s16*,0x26)=0;
 break; }
 case 2: {
 s32 a=(s16)(128.0f*M2C_FIELD(arg0,f32*,0xC0));
 s32 b=(s16)(128.0f*M2C_FIELD(arg0,f32*,0xBC));
 s32 c=(s16)(128.0f*M2C_FIELD(arg0,f32*,0xC8));
 s32 d=(s16)(128.0f*M2C_FIELD(arg0,f32*,0xC4));
 s32 e=(s16)(128.0f*M2C_FIELD(arg0,f32*,0xCC));
 s32 f=(s16)(128.0f*M2C_FIELD(arg0,f32*,0xD0));
 M2C_FIELD(arg0,s16*,0x18)=0; M2C_FIELD(arg0,s16*,0x1A)=0;
 M2C_FIELD(arg0,s16*,0x1C)=a; M2C_FIELD(arg0,s16*,0x1E)=b; M2C_FIELD(arg0,s16*,0x20)=c;
 M2C_FIELD(arg0,s16*,0x22)=d; M2C_FIELD(arg0,s16*,0x24)=e; M2C_FIELD(arg0,s16*,0x26)=f;
 break; }
 default:
 M2C_FIELD(arg0,s16*,0x18)=0; M2C_FIELD(arg0,s16*,0x1A)=0;
 M2C_FIELD(arg0,s16*,0x1C)=0; M2C_FIELD(arg0,s16*,0x1E)=0; M2C_FIELD(arg0,s16*,0x20)=0;
 M2C_FIELD(arg0,s16*,0x22)=0; M2C_FIELD(arg0,s16*,0x24)=0; M2C_FIELD(arg0,s16*,0x26)=0;
 break;
 }
}

void fn_80380F88(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80340DD0(s32);
    M2C_UNK fn_80340DF0(s32);
    if (arg1 != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x10C) == 0) {
            fn_80340DF0(arg2);
            M2C_FIELD(arg0, s32 *, 0x10C) = 1;
        }
    } else if ((s32) M2C_FIELD(arg0, s32 *, 0x10C) != 0) {
        fn_80340DD0(arg2);
        M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    }
}

#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma cplusplus off

const u8 lbl_803DA708[0x180] = "pad server already exists.\0pad server does not exist.\0IzPadSetDefaultSupportRequireLevel() is not supported.\0[IZUMI]_KPadAlloc:PAD     :0x%08x-,0x%08x,MAX:0x%08x\n\0pad port processing error.\0pad client processing error.\0Device not found.\0TRAIN not supported.\0GUITAR not supported.\0BALANCE_CHECKER not supported.\0Device future not supported.\0Device not supported.\0Device unknown.";

void *lbl_80439680[4] = {
    0, 0, &fn_8037FE2C, 0
};

#pragma force_active on
s32 lbl_80570A98 = 0;  /* 0x80570A98 */

u8 lbl_805106A0[0x4B000] = {0};  /* 0x805106A0 */

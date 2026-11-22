/* Functions from 0x80380FF4 to 0x80381440, a part of text_8037F9D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58,lbl_80570A5C,lbl_80570A64,lbl_80570A68,lbl_8056FAC0;
extern void *lbl_80570A60;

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

void fn_8037D0E8(s32, s32);

M2C_UNK fn_8000D810(void *);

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

void fn_803764B0(u32 *arg0,void *fmt,...);

void fn_803765CC(u32 *arg0,s32 arg1,void *fmt,...);

void *fn_80380FF4(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4){
 void *fn_803813EC(void*);
 extern void * lbl_80439690[]; extern const u8 lbl_803DA888[];
 u32 rem;
 s32 i;
 void *p;
 M2C_FIELD(arg0,u32*,4)=0;M2C_FIELD(arg0,u32*,8)=0;M2C_FIELD(arg0,u32*,12)=0;
 M2C_FIELD(arg0,void**,16)=lbl_80439690;M2C_FIELD(arg0,u32*,0)='GESI';
 if(arg2==0){
 fn_803764B0(arg0,(u8  *)lbl_803DA888);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 if(arg1==0){arg1++;arg2--;}
 M2C_FIELD(arg0,u32*,0x14)=arg1;M2C_FIELD(arg0,u32*,0x18)=arg2;M2C_FIELD(arg0,u32*,0x1C)=arg3;
 M2C_FIELD(arg0,u32*,0x20)=0;M2C_FIELD(arg0,u32*,0x24)=0;M2C_FIELD(arg0,u32*,0x28)=0;M2C_FIELD(arg0,u32*,0x2C)=0;M2C_FIELD(arg0,u32*,0x30)=0;
 rem=(u32)arg1%(u32)arg3;
 if(rem){
 rem=arg3-rem;
 if((u32)arg2<=rem){fn_803764B0(arg0,(u8  *)lbl_803DA888);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 M2C_FIELD(arg0,u32*,0x14)=arg1+rem;M2C_FIELD(arg0,u32*,0x18)=arg2-rem;
 }
 if(arg4){
 M2C_FIELD(arg0,void**,0x20)=fn_8037CF7C(arg4*28,0);
 if(!M2C_FIELD(arg0,void**,0x20)){
 fn_803765CC(arg0,1,(u8  *)lbl_803DA888+15);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 for(i=0;i<arg4-1;i++)M2C_FIELD(M2C_FIELD(arg0,u8**,0x20)+i*28,void**,16)=M2C_FIELD(arg0,u8**,0x20)+((u32)i+1)*28;
 M2C_FIELD(M2C_FIELD(arg0,u8**,0x20)+(arg4-1)*28,void**,16)=0;
 M2C_FIELD(arg0,void**,0x24)=M2C_FIELD(arg0,void**,0x20);
 }
 p=fn_803813EC(arg0);
 if(!p){M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 M2C_FIELD(p,u32*,0)=0;M2C_FIELD(p,u32*,4)=M2C_FIELD(arg0,u32*,0x14);
 M2C_FIELD(p,u32*,8)=M2C_FIELD(arg0,u32*,0x18);
 M2C_FIELD(p,u32*,24)=0;M2C_FIELD(p,u32*,20)=0;M2C_FIELD(p,u32*,16)=0;M2C_FIELD(p,u32*,12)=0;
 M2C_FIELD(arg0,void**,0x2C)=p;M2C_FIELD(arg0,void**,0x28)=p;
 return arg0;
}

void *fn_8038132C(void *arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);
    M2C_UNK fn_8000D810(void *);
    extern void * lbl_80439690[];
    extern u8 lbl_803DF4E0[];
    s32 next;
    s32 node;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80439690;
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x20), 0);
        } else {
            node = M2C_FIELD(arg0, s32 *, 0x28);
            while (node != 0) {
                next = M2C_FIELD(node, s32 *, 0x18);
                fn_8037D0E8(node, 0);
                node = next;
            }
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, void **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void * fn_803813EC(void *arg0);

void *fn_803813EC(void *arg0) {
    void *fn_8037CF7C(s32, s32);
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        p = fn_8037CF7C(0x1C, 0);
    } else {
        p = M2C_FIELD(arg0, void **, 0x24);
        if (p != NULL) {
            M2C_FIELD(arg0, void **, 0x24) = M2C_FIELD(p, void **, 0x10);
        }
    }
    return p;
}

#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma cplusplus off

const u8 lbl_803DA888[0x20] = "too small size\0ct\0bad free val";

void *lbl_80439690[4] = {
    0, 0, &fn_8038132C, 0
};

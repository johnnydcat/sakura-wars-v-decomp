/* Functions from 0x80380FF4 to 0x80381440, a part of text_8037F9D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80439690.h"

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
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
 void *fn_803813EC(Obj80439690 *);
 extern void *lbl_80439690[];
 extern const u8 lbl_803DA888[];
 u32 rem;
 s32 i;
 void *p;
 ((Obj80439690 *)arg0)->f4=0;((Obj80439690 *)arg0)->f8=0;((Obj80439690 *)arg0)->fC=0;
 ((Obj80439690 *)arg0)->f10=lbl_80439690;((Obj80439690 *)arg0)->f0='GESI';
 if(arg2==0){
 fn_803764B0(arg0,(u8  *)lbl_803DA888);((Obj80439690 *)arg0)->f4|=0x40000000;return arg0;}
 if(arg1==0){arg1++;arg2--;}
 ((Obj80439690 *)arg0)->f14 = (void *)arg1;((Obj80439690 *)arg0)->f18 = (void *)arg2;((Obj80439690 *)arg0)->f1C=arg3;
 ((Obj80439690 *)arg0)->f20=0;((Obj80439690 *)arg0)->f24=0;((Obj80439690 *)arg0)->f28=0;((Obj80439690 *)arg0)->f2C = (void *)0;((Obj80439690 *)arg0)->f30=0;
 rem=(u32)arg1%(u32)arg3;
 if(rem){
 rem=arg3-rem;
 if((u32)arg2<=rem){fn_803764B0(arg0,(u8  *)lbl_803DA888);((Obj80439690 *)arg0)->f4|=0x40000000;return arg0;}
 ((Obj80439690 *)arg0)->f14 = (void *)(arg1+rem);((Obj80439690 *)arg0)->f18 = (void *)(arg2-rem);
 }
 if(arg4){
 ((Obj80439690 *)arg0)->f20 = (s32)(fn_8037CF7C(arg4*28,0));
 if(!(void*)((Obj80439690 *)arg0)->f20){
 fn_803765CC(arg0,1,(u8  *)lbl_803DA888+15);((Obj80439690 *)arg0)->f4|=0x40000000;return arg0;
 }
 for(i=0;i<arg4-1;i++)M2C_FIELD((u8*)((Obj80439690 *)arg0)->f20+i*28,void**,16)=(u8*)((Obj80439690 *)arg0)->f20+((u32)i+1)*28;
 M2C_FIELD((u8*)((Obj80439690 *)arg0)->f20+(arg4-1)*28,void**,16)=0;
 ((Obj80439690 *)arg0)->f24 = (s32)((void*)((Obj80439690 *)arg0)->f20);
 }
 p=fn_803813EC(arg0);
 if(!p){((Obj80439690 *)arg0)->f4|=0x40000000;return arg0;}
 M2C_FIELD(p,u32*,0)=0;M2C_FIELD(p,u32*,4)=(u32)((Obj80439690 *)arg0)->f14;
 M2C_FIELD(p,u32*,8)=(u32)((Obj80439690 *)arg0)->f18;
 M2C_FIELD(p,u32*,24)=0;M2C_FIELD(p,u32*,20)=0;M2C_FIELD(p,u32*,16)=0;M2C_FIELD(p,u32*,12)=0;
 ((Obj80439690 *)arg0)->f2C=p;((Obj80439690 *)arg0)->f28 = (s32)p;
 return arg0;
}

void *fn_8038132C(Obj80439690 *arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);
    M2C_UNK fn_8000D810(void *);
    extern void * lbl_80439690[];
    extern u8 lbl_803DF4E0[];
    s32 next;
    s32 node;

    if (arg0 != NULL) {
        arg0->f10 = lbl_80439690;
        if (arg0->f20 != 0) {
            fn_8037D0E8(arg0->f20, 0);
        } else {
            node = arg0->f28;
            while (node != 0) {
                next = M2C_FIELD(node, s32 *, 0x18);
                fn_8037D0E8(node, 0);
                node = next;
            }
        }
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void * fn_803813EC(Obj80439690 *arg0);

void *fn_803813EC(Obj80439690 *arg0) {
    void *fn_8037CF7C(s32, s32);
    void *p;

    if (arg0->f20 == 0) {
        p = fn_8037CF7C(0x1C, 0);
    } else {
        p = (void *)arg0->f24;
        if (p != NULL) {
            arg0->f24 = (s32)(M2C_FIELD(p, void **, 0x10));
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

/* Functions from 0x80081320 to 0x80081BB4, a part of text_80080D2C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma cplusplus off
void fn_800814D8(void *arg0);
void fn_80081504(void *arg0);
void fn_8008154C(void *arg0);
void fn_800818E4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void *fn_80081378(void *arg0, s32 arg1);
#pragma cplusplus reset
extern void *lbl_803E8F60[];
extern void *lbl_803E8FD8[];
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F1C0[];
extern u8 lbl_8056F1C8[];
extern u8 lbl_8056F1D0[];
extern u8 lbl_8056F1D8[];
extern u8 lbl_8056F1E0[];
#pragma cplusplus reset
/* fn_80081BB4 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)lbl_803E8F60)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E8F60, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
void *lbl_803E8F60[0x19] = { (void *)0x00000001, (void *)&lbl_8056F1C0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_8056F1C8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x01191000, (void *)&lbl_8056F1D0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x01191001, (void *)&lbl_8056F1D8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F1E0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
char lbl_803E8FC4[] = "invalid planeId %d";
void *lbl_803E8FD8[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80081378, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
static PtmfConst lbl_803E8F60_ptmfB8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800814D8 };
static PtmfConst lbl_803E8F60_ptmfC4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80081504 };
static PtmfConst lbl_803E8F60_ptmfD0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008154C };
static PtmfConst lbl_803E8F60_ptmfDC = { 0x00000000, 0xFFFFFFFF, (u32)fn_800818E4 };
#pragma cplusplus reset


extern u8 lbl_8043B210[96];

f32 fn_8039E128(f32);

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
};
extern "C" void fn_80081468(void *arg0, void *arg1);
#pragma cplusplus reset

void * fn_80080D2C(void *arg0, M2C_UNK arg1);

void * fn_80080D7C(void *arg0, s32 arg1);

void fn_80080E10(void *arg0);

void fn_80080EBC(void *arg0);

s32 fn_80080EFC(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);

s32 fn_80080FB0(void *arg0, u32 arg1);

void * fn_8008101C(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);

s32 fn_80081054(s32 arg0, s32 arg1);

s32 fn_800810A8(void *arg0);

void fn_800810D0(void *arg0);
#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract reset
M2C_UNK fn_80081260(void *arg0);

#pragma cplusplus off
void * fn_80081320(void *arg0, M2C_UNK arg1);
#pragma cplusplus reset
void *fn_80081320(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_800813E4(void *);
    M2C_UNK fn_8009518C(void *, void *);
    
    

    fn_80093C3C(arg0, arg1, 0x119);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803E8FD8);
    fn_800813E4(arg0);
    fn_8009518C(arg0, ((M2C_UNK *)lbl_803E8F60));
    return arg0;
}

#pragma cplusplus off
void * fn_80081378(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_80081378(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800813F0();
    

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803E8FD8);
        fn_800813F0(arg0, ((M2C_UNK *)lbl_803E8FD8));
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_800813E4(void *arg0);
#pragma cplusplus reset
void fn_800813E4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
}

#pragma cplusplus off
void fn_800813F0(void *arg0);
#pragma cplusplus reset
void fn_800813F0(void *arg0) {
    M2C_UNK fn_8000D810(s32);
    void *p;
    void *next;

    p = M2C_FIELD(arg0, void **, 0x94);
    M2C_FIELD(arg0, void **, 0x94) = NULL;
    while (p != NULL) {
        next = M2C_FIELD(p, void **, 0x14);
        fn_80081468(arg0, p);
        fn_8000D810((s32) p);
        p = next;
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}

#pragma cplusplus on
#pragma cplusplus off
void fn_80081468(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_80081468(void *arg0, void *arg1) {
    Obj *obj;

    obj = M2C_FIELD(arg1, Obj **, 8);
    if (obj != NULL) {
        obj->destroy();
        M2C_FIELD(arg1, void **, 8) = NULL;
    }
    obj = M2C_FIELD(arg1, Obj **, 0xC);
    if (obj != NULL) {
        obj->destroy();
        M2C_FIELD(arg1, void **, 0xC) = NULL;
    }
}
#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off
void fn_800814D8(void *arg0);
#pragma cplusplus reset
void fn_800814D8(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma cplusplus off
void fn_80081504(void *arg0);
#pragma cplusplus reset
void fn_80081504(void *arg0) {
    void fn_800813F0();
    void fn_800813E4(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800813F0();
    fn_800813E4(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma cplusplus off
void fn_8008154C(void *arg0);
#pragma cplusplus reset
void fn_8008154C(void *arg0){
void *fn_8000D760(s32);
void *fn_8001787C(s32);
void fn_800179FC(void*,void*,...);
void *fn_8007F8AC(s32,s32);
void fn_8009429C(void*,s32*);
s32 fn_80095D1C(s32);
void *fn_800B4E80(void*,void*);
void fn_800B5000(void*,void*);
s32 fn_800B519C(void*,s32,s32);
void *fn_800B5224(void*,s32);
void fn_800B4A54(void*,s32,s32,f32);
void fn_800B4AC8(void*,f32,f32,f32,f32,f32);
s32 zero1,zero2;
void *obj,*node,*x,*y,*z,*p,*track,*track2,*track3,*track4;
f32 scale;
obj=fn_8007F8AC(fn_80095D1C(0x105),M2C_FIELD(arg0,s32*,0x38));
if(!obj){
fn_800179FC(arg0,lbl_803E8FC4,M2C_FIELD(arg0,s32*,0x38));
zero1=0;fn_8009429C(arg0,&zero1);return;
}
x=M2C_FIELD(obj,void**,0xb8);
y=M2C_FIELD(obj,void**,0xbc);
z=M2C_FIELD(obj,void**,0xc0);
node=fn_8000D760(0x18);
M2C_FIELD(node,s32*,0)=M2C_FIELD(arg0,s32*,0x38);
M2C_FIELD(node,s32*,4)=M2C_FIELD(arg0,s32*,0x3c);
p=fn_8001787C(0x54);if(p)p=fn_800B4E80(p,arg0);M2C_FIELD(node,void**,8)=p;
p=fn_8001787C(0x54);if(p)p=fn_800B4E80(p,arg0);M2C_FIELD(node,void**,12)=p;
p=fn_8001787C(0x54);if(p)p=fn_800B4E80(p,arg0);M2C_FIELD(node,void**,16)=p;
M2C_FIELD(node,void**,0x14)=M2C_FIELD(arg0,void**,0x94);
M2C_FIELD(arg0,void**,0x94)=node;
fn_800B5000(M2C_FIELD(node,void**,8),x);
fn_800B5000(M2C_FIELD(node,void**,12),y);
fn_800B5000(M2C_FIELD(node,void**,16),z);
scale=0.5f;
switch(M2C_FIELD(node,s32*,4)){
case 0:scale=0.0f;M2C_FIELD(arg0,u32*,4)|=0x8000;break;
case 1:scale=1.0f;M2C_FIELD(arg0,u32*,4)|=0x4000;break;
}
track=fn_800B5224(M2C_FIELD(node,void**,8),fn_800B519C(M2C_FIELD(node,void**,8),0,0));
fn_800B4A54(track,0,8,100.0f);
fn_800B4AC8(track,0.0f,100.0f,M2C_FIELD(arg0,f32*,64),M2C_FIELD(arg0,f32*,76),scale);
track2=fn_800B5224(M2C_FIELD(node,void**,16),fn_800B519C(M2C_FIELD(node,void**,16),0,1));
fn_800B4A54(track2,0,8,100.0f);
fn_800B4AC8(track2,0.0f,100.0f,M2C_FIELD(arg0,f32*,68),M2C_FIELD(arg0,f32*,80),scale);
track3=fn_800B5224(M2C_FIELD(node,void**,16),fn_800B519C(M2C_FIELD(node,void**,16),2,3));
fn_800B4A54(track3,0,8,100.0f);
fn_800B4AC8(track3,0.0f,100.0f,M2C_FIELD(arg0,f32*,72),M2C_FIELD(arg0,f32*,84),scale);
track4=fn_800B5224(M2C_FIELD(node,void**,12),fn_800B519C(M2C_FIELD(node,void**,12),8,0));
fn_800B4A54(track4,0,8,100.0f);
switch(M2C_FIELD(node,s32*,4)){
case 0:
fn_800B4AC8(track4,0.0f,33.3333321f,255.0f,0.0f,0.0f);
fn_800B4AC8(track4,66.6666641f,100.0f,0.0f,0.0f,1.0f);
M2C_FIELD(y,u32*,116)=(M2C_FIELD(y,u32*,116)&0xffffff)|0xff000000;
M2C_FIELD(y,u32*,120)=(M2C_FIELD(y,u32*,120)&0xffffff)|0xff000000;
M2C_FIELD(y,u32*,124)=(M2C_FIELD(y,u32*,124)&0xffffff)|0xff000000;
M2C_FIELD(y,u32*,128)=(M2C_FIELD(y,u32*,128)&0xffffff)|0xff000000;
break;
case 1:
fn_800B4AC8(track4,0.0f,33.3333321f,0.0f,0.0f,0.0f);
fn_800B4AC8(track4,66.6666641f,100.0f,0.0f,255.0f,1.0f);
M2C_FIELD(y,u32*,116)&=0xffffff;
M2C_FIELD(y,u32*,120)&=0xffffff;
M2C_FIELD(y,u32*,124)&=0xffffff;
M2C_FIELD(y,u32*,128)&=0xffffff;
break;
}
zero2=0;fn_8009429C(arg0,&zero2);
}

#pragma cplusplus off
void fn_800818E4(void *arg0);
#pragma cplusplus reset
void fn_800818E4(void *arg0) {
    
    s32 fn_80095D1C(s32);
    void *fn_8007F8AC(s32, s32);
    void fn_8007F7F8(s32, s32);
    f32 fn_80091DE0(void);
    void fn_8009429C(void *, s32 *);
    s32 fn_800A6B60(void);
    void *fn_800A3CB4(s32, s32);
    void fn_800B5054(void *, s32, f32, f32, f32);
    s32 sp8;
    s32 mgr;
    void *node;
    void *obj;
    f32 scale, a, b;
    s32 done;

    mgr = fn_80095D1C(0x105);
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        for (node = M2C_FIELD(arg0, void **, 0x94); node != NULL; node = M2C_FIELD(node, void **, 0x14)) {
            obj = fn_8007F8AC(mgr, M2C_FIELD(node, s32 *, 0));
            if (obj != NULL) {
                M2C_FIELD(obj, u32 *, 4) &= ~0x40;
                M2C_FIELD(M2C_FIELD(obj, void **, 0xBC), u32 *, 0xF0) |= 0x8000;
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x38) < 1.0f) {
            M2C_FIELD(arg0, f32 *, 0x38) = 1.0f;
        }
        if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) a = 0.0f;
        else a = 66.6666641f;
        if (M2C_FIELD(arg0, u32 *, 4) & 0x4000) b = 100.0f;
        else b = 33.3333321f;
        node = M2C_FIELD(arg0, void **, 0x94);
        scale = 100.0f;
        for (; node != NULL; node = M2C_FIELD(node, void **, 0x14)) {
            fn_800B5054(M2C_FIELD(node, void **, 8), 0, a, b, scale * fn_80091DE0() / M2C_FIELD(arg0, f32 *, 0x38));
            fn_800B5054(M2C_FIELD(node, void **, 0xC), 0, a, b, scale * fn_80091DE0() / M2C_FIELD(arg0, f32 *, 0x38));
            fn_800B5054(M2C_FIELD(node, void **, 0x10), 0, a, b, scale * fn_80091DE0() / M2C_FIELD(arg0, f32 *, 0x38));
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 1:
        node = M2C_FIELD(arg0, void **, 0x94);
        done = 1;
        scale = 100.0f;
        for (; node != NULL; node = M2C_FIELD(node, void **, 0x14)) {
            if ((M2C_FIELD(M2C_FIELD(node, void **, 8), u32 *, 4) & 0x8000) ||
                (M2C_FIELD(M2C_FIELD(node, void **, 0xC), u32 *, 4) & 0x8000) ||
                (M2C_FIELD(M2C_FIELD(node, void **, 0x10), u32 *, 4) & 0x8000)) {
                M2C_FIELD(M2C_FIELD(node, void **, 8), f32 *, 0x48) = scale * fn_80091DE0() / M2C_FIELD(arg0, f32 *, 0x38);
                M2C_FIELD(M2C_FIELD(node, void **, 0xC), f32 *, 0x48) = scale * fn_80091DE0() / M2C_FIELD(arg0, f32 *, 0x38);
                M2C_FIELD(M2C_FIELD(node, void **, 0x10), f32 *, 0x48) = scale * fn_80091DE0() / M2C_FIELD(arg0, f32 *, 0x38);
                done = 0;
            }
        }
        if (done) M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 2:
        for (node = M2C_FIELD(arg0, void **, 0x94); node != NULL; node = M2C_FIELD(node, void **, 0x14)) {
            if (M2C_FIELD(node, s32 *, 4) == 0) {
                fn_8007F7F8(mgr, M2C_FIELD(node, s32 *, 0));
            }
        }
        fn_800813F0(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x34) >= 2) {
            obj = fn_800A3CB4(fn_800A6B60(), M2C_FIELD(arg0, s32 *, 0x3C));
            if (obj != NULL) M2C_FIELD(obj, s32 *, 0x1C)--;
        }
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

/* ---- the file's static initialiser (was auto/text_80081BB4.c) ---- */

typedef struct { f32 x, y, z; } Vec3;
typedef struct { u32 unk0, unk4; Vec3 v; } Entry80081BB4;
typedef struct { Entry80081BB4 e[9]; u32 pad; } Table80081BB4;

#pragma use_lmw_stmw on
#pragma cplusplus off
#pragma use_lmw_stmw on
void fn_80081BB4(void) {
    extern const PtmfConst lbl_803C9750;

    *(PtmfConst *)((u8 *)lbl_803E8F60 + 0x8) = lbl_803E8F60_ptmfB8;
    *(PtmfConst *)((u8 *)lbl_803E8F60 + 0x1C) = lbl_803E8F60_ptmfC4;
    *(PtmfConst *)((u8 *)lbl_803E8F60 + 0x30) = lbl_803E8F60_ptmfD0;
    *(PtmfConst *)((u8 *)lbl_803E8F60 + 0x44) = lbl_803E8F60_ptmfDC;
    *(PtmfConst *)((u8 *)lbl_803E8F60 + 0x58) = lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30C0)(void) = (void (*)(void))fn_80081BB4;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
u8 lbl_8056F1C0[6] = "start";
u8 lbl_8056F1C8[5] = "stop";
u8 lbl_8056F1D0[6] = "param";
u8 lbl_8056F1D8[5] = "exec";
u8 lbl_8056F1E0[8] = "\0\0\0\0\0\0\0";
#pragma pop

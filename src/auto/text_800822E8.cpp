/* Functions from 0x800822E8 to 0x80082954, found by decomp-toolkit. */
#include "common.h"
#include "local/offsetof.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* S80082434: first parameter of fn_80082434, fn_800827EC */
#define S80082434_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u32 f48; \
    s32 f4C; \
    u8 p50[0x8]; \
    s32 f58;
typedef struct S80082434 { S80082434_MEMBERS } S80082434;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80082434_str1 T_fn_80082434_str1;
typedef struct T_fn_800827EC_temp_r3 T_fn_800827EC_temp_r3;
#define T_fn_80082434_str1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    char fC[1]; /* the text */
struct T_fn_80082434_str1 { T_fn_80082434_str1_MEMBERS };
#define T_fn_800827EC_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_800827EC_temp_r3 { T_fn_800827EC_temp_r3_MEMBERS };
void fn_800823C0(void *arg0);
void fn_800823EC(void *arg0);
void fn_80082434(S80082434 *arg0);
void fn_800827EC(S80082434 *arg0);
void *fn_8008234C(Obj803E9128 *arg0, s32 arg1);
extern void *lbl_803E9128[];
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
extern u8 lbl_8056F1F8[];
extern u8 lbl_8056F200[];
extern u8 lbl_8056F208[];
extern u8 lbl_8056F210[];
extern u8 lbl_8056F218[];
/* fn_800828A8 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)&lbl_803E90C0)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E90C0, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
typedef union PmfU_800822E8 { PtmfConst raw; Pmf fn; } PmfU_800822E8;
/* one entry of the handler table: message id, name, handler */
typedef struct T_803E90C0_ent { u32 id; u8 *name; PmfU_800822E8 pmf; } T_803E90C0_ent;
typedef struct T_803E90C0 { T_803E90C0_ent e[5]; u32 end; } T_803E90C0;
T_803E90C0 lbl_803E90C0 = { { { 0x00000001, lbl_8056F1F8 }, { 0x00000002, lbl_8056F200 }, { 0x011A1000, lbl_8056F208 }, { 0x011A1001, lbl_8056F210 }, { 0x00000000, lbl_8056F218 } } };
void *lbl_803E9128[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8008234C, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
static PtmfConst lbl_803E90C0_ptmfA8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800823C0 };
static PtmfConst lbl_803E90C0_ptmfB4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800823EC };
static PtmfConst lbl_803E90C0_ptmfC0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80082434 };
static PtmfConst lbl_803E90C0_ptmfCC = { 0x00000000, 0xFFFFFFFF, (u32)fn_800827EC };
extern void *lbl_8056FC10;

void *fn_800822E8(Obj803E9128 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_800823B8(void *);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x11A);
    arg0->f10 = ((M2C_UNK *)lbl_803E9128);
    fn_800823B8(arg0);
    arg0->f0 = 0x5049574D;
    fn_8009518C(arg0, ((M2C_UNK *)&lbl_803E90C0));
    return arg0;
}

void *fn_8008234C(Obj803E9128 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800823BC(void *, void *);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_803E9128);
        fn_800823BC(arg0, ((M2C_UNK *)lbl_803E9128));
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800823B8(void *arg0) {

}

void fn_800823BC(void) {

}

void fn_800823C0(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800823EC(void *arg0) {
    void fn_800823BC(void *, void *);
    void fn_800823B8(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    ((void (*)(void))fn_800823BC)();
    fn_800823B8(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80082434(S80082434 *arg0) {
 s32 fn_800C136C(void); s32 fn_8000FD20(void); void *fn_8001787C(u32);
 void *fn_800BFEDC(void*,s32,s32,u32); void *fn_800C0510(void*,s32,s32,u32); void *fn_800BF600(void*,s32,s32,u32); void *fn_800C015C(void*,s32,s32,u32); void *fn_800BE6E0(void*,s32,s32,u32);
 void fn_800BFF78(void*,f32); void fn_800C05D8(void*,s32,s32,s32);
 void fn_800BF724(void*,u32,s32,f32,f32,f32); void fn_800C01F0(void*,f32,f32,f32,u32);
 void fn_8008F074(T_fn_80082434_str1**,s32); void fn_8008EE00(T_fn_80082434_str1**,s32,...);
 void fn_800BE8E4(void*,void*,void*,f32,f32); void fn_8037D0E8(void*,s32);
 s32 fn_800C124C(s32,void*); void fn_800C11A4(s32); s32 fn_800C11D4(s32); void fn_8009429C(void*,s32*);
 T_fn_80082434_str1 *sp10,*spC; s32 sp8; s32 manager; Obj803DFE00V *obj;
    T_fn_80082434_str1 *str1;
    void *str2; u32 color; f32 x,y;
 manager=fn_800C136C();
 switch(arg0->f58) {
 case 0:
 obj=(Obj803DFE00V *)0;
 switch(arg0->f38) {
 case 1: obj=(Obj803DFE00V *)fn_8001787C(0x84);if(obj) obj=(Obj803DFE00V *)fn_800BFEDC(obj,manager,fn_8000FD20(),0xFFFF);
 fn_800BFF78(obj,(f32)arg0->f3C);break;
 case 2: obj=(Obj803DFE00V *)fn_8001787C(0x90);if(obj) obj=(Obj803DFE00V *)fn_800C0510(obj,manager,fn_8000FD20(),0xFFFF);
 fn_800C05D8(obj,arg0->f3C,arg0->f40,arg0->f44);break;
 case 3: obj=(Obj803DFE00V *)fn_8001787C(0x94);if(obj) obj=(Obj803DFE00V *)fn_800BF600(obj,manager,fn_8000FD20(),0xFFFF);
 fn_800BF724(obj,arg0->f48,arg0->f4C,(f32)arg0->f3C,(f32)arg0->f40,(f32)arg0->f44);break;
 case 4: obj=(Obj803DFE00V *)fn_8001787C(0x94);if(obj) obj=(Obj803DFE00V *)fn_800C015C(obj,manager,fn_8000FD20(),0xFFFF);
 color=arg0->f48;
 fn_800C01F0(obj,(f32)arg0->f3C,(f32)arg0->f40,(f32)arg0->f44,0xFF000000|(color&0xFF00)|((color<<16)&0xFF0000)|((color>>16)&0xFF));break;
 case 5: obj=(Obj803DFE00V *)fn_8001787C(0x694);if(obj) obj=(Obj803DFE00V *)fn_800BE6E0(obj,manager,fn_8000FD20(),0xFFFF);
 fn_8008F074(&sp10,6);fn_8008EE00(&spC,6,arg0->f3C);
 str2=spC?spC->fC:lbl_8056FC10;
 x=(f32)arg0->f40; y=(f32)arg0->f44;
 fn_800BE8E4(obj,sp10?sp10->fC:lbl_8056FC10,str2,x,y);
 str1=spC; if(str1 && --str1->f8==0)fn_8037D0E8(str1,0);
 str1=sp10; if(str1 && --str1->f8==0)fn_8037D0E8(str1,0);
 break;
 }
 if(fn_800C124C(manager,obj)==0) {
 obj->m800074F8();
 }
 fn_800C11A4(manager);arg0->f58++;
 case 1:
 if(fn_800C11D4(manager)==0) {sp8=0;fn_8009429C(arg0,&sp8);}
 }
}

void fn_800827EC(S80082434 *arg0) {
    s32 fn_800C136C(void);
    M2C_UNK fn_800C11BC(void);
    M2C_UNK fn_80091DE0(void);
    M2C_UNK fn_800C1318(s32);
    s32 fn_800C11D4(s32);
    void *fn_800A6B60(void);
    void *fn_800A3CB4(void *, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r31;
    T_fn_800827EC_temp_r3 *temp_r3;

    temp_r31 = fn_800C136C();
    switch (arg0->f58) {
    case 0:
        fn_800C11BC();
        arg0->f58 = arg0->f58 + 1;
        /* fallthrough */
    case 1:
        fn_80091DE0();
        fn_800C1318(temp_r31);
        if (fn_800C11D4(temp_r31) == 0) {
            if (arg0->f34 >= 1) {
                temp_r3 = (T_fn_800827EC_temp_r3 *)fn_800A3CB4(fn_800A6B60(), arg0->f38);
                if (temp_r3 != NULL) {
                    temp_r3->f1C = temp_r3->f1C - 1;
                }
            }
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        break;
    }
}

/* ---- the file's static initialiser (was auto/text_800828A8.c) ---- */

void fn_800828A8(void) {
    extern const Pmf lbl_803C9750;

    *(PtmfConst *)((u32)&lbl_803E90C0 + offsetof(T_803E90C0, e[0].pmf)) = lbl_803E90C0_ptmfA8;
    *(PtmfConst *)((u32)&lbl_803E90C0 + offsetof(T_803E90C0, e[1].pmf)) = lbl_803E90C0_ptmfB4;
    *(PtmfConst *)((u32)&lbl_803E90C0 + offsetof(T_803E90C0, e[2].pmf)) = lbl_803E90C0_ptmfC0;
    *(PtmfConst *)((u32)&lbl_803E90C0 + offsetof(T_803E90C0, e[3].pmf)) = lbl_803E90C0_ptmfCC;
    *(Pmf *)((u32)&lbl_803E90C0 + offsetof(T_803E90C0, e[4].pmf)) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30C8)(void) = (void (*)(void))fn_800828A8;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F1F8[6] = "start";
u8 lbl_8056F200[5] = "stop";
u8 lbl_8056F208[8] = "prepare";
u8 lbl_8056F210[5] = "wipe";
u8 lbl_8056F218[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */

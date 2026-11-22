/* Functions from 0x800822E8 to 0x800828A8, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus off
void fn_800823C0(void *arg0);
void fn_800823EC(void *arg0);
void fn_80082434(void *arg0);
void fn_800827EC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void *fn_8008234C(void *arg0, s32 arg1);
#pragma cplusplus reset
extern void *lbl_803E90C0[];
extern void *lbl_803E9128[];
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
extern u8 lbl_8056F1F8[];
extern u8 lbl_8056F200[];
extern u8 lbl_8056F208[];
extern u8 lbl_8056F210[];
extern u8 lbl_8056F218[];
#pragma cplusplus reset
/* fn_800828A8 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)lbl_803E90C0)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E90C0, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
void *lbl_803E90C0[0x1A] = { (void *)0x00000001, (void *)&lbl_8056F1F8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_8056F200, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x011A1000, (void *)&lbl_8056F208, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x011A1001, (void *)&lbl_8056F210, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F218, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_803E9128[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8008234C, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
static PtmfConst lbl_803E90C0_ptmfA8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800823C0 };
static PtmfConst lbl_803E90C0_ptmfB4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800823EC };
static PtmfConst lbl_803E90C0_ptmfC0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80082434 };
static PtmfConst lbl_803E90C0_ptmfCC = { 0x00000000, 0xFFFFFFFF, (u32)fn_800827EC };
#pragma cplusplus reset
extern void *lbl_8056FC10;
#pragma cplusplus on
struct Window82434 { u8 pad[0x10];
virtual void v0(void)=0;
virtual void v1(void)=0;
virtual void v2(void)=0;
virtual void v3(void)=0;
virtual void v4(void)=0;
virtual void v5(void)=0;
virtual void v6(void)=0;
virtual void v7(void)=0;
virtual void v8(void)=0;
virtual void v9(void)=0;
virtual void v10(void)=0;
virtual void v11(void)=0;
};
#pragma cplusplus reset

void *fn_800822E8(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_800823B8(void *);
    M2C_UNK fn_8009518C(void *, void *);
    
    

    fn_80093C3C(arg0, arg1, 0x11A);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803E9128);
    fn_800823B8(arg0);
    M2C_FIELD(arg0, u32 *, 0) = 0x5049574D;
    fn_8009518C(arg0, ((M2C_UNK *)lbl_803E90C0));
    return arg0;
}

void *fn_8008234C(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800823BC();
    

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803E9128);
        fn_800823BC(arg0, ((M2C_UNK *)lbl_803E9128));
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_800823B8(void *arg0) {

}

void fn_800823BC(void) {

}
#pragma dont_inline off

void fn_800823C0(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800823EC(void *arg0) {
    void fn_800823BC(void);
    void fn_800823B8(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800823BC();
    fn_800823B8(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80082434(void *arg0) {
 s32 fn_800C136C(void); s32 fn_8000FD20(void); void *fn_8001787C(u32);
 void *fn_800BFEDC(void*,s32,s32,u32); void *fn_800C0510(void*,s32,s32,u32); void *fn_800BF600(void*,s32,s32,u32); void *fn_800C015C(void*,s32,s32,u32); void *fn_800BE6E0(void*,s32,s32,u32);
 void fn_800BFF78(void*,f32); void fn_800C05D8(void*,s32,s32,s32);
 void fn_800BF724(void*,u32,s32,f32,f32,f32); void fn_800C01F0(void*,f32,f32,f32,u32);
 void fn_8008F074(void**,s32); void fn_8008EE00(void**,s32,...);
 void fn_800BE8E4(void*,void*,void*,f32,f32); void fn_8037D0E8(void*,s32);
 s32 fn_800C124C(s32,void*); void fn_800C11A4(s32); s32 fn_800C11D4(s32); void fn_8009429C(void*,s32*);
 void *sp10,*spC; s32 sp8; s32 manager; void *obj,*str1,*str2; u32 color; f32 x,y;
 manager=fn_800C136C();
 switch(M2C_FIELD(arg0,s32*,0x58)) {
 case 0:
 obj=0;
 switch(M2C_FIELD(arg0,s32*,0x38)) {
 case 1: obj=fn_8001787C(0x84);if(obj) obj=fn_800BFEDC(obj,manager,fn_8000FD20(),0xFFFF);
 fn_800BFF78(obj,(f32)M2C_FIELD(arg0,s32*,0x3C));break;
 case 2: obj=fn_8001787C(0x90);if(obj) obj=fn_800C0510(obj,manager,fn_8000FD20(),0xFFFF);
 fn_800C05D8(obj,M2C_FIELD(arg0,s32*,0x3C),M2C_FIELD(arg0,s32*,0x40),M2C_FIELD(arg0,s32*,0x44));break;
 case 3: obj=fn_8001787C(0x94);if(obj) obj=fn_800BF600(obj,manager,fn_8000FD20(),0xFFFF);
 fn_800BF724(obj,M2C_FIELD(arg0,u32*,0x48),M2C_FIELD(arg0,s32*,0x4C),(f32)M2C_FIELD(arg0,s32*,0x3C),(f32)M2C_FIELD(arg0,s32*,0x40),(f32)M2C_FIELD(arg0,s32*,0x44));break;
 case 4: obj=fn_8001787C(0x94);if(obj) obj=fn_800C015C(obj,manager,fn_8000FD20(),0xFFFF);
 color=M2C_FIELD(arg0,u32*,0x48);
 fn_800C01F0(obj,(f32)M2C_FIELD(arg0,s32*,0x3C),(f32)M2C_FIELD(arg0,s32*,0x40),(f32)M2C_FIELD(arg0,s32*,0x44),0xFF000000|(color&0xFF00)|((color<<16)&0xFF0000)|((color>>16)&0xFF));break;
 case 5: obj=fn_8001787C(0x694);if(obj) obj=fn_800BE6E0(obj,manager,fn_8000FD20(),0xFFFF);
 fn_8008F074(&sp10,6);fn_8008EE00(&spC,6,M2C_FIELD(arg0,s32*,0x3C));
 str2=spC?(u8*)spC+12:lbl_8056FC10;
 x=(f32)M2C_FIELD(arg0,s32*,0x40); y=(f32)M2C_FIELD(arg0,s32*,0x44);
 fn_800BE8E4(obj,sp10?(u8*)sp10+12:lbl_8056FC10,str2,x,y);
 str1=spC; if(str1 && --M2C_FIELD(str1,s32*,8)==0)fn_8037D0E8(str1,0);
 str1=sp10; if(str1 && --M2C_FIELD(str1,s32*,8)==0)fn_8037D0E8(str1,0);
 break;
 }
 if(fn_800C124C(manager,obj)==0) {
 #pragma cplusplus on
 ((Window82434*)obj)->v11();
 #pragma cplusplus reset
 }
 fn_800C11A4(manager);M2C_FIELD(arg0,s32*,0x58)++;
 case 1:
 if(fn_800C11D4(manager)==0) {sp8=0;fn_8009429C(arg0,&sp8);}
 }
}

void fn_800827EC(void *arg0) {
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
    void *temp_r3;

    temp_r31 = fn_800C136C();
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        fn_800C11BC();
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        /* fallthrough */
    case 1:
        fn_80091DE0();
        fn_800C1318(temp_r31);
        if (fn_800C11D4(temp_r31) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x34) >= 1) {
                temp_r3 = fn_800A3CB4(fn_800A6B60(), M2C_FIELD(arg0, s32 *, 0x38));
                if (temp_r3 != NULL) {
                    M2C_FIELD(temp_r3, s32 *, 0x1C) = M2C_FIELD(temp_r3, s32 *, 0x1C) - 1;
                }
            }
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        break;
    }
}

/* ---- the file's static initialiser (was auto/text_800828A8.c) ---- */
typedef struct { s32 x, y, z; } CopyVec3;

typedef struct {
    u8 pad[8];
    CopyVec3 v;
} Entry800828A8;

typedef struct {
    Entry800828A8 entries[5];
    u8 pad[0x44];
} Table800828A8;


#pragma use_lmw_stmw on
#pragma cplusplus off
#pragma use_lmw_stmw on
void fn_800828A8(void) {
    extern const PtmfConst lbl_803C9750;

    *(PtmfConst *)((u8 *)lbl_803E90C0 + 0x8) = lbl_803E90C0_ptmfA8;
    *(PtmfConst *)((u8 *)lbl_803E90C0 + 0x1C) = lbl_803E90C0_ptmfB4;
    *(PtmfConst *)((u8 *)lbl_803E90C0 + 0x30) = lbl_803E90C0_ptmfC0;
    *(PtmfConst *)((u8 *)lbl_803E90C0 + 0x44) = lbl_803E90C0_ptmfCC;
    *(PtmfConst *)((u8 *)lbl_803E90C0 + 0x58) = lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30C8)(void) = (void (*)(void))fn_800828A8;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
u8 lbl_8056F1F8[6] = "start";
u8 lbl_8056F200[5] = "stop";
u8 lbl_8056F208[8] = "prepare";
u8 lbl_8056F210[5] = "wipe";
u8 lbl_8056F218[8] = "\0\0\0\0\0\0\0";
#pragma pop

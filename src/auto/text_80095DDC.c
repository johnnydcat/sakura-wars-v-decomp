/* Functions from 0x80095DDC to 0x80096004, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803EACE8: vtable lbl_803EACE8 (auto/text_80095DDC.c) */
#define Obj803EACE8_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    f32 f38; \
    s32 f3C; \
    s32 f40; \
    u8 p44[0x14]; \
    s32 f58; \
    u8 p5C[0x38]; \
    f32 f94;
typedef struct Obj803EACE8 { Obj803EACE8_MEMBERS } Obj803EACE8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_80095EDC_obj T_fn_80095EDC_obj;
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_80095EDC_obj_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_80095EDC_obj { T_fn_80095EDC_obj_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* a pointer to member function as its three words {this offset, vtable slot (-1: not virtual), function} */
typedef struct PtmfWords80095DDC { s32 unk0; s32 unk4; s32 unk8; } PtmfWords80095DDC;
/* one command of the table: id, name, handler (filled in by the static initialiser fn_80096004) */
typedef struct CmdEntry80095DDC { u32 id; unsigned char *name; PtmfWords80095DDC fn; } CmdEntry80095DDC;
typedef struct PtmfConst80095DDC { PtmfWords80095DDC fn; u32 pad; } PtmfConst80095DDC;
extern CmdEntry80095DDC lbl_803EAC80[2];
extern M2C_UNK lbl_803EACA8[];
extern PtmfConst80095DDC lbl_803EACE8;

void fn_80095DDC(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80095E08(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void *fn_80095E34(Obj803EACA8 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x122);
    arg0->f10 = lbl_803EACA8;
    fn_8009518C(arg0, lbl_803EAC80);
    return arg0;
}

void *fn_80095E84(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_propagation off
void fn_80095EDC(Obj803EACE8 *arg0) {
s32 fn_80092B6C(s32,s32);
void fn_8009429C(void *,s32 *);
void *fn_800A6B60(void);
void *fn_800A3CB4(void *,s32);

extern T_lbl_8043B210 lbl_8043B210;
s32 sp8;
s32 mask;
s32 handle;
s32 enabled;
f32 elapsed, duration;
T_fn_80095EDC_obj *obj;
switch(arg0->f58) {
case 0:
if(arg0->f34<2) arg0->f3C=0;
if(arg0->f34<3) arg0->f40=0;
arg0->f94=0.0f;
arg0->f58++;
break;
case 1:
elapsed=arg0->f94+(f32)lbl_8043B210.f0*lbl_8043B210.f44;
duration=arg0->f38;
enabled=arg0->f3C;
handle=arg0->f40;
arg0->f94=elapsed;
if(elapsed>=duration || (enabled!=0 && (mask=0x1000000,fn_80092B6C(0,mask)!=0))) {
obj=fn_800A3CB4(fn_800A6B60(),handle);
if(obj!=NULL) obj->f1C--;
sp8=0;
fn_8009429C(arg0,&sp8);
}
break;
}
}

/* ---- text_80096004.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

void fn_80096004(void) {
    extern PtmfWords80095DDC lbl_803C9750;

    lbl_803EAC80[0].fn = lbl_803EACE8.fn;
    lbl_803EAC80[1].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30F8)(void) = (void (*)(void))fn_80096004;
#pragma force_active reset

/* .data 803EAC80-803EACF8 */
void fn_800074F8();
void fn_8006B61C();
void fn_80093DC0();
void fn_80093E54();
void fn_803ABC64();
void fn_803ABC68();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
extern unsigned char lbl_8056F488[];
extern unsigned char lbl_8056F490[];
CmdEntry80095DDC lbl_803EAC80[2] = {
    { 0x01221000, lbl_8056F488 },
    { 0, lbl_8056F490 }
};
M2C_UNK lbl_803EACA8[16] = {
    0, 0, (M2C_UNK)&fn_80095E84, (M2C_UNK)&fn_80093E54,
    (M2C_UNK)&fn_803ABC64, (M2C_UNK)&fn_803ABC68, (M2C_UNK)&fn_803ABC6C, (M2C_UNK)&fn_803ABC70,
    (M2C_UNK)&fn_803ABC74, (M2C_UNK)&fn_803ABC78, (M2C_UNK)&fn_803ABC7C, (M2C_UNK)&fn_803ABC80,
    (M2C_UNK)&fn_803ABC88, (M2C_UNK)&fn_800074F8, (M2C_UNK)&fn_8006B61C, (M2C_UNK)&fn_80093DC0
};
PtmfConst80095DDC lbl_803EACE8 = {
    { 0, 0xFFFFFFFF, (s32)&fn_80095EDC }, 0
};

#pragma explicit_zero_data on
unsigned char lbl_8056F488[5] = "Wait";
unsigned char lbl_8056F490[8] = "\0\0\0\0\0\0\0";

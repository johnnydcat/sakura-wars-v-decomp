/* Functions from 0x80091F3C to 0x8009253C, a part of text_8008F6C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EAB08.h"
/* structs of this unit (struct conversion, hgen) */
/* S8009202C: first parameter of fn_8009202C */
#define S8009202C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x1C]; \
    s32 f58;
typedef struct S8009202C { S8009202C_MEMBERS } S8009202C;
/* S80092178: first parameter of fn_80092178 */
#define S80092178_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    f32 f38; \
    f32 f3C; \
    u8 p40[0x18]; \
    s32 f58; \
    u8 p5C[0x38]; \
    f32 f94;
typedef struct S80092178 { S80092178_MEMBERS } S80092178;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_8009202C_p T_fn_8009202C_p;
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_8009202C_p_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
struct T_fn_8009202C_p { T_fn_8009202C_p_MEMBERS };
void fn_8009202C(S8009202C *arg0);
void fn_80092178(S80092178 *arg0);
void *fn_80091F94(Obj803EA9B0 *arg0, s32 arg1);
extern void *lbl_803EA948[];
extern void *lbl_803EA9B0[];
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
extern u8 lbl_8056F418[];
extern u8 lbl_8056F420[];
extern u8 lbl_8056F428[];
/* fn_800924D8 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)lbl_803EA948)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803EA948, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
void *lbl_803EA948[0x10] = { (void *)0x01211000, (void *)&lbl_8056F418, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x01211001, (void *)&lbl_8056F420, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F428, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
char lbl_803EA988[] = "Fail Play Movie";
char lbl_803EA998[] = "Movie not Initialized";
void *lbl_803EA9B0[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80091F94, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
static PtmfConst lbl_803EA948_ptmfA8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80092178 };
static PtmfConst lbl_803EA948_ptmfB4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009202C };

s32 fn_80091F34(void);

void *fn_80091F3C(Obj803EA9B0 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_80092000(void *);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x121);
    arg0->f10 = ((M2C_UNK *)lbl_803EA9B0);
    fn_80092000(arg0);
    fn_8009518C(arg0, ((M2C_UNK *)lbl_803EA948));
    return arg0;
}

void *fn_80091F94(Obj803EA9B0 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80092018();

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_803EA9B0);
        fn_80092018(arg0, ((M2C_UNK *)lbl_803EA9B0));
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80092000(void *arg0);
void fn_80092000(void *arg0) {
    
    s32 temp = ((Obj803EA9B0 *)arg0)->f4;
    ((Obj803EA9B0 *)arg0)->f94 = 0.0f;
    ((Obj803EA9B0 *)arg0)->f4 = temp & 0xFFFF0000;
}

void fn_80092018(void *arg0);
void fn_80092018(void *arg0) {
    M2C_UNK fn_80011D80();
    if (!(((Obj803EA9B0 *)arg0)->f4 & 0x4000)) {
        return;
    }
    fn_80011D80();
}


void fn_8009202C(S8009202C *arg0) {
s32 fn_80011D50(s32,s32,s32); s32 fn_80011D6C(s32); s32 fn_80011D9C(void);
M2C_UNK fn_800179FC(void*,char*,...);
void fn_8009429C(void*,s32*);

s32 a,b,c;
void *p;
s32 i;
switch(arg0->f58) {
case 0:
fn_80092018(arg0);
fn_80092000(arg0);
if(!fn_80011D50(arg0->f38,1,0)) {
fn_800179FC(arg0,lbl_803EA988); a=-1; fn_8009429C(arg0,&a); return;
}
p=(u8*)arg0+4;
for(i=1;i<arg0->f34;p=(u8*)p+4,i++) {
if(((T_fn_8009202C_p *)p)->f38>=0 && !fn_80011D6C(((T_fn_8009202C_p *)p)->f38)) {
fn_800179FC(arg0,lbl_803EA988); b=-1; fn_8009429C(arg0,&b); return;
}
}
arg0->f4|=0x4000;
arg0->f58++;
break;
case 1:
if(fn_80011D9C()) {
arg0->f4|=0x8000;
c=0; fn_8009429C(arg0,&c);
}
break;
}
}


void fn_80092178(S80092178 *arg0) {
M2C_UNK fn_800179FC(void *, char *, ...);
void fn_8009429C(void *, s32 *);
M2C_UNK fn_80011D80(void);
void fn_80011D88(s32);
s32 fn_80011DA4(void);
s32 fn_80011DB8(void);
s32 fn_80091F34(void);
s32 fn_80092B6C(s32,s32);
s32 __cvt_fp2unsigned(f32);
void fn_803B0328(s32,s32);

extern u8 lbl_8043B210[];

    s32 spC;
    s32 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r29;
    s32 temp_r30;
    s32 handle;
    u32 color;
    s32 alpha;

    temp_r6 = arg0->f58;
    switch (temp_r6) {                              /* irregular */
    case 0:
        if (((s32) arg0->f34 < 1) || (arg0->f38 <= 1.0f)) {
            arg0->f38 = (f32) 1.0f;
        }
        if (((s32) arg0->f34 < 2) || (arg0->f3C <= 1.0f)) {
            arg0->f3C = (f32) 1.0f;
        }
        if (!(arg0->f4 & 0x8000)) {
            fn_800179FC(arg0, lbl_803EA998);
            spC = -1;
            fn_8009429C(arg0, &spC);
            return;
        }
        fn_80011D88(0);
        arg0->f4 = (s32) (arg0->f4 & 0xFFFF7FFF);
        arg0->f94 = (f32) 0.0f;
        arg0->f58 = (s32) (arg0->f58 + 1);
    case 1:
        temp_r30 = fn_80011DB8();
        var_r29 = 0;
        temp_f1 = arg0->f94 + ((f32) ((T_lbl_8043B210 *)lbl_8043B210)->f0 * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
        arg0->f94 = temp_f1;
        if (temp_f1 >= arg0->f38) {
            var_r29 = 1;
            arg0->f94 = arg0->f38;
        }
        alpha = __cvt_fp2unsigned((255.0f * arg0->f94) / arg0->f38);
        color = 0xFFFFFF | (alpha << 24);
        fn_803B0328(temp_r30, color);
        if (var_r29 != 0) {
            arg0->f58 = (s32) (arg0->f58 + 1);
        }
        break;
    case 2:
        temp_f1_2 = arg0->f94 + ((f32) ((T_lbl_8043B210 *)lbl_8043B210)->f0 * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
        arg0->f94 = temp_f1_2;
        if (!(temp_f1_2 < 30.0f)) {
            temp_r5 = arg0->f4;
            ++arg0->f58;
            arg0->f4 = temp_r5 | 0x2000;
            return;
        }
        break;
    case 3:
        if ((fn_80011DA4() != 0) || ((fn_80091F34() != 0) && (fn_80092B6C(0, 0x41000) != 0)) || (arg0->f4 & 0x1000)) {
            arg0->f94 = (f32) 0.0f;
            arg0->f4 = (s32) (arg0->f4 | 0x400);
            arg0->f58 = (s32) (arg0->f58 + 1);
        case 4:
            if (arg0->f4 & 0x1000) {
                var_r29 = fn_80011DB8();
                temp_r30 = 0;
                temp_f1_3 = arg0->f94 + ((f32) ((T_lbl_8043B210 *)lbl_8043B210)->f0 * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
                arg0->f94 = temp_f1_3;
                        if (temp_f1_3 >= arg0->f3C) {
                    temp_r30 = 1;
                    arg0->f94 = arg0->f3C;
                }
                alpha = 0xFF - __cvt_fp2unsigned((255.0f * arg0->f94) / arg0->f3C);
                color = 0xFFFFFF | (alpha << 24);
                fn_803B0328(var_r29, color);
                if (temp_r30 != 0) {
                    arg0->f58 = (s32) (arg0->f58 + 1);
                case 5:
                    fn_80011D80();
                    if ((handle = fn_80011DB8()) != 0) {
                        fn_803B0328(handle, -1);
                    }
                    temp_r5 = arg0->f4 & 0xFFFF0000;
                    arg0->f4 = temp_r5;
                    sp8 = 0;
                    fn_8009429C(arg0, &sp8);
                }
            }
        }
        break;
    }
}

/* ---- the file's static initialiser (was auto/text_800924D8.c) ---- */

void fn_800924D8(void) {
    extern const PtmfConst lbl_803C9750;

    *(PtmfConst *)((u8 *)lbl_803EA948 + 0x8) = lbl_803EA948_ptmfA8;
    *(PtmfConst *)((u8 *)lbl_803EA948 + 0x1C) = lbl_803EA948_ptmfB4;
    *(PtmfConst *)((u8 *)lbl_803EA948 + 0x30) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30EC)(void) = (void (*)(void))fn_800924D8;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F418[5] = "Play";
u8 lbl_8056F420[5] = "Init";
u8 lbl_8056F428[8] = "\0\0\0\0\0\0\0";

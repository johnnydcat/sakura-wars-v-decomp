/* Functions from 0x8000EEEC to 0x8000F2F4, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803B34F0.h"
/* structs of this unit (struct conversion, hgen) */
/* S8000F1A8: first parameter of fn_8000F1A8 */
#define S8000F1A8_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
typedef struct S8000F1A8 { S8000F1A8_MEMBERS } S8000F1A8;
/* Obj803DFB20: vtable lbl_803DFB20 (auto/text_8000EEEC.c); ctor/dtor fn_8000EF54, fn_8000EFE0; alloc size 0x44; base Obj803DFE00 */
#define Obj803DFB20_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    void *f40;
typedef struct Obj803DFB20 { Obj803DFB20_MEMBERS } Obj803DFB20;
/* Obj803DFB58: vtable lbl_803DFB58 (auto/text_8000EEEC.c); ctor/dtor fn_8000F210; alloc size 0x34 */
#define Obj803DFB58_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10;
typedef struct Obj803DFB58 { Obj803DFB58_MEMBERS } Obj803DFB58;

void fn_8039F0F0(f32, f32, const char *, ...);

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;


#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

void *fn_8001787C(s32);

void fn_8000EEEC(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8000EF54(Obj803DFB20 *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x44);
    if (temp_r3 != 0) {
        fn_8000EF54(temp_r3, arg0);
    }
}

void fn_8000EF2C(s32 arg0, s32 arg1) {
    extern s32 lbl_8056FC70;
    extern s32 lbl_8056FC74;
    lbl_8056FC70 = arg0;
    lbl_8056FC74 = arg1;
}

s32 fn_8000EF38(void) {
    s32 fn_8000F1A8(S8000F1A8 *);
    extern void *lbl_8056FC78;

    if (lbl_8056FC78 == NULL) {
        return 0;
    }
    return fn_8000F1A8(lbl_8056FC78);
}

M2C_UNK fn_8000EF54(Obj803DFB20 *arg0, s32 arg1);
void fn_803ABC60(); void fn_803ABC64(); void fn_803ABC6C();  void fn_803ABC74();
void fn_803ABC78(); void fn_803ABC7C(); void fn_803ABC80(); void fn_803ABC88();
void fn_800074F8(void *);
void *fn_8000EFE0(Obj803DFB20 *, s32);
void fn_8000F084(void);
void fn_8000F088(Obj803DFB20 *);
void *lbl_803DFB20[14] = {
    0, 0, fn_8000EFE0, fn_803ABC60,
    fn_803ABC64, fn_8000F084, fn_803ABC6C, fn_8000F088,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80,
    fn_803ABC88, fn_800074F8
};
M2C_UNK fn_8000EF54(Obj803DFB20 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *);
    s32 fn_8000D760(s32);
    void *fn_8001480C(void *, s32);
    extern void *lbl_8056FC78;
    s32 temp_r3;
    void *var_r3;

    fn_800177E8(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803DFB20;
    arg0->f34 = 0;
    arg0->f38 = 0x3C;
    arg0->f3C = 0;
    temp_r3 = fn_8000D760(0x218);
    var_r3 = (void *) temp_r3;
    if (temp_r3 != 0) {
        var_r3 = fn_8001480C((void *) temp_r3, 1);
    }
    arg0->f40 = var_r3;
    arg0->f0 = 0x44504453;
    M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF) | 0x20000000;
    lbl_8056FC78 = arg0;
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" void *lbl_8056FC78;
extern "C" void *fn_8000EFE0(Obj803DFB20 *arg0, s32 arg1) {
    DelObj10 *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, DelObj10 **, 0x40);
        M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803DFB20;
        delete child;
        arg0->f40 = NULL;
        if (lbl_8056FC78 == arg0) {
            lbl_8056FC78 = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_8000F084(void) {

}

void fn_8000F088(Obj803DFB20 *arg0) {
extern s32 lbl_8056FC70;
extern s32 lbl_8056FC74;
extern const char lbl_803B3AD0[];
void fn_8039F0F0(f32,f32,const char *,...);
M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18();
M2C_UNK fn_80360EA0();
u32 offset;
u32 y;
u32 i;
fn_80360E3C();
fn_80360E18(12);
switch(M2C_FIELD(arg0,u32 *,0x34)) {
case 3:
for(i=0,offset=0,y=0;i<(u32)lbl_8056FC74;offset+=4,y+=12,i++) {
fn_8039F0F0(36.0f,(f32)(y+36),*(const char **)(lbl_8056FC70+offset));
}
fn_8039F0F0(24.0f,(f32)((arg0->f3C+3)*12),lbl_803B3AD0);
break;
case 4:
fn_8039F0F0(36.0f,36.0f,((const char **)lbl_8056FC70)[arg0->f3C]);
break;
}
fn_80360EA0();
}

s32 fn_8000F1A8(S8000F1A8 *arg0);
s32 fn_8000F1A8(S8000F1A8 *arg0) {
    return arg0->f3C;
}

void fn_8000F1B0(s32 arg0) {
    extern s32 lbl_8056FC80;
    lbl_8056FC80 = arg0;
}

s32 fn_8000F1B8(void) {
    extern s32 lbl_8056FC80;
    return lbl_8056FC80;
}

void fn_8000F1C0(s32 arg0) {
    extern s32 lbl_8056FC84;
    lbl_8056FC84 = arg0;
}

s32 fn_8000F1C8(void) {
    extern s32 lbl_8056FC84;
    return lbl_8056FC84;
}

void fn_8000F1D0(s32 arg0) {
    void *fn_8001787C(s32);
    void *fn_8000F210(Obj803DFB58 *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x34);
    if (temp_r3 != 0) {
        fn_8000F210(temp_r3, arg0);
    }
}

void * fn_8000F210(Obj803DFB58 *arg0, s32 arg1);
void *fn_8000F24C(void *, s32);
void fn_8000F2A4(void);
void fn_8000F2D4(void);
void *lbl_803DFB58[14] = {
    0, 0, fn_8000F24C, fn_803ABC60,
    fn_803ABC64, fn_8000F2A4, fn_803ABC6C, fn_8000F2D4,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80,
    fn_803ABC88, fn_800074F8
};
void *fn_8000F210(Obj803DFB58 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8();

    fn_800177E8();
    arg0->f10 = (u8 *)lbl_803DFB58;
    return arg0;
}

void *fn_8000F24C(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8000F2A4(void) {
    void fn_8000F1B0(s32);
    void fn_800160A8(s32);
    void fn_8001595C(void);

    fn_8000F1B0(0);
    fn_800160A8(1);
    fn_8001595C();
}

void fn_8000F2D4(void) {

}

void *fn_8000F2D8(void) {
    extern u8 lbl_803B3AD8[];

    return &lbl_803B3AD8;
}

void *fn_8000F2E4(void) {
    extern u8 lbl_803B3AD8[];
    return lbl_803B3AD8 + 0xA;
}

#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;

#pragma cplusplus off

void * fn_8001480C(void *arg0, s32 arg1);

void fn_8001595C(void);

#pragma cplusplus on
extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus reset

void fn_800160A8(s32 arg0);

M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18();
M2C_UNK fn_80360EA0();

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_800177E8(void *arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

__declspec(section ".rodata") const char lbl_803B3AD0[2] = ">";
__declspec(section ".rodata") u8 lbl_803B3AD8[16] = 
    "Japanease\0"
    "NTSC\0";

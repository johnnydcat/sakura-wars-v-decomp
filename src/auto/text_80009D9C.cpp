/* Functions from 0x80009D9C to 0x8000B448, a part of text_800067A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cpp/Obj803DFE00.hpp"
#include "cls/Obj803E50C8.h"
#include "cls/S80362BB0.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8000A8E4_1 { u8 p0[0x4]; u32 f4; u32 f8; } Vfn_8000A8E4_1;
typedef struct VLoaderBusy_8000A8E4_0 { u8 p0[0x4]; u32 f4; } VLoaderBusy_8000A8E4_0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8000A034_obj T_fn_8000A034_obj;
typedef struct Obj803DCBC0 Obj803DCBC0;
typedef struct T_fn_8000AF10_arg0 T_fn_8000AF10_arg0;
typedef struct T_fn_8000B1DC_arg0 T_fn_8000B1DC_arg0;
typedef struct T_fn_8000B214_arg0 T_fn_8000B214_arg0;
typedef struct T_fn_8000B3AC_arg0 T_fn_8000B3AC_arg0;
typedef struct T_fn_8000B440_arg0 T_fn_8000B440_arg0;
#define T_fn_8000A034_obj_MEMBERS \
    u8 p0[0x48]; \
    u64 f48; \
    u8 p50[0x4]; \
    s32 f54;
struct T_fn_8000A034_obj { T_fn_8000A034_obj_MEMBERS };
#define T_fn_8000A410_arg0_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    void *f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    u32 f34; \
    u64 f38;
struct Obj803DCBC0 { T_fn_8000A410_arg0_MEMBERS };
#define T_fn_8000AF10_arg0_MEMBERS \
    u8 p0[0x38]; \
    u32 f38; \
    u8 p3C[0x2C]; \
    void **f68; \
    u8 p6C[0x8]; \
    u64 f74;
#pragma pack(push, 4)
struct T_fn_8000AF10_arg0 { T_fn_8000AF10_arg0_MEMBERS };
#pragma pack(pop)
#define T_fn_8000B1DC_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x30]; \
    u32 f38; \
    s32 f3C; \
    u8 p40[0x4]; \
    s32 f44; \
    u8 p48[0x24]; \
    s32 f6C; \
    s32 f70; \
    s32 f74;
struct T_fn_8000B1DC_arg0 { T_fn_8000B1DC_arg0_MEMBERS };
#define T_fn_8000B214_arg0_MEMBERS \
    u8 p0[0x64]; \
    s32 f64; \
    u8 *f68;
struct T_fn_8000B214_arg0 { T_fn_8000B214_arg0_MEMBERS };
#define T_fn_8000B3AC_arg0_MEMBERS \
    u8 p0[0x64]; \
    s32 f64;
struct T_fn_8000B3AC_arg0 { T_fn_8000B3AC_arg0_MEMBERS };
#define T_fn_8000B440_arg0_MEMBERS \
    u8 p0[0x78]; \
    s32 f78;
struct T_fn_8000B440_arg0 { T_fn_8000B440_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8000A034_obj_2 T_fn_8000A034_obj_2;
#define T_fn_8000A034_obj_2_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_8000A034_obj_2 { T_fn_8000A034_obj_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

/* the task class of vtable lbl_803DCA40 (constructed in fn_80009DE0); fields named by offset */
typedef struct Obj803DCA40 {
    s32 f0;
    s32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    u32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    u32 f44;
    Obj803DFE00V *f48;
} Obj803DCA40;

/* the task class of vtable lbl_803DCBC0 (constructed in fn_8000A500); fields named by offset */

/* the task class of vtable lbl_803DCDA0 (constructed in fn_8000A7C0); fields named by offset */
/* state bits of Obj803DCDA0.f4 */
typedef struct { u32 busy : 1; u32 error : 1; u32 ready : 1; u32 rest : 29; } Flags;
typedef struct Obj803DCDA0 {
    s32 f0;
    union { u32 f4; Flags flags; };
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    u32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    void *f4C;
    void *f50;
    struct Vfn_8000A8E4_1 *f54;
    void *f58;
    void *f5C;
    s32 f60;
    s32 f64;
    void **f68;
    u32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
} Obj803DCDA0;

typedef struct Str803DCA78 {
    /* 0x000 */ char s0[0xB]; /* "def+/MOVIE" */
    /* 0x00B */ char sB[0x5]; /* "def+" */
    /* 0x010 */ char s10[0x11]; /* "/DISK1/SOUND/BGM" */
    /* 0x021 */ char s21[0x1F]; /* "[SYS]ADX WORK SIZE CALC:0x%08x" */
    /* 0x040 */ char s40[0x2A]; /* "[SYS][ERR]ADXBGM Work Size Error(0x%08x)." */
    /* 0x06A */ char s6A[0x22]; /* "[SYS]ADXBGM Work Size OK(0x%08x)." */
    /* 0x08C */ char s8C[0x29]; /* "[SYS][ERR]Voice Work Size Error(0x%08x)." */
    /* 0x0B5 */ char sB5[0x21]; /* "[SYS]Voice Work Size OK(0x%08x)." */
    /* 0x0D6 */ char sD6[0xD]; /* "def+SOUND/SE" */
    /* 0x0E3 */ char sE3[0xB]; /* "s0s_01.sdb" */
    /* 0x0EE */ char sEE[0x16]; /* "Runtime Debug Enable\n" */
    /* 0x104 */ char s104[0x17]; /* "Runtime Debug Disable\n" */
    /* 0x11B */ char s11B[0x8]; /* "vl0.afs" */
    /* 0x123 */ char s123[0xE]; /* "VOICE/vl0.afs" */
    /* 0x131 */ char s131[0x8]; /* "vl1.afs" */
    /* 0x139 */ char s139[0xE]; /* "VOICE/vl1.afs" */
    /* 0x147 */ u8 pad147[0x1];
} Str803DCA78;
typedef struct Str803DCD60 {
    /* 0x000 */ char s0[0x17]; /* "%s0x%08x-0x%08x,0x%08x" */
    /* 0x017 */ char s17[0x23]; /* "[Sys][Err]Memory Mapping ID Error." */
    /* 0x03A */ u8 pad3A[0x6];
} Str803DCD60;
extern "C" {
void fn_8000A33C(s32, s32);

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};
struct DelObjC { u8 pad[0xC]; virtual ~DelObjC(); };
void fn_8000AFF4(Obj803DCDA0 *);
void OSSleepTicks(s64);
s32 fn_800BE548(void *,s32);
s32 fn_80020690(s32,s32,s32);
M2C_UNK fn_80010E90(void *,s32);
M2C_UNK fn_8001169C(void *);
M2C_UNK fn_8037D388(s32,void *,s32);
u32 fn_8001ED38(s32);
M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

void fn_800074F8(void *);
void fn_803ABC60(); void fn_803ABC64(); void fn_803ABC6C(); void fn_803ABC70(); void fn_803ABC74();
void fn_803ABC78(); void fn_803ABC7C(); void fn_803ABC80(); void fn_803ABC88();

struct N_fn_80009DE0_arg0;
void fn_80009D9C(s32 arg0) {
    void *fn_80009DE0(Obj803DCA40 *, s32);
    void *fn_8001787C(s32);
    extern void *lbl_8056FC28;
    Obj803DCA40 *var_r3;

    var_r3 = (Obj803DCA40 *)(fn_8001787C(0x50));
    if (var_r3 != NULL) {
        var_r3 = (Obj803DCA40 *)(fn_80009DE0(var_r3, arg0));
    }
    lbl_8056FC28 = var_r3;
}

void *fn_80009FA4(Obj803DCA40 *, s32);
void fn_8000A034(Obj803DCA40 *);
void fn_8000A1E8(Obj803DCA40 *);
void *lbl_803DCA40[14] = {
    0, 0, fn_80009FA4, fn_803ABC60,
    fn_803ABC64, fn_8000A034, fn_803ABC6C, fn_8000A1E8,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80,
    fn_803ABC88, fn_800074F8
};
Str803DCA78 lbl_803DCA78 = {
    "def+/MOVIE",
    "def+",
    "/DISK1/SOUND/BGM",
    "[SYS]ADX WORK SIZE CALC:0x%08x",
    "[SYS][ERR]ADXBGM Work Size Error(0x%08x).",
    "[SYS]ADXBGM Work Size OK(0x%08x).",
    "[SYS][ERR]Voice Work Size Error(0x%08x).",
    "[SYS]Voice Work Size OK(0x%08x).",
    "def+SOUND/SE",
    "s0s_01.sdb",
    "Runtime Debug Enable\n",
    "Runtime Debug Disable\n",
    "vl0.afs",
    "VOICE/vl0.afs",
    "vl1.afs",
    "VOICE/vl1.afs"
};

/* unit-local structs (m2 fork A) */
#define N_fn_80009DE0_arg0_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    s32 f48;
typedef struct N_fn_80009DE0_arg0 { N_fn_80009DE0_arg0_MEMBERS } N_fn_80009DE0_arg0;
void *fn_80009DE0(Obj803DCA40 *arg0,s32 arg1) {
    Obj803DCA40 *self = arg0;
M2C_UNK fn_800177E8(void *, s32);
s32 fn_80381540(void);
u32 fn_8000D5C4(void);
s32 fn_8000D598(void); s32 fn_8000D58C(void);
void fn_80011D28(s32,void *);void fn_80011DCC(s32,void *);
M2C_UNK fn_8000ECA8(void *,...);
s32 fn_8000F60C(s32);
void fn_8000A33C(s32,s32);
fn_800177E8(arg0,arg1);
self->f10=lbl_803DCA40;
self->f34=0;
self->f38=3;
self->f3C=0;
self->f40=0;
arg0->f44=fn_80381540();
arg0->f48=0;
self->f0=0x43535953;
self->f4=(self->f4|0x80000000)&0xDFFFFFFF;
if(fn_8000D5C4()==1) fn_80011D28(fn_8000D598(),lbl_803DCA78.s0);
else fn_80011D28(fn_8000D598(),lbl_803DCA78.sB);
if(fn_8000D5C4()==1) fn_80011DCC(fn_8000D58C(),lbl_803DCA78.s10);
else fn_80011DCC(fn_8000D58C(),lbl_803DCA78.sB);
fn_8000ECA8(lbl_803DCA78.s21,0x341E4);
if((u32)fn_8000F60C(12)<0x341E4) fn_8000ECA8(lbl_803DCA78.s40,fn_8000F60C(12));
else fn_8000ECA8(lbl_803DCA78.s6A,fn_8000F60C(12));
if((u32)fn_8000F60C(13)<0x341E4) fn_8000ECA8(lbl_803DCA78.s8C,fn_8000F60C(13));
else fn_8000ECA8(lbl_803DCA78.sB5,fn_8000F60C(13));
fn_8000A33C((s32)arg0,0);
return arg0;
}

/* unit-local structs (m2 fork A) */
void *fn_80009FA4(Obj803DCA40 *arg0, s32 arg1) {
    Obj803DFE00V *child;

    if (arg0 != NULL) {
        child = arg0->f48;
        arg0->f10 = lbl_803DCA40;
        if (child != NULL) {
            child->m800074F8();
            arg0->f48 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8000D224(void *, void *, char *, char *);
u32 fn_8000EF38();
M2C_UNK fn_8000F1B0(M2C_UNK);
s32 fn_8000F1B8();
u32 fn_80010730();
M2C_UNK fn_800174CC();
M2C_UNK fn_800174E4();
void *fn_8001787C(s32);
extern void *lbl_8043B948[];
void fn_8000A034(Obj803DCA40 *arg0) {
    Obj803DFE00V *p;
    T_fn_8000A034_obj *obj;
    u32 v;

    switch (arg0->f34) {
    case 0:
        if (--arg0->f38 > 0) {
            break;
        }
        arg0->f34 = 1;
    case 1:
        p = (Obj803DFE00V *)fn_8001787C(0x68);
        if (p != NULL) {
            p = (Obj803DFE00V *)fn_8000D224(p, arg0, lbl_803DCA78.sD6, lbl_803DCA78.sE3);
        }
        arg0->f48 = p;
        arg0->f34 = 2;
    case 2:
        p = arg0->f48;
        if (p->f4 & 0x80000000) {
            break;
        }
        p->m800074F8();
        arg0->f48 = 0;
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        arg0->f34 = 3;
    case 3:
        if (arg0->f38 > 0) {
            arg0->f38 -= 1;
        }
        if (arg0->f44 != fn_80010730()) {
            v = fn_80010730();
            arg0->f44 = v;
            fn_8000A33C((s32) arg0, (s32) v);
        }
        if (fn_8000EF38() != 1) {
            fn_800174E4();
            return;
        }
        fn_800174CC();
        obj = (T_fn_8000A034_obj *)lbl_8043B948[1];
        if ((((T_fn_8000A034_obj_2 *)obj)->f4C & 0x400000) && (obj->f54 & 0x400)) {
            arg0->f40 = 1;
            arg0->f38 = 0x78;
            if (fn_8000F1B8() != 0) {
                fn_8000F1B0(0);
            } else {
                fn_8000F1B0(1);
            }
        }
        if (obj->f54 & 0x80) {
            if (arg0->f3C != 0) {
                arg0->f3C = 0;
            } else {
                arg0->f3C = 1;
            }
        }
    }
}

void fn_8000A1E8(Obj803DCA40 *arg0) {
s32 fn_8000F1B8();
s32 fn_80010EB0(); s32 fn_800117C8(); s32 fn_8001142C(); s32 fn_800116AC(); s32 fn_8036C3A0(); s32 fn_803738B4();
void fn_800ADB50(s32,s32,f32,f32,f32);
void fn_80360E18(s32); void fn_80360E3C(); void fn_80360EA0();
void fn_8039F0F0(f32,f32,const char *,...);
if(arg0->f34==3) {
if(arg0->f40!=0 && arg0->f38>0) {
fn_80360E3C(); fn_80360E18(12);
if(fn_8000F1B8()) fn_8039F0F0(50.0f,70.0f,lbl_803DCA78.sEE);
else fn_8039F0F0(50.0f,70.0f,lbl_803DCA78.s104);
fn_80360EA0();
if(arg0->f38==1) arg0->f40=0;
}
if(arg0->f3C) {
fn_800ADB50(fn_80010EB0(),0x4D,620.0f,120.0f,80.0f);
fn_800ADB50(fn_800117C8(),0x54,635.0f,120.0f,80.0f);
fn_800ADB50(fn_8001142C(),0x41,620.0f,220.0f,80.0f);
fn_800ADB50(fn_800116AC(),0x42,635.0f,220.0f,80.0f);
fn_800ADB50(fn_8036C3A0(),0x4F,620.0f,320.0f,80.0f);
fn_800ADB50(fn_803738B4(),0x54,635.0f,320.0f,80.0f);
}
}
}

void fn_8000A33C(s32 arg0, s32 arg1) {
    s32 fn_8000A770(u32);
    u32 fn_8000D5CC();
    M2C_UNK fn_80011C08(void *, void *, s32 *);
    M2C_UNK fn_80011C54();
        s32 args[3];

    args[0] = 0;
    args[1] = 0xCE4;
    args[2] = 0;
    if (arg1 == 0) {
        if (fn_8000D5CC() == 2U) {
            fn_80011C08(lbl_803DCA78.sB, lbl_803DCA78.s11B, args);
        } else {
            fn_80011C08(lbl_803DCA78.sB, lbl_803DCA78.s123, args);
        }
        fn_8000A770(3);
        fn_80011C54();
        return;
    }
    if (fn_8000D5CC() == 2U) {
        fn_80011C08(lbl_803DCA78.sB, lbl_803DCA78.s131, args);
    } else {
        fn_80011C08(lbl_803DCA78.sB, lbl_803DCA78.s139, args);
    }
    fn_8000A770(4);
    fn_80011C54();
}

void fn_8000A410(Obj803DCBC0 *arg0) {
    M2C_UNK fn_8000CD34(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_8000D6D8();
    M2C_UNK fn_8000F1B0(M2C_UNK);
    extern const u64 lbl_803B3368[];
    extern void *lbl_8043B948[];
    u64 input;
    T_fn_8000A034_obj *self;

    if ((arg0->f4 & 0x08000000) == 0) {
        self = (T_fn_8000A034_obj *)lbl_8043B948[1];
        input = self->f48 & 0xFF3FFF;
        if (arg0->f38 != input) {
            arg0->f38 = input;
            if (input == lbl_803B3368[arg0->f34]) {
                if (++arg0->f34 >= 0x27) {
                    fn_8000D6D8();
                    fn_8000F1B0(1);
                    fn_8000CD34(0xD, 0, 0);
                    arg0->f4 |= 0x08000000;
                }
            } else {
                arg0->f34 = 0;
                if (input == 0x1000) {
                    arg0->f34 = 1;
                }
            }
        }
    }
}

void *fn_8000A578(void *, s32);
void *lbl_803DCBC0[14] = {
    0, 0, fn_8000A578, fn_803ABC60,
    fn_803ABC64, fn_8000A410, fn_803ABC6C, fn_803ABC70,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80,
    fn_803ABC88, fn_800074F8
};

/* unit-local structs (m2 fork A) */
#define N_fn_8000A500_temp_r3_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    s32 f38; \
    s32 f3C;
typedef struct N_fn_8000A500_temp_r3 { N_fn_8000A500_temp_r3_MEMBERS } N_fn_8000A500_temp_r3;
void *fn_8000A500(s32 arg0) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    N_fn_8000A500_temp_r3 *temp_r3;

    temp_r3 = (N_fn_8000A500_temp_r3 *)fn_8001787C(0x40);
    if (temp_r3 != NULL) {
        fn_800177E8(temp_r3, arg0);
        ((Obj803DFE00 *)temp_r3)->f10 = (u8 *)lbl_803DCBC0;
        temp_r3->f34 = 0;
        temp_r3->f3C = 0;
        temp_r3->f38 = 0;
        ((Obj803DFE00 *)temp_r3)->f4 |= 0x20000000;
    }
    return temp_r3;
}

void *fn_8000A578(void *arg0, s32 arg1) {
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

char lbl_803DCBF8[35] = "[SYS]SysReserved:READED MESSAGE : ";
char lbl_803DCC1C[35] = "[SYS]SysReserved:VIBRATION      : ";
char lbl_803DCC40[35] = "[SYS]SysReserved:PICTURE        : ";
char lbl_803DCC64[35] = "[SYS]SysReserved:VOICE TABLE 0  : ";
char lbl_803DCC88[35] = "[SYS]SysReserved:VOICE TABLE 1  : ";
char lbl_803DCCAC[35] = "[SYS]SysReserved:VIB STREAM     : ";
char lbl_803DCCD0[35] = "[SYS]SysReserved:GR BIND DATA   : ";
char lbl_803DCCF4[35] = "[SYS]SysReserved:SCRIPT TABLE   : ";
char lbl_803DCD18[35] = "[SYS]SysReserved:TEMPORARY      : ";
char *lbl_803DCD3C[9] = {
    lbl_803DCBF8, lbl_803DCC1C, lbl_803DCC40, lbl_803DCC64,
    lbl_803DCC88, lbl_803DCCAC, lbl_803DCCD0, lbl_803DCCF4,
    lbl_803DCD18
};
Str803DCD60 lbl_803DCD60 = {
    "%s0x%08x-0x%08x,0x%08x",
    "[Sys][Err]Memory Mapping ID Error."
};

void fn_8000A5D0(void) {
    s32 fn_8000A718(u32);
    s32 fn_8000A770(u32);
    M2C_UNK fn_8000ECA8(void *, ...);
    s32 fn_8000F660(s32);
    extern s32 lbl_8043A180[];
    s32 base;
    s32 off;
    unsigned i;

    base = fn_8000F660(6);
    off = 0;
    lbl_8043A180[0x11] = off;
    lbl_8043A180[1] = 0x5000;
    lbl_8043A180[3] = 0x2000;
    lbl_8043A180[5] = 0xCC00;
    lbl_8043A180[7] = 0x3200;
    lbl_8043A180[9] = 0x3400;
    lbl_8043A180[0xB] = 0x12300;
    lbl_8043A180[0xD] = 0x3000;
    lbl_8043A180[0xF] = 0x600;
    for (i = 0; i < 9; i++) {
        lbl_8043A180[i * 2] = off + base;
        off += lbl_8043A180[i * 2 + 1];
    }
    for (i = 0; i < 9; i++) {
        fn_8000ECA8(lbl_803DCD60.s0, lbl_803DCD3C[i], fn_8000A770(i),
                    fn_8000A770(i) + fn_8000A718(i) - 1, fn_8000A718(i));
    }
}

s32 fn_8000A718(u32 arg0) {
    void fn_8000ED4C(const char *, ...);
    extern s32 lbl_8043A180[];
    u32 idx;

    if (arg0 >= 9U) {
        fn_8000ED4C(lbl_803DCD60.s17);
        return 0;
    }
    idx = arg0 * 2 + 1;
    return lbl_8043A180[idx];
}

s32 fn_8000A770(u32 arg0) {
    void fn_8000ED4C(const char *, ...);
    extern s32 lbl_8043A180[];

    if (arg0 >= 9U) {
        fn_8000ED4C(lbl_803DCD60.s17);
        return 0;
    }
    return lbl_8043A180[arg0 * 2];
}

void *fn_8000A88C(void *, s32);
void fn_8000A8E4(Obj803DCDA0 *);
void fn_8000AF10(T_fn_8000AF10_arg0 *);
void *lbl_803DCDA0[14] = {
    0, 0, fn_8000A88C, fn_803ABC60,
    fn_803ABC64, fn_8000A8E4, fn_803ABC6C, fn_8000AF10,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80,
    fn_803ABC88, fn_8000AFF4
};

/* unit-local structs (m2 fork A) */
void *fn_8000A7C0(Obj803DCDA0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Obj803DFE00 *self = (Obj803DFE00 *)arg0;
    s32 fn_80010EB0();
    M2C_UNK fn_800177E8(void *, s32);
    union {
        u32 word;
        struct {
            u32 valid : 1;
            u32 rest : 31;
        } bits;
    } flags;

    fn_800177E8(arg0, arg1);
    self->f10 = (M2C_UNK *)lbl_803DCDA0;
    arg0->f0 = 0x50494453;
    arg0->f34 = arg5;
    arg0->f38 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = arg2;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f6C = 0;
    arg0->f70 = -1;
    arg0->f74 = 0;
    arg0->f78 = 0x32;
    arg0->f3C = arg3;
    arg0->f40 = arg4;
    arg0->f44 = 0;
    arg0->f7C = 0;
    if (arg2 == 0) {
        arg0->f60 = fn_80010EB0();
    }
    flags.word = 0;
    flags.bits.valid = 1;
    arg0->f4 = flags.word;
    return arg0;
}

void *fn_8000A88C(void *arg0, s32 arg1) {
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

char lbl_803DCDD8[0x30] = "[Sys][Err]Diamante Player Critical Error.";

static inline u32 LoaderBusy_8000A8E4(void *loader) {
    return *(void **)loader ? ((VLoaderBusy_8000A8E4_0 *)(*(void **)loader))->f4 & 0x80000000 : 0;
}
struct LoaderVt_8000A8E4 { u8 pad[0xC]; virtual void Delete(s32); };
#pragma push
void fn_8000A8E4(Obj803DCDA0 *arg0) {
    void *fn_8000D760(s32);
    void *fn_8037A0D0(void *, s32, s32, s32);
    s32 fn_8037A394(void *);
    void fn_8037A3D8(void *);
    void *fn_8037A468(void *);
    void *fn_8001167C(void *, s32);
    void fn_8037A3FC(void *, void *, s32, s32);
    void *fn_8037D2CC(s32, u32, s32);
    void fn_8037EDD0(void *, void *, u32);
    s32 fn_8001BB14(s32);
    void *fn_8001E1F0(void *, void *);
    void fn_8001FB40(void *, s32, s32);
    void *fn_80010E2C(u32, s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8000FC40();
    void fn_8001A7F8(void *, f32);
    void fn_8000ED4C(const char *, ...);
    void fn_8001FEC0(void *, void *, s32, s32);
    extern u8 lbl_8043B210[];
    LoaderVt_8000A8E4 *p;
    u32 n;
    u32 a, b;
    Flags f;
    switch (arg0->f38) {
    case 0:
        arg0->flags.busy = 1;
        p = (LoaderVt_8000A8E4 *)fn_8000D760(0x10);
        if (p) p = (LoaderVt_8000A8E4 *)fn_8037A0D0(p, arg0->f3C, arg0->f40, 0);
        arg0->f4C = p;
        if (fn_8037A394(p)) {
            f = arg0->flags; arg0->f38 = 6; f.error = 1; arg0->flags = f;
            break;
        }
        fn_8037A3D8(arg0->f4C);
        arg0->f38 = 1;
    case 1:
        if (fn_8037A394(arg0->f4C)) {
            f = arg0->flags; arg0->f38 = 6; f.error = 1; arg0->flags = f;
            break;
        }
        p = (LoaderVt_8000A8E4 *)arg0->f4C;
        if (LoaderBusy_8000A8E4(p)) break;
        p = (LoaderVt_8000A8E4 *)fn_8037A468(p);
        arg0->f50 = p;
        if (p == NULL) {
            f = arg0->flags; arg0->f38 = 6; f.error = 1; arg0->flags = f;
            break;
        }
        arg0->f38 = 2;
    case 2:
        p = (LoaderVt_8000A8E4 *)fn_8001167C(arg0->f50, 0);
        arg0->f54 = (Vfn_8000A8E4_1 *)p;
        if (p == NULL) break;
        fn_8037A3FC(arg0->f4C, p, 0, 0);
        arg0->f38 = 3;
    case 3:
        if (fn_8037A394(arg0->f4C)) {
            f = arg0->flags; arg0->f38 = 6; f.error = 1; arg0->flags = f;
            break;
        }
        p = (LoaderVt_8000A8E4 *)arg0->f4C;
        if (LoaderBusy_8000A8E4(p)) break;
        if (p) p->Delete(1);
        arg0->f4C = NULL;
        arg0->f38 = 4;
    case 4:
        if (arg0->f7C == 0) {
            a = ((arg0->f54))->f4;
            b = ((arg0->f54))->f8;
            n = (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
                 + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000)));
            p = (LoaderVt_8000A8E4 *)fn_8037D2CC(arg0->f60, n, 0);
            arg0->f58 = p;
            if (p == NULL) break;
            fn_8037EDD0(p, arg0->f54, n);
            p = (LoaderVt_8000A8E4 *)fn_8001BB14(0x3C);
            if (p) p = (LoaderVt_8000A8E4 *)fn_8001E1F0(p, arg0->f58);
            arg0->f64 = (s32)p;
            if (p == NULL) {
                f = arg0->flags; arg0->f38 = 6; f.error = 1; arg0->flags = f;
                break;
            }
            fn_8001FB40((void *)arg0->f64, fn_800BE548(arg0->f54, 1), 0);
            arg0->f7C = 1;
            break;
        }
        if (!fn_80020690(arg0->f64, fn_800BE548(arg0->f54, 1), 0)) break;
        {
            void *zero = NULL;
            u32 i;
            arg0->f7C = (s32)zero;
            fn_8001169C(arg0->f54);
            arg0->f54 = (Vfn_8000A8E4_1 *)zero;
            p = (LoaderVt_8000A8E4 *)fn_80010E2C(fn_8001ED38(arg0->f64) * 4, 0);
            arg0->f68 = (void **)p;
            if (p == NULL) {
                f = arg0->flags; arg0->f38 = 6; f.error = 1; arg0->flags = f;
                break;
            }
            for (i = 0, n = 0; i < fn_8001ED38(arg0->f64); i++, n += 4) {
                arg0->f68[i] = zero;
            }
        }
        f = arg0->flags; arg0->f38 = 5; f.busy = 0; f.ready = 1; arg0->flags = f;
    case 5:
        fn_8000FC28();
        fn_8000FCF8();
        {
            u32 i;
            for (i = 0, n = 0; i < fn_8001ED38(arg0->f64); n += 4, i++) {
                p = (LoaderVt_8000A8E4 *)arg0->f68[i];
                if (p) fn_8001A7F8(p, (f32)*(u32 *)lbl_8043B210 * *(f32 *)(lbl_8043B210 + 0x44));
            }
        }
        fn_8000FC40();
        break;
    case 6:
        if (arg0->f48 == 0) {
            fn_8000ED4C(lbl_803DCDD8);
            f = arg0->flags; arg0->f48 = 1; f.busy = 0; f.error = 1; arg0->flags = f;
        }
        break;
    }
    switch (arg0->f6C) {
    case 1:
        p = (LoaderVt_8000A8E4 *)fn_8000D760(0x10);
        if (p) p = (LoaderVt_8000A8E4 *)fn_8037A0D0(p, arg0->f3C, arg0->f44, 0);
        arg0->f4C = p;
        if (fn_8037A394(p)) {
            f = arg0->flags; arg0->f6C = 4; f.error = 1; arg0->flags = f;
            break;
        }
        fn_8037A3D8(arg0->f4C);
        arg0->f6C = 2;
    case 2:
        if (fn_8037A394(arg0->f4C)) {
            f = arg0->flags; arg0->f6C = 4; f.error = 1; arg0->flags = f;
            break;
        }
        p = (LoaderVt_8000A8E4 *)arg0->f4C;
        if (LoaderBusy_8000A8E4(p)) break;
        p = (LoaderVt_8000A8E4 *)fn_8037A468(p);
        arg0->f50 = p;
        if (p == NULL) {
            f = arg0->flags; arg0->f6C = 4; f.error = 1; arg0->flags = f;
            break;
        }
        p = (LoaderVt_8000A8E4 *)fn_8001167C(p, 0);
        arg0->f5C = p;
        if (p == NULL) {
            f = arg0->flags; arg0->f6C = 4; f.error = 1; arg0->flags = f;
            break;
        }
        fn_8037A3FC(arg0->f4C, p, 0, 0);
        arg0->f6C = 3;
    case 3:
        if (fn_8037A394(arg0->f4C)) {
            f = arg0->flags; arg0->f6C = 4; f.error = 1; arg0->flags = f;
            break;
        }
        p = (LoaderVt_8000A8E4 *)arg0->f4C;
        if (LoaderBusy_8000A8E4(p)) break;
        if (p) p->Delete(1);
        {
            void *zero = NULL;
            arg0->f4C = zero;
            fn_8001FEC0((void *)arg0->f64, arg0->f5C, arg0->f70, arg0->f74);
            if (arg0->f5C) {
                fn_8001169C(arg0->f5C);
                arg0->f5C = zero;
            }
        }
        f = arg0->flags; arg0->f6C = 0; f.busy = 0; f.ready = 1; arg0->flags = f;
        break;
    }
}
#pragma pop

extern S80362BB0 *lbl_805709A0;
void fn_8000AF10(T_fn_8000AF10_arg0 *arg0) {
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8001A974(void *);
    M2C_UNK fn_8001AAF0(void *);
    u32 fn_8001ED38(s32);
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80362968(void *);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_80363074(void *);
    u64 val;
    u32 i;
    S80362BB0 *obj; Obj803DCDA0 *self = (Obj803DCDA0 *)arg0;

    if (arg0->f38 == 5) {
        fn_8000FC28();
        fn_8000FB90(self->f34);
        obj = lbl_805709A0;
        fn_80362950(obj);
        fn_80363004(obj);
        val = arg0->f74;
        fn_80362BB0(obj);
        obj->f120->f42 = val & 0xFFFF;
        for (i = 0; i < fn_8001ED38(self->f64); i++) {
            if (arg0->f68[i] != NULL) {
                fn_8001A974(arg0->f68[i]);
                fn_8001AAF0(arg0->f68[i]);
            }
        }
        fn_80363074(obj);
        fn_80362968(obj);
        fn_8000FC40();
    }
}

void fn_8000AFF4(Obj803DCDA0 *arg0) {
u32 i;
DelObjC *obj;
DelObj4 *entry;
arg0->f18|=0x80000000;
if(arg0->f38==4 && arg0->f7C) {
while(!fn_80020690(arg0->f64,fn_800BE548(arg0->f54,1),0)) {
OSSleepTicks((s64)((*(u32 *)0x800000F8/4)/125000)*5/8);
}
}
obj=(DelObjC *)arg0->f4C;
if(obj) { delete obj; arg0->f4C=0; }
if(arg0->f68) {
i=0;
while(i<fn_8001ED38(arg0->f64)) {
entry=((DelObj4 **)arg0->f68)[i];
if(entry) {
delete entry;
((void **)arg0->f68)[i]=0;
}
i++;
}
fn_80010E90(arg0->f68,0);
arg0->f68=0;
}
entry=(DelObj4 *)arg0->f64;
if(entry) { delete entry; arg0->f64=0; }
if(arg0->f54) {
fn_8001169C(arg0->f54);
arg0->f54=0;
}
if(arg0->f58) {
fn_8037D388(arg0->f60,arg0->f58,0);
arg0->f58=0;
}
if(arg0->f5C) {
fn_8001169C(arg0->f5C);
arg0->f5C=0;
}
}

void fn_8000B1DC(T_fn_8000B1DC_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((u32) arg0->f38 == 5U) {
        arg0->f6C = 1;
        arg0->f3C = arg1;
        arg0->f44 = arg2;
        arg0->f70 = arg3;
        arg0->f74 = arg4;
        arg0->f4 = (s32) ((arg0->f4 | 0x80000000) & 0xDFFFFFFF);
    }
}

s32 fn_8000B214(T_fn_8000B214_arg0 *arg0, u32 arg1) {
    M2C_UNK fn_8000B2C0(T_fn_8000B214_arg0 *, u32);
    s32 fn_8001A024(f32);
    M2C_UNK fn_8001AC78(s32, s32, u32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 fn_8001BB14(M2C_UNK);
    u32 fn_8001ED38(s32);
    s32 temp_r3;

    if (arg1 < fn_8001ED38(arg0->f64)) {
        fn_8000B2C0(arg0, arg1);
        temp_r3 = fn_8001BB14(0xD0);
        if (temp_r3 != 0) {
            temp_r3 = fn_8001A024(1.0f);
        }
        ((s32 *)arg0->f68)[arg1] = temp_r3;
        fn_8001AC78(((s32 *)arg0->f68)[arg1], arg0->f64, arg1, 0, 0, 0);
        return ((s32 *)arg0->f68)[arg1];
    }
    return 0;
}

#pragma opt_lifetimes off /* from here to the end of the file; needed for the target's code (pmin-verified) */
void fn_8000B2C0(T_fn_8000B214_arg0 *arg0, s32 arg1) {
    DelObj4 *obj;
    s32 off;

    if (arg1 < 0) {
        u32 i;
        s32 zero;
        i = 0;
        off = 0;
        zero = 0;
        while (i < fn_8001ED38(arg0->f64)) {
            delete *(DelObj4 **)(arg0->f68 + off);
            i++;
            *(s32 *)(arg0->f68 + off) = zero;
            off += 4;
        }
    } else if ((u32)arg1 < fn_8001ED38(arg0->f64)) {
        off = arg1 * 4;
        obj = *(DelObj4 **)(arg0->f68 + off);
        if (obj != NULL) {
            delete obj;
            *(s32 *)(arg0->f68 + off) = 0;
        }
    }
}

s32 fn_8000B3AC(T_fn_8000B3AC_arg0 *arg0, u32 arg1) {
    s32 fn_8001A024(f32);
    M2C_UNK fn_8001AC78(s32, s32, u32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 fn_8001BB14(M2C_UNK);
    u32 fn_8001ED38(s32);
    s32 temp_r3;
    s32 var_r31;

    if (arg1 < fn_8001ED38(arg0->f64)) {
        temp_r3 = fn_8001BB14(0xD0);
        var_r31 = temp_r3;
        if (temp_r3 != 0) {
            var_r31 = fn_8001A024(1.0f);
        }
        fn_8001AC78(var_r31, arg0->f64, arg1, 0, 0, 0);
        return var_r31;
    }
    return 0;
}

void fn_8000B440(T_fn_8000B440_arg0 *arg0, s32 arg1) {
    arg0->f78 = arg1;
}

s32 lbl_8043A180[18] = {0};

extern const u64 lbl_803B3368[39] = { 0x1000ULL, 0x0ULL, 0x2000ULL, 0x2800ULL, 0x402800ULL, 0x402C00ULL, 0x402400ULL, 0xC02400ULL, 0x402400ULL, 0xC02400ULL, 0x802400ULL, 0x802000ULL, 0x2000ULL, 0x0ULL, 0x1ULL, 0x0ULL, 0x8ULL, 0x0ULL, 0x2ULL, 0x0ULL, 0x100000ULL, 0x0ULL, 0x80ULL, 0x0ULL, 0x100ULL, 0x0ULL, 0x1ULL, 0x0ULL, 0x8ULL, 0x0ULL, 0x2ULL, 0x0ULL, 0x100000ULL, 0x0ULL, 0x80ULL, 0x0ULL, 0x100ULL, 0x0ULL, 0x200000ULL };

/* .sbss */
void *lbl_8056FC28 = NULL; /* the object fn_80009D9C creates */

} /* extern "C" */

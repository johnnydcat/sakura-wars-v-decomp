/* Functions from 0x80009D9C to 0x8000B448, a part of text_800067A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cpp/Obj803DFE00.hpp"

/* the task class of vtable lbl_803DCA40 (constructed in fn_80009DE0); fields named by offset */
typedef struct Obj803DCA40 {
    Obj803DFE00_MEMBERS
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    u32 f44;
    void *f48;
} Obj803DCA40;

/* the task class of vtable lbl_803DCBC0 (constructed in fn_8000A500); fields named by offset */
typedef struct Obj803DCBC0 {
    Obj803DFE00_MEMBERS
    u32 f34;
    u64 f38;
} Obj803DCBC0;

/* the task class of vtable lbl_803DCDA0 (constructed in fn_8000A7C0); fields named by offset */
typedef struct Obj803DCDA0 {
    Obj803DFE00_MEMBERS
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    void *f4C;
    void *f50;
    void *f54;
    void *f58;
    void *f5C;
    s32 f60;
    s32 f64;
    void *f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
} Obj803DCDA0;

extern "C" {
void fn_8000A33C(s32, s32);

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};
struct DelObjC { u8 pad[0xC]; virtual ~DelObjC(); };
void fn_8000AFF4(Obj803DCDA0 *);
void fn_80354900(s64);
s32 fn_800BE548(s32,s32);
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

void fn_80009D9C(s32 arg0) {
    void *fn_80009DE0(void *, s32);
    void *fn_8001787C(s32);
    extern void *lbl_8056FC28;
    void *var_r3;

    var_r3 = fn_8001787C(0x50);
    if (var_r3 != NULL) {
        var_r3 = fn_80009DE0(var_r3, arg0);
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
char lbl_803DCA78[0x148] =
    "def+/MOVIE\0"
    "def+\0"
    "/DISK1/SOUND/BGM\0"
    "[SYS]ADX WORK SIZE CALC:0x%08x\0"
    "[SYS][ERR]ADXBGM Work Size Error(0x%08x).\0"
    "[SYS]ADXBGM Work Size OK(0x%08x).\0"
    "[SYS][ERR]Voice Work Size Error(0x%08x).\0"
    "[SYS]Voice Work Size OK(0x%08x).\0"
    "def+SOUND/SE\0"
    "s0s_01.sdb\0"
    "Runtime Debug Enable\n\0"
    "Runtime Debug Disable\n\0"
    "vl0.afs\0"
    "VOICE/vl0.afs\0"
    "vl1.afs\0"
    "VOICE/vl1.afs";

void *fn_80009DE0(void *arg0,s32 arg1) {
    Obj803DCA40 *self = (Obj803DCA40 *)arg0;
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
M2C_FIELD(arg0,s32 *,0x44)=fn_80381540();
M2C_FIELD(arg0,s32 *,0x48)=0;
self->f0=0x43535953;
self->f4=(self->f4|0x80000000)&0xDFFFFFFF;
if(fn_8000D5C4()==1) fn_80011D28(fn_8000D598(),lbl_803DCA78);
else fn_80011D28(fn_8000D598(),lbl_803DCA78+0xB);
if(fn_8000D5C4()==1) fn_80011DCC(fn_8000D58C(),lbl_803DCA78+0x10);
else fn_80011DCC(fn_8000D58C(),lbl_803DCA78+0xB);
fn_8000ECA8(lbl_803DCA78+0x21,0x341E4);
if((u32)fn_8000F60C(12)<0x341E4) fn_8000ECA8(lbl_803DCA78+0x40,fn_8000F60C(12));
else fn_8000ECA8(lbl_803DCA78+0x6A,fn_8000F60C(12));
if((u32)fn_8000F60C(13)<0x341E4) fn_8000ECA8(lbl_803DCA78+0x8C,fn_8000F60C(13));
else fn_8000ECA8(lbl_803DCA78+0xB5,fn_8000F60C(13));
fn_8000A33C((s32)arg0,0);
return arg0;
}

void *fn_80009FA4(Obj803DCA40 *arg0, s32 arg1) {
    Obj803DFE00V *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, Obj803DFE00V **, 0x48);
        arg0->f10 = lbl_803DCA40;
        if (child != NULL) {
            child->m800074F8();
            arg0->f48 = NULL;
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
    void *p;
    void *obj;
    u32 v;

    switch (M2C_FIELD(arg0, u32 *, 0x34)) {
    case 0:
        if (--arg0->f38 > 0) {
            break;
        }
        arg0->f34 = 1;
    case 1:
        p = fn_8001787C(0x68);
        if (p != NULL) {
            p = fn_8000D224(p, arg0, lbl_803DCA78 + 0xD6, lbl_803DCA78 + 0xE3);
        }
        arg0->f48 = p;
        arg0->f34 = 2;
    case 2:
        p = arg0->f48;
        if (M2C_FIELD(p, s32 *, 4) & 0x80000000) {
            break;
        }
        ((Obj803DFE00V *) p)->m800074F8();
        arg0->f48 = NULL;
        M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF) | 0x20000000;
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
        obj = lbl_8043B948[1];
        if ((M2C_FIELD(obj, s32 *, 0x4C) & 0x400000) && (M2C_FIELD(obj, s32 *, 0x54) & 0x400)) {
            arg0->f40 = 1;
            arg0->f38 = 0x78;
            if (fn_8000F1B8() != 0) {
                fn_8000F1B0(0);
            } else {
                fn_8000F1B0(1);
            }
        }
        if (M2C_FIELD(obj, s32 *, 0x54) & 0x80) {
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
if(M2C_FIELD(arg0,u32*,0x34)==3) {
if(arg0->f40!=0 && arg0->f38>0) {
fn_80360E3C(); fn_80360E18(12);
if(fn_8000F1B8()) fn_8039F0F0(50.0f,70.0f,lbl_803DCA78+0xEE);
else fn_8039F0F0(50.0f,70.0f,lbl_803DCA78+0x104);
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
            fn_80011C08(lbl_803DCA78 + 0xB, lbl_803DCA78 + 0x11B, args);
        } else {
            fn_80011C08(lbl_803DCA78 + 0xB, lbl_803DCA78 + 0x123, args);
        }
        fn_8000A770(3);
        fn_80011C54();
        return;
    }
    if (fn_8000D5CC() == 2U) {
        fn_80011C08(lbl_803DCA78 + 0xB, lbl_803DCA78 + 0x131, args);
    } else {
        fn_80011C08(lbl_803DCA78 + 0xB, lbl_803DCA78 + 0x139, args);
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

    if ((M2C_FIELD(arg0, s32 *, 4) & 0x08000000) == 0) {
        input = M2C_FIELD(lbl_8043B948[1], u64 *, 0x48) & 0xFF3FFF;
        if (arg0->f38 != input) {
            arg0->f38 = input;
            if (input == lbl_803B3368[arg0->f34]) {
                if (++arg0->f34 >= 0x27) {
                    fn_8000D6D8();
                    fn_8000F1B0(1);
                    fn_8000CD34(0xD, 0, 0);
                    M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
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

void *fn_8000A500(s32 arg0) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x40);
    if (temp_r3 != NULL) {
        fn_800177E8(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = (u8 *)lbl_803DCBC0;
        M2C_FIELD(temp_r3, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x38) = 0;
        M2C_FIELD(temp_r3, s32 *, 4) |= 0x20000000;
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
char lbl_803DCD60[0x40] =
    "%s0x%08x-0x%08x,0x%08x\0"
    "[Sys][Err]Memory Mapping ID Error.";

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
        fn_8000ECA8(lbl_803DCD60, lbl_803DCD3C[i], fn_8000A770(i),
                    fn_8000A770(i) + fn_8000A718(i) - 1, fn_8000A718(i));
    }
}

s32 fn_8000A718(u32 arg0) {
    void fn_8000ED4C(const char *, ...);
    extern s32 lbl_8043A180[];
    u32 idx;

    if (arg0 >= 9U) {
        fn_8000ED4C(lbl_803DCD60 + 0x17);
        return 0;
    }
    idx = arg0 * 2 + 1;
    return lbl_8043A180[idx];
}

s32 fn_8000A770(u32 arg0) {
    void fn_8000ED4C(const char *, ...);
    extern s32 lbl_8043A180[];

    if (arg0 >= 9U) {
        fn_8000ED4C(lbl_803DCD60 + 0x17);
        return 0;
    }
    return lbl_8043A180[arg0 * 2];
}

void *fn_8000A88C(void *, s32);
void fn_8000A8E4(Obj803DCDA0 *);
void fn_8000AF10(Obj803DCDA0 *);
void *lbl_803DCDA0[14] = {
    0, 0, fn_8000A88C, fn_803ABC60,
    fn_803ABC64, fn_8000A8E4, fn_803ABC6C, fn_8000AF10,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80,
    fn_803ABC88, fn_8000AFF4
};

void *fn_8000A7C0(Obj803DCDA0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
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
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = (M2C_UNK *)lbl_803DCDA0;
    arg0->f0 = 0x50494453;
    arg0->f34 = arg5;
    arg0->f38 = 0;
    arg0->f48 = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    arg0->f60 = arg2;
    arg0->f64 = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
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
    return *(void **)loader ? M2C_FIELD(*(void **)loader, u32 *, 4) & 0x80000000 : 0;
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
    typedef struct { u32 busy : 1; u32 error : 1; u32 ready : 1; u32 rest : 29; } Flags;
    void *p;
    u32 n;
    u32 a, b;
    Flags f;
    switch (M2C_FIELD(arg0, u32 *, 0x38)) {
    case 0:
        M2C_FIELD(arg0, Flags *, 4).busy = 1;
        p = fn_8000D760(0x10);
        if (p) p = fn_8037A0D0(p, arg0->f3C, arg0->f40, 0);
        arg0->f4C = p;
        if (fn_8037A394(p)) {
            f = M2C_FIELD(arg0, Flags *, 4); arg0->f38 = 6; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        fn_8037A3D8(arg0->f4C);
        arg0->f38 = 1;
    case 1:
        if (fn_8037A394(arg0->f4C)) {
            f = M2C_FIELD(arg0, Flags *, 4); arg0->f38 = 6; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        p = arg0->f4C;
        if (LoaderBusy_8000A8E4(p)) break;
        p = fn_8037A468(p);
        arg0->f50 = p;
        if (p == NULL) {
            f = M2C_FIELD(arg0, Flags *, 4); arg0->f38 = 6; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        arg0->f38 = 2;
    case 2:
        p = fn_8001167C(arg0->f50, 0);
        arg0->f54 = p;
        if (p == NULL) break;
        fn_8037A3FC(arg0->f4C, p, 0, 0);
        arg0->f38 = 3;
    case 3:
        if (fn_8037A394(arg0->f4C)) {
            f = M2C_FIELD(arg0, Flags *, 4); arg0->f38 = 6; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        p = arg0->f4C;
        if (LoaderBusy_8000A8E4(p)) break;
        if (p) ((LoaderVt_8000A8E4 *)p)->Delete(1);
        arg0->f4C = NULL;
        arg0->f38 = 4;
    case 4:
        if (arg0->f7C == 0) {
            a = M2C_FIELD(arg0->f54, u32 *, 4);
            b = M2C_FIELD(arg0->f54, u32 *, 8);
            n = (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
                 + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000)));
            p = fn_8037D2CC(arg0->f60, n, 0);
            arg0->f58 = p;
            if (p == NULL) break;
            fn_8037EDD0(p, arg0->f54, n);
            p = (void *)fn_8001BB14(0x3C);
            if (p) p = fn_8001E1F0(p, arg0->f58);
            M2C_FIELD(arg0, void **, 0x64) = p;
            if (p == NULL) {
                f = M2C_FIELD(arg0, Flags *, 4); arg0->f38 = 6; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
                break;
            }
            fn_8001FB40(M2C_FIELD(arg0, void **, 0x64), fn_800BE548(M2C_FIELD(arg0, s32 *, 0x54), 1), 0);
            arg0->f7C = 1;
            break;
        }
        if (!fn_80020690(arg0->f64, fn_800BE548(M2C_FIELD(arg0, s32 *, 0x54), 1), 0)) break;
        {
            void *zero = NULL;
            u32 i;
            M2C_FIELD(arg0, void **, 0x7C) = zero;
            fn_8001169C(arg0->f54);
            arg0->f54 = zero;
            p = fn_80010E2C(fn_8001ED38(arg0->f64) * 4, 0);
            arg0->f68 = p;
            if (p == NULL) {
                f = M2C_FIELD(arg0, Flags *, 4); arg0->f38 = 6; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
                break;
            }
            for (i = 0, n = 0; i < fn_8001ED38(arg0->f64); i++, n += 4) {
                *(void **)(M2C_FIELD(arg0, u8 **, 0x68) + n) = zero;
            }
        }
        f = M2C_FIELD(arg0, Flags *, 4); arg0->f38 = 5; f.busy = 0; f.ready = 1; M2C_FIELD(arg0, Flags *, 4) = f;
    case 5:
        fn_8000FC28();
        fn_8000FCF8();
        {
            u32 i;
            for (i = 0, n = 0; i < fn_8001ED38(arg0->f64); n += 4, i++) {
                p = *(void **)(M2C_FIELD(arg0, u8 **, 0x68) + n);
                if (p) fn_8001A7F8(p, (f32)*(u32 *)lbl_8043B210 * *(f32 *)(lbl_8043B210 + 0x44));
            }
        }
        fn_8000FC40();
        break;
    case 6:
        if (arg0->f48 == 0) {
            fn_8000ED4C(lbl_803DCDD8);
            f = M2C_FIELD(arg0, Flags *, 4); arg0->f48 = 1; f.busy = 0; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
        }
        break;
    }
    switch (M2C_FIELD(arg0, u32 *, 0x6C)) {
    case 1:
        p = fn_8000D760(0x10);
        if (p) p = fn_8037A0D0(p, arg0->f3C, arg0->f44, 0);
        arg0->f4C = p;
        if (fn_8037A394(p)) {
            f = M2C_FIELD(arg0, Flags *, 4); arg0->f6C = 4; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        fn_8037A3D8(arg0->f4C);
        arg0->f6C = 2;
    case 2:
        if (fn_8037A394(arg0->f4C)) {
            f = M2C_FIELD(arg0, Flags *, 4); arg0->f6C = 4; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        p = arg0->f4C;
        if (LoaderBusy_8000A8E4(p)) break;
        p = fn_8037A468(p);
        arg0->f50 = p;
        if (p == NULL) {
            f = M2C_FIELD(arg0, Flags *, 4); arg0->f6C = 4; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        p = fn_8001167C(p, 0);
        arg0->f5C = p;
        if (p == NULL) {
            f = M2C_FIELD(arg0, Flags *, 4); arg0->f6C = 4; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        fn_8037A3FC(arg0->f4C, p, 0, 0);
        arg0->f6C = 3;
    case 3:
        if (fn_8037A394(arg0->f4C)) {
            f = M2C_FIELD(arg0, Flags *, 4); arg0->f6C = 4; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        p = arg0->f4C;
        if (LoaderBusy_8000A8E4(p)) break;
        if (p) ((LoaderVt_8000A8E4 *)p)->Delete(1);
        {
            void *zero = NULL;
            arg0->f4C = zero;
            fn_8001FEC0(M2C_FIELD(arg0, void **, 0x64), arg0->f5C, arg0->f70, arg0->f74);
            if (arg0->f5C) {
                fn_8001169C(arg0->f5C);
                arg0->f5C = zero;
            }
        }
        f = M2C_FIELD(arg0, Flags *, 4); arg0->f6C = 0; f.busy = 0; f.ready = 1; M2C_FIELD(arg0, Flags *, 4) = f;
        break;
    }
}
#pragma pop

extern void *lbl_805709A0;
void fn_8000AF10(Obj803DCDA0 *arg0) {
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
    void *obj;

    if (M2C_FIELD(arg0, u32 *, 0x38) == 5) {
        fn_8000FC28();
        fn_8000FB90(arg0->f34);
        obj = lbl_805709A0;
        fn_80362950(obj);
        fn_80363004(obj);
        val = M2C_FIELD(arg0, u64 *, 0x74);
        fn_80362BB0(obj);
        M2C_FIELD(M2C_FIELD(obj, void **, 0x120), u16 *, 0x42) = val & 0xFFFF;
        for (i = 0; i < fn_8001ED38(arg0->f64); i++) {
            if (M2C_FIELD(arg0, void ***, 0x68)[i] != NULL) {
                fn_8001A974(M2C_FIELD(arg0, void ***, 0x68)[i]);
                fn_8001AAF0(M2C_FIELD(arg0, void ***, 0x68)[i]);
            }
        }
        fn_80363074(obj);
        fn_80362968(obj);
        fn_8000FC40();
    }
}

void fn_8000AFF4(Obj803DCDA0 *arg0) {
s32 offset;
u32 i;
DelObjC *obj;
DelObj4 *entry;
arg0->f18|=0x80000000;
if(M2C_FIELD(arg0,u32*,0x38)==4 && arg0->f7C) {
while(!fn_80020690(arg0->f64,fn_800BE548(M2C_FIELD(arg0,s32*,0x54),1),0)) {
fn_80354900((s64)((*(u32 *)0x800000F8/4)/125000)*5/8);
}
}
obj=M2C_FIELD(arg0,DelObjC**,0x4C);
if(obj) { delete obj; arg0->f4C=0; }
if(arg0->f68) {
i=0; offset=0;
while(i<fn_8001ED38(arg0->f64)) {
entry=M2C_FIELD(arg0->f68,DelObj4**,offset);
if(entry) {
delete entry;
M2C_FIELD(arg0->f68,void**,offset)=0;
}
offset+=4; i++;
}
fn_80010E90(arg0->f68,0);
arg0->f68=0;
}
entry=M2C_FIELD(arg0,DelObj4**,0x64);
if(entry) { delete entry; M2C_FIELD(arg0,void**,0x64)=0; }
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

void fn_8000B1DC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x38) == 5U) {
        M2C_FIELD(arg0, s32 *, 0x6C) = 1;
        M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x44) = arg2;
        M2C_FIELD(arg0, s32 *, 0x70) = arg3;
        M2C_FIELD(arg0, s32 *, 0x74) = arg4;
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) | 0x80000000) & 0xDFFFFFFF);
    }
}

s32 fn_8000B214(void *arg0, u32 arg1) {
    M2C_UNK fn_8000B2C0(void *, u32);
    s32 fn_8001A024(f32);
    M2C_UNK fn_8001AC78(s32, s32, u32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 fn_8001BB14(M2C_UNK);
    u32 fn_8001ED38(s32);
    s32 temp_r3;

    if (arg1 < fn_8001ED38(M2C_FIELD(arg0, s32 *, 0x64))) {
        fn_8000B2C0(arg0, arg1);
        temp_r3 = fn_8001BB14(0xD0);
        if (temp_r3 != 0) {
            temp_r3 = fn_8001A024(1.0f);
        }
        M2C_FIELD(arg0, s32 **, 0x68)[arg1] = temp_r3;
        fn_8001AC78(M2C_FIELD(arg0, s32 **, 0x68)[arg1], M2C_FIELD(arg0, s32 *, 0x64), arg1, 0, 0, 0);
        return M2C_FIELD(arg0, s32 **, 0x68)[arg1];
    }
    return 0;
}

#pragma opt_lifetimes off /* from here to the end of the file; needed for the target's code (pmin-verified) */
void fn_8000B2C0(void *arg0, s32 arg1) {
    DelObj4 *obj;
    s32 off;

    if (arg1 < 0) {
        u32 i;
        s32 zero;
        i = 0;
        off = 0;
        zero = 0;
        while (i < fn_8001ED38(M2C_FIELD(arg0, s32 *, 0x64))) {
            delete *(DelObj4 **)(M2C_FIELD(arg0, u8 **, 0x68) + off);
            i++;
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x68) + off) = zero;
            off += 4;
        }
    } else if ((u32)arg1 < fn_8001ED38(M2C_FIELD(arg0, s32 *, 0x64))) {
        off = arg1 * 4;
        obj = *(DelObj4 **)(M2C_FIELD(arg0, u8 **, 0x68) + off);
        if (obj != NULL) {
            delete obj;
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x68) + off) = 0;
        }
    }
}

s32 fn_8000B3AC(void *arg0, u32 arg1) {
    s32 fn_8001A024(f32);
    M2C_UNK fn_8001AC78(s32, s32, u32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 fn_8001BB14(M2C_UNK);
    u32 fn_8001ED38(s32);
    s32 temp_r3;
    s32 var_r31;

    if (arg1 < fn_8001ED38(M2C_FIELD(arg0, s32 *, 0x64))) {
        temp_r3 = fn_8001BB14(0xD0);
        var_r31 = temp_r3;
        if (temp_r3 != 0) {
            var_r31 = fn_8001A024(1.0f);
        }
        fn_8001AC78(var_r31, M2C_FIELD(arg0, s32 *, 0x64), arg1, 0, 0, 0);
        return var_r31;
    }
    return 0;
}

void fn_8000B440(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
}

s32 lbl_8043A180[18] = {0};

extern const u64 lbl_803B3368[39] = { 0x1000ULL, 0x0ULL, 0x2000ULL, 0x2800ULL, 0x402800ULL, 0x402C00ULL, 0x402400ULL, 0xC02400ULL, 0x402400ULL, 0xC02400ULL, 0x802400ULL, 0x802000ULL, 0x2000ULL, 0x0ULL, 0x1ULL, 0x0ULL, 0x8ULL, 0x0ULL, 0x2ULL, 0x0ULL, 0x100000ULL, 0x0ULL, 0x80ULL, 0x0ULL, 0x100ULL, 0x0ULL, 0x1ULL, 0x0ULL, 0x8ULL, 0x0ULL, 0x2ULL, 0x0ULL, 0x100000ULL, 0x0ULL, 0x80ULL, 0x0ULL, 0x100ULL, 0x0ULL, 0x200000ULL };

/* .sbss */
void *lbl_8056FC28 = NULL; /* the object fn_80009D9C creates */

} /* extern "C" */

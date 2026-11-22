/* Functions from 0x80016094 to 0x80016F70: one original file. Its first functions (fn_80016094 calls fn_800169C8; the others are the accessors of this file's .sdata/.sbss) were the end of text_800147A0.c, the rest was cut from text_800147A0.c where an original source file begins. */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/S80015350.h"
#include "cls/Obj80439668.h"
/* structs of this unit (struct conversion, hgen) */
/* S80014F44: first parameter of fn_80014F44 */
#define S80014F44_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1B4]; \
    s32 f1BC; \
    s32 f1C0; \
    u8 p1C4[0x24]; \
    s32 f1E8; \
    s32 f1EC; \
    s16 f1F0; \
    s16 f1F2; \
    s16 f1F4; \
    s16 f1F6; \
    s16 f1F8; \
    s16 f1FA; \
    s16 f1FC; \
    s16 f1FE;
typedef struct S80014F44 { S80014F44_MEMBERS } S80014F44;
/* S80015954: first parameter of fn_80015954 */
#define S80015954_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S80015954 { S80015954_MEMBERS } S80015954;
/* S80016094: first parameter of fn_80016094 */
#define S80016094_MEMBERS \
    u8 p0[0x44]; \
    void *f44;
typedef struct S80016094 { S80016094_MEMBERS } S80016094;
/* Obj803DFCF0: vtable lbl_803DFCF0 (auto/text_800147A0.c); ctor/dtor fn_80015480, fn_80015504; base Obj803DFE00 */
#define Obj803DFCF0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    void *f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    u32 f50; \
    u32 f54; \
    s32 f58; \
    u32 f5C; \
    s32 f60; \
    s32 f64;
typedef struct Obj803DFCF0 { Obj803DFCF0_MEMBERS } Obj803DFCF0;
/* Obj803DFD28: vtable lbl_803DFD28 (auto/text_800147A0.c); ctor/dtor fn_80015DA8, fn_80015E3C; alloc size 0x48; base Obj803DFE00 */
#define Obj803DFD28_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    void *f40; \
    void *f44;
typedef struct Obj803DFD28 { Obj803DFD28_MEMBERS } Obj803DFD28;

typedef struct Entry80015574 { const char *name; void *(*create)(void *); } Entry80015574;

typedef struct Unk80015350Entry { s32 unk0, unk4; u64 unk8, unk10; } Unk80015350Entry;

typedef struct Unk80014E60Entry { f32 unk0; u32 unk4; u64 unk8; s16 unk10[8]; } Unk80014E60Entry;
typedef struct Unk80014E60 { u8 pad0[0x1C0]; s32 unk1C0; u8 pad1C4[0x14]; Unk80014E60Entry *unk1D8, *unk1DC; f32 unk1E0, unk1E4; u64 unk1E8; s16 unk1F0[8]; } Unk80014E60;
typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

void *memset(void *, int, unsigned long);

#pragma cplusplus on

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};
struct VObjTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(s32 arg);
};

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);

#pragma cplusplus reset

typedef struct ListNode214 {
    u8 pad[0x210];
    struct ListNode214 *prev;
    struct ListNode214 *next;
} ListNode214;

#pragma push
#pragma global_optimizer off

#pragma pop

#pragma push
#pragma opt_propagation off

#pragma pop

/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */

void fn_80016094(S80016094 *arg0);
#pragma cplusplus off
void fn_80016094(S80016094 *arg0);
#pragma cplusplus reset
void fn_80016094(S80016094 *arg0) {
    void fn_800169C8(void *);
    void *temp;

    temp = arg0->f44;
    if (temp == NULL) {
        return;
    }
    fn_800169C8(temp);
}

void fn_800160A8(s32 arg0);
#pragma cplusplus off
void fn_800160A8(s32 arg0);
#pragma cplusplus reset
void fn_800160A8(s32 arg0) {
    extern s32 lbl_8056EC68;
    lbl_8056EC68 = arg0;
}

#pragma cplusplus off
s32 fn_800160B0(void);
#pragma cplusplus reset
s32 fn_800160B0(void) {
    extern s32 lbl_8056EC68;
    return lbl_8056EC68;
}

#pragma cplusplus off
void fn_800160B8(s32 arg0);
#pragma cplusplus reset
void fn_800160B8(s32 arg0) {
    extern s32 lbl_8056EC6C;
    lbl_8056EC6C = arg0;
}

#pragma cplusplus off
s32 fn_800160C0(void);
#pragma cplusplus reset
s32 fn_800160C0(void) {
    extern s32 lbl_8056EC6C;
    return lbl_8056EC6C;
}

#pragma cplusplus off
s32 fn_800160C8(void);
#pragma cplusplus reset
s32 fn_800160C8(void) {
    extern s32 lbl_8056EC70;
    return lbl_8056EC70;
}

#pragma cplusplus off
void fn_800160D0(s32 arg0);
#pragma cplusplus reset
void fn_800160D0(s32 arg0) {
    extern s32 lbl_8056FD34;
    lbl_8056FD34 = arg0;
}

void fn_800169C8(void *arg0);

#pragma cplusplus on

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .sdata / .sbss / .rodata of this file before the ones of text_800160D8's part */
s32 lbl_8056EC68 = -1;
s32 lbl_8056EC6C = -1;
s32 lbl_8056EC70 = -1;
extern const char lbl_803B73C8[];
s32 lbl_8056EC74 = (s32)lbl_803B73C8;
s32 lbl_8056FD30 = 0;  /* first .sbss object of this file */
s32 lbl_8056FD34 = 0;
const char lbl_803B73C8[50] = "-------------------------------------------------";

/* ----- the rest of the file (the former unit) ----- */
/* structs of this unit (struct conversion, hgen) */
/* S800169EC: first parameter of fn_800169EC */
#define S800169EC_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
typedef struct S800169EC { S800169EC_MEMBERS } S800169EC;
/* Obj803DFD90: vtable lbl_803DFD90 (auto/text_800160D8.c); ctor/dtor fn_800160D8, fn_80016240; alloc size 0x68/0x84; base Obj803DFE00 */
#define Obj803DFD90_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct Obj803DFD90 { Obj803DFD90_MEMBERS } Obj803DFD90;
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_803DFD90[14];

void fn_8039F0F0(f32, f32, const char *, ...);

s32 fn_80010EB0(void);

s32 fn_800116AC(void);
s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

#pragma cplusplus on

extern "C" u8 lbl_803E7960[];

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

extern "C" s32 lbl_8056FDA0;

extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

void *fn_8001787C(s32);

s32 fn_8000D5A4(void);

s32 fn_8000D5AC(void);

f32 fn_8000D5EC(void);

M2C_UNK fn_8000ECA8(const void *arg0, ...);

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

s32 fn_8000F1B8(void);

void * fn_8000F2D8(void);

void * fn_8000F2E4(void);

s32 fn_8000FC10(void);

void fn_8000FC58(s32 arg0, s32 arg1);

void fn_800106B8(u32 arg0);

#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;

#pragma cplusplus reset

void * fn_80010EB8(void *arg0);

M2C_UNK fn_80010EF4(s32 arg0, s32 arg1);

void fn_80010FF0(s32 arg0, s32 arg1, s32 arg2);

void fn_80011094(s32 arg0);

void fn_80011194(void *arg0);

s32 fn_8001142C(void);

s32 fn_800117C8(void);

void * fn_80015480(void *arg0);

s32 fn_80015868(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80015954(void *arg0);

#pragma cplusplus on
extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus reset

void *fn_800160D8(Obj803DFD90 *arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_800177E8(void*);
 void *fn_80010EB8(void*);
 
 extern const char lbl_803B7400[];
 extern s32 lbl_8056EC70;
 extern s32 lbl_8056FD30;
 s32 p;
 fn_800177E8(arg0);
 arg0->f10=lbl_803DFD90;
 arg0->f34=0;
 arg0->f38=0;
 arg0->f3C=0;
 arg0->f40=0;
 arg0->f44=-1;
 arg0->f48=0;
 arg0->f4C=arg2;
 arg0->f50=0;
 arg0->f54=0;
 arg0->f58=0;
 arg0->f5C=0;
 arg0->f60=0;
 arg0->f64=0;
 arg0->f68=fn_8000D5EC();
 arg0->f6C=0;
 arg0->f70=0;
 arg0->f74=0;
 arg0->f78=0;
 arg0->f7C=0;
 arg0->f80=0;
 if(fn_8000D5AC()) {
 p=fn_8000D760(8);
 if(p) p=(s32)fn_80010EB8((void*)p);
 arg0->f80=p;
 fn_80010FF0(arg0->f80,fn_80010EB0(),(s32)lbl_803B7400);
 fn_80010FF0(arg0->f80,fn_800117C8(),(s32)(lbl_803B7400+0xA));
 fn_80010FF0(arg0->f80,fn_8001142C(),(s32)(lbl_803B7400+0x14));
 fn_80010FF0(arg0->f80,fn_800116AC(),(s32)(lbl_803B7400+0x20));
 }
 lbl_8056EC70=-1;
 lbl_8056FD30=0;
 if(fn_8000F1B8()) arg0->f48=0;
 else arg0->f48=1;
 arg0->f0=0x4B4E4753;
 arg0->f34=1;
 return arg0;
}

void *fn_80016240(Obj803DFD90 *arg0, s32 arg1) {
    M2C_UNK fn_80010EF4(s32, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = arg0->f80;
        arg0->f10 = lbl_803DFD90;
        if (temp_r0 != 0) {
            fn_80010EF4(temp_r0, 1);
            arg0->f80 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

u8 *fn_800162C8(Obj803DFD90 *arg0) {
    u8 *p;
    u8 *found;

    p = ((u8*)arg0->f3C);
    found = NULL;
    while (*(s32 *) p != -1) {
        if (*(s32 *) p == arg0->f44) {
            found = p;
            break;
        }
        p += 0x1C;
    }
    return found;
}

void fn_80016300(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    u8 *p;
    s32 i;
    s32 found;

    p = ((u8*)((Obj803DFD90 *)arg0)->f3C);
    i = 0;
    found = 0;
    if (arg2 != NULL && arg3 != NULL) {
        while (*(s32 *) p != -1) {
            if (*(s32 *) p == arg1) {
                found = 1;
                break;
            }
            p += 0x1C;
            i++;
        }
        if (found) {
            *arg2 = i / 23;
            *arg3 = i % 23;
            return;
        }
    }
    if (arg2 != NULL) {
        *arg2 = -1;
    }
    if (arg3 != NULL) {
        *arg3 = -1;
    }
}

s32 fn_800163AC(Obj803DFD90 *arg0, s32 arg1) {
    s32 temp_r5;
    u32 temp_r4;

    temp_r5 = arg0->f3C;
    temp_r4 = arg1 * 0x17;
    if ((temp_r5 != 0) && (temp_r4 <= (u32) ((u32)arg0->f40))) {
        return temp_r5 + (temp_r4 * 0x1C);
    }
    return 0;
}

void fn_800163DC(void *arg0, s32 arg1) {
M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18();
M2C_UNK fn_80360EA0();
void fn_8039F0F0(f32,f32,const char *,...);
extern const char lbl_803B7400[];
extern const f32 lbl_80570EA8;
u32 y;
u8 *p;
u32 i;
p=(u8 *)fn_800163AC(arg0,arg1);
if(p) {
fn_80360E3C();
fn_80360E18(12);
for(i=0,y=0;i<23;i++,p+=28,y+=12) {
if(*(s32 *)p==-1) break;
if(*(s32 *)(p+8)==0)
fn_8039F0F0(60.0f,(f32)(y+84),lbl_803B7400+44,*(s32 *)p);
else
fn_8039F0F0(60.0f,(f32)(y+84),lbl_803B7400+69,*(s32 *)p,*(s32 *)(p+4));
}
fn_80360EA0();
}
}

s32 fn_800164CC(Obj803DFD90 *arg0) {
    u32 temp_r5;
    u32 temp_r3;

    if (arg0->f3C != 0) {
        temp_r5 = ((u32)arg0->f40);
        temp_r3 = temp_r5 / 23;
        if (temp_r5 % 23 != 0) {
            return temp_r3 + 1;
        }
        return temp_r3;
    }
    return -1;
}

void fn_80016508(Obj803DFD90 *arg0) {
    s32 fn_800164CC(Obj803DFD90 *);
    s32 temp_r3;

    if (arg0->f3C != 0) {
        temp_r3 = fn_800164CC(arg0) - 1;
        if (arg0->f70 >= temp_r3) {
            arg0->f70 = 0;
            return;
        }
        arg0->f70 = arg0->f70 + 1;
    }
}

void fn_80016564(Obj803DFD90 *arg0) {
    s32 fn_800164CC(Obj803DFD90 *);
    s32 temp_r4;

    if ((s32) arg0->f3C != 0) {
        temp_r4 = arg0->f70;
        if (temp_r4 == 0) {
            arg0->f70 = (s32) (fn_800164CC(arg0) - 1);
            return;
        }
        arg0->f70 = (s32) (temp_r4 - 1);
    }
}

s32 fn_800165BC(void *arg0) {
    struct Entry {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        u8 padC[0x10];
    } *temp_r5;
    s32 temp_r4;

    temp_r5 = M2C_FIELD(arg0, struct Entry **, 0x3C);
    temp_r4 = ((Obj803DFD90 *)arg0)->f74 + ((Obj803DFD90 *)arg0)->f70 * 0x17;
    if (temp_r5 != NULL && temp_r4 <= ((Obj803DFD90 *)arg0)->f40) {
        if (temp_r5[temp_r4].unk8 != 0) {
            return temp_r5[temp_r4].unk0;
        }
    }
    return -1;
}

M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18();
void fn_80016608(void *arg0) {
extern void *lbl_8043B948[4];
extern const char lbl_803B7400[];
extern s32 lbl_8056EC74;
extern const f32 lbl_80570EA8;
s32 fn_80017BB0(void);
M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18();
M2C_UNK fn_80360EA0();
void fn_8039F0F0(f32,f32,const char*,...);
void *pad = lbl_8043B948[0];
const char *base; s32 n; union {s32 *ptr; s32 value;} resource;
fn_80360E3C();
fn_80360E18(12);
resource.ptr=(s32*)fn_80017BB0();
base=lbl_803B7400;
fn_8039F0F0(36.0f,36.0f,base+0x4D,resource.ptr[0]);
fn_8039F0F0(36.0f,48.0f,base+0x4D,resource.ptr[1]);
fn_8039F0F0(24.0f,60.0f,base+0x4D,lbl_8056EC74);
fn_8039F0F0(24.0f,72.0f,base+0x50);
fn_8039F0F0(600.0f,72.0f,base+0x52);
fn_8039F0F0(24.0f,372.0f,base+0x4D,lbl_8056EC74);
resource.value=(s32)fn_8000F2E4();
fn_8039F0F0(276.0f,384.0f,base+0x54,fn_8000F2D8(),resource.value);
if(M2C_FIELD(pad,u32*,0x64)&1){
 if(--((Obj803DFD90 *)arg0)->f74<0){fn_80016564(arg0);((Obj803DFD90 *)arg0)->f74=22;}
}
if(M2C_FIELD(pad,u32*,0x64)&2){
 if(++((Obj803DFD90 *)arg0)->f74>=23){fn_80016508(arg0);((Obj803DFD90 *)arg0)->f74=0;}
}
if(M2C_FIELD(pad,s64*,0x60)&0x2000E0){
 if(M2C_FIELD(pad,s64*,0x60)&0x200020){
 do {if(++((Obj803DFD90 *)arg0)->f74>=23){fn_80016508(arg0);((Obj803DFD90 *)arg0)->f74=0;}}while(fn_800165BC(arg0)!=-1);
 }
 if(M2C_FIELD(pad,u32*,0x64)&0xC0){
 if(--((Obj803DFD90 *)arg0)->f74<0){fn_80016564(arg0);((Obj803DFD90 *)arg0)->f74=22;}
 do {if(--((Obj803DFD90 *)arg0)->f74<0){fn_80016564(arg0);((Obj803DFD90 *)arg0)->f74=22;}}while(fn_800165BC(arg0)!=-1);
 }
 if(++((Obj803DFD90 *)arg0)->f74>=23){fn_80016508(arg0);((Obj803DFD90 *)arg0)->f74=0;}
}
fn_8039F0F0(48.0f,(f32)((((Obj803DFD90 *)arg0)->f74+7)*12),lbl_803B7400+0x64);
if(M2C_FIELD(pad,u32*,0x64)&0x10404)fn_80016564(arg0);
if(M2C_FIELD(pad,u32*,0x64)&0x20808)fn_80016508(arg0);
fn_800163DC(arg0,((Obj803DFD90 *)arg0)->f70);
n=fn_800164CC(arg0);
fn_8039F0F0(552.0f,360.0f,lbl_803B7400+0x66,((Obj803DFD90 *)arg0)->f70,n-1);
fn_80360EA0();
}

s32 fn_80016904(Obj803DFD90 *arg0) {
    extern s32 lbl_8056EC68;
    extern s32 lbl_8056EC70;
    s32 fn_80017BB0(void);
    s32 *p;

    if (arg0->f34 != 0 && arg0->f38 == 0) {
        if (lbl_8056EC68 == -1) {
            arg0->f50 = 2;
            arg0->f54 = 1;
        } else {
            p = M2C_FIELD(fn_80017BB0(), s32 **, 8);
            arg0->f3C = (s32)p;
            lbl_8056EC70 = arg0->f44 = lbl_8056EC68;
            while (*p != -1) {
                p += 7;
                arg0->f40++;
            }
            fn_80016300(arg0, arg0->f44, (s32 *)((u8 *)arg0 + 0x70), (s32 *)((u8 *)arg0 + 0x74));
            arg0->f38 = 1;
            arg0->f50 = 1;
            return 1;
        }
    }
    return 0;
}

void fn_800169C8(void *arg0) {
    if (((s32) ((Obj803DFD90 *)arg0)->f34 != 0) && ((s32) ((Obj803DFD90 *)arg0)->f38 != 0)) {
        ((Obj803DFD90 *)arg0)->f60 = 1;
    }
}

s32 fn_800169EC(S800169EC *arg0) {
    return (arg0->f48 - 0xD) == 0;
}

#pragma cplusplus on
extern s32 lbl_8056FD38;
extern "C" void fn_80016A00(void *arg0) {
    extern void *lbl_8043B948[4];
    extern s32 lbl_8056EC70;
    extern s32 lbl_8056EC68;
    extern s32 lbl_8056FD30;
    static s32 lbl_8056FD38;
    extern const char lbl_803B7400[];
    void fn_8001743C(void);
    void *fn_8001787C(s32);
    void fn_800173EC(void);
    s32 fn_80017434(void);
    s32 fn_8001745C(void);
    void fn_800173D4(void);
    s32 fn_8001952C(void);
    s32 fn_8001A008(void);
    s32 fn_800E22B8(void);
    s32 fn_8036C368(void);
    void *fn_803ABBE4(void *, u32, void *);
    void *pad;
    u8 *found;
    void *r;
    s32 id;

    if (((Obj803DFD90 *)arg0)->f34 == 0 && ((Obj803DFD90 *)arg0)->f38 == 0) {
        return;
    }
    if (((Obj803DFD90 *)arg0)->f3C == 0) {
        return;
    }
    if (((u32)((Obj803DFD90 *)arg0)->f50) == 2) {
        return;
    }
    pad = lbl_8043B948[0];
    switch (((u32)((Obj803DFD90 *)arg0)->f48)) {
    case 0:
        if (((Obj803DFD90 *)arg0)->f78 != 1) {
            s32 sel;
            fn_80016608(arg0);
            if (M2C_FIELD(pad, u64 *, 0x50) & 0x1000000) {
                sel = fn_800165BC(arg0);
                if (sel != -1) {
                    ((Obj803DFD90 *)arg0)->f44 = sel;
                    fn_800160A8(sel);
                    lbl_8056EC70 = sel;
                    ((Obj803DFD90 *)arg0)->f48 = 1;
                }
            }
        }
        if (M2C_FIELD(pad, u64 *, 0x50) & 0x82000) {
            if (++((Obj803DFD90 *)arg0)->f78 > 1) {
                ((Obj803DFD90 *)arg0)->f78 = 0;
            }
        }
        break;
    case 1:
        ((Obj803DFD90 *)arg0)->f48 = 2;
        if (lbl_8056FD38 >= 2) {
            lbl_8056FD30 = 1;
        } else {
            lbl_8056FD30 = 0;
        }
        if (lbl_8056FD38 < 3) {
            lbl_8056FD38++;
        }
        break;
    case 2:
        if (lbl_8056FD30 != 0) break;
        if (fn_8001952C() == 0) break;
        if (fn_800E22B8() < 5) break;
        if (fn_8001A008() == 0) break;
        ((Obj803DFD90 *)arg0)->f48 = 3;
        if (fn_8000D5AC()) {
            fn_80011094(((Obj803DFD90 *)arg0)->f80);
        }
        break;
    case 3:
        found = ((u8 *(*)(void *, s32))fn_800162C8)(arg0, ((Obj803DFD90 *)arg0)->f44);
        if (found == NULL) {
            ((Obj803DFD90 *)arg0)->f50 = 2;
            ((Obj803DFD90 *)arg0)->f54 = 1;
            break;
        }
        switch (M2C_FIELD(found, s32 *, 0x18)) {
        case 0:
            break;
        default:
            fn_800106B8(0);
            break;
        case 2:
            fn_800106B8(1);
            break;
        }
        if (M2C_FIELD(found, s32 *, 0x14) == 0) {
            ((Obj803DFD90 *)arg0)->f7C = 0;
            ((Obj803DFD90 *)arg0)->f48 = 5;
            break;
        }
        fn_8001743C();
        r = fn_8001787C(0x68);
        if (r != NULL) {
            r = ((void *(*)(void *, void *))fn_80015480)(r, arg0);
        }
        ((Obj803DFD90 *)arg0)->f7C = (s32)r;
        if (r == NULL) break;
        fn_8000ECA8(lbl_803B7400 + 0x6E);
        fn_80015868(((void*)((Obj803DFD90 *)arg0)->f7C), (s32)arg0, M2C_FIELD(found, s32 **, 0x14));
        ((Obj803DFD90 *)arg0)->f48 = 4;
    case 4:
        if (fn_80015954(((void*)((Obj803DFD90 *)arg0)->f7C)) == 0) break;
        {
            u32 i;
            for (i = 0; i < fn_8000FC10(); i++) {
                fn_8000FC58(i, 1);
            }
        }
        fn_800173EC();
        fn_8000ECA8(lbl_803B7400 + 0x94);
        ((Obj803DFD90 *)arg0)->f48 = 5;
    case 5:
        found = ((u8 *(*)(void *, s32))fn_800162C8)(arg0, ((Obj803DFD90 *)arg0)->f44);
        if (found == NULL) {
            ((Obj803DFD90 *)arg0)->f50 = 2;
            ((Obj803DFD90 *)arg0)->f54 = 1;
            break;
        }
        found = M2C_FIELD(found, u8 *(**)(void *), 8)(arg0);
        ((Obj803DFD90 *)arg0)->f58 = (s32)found;
        if (found == NULL) {
            ((Obj803DFD90 *)arg0)->f50 = 2;
            ((Obj803DFD90 *)arg0)->f54 = 2;
            break;
        }
        ((Obj803DFD90 *)arg0)->f5C = M2C_FIELD(found, s32 *, 0x14);
        ((Obj803DFD90 *)arg0)->f48 = 6;
        break;
    case 6:
        if (((Obj803DFD90 *)arg0)->f4C != 0) {
            if (fn_8001745C()) {
                ((Obj803DFD90 *)arg0)->f6C = 0;
                ((Obj803DFD90 *)arg0)->f68 = fn_8000D5EC();
            }
            if (((Obj803DFD90 *)arg0)->f6C != 0 && fn_80017434()) {
                fn_8000D5A4();
                ((void (*)(void))fn_800160A8)();
                fn_800169C8(arg0);
            }
        }
        if (((Obj803DFD90 *)arg0)->f60 == 0) break;
        if (fn_80017434() == 0) {
            ((Obj803DFD90 *)arg0)->f6C = 0;
            ((Obj803DFD90 *)arg0)->f68 = fn_8000D5EC();
        }
        M2C_FIELD(((void*)((Obj803DFD90 *)arg0)->f58), u32 *, 0x18) |= 0x0EF08000;
        ((Obj803DFD90 *)arg0)->f64 = 0;
        ((Obj803DFD90 *)arg0)->f48 = 7;
        break;
    case 7:
        if (++M2C_FIELD(arg0, u32 *, 0x64) < 5) break;
        ((VTask*)((Obj803DFD90 *)arg0)->f58)->v11();
        ((Obj803DFD90 *)arg0)->f58 = 0;
        ((Obj803DFD90 *)arg0)->f64 = 0;
        ((Obj803DFD90 *)arg0)->f48 = 8;
        break;
    case 8:
        if (fn_803ABBE4(arg0, ((u32)((Obj803DFD90 *)arg0)->f5C), arg0) != 0) break;
        found = ((u8*)((Obj803DFD90 *)arg0)->f7C);
        ((Obj803DFD90 *)arg0)->f5C = M2C_FIELD(found, s32 *, 0x14);
        if (found != NULL) {
            M2C_FIELD(found, s32 *, 0x50) = 5;
            ((Obj803DFD90 *)arg0)->f7C = 0;
        }
        ((Obj803DFD90 *)arg0)->f60 = 0;
        fn_800160B8(lbl_8056EC70);
        fn_800160D0(0);
        id = lbl_8056EC68;
        ((Obj803DFD90 *)arg0)->f44 = id;
        lbl_8056EC70 = id;
        if (id == -1) {
            ((Obj803DFD90 *)arg0)->f50 = 2;
            ((Obj803DFD90 *)arg0)->f54 = 1;
            break;
        }
        fn_80016300(arg0, id, (s32 *)((u8 *)arg0 + 0x70), (s32 *)((u8 *)arg0 + 0x74));
        ((Obj803DFD90 *)arg0)->f48 = 9;
        ((Obj803DFD90 *)arg0)->f64 = 0;
        break;
    case 9:
        if (fn_803ABBE4(arg0, ((u32)((Obj803DFD90 *)arg0)->f5C), arg0) != 0) break;
        if (fn_8036C368() != 0) break;
        ((Obj803DFD90 *)arg0)->f5C = 0;
        ((Obj803DFD90 *)arg0)->f48 = 10;
        break;
    case 10:
        if (((Obj803DFD90 *)arg0)->f44 == -2) {
            ((Obj803DFD90 *)arg0)->f48 = 11;
            break;
        }
        if (fn_8000F1B8()) {
            ((Obj803DFD90 *)arg0)->f48 = 0;
        } else {
            ((Obj803DFD90 *)arg0)->f48 = 1;
        }
        if (fn_8000D5AC()) {
            fn_80011194(((void*)((Obj803DFD90 *)arg0)->f80));
        }
        if (((Obj803DFD90 *)arg0)->f6C != 0) {
            ((Obj803DFD90 *)arg0)->f6C = 0;
            ((Obj803DFD90 *)arg0)->f68 = fn_8000D5EC();
            ((Obj803DFD90 *)arg0)->f48 = 13;
        }
        break;
    case 11:
        fn_800173D4();
        ((Obj803DFD90 *)arg0)->f48 = 12;
        break;
    }
}
#pragma cplusplus reset

s32 fn_80016F4C(void) {
    extern s32 lbl_8056FD30;
    if ((s32) lbl_8056FD30 != 0) {
        lbl_8056FD30 = 0;
        return 1;
    }
    return 0;
}

extern void *lbl_8043B948[4];

void fn_800173D4(void);

void fn_800173EC(void);

s32 fn_80017434(void);

void fn_8001743C(void);

s32 fn_8001745C(void);

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

M2C_UNK fn_800177E8(void *arg0);

s32 fn_8001952C(void);

s32 fn_8001A008(void);

#pragma cplusplus off

/* .data 0x803DFD60-0x803DFDC8 */
void *lbl_803DFD90[14] = {
    0, 0, &fn_80016240, &fn_803ABC60,
    &fn_803ABC64, &fn_80016A00, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

const char lbl_803B7400[184] = 
    "Main Heap\0"
    "Task Heap\0"
    "Effect Heap\0"
    "Read Buffer\0"
    "------------------------\0"
    "%04d.%s\0"
    "%s\0"
    "L\0"
    "R\0"
    "AREA[%s] TV[%s]\0"
    ">\0"
    "%2d/%2d\0"
    "[Gnk]Assist permanence initial start.\0"
    "[Gnk]Assist permanence initialized.";

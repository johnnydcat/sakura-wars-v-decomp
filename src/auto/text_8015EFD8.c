/* Functions from 0x8015EFE8 to 0x80161938, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj80403330.h"
/* structs of this unit (struct conversion, hgen) */
/* S8015FE88: first parameter of fn_8015FE88 */
#define S8015FE88_MEMBERS \
    u8 p0[0x58]; \
    void * *f58; \
    s32 f5C;
typedef struct S8015FE88 { S8015FE88_MEMBERS } S8015FE88;
/* Obj80402ED0: vtable lbl_80402ED0 (auto/text_8015D690.c); ctor/dtor fn_8015EFE8, fn_8015F098; alloc size 0x5C; base Obj803DFE00 */
#define Obj80402ED0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    void *f38; \
    void * *f3C; \
    s32 f40; \
    void * *f44; \
    s32 f48; \
    struct Obj803E5148 **f4C; \
    s32 f50; \
    s32 *f54; \
    s32 f58;
typedef struct Obj80402ED0 { Obj80402ED0_MEMBERS } Obj80402ED0;
#include "cls/Obj803E50C8.h"
#include "cls/Obj803EC450.h"
#include "cls/S8019F284.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_8015F3C8_child T_fn_8015F3C8_child;
typedef struct T_fn_8015FE64_arg0 T_fn_8015FE64_arg0;
typedef struct T_fn_8015FF18_arg0 T_fn_8015FF18_arg0;
typedef struct T_fn_801605A4_other T_fn_801605A4_other;
typedef struct T_fn_801605A4_other_f80 T_fn_801605A4_other_f80;
typedef struct T_fn_80160744_q T_fn_80160744_q;
typedef struct T_fn_80161574_arg1 T_fn_80161574_arg1;
typedef struct T_8015EFD8_12 T_8015EFD8_12;
typedef struct T_8015EFD8_12_e T_8015EFD8_12_e;
typedef struct T_8015EFD8_14 T_8015EFD8_14;
typedef struct T_8015EFD8_15 T_8015EFD8_15;
typedef struct T_8015EFD8_16 T_8015EFD8_16;
typedef struct T_8015EFD8_17 T_8015EFD8_17;
typedef struct T_8015EFD8_18 T_8015EFD8_18;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0xB44]; \
    s32 fBB0; \
    u8 pBB4[0x23D0]; \
    s32 f2F84;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x60]; \
    s32 f60;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0xBE]; \
    s16 fBE;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x7A]; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    u8 p80[0x14]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u8 pB0[0x304]; \
    s32 f3B4; \
    s32 f3B8; \
    u8 p3BC[0x3C]; \
    s32 f3F8; \
    s32 f3FC;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_fn_8015F3C8_child_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8015F3C8_child { T_fn_8015F3C8_child_MEMBERS };
#define T_fn_8015FE64_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x44]; \
    s32 f4C;
struct T_fn_8015FE64_arg0 { T_fn_8015FE64_arg0_MEMBERS };
#define T_fn_8015FF18_arg0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    struct T_8015EFD8_15 **f60;
struct T_fn_8015FF18_arg0 { T_fn_8015FF18_arg0_MEMBERS };
#define T_fn_801605A4_other_MEMBERS \
    u8 p0[0x80]; \
    struct T_fn_801605A4_other_f80 *f80;
struct T_fn_801605A4_other { T_fn_801605A4_other_MEMBERS };
#define T_fn_801605A4_other_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_801605A4_other_f80 { T_fn_801605A4_other_f80_MEMBERS };
#define T_fn_80160744_q_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    s32 f28;
struct T_fn_80160744_q { T_fn_80160744_q_MEMBERS };
#define T_fn_80161574_arg1_MEMBERS \
    u8 p0[0x6E]; \
    s16 f6E;
struct T_fn_80161574_arg1 { T_fn_80161574_arg1_MEMBERS };
#define T_8015EFD8_12_MEMBERS \
    struct Obj80403420 *f0; \
    struct Obj80403420 *f4; \
    struct Obj80403420 *f8; \
    struct Obj80403420 *fC; \
    struct Obj80403420 *f10; \
    struct Obj80403420 *f14; \
    u8 p18[0x8]; \
    struct Obj80403420 *f20; \
    struct Obj80403420 *f24; \
    u8 p28[0x14]; \
    struct Obj80403420 *f3C; \
    struct Obj80403420 *f40; \
    struct Obj80403420 *f44;
struct T_8015EFD8_12 { T_8015EFD8_12_MEMBERS };
#define T_8015EFD8_12_e_MEMBERS \
    u8 p0[0xF0]; \
    u32 fF0;
struct T_8015EFD8_12_e { T_8015EFD8_12_e_MEMBERS };
#define T_8015EFD8_14_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_8015EFD8_14 { T_8015EFD8_14_MEMBERS };
#define T_8015EFD8_15_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    u8 pEC[0x4]; \
    s32 fF0; \
    u8 pF4[0x104]; \
    f32 f1F8; \
    f32 f1FC;
struct T_8015EFD8_15 { T_8015EFD8_15_MEMBERS };
#define T_8015EFD8_16_MEMBERS \
    void *f0; \
    void *f4; \
    void *f8;
struct T_8015EFD8_16 { T_8015EFD8_16_MEMBERS };
#define T_8015EFD8_17_MEMBERS \
    s32 f0;
struct T_8015EFD8_17 { T_8015EFD8_17_MEMBERS };
#define T_8015EFD8_18_MEMBERS \
    void *f0; \
    void *f4;
struct T_8015EFD8_18 { T_8015EFD8_18_MEMBERS };

typedef struct { u32 v[4]; } UIInitVec;
typedef struct { u32 v[8]; } UIInitColors;
#pragma cplusplus on
/* The game's tag tables (.data 0x80402F08): {id, size, 1, 0, tag, 0, 0}; the tags are byte-swapped at start-up
   (the compiler's static initializer at the end of this file). */
typedef struct TagEntry8015EFD8 { s32 id; s32 size; s32 unk8; s32 unkC; u32 tag; s32 unk14; s32 unk18; } TagEntry8015EFD8;
struct Tag8015EFD8 { u32 v; Tag8015EFD8(u32 x) : v(x) {} };
static inline u32 SwapTag8015EFD8(Tag8015EFD8 t) { return __lwbrx(&t.v, 0); }
#define SwapTag(x) SwapTag8015EFD8(Tag8015EFD8(x))
TagEntry8015EFD8 lbl_80402F08[10] = {
    { 1, 0xC, 1, 0, SwapTag('SLHB') }, { 2, 0xC, 1, 0, SwapTag('SLHC') }, { 3, 0xC, 1, 0, SwapTag('SLHD') },
    { 4, 0xC, 1, 0, SwapTag('SLHE') }, { 5, 0x20, 1, 0, SwapTag('SLHF') }, { 6, 0x1A, 1, 0, SwapTag('SLHR') },
    { 7, 0x1A, 1, 0, SwapTag('SLHU') }, { 8, 0xC, 1, 0, SwapTag('SLHO') }, { 9, 0xD, 1, 0, SwapTag('SLHP') },
    { -1 },
};
TagEntry8015EFD8 lbl_80403020[6] = {
    { 0xA, 0x1C, 1, 0, SwapTag('SLHH') }, { 0xB, 0x1C, 1, 0, SwapTag('SLHI') }, { 0xC, 0x1C, 1, 0, SwapTag('SLHJ') },
    { 0xD, 0x1C, 1, 0, SwapTag('SLHK') }, { 0xE, 0x1C, 1, 0, SwapTag('SLHL') },
    { -1 },
};
TagEntry8015EFD8 lbl_804030C8[4] = {
    { 0xF, 0xC, 1, 0, SwapTag('SLHM') }, { 0x10, 0xC, 1, 0, SwapTag('SLHN') }, { 0x11, 0x21, 1, 0, SwapTag('SLHU') },
    { -1 },
};
TagEntry8015EFD8 lbl_80403138[2] = {
    { 0x12, 0x1B, 1, 0, SwapTag('SLHG') },
    { -1 },
};
#pragma cplusplus reset
extern u32 lbl_8056B6A0[4];
extern const u32 lbl_803C0608[8];

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct TaskObj : ObjBase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
};
extern "C" s32 fn_8015F510(Obj80402ED0 *, void *);
extern "C" void fn_8000ED4C(const char *, ...);
extern "C" const char lbl_803C05A0[];
struct UIInitObj : ObjBase {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 find(u32);
};
extern "C" {
void *fn_8000FBB0(s32);
void fn_801C8D28(void *);
s32 fn_8035EB38(s32);
void fn_8036EEEC(s32,s32,void*,void*);
f32 fn_80372FDC(void);
s32 fn_801CC084(s32);
void fn_8014BF38(void*,const char*,...);
M2C_UNK fn_80165394(void*,s32,s32,s32,f32,f32);
void fn_8014B938(void*,void*);
void fn_801610FC(Obj80403330 *,s32,s32);
s32 fn_80161720(void*,void*);
s32 fn_80161574(void*,s32);
void fn_8016119C(Obj80403330 *);
void fn_80161108(Obj80403330 *);
s32 fn_8019F464(void*,s32);
s32 fn_8019F4F0(void*);
u32 fn_8016125C(void*,u32);
u32 fn_80161278(void*,u32);
void fn_8014BD4C(void*);
s32 fn_801612B8(void*,s32);
void fn_801685E8(void*,s32,s32);
void fn_800B9C4C(void*);
void fn_8014BCB0(void*);
void fn_80164F2C(void*,void*,s32);
void fn_8014BD84(void*,s32);
void fn_8014BE10(void*,s32);
void fn_800B7980(void*,void*,void*,void*,void*);
f32 fn_80381560(s32);
void fn_8015D1F0(void*,s32,void*,f32);
void fn_8015D498(void*,s32,void*,f32);
void fn_801652EC(void*,void*,s32);
extern void *lbl_8056FFBC;

void fn_80160744(Obj80403330 *);
}
struct DelObj : ObjBase {
    virtual ~DelObj();
};
struct SmallDelObj { u8 pad[4]; virtual ~SmallDelObj(); };
extern "C" void fn_8000D82C(void *);
extern "C" void fn_8000ECA8(const char *, ...);
extern "C" const char lbl_803C0628[];
#pragma cplusplus reset

extern void *lbl_80403330[];

void *fn_8015EFE8(Obj80402ED0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_8015F128(Obj80402ED0 *);
    void *fn_8001787C(s32);
    void *fn_801CC8E8(void *, void *, s32, s32);
    s32 fn_800116AC(void);
    M2C_UNK fn_801CCE20(void *, s32, s32);
    extern u8 lbl_80402ED0[];
    void *temp_r3;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_80402ED0;
    fn_8015F128(arg0);
    temp_r3 = fn_8001787C(0x58);
    if (temp_r3 != NULL) {
        temp_r3 = fn_801CC8E8(temp_r3, arg0, arg2, arg3);
    }
    arg0->f38 = temp_r3;
    if (temp_r3 != NULL) {
        fn_801CCE20(arg0->f38, fn_800116AC(), 0);
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
    return arg0;
}

void *fn_8015F098(Obj80402ED0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_8015F128(Obj80402ED0 *);
    s32 fn_8015F8A0(Obj80402ED0 *, s32, s32);
    extern u8 lbl_80402ED0[];

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_80402ED0;
    fn_8015F128(arg0);
    if (fn_8015F8A0(arg0, arg2, arg3) != 0) {
        arg0->f34 = 1;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
    return arg0;
}

void fn_8015F128(Obj80402ED0 *arg0) {
    arg0->f0 = 0x53524153;
    arg0->f34 = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    arg0->f40 = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    arg0->f48 = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    arg0->f50 = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    arg0->f58 = 0;
}

void *fn_8015F164(void *arg0, s32 arg1) {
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

#pragma cplusplus on
extern "C" void fn_8015F1BC(Obj80402ED0 *arg0) {
if(arg0->f3C) {
for(u32 i=0;i<((u32)arg0->f40);i++) {
TaskObj *p=M2C_FIELD(arg0,TaskObj***,0x3c)[i];
if(p) {p->v11();arg0->f3C[i]=0;}
}
if(arg0->f3C) {fn_8000D82C(arg0->f3C);arg0->f3C=0;}
arg0->f40=0;
}
if(arg0->f44) {
for(u32 i=0;i<((u32)arg0->f48);i++) {
DelObj *p=M2C_FIELD(arg0,DelObj***,0x44)[i];
if(p) {delete p;arg0->f44[i]=0;}
}
if(arg0->f44) {fn_8000D82C(arg0->f44);arg0->f44=0;}
arg0->f48=0;
}
if(((SmallDelObj**)arg0->f4C)) {
for(u32 i=0;i<((u32)arg0->f50);i++) {
SmallDelObj *p=((SmallDelObj**)arg0->f4C)[i];
if(p) {delete p;((SmallDelObj**)arg0->f4C)[i]=0;}
}
if(arg0->f4C) {fn_8000D82C(arg0->f4C);arg0->f4C=0;}
arg0->f50=0;
}
if(arg0->f54) {
if(arg0->f54) {fn_8000D82C(arg0->f54);arg0->f54=0;}
arg0->f58=0;
}
TaskObj *p=M2C_FIELD(arg0,TaskObj**,0x38);
if(p) {p->v11();arg0->f38=0;}
arg0->f18|=0x80000000;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8015F3C8(Obj80402ED0 *arg0) {
    void **entries;
    void *child;
    s32 done;
    u32 i;
    void *p;
    TaskObj *owned;
    if (!(arg0->f4&0x40000000)) {
        switch(arg0->f34) {
        case 0:
            p=arg0->f38;
            if(M2C_FIELD(p,u32 *,4)&0x80000000) break;
            if(!fn_8015F510(arg0,M2C_FIELD(p,void **,0x3C))) {
                arg0->f4|=0x40000000;
                return;
            }
            arg0->f34++;
        case 1:
            done=1;
            for(i=0;i<((u32)arg0->f40);i++) {
                entries=arg0->f3C;
                child=entries[i];
                if(child && !(((T_fn_8015F3C8_child *)child)->f4&0x20000000)) {
                    if(((T_fn_8015F3C8_child *)entries[i])->f4&0x40000000) {
                        fn_8000ED4C(lbl_803C05A0);
                        owned=M2C_FIELD(arg0,TaskObj **,0x38);
                        arg0->f4|=0x40000000;
                        if(owned) {
                            owned->v11();
                            arg0->f38=NULL;
                        }
                    }
                    done=0;
                    break;
                }
            }
            if(done) {
                arg0->f4|=0x20000000;
                arg0->f34++;
            }
            break;
        }
    }
}

#pragma opt_propagation off
#pragma cplusplus reset
s32 fn_8015F510(Obj80402ED0 *arg0,void *arg1) {
void *fn_800BE5A4(void*);
void *fn_8000D7B8(s32);void *fn_8001787C(s32);void *fn_8000D760(s32);void *fn_8001BB14(s32);
void *fn_800B82D0(void*,void*,s32,s32);void *fn_800AF588(void*,s32,s32);void *fn_8001E1F0(void*,s32);
void fn_8001FB40(void*,s32,s32);s32 fn_80020690(void*,s32,s32);s32 fn_800B065C(void*);void fn_80354900(s64);
void *fn_8037EEDC(void*,s32,u32);
void *p=arg1,*next,*obj,*scan;
s32 a,b,c,d;
for(scan=p;scan;scan=fn_800BE5A4(scan)) {
switch(*(u32*)scan) {
case 0x48535052:scan=fn_800BE5A4(scan);arg0->f40++;break;
case 0x47524F33:arg0->f48++;break;
case 0x41424441:scan=fn_800BE5A4(scan);arg0->f50++;break;
default:arg0->f58++;break;
}
}
if(arg0->f40) {
obj=fn_8000D7B8(arg0->f40*4);
arg0->f3C=obj;
if(!obj)goto fail;
fn_8037EEDC(obj,0,arg0->f40*4);
}
if(arg0->f48) {
obj=fn_8000D7B8(arg0->f48*4);
arg0->f44=obj;
if(!obj)goto fail;
fn_8037EEDC(obj,0,arg0->f48*4);
}
if(arg0->f50) {
obj=fn_8000D7B8(arg0->f50*4);
arg0->f4C=obj;
if(!obj)goto fail;
fn_8037EEDC(obj,0,arg0->f50*4);
}
if(arg0->f58) {
obj=fn_8000D7B8(arg0->f58*4);
arg0->f54=obj;
if(!obj)goto fail;
fn_8037EEDC(obj,0,arg0->f58*4);
}
a=0;b=0;c=0;d=0;
while(p) {
switch(*(u32*)p) {
case 0x48535052:
next=fn_800BE5A4(p);
obj=fn_8001787C(0x5C);
if(obj)obj=fn_800B82D0(obj,arg0,(s32)p,(s32)next);
arg0->f3C[a]=obj;
if(!arg0->f3C[a])goto fail;
p=next;a++;break;
case 0x47524F33:
obj=fn_8000D760(0x7C);
if(obj)obj=fn_800AF588(obj,(s32)p,0);
arg0->f44[b]=obj;
while(!fn_800B065C(arg0->f44[b]))fn_80354900((s64)((*(u32*)0x800000F8/4)/125000)*5/8);
b++;break;
case 0x41424441:
next=fn_800BE5A4(p);
obj=fn_8001BB14(0x3C);
if(obj)obj=fn_8001E1F0(obj,(s32)p);
arg0->f4C[c]=obj;
if(!arg0->f4C[c])goto fail;
fn_8001FB40(arg0->f4C[c],(s32)next,0);
p=next;
while(!fn_80020690(arg0->f4C[c],(s32)next,1))fn_80354900((s64)((*(u32*)0x800000F8/4)/125000)*5/8);
c++;break;
default:((void**)arg0->f54)[d]=p;d++;break;
}
p=fn_800BE5A4(p);
}
return 1;
fail:fn_8000ED4C(lbl_803C05A0+0x33);return 0;
}
#pragma opt_propagation reset

s32 fn_8015F8A0(Obj80402ED0 *arg0,s32 arg1,s32 arg2) {
void *fn_8000D7B8(s32);void *fn_8001787C(s32);void *fn_8000D760(s32);void *fn_8001BB14(s32);
void *fn_800B82D0(void*,void*,s32,s32);void *fn_800AF588(void*,s32,s32);void *fn_8001E1F0(void*,s32);
void fn_8001FB40(void*,s32,s32);s32 fn_80020690(void*,s32,s32);s32 fn_800B065C(void*);void fn_80354900(s64);
void *obj;
u32 tag=*(u32*)arg1;
switch(tag) {case 0x48535052:
arg0->f40=1;
arg0->f3C=fn_8000D7B8(4);
if(!arg0->f3C)goto fail;
obj=fn_8001787C(0x5C);if(obj)obj=fn_800B82D0(obj,arg0,arg1,arg2);
*arg0->f3C=obj;
if(!*arg0->f3C)goto fail;
break;case 0x47524F33:
arg0->f48=1;
arg0->f44=fn_8000D7B8(4);
if(!arg0->f44)goto fail;
obj=fn_8000D760(0x7C);if(obj)obj=fn_800AF588(obj,arg1,arg2);
*arg0->f44=obj;
if(!*arg0->f44)goto fail;
while(!fn_800B065C(*arg0->f44))fn_80354900((s64)((*(u32*)0x800000F8/4)/125000)*5/8);
break;case 0x41424441:
arg0->f50=1;
arg0->f4C=fn_8000D7B8(4);
if(!arg0->f4C)goto fail;
obj=fn_8001BB14(0x3C);if(obj)obj=fn_8001E1F0(obj,arg1);
*arg0->f4C=obj;
if(!*arg0->f4C)goto fail;
fn_8001FB40(*arg0->f4C,arg2,0);
while(!fn_80020690(*arg0->f4C,arg2,1))fn_80354900((s64)((*(u32*)0x800000F8/4)/125000)*5/8);
break;default:
arg0->f58=(arg2!=0)+1;
arg0->f54=fn_8000D7B8(arg0->f58*4);
if(!arg0->f54)goto fail;
arg0->f54[0]=arg1;
if(!arg0->f54[0])goto fail;
if(arg2){arg0->f54[1]=arg2;if(!arg0->f54[1])goto fail;}
}
return 1;
fail:fn_8000ED4C(lbl_803C05A0+0x33);return 0;
}

void *fn_8015FB5C(Obj80403330 *arg0) {
    void fn_8014B41C(void *);

    fn_8014B41C(arg0);
    arg0->f10 = ((u8 *)lbl_80403330);
    arg0->f34 = ((u8 *)lbl_80403330) + 0x38;
    arg0->f0 = 0x57534153;
    arg0->f4C = 5;
    arg0->f48 = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    arg0->f198 = 0;
    arg0->f1A0 = 0;
    arg0->f1A4 = 0;
    arg0->f19C = 0;
    fn_8000ECA8(lbl_803C0628);
    return arg0;
}

void *fn_8015FBE0(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8015FC38(Obj80403330 *arg0) {
    DelObj *owned;

    fn_8000ECA8(lbl_803C0628 + 0x28);
    owned = M2C_FIELD(arg0, DelObj **, 0x194);
    if (owned != NULL) {
        delete owned;
        arg0->f194 = NULL;
    }
    arg0->f18 |= 0x80000000;
}

extern "C" void *fn_80163DF0(s32, s32);
extern "C" void fn_8014BEA0(void *);
extern "C" s32 fn_8014BFF0(void *);
extern "C" void fn_80160744(Obj80403330 *);
extern "C" void fn_80161028(void *);
extern "C" void fn_801610A8(Obj80403330 *);

typedef enum BteStepState { BTE_STEP_0, BTE_STEP_1, BTE_STEP_2, BTE_STEP_3, BTE_STEP_4, BTE_STEP_5 } BteStepState;

extern "C" void fn_8015FCAC(Obj80403330 *arg0) {
struct State {s32 value;}; State state; DelObj *owned; s32 i;
if((M2C_FIELD(arg0,u32*,4)&0x40000000)||arg0->f4C==5)return;
state=*(State*)((u8*)arg0+0x4C); switch(state.value){
case 0:
owned=M2C_FIELD(arg0,DelObj**,0x194);
if(owned!=NULL){delete owned;arg0->f194=NULL;}
arg0->f194=fn_80163DF0(arg0->f198,0xC9);
fn_8014BEA0(arg0);
for(i=0;i<arg0->f64;i++)((T_8015EFD8_12_e *)M2C_FIELD(arg0,void***,0x60)[i])->fF0&=~0x8000;
if(arg0->f194==NULL)break;
fn_80160744(arg0);arg0->f4C=1;arg0->f54=6.0f;
case 1:if(fn_8014BFF0(arg0)==0)break;arg0->f4C=2;
case 2:fn_801610A8(arg0);break;
case 3:fn_80161028(arg0);arg0->f4C=4;arg0->f54=6.0f;
case 4:if(fn_8014BFF0(arg0)!=0)M2C_FIELD(arg0,s32*,0x4C)=5;break;
}}
#pragma cplusplus reset

void fn_8015FE0C(Obj80403330 *arg0) {
    void fn_8014B6A0(void *);
    void fn_80164E5C(void *);

    if ((arg0->f4 & 0x40000000) || arg0->f4C == 5) {
        return;
    }
    fn_8014B6A0(arg0);
    if (arg0->f194 != NULL) {
        fn_80164E5C(arg0->f194);
    }
}

void fn_8015FE64(T_fn_8015FE64_arg0 *arg0) {
void fn_8014B7F0(void *);
if ((arg0->f4&0x40000000) || arg0->f4C==5) return;
fn_8014B7F0(arg0);
}

s32 fn_8015FE88(S8015FE88 *arg0) {
    s32 fn_8014BBEC(void *, s32, s32);
    s32 i;

    if (fn_8014BBEC(arg0, 3, 0xDB) != 0) {
        for (i = 0; i < arg0->f5C; i++) {
            ((T_8015EFD8_14 *)arg0->f58[i])->fA4 |= 1;
            ((T_8015EFD8_14 *)arg0->f58[i])->fA4 |= 0x40;
        }
        return 1;
    }
    return 0;
}

s32 fn_8015FF18(T_fn_8015FF18_arg0 *arg0,s32 arg1) {
void fn_8014B810(void *,s32,s32,s32);

s32 i,id;
fn_8014B810(arg0,19,arg1,0);
id=200;
for(i=0;i<19;++i) {
arg0->f60[i]->fE8=id;
++id;
arg0->f60[i]->fF0|=0x1000;
arg0->f60[i]->f1F8=1.0f;
arg0->f60[i]->f1FC=1.0f;
}
arg0->f4C=5;
return 1;
}

void fn_80160178(Obj80403330 *arg0, u32 arg1) {
    void *fn_8019F630(void *, s32);
    void fn_801605A4(Obj80403330 *, s32, s32, s32, s32);
    s32 fn_80161720(void *, void *);
    extern void *lbl_8056FFBC;
    void *ctx;
    void *base;
    s32 mode;
    s32 v;
    s32 x;

    ctx = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    base = (u8 *) lbl_8056FFBC + 0x64;
    if (ctx != NULL) {
        mode = ((T_lbl_8056FFBC_f68 *)ctx)->f3B4;
        switch (arg1) {
        case 9:
            M2C_FIELD(arg0, u32 *, 4) &= ~1u;
            break;
        case 41:
            v = ((T_lbl_8056FFBC_f68 *)ctx)->f94;
            if (v == 6 || v == 0xC356) {
                if (arg0->f4C == 4 || arg0->f4C == 5) break;
                arg0->f4C = 3;
                break;
            }
            if (mode != 1) break;
            if (arg0->f198 == 0) x = 0;
            else {
                v = arg0->f4C;
                if (0 > v || 2 < v) x = 0;
                else x = fn_80161720(arg0, ctx) == arg0->f48;
            }
            if (x) break;
            fn_801605A4(arg0, (s32) fn_8019F630((u8 *) lbl_8056FFBC + 0x64, 0), 0, 1, 1);
            break;
        case 28:
            if (mode == 0 || mode == 2 || mode == 3) {
                fn_801605A4(arg0, ((S8019F284 *)base)->fCDC ? *((S8019F284 *)base)->fCDC : 0, 0, 1, 1);
                break;
            }
            if (mode != 1) break;
            if (arg0->f198 == 0) x = 0;
            else {
                v = arg0->f4C;
                if (0 > v || 2 < v) x = 0;
                else x = fn_80161720(arg0, ctx) == arg0->f48;
            }
            if (x) break;
            fn_801605A4(arg0, (s32) fn_8019F630((u8 *) lbl_8056FFBC + 0x64, 0), 0, 1, 1);
            break;
        case 29:
            if (mode == 0 || mode == 2 || mode == 3) {
                if (arg0->f4C == 4 || arg0->f4C == 5) break;
                arg0->f4C = 3;
            }
            break;
        case 2:
        case 16:
        case 33:
        case 35:
        case 39:
        case 52:
        case 57:
            if (arg0->f4C == 4 || arg0->f4C == 5) break;
            arg0->f4C = 3;
            break;
        case 65:
            if (mode != 1) break;
            if (arg0->f198 == 0) x = 0;
            else {
                v = arg0->f4C;
                if (0 > v || 2 < v) x = 0;
                else x = fn_80161720(arg0, ctx) == arg0->f48;
            }
            if (x) break;
            v = ((T_lbl_8056FFBC_f68 *)ctx)->f3FC;
            if (v == 0x16 || v == 0x19) {
                fn_801605A4(arg0, (s32) fn_8019F630((u8 *) lbl_8056FFBC + 0x64, 0), 1, 0, 1);
            } else {
                fn_801605A4(arg0, (s32) fn_8019F630((u8 *) lbl_8056FFBC + 0x64, 0), 0, 1, 1);
            }
            break;
        case 96:
            v = arg0->f4C;
            M2C_FIELD(arg0, u32 *, 4) |= 1u;
            if (v == 4 || v == 5) break;
            arg0->f4C = 3;
            break;
        case 97:
            if (!(arg0->f4 & 1)) break;
            *(volatile u32 *)((u8 *)arg0 + 4) &= ~1u;
            if (mode != 1) break;
            fn_801605A4(arg0, arg0->f198, 1, 0, 1);
            break;
        case 92:
            if (arg0->f4C == 4 || arg0->f4C == 5) break;
            arg0->f4C = 3;
            break;
        case 94:
            if (((S8019F284 *)base)->f20 == 0) break;
            if ((u32) (mode - 1) > 1) break;
            fn_801605A4(arg0, arg0->f198, 0, 1, 1);
            break;
        case 70:
            if (!(arg0->f4 & 1)) break;
            *(volatile u32 *)((u8 *)arg0 + 4) &= ~1u;
            if (mode != 1) break;
            fn_801605A4(arg0, arg0->f198, 1, 0, 0);
            break;
        case 74:
            if (mode != 1) break;
            fn_801605A4(arg0, (s32) fn_8019F630(base, 0), 1, 0, 1);
            break;
        }
    }
}

#pragma opt_propagation off
void fn_801605A4(Obj80403330 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
extern void *lbl_8056FF88;
extern void *lbl_8056FFBC;
T_lbl_8056FF88 *g88; T_fn_801605A4_other *other; T_lbl_8056FFBC_f68 *obj; T_lbl_8056FFBC *g; T_fn_801605A4_other_f80 *p;
s32 mode,flag,test; s16 den,num,n,rem,num2,n2,rem2;
g88=lbl_8056FF88;
g=lbl_8056FFBC;
obj=g->f68;
if(g88) other=g88->f88; else other=NULL;
if(!obj || !other || !arg1) return;
mode=obj->f3F8; flag=obj->f3B4;
if(g->f10!=0) return;
if(arg3) { p=other->f80; if(!p) test=0; else { test=0; if((u32)(p->f4C-1)<=14) test=1; } if(test) return; }
num=obj->f7C; den=obj->f7E;
rem=num%den; if(rem) n=rem; else n=den;
if((s16)((s16)(num+(den-n))/den)==0) {
num2=obj->f7A;
rem2=num2%den; if(rem2) n2=rem2; else n2=den;
if((s16)((s16)(num2+(den-n2))/den)==0) return;
}
if(mode==2) return; if(flag!=1 && mode==7) return;
if(arg4 && (obj->fAC&0x400)) return;
arg0->f198=arg1; M2C_FIELD(arg0,s32 *,0x4C)=0; M2C_FIELD(arg0,s32 *,0x19C)=arg2;
}

#pragma push
#pragma global_optimizer off
void fn_801606E4(Obj80403330 *arg0) {
    void fn_801610FC();
    void fn_80161108(Obj80403330 *);
    void fn_8016119C(Obj80403330 *);
    s32 temp_r0;

    if (arg0->f48 == 2) {
        temp_r0 = arg0->f4C;
        if (temp_r0 < 3 || temp_r0 > 5) {
            fn_801610FC(arg0);
            fn_80161108(arg0);
            fn_8016119C(arg0);
        }
    }
}
#pragma pop

#pragma cplusplus on
extern "C" void fn_80160744(Obj80403330 *arg0) {
UIInitColors colors;
UIInitVec vec;
u32 tag1,tag2,tag3,key;
f32 ratio,denom;
s32 mode,color,index,n,resource,kind=0;
void *current,*p,*q;
current=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
arg0->f4 &= ~2;
if(!current || !(p=M2C_FIELD(arg0, void * *, 0x198))) return;
if(((T_lbl_8056FFBC_f68 *)current)->f3B4==1) { bool valid=fn_801CC084(((Obj80403420 *)p)->f94)==0; if(!valid) return; }
mode=arg0->f19C;
switch(mode) {
case 0:
q=fn_8000FBB0(1);
vec=*(UIInitVec*)lbl_8056B6A0;
p=M2C_FIELD(arg0, void * *, 0x198);
fn_801C8D28(p);
resource=((T_fn_80160744_q *)q)->f28;
fn_8036EEEC(resource,fn_8035EB38(((T_fn_80160744_q *)q)->f24), (u8*)p+0x29C,&vec);
if(*(f32*)&vec > 0.5f*fn_80372FDC()) kind=0; else kind=2;
break;
case 1:kind=2;break;
case 2:kind=0;break;
default:fn_8014BF38(arg0,lbl_803C0628+0x4D,mode);break;
}
fn_80165394(((T_8015EFD8_12 *)arg0->f60)->f0, kind, 0, -1, 0.0f, 0.0f);
fn_8014B938(arg0,lbl_80402F08);
fn_801610FC(arg0,(s32)lbl_8056FFBC+0xBB4,((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0);
n=fn_80161720(arg0,((T_lbl_8056FFBC *)lbl_8056FFBC)->f68);
arg0->f48=n;
switch(n) {
case 0:
fn_8000ECA8(lbl_803C0628+0x87);
fn_8014B938(arg0,lbl_80403020);
bool valid=fn_801CC084(((T_lbl_8056FFBC_f68 *)current)->f94)==0;
if(valid) {
n=fn_80161574(arg0,arg0->f198);
if(n<0) {s32 off,i; for(i=0,off=0;i<5;i++,off+=4) {fn_80165394(M2C_FIELD((u8*)arg0->f60+off, void **, 0x28), 0x1C, 0, -1, 0.0f, 0.0f);}}
else {s32 off,i; for(i=0,off=0;i<5;i++,off+=4) {fn_80165394(M2C_FIELD((u8*)arg0->f60+off, void **, 0x28), (i <= n ? 0x1D : 0x1E), 0, -1, 0.0f, 0.0f);}}
} else {s32 off,i; for(i=0,off=0;i<5;i++,off+=4) {fn_80165394(M2C_FIELD((u8*)arg0->f60+off, void **, 0x28), 0x1C, 0, -1, 0.0f, 0.0f);}}
break;
case 1:fn_8000ECA8(lbl_803C0628+0xB2);fn_8014B938(arg0,lbl_804030C8);break;
case 2:fn_8000ECA8(lbl_803C0628+0xDE);fn_8014B938(arg0,lbl_804030C8);break;
case 3:fn_8000ECA8(lbl_803C0628+0x107);fn_8014B938(arg0,lbl_80403138);break;
}
if(M2C_FIELD(M2C_FIELD(arg0, void * *, 0x198), s32 *, 0xA4) &4) {fn_80165394(((T_8015EFD8_12 *)arg0->f60)->f14, 0x1F, 0, -1, 0.0f, 0.0f);}
else {p=((T_8015EFD8_12 *)arg0->f60)->f14;M2C_FIELD(p, s32 *, 0xF0)&=~0x8000;}
fn_8016119C(arg0);fn_80161108(arg0);
n=fn_8019F464((u8*)lbl_8056FFBC+0x64,((s32)((Obj80403420 *)M2C_FIELD(arg0, void * *, 0x198))->f90));
if(n<0) {
fn_80165394(((T_8015EFD8_12 *)arg0->f60)->f8, 0x19, 0, -1, 0.0f, 0.0f);
fn_80165394(((T_8015EFD8_12 *)arg0->f60)->f4, 0x19, 0, -1, 0.0f, 0.0f);
fn_80165394(((T_8015EFD8_12 *)arg0->f60)->f10, 0x19, 0, -1, 0.0f, 0.0f);
fn_80165394(((T_8015EFD8_12 *)arg0->f60)->fC, 0x19, 0, -1, 0.0f, 0.0f);
} else {
s32 total=fn_8019F4F0((u8*)lbl_8056FFBC+0x64);
fn_80165394(((T_8015EFD8_12 *)arg0->f60)->f8, fn_8016125C(arg0,n+1)+12, 0, -1, 0.0f, 0.0f);
fn_80165394(((T_8015EFD8_12 *)arg0->f60)->f4, fn_80161278(arg0,n+1)+12, 0, -1, 0.0f, 0.0f);
fn_80165394(((T_8015EFD8_12 *)arg0->f60)->f10, fn_8016125C(arg0,total)+12, 0, -1, 0.0f, 0.0f);
fn_80165394(((T_8015EFD8_12 *)arg0->f60)->fC, fn_80161278(arg0,total)+12, 0, -1, 0.0f, 0.0f);
}
fn_8014BD4C(arg0);
{
s32 resource2;
void *obj;
resource2=((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f60;
index=fn_801612B8(arg0,((Obj80403420 *)M2C_FIELD(arg0, void * *, 0x198))->f94);
obj=((T_8015EFD8_16 *)arg0->f58)->f0;
if(index>=0) {fn_801685E8(obj,resource2,index);M2C_FIELD(obj, s32 *, 0xA4)&=~1;} else fn_800B9C4C(obj);
obj=((T_8015EFD8_16 *)arg0->f58)->f8;fn_801685E8(obj,resource2,12);M2C_FIELD(obj, s32 *, 0xA4)&=~1;
obj=((T_8015EFD8_16 *)arg0->f58)->f4;
if((u32)(arg0->f48-1)<=1) {fn_801685E8(obj,resource2,11);M2C_FIELD(obj, s32 *, 0xA4)&=~1;}else fn_800B9C4C(obj);
}
fn_8014BCB0(arg0);
tag1=0x534C4841;
key=__lwbrx(&tag1,0);
p=((T_8015EFD8_12 *)arg0->f60)->f0;
index=((UIInitObj*)p)->find(key);
fn_80164F2C(((T_8015EFD8_12 *)arg0->f60)->f0,arg0->f194,index);
fn_8014BD84(arg0,2);fn_8014BE10(arg0,1);
colors=*(const UIInitColors*)lbl_803C0608;
fn_800B7980(((void *)((T_8015EFD8_17 *)arg0->f70)->f0),colors.v,colors.v+2,colors.v+4,colors.v+6);
M2C_FIELD(((T_8015EFD8_18 *)arg0->f68)->f0, s32 *, 0x1C)=((T_8015EFD8_17 *)arg0->f70)->f0;
M2C_FIELD(((T_8015EFD8_18 *)arg0->f68)->f4, s32 *, 0x1C)=((T_8015EFD8_17 *)arg0->f70)->f0;
p=M2C_FIELD(arg0, void * *, 0x198);
n=M2C_FIELD(p, s16 *, 0x6C);
if(n<=0) ratio=0.0f;
else { s32 total=M2C_FIELD(p, s16 *, 0x6E);denom=fn_80381560(n);ratio=fn_80381560(total)/denom;
if(ratio>1.0f)ratio=1.0f;
if(ratio<0.0f)ratio=0.0f;
}
fn_8015D1F0(((T_8015EFD8_18 *)arg0->f68)->f0,0xC9,M2C_FIELD(arg0, void * *, 0x198),ratio);
p=M2C_FIELD(arg0, void * *, 0x198);
n=M2C_FIELD(p, s16 *, 0x72);
if(n<=0) ratio=0.0f;
else { s32 total=M2C_FIELD(p, s16 *, 0x74);denom=fn_80381560(n);ratio=fn_80381560(total)/denom;
if(ratio>1.0f)ratio=1.0f;
if(ratio<0.0f)ratio=0.0f;
}
fn_8015D498(((T_8015EFD8_18 *)arg0->f68)->f4,0xC9,M2C_FIELD(arg0, void * *, 0x198),ratio);
tag2=0x534C4853;
key=__lwbrx(&tag2,0);p=((T_8015EFD8_12 *)arg0->f60)->f0;
index=((UIInitObj*)p)->find(key);
fn_801652EC(((T_8015EFD8_12 *)arg0->f60)->f0,((T_8015EFD8_18 *)arg0->f68)->f0,index);
tag3=0x534C4855;
key=__lwbrx(&tag3,0);p=((T_8015EFD8_12 *)arg0->f60)->f0;
index=((UIInitObj*)p)->find(key);
fn_801652EC(((T_8015EFD8_12 *)arg0->f60)->f0,((T_8015EFD8_18 *)arg0->f68)->f4,index);
if(arg0->f48==2) {
color=0xFF646464;
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f2F84!=0)color=-1;
if(M2C_FIELD(M2C_FIELD(arg0, void * *, 0x198), s16 *, 0x74)<((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->fBE) {
color=0xFF646464;p=((T_8015EFD8_12 *)arg0->f60)->f44;((Obj80403420 *)p)->f128|=0x4000;
} else {
arg0->f4|=2;p=((T_8015EFD8_12 *)arg0->f60)->f44;((Obj80403420 *)p)->f128&=0xBFFF;
p=((T_8015EFD8_12 *)arg0->f60)->f44;M2C_FIELD(p, s32 *, 0xF0)&=~0x8000;
}
} else {color=-1;p=((T_8015EFD8_12 *)arg0->f60)->f44;((Obj80403420 *)p)->f128&=0xBFFF;p=((T_8015EFD8_12 *)arg0->f60)->f44;M2C_FIELD(p, s32 *, 0xF0)&=~0x8000;}
p=M2C_FIELD(arg0, void * *, 0x194);if(p)((Obj80403420 *)p)->f74=color;
}
#pragma cplusplus reset

void fn_80161028(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    Obj80403420 *p;
    s32 v;

    p = *M2C_FIELD(arg0, void ***, 0x60);
    v = p->f114;
    if (v == 0) {
        fn_80165394(p, 1, 1, -1, 0.0f, 0.0f);
    } else if (v == 2) {
        fn_80165394(p, 3, 1, -1, 0.0f, 0.0f);
    }
    fn_8000ECA8(lbl_803C0628 + 0x133);
}

void fn_801610A8(Obj80403330 *arg0) {
    extern void *lbl_8056FFBC;
    s32 var_r3;
    Obj80403420 *temp_r5;

    if (((s32) ((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68) != 0) && ((s32) arg0->f48 == 2)) {
        temp_r5 = arg0->f194;
        if ((temp_r5 != NULL) && (arg0->f4 & 2)) {
            var_r3 = 0xFF646464;
            if ((s32) ((T_lbl_8056FFBC *)lbl_8056FFBC)->f2F84 != 0) {
                var_r3 = -1;
            }
            temp_r5->f74 = var_r3;
        }
    }
}

void fn_801610FC(Obj80403330 *arg0, s32 arg1, s32 arg2) {
    arg0->f1A0 = arg1;
    M2C_FIELD(arg0, s32 *, 0x1A4) = arg2;
}

void fn_80161108(Obj80403330 *arg0) {
    u32 fn_8016125C(void *, u32);
    u32 fn_80161278(void *, u32);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    s32 v;
    Obj80403420 *p;

    v = fn_80161278(arg0, arg0->f1A4) + 0xC;
    p = ((T_8015EFD8_12 *)arg0->f60)->f20;
    if (v != p->f114) {
        fn_80165394(p, v, 0, -1, 0.0f, 0.0f);
    }
    v = fn_8016125C(arg0, arg0->f1A4) + 0xC;
    p = ((T_8015EFD8_12 *)arg0->f60)->f24;
    if (v != p->f114) {
        fn_80165394(p, v, 0, -1, 0.0f, 0.0f);
    }
}

void fn_8016119C(Obj80403330 *arg0) {
    u32 fn_8016125C(void *, u32);
    u32 fn_80161278(void *, u32);
    u32 fn_8016169C(Obj80403330 *);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    s32 v;
    Obj80403420 *p;
    u32 n;

    if (arg0->f48 != 1) {
        if (arg0->f48 != 2) {
            return;
        }
    }
    n = fn_8016169C(arg0);
    v = fn_80161278(arg0, n) + 0xC;
    p = ((T_8015EFD8_12 *)arg0->f60)->f3C;
    if (v != p->f114) {
        fn_80165394(p, v, 0, -1, 0.0f, 0.0f);
    }
    v = fn_8016125C(arg0, n) + 0xC;
    p = ((T_8015EFD8_12 *)arg0->f60)->f40;
    if (v != p->f114) {
        fn_80165394(p, v, 0, -1, 0.0f, 0.0f);
    }
}

u32 fn_8016125C(void *arg0, u32 arg1) {
    return arg1 % 10;
}

u32 fn_80161278(void *arg0, u32 arg1) {
    return (arg1 - fn_8016125C(arg0, arg1)) / 10;
}

s32 fn_801612B8(void *arg0,s32 id) {
s32 fn_801CC084(s32); extern s32 *lbl_8056FF68;
s32 result=-1; s32 index=-1; s32 kind=fn_801CC084(id);
switch(kind) {
case 0: result=id+12;break;
case 1: result=id-80;break;
case 2: result=id-462;break;
case 3: {
switch(id) {
case 1000: case 1001: case 1002: case 1003: case 1004: case 1005: case 1006: case 1007: case 1008: case 1009:
case 1010: case 1011: case 1012: case 1013: case 1014: case 1015: case 1016: case 1017: case 1018: case 1019:
case 1020: case 1021: case 1022: case 1023: case 1024: case 1025: case 1026: case 1027: case 1028: case 1029:
case 1030: case 1031: case 1032: case 1033: case 1034: case 1035: case 1036: case 1037: case 1038: case 1039:
case 1040: case 1041: case 1042: case 1043: case 1044: case 1045: case 1046: case 1047: case 1048: case 1049:
case 1050: case 1051: case 1052: case 1053: case 1054: case 1055: case 1056: case 1057: case 1058: case 1059:
case 1060: case 1061: case 1062: case 1063: case 1064: case 1065: case 1066: case 1067: case 1068: case 1069:
case 1070: case 1071: case 1072: case 1073: case 1074: case 1075: case 1076: case 1077: case 1078: case 1079:
case 1080: case 1081: case 1082: case 1083: case 1084: case 1085: case 1086: case 1087: case 1088: case 1089:
case 1090: case 1091: case 1092: case 1093: case 1094: case 1095: case 1096: case 1097: case 1098: case 1099:
case 1100: case 1101:
if(*lbl_8056FF68==7) break;
if(*lbl_8056FF68==6) {
switch(id) {
case 1000:index=0;break;
case 1001:index=1;break;
case 1002:index=2;break;
case 1011:index=3;break;
case 1004:index=4;break;
case 1005:index=5;break;
case 1006:index=6;break;
case 1007:index=7;break;
case 1008:index=8;break;
case 1009:index=9;break;
case 1010:index=10;break;
case 1013:index=11;break;
}
if(index!=-1) result=index+46;
} else {
switch(id) {
case 1000:index=0;break;
case 1001:index=1;break;
case 1002:index=2;break;
case 1003:index=3;break;
case 1004:index=4;break;
case 1008:index=5;break;
}
if(index!=-1) result=index+40;
}
break;
case 2000: case 2001: case 2002: case 2003: case 2004: case 2005: case 2006: case 2007: case 2008: case 2009: case 2010:
result=id-1942;break;
case 3000: case 3001: case 3002: case 3003: case 3004: case 3005:
result=id-2932;break;
case 4000: case 4001: case 4002: case 4003: case 4004: case 4005: case 4006: case 4007: case 4008: case 4009:
case 4010: case 4011: case 4012: case 4013: case 4014: case 4015: case 4016: case 4017: case 4018: case 4019:
case 4020: case 4021: case 4022: case 4023:
result=id-3927;break;
case 5000: case 5001: case 5002: case 5003: case 5004: case 5005: case 5006: case 5007: case 5008:
result=id-4905;break;
case 6000: case 6001: case 6002: case 6003:
result=id-5897;break;
case 7000: case 7001: case 7002: case 7003: case 7004: case 7005: case 7006: case 7007: case 7008: case 7009:
case 7010: case 7011: case 7012: case 7013: case 7014: case 7015:
result=id-6894;break;
case 8000: case 8001:
result=id-7879;break;
}
}
break;
case 4: result=id-0x2697;break;
case 5: result=id-0x4D8E;break;
case 7: result=id-0xC27A;break;
}
if(!(13 <= result && 221 >= result)) return -1;
return result;
}

s32 fn_80161574(void *arg0, s32 arg1) {
f32 fn_801AFD10(void *,void *,s32,s32,s32,s32);
f32 fn_8039DF18(f32);
extern void *lbl_8056FF88;
extern void *lbl_8056FFBC;
f32 zero; f32 limit; f32 total; s32 mode; s32 i; void *p;
if(arg1==0) return -1;
limit=(f32)((T_fn_80161574_arg1 *)arg1)->f6E;
i=0; total=0.0f; zero=total;
mode=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f3B8;
for(;i<5;i++){
if(lbl_8056FF88!=NULL) p=((T_lbl_8056FF88 *)lbl_8056FF88)->f88; else p=NULL;
total+=fn_801AFD10(p,((T_lbl_8056FFBC *)lbl_8056FFBC)->f68,arg1,mode,i,0);
if(limit-fn_8039DF18(total)<=zero) return i;
if(mode!=0) return -1;
}
return -1;
}

u32 fn_8016169C(Obj80403330 *arg0) {
    s32 fn_80161574(void *, s32);
    s32 off;
    u32 i;
    u32 count;

    off = 0;
    i = 0;
    count = 0;
    while (i < arg0->f1A4) {
        if (fn_80161574(arg0, *(s32 *) (arg0->f1A0 + off)) >= 0) {
            count++;
        }
        off += 4;
        i++;
    }
    return count;
}

s32 fn_80161720(void *arg0, void *arg1) {
    extern void *lbl_8056FFBC;
    void *temp_r3;
    s32 temp_r4;

    switch (((T_lbl_8056FFBC_f68 *)arg1)->f3B4) {
    case 0:
        return 0;
    case 3:
        temp_r3 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
        if (temp_r3 != NULL) {
            temp_r4 = ((T_lbl_8056FFBC_f68 *)temp_r3)->f94;
            if ((temp_r4 == 5 || temp_r4 == 0xC355) && ((T_lbl_8056FFBC_f68 *)temp_r3)->f3B8 == 1) {
                return 3;
            }
            return 1;
        }
        break;
    case 1:
        return 2;
    case 2:
        return 3;
    }
    return 0;
}

/* the compiler-generated static initializer (fn_801617AC) is code-generated with the end-of-file pragma state */

/* data (moved from auto_data/data_80403330.c) */
extern void fn_803ABC60();
extern void fn_803ABC64();

extern void fn_8014B5B4();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_80161938();
extern void fn_8019A3D0();
extern void fn_80161940();
void *lbl_80403330[20] = {
    0, 0, &fn_8015FBE0, &fn_803ABC60,
    &fn_803ABC64, &fn_8015FCAC, &fn_8014B5B4, &fn_8015FE0C,
    &fn_8015FE64, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8015FC38, 0, 0,
    &fn_80161938, &fn_8019A3D0, &fn_80161940, &fn_80160178
};

/* data (moved from auto_data/rodata_803C0250.c) */
const char lbl_803C05A0[104] = "[Error][SLG][ArmsRes] Failed sprite resource load.\000[Error][SLG][ArmsRes] Resource create failed.";
const u32 lbl_803C0608[8] = { 0, 0, 0, 0x41300000, 0x42B00000, 0, 0x42B00000, 0x41300000 };
const char lbl_803C0628[344] = "[SLG][SlgArmsSimpleWindow] Initialized.\000[SLG][SlgArmsSimpleWindow] Released.\000[SLG][SlgArmsSimpleWindow] _open() error(m_eOpenType=%d).\000[SLG][SlgArmsSimpleWindow] _open() Normal.\000[SLG][SlgArmsSimpleWindow] _open() Special.\000[SLG][SlgArmsSimpleWindow] _open() Coop.\000[SLG][SlgArmsSimpleWindow] _open() Recover.\000[SLG][SlgArmsSimpleWindow] _close().";

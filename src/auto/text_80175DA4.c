/* Functions from 0x80175DA4 to 0x80179580, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80405078.h"
/* structs of this unit (struct conversion, hgen) */
/* S80175EC0: first parameter of fn_80175EC0, fn_80176154, fn_80176210, fn_801762CC, fn_801763D4, fn_801764B4, fn_80176628, fn_801767A0, fn_801768EC, fn_80176A30, fn_80176B74, fn_80176D08, fn_80176E9C, fn_8017705C, fn_8017721C, fn_801773C8, fn_80177540, fn_80177680, fn_80177800, fn_80177908, fn_80177A80, fn_80177BF8, fn_80177DB4, fn_80177F2C, fn_801780A4, fn_8017821C, fn_801783FC, fn_80178610, fn_801787F4, fn_801789D4, fn_80178B70, fn_80178CB0, fn_80178DF4 (merged) */
#define S80175EC0_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    void *f18; \
    u8 p1C[0x8]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0xC]; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0xC]; \
    s32 f60; \
    u8 p64[0x258]; \
    u16 f2BC; \
    u8 p2BE[0x16]; \
    s32 f2D4;
typedef struct S80175EC0 { S80175EC0_MEMBERS } S80175EC0;
/* Obj80403C88: vtable lbl_80403C88 (auto/text_80175DA4.c) */
#define Obj80403C88_MEMBERS \
    u8 p0[0x2B0]; \
    struct Obj80403C88_f2B0 *f2B0; \
    u8 p2B4[0x20]; \
    s32 f2D4;
typedef struct Obj80403C88 { Obj80403C88_MEMBERS } Obj80403C88;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj80405078_f58 Obj80405078_f58;
typedef struct Obj80403C88_f2B0 Obj80403C88_f2B0;
typedef struct T_lbl_8056FF88_f98 T_lbl_8056FF88_f98;
typedef struct T_lbl_8056FF88_f98_f58 T_lbl_8056FF88_f98_f58;
typedef struct T_fn_80175E0C_temp_r3 T_fn_80175E0C_temp_r3;
typedef struct T_fn_80176154_obj T_fn_80176154_obj;
typedef struct T_fn_80176210_obj T_fn_80176210_obj;
typedef struct T_fn_801762CC_target T_fn_801762CC_target;
typedef struct T_fn_801762CC_obj T_fn_801762CC_obj;
typedef struct T_fn_801764B4_temp_r0 T_fn_801764B4_temp_r0;
typedef struct T_fn_801764B4_temp_r0_f7C T_fn_801764B4_temp_r0_f7C;
typedef struct T_fn_801767A0_obj T_fn_801767A0_obj;
typedef struct T_fn_80176B74_target T_fn_80176B74_target;
typedef struct T_fn_80176B74_obj T_fn_80176B74_obj;
typedef struct T_fn_80176B74_target_f14 T_fn_80176B74_target_f14;
typedef struct T_fn_80176B74_target_f14_f14 T_fn_80176B74_target_f14_f14;
typedef struct T_fn_80176B74_entry T_fn_80176B74_entry;
typedef struct T_fn_80176B74_entry_f14 T_fn_80176B74_entry_f14;
typedef struct T_fn_80176D08_target T_fn_80176D08_target;
typedef struct T_fn_80176D08_obj T_fn_80176D08_obj;
typedef struct T_fn_80176D08_target_f14 T_fn_80176D08_target_f14;
typedef struct T_fn_80176D08_target_f14_f14 T_fn_80176D08_target_f14_f14;
typedef struct T_fn_80176D08_entry T_fn_80176D08_entry;
typedef struct T_fn_80176D08_entry_f14 T_fn_80176D08_entry_f14;
typedef struct T_fn_80176E9C_temp_r0 T_fn_80176E9C_temp_r0;
typedef struct T_fn_80176E9C_temp_r0_f14 T_fn_80176E9C_temp_r0_f14;
typedef struct T_fn_80176E9C_temp_r0_f14_f14 T_fn_80176E9C_temp_r0_f14_f14;
typedef struct T_fn_80176E9C_entry T_fn_80176E9C_entry;
typedef struct T_fn_80176E9C_entry_f14 T_fn_80176E9C_entry_f14;
typedef struct T_fn_8017705C_temp_r0 T_fn_8017705C_temp_r0;
typedef struct T_fn_8017705C_temp_r0_f14 T_fn_8017705C_temp_r0_f14;
typedef struct T_fn_8017705C_temp_r0_f14_f14 T_fn_8017705C_temp_r0_f14_f14;
typedef struct T_fn_8017705C_entry T_fn_8017705C_entry;
typedef struct T_fn_8017705C_entry_f14 T_fn_8017705C_entry_f14;
typedef struct T_fn_80177800_target T_fn_80177800_target;
typedef struct T_fn_80177800_obj T_fn_80177800_obj;
typedef struct T_fn_80177BF8_obj T_fn_80177BF8_obj;
typedef struct T_fn_80178DF4_temp_r0 T_fn_80178DF4_temp_r0;
typedef struct T_fn_80178DF4_temp_r0_f14 T_fn_80178DF4_temp_r0_f14;
typedef struct T_fn_80178DF4_temp_r0_f14_f14 T_fn_80178DF4_temp_r0_f14_f14;
typedef struct T_fn_80178DF4_entry T_fn_80178DF4_entry;
typedef struct T_fn_80178DF4_entry_f14 T_fn_80178DF4_entry_f14;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x98]; \
    struct T_lbl_8056FF88_f98 *f98;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj80405078_f58_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8;
struct Obj80405078_f58 { Obj80405078_f58_MEMBERS };
#define Obj80403C88_f2B0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj80403C88_f2B0 { Obj80403C88_f2B0_MEMBERS };
#define T_lbl_8056FF88_f98_MEMBERS \
    u8 p0[0x58]; \
    struct T_lbl_8056FF88_f98_f58 *f58;
struct T_lbl_8056FF88_f98 { T_lbl_8056FF88_f98_MEMBERS };
#define T_lbl_8056FF88_f98_f58_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x50]; \
    s32 f58; \
    u8 p5C[0x20]; \
    s32 f7C;
struct T_lbl_8056FF88_f98_f58 { T_lbl_8056FF88_f98_f58_MEMBERS };
#define T_fn_80175E0C_temp_r3_MEMBERS \
    void *f0; \
    u8 p4[0x298]; \
    s32 f29C; \
    s32 f2A0; \
    u8 p2A4[0x8]; \
    s32 f2AC; \
    u8 p2B0[0x10]; \
    void *f2C0;
struct T_fn_80175E0C_temp_r3 { T_fn_80175E0C_temp_r3_MEMBERS };
#define T_fn_80176154_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80176154_obj { T_fn_80176154_obj_MEMBERS };
#define T_fn_80176210_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80176210_obj { T_fn_80176210_obj_MEMBERS };
#define T_fn_801762CC_target_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_801762CC_target { T_fn_801762CC_target_MEMBERS };
#define T_fn_801762CC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801762CC_obj { T_fn_801762CC_obj_MEMBERS };
#define T_fn_801764B4_temp_r0_MEMBERS \
    u8 p0[0x64]; \
    s32 f64; \
    u8 p68[0x14]; \
    struct T_fn_801764B4_temp_r0_f7C *f7C;
struct T_fn_801764B4_temp_r0 { T_fn_801764B4_temp_r0_MEMBERS };
#define T_fn_801764B4_temp_r0_f7C_MEMBERS \
    u8 p0[0xD4]; \
    s32 fD4;
struct T_fn_801764B4_temp_r0_f7C { T_fn_801764B4_temp_r0_f7C_MEMBERS };
#define T_fn_801767A0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801767A0_obj { T_fn_801767A0_obj_MEMBERS };
#define T_fn_80176B74_target_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80176B74_target_f14 *f14; \
    u8 p18[0x30]; \
    s32 f48; \
    u8 p4C[0xC]; \
    struct T_fn_80176B74_target *f58;
struct T_fn_80176B74_target { T_fn_80176B74_target_MEMBERS };
#define T_fn_80176B74_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80176B74_obj { T_fn_80176B74_obj_MEMBERS };
#define T_fn_80176B74_target_f14_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80176B74_target_f14_f14 *f14; \
    u8 p18[0x4]; \
    void **f1C;
struct T_fn_80176B74_target_f14 { T_fn_80176B74_target_f14_MEMBERS };
#define T_fn_80176B74_target_f14_f14_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_80176B74_target_f14_f14 { T_fn_80176B74_target_f14_f14_MEMBERS };
#define T_fn_80176B74_entry_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80176B74_entry_f14 *f14;
struct T_fn_80176B74_entry { T_fn_80176B74_entry_MEMBERS };
#define T_fn_80176B74_entry_f14_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_80176B74_entry_f14 { T_fn_80176B74_entry_f14_MEMBERS };
#define T_fn_80176D08_target_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80176D08_target_f14 *f14; \
    u8 p18[0x34]; \
    s32 f4C; \
    u8 p50[0x8]; \
    struct T_fn_80176D08_target *f58;
struct T_fn_80176D08_target { T_fn_80176D08_target_MEMBERS };
#define T_fn_80176D08_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80176D08_obj { T_fn_80176D08_obj_MEMBERS };
#define T_fn_80176D08_target_f14_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80176D08_target_f14_f14 *f14; \
    u8 p18[0x4]; \
    void **f1C;
struct T_fn_80176D08_target_f14 { T_fn_80176D08_target_f14_MEMBERS };
#define T_fn_80176D08_target_f14_f14_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_80176D08_target_f14_f14 { T_fn_80176D08_target_f14_f14_MEMBERS };
#define T_fn_80176D08_entry_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80176D08_entry_f14 *f14;
struct T_fn_80176D08_entry { T_fn_80176D08_entry_MEMBERS };
#define T_fn_80176D08_entry_f14_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_80176D08_entry_f14 { T_fn_80176D08_entry_f14_MEMBERS };
#define T_fn_80176E9C_temp_r0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    struct T_fn_80176E9C_temp_r0_f14 *f14; \
    u8 p18[0x30]; \
    s32 f48;
struct T_fn_80176E9C_temp_r0 { T_fn_80176E9C_temp_r0_MEMBERS };
#define T_fn_80176E9C_temp_r0_f14_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80176E9C_temp_r0_f14_f14 *f14; \
    u8 p18[0x4]; \
    void **f1C;
struct T_fn_80176E9C_temp_r0_f14 { T_fn_80176E9C_temp_r0_f14_MEMBERS };
#define T_fn_80176E9C_temp_r0_f14_f14_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_80176E9C_temp_r0_f14_f14 { T_fn_80176E9C_temp_r0_f14_f14_MEMBERS };
#define T_fn_80176E9C_entry_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80176E9C_entry_f14 *f14;
struct T_fn_80176E9C_entry { T_fn_80176E9C_entry_MEMBERS };
#define T_fn_80176E9C_entry_f14_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_80176E9C_entry_f14 { T_fn_80176E9C_entry_f14_MEMBERS };
#define T_fn_8017705C_temp_r0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    struct T_fn_8017705C_temp_r0_f14 *f14; \
    u8 p18[0x30]; \
    s32 f48;
struct T_fn_8017705C_temp_r0 { T_fn_8017705C_temp_r0_MEMBERS };
#define T_fn_8017705C_temp_r0_f14_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_8017705C_temp_r0_f14_f14 *f14; \
    u8 p18[0x4]; \
    void **f1C;
struct T_fn_8017705C_temp_r0_f14 { T_fn_8017705C_temp_r0_f14_MEMBERS };
#define T_fn_8017705C_temp_r0_f14_f14_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_8017705C_temp_r0_f14_f14 { T_fn_8017705C_temp_r0_f14_f14_MEMBERS };
#define T_fn_8017705C_entry_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_8017705C_entry_f14 *f14;
struct T_fn_8017705C_entry { T_fn_8017705C_entry_MEMBERS };
#define T_fn_8017705C_entry_f14_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_8017705C_entry_f14 { T_fn_8017705C_entry_f14_MEMBERS };
#define T_fn_80177800_target_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80177800_target { T_fn_80177800_target_MEMBERS };
#define T_fn_80177800_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80177800_obj { T_fn_80177800_obj_MEMBERS };
#define T_fn_80177BF8_obj_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
struct T_fn_80177BF8_obj { T_fn_80177BF8_obj_MEMBERS };
#define T_fn_80178DF4_temp_r0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    struct T_fn_80178DF4_temp_r0_f14 *f14; \
    u8 p18[0x30]; \
    s32 f48;
struct T_fn_80178DF4_temp_r0 { T_fn_80178DF4_temp_r0_MEMBERS };
#define T_fn_80178DF4_temp_r0_f14_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80178DF4_temp_r0_f14_f14 *f14; \
    u8 p18[0x4]; \
    void **f1C;
struct T_fn_80178DF4_temp_r0_f14 { T_fn_80178DF4_temp_r0_f14_MEMBERS };
#define T_fn_80178DF4_temp_r0_f14_f14_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_80178DF4_temp_r0_f14_f14 { T_fn_80178DF4_temp_r0_f14_f14_MEMBERS };
#define T_fn_80178DF4_entry_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80178DF4_entry_f14 *f14;
struct T_fn_80178DF4_entry { T_fn_80178DF4_entry_MEMBERS };
#define T_fn_80178DF4_entry_f14_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_80178DF4_entry_f14 { T_fn_80178DF4_entry_f14_MEMBERS };
extern void *lbl_804038D0[0xEE];
extern void *lbl_80403C88[0xC];

    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } ScriptRef;
    typedef struct {
        s32 f0;
        ScriptRef *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } ScriptTmp;

void *fn_8000D760(s32);

extern void *lbl_8056FF88;

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

M2C_UNK fn_8037D0E8(void *,M2C_UNK);

typedef struct { s32 f0; s32 f4; s32 count; } Ref77540;
typedef struct { s32 f0; Ref77540 *ptr; s32 f8; s32 fC; void *f10; } Tmp77540;

typedef struct {
    u8 pad[4];
    void *field;
} Inner_80178FB4;

typedef struct {
    u8 pad0[0x29C];
    Inner_80178FB4 inner;
    u8 pad1[0xC];
    void *field2B0;
} Obj_80178FB4;

s32 fn_80175DA4(s32 arg0, s32 arg1) {
    s32 fn_8037771C();
    f32 fn_80377B68(s32, s32, M2C_UNK);
    
    if ((fn_8037771C() != 0) && (fn_80377B68(arg0, arg1, 0) < 0.01f)) {
        return 1;
    }
    return 0;
}

void *fn_80175E0C(s32 arg0) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    T_fn_80175E0C_temp_r3 *temp_r3;

    temp_r3 = fn_8000D760(0x2D8);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        temp_r3->f0 = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        ((Obj80403C88 *)temp_r3)->f2B0 = 0;
        fn_8019A248((s32) temp_r3 + 0x2C0, arg0);
        temp_r3->f0 = lbl_80403C88;
        temp_r3->f2C0 = (char *) lbl_80403C88 + 0x1C;
    }
    return temp_r3;
}

typedef struct V_fn_80175EC0_arg0 {
    u8 p0[0x28];
    f32 f28;
    u8 p2C[0x10];
    f32 f3C;
    u8 p40[0x10];
    f32 f50;
} V_fn_80175EC0_arg0;
void fn_80175EC0(S80175EC0 *arg0) {
M2C_UNK fn_8009AE54(void*, void*);
M2C_UNK fn_8037D0E8(void*,s32);
M2C_UNK fn_80184590(void*,void*,u32,s32,s32);
extern char lbl_8056ED60[8];
extern void *lbl_8056FC10;
extern void *lbl_8056FF88;
ScriptTmp v,w;
void *name,*param,*obj;
s32 a,b,c,count,n,flag;
if(!(arg0->f2D4&1)) {
if(arg0->f24!=2) name=lbl_8056ED60;
else {name=arg0->f18;if(name)name=(u8*)name+12;else name=lbl_8056FC10;}
n=arg0->f10;
a=0;b=-1;c=0;
if(n>1) {if(arg0->f38==0)a=arg0->f28;else if(arg0->f38==1)a=(s32)((V_fn_80175EC0_arg0 *)arg0)->f28;else a=0;}
if(n>2) {if(arg0->f4C==0)b=arg0->f3C;else if(arg0->f4C==1)b=(s32)((V_fn_80175EC0_arg0 *)arg0)->f3C;else b=0;}
if(n>3) {if(arg0->f60==0)c=arg0->f50;else if(arg0->f60==1)c=(s32)((V_fn_80175EC0_arg0 *)arg0)->f50;else c=0;}
param=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f98:NULL;
fn_80184590(param,name,a,b,c);
if((u32)a==1) {v.ptr=NULL;v.f0=1;v.f10=NULL;
if(v.ptr!=NULL) {if(--v.ptr->count==0)fn_8037D0E8(0,0);}
v.ptr=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&v);
if(&v.ptr!=NULL) {obj=v.ptr;if(obj) {count=((Obj80405078_f58 *)obj)->f8-1;((Obj80405078_f58 *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}
else arg0->f2D4|=1;
} else {
param=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f98:NULL;
obj=((Obj80405078 *)param)->f58;
flag=obj?((Obj80405078_f58 *)obj)->f4&0x20000000:0;
if(flag) {w.ptr=NULL;w.f0=1;w.f10=NULL;
if(w.ptr!=NULL) {if(--w.ptr->count==0)fn_8037D0E8(0,0);}
w.ptr=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&w);
if(&w.ptr!=NULL) {obj=w.ptr;if(obj) {count=((Obj80405078_f58 *)obj)->f8-1;((Obj80405078_f58 *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}
}
}

typedef struct V_fn_80176154_v_ptr {
    u8 p0[0x8];
    s32 f8;
} V_fn_80176154_v_ptr;
void fn_80176154(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        void *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_801846FC(s32);
    extern void *lbl_8056FF88;
    Tmp v;
    T_fn_80176154_obj *obj;
    s32 count;
    s32 var_r3;

    if (lbl_8056FF88 != NULL) {
        var_r3 = ((s32)((T_lbl_8056FF88 *)lbl_8056FF88)->f98);
    } else {
        var_r3 = 0;
    }
    fn_801846FC(var_r3);
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--((V_fn_80176154_v_ptr *)v.ptr)->f8 == 0) {
            fn_8037D0E8(NULL, 0);
        }
    }
    v.ptr = NULL;
    arg0->f2BC = (u16) (arg0->f2BC | 0x80);
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = v.ptr;
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

typedef struct V_fn_80176210_v_ptr {
    u8 p0[0x8];
    s32 f8;
} V_fn_80176210_v_ptr;
void fn_80176210(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        void *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_801846FC(s32);
    extern void *lbl_8056FF88;
    Tmp v;
    T_fn_80176210_obj *obj;
    s32 count;
    s32 var_r3;

    if (lbl_8056FF88 != NULL) {
        var_r3 = ((s32)((T_lbl_8056FF88 *)lbl_8056FF88)->f98);
    } else {
        var_r3 = 0;
    }
    fn_801846FC(var_r3);
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--((V_fn_80176210_v_ptr *)v.ptr)->f8 == 0) {
            fn_8037D0E8(NULL, 0);
        }
    }
    v.ptr = NULL;
    arg0->f2BC = (u16) (arg0->f2BC | 0x80);
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = v.ptr;
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

typedef struct V_fn_801762CC_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_801762CC_arg0;
typedef struct V_fn_801762CC_v_ptr {
    u8 p0[0x8];
    s32 f8;
} V_fn_801762CC_v_ptr;
void fn_801762CC(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        void *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp v;
    T_fn_801762CC_obj *obj;
    s32 count;
    s32 value;
    T_fn_801762CC_target *target = (lbl_8056FF88 != NULL) ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f98 : NULL;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_801762CC_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    if (value != 0) {
        target->f4 |= 1;
    } else {
        target->f4 &= ~1;
    }
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--((V_fn_801762CC_v_ptr *)v.ptr)->f8 == 0) {
            fn_8037D0E8(NULL, 0);
        }
    }
    v.ptr = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((u8 *) arg0 + 0x29C, &v);
    if (&v.ptr != NULL) {
        obj = v.ptr;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801763D4(S80175EC0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Tmp77540 tmp;
    Ref77540 *obj;
    s32 count;
    T_lbl_8056FF88_f98 *target = NULL;
    T_lbl_8056FF88_f98_f58 *sub;
    s32 flag;

    tmp.ptr = NULL;
    tmp.f0 = 0;
    tmp.f10 = NULL;
    if (lbl_8056FF88 != NULL) {
        target = ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    }
    sub = target->f58;
    if (sub != NULL) {
        flag = ((s32)sub->f4) & 0x20000000;
    } else {
        flag = 0;
    }
    tmp.f0 = flag;
    tmp.f10 = NULL;
    obj = tmp.ptr;
    if (obj != NULL) {
        count = obj->count - 1;
        obj->count = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    tmp.ptr = NULL;
    arg0->f2BC = (u16) (arg0->f2BC | 0x80);
    fn_8009AE54((char *) arg0 + 0x29C, &tmp);
    if (((char *) &tmp + 4 != NULL) && (tmp.ptr != NULL)) {
        obj = tmp.ptr;
        count = obj->count - 1;
        obj->count = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

typedef struct V_fn_801764B4_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_801764B4_arg0;
void fn_801764B4(S80175EC0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C8124(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref77540 *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_801764B4_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        ((T_fn_801764B4_temp_r0 *)((void *)temp_r0))->f64 = (s32)var_r4;
        ((T_fn_801764B4_temp_r0 *)((void *)temp_r0))->f7C->fD4 = (s32)var_r4;
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_80176628_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_80176628_arg0;
void fn_80176628(S80175EC0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    Ref77540 *obj;
    void *cur;
    s32 temp_r4;
    s32 value;
    Ref77540 *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref77540 *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    cur = ((T_lbl_8056FF88_f98 *)obj)->f58;
    if (cur == NULL) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            p = tmpB.ptr;
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            value = arg0->f14;
        } else if (temp_r4 == 1) {
            value = (s32) ((V_fn_80176628_arg0 *)arg0)->f14;
        } else {
            value = 0;
        }
        ((T_lbl_8056FF88_f98_f58 *)cur)->f58 = value;
        ((T_lbl_8056FF88_f98_f58 *)cur)->f4 |= 8;
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            p = tmpA.ptr;
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
    }
}

typedef struct V_fn_801767A0_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_801767A0_arg0;
typedef struct V_fn_801767A0_v_ptr {
    u8 p0[0x8];
    s32 f8;
} V_fn_801767A0_v_ptr;
void fn_801767A0(S80175EC0 *arg0) {
    typedef struct { s32 f0; void *ptr; s32 f8; s32 fC; void *f10; } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp v;
    T_fn_801767A0_obj *obj;
    s32 count;
    s32 value; s32 b;
 s32 fn_80184964(void *,s32,s32);
 void fn_801849A0(void *);
    void *target = (lbl_8056FF88 != NULL) ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f98 : NULL;
    if (arg0->f24 == 0) value = arg0->f14;
    else if (arg0->f24 == 1) value = (s32) ((V_fn_801767A0_arg0 *)arg0)->f14;
    else value = 0;
    if(arg0->f38==0) b=arg0->f28;
    else if(arg0->f38==1) b=(s32)((V_fn_801767A0_arg0 *)arg0)->f28;
    else b=0;
    if(fn_80184964(target,value,b)!=0) {
    fn_801849A0(lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f98 : NULL);
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--((V_fn_801767A0_v_ptr *)v.ptr)->f8 == 0) fn_8037D0E8(NULL, 0);
    }
    v.ptr = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((u8 *) arg0 + 0x29C, &v);
    if (&v.ptr != NULL) {
        obj = v.ptr;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
}
}

void fn_801768EC(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C42F0(s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    void *temp_r3;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r3 = ((T_lbl_8056FF88_f98 *)obj)->f58;
    if (temp_r3 == NULL) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        fn_800C42F0(((T_lbl_8056FF88_f98_f58 *)temp_r3)->f7C);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80176A30(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C4340(s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    void *temp_r3;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r3 = ((T_lbl_8056FF88_f98 *)obj)->f58;
    if (temp_r3 == NULL) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        fn_800C4340(((T_lbl_8056FF88_f98_f58 *)temp_r3)->f7C);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_80176B74_b_obj {
    u8 p0[0x8];
    s32 f8;
} V_fn_80176B74_b_obj;
void fn_80176B74(S80175EC0 *arg0) {

M2C_UNK fn_8009AE54(void*,void*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant b; Variant a; T_fn_80176B74_obj *obj; s32 count;
T_fn_80176B74_target *target=lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f98:NULL;
target=target->f58;
if(target==NULL) {
b.obj=NULL; b.value.i=-1; b.type=0;
if(b.obj!=NULL) { if(--((V_fn_80176B74_b_obj *)b.obj)->f8==0) fn_8037D0E8(0,0); }
b.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if(&b.obj!=NULL) { obj=b.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
T_fn_80176B74_entry *entry=NULL;
T_fn_80176B74_target_f14 *list;
s32 index;
a.obj=NULL; a.value.i=0; a.type=0;
index=target->f48;
if(index<0) count=-1;
else {
list=target->f14;
if((u32)index>=list->f14->f18) entry=NULL;
else entry=list->f1C[index];
count=entry->f14->f10;
}
a.value.i=count; a.type=0;
obj=a.obj;
if(obj!=NULL) { if(--obj->f8==0) fn_8037D0E8(obj,0); }
a.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if(&a.obj!=NULL) { obj=a.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

typedef struct V_fn_80176D08_b_obj {
    u8 p0[0x8];
    s32 f8;
} V_fn_80176D08_b_obj;
void fn_80176D08(S80175EC0 *arg0) {

M2C_UNK fn_8009AE54(void*,void*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant b; Variant a; T_fn_80176D08_obj *obj; s32 count;
T_fn_80176D08_target *target=lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f98:NULL;
target=target->f58;
if(target==NULL) {
b.obj=NULL; b.value.i=-1; b.type=0;
if(b.obj!=NULL) { if(--((V_fn_80176D08_b_obj *)b.obj)->f8==0) fn_8037D0E8(0,0); }
b.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if(&b.obj!=NULL) { obj=b.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
T_fn_80176D08_entry *entry=NULL;
T_fn_80176D08_target_f14 *list;
s32 index;
a.obj=NULL; a.value.i=0; a.type=0;
index=target->f4C;
if(index<0) count=-1;
else {
list=target->f14;
if((u32)index>=list->f14->f18) entry=NULL;
else entry=list->f1C[index];
count=entry->f14->f10;
}
a.value.i=count; a.type=0;
obj=a.obj;
if(obj!=NULL) { if(--obj->f8==0) fn_8037D0E8(obj,0); }
a.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if(&a.obj!=NULL) { obj=a.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

typedef struct V_fn_80176E9C_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_80176E9C_arg0;
void fn_80176E9C(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C77B8(s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    void *table;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    void *var_r4;
    void *var_r5;
    void *var_r6;
    Ref *obj;
    Ref *p;
    s32 count;
    s32 temp_r0,id;
    void *entry;
    s32 index;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_80176E9C_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        index=((T_fn_80176E9C_temp_r0 *)((void*)temp_r0))->f48;
        if(index<0) id=-1;
        else {
          table=((T_fn_80176E9C_temp_r0 *)((void*)temp_r0))->f14;
          if((u32)index>=((T_fn_80176E9C_temp_r0_f14 *)table)->f14->f18) entry=NULL;
          else entry=((T_fn_80176E9C_temp_r0_f14 *)table)->f1C[index];
          id=((T_fn_80176E9C_entry *)entry)->f14->f10;
        }
        if ((s32)var_r4==id && (((T_fn_80176E9C_temp_r0 *)((void*)temp_r0))->f4&0x10)) {
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        }
    }
}

typedef struct V_fn_8017705C_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_8017705C_arg0;
void fn_8017705C(S80175EC0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C8124(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    void *table;
 void *var_r4;
    s32 temp_r4;
    s32 temp_r0;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;
 s32 index,id;
 void *entry;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref77540 *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_8017705C_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        index=((T_fn_8017705C_temp_r0 *)((void*)temp_r0))->f48;
 if(index<0)id=-1;
 else{
 table=((T_fn_8017705C_temp_r0 *)((void*)temp_r0))->f14;
 if((u32)index>=((T_fn_8017705C_temp_r0_f14 *)table)->f14->f18)entry=0;
 else entry=((T_fn_8017705C_temp_r0_f14 *)table)->f1C[index];
 id=((T_fn_8017705C_entry *)entry)->f14->f10;
 }
 if((s32)var_r4==id && (((T_fn_8017705C_temp_r0 *)((void*)temp_r0))->f4&0x20)){
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
 }
}

typedef struct V_fn_8017721C_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_8017721C_arg0;
void fn_8017721C(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C77B8(s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    void *var_r4;
    void *var_r5;
    void *var_r6;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_8017721C_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        temp_r5 = arg0->f38;
        if (temp_r5 == 0) {
            var_r5 = (void *) arg0->f28;
        } else if (temp_r5 == 1) {
            var_r5 = (void *) (s32) ((V_fn_8017721C_arg0 *)arg0)->f28;
        } else {
            var_r5 = NULL;
        }
        fn_800C77B8(temp_r0, (s32) var_r4, (s32) var_r5);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_801773C8_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_801773C8_arg0;
void fn_801773C8(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C7844(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_801773C8_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        fn_800C7844(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80177540(S80175EC0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C6050();
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref77540 *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        fn_800C6050(temp_r0);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_80177680_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_80177680_arg0;
void fn_80177680(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C7C2C(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_80177680_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        if (fn_800C7C2C(temp_r0, (s32) var_r4) != 0) {
            tmpA.ptr = NULL;
            tmpA.f0 = 1;
            tmpA.f10 = NULL;
            p = tmpA.ptr;
            if (p != NULL) {
                count = p->count - 1;
                p->count = count;
                if (count == 0) {
                    fn_8037D0E8(p, 0);
                }
            }
            tmpA.ptr = NULL;
            arg0->f2BC = (u16) (arg0->f2BC | 0x80);
            fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
            if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
                obj = tmpA.ptr;
                count = obj->count - 1;
                obj->count = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

typedef struct V_fn_80177800_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_80177800_arg0;
typedef struct V_fn_80177800_v_ptr {
    u8 p0[0x8];
    s32 f8;
} V_fn_80177800_v_ptr;
void fn_80177800(S80175EC0 *arg0) {
    typedef struct { s32 f0; void *ptr; s32 f8; s32 fC; void *f10; } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp v;
    T_fn_80177800_obj *obj;
    s32 count;
    s32 value;
    T_fn_80177800_target *target = (lbl_8056FF88 != NULL) ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f98 : NULL;
    if (arg0->f24 == 0) value = arg0->f14;
    else if (arg0->f24 == 1) value = (s32) ((V_fn_80177800_arg0 *)arg0)->f14;
    else value = 0;
    if (value != 0) target->f4 |= 2;
    else target->f4 &= ~2;
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--((V_fn_80177800_v_ptr *)v.ptr)->f8 == 0) fn_8037D0E8(NULL, 0);
    }
    v.ptr = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((u8 *) arg0 + 0x29C, &v);
    if (&v.ptr != NULL) {
        obj = v.ptr;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
}

typedef struct V_fn_80177908_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_80177908_arg0;
void fn_80177908(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C7EB0(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_80177908_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        fn_800C7EB0(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_80177A80_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_80177A80_arg0;
void fn_80177A80(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C7F2C(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_80177A80_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        fn_800C7F2C(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_80177BF8_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_80177BF8_arg0;
void fn_80177BF8(S80175EC0 *arg0) {
M2C_UNK fn_8009AE54(void*,void*);M2C_UNK fn_8037D0E8(void*,s32);
M2C_UNK fn_800C7FA8(s32,s32,s32);
Tmp77540 tmpB,tmpA;
s32 handle,x,y,type,count;
Ref77540 *obj,*p;
if(lbl_8056FF88) obj=(Ref77540*)((T_lbl_8056FF88 *)lbl_8056FF88)->f98;else obj=0;
handle=((T_fn_80177BF8_obj *)obj)->f58;
if(handle==0) {tmpB.ptr=0;tmpB.f0=0;tmpB.f10=0;p=tmpB.ptr;if(p){count=p->count-1;p->count=count;if(count==0) fn_8037D0E8(p,0);} tmpB.ptr=0;
arg0->f2BC|=0x80; fn_8009AE54((char*)arg0+0x29C,&tmpB);
if((char*)&tmpB+4!=0 && tmpB.ptr!=0) {obj=tmpB.ptr;count=obj->count-1;obj->count=count;if(count==0) fn_8037D0E8(obj,0);}} else {
y=1;if(arg0->f10>1) {
type=arg0->f38;
if(type==0) y=arg0->f28;else if(type==1) y=(s32)((V_fn_80177BF8_arg0 *)arg0)->f28;else y=0;
}
type=arg0->f24;
if(type==0) x=arg0->f14;else if(type==1) x=(s32)((V_fn_80177BF8_arg0 *)arg0)->f14;else x=0;
fn_800C7FA8(handle,x,y);
tmpA.ptr=0;tmpA.f0=1;tmpA.f10=0;p=tmpA.ptr;if(p){count=p->count-1;p->count=count;if(count==0) fn_8037D0E8(p,0);} tmpA.ptr=0;
arg0->f2BC|=0x80; fn_8009AE54((char*)arg0+0x29C,&tmpA);
if((char*)&tmpA+4!=0 && tmpA.ptr!=0) {obj=tmpA.ptr;count=obj->count-1;obj->count=count;if(count==0) fn_8037D0E8(obj,0);}
}}

typedef struct V_fn_80177DB4_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_80177DB4_arg0;
void fn_80177DB4(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C802C(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_80177DB4_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        fn_800C802C(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_80177F2C_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_80177F2C_arg0;
void fn_80177F2C(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C80A8(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_80177F2C_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        fn_800C80A8(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_801780A4_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_801780A4_arg0;
void fn_801780A4(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C8124(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_801780A4_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        fn_800C8124(temp_r0, (s32) var_r4);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_8017821C_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
    u8 p2C[0x10];
    f32 f3C;
} V_fn_8017821C_arg0;
void fn_8017821C(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C81A0(s32, s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    void *var_r4;
    void *var_r5;
    void *var_r6;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_8017821C_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        temp_r5 = arg0->f38;
        if (temp_r5 == 0) {
            var_r5 = (void *) arg0->f28;
        } else if (temp_r5 == 1) {
            var_r5 = (void *) (s32) ((V_fn_8017821C_arg0 *)arg0)->f28;
        } else {
            var_r5 = NULL;
        }
        temp_r6 = arg0->f4C;
        if (temp_r6 == 0) {
            var_r6 = (void *) arg0->f3C;
        } else if (temp_r6 == 1) {
            var_r6 = (void *) (s32) ((V_fn_8017821C_arg0 *)arg0)->f3C;
        } else {
            var_r6 = NULL;
        }
        fn_800C81A0(temp_r0, (s32) var_r4, (s32) var_r5, (s32) var_r6);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_801783FC_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
    u8 p2C[0x10];
    f32 f3C;
    u8 p40[0x10];
    f32 f50;
} V_fn_801783FC_arg0;
void fn_801783FC(S80175EC0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C8220(s32, s32, s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    ScriptTmp tmpB;
    ScriptTmp tmpA;
    s32 temp_r0;
    s32 type4,type5,type6,type7;
    void *var_r4;
    void *var_r5;
    s32 var_r6;
 s32 var_r7;
    ScriptRef *obj;
    ScriptRef *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (ScriptRef *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        type4 = arg0->f24;
        if (type4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (type4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_801783FC_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        type5 = arg0->f38;
        if (type5 == 0) {
            var_r5 = (void *) arg0->f28;
        } else if (type5 == 1) {
            var_r5 = (void *) (s32) ((V_fn_801783FC_arg0 *)arg0)->f28;
        } else {
            var_r5 = NULL;
        }
        type6 = arg0->f4C;
        if (type6 == 0) {
            var_r6 = arg0->f3C;
        } else if (type6 == 1) {
            var_r6 = (s32) ((V_fn_801783FC_arg0 *)arg0)->f3C;
        } else {
            var_r6 = 0;
        }
        type7=arg0->f60;
 if(type7==0) var_r7=arg0->f50;
 else if(type7==1) var_r7=(s32)((V_fn_801783FC_arg0 *)arg0)->f50;
 else var_r7=0;
 fn_800C8220(temp_r0,(s32)var_r4,(s32)var_r5,var_r6,var_r7);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_80178610_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
    u8 p2C[0x10];
    f32 f3C;
} V_fn_80178610_arg0;
void fn_80178610(S80175EC0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C82A8(s32, s32, s32, s8);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    ScriptTmp tmpB;
    ScriptTmp tmpA;
    s32 temp_r0;
    s32 type;
    void *var_r4;
    void *var_r5;
    s32 var_r6;
    ScriptRef *obj;
    ScriptRef *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (ScriptRef *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        type = arg0->f24;
        if (type == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (type == 1) {
            var_r4 = (void *) (s32) ((V_fn_80178610_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        type = arg0->f38;
        if (type == 0) {
            var_r5 = (void *) arg0->f28;
        } else if (type == 1) {
            var_r5 = (void *) (s32) ((V_fn_80178610_arg0 *)arg0)->f28;
        } else {
            var_r5 = NULL;
        }
        type = arg0->f4C;
        if (type == 0) {
            var_r6 = arg0->f3C;
        } else if (type == 1) {
            var_r6 = (s32) ((V_fn_80178610_arg0 *)arg0)->f3C;
        } else {
            var_r6 = 0;
        }
        fn_800C82A8(temp_r0, (s32) var_r4, (s32) var_r5, (s8) (s32) var_r6);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_801787F4_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
    u8 p2C[0x10];
    f32 f3C;
} V_fn_801787F4_arg0;
void fn_801787F4(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C8328(s32, s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    void *var_r4;
    void *var_r5;
    void *var_r6;
    Ref *obj;
    Ref *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_801787F4_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        temp_r5 = arg0->f38;
        if (temp_r5 == 0) {
            var_r5 = (void *) arg0->f28;
        } else if (temp_r5 == 1) {
            var_r5 = (void *) (s32) ((V_fn_801787F4_arg0 *)arg0)->f28;
        } else {
            var_r5 = NULL;
        }
        temp_r6 = arg0->f4C;
        if (temp_r6 == 0) {
            var_r6 = (void *) arg0->f3C;
        } else if (temp_r6 == 1) {
            var_r6 = (void *) (s32) ((V_fn_801787F4_arg0 *)arg0)->f3C;
        } else {
            var_r6 = NULL;
        }
        fn_800C8328(temp_r0, (s32) var_r4, (s32) var_r5, (s32) var_r6);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_801789D4_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_801789D4_arg0;
void fn_801789D4(S80175EC0 *arg0) {
    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } Ref;
    typedef struct {
        s32 f0;
        Ref *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    s32 fn_800C78C0(s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp tmpB;
    Tmp tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref *obj;
    Ref *p;
    s32 count;
    s32 r;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        tmpA.ptr = NULL;
        tmpA.f0 = 0;
        tmpA.f10 = NULL;
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_801789D4_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        r = fn_800C78C0(temp_r0, (s32) var_r4) != 0;
        tmpA.f10 = NULL;
        tmpA.f0 = r;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80178B70(S80175EC0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_800C5F60();
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    s32 temp_r0;
    s32 temp_r4;
    void *var_r4;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref77540 *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        fn_800C5F60(temp_r0);
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80178CB0(S80175EC0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8036C3AC();
    M2C_UNK fn_80373900();
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    s32 temp_r0;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref77540 *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        fn_8036C3AC();
        fn_80373900();
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_80178DF4_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_80178DF4_arg0;
void fn_80178DF4(S80175EC0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF88;
    Tmp77540 tmpB;
    Tmp77540 tmpA;
    void *table;
 void *var_r4;
    s32 temp_r4;
    s32 temp_r0;
    Ref77540 *obj;
    Ref77540 *p;
    s32 count;
 s32 index,id;
 void *entry;

    if (lbl_8056FF88 != NULL) {
        obj = (Ref77540 *) ((T_lbl_8056FF88 *)lbl_8056FF88)->f98;
    } else {
        obj = NULL;
    }
    temp_r0 = ((s32)((T_lbl_8056FF88_f98 *)obj)->f58);
    if (temp_r0 == 0) {
        tmpB.ptr = NULL;
        tmpB.f0 = 0;
        tmpB.f10 = NULL;
        p = tmpB.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpB.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpB);
        if (((char *) &tmpB + 4 != NULL) && (tmpB.ptr != NULL)) {
            obj = tmpB.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    } else {
        temp_r4 = arg0->f24;
        if (temp_r4 == 0) {
            var_r4 = (void *) arg0->f14;
        } else if (temp_r4 == 1) {
            var_r4 = (void *) (s32) ((V_fn_80178DF4_arg0 *)arg0)->f14;
        } else {
            var_r4 = NULL;
        }
        index=((T_fn_80178DF4_temp_r0 *)((void*)temp_r0))->f48;
 if(index<0)id=-1;
 else{
 table=((T_fn_80178DF4_temp_r0 *)((void*)temp_r0))->f14;
 if((u32)index>=((T_fn_80178DF4_temp_r0_f14 *)table)->f14->f18)entry=0;
 else entry=((T_fn_80178DF4_temp_r0_f14 *)table)->f1C[index];
 id=((T_fn_80178DF4_entry *)entry)->f14->f10;
 }
 if((s32)var_r4==id && (((T_fn_80178DF4_temp_r0 *)((void*)temp_r0))->f4&0x20000000)){
        tmpA.ptr = NULL;
        tmpA.f0 = 1;
        tmpA.f10 = NULL;
        p = tmpA.ptr;
        if (p != NULL) {
            count = p->count - 1;
            p->count = count;
            if (count == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        tmpA.ptr = NULL;
        arg0->f2BC = (u16) (arg0->f2BC | 0x80);
        fn_8009AE54((char *) arg0 + 0x29C, &tmpA);
        if (((char *) &tmpA + 4 != NULL) && (tmpA.ptr != NULL)) {
            obj = tmpA.ptr;
            count = obj->count - 1;
            obj->count = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
 }
}

void *fn_80178FB4(Obj80403C88 *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    Obj80403C88_f2B0 *obj;
    s32 count;
    Inner_80178FB4 *temp;

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x2C0, 0);
        if (arg0 != NULL) {
            if (&((Obj_80178FB4 *) arg0)->field2B0 != NULL) {
                obj = arg0->f2B0;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (Inner_80178FB4 *) ((char *) arg0 + 0x29C);
            if ((temp != NULL) && (&temp->field)) {
                obj = temp->field;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            fn_80215728((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80179090(Obj80403C88 *arg0) {
    arg0->f2D4 = 0;
}

void *fn_8017909C(void) {

    return &lbl_804038D0;
}

void *fn_801790A8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *)arg0 + 4, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

/* ---- text_80179104.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

extern void fn_8008CA08();
extern void fn_8009C750();
extern void fn_8009CB30();
extern void fn_800F0240();

extern void fn_80179570();
extern void fn_80179578();
extern void fn_8019A3D0();
/* fn_80179104 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_804038D0)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x804038D0, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma readonly_strings on
void *lbl_804038D0[0xEE] = { (void *)0x42000800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsPlayStart", (void *)0x00000000, (void *)0x42010000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsPlayEnd", (void *)0x00000000, (void *)0x42020000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsIsPlayEnd", (void *)0x00000000, (void *)0x42030000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsPause", (void *)0x00000000, (void *)0x42040000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsIsLoaded", (void *)0x00000000, (void *)0x42050000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsSetPreLoadLevel", (void *)0x00000000, (void *)0x42060000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsSendSignal", (void *)0x00000000, (void *)0x42070000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsWaitSimpleNotice", (void *)0x00000000, (void *)0x42080000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsStopLoadResource", (void *)0x00000000, (void *)0x42090000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsResumeLoadResource", (void *)0x00000000, (void *)0x420A0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsGetSceneId", (void *)0x00000000, (void *)0x420B0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsGetNextSceneId", (void *)0x00000000, (void *)0x420C0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsWaitStartScene", (void *)0x00000000, (void *)0x420D0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsWaitEndScene", (void *)0x00000000, (void *)0x420E0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsDecideSceneLink", (void *)0x00000000, (void *)0x420F0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsResetSceneLink", (void *)0x00000000, (void *)0x42100000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsReleasePreLoadResource", (void *)0x00000000, (void *)0x42110000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsSynch", (void *)0x00000000, (void *)0x42120000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsStopDraw", (void *)0x00000000, (void *)0x42130000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsTrunkStopCreation", (void *)0x00000000, (void *)0x42140000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsTrunkResumeCreation", (void *)0x00000000, (void *)0x42150800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsTrunkStartBranch", (void *)0x00000000, (void *)0x42160000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsTrunkFinishBranch", (void *)0x00000000, (void *)0x42170000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsTrunkSleepBranch", (void *)0x00000000, (void *)0x42180000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsTrunkAwakeBranch", (void *)0x00000000, (void *)0x42190000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsTrunkSetCurrentMomlistId", (void *)0x00000000, (void *)0x421A0000, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsTrunkSetMomentumControlId", (void *)0x00000000, (void *)0x421B0000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsTrunkChangeCurrentModel", (void *)0x00000000, (void *)0x421C0000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsTrunkChangeCurrentTexture", (void *)0x00000000, (void *)0x421D0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsForcePlayScene", (void *)0x00000000, (void *)0x421E0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsReleaseResource", (void *)0x00000000, (void *)0x421F0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsGarbageCollection", (void *)0x00000000, (void *)0x42200000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgAbsWaitLoadScene", (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80403C88[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_80178FB4), (void *)fn_80179090, (void *)fn_8008CA08, (void *)fn_8009C750, (void *)fn_8009CB30, (void *)0x00000000, (void *)0x00000000, (void *)fn_80179578, (void *)fn_8019A3D0, (void *)fn_800F0240 };
void *lbl_80403CB8[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_801790A8), (void *)((void (*)())fn_8017909C), (void *)((void (*)())fn_80175E0C), (void *)0x00000000, (void *)0x00000000, (void *)fn_80179570, (void *)fn_8019A3D0, (void *)fn_800F0240 };
static PtmfConst lbl_804038D0_ptmf410 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80175EC0 };
static PtmfConst lbl_804038D0_ptmf41C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80176154 };
static PtmfConst lbl_804038D0_ptmf428 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80176210 };
static PtmfConst lbl_804038D0_ptmf434 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801762CC };
static PtmfConst lbl_804038D0_ptmf440 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801763D4 };
static PtmfConst lbl_804038D0_ptmf44C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801764B4 };
static PtmfConst lbl_804038D0_ptmf458 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80176628 };
static PtmfConst lbl_804038D0_ptmf464 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801767A0 };
static PtmfConst lbl_804038D0_ptmf470 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801768EC };
static PtmfConst lbl_804038D0_ptmf47C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80176A30 };
static PtmfConst lbl_804038D0_ptmf488 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80176B74 };
static PtmfConst lbl_804038D0_ptmf494 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80176D08 };
static PtmfConst lbl_804038D0_ptmf4A0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80176E9C };
static PtmfConst lbl_804038D0_ptmf4AC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017705C };
static PtmfConst lbl_804038D0_ptmf4B8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017721C };
static PtmfConst lbl_804038D0_ptmf4C4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801773C8 };
static PtmfConst lbl_804038D0_ptmf4D0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177540 };
static PtmfConst lbl_804038D0_ptmf4DC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177680 };
static PtmfConst lbl_804038D0_ptmf4E8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177800 };
static PtmfConst lbl_804038D0_ptmf4F4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177908 };
static PtmfConst lbl_804038D0_ptmf500 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177A80 };
static PtmfConst lbl_804038D0_ptmf50C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177BF8 };
static PtmfConst lbl_804038D0_ptmf518 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177DB4 };
static PtmfConst lbl_804038D0_ptmf524 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80177F2C };
static PtmfConst lbl_804038D0_ptmf530 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801780A4 };
static PtmfConst lbl_804038D0_ptmf53C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017821C };
static PtmfConst lbl_804038D0_ptmf548 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801783FC };
static PtmfConst lbl_804038D0_ptmf554 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80178610 };
static PtmfConst lbl_804038D0_ptmf560 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801787F4 };
static PtmfConst lbl_804038D0_ptmf56C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801789D4 };
static PtmfConst lbl_804038D0_ptmf578 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80178B70 };
static PtmfConst lbl_804038D0_ptmf584 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80178CB0 };
static PtmfConst lbl_804038D0_ptmf590 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80178DF4 };

void fn_80179104(void) {
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x8) = lbl_804038D0_ptmf410;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x24) = lbl_804038D0_ptmf41C;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x40) = lbl_804038D0_ptmf428;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x5C) = lbl_804038D0_ptmf434;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x78) = lbl_804038D0_ptmf440;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x94) = lbl_804038D0_ptmf44C;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0xB0) = lbl_804038D0_ptmf458;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0xCC) = lbl_804038D0_ptmf464;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0xE8) = lbl_804038D0_ptmf470;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x104) = lbl_804038D0_ptmf47C;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x120) = lbl_804038D0_ptmf488;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x13C) = lbl_804038D0_ptmf494;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x158) = lbl_804038D0_ptmf4A0;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x174) = lbl_804038D0_ptmf4AC;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x190) = lbl_804038D0_ptmf4B8;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x1AC) = lbl_804038D0_ptmf4C4;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x1C8) = lbl_804038D0_ptmf4D0;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x1E4) = lbl_804038D0_ptmf4DC;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x200) = lbl_804038D0_ptmf4E8;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x21C) = lbl_804038D0_ptmf4F4;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x238) = lbl_804038D0_ptmf500;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x254) = lbl_804038D0_ptmf50C;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x270) = lbl_804038D0_ptmf518;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x28C) = lbl_804038D0_ptmf524;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x2A8) = lbl_804038D0_ptmf530;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x2C4) = lbl_804038D0_ptmf53C;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x2E0) = lbl_804038D0_ptmf548;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x2FC) = lbl_804038D0_ptmf554;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x318) = lbl_804038D0_ptmf560;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x334) = lbl_804038D0_ptmf56C;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x350) = lbl_804038D0_ptmf578;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x36C) = lbl_804038D0_ptmf584;
    *(PtmfConst *)(((u8 *)lbl_804038D0) + 0x388) = lbl_804038D0_ptmf590;
}

/* ---- moved from auto/text_80179570.c (functions 0x80179570-0x80179580: same original file) ---- */
void fn_80179570(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_801790A8)(arg0 - 4);
}

void fn_80179578(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_80178FB4)(arg0 - 0x2C0);
}
/* ---- end of moved functions ---- */

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3130)(void) = (void (*)(void))fn_80179104;

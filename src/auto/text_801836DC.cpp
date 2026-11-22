/* Functions from 0x801836EC to 0x8018507C, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80405078.h"
#include "cls/Obj803ECB00.h"
#include "cls/Obj80407188.h"
#include "cls/S800A4098.h"
#include "cls/S800A40AC.h"
#include "cpp/Obj803DF4E0.hpp"
#include "cpp/Obj803DFE00.hpp"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S801848C8: first parameter of fn_801848C8, fn_80184B1C, fn_80184964, fn_80184A00, fn_80184AB8 (merged) */
#define S801848C8_MEMBERS \
    u8 p0[0x5C]; \
    void *f5C; \
    void *f60;
typedef struct S801848C8 { S801848C8_MEMBERS } S801848C8;
/* S801849A0: first parameter of fn_801849A0 */
#define S801849A0_MEMBERS \
    u8 p0[0x58]; \
    struct S801849A0_f58 *f58;
typedef struct S801849A0 { S801849A0_MEMBERS } S801849A0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803ECB00_f7C Obj803ECB00_f7C;
typedef struct S801849A0_f58 S801849A0_f58;
typedef struct T_lbl_8056FF94 T_lbl_8056FF94;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_801836EC_p T_fn_801836EC_p;
typedef struct T_fn_8018401C_entry T_fn_8018401C_entry;
typedef struct T_fn_8018401C_obj T_fn_8018401C_obj;
typedef struct T_fn_8018420C_temp_r3 T_fn_8018420C_temp_r3;
typedef struct T_fn_80184268_entry T_fn_80184268_entry;
typedef struct T_fn_801848C8_temp_r3 T_fn_801848C8_temp_r3;
typedef struct T_fn_80184964_e T_fn_80184964_e;
typedef struct T_fn_80184A00_e T_fn_80184A00_e;
typedef struct T_fn_80184B1C_e T_fn_80184B1C_e;
typedef struct T_GetUnk9C_ret T_GetUnk9C_ret;
typedef struct T_fn_80184E94_arg1 T_fn_80184E94_arg1;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u32 f0; \
    u8 p4[0x2A4]; \
    s32 f2A8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x64]; \
    void *f64; \
    u8 p68[0x4]; \
    void *f6C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4]; \
    u32 f18; \
    u8 p1C[0x30]; \
    s32 f4C; \
    u8 p50[0x18]; \
    struct T_lbl_8056FFBC_f68 *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803ECB00_f7C_MEMBERS \
    u8 p0[0xD4]; \
    s32 fD4;
struct Obj803ECB00_f7C { Obj803ECB00_f7C_MEMBERS };
#define S801849A0_f58_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct S801849A0_f58 { S801849A0_f58_MEMBERS };
#define T_lbl_8056FF94_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_lbl_8056FF94 { T_lbl_8056FF94_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0xAC]; \
    u32 fAC;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_fn_801836EC_p_MEMBERS \
    void *f0; \
    void *f4;
struct T_fn_801836EC_p { T_fn_801836EC_p_MEMBERS };
#define T_fn_8018401C_entry_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38;
struct T_fn_8018401C_entry { T_fn_8018401C_entry_MEMBERS };
#define T_fn_8018401C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8018401C_obj { T_fn_8018401C_obj_MEMBERS };
#define T_fn_8018420C_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_8018420C_temp_r3 { T_fn_8018420C_temp_r3_MEMBERS };
#define T_fn_80184268_entry_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38;
struct T_fn_80184268_entry { T_fn_80184268_entry_MEMBERS };
#define T_fn_801848C8_temp_r3_MEMBERS \
    struct T_fn_801848C8_temp_r3 *f0; \
    s32 f4; \
    f32 f8; \
    s32 fC; \
    s32 f10;
struct T_fn_801848C8_temp_r3 { T_fn_801848C8_temp_r3_MEMBERS };
#define T_fn_80184964_e_MEMBERS \
    struct T_fn_80184964_e *f0; \
    u8 p4[0x8]; \
    s32 fC; \
    s32 f10;
struct T_fn_80184964_e { T_fn_80184964_e_MEMBERS };
#define T_fn_80184A00_e_MEMBERS \
    struct T_fn_80184A00_e *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_80184A00_e { T_fn_80184A00_e_MEMBERS };
#define T_fn_80184B1C_e_MEMBERS \
    struct T_fn_80184B1C_e *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_80184B1C_e { T_fn_80184B1C_e_MEMBERS };
#define T_GetUnk9C_ret_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
struct T_GetUnk9C_ret { T_GetUnk9C_ret_MEMBERS };
#define T_fn_80184E94_arg1_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_80184E94_arg1 { T_fn_80184E94_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801848C8_temp_r3_2 T_fn_801848C8_temp_r3_2;
typedef struct T_fn_80184A00_e_2 T_fn_80184A00_e_2;
#define T_fn_801848C8_temp_r3_2_MEMBERS \
    struct T_fn_801848C8_temp_r3_2 *f0;
struct T_fn_801848C8_temp_r3_2 { T_fn_801848C8_temp_r3_2_MEMBERS };
#define T_fn_80184A00_e_2_MEMBERS \
    struct T_fn_80184A00_e_2 *f0;
struct T_fn_80184A00_e_2 { T_fn_80184A00_e_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801848C8_temp_r3_3 T_fn_801848C8_temp_r3_3;
typedef struct T_fn_80184A00_e_3 T_fn_80184A00_e_3;
#define T_fn_801848C8_temp_r3_3_MEMBERS \
    struct T_fn_801848C8_temp_r3_3 *f0;
struct T_fn_801848C8_temp_r3_3 { T_fn_801848C8_temp_r3_3_MEMBERS };
#define T_fn_80184A00_e_3_MEMBERS \
    struct T_fn_80184A00_e_3 *f0;
struct T_fn_80184A00_e_3 { T_fn_80184A00_e_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801848C8_temp_r3_4 T_fn_801848C8_temp_r3_4;
typedef struct T_fn_80184A00_e_4 T_fn_80184A00_e_4;
#define T_fn_801848C8_temp_r3_4_MEMBERS \
    struct T_fn_801848C8_temp_r3_4 *f0;
struct T_fn_801848C8_temp_r3_4 { T_fn_801848C8_temp_r3_4_MEMBERS };
#define T_fn_80184A00_e_4_MEMBERS \
    struct T_fn_80184A00_e_4 *f0;
struct T_fn_80184A00_e_4 { T_fn_80184A00_e_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801848C8_temp_r3_5 T_fn_801848C8_temp_r3_5;
typedef struct T_fn_80184A00_e_5 T_fn_80184A00_e_5;
#define T_fn_801848C8_temp_r3_5_MEMBERS \
    struct T_fn_801848C8_temp_r3_5 *f0;
struct T_fn_801848C8_temp_r3_5 { T_fn_801848C8_temp_r3_5_MEMBERS };
#define T_fn_80184A00_e_5_MEMBERS \
    struct T_fn_80184A00_e_5 *f0;
struct T_fn_80184A00_e_5 { T_fn_80184A00_e_5_MEMBERS };

void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

void *fn_8000D760(s32);

extern T_lbl_8056FFBC *lbl_8056FFBC;

typedef struct Scene83BF4 { u32 unk0, flags; u8 pad08[0x40]; s32 state; void *loader; s32 resource, secondary; void *child; u8 pad5C[8]; s32 unk64; u32 unk68; s32 unk6C; u8 pad70[0x28]; s32 handle98; u32 unk9C; s32 handleA0; } Scene83BF4;

M2C_UNK fn_803ABC68();
extern T_lbl_8056FF68 *lbl_8056FF68;
extern T_lbl_8056FF88 *lbl_8056FF88;

void *fn_800A6B60(void);
void fn_800A40AC(void *, s32);
void fn_80184870(void *);
void fn_80184BB8(Obj80405078 *);
void fn_80184358(void *);
void fn_80184194(Obj80405078 *);
s32 fn_8036C3A0(void);
s32 fn_803738B4(void);
M2C_UNK fn_8037D388(s32,s32,s32);

void *fn_8001787C(s32);

M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);

static inline void *GetUnk9C(void) {
    extern T_lbl_8056FF88 *lbl_8056FF88;

    return lbl_8056FF88 != NULL ? lbl_8056FF88->f9C : NULL;
}

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

M2C_UNK fn_8000ECA8(const char *, ...);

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

void *fn_801836EC(Obj80405078 *arg0, s32 arg1, void *arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    s32 fn_800A4098(void *, void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    void fn_80184C34(s32);
    extern void *lbl_80405078[];
    extern u8 lbl_803E7620[];
    extern u8 lbl_80404780[];
    extern u8 lbl_80404D58[];
    extern u8 lbl_80403CB8[];
    extern u8 lbl_80404270[];
    extern u8 lbl_80403F68[];
    extern const char lbl_803C1FE0[];
    extern s32 lbl_8056FF38;
    S800A4098 *mgr;
    void *p;
    s32 parent;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32)arg0 + 0x34, (s32)arg2);
    arg0->f10 = ((u8 *)lbl_80405078);
    arg0->f34 = ((u8 *)lbl_80405078) + 0x38;
    arg0->f0 = 0x53564553;
    lbl_8056FF38 = (s32)arg0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f68 = -1;
    arg0->f64 = 0;
    arg0->f60 = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f78 = 0;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    arg0->f8C = 0;
    arg0->f90 = 0;
    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fA0 = 0;
    lbl_8056FFBC->f4 = 0;
    lbl_8056FFBC->f8 = 0;
    lbl_8056FFBC->fC = 0;
    lbl_8056FFBC->f18 = 0;
    mgr = (S800A4098 *)fn_800A6B60();
    if (mgr) {

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        ((T_fn_801836EC_p *)p)->f0 = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        ((T_fn_801836EC_p *)p)->f0 = lbl_80404780;
        ((T_fn_801836EC_p *)p)->f4 = lbl_80404780 + 0x14;
    }
    if (!(arg0->f80 = fn_800A4098(mgr, p))) goto fail;

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        ((T_fn_801836EC_p *)p)->f0 = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        ((T_fn_801836EC_p *)p)->f0 = lbl_80404D58;
        ((T_fn_801836EC_p *)p)->f4 = lbl_80404D58 + 0x14;
    }
    if (!(arg0->f84 = fn_800A4098(mgr, p))) goto fail;

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        ((T_fn_801836EC_p *)p)->f0 = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        ((T_fn_801836EC_p *)p)->f0 = lbl_80403CB8;
        ((T_fn_801836EC_p *)p)->f4 = lbl_80403CB8 + 0x14;
    }
    if (!(arg0->f88 = fn_800A4098(mgr, p))) goto fail;

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        ((T_fn_801836EC_p *)p)->f0 = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        ((T_fn_801836EC_p *)p)->f0 = lbl_80404270;
        ((T_fn_801836EC_p *)p)->f4 = lbl_80404270 + 0x14;
    }
    if (!(arg0->f8C = fn_800A4098(mgr, p))) goto fail;

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        ((T_fn_801836EC_p *)p)->f0 = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        ((T_fn_801836EC_p *)p)->f0 = lbl_80403F68;
        ((T_fn_801836EC_p *)p)->f4 = lbl_80403F68 + 0x14;
    }
    if (!(arg0->f90 = fn_800A4098(mgr, p))) goto fail;

}
    if (mgr) mgr->f40 = (void *)fn_80184C34;
    fn_8000ECA8(lbl_803C1FE0);
    return arg0;
fail:
    fn_8000ED4C((char *)lbl_803C1FE0 + 0x1A);
    arg0->f4 |= 0x40000000;
    return arg0;
}

void fn_80183A30(Obj80405078 *arg0) {
extern const char lbl_803C1FE0[];
extern s32 lbl_8056FF38;
Obj803DF4E0V *obj;
s32 handle;
u8 *p;
void *manager;
s32 i;
obj=(Obj803DF4E0V *)arg0->f58;
if(obj) {delete obj;arg0->f58=0;}
obj=(Obj803DF4E0V *)arg0->f70;
if(obj) {delete obj;arg0->f70=0;}
obj=(Obj803DF4E0V *)arg0->f74;
if(obj) {delete obj;arg0->f74=0;}
handle=arg0->f78;
if(handle) {fn_8037D388(fn_8036C3A0(),handle,0);arg0->f78=0;}
handle=arg0->f7C;
if(handle) {fn_8037D388(fn_803738B4(),handle,0);arg0->f7C=0;}
fn_80184870(arg0);fn_80184BB8(arg0);fn_80184358(arg0);fn_80184194(arg0);
manager=fn_800A6B60();
((S800A40AC *)manager)->f18&=0xF10F7FFF;
p=(u8*)arg0;i=0;
do {s32 item=((Obj80405078 *)p)->f80;if(item)fn_800A40AC(manager,item);i++;p+=4;}while(i<5);
Obj80406E20V *child=(Obj80406E20V *)arg0->f4C;
if(child){child->m800074F8();arg0->f4C=0;}
lbl_8056FF38=0;
fn_8000ECA8(lbl_803C1FE0+0x46);
arg0->f18|=0x80000000;
}

typedef struct T_fn_80183BF4_loader {
    u8 pad0[0x50];
    s32 f50;
} T_fn_80183BF4_loader;

typedef struct T_fn_80183BF4_child {
    u8 pad0[0x4];
    u32 f4;
} T_fn_80183BF4_child;

typedef struct T_fn_80183BF4_p {
    u8 pad0[0x38];
    s32 f38;
} T_fn_80183BF4_p;
void fn_80183BF4(Scene83BF4 *arg0) {
void *fn_801CC8E8(void *,void *,const char *,s32);
void fn_801CCE20(void *,s32,s32);
char *fn_801CD0D8(u32);
s32 fn_80010EB0();
void fn_80184E94(void *,void *);
s32 fn_80184268(void *,s32,s32);
s32 fn_800C5DE0(void *,s32);
void fn_800C7938(void *,s32);
void fn_8019EEBC(void *);
void *fn_80095D1C(s32);
void fn_80202730();
void fn_800C53A8(void *,f32);
void *fn_800A3CB4(void *,s32);
extern s32 lbl_8056FFA0;
extern T_lbl_8056FFC8 *lbl_8056FFC8;
extern const f32 lbl_805732F0;
Obj80407188 *p;
s32 handle;
lbl_8056FFBC->f18=0;
fn_80184870(arg0);
switch(arg0->state) {
case 1:
p=(Obj80407188 *)fn_8001787C(0x58);
if(p) p=(Obj80407188 *)fn_801CC8E8(p,arg0,fn_801CD0D8(lbl_8056FF68->f0),(s32)lbl_8056FFBC+0x1C);
arg0->loader=p;
if(!p) goto fail;
fn_801CCE20(arg0->loader,fn_80010EB0(),0);
((T_fn_80183BF4_loader *)arg0->loader)->f50=1;
arg0->state++;
case 2:
p=(Obj80407188 *)arg0->loader;
if(!(p->f4&0x80000000)) {
arg0->resource=p->f3C;
fn_80184E94(arg0,(void*)arg0->resource);
fn_80184268(arg0,arg0->resource,(s32)lbl_8056FFBC+0x1C);
p=(Obj80407188 *)arg0->loader;
if(p) {
((Obj803DFE00V*)p)->m800074F8();
arg0->loader=0;
}
arg0->state=6;
} break;
case 3:
p=(Obj80407188 *)fn_8001787C(0x58);
if(p) p=(Obj80407188 *)fn_801CC8E8(p,arg0,fn_801CD0D8(lbl_8056FF68->f0),(s32)lbl_8056FFBC+0x1C);
arg0->loader=p;
if(!p) goto fail;
fn_801CCE20(p,lbl_8056FFA0,0);
((T_fn_80183BF4_loader *)arg0->loader)->f50=1;
arg0->state++;
case 4:
p=(Obj80407188 *)arg0->loader;
if(p->f4&0x80000000) break;
arg0->secondary=p->f3C;
if(!fn_800C5DE0(arg0->child,arg0->secondary)) goto fail;
fn_800C7938(arg0->child,arg0->unk6C);
p=(Obj80407188 *)arg0->loader;
if(p) {
((Obj803DFE00V*)p)->m800074F8();
arg0->loader=0;
}
arg0->state++;
case 5:
if(((T_fn_80183BF4_child *)arg0->child)->f4&0x20000000) {
lbl_8056FFBC->fC=1;
((StateObj*)((u8*)arg0+0x34))->SetState(4);
arg0->state++;
} break;
case 7:
lbl_8056FFBC->fC=0;
fn_80184358(arg0);
arg0->unk64=0;
fn_8019EEBC(lbl_8056FFC8->f64);
if(fn_80095D1C(0x1003)) fn_80202730();
arg0->state=0;
break;
}
p=(Obj80407188 *)arg0->child;
if(p) {
if(arg0->flags&1) p->f4&=~0x10000000;
else p->f4|=0x10000000;
fn_800C53A8(arg0->child,lbl_805732F0);
}
handle=arg0->handle98;
if(handle) {
p=(Obj80407188 *)fn_800A3CB4(fn_800A6B60(),handle);
if(p && ((s32)((Obj80407188 *)p)->f38)<=0) ((T_fn_80183BF4_p *)p)->f38++;
}
handle=arg0->handleA0;
if(handle) {
p=(Obj80407188 *)fn_800A3CB4(fn_800A6B60(),handle);
if(p && ((s32)((Obj80407188 *)p)->f38)<=0) ((T_fn_80183BF4_p *)p)->f38++;
}
return;
fail:
handle=arg0->resource;
if(handle) {
fn_8037D388(fn_80010EB0(),handle,0);
arg0->resource=0;
}
p=(Obj80407188 *)arg0->loader;
if(p) {
((Obj803DFE00V*)p)->m800074F8();
arg0->loader=0;
}
arg0->state=0;
}

void fn_80183F94(void *arg0) {
    void fn_800C5698(s32);
    s32 temp;

    temp = ((s32)((Obj80405078 *)arg0)->f58);
    if (temp != 0 && !(((s32)((Obj80405078 *)arg0)->f4) & 2)) {
        fn_800C5698(temp);
    }
}

void fn_80183FB8(Obj80405078 *arg0) {
    void *fn_800A3CB4(void *, s32);
    void *fn_800A6B60(void);
    void fn_800C58A4(s32);
    s32 temp;
    void *obj;

    temp = (s32)arg0->f58;
    if (temp != 0) {
        fn_800C58A4(temp);
    }
    if (arg0->fA0 != 0) {
        obj = fn_800A6B60();
        if (fn_800A3CB4(obj, arg0->fA0) == NULL) {
            arg0->f48 = 7;
        }
    }
}

s32 fn_8018401C(Obj80405078 *arg0,s32 arg1) {
 extern const char lbl_803C1FE0[];
 extern T_lbl_8056FFBC *lbl_8056FFBC;
 void *fn_800A6B60(void);
 void *fn_800A3CB4(void *,s32);
 s32 fn_800A3B20(void *,s32,s32,s32);
 s32 fn_800A3B68(void *,s32,const char *,s32,s32);
 M2C_UNK fn_800A6B68(void *,s32,s32);
 M2C_UNK fn_8037D0E8(void *,M2C_UNK);
 Variant v;
 s32 result; void *manager; s32 temp; void *entry; void *obj; s32 count;
 manager=fn_800A6B60();
 if(manager) {
 arg0->f94=0;
 temp=fn_800A3B20(manager,arg1,0,0);arg0->f94=temp;
 if(temp) {
 temp=fn_800A3B68(manager,temp,lbl_803C1FE0+0x5C,1,0);arg0->f98=temp;
 if(temp) {
 entry=fn_800A3CB4(manager,temp);
 if(entry) {
 if(((T_fn_8018401C_entry *)entry)->f38<=0) ((T_fn_8018401C_entry *)entry)->f38+=1;
 fn_800A6B68(&v,1,5);
 if(v.type==0) result=v.value.i;
 else if(v.type==1) result=(s32)v.value.f;
 else result=0;
 if(&v.obj!=NULL) {obj=v.obj; if(obj) {count=((T_fn_8018401C_obj *)obj)->f8-1;((T_fn_8018401C_obj *)obj)->f8=count;if(count==0) fn_8037D0E8(obj,0);}}
 if(result==0) {((T_fn_8018401C_entry *)entry)->f4|=0x1000;lbl_8056FFBC->f18|=1;}
 else ((T_fn_8018401C_entry *)entry)->f4&=~0x1000;
 return 1;
 } } }
 }
 return 0;
}

void fn_80184194(Obj80405078 *arg0) {
    void *fn_800A6B60(void);
    void fn_800A3CDC(void *, s32);
    void fn_800A3B60(void *, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    void *obj;
    s32 temp;

    obj = fn_800A6B60();
    temp = arg0->f98;
    if (temp != 0) {
        fn_800A3CDC(obj, temp);
        arg0->f98 = 0;
    }
    temp = arg0->f94;
    if (temp != 0) {
        fn_800A3B60(obj, temp);
        arg0->f94 = 0;
    }
    lbl_8056FFBC->f4C = 0;
}

void fn_8018420C(Obj80405078 *arg0) {
    void *fn_800A3CB4(void *, s32);
    void *fn_800A6B60(void);
    void *obj;
    void *temp_r3;

    obj = fn_800A6B60();
    if (obj != NULL && arg0->f94 != 0) {
        temp_r3 = fn_800A3CB4(obj, arg0->f98);
        if (temp_r3 != NULL) {
            ((T_fn_8018420C_temp_r3 *)temp_r3)->f4 |= 0x1000;
        }
    }
}

s32 fn_80184268(void *arg0, s32 arg1, s32 arg2) {
    extern const char lbl_803C1FE0[];
    void *fn_800A6B60(void);
    void *fn_800A3CB4(void *, s32);
    s32 fn_800A3B20(void *, s32, s32, s32);
    s32 fn_800A3B68(void *, s32, const char *, s32, s32);
    void *obj;
    s32 temp;
    void *entry;

    obj = fn_800A6B60();
    if (obj != NULL) {
        ((Obj80405078 *)arg0)->f9C = 0;
        temp = fn_800A3B20(obj, arg1, 0, arg2);
        ((Obj80405078 *)arg0)->f9C = temp;
        if (temp != 0) {
            temp = fn_800A3B68(obj, temp, lbl_803C1FE0 + 0x5C, 1, 0);
            ((Obj80405078 *)arg0)->fA0 = temp;
            if (temp != 0) {
                entry = fn_800A3CB4(obj, temp);
                if (entry != NULL) {
                    if (((T_fn_80184268_entry *)entry)->f38 <= 0) {
                        ((T_fn_80184268_entry *)entry)->f38 += 1;
                    }
                    ((T_fn_80184268_entry *)entry)->f4 |= 0x1000;
                    ((Obj80405078 *)arg0)->f64 = 1;
                    return 1;
                }
            }
        }
    }
    return 0;
}

void fn_80184358(void *arg0) {
    void *fn_800A6B60(void);
    void fn_800A3CDC(void *, s32);
    void fn_800A3B60(void *, s32);
    M2C_UNK fn_8037D388(s32, s32, s32);
    s32 fn_80010EB0(void);
    extern s32 lbl_8056FFA0;
    void *obj;
    s32 temp;
    s32 temp2;

    obj = fn_800A6B60();
    temp = ((Obj80405078 *)arg0)->fA0;
    if (temp != 0) {
        fn_800A3CDC(obj, temp);
        ((Obj80405078 *)arg0)->fA0 = 0;
    }
    temp = ((Obj80405078 *)arg0)->f9C;
    if (temp != 0) {
        fn_800A3B60(obj, temp);
        ((Obj80405078 *)arg0)->f9C = 0;
    }
    temp = ((Obj80405078 *)arg0)->f54;
    if (temp != 0) {
        fn_8037D388(lbl_8056FFA0, temp, 0);
        ((Obj80405078 *)arg0)->f54 = 0;
    }
    temp2 = ((Obj80405078 *)arg0)->f50;
    if (temp2 != 0) {
        fn_8037D388(fn_80010EB0(), temp2, 0);
        ((Obj80405078 *)arg0)->f50 = 0;
    }
}

void fn_80184408(Obj80405078 *arg0, u32 arg1) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void fn_80184BB8(Obj80405078 *);
    void *p, *q;
    switch (arg1) {
    case 2:
if (lbl_8056FFBC->f10==2 && lbl_8056FF6C==0)
            lbl_8056FF68->f2A8=1;
        break;
    case 3:
fn_80184BB8(arg0);
        arg0->f48=7;
        break;
    case 6:
lbl_8056FFBC->f18|=2; break;
    case 62:
q=lbl_8056FFBC;
        p=((T_lbl_8056FFBC *)q)->f68;
        if (p && !(((T_lbl_8056FFBC_f68 *)p)->fAC&0x20))
            ((T_lbl_8056FFBC *)q)->f18|=4;
        break;
    case 9:
q=lbl_8056FFBC;
        p=((T_lbl_8056FFBC *)q)->f68;
        if (p && (!(((T_lbl_8056FFBC_f68 *)p)->fAC&0x20) || (((T_lbl_8056FFBC_f68 *)p)->fAC&0x100)))
            ((T_lbl_8056FFBC *)q)->f18|=8;
        break;
    case 68:
lbl_8056FFBC->f18|=0x10; break;
    case 14:
if (lbl_8056FF6C==0) lbl_8056FF68->f2A8=0;
        break;
    case 15:
lbl_8056FFBC->f18|=0x20; break;
    case 83:
lbl_8056FFBC->f18|=0x40; break;
    case 36:
lbl_8056FFBC->f18|=0x80; break;
    case 21:
lbl_8056FFBC->f18|=0x100; break;
    case 81:
lbl_8056FFBC->f18|=0x200; break;
    }
}
typedef struct T_fn_80184590_p {
    u8 pad0[0x64];
    s32 f64;
} T_fn_80184590_p;
void fn_80184590(Obj80405078 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
 void *fn_8000D760(s32);
 void *fn_800C51D0(void *);
 void *fn_8000FBB0(s32);
 void fn_800C7B58(void *,void *,s32,s32);
 s32 fn_80184C40(Obj80405078 *,s32);
 void fn_8019AA9C(void *);
 char *fn_801CD0D8(u32);
 void strncpy(s32,s32,s32);
 char *strcpy(char *,const char *);
 void fn_80184C18(s32,s32,s32,f32);
 extern void (*lbl_8056FE98)(s32,s32,s32,f32);
 extern T_lbl_8056FF68 *lbl_8056FF68;
 extern T_lbl_8056FFBC *lbl_8056FFBC;
 extern T_lbl_8056FFC8 *lbl_8056FFC8;
 void *p;
 void *q;
 if(arg2) arg0->f4|=1; else arg0->f4&=~1;
 p=fn_8000D760(0x84);if(p) p=fn_800C51D0(p);
 arg0->f58=p;
 if(p) {
 fn_8019AA9C(lbl_8056FFC8?lbl_8056FFC8->f6C:0);
 fn_80184C40(arg0,arg4);
 strncpy((s32)((void*)((Obj803ECB00 *)arg0->f58)->f7C)+0xA0,(s32)fn_801CD0D8(lbl_8056FF68->f0),31);
 p=arg0->f58;((T_fn_80184590_p *)p)->f64=10;
 q=((void *)((Obj803ECB00 *)p)->f7C);((Obj803ECB00_f7C *)q)->fD4=10;
 lbl_8056FE98=fn_80184C18;
 fn_800C7B58(arg0->f58,fn_8000FBB0(0),-1,10000);
 fn_800C7B58(arg0->f58,fn_8000FBB0(1),0,10000);
 fn_800C7B58(arg0->f58,fn_8000FBB0(2),1,10000);
 strcpy((char*)lbl_8056FFBC+0x1C,(char*)arg1);
 arg0->f6C=arg3;arg0->f48=3;
 }
}

void fn_8019AA9C(void *);

void fn_801846FC(Obj80405078 *arg0) {
    extern s32 lbl_8056FFA0;
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    Obj803DF4E0V *obj;
    s32 temp;
    s32 temp2;

    if ((u32) (arg0->f48 - 3) <= 1) {
        arg0->f48 = 6;
    }
    obj = (Obj803DF4E0V *)arg0->f58;
    if (obj != NULL) {
        delete obj;
        arg0->f58 = 0;
    }
    temp = arg0->f54;
    if (temp != 0) {
        fn_8037D388(lbl_8056FFA0, temp, 0);
        arg0->f54 = 0;
    }
    obj = (Obj803DF4E0V *)arg0->f70;
    if (obj != NULL) {
        delete obj;
        arg0->f70 = 0;
    }
    obj = (Obj803DF4E0V *)arg0->f74;
    if (obj != NULL) {
        delete obj;
        arg0->f74 = 0;
    }
    temp2 = arg0->f78;
    if (temp2 != 0) {
        fn_8037D388(fn_8036C3A0(), temp2, 0);
        arg0->f78 = 0;
    }
    temp2 = arg0->f7C;
    if (temp2 != 0) {
        fn_8037D388(fn_803738B4(), temp2, 0);
        arg0->f7C = 0;
    }
    fn_8019AA9C(lbl_8056FFC8 != NULL ? lbl_8056FFC8->f6C : NULL);
    arg0->f4 &= ~3;
    ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(5);
}

void fn_80184870(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    void *next;
    void *e;

    e = ((Obj80405078 *)arg0)->f5C;
    while (e != NULL) {
        next = *(void **) e;
        fn_8000D810(e);
        e = next;
    }
    ((Obj80405078 *)arg0)->f5C = NULL;
}

typedef struct T_fn_801848C8_temp_r3_6 {
    void * f0;
} T_fn_801848C8_temp_r3_6;
M2C_UNK fn_801848C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5) {
    void *fn_8000D760(s32);
    void fn_80184B1C(s32, s32, s32);
    void *temp_r3;

    fn_80184B1C(arg0, arg2, arg3);
    temp_r3 = fn_8000D760(0x14);
    if (temp_r3 == NULL) {
        return 0;
    }
    ((T_fn_801848C8_temp_r3_6 *)temp_r3)->f0 = ((S801848C8 *)arg0)->f5C;
    ((T_fn_801848C8_temp_r3 *)temp_r3)->f4 = arg1;
    ((T_fn_801848C8_temp_r3 *)temp_r3)->f8 = arg5;
    ((T_fn_801848C8_temp_r3 *)temp_r3)->fC = arg2;
    ((T_fn_801848C8_temp_r3 *)temp_r3)->f10 = arg3;
    ((S801848C8 *)arg0)->f5C = (void *) temp_r3;
    return 1;
}

s32 fn_80184964(S801848C8 *arg0, s32 arg1, s32 arg2) {
    void *e;

    for (e = arg0->f5C; e != NULL; e = ((T_fn_80184964_e *)e)->f0) {
        if (((T_fn_80184964_e *)e)->fC == arg1 && ((T_fn_80184964_e *)e)->f10 == arg2) {
            return 1;
        }
    }
    return 0;
}

void fn_801849A0(S801849A0 *arg0) {
    S801849A0_f58 *temp_r3;

    temp_r3 = arg0->f58;
    if (temp_r3 != NULL) {
        temp_r3->f4 = (s32) (temp_r3->f4 | 0x80);
    }
}

void fn_801849BC(Obj80405078 *arg0, s32 arg1) {
    void strncpy(s32, s32, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    strncpy((s32) lbl_8056FFBC + 0x1C, arg1, 0x20);
    arg0->f64 = 1;
    arg0->f48 = 1;
}

typedef struct T_fn_80184A00_temp_r3 {
    void * f0;
} T_fn_80184A00_temp_r3;
s32 fn_80184A00(S801848C8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8000D760(s32);
    void *temp_r3;
    void *e;

    for (e = arg0->f60; e != NULL; e = ((T_fn_80184A00_e *)e)->f0) {
        if (((T_fn_80184A00_e *)e)->f4 == arg1 && ((T_fn_80184A00_e *)e)->f8 == arg2) {
            ((T_fn_80184A00_e *)e)->fC = arg3;
            return 1;
        }
    }
    temp_r3 = fn_8000D760(0x10);
    if (temp_r3 == NULL) {
        return 0;
    }
    ((T_fn_80184A00_temp_r3 *)temp_r3)->f0 = arg0->f60;
    arg0->f60 = temp_r3;
    ((T_fn_80184A00_e *)temp_r3)->f4 = arg1;
    ((T_fn_80184A00_e *)temp_r3)->f8 = arg2;
    ((T_fn_80184A00_e *)temp_r3)->fC = arg3;
    return 1;
}

typedef struct T_fn_80184AB8_prev {
    void * f0;
} T_fn_80184AB8_prev;
void fn_80184AB8(S801848C8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000D810(void *);
    void *e;
    void *prev;
    void *next;

    e = arg0->f60;
    prev = NULL;
    while (e != NULL) {
        next = ((T_fn_80184A00_e *)e)->f0;
        if (((T_fn_80184A00_e *)e)->f4 == arg1 && ((T_fn_80184A00_e *)e)->f8 == arg2) {
            if (prev == NULL) {
                arg0->f60 = next;
            } else {
                ((T_fn_80184AB8_prev *)prev)->f0 = next;
            }
            if (e != NULL) {
                fn_8000D810(e);
            }
            return;
        }
        prev = e;
        e = next;
    }
}

void fn_80184B1C(S801848C8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    extern const f32 lbl_805732F4;
    void *e;

    for (e = arg0->f60; e != NULL; e = ((T_fn_80184B1C_e *)e)->f0) {
        if (((T_fn_80184B1C_e *)e)->f4 == arg1 && ((T_fn_80184B1C_e *)e)->f8 == arg2) {
            fn_801A0C20(((T_GetUnk9C_ret *)GetUnk9C())->f50, ((T_fn_80184B1C_e *)e)->fC, 0, 1, -1, lbl_805732F4);
        }
    }
}

void fn_80184BB8(Obj80405078 *arg0) {
    M2C_UNK fn_8000D810(void *);
    void *next;
    void *e;

    e = (void *)arg0->f60;
    while (e != NULL) {
        next = *(void **) e;
        if (e != NULL) {
            fn_8000D810(e);
        }
        e = next;
    }
    arg0->f60 = 0;
}

void fn_80184C18(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    M2C_UNK fn_801848C8(s32, s32, s32, s32, s32, f32);
    extern s32 lbl_8056FF38;
    fn_801848C8(lbl_8056FF38, arg0, arg1, arg2, arg0, arg3);
}

void fn_80184C34(s32 arg0) {
    M2C_UNK fn_8000EC04(M2C_UNK, s32);
    fn_8000EC04(4, arg0);
}

s32 fn_80184C40(Obj80405078 *arg0, s32 arg1) {
 void *fn_8000D760(s32);
 M2C_UNK fn_8000ED4C(char *, ...);
 s32 fn_80010EB0(void);
 s32 fn_800116AC();
 void fn_800C3114(void *, s32, s32, s32);
 s32 fn_8037D1B4(void *, s32, s32, s32);
 s32 fn_8037D2CC(s32, s32, s32);
 extern const char lbl_803C1FE0[];
 extern const s32 lbl_803C1F40[];
 extern T_lbl_8056FF94 *lbl_8056FF94;
 extern s32 lbl_8056FFA0;
 s32 *e;
 void *p;
 if (arg0->f58 == 0) return 0;
 e = (s32 *)((u8 *)((s32 *)lbl_803C1F40) + arg1*0x28);
 if (e[0]) {
  s32 n = 0;
  if (e[0] == 2) n = e[1];
  fn_800C3114((u8 *)arg0->f58+0x18, fn_80010EB0(), n, 0);
 }
 if (e[2]) {
  s32 n = 0;
  if (e[2] == 1) n = lbl_8056FF94->f1C;
  fn_800C3114((u8 *)arg0->f58+0x30, lbl_8056FFA0, n, 0);
 }
 if (e[4]) {
  s32 n = 0;
  if (e[4] == 2) n = e[5];
  arg0->f78 = fn_8037D2CC(fn_8036C3A0(), n, 0);
  if (arg0->f78) {
   p = fn_8000D760(0x24);
   if (p) p = (void *)fn_8037D1B4(p, arg0->f78, n, 0x40);
   arg0->f70 = (s32)p;
   fn_800C3114((u8 *)arg0->f58+0x30, (s32)p, -1, 0);
  } else {
   fn_8000ED4C((char *)lbl_803C1FE0 + 0x61);
   fn_800C3114((u8 *)arg0->f58+0x30, fn_8036C3A0(), n, 0);
  }
 }
 if (e[6]) {
  s32 n = 0;
  if (e[6] == 2) n = e[7];
  arg0->f7C = fn_8037D2CC(fn_803738B4(), n, 0);
  if (arg0->f7C) {
   p = fn_8000D760(0x24);
   if (p) p = (void *)fn_8037D1B4(p, arg0->f7C, n, 0x40);
   arg0->f74 = (s32)p;
   fn_800C3114((u8 *)arg0->f58+0x30, (s32)p, -1, 0);
  } else {
   fn_8000ED4C((char *)lbl_803C1FE0 + 0x9A);
   fn_800C3114((u8 *)arg0->f58+0x30, fn_803738B4(), n, 0);
  }
 }
 if (e[8]) {
  s32 n = 0;
  if (e[8] == 3) n = -1;
  fn_800C3114((u8 *)arg0->f58+0x30, fn_800116AC(), n, 1);
 }
 return 1;
}

void fn_80184E94(void *arg0, T_fn_80184E94_arg1 *arg1) {
 u32 a,b,c,d,e,f,g,h,i,j,k,l,m;
 u32 x=arg1->f8;
 u32 *p=(u32*)((u8*)arg1+(__rlwimi((x>>8)&0xFF00,x,8,24,31)|__rlwimi((x<<8)&0xFF0000,x,24,0,7)));
 u32 *q;
 s32 n;
a=p[0]; p[0]=__lwbrx(&a,0);
b=p[1]; p[1]=__lwbrx(&b,0);
c=p[2]; p[2]=__lwbrx(&c,0);
d=p[3]; p[3]=__lwbrx(&d,0);
e=p[4]; p[4]=__lwbrx(&e,0);
f=p[5]; p[5]=__lwbrx(&f,0);
g=p[6]; p[6]=__lwbrx(&g,0);
h=p[7]; p[7]=__lwbrx(&h,0);
q=(u32*)((u8*)p+p[4]);
 for(n=0;n<(s32)p[5];n++,q+=4) {
 i=q[1];q[1]=__lwbrx(&i,0);
 j=q[2];q[2]=__lwbrx(&j,0);
 k=q[3];q[3]=__lwbrx(&k,0);
 l=q[0];q[0]=__lwbrx(&l,0);
 }
 q=(u32*)((u8*)p+p[2]);
 for(n=0;n<(s32)p[3];n++,q++) {m=*q;*q=__lwbrx(&m,0);}
}

M2C_UNK fn_80185004(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

void fn_8018506C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80185004(s32, s32);
    fn_80185004(arg0 - 0x34, arg1);
}

void fn_80185074(s32 arg0, u32 arg1) {
    void fn_80184408(Obj80405078 *, u32);
    fn_80184408((Obj80405078 *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8037D0E8(void *, M2C_UNK);

M2C_UNK fn_8000D810(void *);

static void fn_80197728(Obj80405078 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void fn_8019EEBC(void *arg0);

extern const char lbl_803C2BB0[];

M2C_UNK fn_8000ED4C(char *, ...);

s32 fn_8037D2CC(s32,s32,s32);

char * fn_801CD0D8(u32 arg0);

/* data (moved from auto_data/data_80405078.c) */
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

void *lbl_80405078[20] = {
    0, 0, &fn_80185004, &fn_80183BF4,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80183F94,
    &fn_803ABC74, &fn_80183FB8, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80183A30, 0, 0,
    &fn_8018506C, &fn_8019A3D0, &fn_80185074, &fn_80184408
};

/* data (moved from auto_data/sdata2_805732F0.c) */
extern const f32 lbl_805732F0 = 1.0f;
extern const f32 lbl_805732F4 = 0.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
extern const s32 lbl_803C1F40[40] = { 2, 1048576, 1, -1, 2, 2097152, 2, 1048576, 3, -1, 2, 1048576, 1, -1, 2, 1048576, 2, 2097152, 3, -1, 2, 1048576, 1, -1, 2, 1048576, 2, 524288, 3, -1, 2, 1048576, 1, -1, 2, 2097152, 2, 524288, 3, -1 };
extern const char lbl_803C1FE0[216] = "[SLG][Event] Initialized.\000[Error][SLG][Event] Fail in initialization.\000[SLG][Event] Release.\000main\000[SLG][Event] Cannot allocate HyObj large memory for abr.\000[SLG][Event] Cannot allocate HyTex large memory for abr.";

s32 lbl_8056FF38 = 0;

} /* extern "C" */

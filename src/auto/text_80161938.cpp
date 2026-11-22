/* Functions from 0x80161938 to 0x80163DF0, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80403330.h"
#include "cls/S801C0370.h"
#include "cls/S8019C7D0.h"
#include "cpp/Sub34.hpp"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* S_GetResource2816_80161938: first parameter of GetResource2816 */
#define S_GetResource2816_80161938_MEMBERS \
    u8 p0[0x194]; \
    void *f194; \
    u8 p198[0x10]; \
    s32 f1A8; \
    u32 f1AC; \
    s32 f1B0; \
    s32 f1B4; \
    u32 f1B8; \
    u8 p1BC[0x8]; \
    u32 f1C4;
typedef struct S_GetResource2816_80161938 { S_GetResource2816_80161938_MEMBERS } S_GetResource2816_80161938;
/* Obj80403380: vtable lbl_80403380 (auto/text_80161938.c); ctor/dtor fn_80161948; alloc size 0x204/0x370 */
#define Obj80403380_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x4]; \
    u32 f18; \
    u8 p1C[0x18]; \
    void *f34; \
    u8 p38[0x14]; \
    s32 f4C; \
    u8 p50[0x144]; \
    s32 f194; \
    void *f198; \
    void *f19C; \
    u8 p1A0[0x4]; \
    void *f1A4; \
    void * *f1A8; \
    s32 f1AC; \
    u8 *f1B0; \
    u8 *f1B4; \
    s32 f1B8; \
    f32 f1BC; \
    f32 f1C0; \
    s32 f1C4; \
    u32 f1C8; \
    s32 f1CC; \
    s32 f1D0; \
    s32 f1D4; \
    s32 f1D8; \
    s32 f1DC; \
    s32 f1E0; \
    s32 f1E4; \
    s32 f1E8; \
    s32 f1EC; \
    s32 f1F0; \
    s32 f1F4; \
    s32 f1F8; \
    s32 f1FC; \
    f32 f200;
typedef struct Obj80403380 { Obj80403380_MEMBERS } Obj80403380;
#include "cls/Obj803E50C8.h"
#include "cls/Obj80401408.h"
#include "cls/S801A67E0.h"
#include "cls/S801C8D28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct Obj80403380_f1FC Obj80403380_f1FC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80161948_manager T_fn_80161948_manager;
typedef struct T_fn_80161E40_p T_fn_80161E40_p;
typedef struct T_fn_80161E40_entry T_fn_80161E40_entry;
typedef struct T_fn_801625E8_obj T_fn_801625E8_obj;
typedef struct T_fn_8016281C_mgr T_fn_8016281C_mgr;
typedef struct T_fn_8016281C_ent T_fn_8016281C_ent;
typedef struct T_fn_8016281C_gs T_fn_8016281C_gs;
typedef struct T_fn_80162FC8_obj T_fn_80162FC8_obj;
typedef struct T_fn_80162FC8_obj_f34 T_fn_80162FC8_obj_f34;
typedef struct T_fn_80162FC8_list T_fn_80162FC8_list;
typedef struct T_fn_80162FC8_b T_fn_80162FC8_b;
typedef struct T_fn_80162FC8_c T_fn_80162FC8_c;
typedef struct T_fn_801635C0_e T_fn_801635C0_e;
typedef struct T_fn_801635C0_base T_fn_801635C0_base;
typedef struct T_80161938_20 T_80161938_20;
typedef struct T_80161938_21 T_80161938_21;
typedef struct T_80161938_22 T_80161938_22;
typedef struct T_80161938_23 T_80161938_23;
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x238]; \
    s32 f248;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x20]; \
    u8 *f20; \
    u8 p24[0x2C]; \
    struct T_lbl_8056FFBC *f50; \
    u8 p54[0x14]; \
    void *f68; \
    u8 p6C[0x28]; \
    s32 f94; \
    u8 p98[0x18C]; \
    u32 f224; \
    u8 p228[0x954]; \
    u32 fB7C; \
    u8 *fB80;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define Obj80403380_f1FC_MEMBERS \
    u8 p0[0x1C0]; \
    u32 f1C0;
struct Obj80403380_f1FC { Obj80403380_f1FC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80161948_manager_MEMBERS \
    u8 p0[0x1C0]; \
    u32 f1C0;
struct T_fn_80161948_manager { T_fn_80161948_manager_MEMBERS };
#define T_fn_80161E40_p_MEMBERS \
    u8 p0[0x44]; \
    void **f44; \
    s32 f48; \
    s32 *f4C; \
    u32 f50; \
    u8 p54[0x10]; \
    s32 f64;
struct T_fn_80161E40_p { T_fn_80161E40_p_MEMBERS };
#define T_fn_80161E40_entry_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    s32 *f48;
struct T_fn_80161E40_entry { T_fn_80161E40_entry_MEMBERS };
#define T_fn_801625E8_obj_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_801625E8_obj { T_fn_801625E8_obj_MEMBERS };
#define T_fn_8016281C_mgr_MEMBERS \
    u8 p0[0x1C0]; \
    u32 f1C0;
struct T_fn_8016281C_mgr { T_fn_8016281C_mgr_MEMBERS };
#define T_fn_8016281C_ent_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x3C]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC;
struct T_fn_8016281C_ent { T_fn_8016281C_ent_MEMBERS };
#define T_fn_8016281C_gs_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    s32 fC;
struct T_fn_8016281C_gs { T_fn_8016281C_gs_MEMBERS };
#define T_fn_80162FC8_obj_MEMBERS \
    u8 p0[0x34]; \
    struct T_fn_80162FC8_obj_f34 *f34;
struct T_fn_80162FC8_obj { T_fn_80162FC8_obj_MEMBERS };
#define T_fn_80162FC8_obj_f34_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_80162FC8_obj_f34 { T_fn_80162FC8_obj_f34_MEMBERS };
#define T_fn_80162FC8_list_MEMBERS \
    u8 p0[0x1C0]; \
    u32 f1C0;
struct T_fn_80162FC8_list { T_fn_80162FC8_list_MEMBERS };
#define T_fn_80162FC8_b_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_80162FC8_b { T_fn_80162FC8_b_MEMBERS };
#define T_fn_80162FC8_c_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_80162FC8_c { T_fn_80162FC8_c_MEMBERS };
#define T_fn_801635C0_e_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 *f8;
struct T_fn_801635C0_e { T_fn_801635C0_e_MEMBERS };
#define T_fn_801635C0_base_MEMBERS \
    u8 p0[0x1C0]; \
    u32 f1C0;
struct T_fn_801635C0_base { T_fn_801635C0_base_MEMBERS };
#define T_80161938_20_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x18]; \
    struct Obj803E50A0 *f34; \
    u8 p38[0xC]; \
    s32 f44;
struct T_80161938_20 { T_80161938_20_MEMBERS };
#define T_80161938_21_MEMBERS \
    u8 p0[0x34]; \
    struct T_fn_80162FC8_c *f34;
struct T_80161938_21 { T_80161938_21_MEMBERS };
#define T_80161938_22_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x18]; \
    struct Obj803E50A0 *f34; \
    u8 p38[0x10]; \
    s32 f48;
struct T_80161938_22 { T_80161938_22_MEMBERS };
#define T_80161938_23_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x18]; \
    struct Obj803E50A0 *f34;
struct T_80161938_23 { T_80161938_23_MEMBERS };
typedef struct { s32 v; } W80162FC8; static inline W80162FC8 Zero80162FC8(void) { W80162FC8 w; w.v = 0; return w; }

extern void *lbl_8056FFC8;

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;

static inline s32 GetResource2816(S_GetResource2816_80161938 *obj, u32 n) {
    s32 *a;
    void *l;
    l = obj->f194;
    a = ((T_fn_80161E40_p *)l)->f4C;
    if (a == 0 || n >= ((T_fn_80161E40_p *)l)->f50) return 0;
    return a[n];
}
extern void *lbl_8056FF68;
extern void *lbl_8056FFBC;

static inline void *FindStageEntry2816(void) {
    T_lbl_8056FFBC *t;
    s32 key;
    u32 i;
    key = ((T_lbl_8056FF68 *)lbl_8056FF68)->fC;
    t = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    for (i = 0; i < t->fB7C; i++) {
        u8 *e = t->fB80;
        if (key == *(s32 *)(e + i * 16)) return e + i * 16;
    }
    return 0;
}

s32 fn_8019F8C0(void *);

extern void *lbl_8056FF40;
s32 fn_80188764();

static inline s32 PadHeld61E40(u32 mask) {
    if (lbl_8056FF40 == 0 || fn_80188764() == 0) return 0;
    return (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & mask) != 0;
}

M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8000D82C(s32);
struct DelBase4 { u8 pad[4]; };

M2C_UNK fn_8000ED4C(const char *, ...);

M2C_UNK fn_8000ECA8(const char *, ...);

M2C_UNK fn_8019C7D0(void *, s32, s32);

struct VMotion4 : DelBase4 {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void set(s32, s32);
};

M2C_UNK fn_8039E2A8(void *, void *, void *);

void fn_80186400(void *, f32, f32);
void fn_801C3994(void *, f32, f32);

extern void *lbl_8056FF88;

void fn_80161938(s32 arg0, s32 arg1) {
    M2C_UNK fn_8015FBE0(s32, s32);
    fn_8015FBE0(arg0 - 0x34, arg1);
}

void fn_80161940(s32 arg0, u32 arg1) {
    M2C_UNK fn_80160178(s32, u32);
    fn_80160178(arg0 - 0x34, arg1);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void *fn_80161948(Obj80403380 *arg0) {
 void fn_8014B41C(void*);M2C_UNK fn_8037EEDC(s32,s32,s32);
 void *fn_8001787C(s32);void *fn_80147DFC(void*,void*,void*);
 void fn_8014BD4C(void*);void fn_80186400(void*,f32,f32);void fn_801C3994(void*,f32,f32);
 void fn_801CBF44(void*);s32 fn_801CC6C0(s32);s32 fn_801CC724(s32);
 extern void *lbl_80403380[];extern const char lbl_803C0790[];
 extern const f32 lbl_80573120; extern const f32 lbl_80573124;
 extern void *lbl_8056FF68;
 void *entry; s32 id,off; u32 count,i; s32 type,zero; void *obj,*p,*mgr;
 fn_8014B41C(arg0);
 zero=0;
 arg0->f10=((u8 *)lbl_80403380);
 arg0->f34=((u8 *)lbl_80403380)+0x38;
 arg0->f0=0x54534153;
 arg0->f200=lbl_80573120;
 arg0->f1A8= (void **)(zero);arg0->f1B0= (u8 *)(zero);arg0->f1B4= (u8 *)(zero);
 fn_8037EEDC((s32)arg0+0x198,0,0x10);
 arg0->f1B8=zero;
 arg0->f1BC=lbl_80573120;arg0->f1C0=lbl_80573120;
 type=((T_lbl_8056FF68 *)lbl_8056FF68)->f8;
 arg0->f1C8=type;arg0->f1CC=type;arg0->f1C4=zero;
 fn_8037EEDC((s32)arg0+0x1D4,0,0x28);
 arg0->f1FC=zero;
 count=((T_lbl_8056FFBC *)lbl_8056FFBC)->f224;
 for(i=0,off=0;i<count;off+=4,i++) {
 void *manager=(u8*)lbl_8056FFBC+0x64;
 if(i>=((T_fn_80161948_manager *)manager)->f1C0)entry=0;
 else entry=M2C_FIELD((u8*)manager+off,void**,0x34);
 if(entry && (!(((S801A67E0 *)entry)->fAC&1) || (((S801A67E0 *)entry)->f54&0x800))) {
 id=((S801A67E0 *)entry)->f94;type=fn_801CC724(id);
 if(type==0||type==1||type==3||type==4||type==6) {
 if(fn_801CC6C0(id)) {
 ((S801A67E0 *)entry)->f1E8=((S801A67E0 *)entry)->fB0;
 ((S801A67E0 *)entry)->f1E4=((S801A67E0 *)entry)->f1C8;
 }
 fn_801CBF44(entry);
 }
 }
 }
 obj=fn_8001787C(0x1A4);
 if(obj) {p=arg0;if(arg0)p=(void*)((s32)arg0+0x34);obj=fn_80147DFC(obj,arg0,p);}
 arg0->f1FC= (s32)(obj);
 if(obj) {
 fn_8014BD4C(arg0);
 mgr=lbl_8056FF88;p=mgr?M2C_FIELD(mgr,void**,0x80):0;
 if(p)fn_80186400(mgr?M2C_FIELD(lbl_8056FF88,void**,0x80):0,lbl_80573120,lbl_80573124);
 mgr=lbl_8056FF88;p=mgr?M2C_FIELD(mgr,void**,0x88):0;
 if(p)fn_801C3994(mgr?M2C_FIELD(lbl_8056FF88,void**,0x88):0,lbl_80573120,lbl_80573124);
 fn_8000ECA8(((char *)lbl_803C0790));return arg0;
 }
 arg0->f4|=0x40000000;
 fn_8000ED4C(((char *)lbl_803C0790)+0x22);
 return arg0;
}
#pragma opt_common_subs reset

void *fn_80161BC0(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_80162DF4(void*);
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80161C18(Obj80403380 *arg0) {
 void fn_80186400(void*,f32,f32); void fn_801C3994(void*,f32,f32); void fn_8019CE94(void*,f32,f32);
 void fn_801CBFB4(void*); s32 fn_801CC724(s32); s32 fn_801CC6C0(s32);
 extern const f32 lbl_80573120; extern const f32 lbl_80573128; extern const f32 lbl_8057312C;
 extern const char lbl_803C0790[];
 void *p; void *entry; s32 offset; u32 n,i; void *mgr,*mgr2; s32 sub80,sub88; s32 id,type;
 mgr=lbl_8056FF88;sub80=mgr?M2C_FIELD(mgr,s32*,0x80):0;
 if(sub80) fn_80186400(mgr?((S8019C7D0 *)lbl_8056FF88)->f80:0,lbl_80573128,lbl_8057312C);
 mgr2=lbl_8056FF88;sub88=mgr2?M2C_FIELD(mgr2,s32*,0x88):0;
 if(sub88) fn_801C3994(mgr2?((S8019C7D0 *)lbl_8056FF88)->f88:0,lbl_80573128,lbl_8057312C);
 if(lbl_8056FF88)fn_8019CE94(lbl_8056FF88,lbl_80573128,lbl_80573120);
 p=((void *)arg0->f1FC);
 if(p){
 ((Obj803DFE00V*)p)->m800074F8();
 arg0->f1FC= 0;
 }
 fn_80162DF4(arg0);
 if(((u32)arg0->f1CC)!=arg0->f1C8)
 fn_8019C7D0(lbl_8056FF88,arg0->f1CC,0);
 n=((T_lbl_8056FFBC *)lbl_8056FFBC)->f224;
 for(i=0,offset=0;i<n;offset+=4,i++){
 p=(u8*)lbl_8056FFBC+0x64;
 if(i>=((Obj80403380_f1FC *)p)->f1C0)entry=0;
 else entry=M2C_FIELD((u8*)p+offset,void**,0x34);
 if(entry && (!(((S801A67E0 *)entry)->fAC&1)||(((S801A67E0 *)entry)->f54&0x800))){
 id=((S801A67E0 *)entry)->f94;type=fn_801CC724(id);
 if(type==0||type==1||type==3||type==4||type==6){
 if(fn_801CC6C0(id)){
 ((S801A67E0 *)entry)->f1C8=((S801A67E0 *)entry)->f1E4;
 ((S801A67E0 *)entry)->fB0=((S801A67E0 *)entry)->f1E8;
 }
 ((S801A67E0 *)entry)->fB4&=~4;
 fn_801CBFB4(entry);
 }
 if(id==0x4E21 && arg0->f1C8==3) ((S801A67E0 *)entry)->fB4&=~4;
 }}
 fn_8000ECA8(((char *)lbl_803C0790)+0x56);
 arg0->f18|=0x80000000;
}

#pragma push
#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */
#pragma opt_common_subs off
void fn_80161E40(Obj80403380 *arg0){
void fn_803ABC60(void*);
s32 fn_801661D0(s32);
s32 fn_80166244(s32);
s32 fn_8016281C(void*);
void fn_8016233C(Obj80403380 *);
void fn_801625E8(Obj80403380 *);
void fn_801635C0(Obj80403380 *,s32,s32);
s32 fn_80168D1C(void*);
void fn_80184268(void*,s32,s32);
void fn_8019CE94(void*,f32,f32);
extern void *lbl_8056FF88;
extern const f32 lbl_80573120; extern const f32 lbl_80573124; extern const f32 lbl_80573128;
fn_803ABC60(arg0);
if(arg0->f4&0x40000000)return;
{s32 state=arg0->f4C;
switch (state) {
case 0:
if(fn_801661D0(1)){
void *a,*b,*mgr;
arg0->f200=lbl_80573120;
arg0->f194=fn_80166244(1);
if(((s32)arg0->f4)&1){
*(volatile u32*)((u8*)arg0+4)&=~1;
arg0->f4C=2;
}else arg0->f4C=1;
mgr=lbl_8056FF88;
a=mgr?M2C_FIELD(lbl_8056FF88,void**,0x98):0;
b=mgr?M2C_FIELD(lbl_8056FF88,void**,0x7c):0;
fn_80184268(a,fn_80168D1C(b),0);
}return;
case 2:
if(!fn_8016281C(arg0))goto failed;
((Sub34V*)((u8*)arg0+0x34))->m8019A3D0(0x57);
fn_8016233C(arg0);
{
void *p=((void *)arg0->f194);
void **list=((T_fn_80161E40_p *)p)->f44;
void *entry;
if(!list || !((T_fn_80161E40_p *)p)->f48)entry=0;
else entry=*list;
if(entry){
s32 *data=((T_fn_80161E40_entry *)entry)->f48;
s32 value;
if(!data || !((T_fn_80161E40_entry *)entry)->f44)value=0;
else value=*data;
((T_lbl_8056FFBC *)lbl_8056FFBC)->f94=value;
}
}
fn_8019CE94(lbl_8056FF88,lbl_80573120,lbl_80573120);
fn_8019CE94(lbl_8056FF88,lbl_80573128,lbl_80573124);
arg0->f200=lbl_80573120;
arg0->f4C++;
case 3:
if(arg0->f200<lbl_80573124)return;
arg0->f4C++;
case 4:
if(!(arg0->f4&2)){
void *p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x98):0;
if(((T_fn_80161E40_p *)p)->f64==0)arg0->f4|=2;
}
if((arg0->f4&2) && PadHeld61E40(0x300030)){
arg0->f4C=5;return;
}
if(PadHeld61E40(4)){fn_801635C0(arg0,-1,0);return;}
if(PadHeld61E40(8)){fn_801635C0(arg0,1,0);}
return;
case 5:
fn_801625E8(arg0);
fn_8019CE94(lbl_8056FF88,lbl_80573120,lbl_80573124);
arg0->f200=lbl_80573120;
arg0->f4C++;
case 6:
if(arg0->f200<lbl_80573124)return;
((T_lbl_8056FFBC *)lbl_8056FFBC)->f94=0;
((Sub34V*)((u8*)arg0+0x34))->m8019A3D0(0x5b);
arg0->f4C++;
return;
failed:
arg0->f4|=0x40000000;
}
}
}
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
#pragma pop

void fn_801621D8(Obj80403380 *arg0) {
#pragma global_optimizer reset
    void fn_80162FC8(void *);
    M2C_UNK fn_803ABC68(void *);
    s32 temp_r4;

    temp_r4 = arg0->f4C;
    if (((u32) (temp_r4 - 3) <= 1U) || (temp_r4 == 6)) {
        fn_80162FC8(arg0);
    }
    fn_803ABC68(arg0);
}

void fn_80162228(void *arg0) {
    void fn_8014B6A0(void *);
    fn_8014B6A0(arg0);
}

void fn_8016222C(void *arg0) {
    M2C_UNK fn_8014B7F0(void *);
    fn_8014B7F0(arg0);
}

void fn_80162230(Obj80403380 *arg0) {
    M2C_UNK fn_803ABC78();
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80573120;
    extern const f32 lbl_80573128;
    u32 masked;
    f32 step;
    f32 v;

    masked = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000;
    step = masked == 0x0ED00000 ? lbl_80573120 : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
    arg0->f200 += step;
    if (arg0->f1C0 > lbl_80573120) {
        masked = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_80573120 : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        v = arg0->f1C0 * step + arg0->f1BC;
        arg0->f1BC = v;
        if (v > lbl_80573128) {
            arg0->f1BC = lbl_80573128;
            arg0->f1C0 = lbl_80573120;
        }
    } else if (arg0->f1C0 < lbl_80573120) {
        masked = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_80573120 : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        v = arg0->f1C0 * step + arg0->f1BC;
        arg0->f1BC = v;
        if (v < lbl_80573120) {
            arg0->f1BC = lbl_80573120;
            arg0->f1C0 = lbl_80573120;
        }
    }
    fn_803ABC78();
}

void fn_80162314(Obj80403380 *arg0) {
    if ((s32) arg0->f4C == 0) {
        arg0->f4 = (s32) (((s32)arg0->f4) | 1);
        return;
    }
    arg0->f4C = 2;
}

void fn_8016233C(Obj80403380 *arg0)
{
  s32 fn_8001B480(void *, s32, s32, s32);
  s32 fn_80148040(s32);
  void fn_801635C0(Obj80403380 *, s32, s32);
  extern const f32 lbl_80573130;
  s32 n;
  void *model;
  fn_80148040(arg0->f1FC);
  ((Obj80401408 *)arg0->f198)->f18 &= 0xF10F7FFF;
  ((Obj80401408 *)arg0->f198)->f44 = 0;
  ((T_80161938_20 *)arg0->f19C)->f18 &= 0xF10F7FFF;
  ((T_80161938_20 *)arg0->f19C)->f44 = 2;
  model = ((T_80161938_20 *)arg0->f19C)->f34;
  n = 0;
  if (arg0->f1D4 != 0) {
    ((VMotion4 *)model)->set(0xB, 1);
    fn_8001B480(model, 0xB, 0, 0);
    n = 1;
  }
  if (arg0->f1D8 != 0) {
    ((VMotion4 *)model)->set(0xC, 1);
    fn_8001B480(model, 0xC, 0, n * 2);
    n++;
  }
  if (arg0->f1DC != 0) {
    ((VMotion4 *)model)->set(0xD, 1);
    fn_8001B480(model, 0xD, 0, n * 2);
    n++;
  }
  if (arg0->f1E0 != 0) {
    ((VMotion4 *)model)->set(0xE, 1);
    fn_8001B480(model, 0xE, 0, n * 2);
    n++;
  }
  if (arg0->f1E4 != 0) {
    ((VMotion4 *)model)->set(0xF, 1);
    fn_8001B480(model, 0xF, 0, n * 2);
  }
  if (arg0->f1E8 != 0) ((VMotion4 *)model)->set(0x10, 1);
  if (arg0->f1EC != 0) ((VMotion4 *)model)->set(0x11, 1);
  if (arg0->f1F0 != 0) ((VMotion4 *)model)->set(0x15, 1);
  if (arg0->f1F4 != 0) ((VMotion4 *)model)->set(0x16, 1);
  if (arg0->f1F8 != 0) ((VMotion4 *)model)->set(0x17, 1);
  fn_801635C0(arg0, 0, 1);
  arg0->f1BC = arg0->f1C0 = lbl_80573130;
}

void fn_801625E8(Obj80403380 *arg0) {
    s32 fn_8001B480(void *, s32, s32, s32);
    M2C_UNK fn_801480E8(s32, f32);
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    extern void *lbl_8056FF88;
    extern const f32 lbl_80573120; extern const f32 lbl_80573128; extern const f32 lbl_80573134;
    void *handle;
    void *obj;
    s32 i;

    fn_8001B480(((void *)((Obj80401408 *)arg0->f198)->f34), 0, 0, 1);
    handle = ((T_80161938_20 *)arg0->f19C)->f34;
    fn_8001B480(handle, 0, 0, 1);
    fn_8001B480(handle, 1, 0, 1);
    i = 0;
    if (arg0->f1D4 != 0) {
        fn_8001B480(handle, 0xB, 0, 1);
        i = 1;
    }
    if (arg0->f1D8 != 0) {
        fn_8001B480(handle, 0xC, 0, i * 2 + 1);
        i += 1;
    }
    if (arg0->f1DC != 0) {
        fn_8001B480(handle, 0xD, 0, i * 2 + 1);
        i += 1;
    }
    if (arg0->f1E0 != 0) {
        fn_8001B480(handle, 0xE, 0, i * 2 + 1);
        i += 1;
    }
    if (arg0->f1E4 != 0) {
        fn_8001B480(handle, 0xF, 0, i * 2 + 1);
    }
    if (arg0->f1E8 != 0) {
        fn_8001B480(handle, 0x10, 0, 1);
    }
    if (arg0->f1EC != 0) {
        fn_8001B480(handle, 0x11, 0, 1);
    }
    if (arg0->f1F0 != 0) {
        fn_8001B480(handle, 0x15, 0, 1);
    }
    if (arg0->f1F4 != 0) {
        fn_8001B480(handle, 0x16, 0, 1);
    }
    if (arg0->f1F8 != 0) {
        fn_8001B480(handle, 0x17, 0, 1);
    }
    arg0->f1C0 = lbl_80573134;
    arg0->f1BC = lbl_80573128 + lbl_80573134;
    fn_801480E8(arg0->f1FC, lbl_80573134);
    obj = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : 0;
    fn_801A0C20(((T_fn_801625E8_obj *)obj)->f48, 3, 0, 1, -1, lbl_80573120);
}

s32 fn_8016281C(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_8014796C(void *, void *);
    M2C_UNK fn_80147AE4(void *, s32, s32, s32);
    s32 fn_8001ED38(s32);
    s32 fn_8001ED08(s32, u32);
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    s32 fn_801CC084(s32);
    s32 fn_801CC724(s32);
    s32 fn_801CC804(s32);
    s32 fn_8019F8C0(void *);
    extern const u32 lbl_803C0780[];
    s32 res0;
    s32 i;
    s32 res;
    void *p;
    void *ent;
    void *mgr;
    s32 id;
    u32 n;
    u32 *list;
    u32 key;
    s32 flag;
    s32 state;
    u8 *found;
    u8 *e2;
    u32 i2;
    s32 key2;
    void *t2;
    u32 o2;
    void *gs;
    u32 cur;

    res = GetResource2816((S_GetResource2816_80161938 *)arg0, 0);
    {
        u8 *q;
        u32 *ids;
        for (q = (u8 *)arg0, ids = ((u32 *)lbl_803C0780), i = 0; i < 4; i++, q += 4, ids++) {
            p = fn_8001787C(0x4C);
            if (p != 0) {
                p = fn_8014796C(p, arg0);
            }
            M2C_FIELD(q, void **, 0x198) = p;
            if (p == 0) goto fail;
            fn_80147AE4(p, res, *ids, 0);
        }
    }
    res = GetResource2816((S_GetResource2816_80161938 *)arg0, 1);
    ((Obj80403380 *)arg0)->f1AC = fn_8001ED38(res);
    if (((Obj80403380 *)arg0)->f1AC != 0) {
        s32 koff;
        u32 k;
        ((S_GetResource2816_80161938 *)arg0)->f1A8 = fn_8000D7B8(((Obj80403380 *)arg0)->f1AC << 2);
        if (((S_GetResource2816_80161938 *)arg0)->f1A8 == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
        fn_8037EEDC(((S_GetResource2816_80161938 *)arg0)->f1A8, 0, ((Obj80403380 *)arg0)->f1AC << 2);
        for (k = 0, koff = 0; k < ((S_GetResource2816_80161938 *)arg0)->f1AC; koff += 4, k++) {
            if (fn_8001ED08(res, k)) {
                p = fn_8001787C(0x4C);
                if (p != 0) {
                    p = fn_8014796C(p, arg0);
                }
                *(void **)(((u8 *)((S_GetResource2816_80161938 *)arg0)->f1A8) + koff) = p;
                if (*(void **)(((u8 *)((S_GetResource2816_80161938 *)arg0)->f1A8) + koff) == 0) goto fail;
                fn_80147AE4(*(void **)(((u8 *)((S_GetResource2816_80161938 *)arg0)->f1A8) + koff), res, k, 0);
            }
        }
    }
    res0 = GetResource2816((S_GetResource2816_80161938 *)arg0, 0);
    ((Obj80403380 *)arg0)->f1B8 = ((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f224);
    ((S_GetResource2816_80161938 *)arg0)->f1B0 = fn_8000D7B8(((Obj80403380 *)arg0)->f1B8 << 2);
    if (((S_GetResource2816_80161938 *)arg0)->f1B0 == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    fn_8037EEDC(((S_GetResource2816_80161938 *)arg0)->f1B0, 0, ((Obj80403380 *)arg0)->f1B8 << 2);
    ((S_GetResource2816_80161938 *)arg0)->f1B4 = fn_8000D7B8(((Obj80403380 *)arg0)->f1B8 << 2);
    if (((S_GetResource2816_80161938 *)arg0)->f1B4 == 0) goto fail;
    fn_8037EEDC(((S_GetResource2816_80161938 *)arg0)->f1B4, 0, ((Obj80403380 *)arg0)->f1B8 << 2);
    {
        s32 off;
        u32 j;
        s32 kind;
    for (j = 0, off = 0; j < ((S_GetResource2816_80161938 *)arg0)->f1B8; off += 4, j++) {
        mgr = (u8 *)lbl_8056FFBC + 0x64;
        if (j >= ((T_fn_8016281C_mgr *)mgr)->f1C0) {
            ent = 0;
        } else {
            ent = M2C_FIELD((u8 *)mgr + off, void **, 0x34);
        }
        if (ent == 0) continue;
        if ((((T_fn_8016281C_ent *)ent)->fAC & 1) && !(((T_fn_8016281C_ent *)ent)->f54 & 0x800)) continue;
        id = ((T_fn_8016281C_ent *)ent)->f94;
        kind = -1;
        switch (fn_801CC084(id)) {
        case 0:
            if (!(((T_fn_8016281C_ent *)ent)->fAC & 0x100)) {
                kind = ((T_fn_8016281C_ent *)ent)->f94 + 2;
                ((Obj80403380 *)arg0)->f1D4 = 1;
            }
            break;
        case 1:
        case 2:
            ((Obj80403380 *)arg0)->f1D8 = 1;
            kind = 10;
            break;
        case 3:
        case 7:
            if (fn_801CC724(id) == 5) {
                ((Obj80403380 *)arg0)->f1D8 = 1;
                kind = 10;
            } else {
                ((Obj80403380 *)arg0)->f1E0 = 1;
                kind = 11;
            }
            break;
        case 4:
            if (((T_fn_8016281C_ent *)ent)->f94 != 10025) {
                ((Obj80403380 *)arg0)->f1DC = 1;
                kind = 12;
            }
            break;
        case 5:
            if (id == 20044) {
                kind = 12;
            } else if (id == 20003 || (u32)(id - 20032) <= 7) {
                kind = 13;
            }
            break;
        }
        if (fn_801CC804(id)) {
            p = fn_8001787C(0x4C);
            if (p != 0) {
                p = fn_8014796C(p, arg0);
            }
            *(void **)(((Obj80403380 *)arg0)->f1B4 + off) = p;
            if (*(void **)(((Obj80403380 *)arg0)->f1B4 + off) != 0) {
                fn_80147AE4(*(void **)(((Obj80403380 *)arg0)->f1B4 + off), GetResource2816((S_GetResource2816_80161938 *)arg0, 0), 14, 0);
            }
            ((Obj80403380 *)arg0)->f1E8 = 1;
        } else if (id == 20003) {
            p = fn_8001787C(0x4C);
            if (p != 0) {
                p = fn_8014796C(p, arg0);
            }
            *(void **)(((Obj80403380 *)arg0)->f1B4 + off) = p;
            if (*(void **)(((Obj80403380 *)arg0)->f1B4 + off) != 0) {
                fn_80147AE4(*(void **)(((Obj80403380 *)arg0)->f1B4 + off), GetResource2816((S_GetResource2816_80161938 *)arg0, 0), 14, 0);
            }
            ((Obj80403380 *)arg0)->f1EC = 1;
        }
        if (kind >= 0) {
            p = fn_8001787C(0x4C);
            if (p != 0) {
                p = fn_8014796C(p, arg0);
            }
            *(void **)(((Obj80403380 *)arg0)->f1B0 + off) = p;
            if (*(void **)(((Obj80403380 *)arg0)->f1B0 + off) != 0) {
                fn_80147AE4(*(void **)(((Obj80403380 *)arg0)->f1B0 + off), res0, kind, 0);
            }
        }
    }
    }
    {
        found = (u8 *)FindStageEntry2816();
        if (found) n = ((T_fn_801635C0_e *)found)->f4; else n = 0;
        if (n >= 2) {
            state = fn_8019F8C0((u8 *)arg0 + 0x34);
            flag = 1;
            if (state == 4 && ((T_lbl_8056FF68 *)lbl_8056FF68)->f248 == 0) {
                flag = 0;
            }
            if (flag) {
                ((Obj80403380 *)arg0)->f1F0 = 1;
                ((Obj80403380 *)arg0)->f1F4 = 1;
                ((Obj80403380 *)arg0)->f1F8 = 1;
            }
        }
        gs = *(void * const *)&lbl_8056FF68;
        key2 = ((T_fn_8016281C_gs *)gs)->fC;
        t2 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
        for (i2 = 0, o2 = 0; i2 < ((T_lbl_8056FFBC *)t2)->fB7C; o2 += 16, i2++) {
            e2 = ((T_lbl_8056FFBC *)t2)->fB80;
            if (key2 == *(s32 *)(e2 + o2)) { found = e2 + i2 * 16; goto got2; }
        }
        found = 0;
got2:
        list = found ? ((T_fn_801635C0_e *)found)->f8 : 0;
        key = ((T_fn_8016281C_gs *)gs)->f8;
        for (((S_GetResource2816_80161938 *)arg0)->f1C4 = 0; (cur = ((S_GetResource2816_80161938 *)arg0)->f1C4) < n; ((S_GetResource2816_80161938 *)arg0)->f1C4++) {
            if (key == list[cur]) break;
        }
    }
    ((Obj80403380 *)arg0)->f1C8 = list[cur];
    return 1;
fail:
    return 0;
}

s32 fn_80162DF4(void *arg0) {
if(((Obj80403380 *)arg0)->f1B0) {
for(u32 i=0;i<((u32)((Obj80403380 *)arg0)->f1B8);++i) {
Obj803DFE00V *p=((Obj803DFE00V **)((Obj80403380 *)arg0)->f1B0)[i];
if(p) {p->m800074F8(); ((Obj803DFE00V **)((Obj80403380 *)arg0)->f1B0)[i]=0;}
}
if(((Obj80403380 *)arg0)->f1B0) {fn_8000D82C((s32)((Obj80403380 *)arg0)->f1B0); ((Obj80403380 *)arg0)->f1B0=0;}
}
if(((Obj80403380 *)arg0)->f1B4) {
for(u32 i=0;i<((u32)((Obj80403380 *)arg0)->f1B8);++i) {
Obj803DFE00V *p=((Obj803DFE00V **)((Obj80403380 *)arg0)->f1B4)[i];
if(p) {p->m800074F8(); ((Obj803DFE00V **)((Obj80403380 *)arg0)->f1B4)[i]=0;}
}
if(((Obj80403380 *)arg0)->f1B4) {fn_8000D82C((s32)((Obj80403380 *)arg0)->f1B4); ((Obj80403380 *)arg0)->f1B4=0;}
}
((Obj80403380 *)arg0)->f1B8=0;
if(((Obj80403380 *)arg0)->f1A8) {
for(u32 i=0;i<((u32)((Obj80403380 *)arg0)->f1AC);++i) {
Obj803DFE00V *p=((Obj803DFE00V **)((Obj80403380 *)arg0)->f1A8)[i];
if(p) {p->m800074F8(); ((Obj80403380 *)arg0)->f1A8[i]=0;}
}
if(((Obj80403380 *)arg0)->f1A8) {fn_8000D82C((s32)((Obj80403380 *)arg0)->f1A8); ((Obj80403380 *)arg0)->f1A8=0;}
}
((Obj80403380 *)arg0)->f1AC=0;
for(s32 i=0;i<4;++i) { Obj803DFE00V *p=((Obj803DFE00V *)((Obj80403380 *)arg0)->f198); if(p) {p->m800074F8(); ((Obj80403380 *)arg0)->f198=0;} arg0=(u8*)arg0+4; }
return 1;
}
void *fn_8000FBB0(s32);
s32 fn_801C113C(void *);
M2C_UNK fn_801C8F18(void *);
s32 fn_801CC084(s32);
s32 fn_801CC6C0(s32);
s32 fn_801CC724(s32);
void fn_8039E270(void *, s32);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E338(void *, void *, void *);
M2C_UNK fn_8039E3D0(void *, void *, void *);
M2C_UNK fn_8039E544(void *, void *);
M2C_UNK fn_803A0ED0(void *, void *, void *, f32);
void fn_803A11D0(void *, void *, void *);
void fn_803A1100(void *, void *);
void fn_803A12B0(void *, void *, f32);
M2C_UNK fn_803A1240(void *, void *, void *);

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_propagation off
#pragma opt_strength_reduction off
typedef struct QuatA040Words { u32 w[sizeof(QuatA040) / 4]; } QuatA040Words; /* QuatA040 as words: C++ would copy it member by member */
void fn_80162FC8(void *arg0) {
extern QuatA040 lbl_803C4968;
extern QuatA040 lbl_803C4958;
extern const f32 lbl_80573138; extern const f32 lbl_8057313C; extern const f32 lbl_80573140; extern const f32 lbl_80573144; extern const f32 lbl_80573148;
f32 mtx148[12], mtx118[12], mtxE8[12];
QuatA040 rot, cC8, vB8, cA8, c98, c88, t78, t68, v58, v48, t38, t28, v18, v8;
struct {f32 value;} factor;
u32 z18, z48;
s32 type;
u8 *entry;
void *data;
void *obj;
void *cam;
u32 count;
void *actor;
s32 model;
u8 *mp;
s32 idx;
BOOL ok;
QuatA040 *a;
QuatA040 *b;
QuatA040 *c;
u32 i;
void *self;
s32 off;
u32 one;
u32 z8;
s32 tt;
self = 0; if (!Zero80162FC8().v) self = arg0; /* hack: opaque constant keeps the frontend from folding this; no natural form found */
{f32 inputScale=((Obj80403380 *)self)->f1BC; f32 gain=lbl_8057313C; factor.value=inputScale*gain+lbl_80573138;
fn_803A0ED0(&rot, &lbl_803C4968, &lbl_803C4958, inputScale);}
data = lbl_8056FFBC;
idx = ((s32)((Obj80403380 *)self)->f1C8);
data = ((T_lbl_8056FFBC *)data)->f50;
if (data) entry = ((T_lbl_8056FFBC *)data)->f20 + idx * 0x17C; else entry = 0;
fn_803A11D0(&t78, entry + 0x4C, entry + 0x5C); *(QuatA040Words *)&c98 = *(QuatA040Words *)&t78;
fn_803A12B0(&t68, &c98, lbl_80573140); *(QuatA040Words *)&cC8 = *(QuatA040Words *)&t68;
fn_8039E28C(mtx148);
if (((Obj80403380 *)self)->f1D0 != 0) fn_8039E544(mtx148, &cC8);
*(u32 *)&v58.x = 0; *(u32 *)&v58.y = 0; *(u32 *)&v58.z = 0; *(u32 *)&v58.w = 0;
v58.x = factor.value; v58.y = factor.value; v58.z = factor.value;
fn_8039E3D0(mtx148, mtx148, &v58);
if (((Obj80403380 *)self)->f1A8 != 0) {
    obj = ((Obj80403380 *)self)->f1A8[((Obj80403380 *)self)->f1C4];
    if (obj != 0) {
        a = ((QuatA040 *)((T_fn_80162FC8_obj *)obj)->f34);
        fn_8039E270(&a[1], (s32)mtx148);
        ((T_fn_80162FC8_obj_f34 *)a)->f90 = 1;
        a = (QuatA040 *)((u8 *)a + 0x94);
        { f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; a->w = w; a->x = x; a->y = y; a->z = z; }
    }
}
cam = M2C_FIELD(fn_8000FBB0(1), void **, 0x24);
count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f224;
i = 1; if (!Zero80162FC8().v) i = 0; z18 = i; z48 = i; z8 = i; /* hack: opaque constant keeps the frontend from folding this; no natural form found */
for (off = 0, one = 1; i < count; i++, off += 4) {
    if (*(void **)(((Obj80403380 *)self)->f1B0 + off) == 0) continue;
    {
        u8 *list = (u8 *)lbl_8056FFBC + 0x64;
        if (i >= ((T_fn_80162FC8_list *)list)->f1C0) actor = 0; else actor = M2C_FIELD(list + off, void **, 0x34);
    }
    if (actor == 0) continue;
    model = ((S801C8D28 *)actor)->f94;
    tt = fn_801CC724(model); type = 0; if (!Zero80162FC8().v) type = tt; /* hack: opaque constant keeps the frontend from folding this; no natural form found */
    if ((((S801C8D28 *)actor)->fAC & 1) && !(((S801C8D28 *)actor)->f54 & 0x800)) continue;
    if (((Obj80403380 *)self)->f1C8 != ((S801C8D28 *)actor)->f454 && tt != 1 && tt != 6) continue;
    b = M2C_FIELD(*(void **)(((Obj80403380 *)self)->f1B0 + off), QuatA040 **, 0x34);
    if (b == 0) continue;
    obj = *(void **)(((Obj80403380 *)self)->f1B4 + off);
    if (obj != 0) c = ((QuatA040 *)((T_fn_80162FC8_obj *)obj)->f34); else c = 0;
    if (fn_801CC6C0(model) != 0) {
        switch (type) {
        case 0:
            goto common62FC8;
        case 1:
            if (((Obj80403380 *)self)->f1C8 == 3) {
                ((S801C8D28 *)actor)->fA4 |= 0x02000000;
                ((S801C8D28 *)actor)->fB0 |= 0x40;
                break;
            }
            goto common62FC8;
        case 3:
        case 4:
        case 6:
        common62FC8:
            ((S801C8D28 *)actor)->fA4 |= 0x02000000;
            ((S801C8D28 *)actor)->fB0 |= 0x40;
            fn_8039E28C(mtxE8);
            fn_8039E544(mtxE8, &cC8);
            fn_801C8D28(actor);
            fn_8039E2A8((u8 *)actor + 0x150, mtxE8, (u8 *)actor + 0x150);
            *(u32 *)&v48.x = z48; *(u32 *)&v48.y = z48; *(u32 *)&v48.z = z48; *(u32 *)&v48.w = z48;
            v48.x = factor.value; v48.y = factor.value; v48.z = factor.value;
            mp = (u8 *)actor + 0x150; fn_8039E3D0(mp, mp, &v48);
            fn_801C8F18(actor);
            break;
        }
    }
    ok = fn_801CC084(((S801C8D28 *)actor)->f94) == 3;
    if (!ok) goto normal_transform;
    ok = fn_801C113C(actor) == 1;
    if (ok) {
        QuatA040 *src;
        fn_801C8D28(actor);
        src = (QuatA040 *)((u8 *)actor + 0x29C);
        vB8.x = src->x; vB8.y = src->y; vB8.z = src->z; vB8.w = src->w;
        fn_803A1240(&t38, (u8 *)cam + 0xC0, &vB8); *(QuatA040Words *)&cA8 = *(QuatA040Words *)&t38;
        fn_803A1100(&cA8, &cA8);
        fn_803A12B0(&t28, &cA8, ((S801C8D28 *)actor)->f264); *(QuatA040Words *)&c88 = *(QuatA040Words *)&t28;
        vB8.x += c88.x; vB8.y += c88.y; vB8.z += c88.z;
        fn_8039E28C(mtx118);
        fn_8039E544(mtx118, &vB8);
    } else {
normal_transform:
        fn_8039E270(mtx118, (s32)mtx148);
        if (((Obj80403380 *)self)->f1D0 == 0) {
            f32 y,x,z;
 y=lbl_80573144 + ((S801C8D28 *)actor)->fC0;
 z=((S801C8D28 *)actor)->fC4;
 x=((S801C8D28 *)actor)->fBC;
            *(u32 *)&v18.x = z18; *(u32 *)&v18.y = z18; *(u32 *)&v18.z = z18; *(u32 *)&v18.w = z18;
            v18.x = x;
            v18.y = y;
            v18.z = z;
            fn_8039E338(mtx118, mtx118, &v18);
        } else {
            fn_801C8D28(actor);
            fn_8039E338(mtx118, mtx118, (u8 *)actor + 0x4AC);
        }
    }
    fn_8039E270(&b[1], (s32)mtx118);
    ((T_fn_80162FC8_b *)b)->f90 = one;
    {
        QuatA040 *d = (QuatA040 *)((u8 *)b + 0x94);
        f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; d->w = w; d->x = x; d->y = y; d->z = z;
    }
    if (c != 0) {
        ok = fn_801C113C(actor) == 0;
        if (ok) {
            *(u32 *)&v8.x = z8; *(u32 *)&v8.y = z8; *(u32 *)&v8.z = z8; *(u32 *)&v8.w = z8;
            v8.y = lbl_80573148;
            fn_8039E338(mtx118, mtx118, &v8);
        }
        fn_8039E270(&c[1], (s32)mtx118);
        ((T_fn_80162FC8_c *)c)->f90 = one;
        {
            QuatA040 *d = (QuatA040 *)((u8 *)c + 0x94);
            f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; d->w = w; d->x = x; d->y = y; d->z = z;
        }
    }
    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f68 == actor) {
        c = ((QuatA040 *)((T_80161938_21 *)((Obj80403380 *)self)->f1A4)->f34);
        if (c != 0) {
            QuatA040 *d;
            fn_8039E270(&c[1], (s32)mtx118);
            d = (QuatA040 *)((u8 *)c + 0x94);
            ((T_fn_80162FC8_c *)c)->f90 = one;
            { f32 w, z, y, x; z = rot.z; y = rot.y; x = rot.x; w = rot.w; d->w = w; d->x = x; d->y = y; d->z = z; }
        }
    }
}
}
#pragma pop

s32 fn_8001B480(void *, s32, s32, s32);
M2C_UNK fn_8001AE30(void *);
M2C_UNK fn_801C0370(void *);
M2C_UNK fn_801480E4(s32, s32);

void fn_801635C0(Obj80403380 *self, s32 arg1, s32 arg2) {
    extern void *lbl_8056FF88;
    s32 mode;
    void *model;
    void *e;
    void *p;
    s32 id;
    void *m;
    u32 n;
    void *base;
    void *u;
    struct { void *p; } m1s;
    void *m2;
    s32 old;
    void *m3;
    u32 i;
    s32 k;
    u32 idx;
    BOOL ok;
    u32 n2;

    old = self->f1C4;
    mode = fn_8019F8C0((void *)((s32)self + 0x34));
    if (mode == 4 && ((T_lbl_8056FF68 *)lbl_8056FF68)->f248 == 0) {
        arg1 = 0;
    }
    model = ((T_80161938_20 *)self->f19C)->f34;
    if (arg1 < 0) {
        if (model != 0 && self->f1F0 != 0) fn_8001B480(model, 0x15, 0, 2);
        if (model != 0 && self->f1F8 != 0) fn_8001B480(model, 0x17, 0, 2);
        if (self->f1C4 == 0) {
            e = FindStageEntry2816();
            self->f1C4 = (e != 0 ? ((s32)((T_fn_801635C0_e *)e)->f4) : 0) - 1;
        } else {
            self->f1C4 = self->f1C4 - 1;
        }
    } else if (arg1 > 0) {
        if (model != 0 && self->f1F4 != 0) fn_8001B480(model, 0x16, 0, 2);
        if (model != 0 && self->f1F8 != 0) fn_8001B480(model, 0x17, 0, 2);
        e = FindStageEntry2816();
        if ((u32)(self->f1C4 + 1) >= (e != 0 ? ((T_fn_801635C0_e *)e)->f4 : 0)) {
            self->f1C4 = 0;
        } else {
            self->f1C4 = self->f1C4 + 1;
        }
    }
    if ((u32)old != ((u32)self->f1C4) || arg2 != 0) {
    e = FindStageEntry2816();
    self->f1C8 = (e != 0 ? ((T_fn_801635C0_e *)e)->f8 : (u32 *)0)[((u32)self->f1C4)];
    if (self->f1C8 != ((u32)((T_lbl_8056FF68 *)lbl_8056FF68)->f8)) {
        fn_8019C7D0(lbl_8056FF88, ((s32)self->f1C8), 0);
    }
    p = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    idx = self->f1C8;
    self->f1D0 = *(p != 0 ? (s32 *)(((T_lbl_8056FFBC *)p)->f20 + idx * 0x17C) : (s32 *)0);
    if (self->f1A8 != 0 && self->f1A8[old] != 0) {
        ((T_80161938_22 *)self->f1A8[old])->f18 |= 0x0EF08000;
    }
    if (self->f1A8 != 0 && self->f1A8[((u32)self->f1C4)] != 0) {
        ((T_80161938_22 *)self->f1A8[((u32)self->f1C4)])->f18 &= 0xF10F7FFF;
        m = ((T_80161938_22 *)self->f1A8[((u32)self->f1C4)])->f34;
        if (m != 0) fn_8001AE30(m);
        if (self->f1D0 == 0) {
            ((T_80161938_22 *)self->f1A8[((u32)self->f1C4)])->f48 = 3000;
        } else {
            ((T_80161938_22 *)self->f1A8[((u32)self->f1C4)])->f48 = 7000;
        }
        if (mode == 0x12 && self->f1C8 == 3) {
            n = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f224;
            for (i = 0; i < n; i++) {
                base = (u8 *)lbl_8056FFBC + 0x64;
                u = i >= ((T_fn_801635C0_base *)base)->f1C0 ? 0 : M2C_FIELD((u8 *)base + i * 4, void **, 0x34);
                if (u == 0) continue;
                ok = fn_801CC084(((S801C0370 *)u)->f94) == 0;
                if (ok && self->f1C8 == ((S801C0370 *)u)->f454) {
                    ((VMotion4 *)m)->set(((S801C0370 *)u)->f94 - 1, 1);
                }
            }
        }
    }
    if (self->f1A4 != 0) {
        ((T_80161938_23 *)self->f1A4)->f18 |= 0x0EF08000;
    }
    n2 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f224;
    for (arg2 = 0; (u32)arg2 < n2; arg2++) {
        base = (u8 *)lbl_8056FFBC + 0x64;
        u = (u32)arg2 >= ((T_fn_801635C0_base *)base)->f1C0 ? 0 : M2C_FIELD((u8 *)base + arg2 * 4, void **, 0x34);
        if (u == 0) continue;
        if (*(void **)(self->f1B0 + arg2 * 4) == 0) continue;
        m1s.p = M2C_FIELD(*(void **)(self->f1B0 + arg2 * 4), void **, 0x34);
        id = ((S801C0370 *)u)->f94;
        if (m1s.p == 0) continue;
        if (*(void **)(self->f1B4 + arg2 * 4) != 0) m2 = M2C_FIELD(*(void **)(self->f1B4 + arg2 * 4), void **, 0x34); else m2 = 0;
        if ((!(((S801C0370 *)u)->fAC & 1) || (((S801C0370 *)u)->f54 & 0x800)) &&
            (self->f1C8 == ((S801C0370 *)u)->f454 || (k = fn_801CC724(id)) == 1 || k == 6)) {
            M2C_FIELD(*(void **)(self->f1B0 + arg2 * 4), u32 *, 0x18) &= 0xF10F7FFF;
            fn_8001AE30(m1s.p);
            if (*(void **)(self->f1B4 + arg2 * 4) != 0) {
                M2C_FIELD(*(void **)(self->f1B4 + arg2 * 4), u32 *, 0x18) &= 0xF10F7FFF;
                if (m2 != 0) fn_8001AE30(m2);
            }
            if (self->f1D0 == 0) {
                fn_8001B480(m1s.p, 0, 0, 0);
                if (m2 != 0) fn_8001B480(m2, 0, 0, 0);
            } else {
                fn_8001B480(m1s.p, 0, 0, 1);
                if (m2 != 0) fn_8001B480(m2, 0, 0, 1);
            }
            if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f68 == u) {
                ((T_80161938_23 *)self->f1A4)->f18 &= 0xF10F7FFF;
                m3 = ((T_80161938_23 *)self->f1A4)->f34;
                if (m3 != 0) {
                    fn_8001AE30(m3);
                    if (self->f1D0 == 0) {
                        fn_8001B480(m3, 0, 0, 0);
                    } else {
                        fn_8001B480(m3, 0, 0, 1);
                    }
                }
            }
            k = fn_801CC724(id);
            if (k == 0 || k == 1 || k == 3 || k == 4 || k == 6) {
                ((S801C0370 *)u)->fB4 |= 4;
                if (fn_801CC6C0(id) != 0) {
                    fn_801C0370(u);
                    ((S801C0370 *)u)->fB0 |= 0x04000000;
                }
            }
            if (id == 0x4E21 && self->f1C8 == 3) {
                ((S801C0370 *)u)->fB4 |= 4;
            }
            if ((((S801C0370 *)u)->fAC & 1) || (!(((S801C0370 *)u)->f54 & 0x2000) && id != 0x4E23)) {
                M2C_FIELD(*(void **)(self->f1B0 + arg2 * 4), u32 *, 0x18) |= 0x0EF08000;
                if (*(void **)(self->f1B4 + arg2 * 4) != 0) {
                    M2C_FIELD(*(void **)(self->f1B4 + arg2 * 4), u32 *, 0x18) |= 0x0EF08000;
                }
            }
        } else {
            M2C_FIELD(*(void **)(self->f1B0 + arg2 * 4), u32 *, 0x18) |= 0x0EF08000;
            if (*(void **)(self->f1B4 + arg2 * 4) != 0) {
                M2C_FIELD(*(void **)(self->f1B4 + arg2 * 4), u32 *, 0x18) |= 0x0EF08000;
            }
            ((S801C0370 *)u)->fB4 &= ~4;
        }
    }
    fn_801480E4(self->f1FC, self->f1C8);
    switch (self->f1D0) {
    case 0:
        ((Sub34V *)((u8 *)self + 0x34))->m8019A3D0(0x58);
        break;
    case 1:
        ((Sub34V *)((u8 *)self + 0x34))->m8019A3D0(0x59);
        break;
    case 2:
        ((Sub34V *)((u8 *)self + 0x34))->m8019A3D0(0x5A);
        break;
    }
    }
}

void fn_80163DE8(s32 self, s32 arg1) {
    void *fn_80161BC0(void *, s32);
    fn_80161BC0((void *) (self - 0x34), arg1);
}

s32 fn_801661D0(s32 self);

s32 fn_80166244(s32 self);

void *fn_8001787C(s32);
void *fn_8014796C(void *, void *);
M2C_UNK fn_80147AE4(void *, s32, s32, s32);

s32 fn_80168D1C(void *self);

/* data (moved from auto_data/data_80403330.c) */
extern void fn_803ABC64();
extern void fn_8014B5B4();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8019A3D0();
extern void fn_800F0240();
void *lbl_80403380[20] = {
    0, 0, &fn_80161BC0, &fn_80161E40,
    &fn_803ABC64, &fn_801621D8, &fn_8014B5B4, &fn_80162228,
    &fn_8016222C, &fn_80162230, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80161C18, 0, 0,
    &fn_80163DE8, &fn_8019A3D0, &fn_800F0240, 0
};

/* data (moved from auto_data/sdata2_80573120.c) */
extern const f32 lbl_80573120 = 0.0f;
extern const f32 lbl_80573124 = 10.0f;
extern const f32 lbl_80573128 = 1.0f;
extern const f32 lbl_8057312C = 5.0f;
extern const f32 lbl_80573130 = 0.1f;
extern const f32 lbl_80573134 = -0.1f;
extern const f32 lbl_80573138 = 0.8f;
extern const f32 lbl_8057313C = 0.19999999f;
extern const f32 lbl_80573140 = -0.5f;
extern const f32 lbl_80573144 = 23.0f;
extern const f32 lbl_80573148 = -22.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
extern const u32 lbl_803C0780[4] = { 0, 1, 2, 0xF };
extern const char lbl_803C0790[120] = "[SLG][ArmsSituation] Initialized.\000[Error][SLG][ArmsSituation] Fail in initialization.\000[SLG][ArmsSituation] Release.";

} /* extern "C" */

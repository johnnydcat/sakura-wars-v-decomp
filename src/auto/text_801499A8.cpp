/* Functions from 0x801499A8 to 0x8014B318, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj804018F0.h"
#include "cls/Obj80401BA0.h"
#include "cls/Obj803EC450.h"
#include "cls/S801A67E0.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T8014A344_p: object behind fn_8014A344:p (inferred from its accesses, s51) */
#define T8014A344_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x7C]; \
    s32 f90;
typedef struct T8014A344_p { T8014A344_p_MEMBERS } T8014A344_p;
/* T8014AAD4_arg0: object behind fn_8014AAD4:arg0, fn_8014AEB8:arg0, fn_8014B0F8:arg0 (inferred from its accesses, s51) */
#define T8014AAD4_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x50]; \
    u8 *f58; \
    u8 p5C[0x4]; \
    void **f60;
typedef struct T8014AAD4_arg0 { T8014AAD4_arg0_MEMBERS } T8014AAD4_arg0;
/* Tgroup_find_w_id: object behind fn_8014A114:p, fn_8014A114:state, fn_8014A244:temp_r3, fn_8014A2C4:result (+23 more) (inferred from its accesses, s51) */
#define Tgroup_find_w_id_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x30]; \
    struct Tgroup_find_w_id_f80 *f80; \
    s32 f84; \
    u8 p88[0x1C]; \
    u32 fA4; \
    u8 pA8[0x14]; \
    void *fBC; \
    u8 pC0[0x4]; \
    s32 fC4; \
    u8 pC8[0xAB4]; \
    u32 fB7C; \
    void *fB80;
typedef struct Tgroup_find_w_id { Tgroup_find_w_id_MEMBERS } Tgroup_find_w_id;
/* S_actor_ready_801499A8: first parameter of actor_ready */
#define S_actor_ready_801499A8_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
typedef struct S_actor_ready_801499A8 { S_actor_ready_801499A8_MEMBERS } S_actor_ready_801499A8;
/* S80149E6C: first parameter of fn_80149E6C */
#define S80149E6C_MEMBERS \
    u8 p0[0x58]; \
    void * *f58; \
    s32 f5C;
typedef struct S80149E6C { S80149E6C_MEMBERS } S80149E6C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Tgroup_find_w_id_f80 Tgroup_find_w_id_f80;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj80401BA0_f194 Obj80401BA0_f194;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_group_find_n_w_mgr T_group_find_n_w_mgr;
typedef struct T_801499A8_10 T_801499A8_10;
typedef struct T_801499A8_11 T_801499A8_11;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x44]; \
    struct Tgroup_find_w_id *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    s32 f68; \
    u8 p6C[0x18]; \
    s32 f84; \
    u8 p88[0x8]; \
    s32 f90;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80; \
    u8 p84[0x4]; \
    struct Tgroup_find_w_id *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Tgroup_find_w_id_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    s32 f50;
struct Tgroup_find_w_id_f80 { Tgroup_find_w_id_f80_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    s32 fC; \
    u8 p10[0x238]; \
    s32 f248;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj80401BA0_f194_MEMBERS \
    u8 p0[0x454]; \
    s32 f454;
struct Obj80401BA0_f194 { Obj80401BA0_f194_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x60]; \
    void *f60;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_group_find_n_w_mgr_MEMBERS \
    u8 p0[0xB80]; \
    void *fB80;
struct T_group_find_n_w_mgr { T_group_find_n_w_mgr_MEMBERS };
#define T_801499A8_10_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_801499A8_10 { T_801499A8_10_MEMBERS };
#define T_801499A8_11_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4;
struct T_801499A8_11 { T_801499A8_11_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_group_find_n_w_mgr_2 T_group_find_n_w_mgr_2;
#define T_group_find_n_w_mgr_2_MEMBERS \
    u8 p0[0xB80]; \
    void *fB80;
struct T_group_find_n_w_mgr_2 { T_group_find_n_w_mgr_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_group_find_n_w_mgr_3 T_group_find_n_w_mgr_3;
#define T_group_find_n_w_mgr_3_MEMBERS \
    u8 p0[0xB80]; \
    void *fB80;
struct T_group_find_n_w_mgr_3 { T_group_find_n_w_mgr_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_group_find_n_w_mgr_4 T_group_find_n_w_mgr_4;
#define T_group_find_n_w_mgr_4_MEMBERS \
    u8 p0[0xB80]; \
    void *fB80;
struct T_group_find_n_w_mgr_4 { T_group_find_n_w_mgr_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_group_find_n_w_mgr_5 T_group_find_n_w_mgr_5;
#define T_group_find_n_w_mgr_5_MEMBERS \
    u8 p0[0xB80]; \
    void *fB80;
struct T_group_find_n_w_mgr_5 { T_group_find_n_w_mgr_5_MEMBERS };
extern void *lbl_80401BA0[];
extern void fn_8014B3A8();
extern void fn_8014B3B0();
extern void fn_8014B5B4();
extern void fn_8019A3D0();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_8056FFC8;

void fn_8014AEB8(void*,s32);
s32 fn_8014B0F8(void*,u32);
M2C_UNK fn_80165394(void*,s32,s32,s32,f32,f32);
void fn_80165224(void*);
u32 fn_801CC49C(void**,s32*);
void fn_80164F2C(void*,void*,s32);
void fn_801685E8(void*,void*,s32);
void fn_80165234(void*,void*);
struct Actor801499A8 { /* the entries of Obj80401BA0::f60 (class not identified): only slot 3 is called */
 u8 pad[0x10];
 virtual void v0();
 virtual void v1();
 virtual void v2();
 virtual s32 v3(s32);
};
extern void *lbl_8056FF40;
s32 fn_801CC084(s32);
extern void *lbl_8056FF88;
extern void *lbl_8056FFBC;

void *fn_8014B2C0(void *arg0, s32 arg1);
extern s32 lbl_80401940[];
s32 lbl_80401940[0x1E] = { 0x0, 0x1, 0x0, 0x3, 0x2, 0x4, 0x1, 0x13, 0x0, 0x0, 0x7, 0x8, 0x5, 0x8, 0x7, 0x9, 0x6, 0xFFFFFFFF, 0x0, 0x0, 0xE, 0xF, 0xFFFFFFFF, 0xA, 0xFFFFFFFF, 0xB, 0xFFFFFFFF, 0x14, 0x0, 0x0 };
static inline s32 actor_manager_busy(void) {
 s32 busy=0;
 if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f4||((T_lbl_8056FFBC *)lbl_8056FFBC)->f8) busy=1;
 return busy;
}

static inline void *current_actor(void) {
    if (lbl_8056FF88) return ((T_lbl_8056FF88 *)lbl_8056FF88)->f88;
    return 0;
}
static inline s32 actor_in_mode(Tgroup_find_w_id *actor) {
    void *p = actor->f80;
    s32 result;
    if (!p) return 0;
    result = 0;
    if ((u32)(((Tgroup_find_w_id_f80 *)p)->f4C - 5) <= 10) result = 1;
    return result;
}
static inline s32 actor_ready(S_actor_ready_801499A8 *actor) {
    return fn_801CC084(actor->f94) == 0;
}
s32 fn_80188764(void);

typedef struct GroupEntry { s32 id; u32 count; u32 *list; s32 unkC; } GroupEntry;
typedef struct V_group_find_w_mgr {
    u8 p0[0xB80];
    GroupEntry * fB80;
} V_group_find_w_mgr;
static inline GroupEntry *group_find_w(u32 i, void *mgr, s32 id) {
 for(i=0;i<((Tgroup_find_w_id *)mgr)->fB7C;i++) {
  if(id==((V_group_find_w_mgr *)mgr)->fB80[i].id) return &((V_group_find_w_mgr *)mgr)->fB80[i];
 }
 return (GroupEntry *) NULL;
}
typedef struct V_group_find_n_w_mgr {
    u8 p0[0xB80];
    GroupEntry * fB80;
} V_group_find_n_w_mgr;
static inline GroupEntry *group_find_n_w(void *mgr, s32 id, u32 count) {
 u32 i;
 for(i=0;i<count;i++) {
  if(id==((V_group_find_n_w_mgr *)mgr)->fB80[i].id) return &((V_group_find_n_w_mgr *)mgr)->fB80[i];
 }
 return (GroupEntry *) NULL;
}
typedef struct V_group_find_mgr {
    u8 p0[0xB80];
    GroupEntry * fB80;
} V_group_find_mgr;
static inline GroupEntry *group_find(Tgroup_find_w_id *mgr, s32 id) {
    u32 i;
    for (i = 0; i < mgr->fB7C; i++) {
        if (id == ((V_group_find_mgr *)mgr)->fB80[i].id) {
            return &((V_group_find_mgr *)mgr)->fB80[i];
        }
    }
    return (GroupEntry *) NULL;
}
typedef struct V_group_find_n_mgr {
    u8 p0[0xB80];
    GroupEntry * fB80;
} V_group_find_n_mgr;
static inline GroupEntry *group_find_n(void *mgr, s32 id, u32 count) {
    u32 i;
    for (i = 0; i < count; i++) {
        if (id == ((V_group_find_n_mgr *)mgr)->fB80[i].id)
            return &((V_group_find_n_mgr *)mgr)->fB80[i];
    }
    return (GroupEntry *) NULL;
}

static inline s32 group_index_value(u32 value, void *mgr, u32 groups, s32 id) {
 u32 i;
 u32 *list;
 GroupEntry *e;
 struct {void *p;} manager;
 struct {u32 value;} length;
 manager.p=mgr;
 e=group_find_n_w(manager.p,id,groups);
 if(e) length.value=e->count; else length.value=0;
 e=group_find_n_w(manager.p,id,groups);
 if(e) list=e->list; else list=(unsigned long *)NULL;
 for(i=0;i<length.value;list++,i++) { if(value==*list) return i; }
 return -1;
}
static inline u32 group_count(void *mgr, s32 id) {
    GroupEntry *e = group_find((Tgroup_find_w_id *)mgr, id);
    if (e != NULL) return e->count;
    return 0;
}
typedef struct V_group_count_w_mgr {
    u8 p0[0xB80];
    GroupEntry * fB80;
} V_group_count_w_mgr;
static inline u32 group_count_w(u32 i, void *mgr, s32 id) {
    GroupEntry *e;
    for (i = 0; i < ((Tgroup_find_w_id *)mgr)->fB7C; i++) {
        if (id == ((V_group_count_w_mgr *)mgr)->fB80[i].id) {
            e = &((V_group_count_w_mgr *)mgr)->fB80[i];
            goto found;
        }
    }
    e = (GroupEntry *)NULL;
    found:
    if (e != NULL) return e->count;
    return 0;
}
static inline void *actor_items(void *arg0, s32 slot) {
    return ((T8014AAD4_arg0 *)arg0)->f60[slot];
}

void fn_801499A8(s32 arg0) {
    M2C_UNK fn_80147E80(s32);
    fn_80147E80(arg0 - 0x34);
}

void fn_801499B0(s32 arg0) {
    M2C_UNK fn_8014801C(s32);
    fn_8014801C(arg0 - 0x34);
}

void *fn_801499B8(Obj80401BA0 *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8014B41C();

    fn_8014B41C();
    arg0->f10 = ((u8 *)lbl_80401BA0);
    arg0->f34 = ((u8 *)lbl_80401BA0) + 0x38;
    arg0->f0 = 0x56414153;
    arg0->f4C = 0;
    arg0->f194 = 0;
    arg0->f198 = (-1.0f);
    arg0->f188 = arg0->f188 | 2;
    arg0->f160 = 0xFA;
    arg0->f168 = arg0->f168 | 0x1000;
    fn_8000ECA8("[SLG][SlgArmsAreaView] Initialized.");
    return arg0;
}

void fn_80149A4C(Obj80401BA0 *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);

    fn_8000ECA8("[SLG][SlgArmsAreaView] Released.", "[SLG][SlgArmsAreaView] Initialized.");
    arg0->f18 = arg0->f18 | 0x80000000;
}

void fn_80149A94(Obj80401BA0 *arg0) {
 M2C_UNK fn_8014A344(void *,s32);
 void fn_8014A30C(Obj80401BA0 *);
 s32 fn_80188764(void);
 s32 st, v;
 if((arg0->f4&0x40000000) || arg0->f4C==0) return;
 st=arg0->f4C;
 if((u32)(st-2)<=1) goto first;
 if(st<5) goto done;
 if(st<=6) goto second;
 goto done;
 first:
 if(!lbl_8056FF40 || !fn_80188764()) v=0;
 else {v=(((T_lbl_8056FF40 *)lbl_8056FF40)->f80&0x20800ULL)!=0;}
 if(v) {arg0->f4C=4;arg0->f4&=~1;}
 goto done;
 second:
 if(!lbl_8056FF40 || !fn_80188764()) v=0;
 else {v=(((T_lbl_8056FF40 *)lbl_8056FF40)->f80&0x20800ULL)!=0;}
 if(v && fn_8014A344(arg0,0)) {arg0->f4|=1;fn_8014A30C(arg0);}
 done:;
}
void fn_80149BC0(Obj80401BA0 *arg0) {
 s32 fn_8014A344(void*,s32); void fn_8014A4C4(Obj80401BA0 *); void fn_8014A8C8(Obj80401BA0 *); void fn_8014ADEC(Obj80401BA0 *); void fn_8014B02C(Obj80401BA0 *,s32); s32 fn_8014BFF0(void*); void fn_803ABC68(void*);
 f32 delta; s32 busy;
 if((arg0->f4&0x40000000) || arg0->f4C==0) return;
 if(arg0->f198>=0.0f) {
 if((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000) delta=0.0f; else delta=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
 arg0->f198-=delta;
 if(arg0->f198<=0.0f) {
 arg0->f198=(-1.0f);
 if(fn_8014A344(arg0,0) && ((T_lbl_8056FFBC *)lbl_8056FFBC)->f84==0) arg0->f4C=1;
 else {
 busy=actor_manager_busy();
 if(busy) {arg0->f4C=1; arg0->f4|=8;}
 }
 }
 }
 if(arg0->f4C==6) return;
 switch(arg0->f4C) {
 case 1:
 if(arg0->f4&8) {
 busy=actor_manager_busy();
 if(busy) break;
 arg0->f4&=~8;
 }
 if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f84!=0) break;
 if(!fn_8014A344(arg0,0)) break;
 fn_8014A4C4(arg0);
 arg0->f4C=2; arg0->f54=6.0f;
 case 2:
 fn_8014A8C8(arg0);
 if(fn_8014BFF0(arg0)) {
 fn_8014B02C(arg0,0);fn_8014B02C(arg0,1);fn_8014B02C(arg0,2);
 arg0->f4C=3;
 } break;
 case 3: fn_8014A8C8(arg0);break;
 case 4:
 fn_8014ADEC(arg0); arg0->f4C=5; arg0->f54=6.0f;
 case 5:
 if(fn_8014BFF0(arg0)) arg0->f4C=6;
 break;
 }
 fn_803ABC68(arg0);
}

void fn_80149E14(Obj80401BA0 *arg0) {
    M2C_UNK fn_8014B6A0(void *);
    s32 v;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    v = arg0->f4C;
    switch (v) {
    case 6:
    case 0:
        return;
    default:
        fn_8014B6A0(arg0);
    }
}

void fn_80149E40(Obj80401BA0 *arg0) {
    M2C_UNK fn_8014B7F0(void *);
    s32 v;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    v = arg0->f4C;
    switch (v) {
    case 6:
    case 0:
        return;
    default:
        fn_8014B7F0(arg0);
    }
}

s32 fn_80149E6C(S80149E6C *arg0) {
 s32 fn_8014BBEC(void *, s32, s32);
 s32 i;
 if (fn_8014BBEC(arg0,3,0xFB)==0) return 0;
 for(i=0;i<arg0->f5C;i++) {
 ((T_801499A8_10 *)arg0->f58[i])->fA4|=0x40;
 }
 return 1;
}
typedef struct V_fn_80149EE8_arg0_f60_i {
    u8 p0[0xF0];
    s32 fF0;
    u8 pF4[0x48];
    s32 f13C;
} V_fn_80149EE8_arg0_f60_i;
s32 fn_80149EE8(Obj80401BA0 *arg0,s32 arg1) {
void fn_8014B810(void *,s32,s32,s32);
s32 i,id;
fn_8014B810(arg0,21,arg1,0);
id=250;
for(i=0;i<21;i++) {
((V_fn_80149EE8_arg0_f60_i *)arg0->f60[i])->f13C|=4;
((Obj80403420 *)arg0->f60[i])->fE8=id++;
((V_fn_80149EE8_arg0_f60_i *)arg0->f60[i])->fF0|=0x1000;
}
arg0->f4C=6;
return 1;
}

void fn_8014A114(Obj80401BA0 *arg0, u32 arg1) {
 void fn_8014A22C(Obj80401BA0 *);
 void fn_8014A244(Obj80401BA0 *,s32);
 void fn_8014A2C4(Obj80401BA0 *,f32);
 void fn_8014A30C(Obj80401BA0 *);
 extern void *lbl_8056FF88;
 extern void *lbl_8056FFBC;
 
 s32 first[2], second[2];
 Tgroup_find_w_id *p;
 s32 state;
 if(arg0->f4&0x80000000) return;
 switch(arg1) {
case 2: case 12: case 16: case 33: case 35: case 39: case 50: case 55: case 57: case 82: case 92: case 120: case 121:
fn_8014A22C(arg0); break;
case 98:
if(lbl_8056FF88) p=(Tgroup_find_w_id *)((T_lbl_8056FF88 *)lbl_8056FF88)->f88; else p=0;
state=((Tgroup_find_w_id_f80 *)p->f80)->f50;
switch(state) {
case 1: fn_8014A30C(arg0); break;
case 0: case 2: case 3: case 4: case 5: case 6: case 7: fn_8014A22C(arg0); break;
}
break;
case 34: case 36: case 40: case 56: case 60: case 95:
fn_8014A244(arg0,0); break;
case 74:
first[0]=1; first[1]=0; fn_8014A244(arg0,(s32)first); break;
case 3: case 15: case 83:
fn_8014A2C4(arg0,5.0f); break;
case 72:
fn_8014A2C4(arg0,35.0f); break;
case 79: case 91: case 100: case 113: case 116: case 118:
second[1]=1; second[0]=0; fn_8014A244(arg0,(s32)second); break;
case 11:
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f90) fn_8014A30C(arg0); break;
case 119:
fn_8014A30C(arg0); break;
}
}
void *lbl_80401BA0[0x14] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8014B2C0, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_80149BC0, (void *)fn_8014B5B4, (void *)fn_80149E14, (void *)fn_80149E40, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80149A4C, (void *)0x00000000, (void *)0x00000000, (void *)fn_8014B3A8, (void *)fn_8019A3D0, (void *)fn_8014B3B0, (void *)fn_8014A114 };

void fn_8014A22C(Obj80401BA0 *arg0) {
    if (arg0->f4 & 1) {
        arg0->f4C = 4;
    }
}

void fn_8014A244(Obj80401BA0 *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    M2C_UNK fn_8014A344(void *, s32);
    s32 temp_r3;
    s32 v;
    s32 var_r5;

    if (!(arg0->f4 & 1)) {
        return;
    }
    v = arg0->f4C;
    var_r5 = 0;
    if ((u32) (v - 2) <= 1U) {
        var_r5 = 1;
    }
    if (var_r5 != 0) {
        return;
    }
    if (fn_8014A344(arg0, arg1) == 0) {
        return;
    }
    temp_r3 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (temp_r3 == 0) {
        return;
    }
    arg0->f194 = (void *)temp_r3;
    arg0->f4C = 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8014A2C4(Obj80401BA0 *arg0, f32 farg0) {
extern void *lbl_8056FFBC;
s32 flag, value, result;
if (!(arg0->f4&1)) return;
value=arg0->f4C;
flag=0;
if ((u32)(value-2)<=1) flag=1;
if(flag) return;
result=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
if(result){arg0->f194=(void *)result;arg0->f198=farg0;}
}
#pragma global_optimizer reset

typedef struct V_fn_8014A30C_arg0 {
    u8 p0[0x4];
    volatile s32 f4;
} V_fn_8014A30C_arg0;
void fn_8014A30C(Obj80401BA0 *arg0) {
    extern void *lbl_8056FFBC;
    s32 temp_r5;

    if (((V_fn_8014A30C_arg0 *)arg0)->f4 & 1) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        temp_r5 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
        if (temp_r5 != 0) {
            arg0->f194 = (void *)temp_r5;
            arg0->f4 |= 4;
            arg0->f4C = 1;
        }
    }
}
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 fn_8014A344(void *arg0, s32 input) {
s32 fn_801C128C(void *);
s32 fn_801CC084(s32);
extern void *lbl_8056FF88;
extern void *lbl_8056FFBC;
s32 defaults[2];
void *b,*a,*p;
s32 *arg1;
s32 state, busy, mode;
arg1=(s32 *)input;
a=((void *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68);
b=current_actor();
if(!a || !b) return 0;
if(!actor_ready((S_actor_ready_801499A8 *)a)) return 0;
if(fn_801C128C(a)) return 0;
defaults[0]=1;defaults[1]=1;
arg1=arg1?arg1:defaults;
state=((S801A67E0 *)a)->f3F8;
if(arg1[1] && (u32)(state-6)>3 && state!=4) return 0;
p=lbl_8056FFBC;
busy=0;
if(((T8014A344_p *)p)->f4 || ((T8014A344_p *)p)->f8) busy=1;
if(busy) return 0;
if(arg1[0]) {
mode=actor_in_mode((Tgroup_find_w_id *)b);
if(mode && !((T8014A344_p *)p)->f90) return 0;
}
return ((T8014A344_p *)p)->f10==0;
}
#pragma push
s32 fn_8014AAD4(void*,s32,s32);
s32 fn_8014AF38(void*,s32);
s32 fn_8019F8C0(void*);
void fn_801A1818(s32,s32,s32,s32,f32);
void *fn_801A60F4(void*);
extern void *lbl_8056FF68;
typedef struct V_fn_8014A4C4_new_var_0 {
    u8 p0[0x4C];
    u32 f4C;
} V_fn_8014A4C4_new_var_0;
void fn_8014A4C4(Obj80401BA0 *arg0)
{
  s32 fn_8019F184(void);
  void fn_801A1818(s32, s32, s32, s32, f32);
  s32 prev;
  s32 next;
  s32 id;
  s32 removed;
  s32 enabled;
  u32 count;
  s32 ret;
  void *new_var[2];
  GroupEntry *entry;
  u32 groups;
  id = ((T_lbl_8056FF68 *)lbl_8056FF68)->fC;
  entry = group_find_w(0, ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50, id);
  removed = 0;
  enabled = 1;
  if (arg0->f194)
  {
    if ((fn_8019F8C0(((u8 *) arg0) + 0x34) == 4) && ((((T_lbl_8056FF68 *)lbl_8056FF68)->f248) == 0))
    {
      enabled = 0;
    }
    count = entry->count;
    if ((count >= 2) && enabled)
    {
      if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f90)
      {
        new_var[1] = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
        groups = ((Tgroup_find_w_id *)new_var[1])->fB7C;
        id = group_index_value(((T_lbl_8056FF68 *)lbl_8056FF68)->f8, new_var[1], groups, id);
        prev = id - 1;
        next = id + 1;
        if (fn_8019F8C0(((u8 *) arg0) + 0x34) == 0x12)
        {
          count = 3;
        }
        if (prev < 0)
        {
          prev = count - 1;
        }
        if (next >= ((s32) count))
        {
          next = 0;
        }
        ret = fn_8014AAD4(arg0, 0, entry->list[prev]);
        id = ret | fn_8014AAD4(arg0, 1, entry->list[id]);
        id |= fn_8014AAD4(arg0, 2, entry->list[next]);
      }
      else
        if (((Obj80406E20V *)(arg0->f194))->m801A8DE0(1))
      {
        new_var[0] = fn_801A60F4(arg0->f194);
        arg0->f4 |= 2;
        ret = fn_8014AAD4(arg0, 0, ((Tgroup_find_w_id *)new_var[0])->f84);
        id = ret | fn_8014AAD4(arg0, 1, ((s32)((Tgroup_find_w_id *)new_var[0])->f80));
        removed = fn_8014AF38(arg0, 2);
      }
      else
      {
        arg0->f4 &= ~2;
        ret = fn_8014AF38(arg0, 0);
        id = fn_8014AAD4(arg0, 1, ((Obj80401BA0_f194 *)(arg0->f194))->f454);
        removed = ret | fn_8014AF38(arg0, 2);
      }
    }
    else
    {
      arg0->f4 |= 2;
      id = fn_8014AAD4(arg0, 1, ((Obj80401BA0_f194 *)(arg0->f194))->f454);
    }
    arg0->f198 = (-1.0f);
    arg0->f4 &= ~8;
    if ((id && removed) || (id && (!removed)))
    {
      fn_801A1818(0, 0, 1, -1, 0.0f);
    }
    else
      if (((!id) && removed) && (fn_8019F184() != 5))
    {
      fn_801A1818(1, 0, 1, -1, 0.0f);
    }
    if (enabled)
    {
      new_var[0] = (lbl_8056FF88) ? (((T_lbl_8056FF88 *)lbl_8056FF88)->f80) : (NULL);
      ((V_fn_8014A4C4_new_var_0 *)new_var[0])->f4C |= 8;
    }
    if (id)
    {
      ((Sub34V *) (((u8 *) arg0) + 0x34))->m8019A3D0(0x7A);
    }
  }
}
#pragma pop

void fn_8014A8C8(Obj80401BA0 *arg0) {
 extern void *lbl_8056FF68;
 
 void *obj;
 s32 index;
 if(group_count_w(0,((T_lbl_8056FFBC *)lbl_8056FFBC)->f50,((T_lbl_8056FF68 *)lbl_8056FF68)->fC)<=1) return;
 if(fn_8019F8C0((u8 *)arg0+0x34)==4 && !((T_lbl_8056FF68 *)lbl_8056FF68)->f248) return;
 if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f90) return;
 index=*(volatile s32 *)&lbl_80401940[0]; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 obj=actor_items(arg0,lbl_80401940[0]);
 if(((Obj80406E20V *)arg0->f194)->m801A8DE0(1)) {
 if(!(arg0->f4&2) || !(((Obj80403420 *)obj)->fF0&0x8000)) {
 s32 flags=arg0->f4;
 arg0->f4C=1;
 arg0->f4=(flags|2)&~4;
 }
 } else if((arg0->f4&2) || (((Obj80403420 *)obj)->fF0&0x8000)) {
 s32 flags=arg0->f4;
 arg0->f4C=1;
 arg0->f4=flags&~6;
 }
 if(!(((Obj80403420 *)arg0->f60[index])->fF0&0x8000)) ((T_801499A8_11 *)arg0->f58[0])->fA4|=1;
 if(!(((Obj80403420 *)arg0->f60[lbl_80401940[10]])->fF0&0x8000)) ((T_801499A8_11 *)arg0->f58[1])->fA4|=1;
 if(!(((Obj80403420 *)arg0->f60[lbl_80401940[20]])->fF0&0x8000)) ((T_801499A8_11 *)arg0->f58[2])->fA4|=1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct V_fn_8014AAD4_p {
    u8 p0[0x94];
    s32 f94;
} V_fn_8014AAD4_p;
typedef struct V_fn_8014AAD4_root {
    u8 p0[0x1D4];
    s32 f1D4;
} V_fn_8014AAD4_root;
s32 fn_8014AAD4(void *self,s32 which,s32 actor) {
 
 void *items[8];
 s32 params[8];
 u32 first,count,n;
 void **p;
 s32 offset;
 s32 *entry;
 u32 i;
 s32 result;
 s32 arg2=actor,arg1=which;
 void *arg0=self;
 s32 base,slot;
 void *obj;
 void *other,*o0,*o1,*o2,*o3,*o4,*o5;
 s32 valid,cur,index,endSlot;
 void *attachment,*linked,*root;
 void **roots;
 entry=(s32*)((u8*)lbl_80401940+arg1*40);
 obj=((T8014AAD4_arg0 *)arg0)->f60[entry[0]];
 result=0;
 if(!(((T8014AAD4_arg0 *)arg0)->f4&4)&&(((Obj80403420 *)obj)->fF0&0x8000)) {
 cur=((Obj80403420 *)obj)->f114;valid=0;
 if(cur==entry[4]||cur==entry[5])valid=1;
 if(valid)goto reset;
 } else {
reset:
 fn_8014AEB8(arg0,arg1);result=1;
 }
 fn_80165224(obj);
 params[0]=0;params[1]=0;params[2]=-1;params[3]=8;params[6]=-1;params[7]=4;
 params[0]|=1;params[4]=arg2;params[5]=1;
 n=fn_801CC49C(items,params);
 first=entry[1];
 count=n;

 o0=((T8014AAD4_arg0 *)arg0)->f60[first+0];
 ((Obj80403420 *)o0)->fF0&=~0x8000;
 o1=((T8014AAD4_arg0 *)arg0)->f60[first+1];
 ((Obj80403420 *)o1)->fF0&=~0x8000;
 o2=((T8014AAD4_arg0 *)arg0)->f60[first+2];
 ((Obj80403420 *)o2)->fF0&=~0x8000;
 o3=((T8014AAD4_arg0 *)arg0)->f60[first+3];
 ((Obj80403420 *)o3)->fF0&=~0x8000;
 o4=((T8014AAD4_arg0 *)arg0)->f60[first+4];
 ((Obj80403420 *)o4)->fF0&=~0x8000;
 o5=((T8014AAD4_arg0 *)arg0)->f60[first+5];
 ((Obj80403420 *)o5)->fF0&=~0x8000;
 if(count>=1&&count<=6) {
 base=entry[8];p=items;offset=(count-1)<<24;slot=entry[0]*4;
 for(i=0;i<count;i++) {
 obj=((T8014AAD4_arg0 *)arg0)->f60[first+i];
 fn_80165394(obj,((V_fn_8014AAD4_p *)*p)->f94+11,0,-1,0.0f,0.0f);
 cur=((Actor801499A8*)M2C_FIELD(((T8014AAD4_arg0 *)arg0)->f60,void**,slot))->v3(base-offset);
 fn_80164F2C(M2C_FIELD(((T8014AAD4_arg0 *)arg0)->f60,void**,slot),obj,cur);
 offset-=0x1000000;p++;
 }
 }
 index=fn_8014B0F8(arg0,arg2);
 if(index>=0) {
 offset=arg1*4;
 attachment=M2C_FIELD(((T8014AAD4_arg0 *)arg0)->f58,void**,offset);
 ((Tgroup_find_w_id *)attachment)->fA4&=~1;
 fn_801685E8(M2C_FIELD(((T8014AAD4_arg0 *)arg0)->f58,void**,offset),((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f60,index);
 cur=((Actor801499A8*)((T8014AAD4_arg0 *)arg0)->f60[entry[0]])->v3(entry[9]);
 linked=M2C_FIELD(((T8014AAD4_arg0 *)arg0)->f58,void**,offset);
 ((Tgroup_find_w_id *)linked)->fBC=((T8014AAD4_arg0 *)arg0)->f60[entry[0]];
 if(cur!=-1)((Tgroup_find_w_id *)linked)->fC4=cur;
 endSlot=entry[0];
 roots=((T8014AAD4_arg0 *)arg0)->f60;
 root=roots[endSlot];
 ((V_fn_8014AAD4_root *)root)->f1D4=0;((Obj80403420 *)root)->f1D8=0;
 fn_80165234(((T8014AAD4_arg0 *)arg0)->f60[endSlot],M2C_FIELD(((T8014AAD4_arg0 *)arg0)->f58,void**,offset));
 }
 return result;
}
#pragma global_optimizer reset

s32 fn_8019F184(void);

void fn_8014ADEC(Obj80401BA0 *arg0) {
    s32 ret;
    void *p;

    ret = fn_8014AF38(arg0, 0);
    ret |= fn_8014AF38(arg0, 1);
    ret |= fn_8014AF38(arg0, 2);
    arg0->f4 &= ~8;
    if (ret != 0 && fn_8019F184() != 5) {
        fn_801A1818(1, 0, 1, -1, 0.0f);
    }
    if (lbl_8056FF88 != NULL) {
        p = ((T_lbl_8056FF88 *)lbl_8056FF88)->f80;
    } else {
        p = NULL;
    }
    ((Tgroup_find_w_id *)p)->f4C &= ~8;
    ((Sub34V *) ((u8 *) arg0 + 0x34))->m8019A3D0(0x7B);
}

void fn_8014AEB8(void *arg0, s32 arg1) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    
    extern void *lbl_8056FFBC;
    
    s32 *entry = (s32 *) ((u8 *) lbl_80401940 + arg1 * 0x28);
    Obj80403420 *obj = (Obj80403420 *)((T8014AAD4_arg0 *)arg0)->f60[entry[0]];
    s32 v;

    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f90 != 0) {
        v = entry[3];
    } else {
        v = entry[2];
    }
    fn_80165394(obj, v, 0, -1, 0.0f, 0.0f);
    obj->f128 &= 0xBFFF;
}

s32 fn_8014AF38(void *arg0, s32 arg1) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);

    s32 *entry = (s32 *) ((u8 *) lbl_80401940 + arg1 * 0x28);
    Obj80403420 *obj = (Obj80403420 *)((Obj80401BA0 *)arg0)->f60[entry[0]];
    s32 cur;

    if (!(obj->fF0 & 0x8000)) {
        return 0;
    }
    cur = obj->f114;
    if ((cur == entry[2] || cur == entry[6]) && cur != entry[4]) {
        fn_80165394(obj, entry[4], 1, -1, 0.0f, 0.0f);
    } else if ((cur == entry[3] || cur == entry[7]) && cur != entry[5]) {
        fn_80165394(obj, entry[5], 1, -1, 0.0f, 0.0f);
    } else {
        return 0;
    }
    obj->f128 &= 0xBFFF;
    return 1;
}

void fn_8014B02C(Obj80401BA0 *arg0, s32 arg1) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    
    extern void *lbl_8056FFBC;
    
    s32 found;
    s32 cur;
    s32 *entry = (s32 *) ((u8 *) lbl_80401940 + arg1 * 0x28);
    Obj80403420 *obj = (Obj80403420 *)arg0->f60[entry[0]];
    s32 v;

    if (obj->fF0 & 0x8000) {
        if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f90 != 0) {
            v = entry[7];
        } else {
            v = entry[6];
        }
        if (v >= 0) {
            cur = obj->f114;
            found = 0;
            if (cur == entry[4] || cur == entry[5]) {
                found = 1;
            }
            if (found == 0) {
                if (v != cur) {
                    fn_80165394(obj, v, 0, -1, 0.0f, 0.0f);
                }
                obj->f128 |= 0x4000;
            }
        }
    }
}

s32 fn_8014B0F8(void *arg0, u32 arg1) {
    s32 fn_8019F8C0(void *);
    extern void *lbl_8056FF68;
    extern const s32 lbl_803BFC10[][2];
    s32 kind;
    struct {u32 value;} length;
    s32 idx;
    const s32 (*entry)[2];
    s32 i;
    u32 count;
    Tgroup_find_w_id *mgr;
    s32 id;

    kind = fn_8019F8C0((u8 *)arg0 + 0x34);
    id = ((T_lbl_8056FF68 *)lbl_8056FF68)->fC;
    mgr = (Tgroup_find_w_id *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    if (group_count(mgr,id) <= 1) idx = 0;
    else {
        u32 *list;
        u32 j;

        GroupEntry *e;
        count = mgr->fB7C;
        e = group_find_n(mgr,id,count);
        length.value = e ? e->count : 0;
        e = group_find_n(mgr,id,count);
        list = e ? e->list : 0;
        for(j=0;j<length.value;list++,j++) if(arg1==*list) { idx=j; goto found; }
        idx = -1;
        found:;
    }
    if (idx < 0) {
        return -1;
    }
    for (entry = lbl_803BFC10, i = 0; i < 26; i++, entry++) {
        if ((*entry)[0] == kind) {
            return (*entry)[1] + idx;
        }
    }
    return -1;
}
void *fn_8014B2C0(void *arg0, s32 arg1) {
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

/* data (moved from auto_data/rodata_803BF608.c) */
extern const s32 lbl_803BFC10[26][2] = {
    { 0, 224 },
    { 1, 224 },
    { 2, 225 },
    { 3, 226 },
    { 4, 229 },
    { 5, 231 },
    { 6, 232 },
    { 7, 238 },
    { 8, 239 },
    { 9, 241 },
    { 10, 241 },
    { 11, 242 },
    { 12, 243 },
    { 13, 243 },
    { 14, 244 },
    { 15, 249 },
    { 16, 250 },
    { 17, 251 },
    { 18, 256 },
    { 19, 260 },
    { 20, 261 },
    { 21, 262 },
    { 22, 267 },
    { 23, 267 },
    { 24, 268 },
    { 25, 271 }
};

} /* extern "C" */

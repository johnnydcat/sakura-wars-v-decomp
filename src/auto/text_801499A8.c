/* Functions from 0x801499A8 to 0x8014B318, found by decomp-toolkit. */
#include "common.h"
#pragma readonly_strings on
#pragma pool_strings on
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


#pragma cplusplus on
extern "C" void fn_8014AEB8(void*,s32);
extern "C" s32 fn_8014B0F8(void*,u32);
extern "C" M2C_UNK fn_80165394(void*,s32,s32,s32,f32,f32);
extern "C" void fn_80165224(void*);
extern "C" u32 fn_801CC49C(void**,s32*);
extern "C" void fn_80164F2C(void*,void*,s32);
extern "C" void fn_801685E8(void*,void*,s32);
extern "C" void fn_80165234(void*,void*);
struct Actor801499A8 {
 u8 pad[0x10];
 virtual void v0();
 virtual void v1();
 virtual void v2();
 virtual s32 v3(s32);
 virtual void v4();
 virtual void v5();
 virtual void v6();
 virtual void v7();
 virtual void v8();
 virtual void v9();
 virtual void v10();
 virtual void v11();
 virtual void v12();
 virtual void v13();
 virtual void v14();
 virtual void v15();
 virtual void v16();
 virtual void v17();
 virtual void v18();
 virtual void v19();
 virtual void v20();
 virtual void v21();
 virtual void v22();
 virtual void v23();
 virtual void v24();
 virtual void v25();
 virtual void v26();
 virtual void v27();
 virtual void v28();
 virtual void v29();
 virtual void v30();
 virtual void v31();
 virtual void v32();
 virtual void v33();
 virtual void v34();
 virtual void v35();
 virtual void v36();
 virtual void v37();
 virtual void v38();
 virtual void v39();
 virtual s32 test(s32);
};
struct VObj801499A8 {
    virtual void slot0();
    virtual void slot1(s32);
    virtual void slot2();
    virtual void slot3(s32);
};
#pragma cplusplus reset

extern void *lbl_8056FF40;
s32 fn_801CC084(s32);
extern void *lbl_8056FF88;
extern void *lbl_8056FFBC;
#pragma cplusplus off
void fn_80149A4C(void *arg0);
void fn_80149BC0(void *arg0);
void fn_80149E14(void *arg0);
void fn_80149E40(void *arg0);
void fn_8014A114(void *arg0, u32 arg1);
void *fn_8014B2C0(void *arg0, s32 arg1);
#pragma cplusplus reset
extern s32 lbl_80401940[];
#pragma cplusplus off
#pragma cplusplus reset
s32 lbl_80401940[0x1E] = { 0x0, 0x1, 0x0, 0x3, 0x2, 0x4, 0x1, 0x13, 0x0, 0x0, 0x7, 0x8, 0x5, 0x8, 0x7, 0x9, 0x6, 0xFFFFFFFF, 0x0, 0x0, 0xE, 0xF, 0xFFFFFFFF, 0xA, 0xFFFFFFFF, 0xB, 0xFFFFFFFF, 0x14, 0x0, 0x0 };
static inline s32 actor_manager_busy(void) {
 s32 busy=0;
 if(M2C_FIELD(lbl_8056FFBC,s32*,4)||M2C_FIELD(lbl_8056FFBC,s32*,8)) busy=1;
 return busy;
}
static inline void *active_actor(void) {
    return M2C_FIELD(lbl_8056FFBC, void **, 0x68);
}
static inline void *current_actor(void) {
    if (lbl_8056FF88) return M2C_FIELD(lbl_8056FF88, void **, 0x88);
    return 0;
}
static inline s32 actor_in_mode(void *actor) {
    void *p = M2C_FIELD(actor, void **, 0x80);
    s32 result;
    if (!p) return 0;
    result = 0;
    if ((u32)(M2C_FIELD(p, s32 *, 0x4C) - 5) <= 10) result = 1;
    return result;
}
static inline s32 actor_ready(void *actor) {
    return fn_801CC084(M2C_FIELD(actor, s32 *, 0x94)) == 0;
}
s32 fn_80188764(void);

typedef struct GroupEntry { s32 id; u32 count; u32 *list; s32 unkC; } GroupEntry;
static inline GroupEntry *group_find_w(u32 i, void *mgr, s32 id) {
 for(i=0;i<M2C_FIELD(mgr,u32*,0xB7C);i++) {
  if(id==M2C_FIELD(mgr,GroupEntry**,0xB80)[i].id) return &M2C_FIELD(mgr,GroupEntry**,0xB80)[i];
 }
 return NULL;
}
static inline GroupEntry *group_find_n_w(void *mgr, s32 id, u32 count) {
 u32 i;
 for(i=0;i<count;i++) {
  if(id==M2C_FIELD(mgr,GroupEntry**,0xB80)[i].id) return &M2C_FIELD(mgr,GroupEntry**,0xB80)[i];
 }
 return NULL;
}
static inline GroupEntry *group_find(void *mgr, s32 id) {
    u32 i;
    for (i = 0; i < M2C_FIELD(mgr, u32 *, 0xB7C); i++) {
        if (id == M2C_FIELD(mgr, GroupEntry **, 0xB80)[i].id) {
            return &M2C_FIELD(mgr, GroupEntry **, 0xB80)[i];
        }
    }
    return NULL;
}
#pragma push
#pragma opt_loop_align off
#pragma loop_align 4
#pragma align_loops off
static inline GroupEntry *group_find_n(void *mgr, s32 id, u32 count) {
    u32 i;
    for (i = 0; i < count; i++) {
        if (id == M2C_FIELD(mgr, GroupEntry **, 0xB80)[i].id)
            return &M2C_FIELD(mgr, GroupEntry **, 0xB80)[i];
    }
    return NULL;
}
static inline u32 group_count_n(void *mgr, s32 id, u32 count) {
    GroupEntry *e = group_find_n(mgr, id, count);
    if (e) return e->count;
    return 0;
}
static inline u32 *group_list_n(void *mgr, s32 id, u32 count) {
    GroupEntry *e = group_find_n(mgr, id, count);
    if (e) return e->list;
    return NULL;
}
static inline s32 group_index_known(void *mgr, s32 id, u32 value) {
 u32 i,n;
 u32 *list;
 u32 groups;
 groups=M2C_FIELD(mgr,u32*,0xB7C);
 n=group_count_n(mgr,id,groups);
 list=group_list_n(mgr,id,groups);
 for(i=0;i<n;list++,i++) { if(value==*list) return i; }
 return -1;
}
static inline s32 group_index_known_n(void *mgr, s32 id, u32 value, u32 groups) {
  u32 i;
  u32 *list;
  GroupEntry *e;
  u32 n;
  e=group_find_n_w(mgr,id,groups);
  if(e) n=e->count; else n=0;
  e=group_find_n_w(mgr,id,groups);
  if(e) list=e->list; else list=NULL;
  for(i=0;i<n;list++,i++) { if(value==*list) return i; }
  return -1;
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
 if(e) list=e->list; else list=NULL;
 for(i=0;i<length.value;list++,i++) { if(value==*list) return i; }
 return -1;
}
#pragma pop
static inline u32 group_count(void *mgr, s32 id) {
    GroupEntry *e = group_find(mgr, id);
    if (e != NULL) return e->count;
    return 0;
}
static inline u32 group_count_w(u32 i, void *mgr, s32 id) {
    GroupEntry *e;
    for (i = 0; i < M2C_FIELD(mgr, u32 *, 0xB7C); i++) {
        if (id == M2C_FIELD(mgr, GroupEntry **, 0xB80)[i].id) {
            e = &M2C_FIELD(mgr, GroupEntry **, 0xB80)[i];
            goto found;
        }
    }
    e = NULL;
    found:
    if (e != NULL) return e->count;
    return 0;
}
static inline void *actor_items(void *arg0, s32 slot) {
    return M2C_FIELD(arg0, void ***, 0x60)[slot];
}
static inline u32 *group_list(void *mgr, s32 id) {
    GroupEntry *e = group_find(mgr, id);
    if (e != NULL) return e->list;
    return NULL;
}
static inline s32 group_index(void *mgr, s32 id, u32 value) {
    u32 n;
    u32 *list;
    u32 i;
    if (group_count(mgr, id) <= 1) return 0;
    n = group_count(mgr, id);
    list = group_list(mgr, id);
    for (i = 0; i < n; i++, list++) {
        if (value == *list) return i;
    }
    return -1;
}

static inline s32 fn_8056FF40_test(s32 mask) {
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        return 0;
    }
    return (M2C_FIELD(lbl_8056FF40, u32 *, 0x84) & (u32)mask) > 0;
}

static inline s32 fn_8056FF40_test2(void) {
    return fn_8056FF40_test(0x20800);
}

void fn_801499A8(s32 arg0) {
    M2C_UNK fn_80147E80(s32);
    fn_80147E80(arg0 - 0x34);
}

void fn_801499B0(s32 arg0) {
    M2C_UNK fn_8014801C(s32);
    fn_8014801C(arg0 - 0x34);
}

void *fn_801499B8(void *arg0) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_8014B41C();
    
    

    fn_8014B41C();
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80401BA0);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_80401BA0) + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x56414153;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, f32 *, 0x198) = (-1.0f);
    M2C_FIELD(arg0, s32 *, 0x188) = M2C_FIELD(arg0, s32 *, 0x188) | 2;
    M2C_FIELD(arg0, s32 *, 0x160) = 0xFA;
    M2C_FIELD(arg0, s32 *, 0x168) = M2C_FIELD(arg0, s32 *, 0x168) | 0x1000;
    fn_8000ECA8("[SLG][SlgArmsAreaView] Initialized.");
    return arg0;
}

void fn_80149A4C(void *arg0) {
    M2C_UNK fn_8000ECA8(void *, ...);

    fn_8000ECA8("[SLG][SlgArmsAreaView] Released.", "[SLG][SlgArmsAreaView] Initialized.");
    M2C_FIELD(arg0, u32 *, 0x18) = M2C_FIELD(arg0, u32 *, 0x18) | 0x80000000;
}

#pragma push
#pragma opt_propagation off
void fn_80149A94(void *arg0) {
 M2C_UNK fn_8014A344(void *,s32);
 void fn_8014A30C(void *);
 s32 fn_80188764(void);
 s32 st, v;
 if((M2C_FIELD(arg0,u32*,4)&0x40000000) || M2C_FIELD(arg0,s32*,0x4C)==0) return;
 st=M2C_FIELD(arg0,s32*,0x4C);
 if((u32)(st-2)<=1) goto first;
 if(st<5) goto done;
 if(st<=6) goto second;
 goto done;
 first:
 if(!lbl_8056FF40 || !fn_80188764()) v=0;
 else {v=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x20800ULL)!=0;}
 if(v) {M2C_FIELD(arg0,s32*,0x4C)=4;M2C_FIELD(arg0,u32*,4)&=~1;}
 goto done;
 second:
 if(!lbl_8056FF40 || !fn_80188764()) v=0;
 else {v=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x20800ULL)!=0;}
 if(v && fn_8014A344(arg0,0)) {M2C_FIELD(arg0,u32*,4)|=1;fn_8014A30C(arg0);}
 done:;
}
#pragma pop
void fn_80149BC0(void *arg0) {
 s32 fn_8014A344(void*,s32); void fn_8014A4C4(void*); void fn_8014A8C8(void*); void fn_8014ADEC(void*); void fn_8014B02C(void*,s32); s32 fn_8014BFF0(void*); void fn_803ABC68(void*);
 f32 delta; s32 busy;
 if((M2C_FIELD(arg0,u32*,4)&0x40000000) || M2C_FIELD(arg0,s32*,0x4C)==0) return;
 if(M2C_FIELD(arg0,f32*,0x198)>=0.0f) {
 if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000) delta=0.0f; else delta=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 M2C_FIELD(arg0,f32*,0x198)-=delta;
 if(M2C_FIELD(arg0,f32*,0x198)<=0.0f) {
 M2C_FIELD(arg0,f32*,0x198)=(-1.0f);
 if(fn_8014A344(arg0,0) && M2C_FIELD(lbl_8056FFBC,s32*,0x84)==0) M2C_FIELD(arg0,s32*,0x4C)=1;
 else {
 busy=actor_manager_busy();
 if(busy) {M2C_FIELD(arg0,s32*,0x4C)=1; M2C_FIELD(arg0,u32*,4)|=8;}
 }
 }
 }
 if(M2C_FIELD(arg0,s32*,0x4C)==6) return;
 switch(M2C_FIELD(arg0,s32*,0x4C)) {
 case 1:
 if(M2C_FIELD(arg0,u32*,4)&8) {
 busy=actor_manager_busy();
 if(busy) break;
 M2C_FIELD(arg0,u32*,4)&=~8;
 }
 if(M2C_FIELD(lbl_8056FFBC,s32*,0x84)!=0) break;
 if(!fn_8014A344(arg0,0)) break;
 fn_8014A4C4(arg0);
 M2C_FIELD(arg0,s32*,0x4C)=2; M2C_FIELD(arg0,f32*,0x54)=6.0f;
 case 2:
 fn_8014A8C8(arg0);
 if(fn_8014BFF0(arg0)) {
 fn_8014B02C(arg0,0);fn_8014B02C(arg0,1);fn_8014B02C(arg0,2);
 M2C_FIELD(arg0,s32*,0x4C)=3;
 } break;
 case 3: fn_8014A8C8(arg0);break;
 case 4:
 fn_8014ADEC(arg0); M2C_FIELD(arg0,s32*,0x4C)=5; M2C_FIELD(arg0,f32*,0x54)=6.0f;
 case 5:
 if(fn_8014BFF0(arg0)) M2C_FIELD(arg0,s32*,0x4C)=6;
 break;
 }
 fn_803ABC68(arg0);
}

void fn_80149E14(void *arg0) {
    M2C_UNK fn_8014B6A0(void *);
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (v) {
    case 6:
    case 0:
        return;
    default:
        fn_8014B6A0(arg0);
    }
}

void fn_80149E40(void *arg0) {
    M2C_UNK fn_8014B7F0(void *);
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (v) {
    case 6:
    case 0:
        return;
    default:
        fn_8014B7F0(arg0);
    }
}

#pragma function_align 4
s32 fn_80149E6C(void *arg0) {
 s32 fn_8014BBEC(void *, s32, s32);
 s32 i;
 if (fn_8014BBEC(arg0,3,0xFB)==0) return 0;
 for(i=0;i<M2C_FIELD(arg0,s32 *,0x5C);i++) {
 M2C_FIELD(M2C_FIELD(arg0,void ***,0x58)[i],s32 *,0xA4)|=0x40;
 }
 return 1;
}
#pragma function_align reset
s32 fn_80149EE8(void *arg0,s32 arg1) {
void fn_8014B810(void *,s32,s32,s32);
s32 i,id;
fn_8014B810(arg0,21,arg1,0);
id=250;
for(i=0;i<21;i++) {
M2C_FIELD(M2C_FIELD(arg0,void ***,0x60)[i],s32 *,0x13C)|=4;
M2C_FIELD(M2C_FIELD(arg0,void ***,0x60)[i],s32 *,0xE8)=id++;
M2C_FIELD(M2C_FIELD(arg0,void ***,0x60)[i],s32 *,0xF0)|=0x1000;
}
M2C_FIELD(arg0,s32 *,0x4C)=6;
return 1;
}

void fn_8014A114(void *arg0, u32 arg1) {
 void fn_8014A22C(void *);
 void fn_8014A244(void *,s32);
 void fn_8014A2C4(void *,f32);
 void fn_8014A30C(void *);
 extern void *lbl_8056FF88;
 extern void *lbl_8056FFBC;
 
 s32 first[2], second[2];
 void *p;
 s32 state;
 if(M2C_FIELD(arg0,u32 *,4)&0x80000000) return;
 switch(arg1) {
case 2: case 12: case 16: case 33: case 35: case 39: case 50: case 55: case 57: case 82: case 92: case 120: case 121:
fn_8014A22C(arg0); break;
case 98:
if(lbl_8056FF88) p=M2C_FIELD(lbl_8056FF88,void **,0x88); else p=NULL;
state=M2C_FIELD(M2C_FIELD(p,void **,0x80),s32 *,0x50);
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
if(M2C_FIELD(lbl_8056FFBC,s32 *,0x90)) fn_8014A30C(arg0); break;
case 119:
fn_8014A30C(arg0); break;
}
}
void *lbl_80401BA0[0x14] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8014B2C0, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_80149BC0, (void *)fn_8014B5B4, (void *)fn_80149E14, (void *)fn_80149E40, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80149A4C, (void *)0x00000000, (void *)0x00000000, (void *)fn_8014B3A8, (void *)fn_8019A3D0, (void *)fn_8014B3B0, (void *)fn_8014A114 };


void fn_8014A22C(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 1) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 4;
    }
}

void fn_8014A244(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    M2C_UNK fn_8014A344(void *, s32);
    s32 temp_r3;
    s32 v;
    s32 var_r5;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 1)) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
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
    temp_r3 = M2C_FIELD(lbl_8056FFBC, s32 *, 0x68);
    if (temp_r3 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x194) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
}

#pragma global_optimizer off
void fn_8014A2C4(void *arg0, f32 farg0) {
extern void *lbl_8056FFBC;
s32 flag, value, result;
if (!(M2C_FIELD(arg0,s32*,4)&1)) return;
value=M2C_FIELD(arg0,s32*,0x4c);
flag=0;
if ((u32)(value-2)<=1) flag=1;
if(flag) return;
result=M2C_FIELD(lbl_8056FFBC,s32*,0x68);
if(result){M2C_FIELD(arg0,s32*,0x194)=result;M2C_FIELD(arg0,f32*,0x198)=farg0;}
}
#pragma global_optimizer reset

#pragma opt_propagation off
void fn_8014A30C(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 temp_r5;

    if (M2C_FIELD(arg0, volatile s32 *, 4) & 1) {
        temp_r5 = M2C_FIELD(lbl_8056FFBC, s32 *, 0x68);
        if (temp_r5 != 0) {
            M2C_FIELD(arg0, s32 *, 0x194) = temp_r5;
            M2C_FIELD(arg0, s32 *, 4) |= 4;
            M2C_FIELD(arg0, s32 *, 0x4C) = 1;
        }
    }
}
#pragma opt_common_subs off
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
a=M2C_FIELD(lbl_8056FFBC,void **,0x68);
b=current_actor();
if(!a || !b) return 0;
if(!actor_ready(a)) return 0;
if(fn_801C128C(a)) return 0;
defaults[0]=1;defaults[1]=1;
arg1=arg1?arg1:defaults;
state=M2C_FIELD(a,s32 *,0x3F8);
if(arg1[1] && (u32)(state-6)>3 && state!=4) return 0;
p=lbl_8056FFBC;
busy=0;
if(M2C_FIELD(p,s32 *,4) || M2C_FIELD(p,s32 *,8)) busy=1;
if(busy) return 0;
if(arg1[0]) {
mode=actor_in_mode(b);
if(mode && !M2C_FIELD(p,s32 *,0x90)) return 0;
}
return M2C_FIELD(p,s32 *,0x10)==0;
}
#pragma opt_common_subs reset
#pragma push
#pragma cplusplus on
extern "C" s32 fn_8014AAD4(void*,s32,s32);
extern "C" s32 fn_8014AF38(void*,s32);
extern "C" s32 fn_8019F8C0(void*);
extern "C" void fn_801A1818(s32,s32,s32,s32,f32);
extern "C" void *fn_801A60F4(void*);
extern "C" void *lbl_8056FF68;
#pragma global_optimizer reset
#pragma cplusplus on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_loop_align off
#pragma loop_align 4
#pragma align_loops off
extern "C" void fn_8014A4C4(void *arg0)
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
  id = M2C_FIELD(lbl_8056FF68, s32 *, 0xC);
  entry = group_find_w(0, M2C_FIELD(lbl_8056FFBC, void **, 0x50), id);
  removed = 0;
  enabled = 1;
  if (M2C_FIELD(arg0, void **, 0x194))
  {
    if ((fn_8019F8C0(((u8 *) arg0) + 0x34) == 4) && ((M2C_FIELD(lbl_8056FF68, s32 *, 0x248)) == 0))
    {
      enabled = 0;
    }
    count = entry->count;
    if ((count >= 2) && enabled)
    {
      if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x90))
      {
        new_var[1] = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        groups = M2C_FIELD(new_var[1], u32 *, 0xB7C);
        id = group_index_value(M2C_FIELD(lbl_8056FF68, u32 *, 8), new_var[1], groups, id);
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
        if (((Actor801499A8 *) (M2C_FIELD(arg0, void **, 0x194)))->test(1))
      {
        new_var[0] = fn_801A60F4(M2C_FIELD(arg0, void **, 0x194));
        M2C_FIELD(arg0, u32 *, 4) |= 2;
        ret = fn_8014AAD4(arg0, 0, M2C_FIELD(new_var[0], s32 *, 0x84));
        id = ret | fn_8014AAD4(arg0, 1, M2C_FIELD(new_var[0], s32 *, 0x80));
        removed = fn_8014AF38(arg0, 2);
      }
      else
      {
        M2C_FIELD(arg0, u32 *, 4) &= ~2;
        ret = fn_8014AF38(arg0, 0);
        id = fn_8014AAD4(arg0, 1, M2C_FIELD((M2C_FIELD(arg0, void **, 0x194)), s32 *, 0x454));
        removed = ret | fn_8014AF38(arg0, 2);
      }
    }
    else
    {
      M2C_FIELD(arg0, u32 *, 4) |= 2;
      id = fn_8014AAD4(arg0, 1, M2C_FIELD((M2C_FIELD(arg0, void **, 0x194)), s32 *, 0x454));
    }
    M2C_FIELD(arg0, f32 *, 0x198) = (-1.0f);
    M2C_FIELD(arg0, u32 *, 4) &= ~8;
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
      new_var[0] = (lbl_8056FF88) ? (M2C_FIELD(lbl_8056FF88, void **, 0x80)) : (NULL);
      M2C_FIELD(new_var[0], u32 *, 0x4C) |= 8;
    }
    if (id)
    {
      ((VObj801499A8 *) (((u8 *) arg0) + 0x34))->slot1(0x7A);
    }
  }
}
#pragma align_loops reset
#pragma loop_align reset
#pragma opt_loop_align reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma pop

#pragma cplusplus on
extern "C" s32 fn_8019F8C0(void *);
#pragma push
#pragma opt_lifetimes off
extern "C" void fn_8014A8C8(void *arg0) {
 extern void *lbl_8056FF68;
 
 void *obj;
 s32 index;
 if(group_count_w(0,M2C_FIELD(lbl_8056FFBC,void **,0x50),M2C_FIELD(lbl_8056FF68,s32 *,0xC))<=1) return;
 if(fn_8019F8C0((u8 *)arg0+0x34)==4 && !M2C_FIELD(lbl_8056FF68,s32 *,0x248)) return;
 if(M2C_FIELD(lbl_8056FFBC,s32 *,0x90)) return;
 index=*(volatile s32 *)&lbl_80401940[0];
 obj=actor_items(arg0,lbl_80401940[0]);
 if(((Actor801499A8 *)M2C_FIELD(arg0,void **,0x194))->test(1)) {
 if(!(M2C_FIELD(arg0,u32 *,4)&2) || !(M2C_FIELD(obj,u32 *,0xF0)&0x8000)) {
 s32 flags=M2C_FIELD(arg0,s32 *,4);
 M2C_FIELD(arg0,s32 *,0x4C)=1;
 M2C_FIELD(arg0,u32 *,4)=(flags|2)&~4;
 }
 } else if((M2C_FIELD(arg0,u32 *,4)&2) || (M2C_FIELD(obj,u32 *,0xF0)&0x8000)) {
 s32 flags=M2C_FIELD(arg0,s32 *,4);
 M2C_FIELD(arg0,s32 *,0x4C)=1;
 M2C_FIELD(arg0,u32 *,4)=flags&~6;
 }
 if(!(M2C_FIELD(M2C_FIELD(arg0,void ***,0x60)[index],u32 *,0xF0)&0x8000)) M2C_FIELD(M2C_FIELD(arg0,void ***,0x58)[0],u32 *,0xA4)|=1;
 if(!(M2C_FIELD(M2C_FIELD(arg0,void ***,0x60)[lbl_80401940[10]],u32 *,0xF0)&0x8000)) M2C_FIELD(M2C_FIELD(arg0,void ***,0x58)[1],u32 *,0xA4)|=1;
 if(!(M2C_FIELD(M2C_FIELD(arg0,void ***,0x60)[lbl_80401940[20]],u32 *,0xF0)&0x8000)) M2C_FIELD(M2C_FIELD(arg0,void ***,0x58)[2],u32 *,0xA4)|=1;
}
#pragma pop
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma global_optimizer off
#pragma cplusplus on
extern "C" s32 fn_8014AAD4(void *self,s32 which,s32 actor) {
 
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
 obj=M2C_FIELD(arg0,void***,0x60)[entry[0]];
 result=0;
 if(!(M2C_FIELD(arg0,u32*,4)&4)&&(M2C_FIELD(obj,u32*,0xF0)&0x8000)) {
 cur=M2C_FIELD(obj,s32*,0x114);valid=0;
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

 o0=M2C_FIELD(arg0,void***,0x60)[first+0];
 M2C_FIELD(o0,u32*,0xF0)&=~0x8000;
 o1=M2C_FIELD(arg0,void***,0x60)[first+1];
 M2C_FIELD(o1,u32*,0xF0)&=~0x8000;
 o2=M2C_FIELD(arg0,void***,0x60)[first+2];
 M2C_FIELD(o2,u32*,0xF0)&=~0x8000;
 o3=M2C_FIELD(arg0,void***,0x60)[first+3];
 M2C_FIELD(o3,u32*,0xF0)&=~0x8000;
 o4=M2C_FIELD(arg0,void***,0x60)[first+4];
 M2C_FIELD(o4,u32*,0xF0)&=~0x8000;
 o5=M2C_FIELD(arg0,void***,0x60)[first+5];
 M2C_FIELD(o5,u32*,0xF0)&=~0x8000;
 if(count>=1&&count<=6) {
 base=entry[8];p=items;offset=(count-1)<<24;slot=entry[0]*4;
 for(i=0;i<count;i++) {
 obj=M2C_FIELD(arg0,void***,0x60)[first+i];
 fn_80165394(obj,M2C_FIELD(*p,s32*,0x94)+11,0,-1,0.0f,0.0f);
 cur=((Actor801499A8*)M2C_FIELD(M2C_FIELD(arg0,u8**,0x60),void**,slot))->v3(base-offset);
 fn_80164F2C(M2C_FIELD(M2C_FIELD(arg0,u8**,0x60),void**,slot),obj,cur);
 offset-=0x1000000;p++;
 }
 }
 index=fn_8014B0F8(arg0,arg2);
 if(index>=0) {
 offset=arg1*4;
 attachment=M2C_FIELD(M2C_FIELD(arg0,u8**,0x58),void**,offset);
 M2C_FIELD(attachment,u32*,0xA4)&=~1;
 fn_801685E8(M2C_FIELD(M2C_FIELD(arg0,u8**,0x58),void**,offset),M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),void**,0x60),index);
 cur=((Actor801499A8*)M2C_FIELD(arg0,void***,0x60)[entry[0]])->v3(entry[9]);
 linked=M2C_FIELD(M2C_FIELD(arg0,u8**,0x58),void**,offset);
 M2C_FIELD(linked,void**,0xBC)=M2C_FIELD(arg0,void***,0x60)[entry[0]];
 if(cur!=-1)M2C_FIELD(linked,s32*,0xC4)=cur;
 endSlot=entry[0];
 roots=M2C_FIELD(arg0,void***,0x60);
 root=roots[endSlot];
 M2C_FIELD(root,s32*,0x1D4)=0;M2C_FIELD(root,s32*,0x1D8)=0;
 fn_80165234(M2C_FIELD(arg0,void***,0x60)[endSlot],M2C_FIELD(M2C_FIELD(arg0,u8**,0x58),void**,offset));
 }
 return result;
}
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" s32 fn_8014AF38(void *, s32);
extern "C" s32 fn_8019F184(void);
extern "C" void fn_801A1818(s32, s32, s32, s32, f32);
extern "C" void *lbl_8056FF88;
extern "C" void fn_8014ADEC(void *arg0) {
    s32 ret;
    void *p;

    ret = fn_8014AF38(arg0, 0);
    ret |= fn_8014AF38(arg0, 1);
    ret |= fn_8014AF38(arg0, 2);
    M2C_FIELD(arg0, s32 *, 4) &= ~8;
    if (ret != 0 && fn_8019F184() != 5) {
        fn_801A1818(1, 0, 1, -1, 0.0f);
    }
    if (lbl_8056FF88 != NULL) {
        p = M2C_FIELD(lbl_8056FF88, void **, 0x80);
    } else {
        p = NULL;
    }
    M2C_FIELD(p, s32 *, 0x4C) &= ~8;
    ((VObj801499A8 *) ((u8 *) arg0 + 0x34))->slot1(0x7B);
}
#pragma cplusplus reset

void fn_8014AEB8(void *arg0, s32 arg1) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    
    extern void *lbl_8056FFBC;
    
    s32 *entry = (s32 *) ((u8 *) lbl_80401940 + arg1 * 0x28);
    void *obj = M2C_FIELD(arg0, void ***, 0x60)[entry[0]];
    s32 v;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x90) != 0) {
        v = entry[3];
    } else {
        v = entry[2];
    }
    fn_80165394(obj, v, 0, -1, 0.0f, 0.0f);
    M2C_FIELD(obj, u16 *, 0x128) &= 0xBFFF;
}

s32 fn_8014AF38(void *arg0, s32 arg1) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    
    
    s32 *entry = (s32 *) ((u8 *) lbl_80401940 + arg1 * 0x28);
    void *obj = M2C_FIELD(arg0, void ***, 0x60)[entry[0]];
    s32 cur;

    if (!(M2C_FIELD(obj, s32 *, 0xF0) & 0x8000)) {
        return 0;
    }
    cur = M2C_FIELD(obj, s32 *, 0x114);
    if ((cur == entry[2] || cur == entry[6]) && cur != entry[4]) {
        fn_80165394(obj, entry[4], 1, -1, 0.0f, 0.0f);
    } else if ((cur == entry[3] || cur == entry[7]) && cur != entry[5]) {
        fn_80165394(obj, entry[5], 1, -1, 0.0f, 0.0f);
    } else {
        return 0;
    }
    M2C_FIELD(obj, u16 *, 0x128) &= 0xBFFF;
    return 1;
}

void fn_8014B02C(void *arg0, s32 arg1) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    
    extern void *lbl_8056FFBC;
    
    s32 found;
    s32 cur;
    s32 *entry = (s32 *) ((u8 *) lbl_80401940 + arg1 * 0x28);
    void *obj = M2C_FIELD(arg0, void ***, 0x60)[entry[0]];
    s32 v;

    if (M2C_FIELD(obj, s32 *, 0xF0) & 0x8000) {
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x90) != 0) {
            v = entry[7];
        } else {
            v = entry[6];
        }
        if (v >= 0) {
            cur = M2C_FIELD(obj, s32 *, 0x114);
            found = 0;
            if (cur == entry[4] || cur == entry[5]) {
                found = 1;
            }
            if (found == 0) {
                if (v != cur) {
                    fn_80165394(obj, v, 0, -1, 0.0f, 0.0f);
                }
                M2C_FIELD(obj, u16 *, 0x128) |= 0x4000;
            }
        }
    }
}

#pragma opt_propagation off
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
    void *mgr;
    s32 id;

    kind = fn_8019F8C0((u8 *)arg0 + 0x34);
    id = M2C_FIELD(lbl_8056FF68, s32 *, 0xC);
    mgr = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (group_count(mgr,id) <= 1) idx = 0;
    else {
        u32 *list;
        u32 j;

        GroupEntry *e;
        count = M2C_FIELD(mgr,u32 *,0xB7C);
        e = group_find_n(mgr,id,count);
        length.value = e ? e->count : 0;
        e = group_find_n(mgr,id,count);
        list = e ? e->list : NULL;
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
#pragma opt_propagation reset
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
#pragma cplusplus off
#pragma explicit_zero_data on
const s32 lbl_803BFC10[26][2] = {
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
#pragma explicit_zero_data reset
#pragma cplusplus reset

/* Functions from 0x8007F45C to 0x80080D2C, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T8007F658_found: object behind fn_8007F658:found, fn_80080128:node, fn_80080854:node (inferred from its accesses, s51) */
#define T8007F658_found_MEMBERS \
    u8 p0[0x88]; \
    s32 f88; \
    s32 f8C; \
    u8 p90[0x28]; \
    s32 fB8;
typedef struct T8007F658_found { T8007F658_found_MEMBERS } T8007F658_found;
/* T8007F8AC_node: object behind fn_8007F8AC:node, fn_8007FA0C:arg1, fn_8007FA44:node, fn_8007FAB4:node (+13 more) (inferred from its accesses, s51) */
/* TPushIntArgOld_q: object behind PushIntArgOld:q (inferred from its accesses, s51) */
#define TPushIntArgOld_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10;
typedef struct TPushIntArgOld_q { TPushIntArgOld_q_MEMBERS } TPushIntArgOld_q;
/* TPushIntArgOld_str: object behind PushIntArgOld:str, fn_8007F9D4:node, fn_8007FA0C:node, fn_8007FB18:q (+1 more) (inferred from its accesses, s51) */
#define TPushIntArgOld_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x68]; \
    u32 f74; \
    u32 f78; \
    u32 f7C; \
    u32 f80; \
    u8 p84[0x1C]; \
    u32 fA0; \
    u8 pA4[0x3C]; \
    void *fE0; \
    u8 pE4[0x138]; \
    TPushIntArgOld_str *f21C;
typedef struct TPushIntArgOld_str { TPushIntArgOld_str_MEMBERS } TPushIntArgOld_str;
/* S8007F658: first parameter of fn_8007F658 */
#define S8007F658_MEMBERS \
    u8 p0[0x3D4]; \
    s32 f3D4;
typedef struct S8007F658 { S8007F658_MEMBERS } S8007F658;
/* S8007F7F8: first parameter of fn_8007F7F8, fn_800805CC, fn_8008032C, fn_8008048C, fn_80080854, fn_8008095C, fn_80080AE8 */
#include "cls/Obj803EC450.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8007FB18_found T_fn_8007FB18_found;
typedef struct T_PushStrArg7FD54_str T_PushStrArg7FD54_str;
#define T_fn_8007FB18_found_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_8007FB18_found { T_fn_8007FB18_found_MEMBERS };
#define T_PushStrArg7FD54_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_PushStrArg7FD54_str { T_PushStrArg7FD54_str_MEMBERS };
typedef struct { s32 hi,lo; } ScriptPair;
typedef struct ScriptEvent { s32 unk0, unk4; void *str; s32 unkC, unk10; } ScriptEvent;
typedef union { u64 v; ScriptPair i; } ScriptWord;
extern u8 lbl_8056F1B8[8];
extern u8 lbl_8056F1AC[6];

struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
    virtual void dispatch(void *, u8 *);
};

void fn_8007F5A8(Obj803E8E68 *arg0);
void *fn_8007F510(Obj803E8E68 *arg0, s32 arg1);
M2C_UNK fn_80017884(void *);
M2C_UNK fn_80092E20(void *, s32);
M2C_UNK fn_80093D04(void *, s32);

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_80080BA4.c) ---- */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
/* command table entry {id, name, pointer to member function}; the functions are filled in by fn_80080BA4 */
typedef union PmfU_8007F45C { PtmfConst raw; Pmf fn; } PmfU_8007F45C;
typedef struct CmdEnt_8007F45C { u32 id; const char *name; mutable PmfU_8007F45C fn; } CmdEnt_8007F45C;
extern const CmdEnt_8007F45C lbl_803E8D78[11];
extern u32 lbl_803E8E54[0x5];
extern u32 lbl_803E8E68[0x10];

void *fn_8007F45C(Obj803E8E68 *arg0, void *arg1) {
    M2C_UNK fn_80093C3C(void *, void *, s32);
    M2C_UNK fn_80092DF0(void *);
    void fn_8007F504(Obj803E8E68 *);
    void *fn_8000D760(s32);
    void *fn_800B694C(void *);
    s32 fn_8000FD20(void);
    M2C_UNK fn_8009518C(void *, u8 *);
    void *child;

    fn_80093C3C(arg0, arg1, 0x105);
    arg0->f10 = (void *)lbl_803E8E68;
    fn_80092DF0(arg0->f9C);
    fn_8007F504(arg0);
    arg0->f98 = 1;
    child = fn_8000D760(0x110);
    if (child != 0) {
        child = fn_800B694C(child);
    }
    arg0->f3D4 = child;
    arg0->f3D0 = fn_8000FD20() - 1;
    { Obj803EC450 *panel = (Obj803EC450 *)arg0->f3D4; panel->fF0 &= ~0x2000; }
    arg0->f0 = 0x4E43534D;
    fn_8009518C((void *)arg0, (u8 *)lbl_803E8D78);
    return arg0;
}

void fn_8007F504(Obj803E8E68 *arg0) {
    arg0->f94 = 0;
}

void *fn_8007F510(Obj803E8E68 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->f10 = (u8 *)lbl_803E8E68;
        fn_8007F5A8(arg0);
        delete ((Obj803DFE00V *)arg0->f3D4);
        fn_80092E20(arg0->f9C, -1);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

typedef struct V_fn_8007F5A8_node {
    u8 p0[0x21C];
    Obj* f21C;
} V_fn_8007F5A8_node;
void fn_8007F5A8(Obj803E8E68 *arg0) {
    V_fn_8007F5A8_node *node;
    Obj *cur;

    node = (V_fn_8007F5A8_node *)((Obj *)(arg0)->f94);
    while (node != 0) {
        cur = (Obj *)node;
        node = (V_fn_8007F5A8_node *)node->f21C;
        cur->destroy();
    }
    arg0->f94 = 0;
}

void fn_8007F608(Obj803E8E68 *arg0) {
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8007F658(S8007F658 *arg0);
    M2C_UNK fn_800B6C20(s32);
    fn_8007F658((S8007F658 *)arg0);
    if (!(arg0->f4 & 0x8000)) {
        fn_8000FC28();
        fn_8000FB90(arg0->f3D0);
        fn_800B6C20(((s32)arg0->f3D4));
        fn_8000FC40();
    }
}

s32 fn_8007F658(S8007F658 *arg0) {
    void *fn_8007F9D4(Obj803E8E68 *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    void *fn_8007F8AC(Obj803E8E68 *, u32);
    void *fn_80079A30(void *, s32);
    s32 fn_80079A64(void *, s32, s32);
    void fn_80078750(void *, s32);
    M2C_UNK fn_800B6BC4(s32, s32);
    M2C_UNK fn_800179FC(void *, ...);
    s32 n;
    Obj803E8960 *node;
    T8007F658_found *found;
    s32 item;

    n = 0x1F;
    node = (Obj803E8960 *)fn_8007F9D4((Obj803E8E68 *)arg0, -1);
    while (node != 0) {
        if (n < 0) {
            fn_800179FC(arg0, lbl_803E8E54);
            n = 0;
        }
        if (node->fB0 == 0) {
            fn_800B6BC4(((s32)node->fBC), arg0->f3D4);
        } else {
            found = (T8007F658_found *)fn_8007F8AC((Obj803E8E68 *)arg0, node->fB0);
            if (found != 0) {
                fn_800B6BC4(((s32)node->fBC), found->fB8);
            } else {
                fn_800B6BC4(((s32)node->fBC), arg0->f3D4);
                node->fB0 = 0;
            }
        }
        for (item = (s32)fn_80079A30(node, -1); item != 0; item = fn_80079A64(node, item, -1)) {
            fn_80078750((void *)item, n);
        }
        node = (Obj803E8960 *)fn_8007FA0C(arg0, node, -1);
        n--;
    }
}

s32 fn_8007F764(Obj803E8E68 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80079480(void *, void *, s32, s32, s32, s32);
    M2C_UNK fn_80079978(void *, void *);
    M2C_UNK fn_800B6BC4(s32, s32);
    Obj803E8960 *node;

    node = (Obj803E8960 *)fn_8001787C(0x22C);
    if (node != 0) {
        node = (Obj803E8960 *)fn_80079480(node, arg0, arg1, arg2, arg3, arg0->f98++);
    }
    fn_80079978(node, arg0);
    fn_800B6BC4(((s32)node->fBC), ((s32)arg0->f3D4));
    node->f21C = (s32)arg0->f94;
    arg0->f94 = node;
    return node->fA0;
}

typedef struct V_fn_8007F7F8_arg0 {
    u8 p0[0x94];
    Obj* f94;
} V_fn_8007F7F8_arg0;
typedef struct V_fn_8007F7F8_node {
    u8 p0[0xA0];
    u32 fA0;
    u8 pA4[0x178];
    Obj* f21C;
} V_fn_8007F7F8_node;
void fn_8007F7F8(V_fn_8007F7F8_arg0 *arg0, u32 arg1) {
    V_fn_8007F5A8_node *prev;
    Obj *node;
    V_fn_8007F7F8_node *cur;
    V_fn_8007F7F8_arg0 *obj = arg0;

    prev = 0;
    node = obj->f94;
    while (node != 0) {
        cur = (V_fn_8007F7F8_node *)node;
        if (arg1 == cur->fA0) {
            if (prev == 0) {
                obj->f94 = cur->f21C;
                node->destroy();
                node = obj->f94;
            } else {
                prev->f21C = cur->f21C;
                node->destroy();
                node = prev->f21C;
            }
        } else {
            prev = (V_fn_8007F5A8_node *)node;
            node = cur->f21C;
        }
    }
}

void *fn_8007F8AC(Obj803E8E68 *arg0, u32 arg1) {
    void *fn_8007F9D4(Obj803E8E68 *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    Obj803E8960 *node;

    node = (Obj803E8960 *)fn_8007F9D4(arg0, -1);
    while (node != 0) {
        if (arg1 == node->fA0) {
            return node;
        }
        node = (Obj803E8960 *)fn_8007FA0C(arg0, node, -1);
    }
    return 0;
}

typedef struct V_fn_8007F920_node {
    u8 p0[0x94];
    s32 f94;
    s32 f98;
    u32 f9C;
} V_fn_8007F920_node;
void *fn_8007F920(Obj803E8E68 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8007F9D4(Obj803E8E68 *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    V_fn_8007F920_node *node;

    for (node = (V_fn_8007F920_node *)fn_8007F9D4(arg0, -1); node != 0; node = (V_fn_8007F920_node *)((fn_8007FA0C)(arg0, node, -1))) {
        if (arg1 == node->f94 && (arg2 == 0 || arg2 == node->f98) &&
            (arg3 == 3 || arg3 == node->f9C)) {
            return node;
        }
    }
    return 0;
}

void *fn_8007F9D4(Obj803E8E68 *arg0, s32 arg1) {
TPushIntArgOld_str *node=(TPushIntArgOld_str *)(arg0)->f94;
while(node != 0) {
if((u32)(arg1+0x10000)==0xFFFF || (u32)arg1==node->fA0) return node;
node=(TPushIntArgOld_str *)node->f21C;
}
return 0;
}

void *fn_8007FA0C(void *arg0, void *arg1, s32 arg2) {
TPushIntArgOld_str *cur=(TPushIntArgOld_str *)arg1;
TPushIntArgOld_str *node=cur->f21C;
while(node != 0) {
if((u32)(arg2+0x10000)==0xFFFF || (u32)arg2==node->fA0) return node;
node=(TPushIntArgOld_str *)node->f21C;
}
return 0;
}
s32 fn_8007FA44(Obj803E8E68 *arg0) {
    void *fn_8007F9D4(Obj803E8E68 *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    s32 count;
    Obj803E8960 *node;

    count = 0;
    for (node = (Obj803E8960 *)fn_8007F9D4(arg0, -1); node != 0; node = (Obj803E8960 *)fn_8007FA0C(arg0, node, -1)) {
        if (!(node->f4 & 0x8000)) {
            count += 1;
        }
    }
    return count;
}

s32 fn_8007FAB4(Obj803E8E68 *arg0) {
    void *fn_8007F9D4(Obj803E8E68 *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    s32 count;
    Obj803E8960 *node;

    count = 0;
    for (node = (Obj803E8960 *)fn_8007F9D4(arg0, -1); node != 0; node = (Obj803E8960 *)fn_8007FA0C(arg0, node, -1)) {
        count += 1;
    }
    return count;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8007FB18(Obj803E8E68 *arg0,s32 arg1) {
void *fn_8007F9D4(Obj803E8E68 *,s32); void *fn_8007FA0C(void *,void *,s32);
void fn_8007FCE8(Obj803E8E68 *,void *); void fn_8007FCF0(Obj803E8E68 *); void *memcpy(void *,const void *,u32);
u32 data[8]; u32 zero[8]; u32 tmp; f32 f;
Obj803E8E68 *self = arg0; T_fn_8007FB18_found *found =0; s32 mode=arg1; f32 *src; u32 *dst; Obj803E8960 *p; TPushIntArgOld_str *q; s32 empty; s32 i; u32 x;
for(p=(Obj803E8960 *)fn_8007F9D4(self,-1);p;p=(Obj803E8960 *)fn_8007FA0C(self,p,-1)) {
if(p->f9C==0 && ((mode && (p->f4&0x40)) || (!mode && !(p->f4&0x40)))) {
q=(TPushIntArgOld_str *)p->fB8; empty=1;
if(q->f74>>24) empty=0;
else if(q->f78>>24) empty=0;
else if(q->f7C>>24) empty=0;
else if(q->f80>>24) empty=0;
if(!empty) {q=(TPushIntArgOld_str *)p->fC8; found=(T_fn_8007FB18_found *)(q?q->fE0:0); if(found) break;}
}}
if(found) { x=found->f8;
memcpy(data,(u8*)found+(((x>>24)|((x>>8)&0xFF00))|((x<<24)|((x<<8)&0xFF0000))),32);
tmp=data[0]; data[0]=__lwbrx(&tmp,0);
src=(f32*)data; dst=data+1; for(i=0;i<7;i++) {f=*++src; *dst++=__lwbrx(&f,0);}
fn_8007FCE8(self,data);
} else {zero[0]=0; zero[1]=0; zero[2]=0; zero[3]=0; zero[4]=0; zero[5]=0; zero[6]=0; zero[7]=0; fn_8007FCE8(self,zero);}
fn_8007FCF0(self);
}
#pragma pop

void fn_8007FCE8(Obj803E8E68 *arg0, void *arg1) {
    M2C_UNK fn_80092E80(void *, void *);
    fn_80092E80(arg0->f9C, arg1);
}

void fn_8007FCF0(Obj803E8E68 *arg0) {
    M2C_UNK fn_80079B64(void *);
    void *fn_8007F9D4(Obj803E8E68 *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    void *node;

    for (node = fn_8007F9D4(arg0, -1); node != 0; node = (fn_8007FA0C)(arg0, node, -1)) {
        fn_80079B64(node);
    }
}

void *fn_803AF448(void *);
void *fn_803ACD98(void *,s8 *,s32,s32);
void fn_8037D0E8(void *,s32);
void fn_80093760(void *,void *);
s32 strlen(const s8 *);

static inline ScriptEvent *PushStrArg7FD54(void *list, s8 *s) {
    ScriptEvent *p = (ScriptEvent *)fn_803AF448(list);
    T_PushStrArg7FD54_str *str;
    s32 len;
    p->unk4 = 1; p->unk10 = 2;
    str = (T_PushStrArg7FD54_str *)p->str;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    if (s && *s) {
        len = strlen(s);
        if (!s || len <= 0) str = 0;
        else str = (T_PushStrArg7FD54_str *)(fn_803ACD98(&p->str, s, len, 0));
        p->str = str;
    } else p->str = 0;
    return p;
}
static inline void PushIntArgOld(ScriptEvent *list, s32 v) {
    TPushIntArgOld_q *q = (TPushIntArgOld_q *)fn_803AF448(list);
    TPushIntArgOld_str *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = (TPushIntArgOld_str *)q->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    q->f8 = 0;
}
void fn_8007FD54(Obj803E8E68 *arg0,void *arg1,s8 *arg2) {
ScriptEvent *p;
s32 count,i;
Obj **list;
Obj *node;
p=PushStrArg7FD54(arg1,arg2);
PushIntArgOld(p, arg0->f3D0);
PushIntArgOld(p, arg0->f98);
PushIntArgOld(p, arg0->f4 & 0xFFFF);
fn_80093760(arg0->f9C,p);
count=fn_8007FAB4(arg0);
list=(Obj**)__alloca(count*4);
node=(Obj *)(fn_8007F9D4(arg0,-1));
for(i=0;i<count;i++) { (list+(count-i))[-1]=node; node=(Obj *)(fn_8007FA0C(arg0,node,-1)); }
for(i=0;i<count;i++) { (*list)->dispatch(p,lbl_8056F1AC); list++; }
}

void fn_8007FFAC(Obj803E8E68 *arg0, s32 arg1, s32 arg2) {
    void *fn_8007F9D4(Obj803E8E68 *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    M2C_UNK fn_8007BA4C(void *, s32, s32);
    void *node;

    node = fn_8007F9D4(arg0, -1);
    while (node != 0) {
        fn_8007BA4C(node, arg1, arg2);
        node = fn_8007FA0C(arg0, node, -1);
    }
}

void fn_80080030(Obj803E8E68 *arg0, s32 arg1, s32 arg2) {
    void *fn_8007F9D4(Obj803E8E68 *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    M2C_UNK fn_8007BAD0(void *, s32, s32);
    void *node;

    node = fn_8007F9D4(arg0, -1);
    while (node != 0) {
        fn_8007BAD0(node, arg1, arg2);
        node = fn_8007FA0C(arg0, node, -1);
    }
}

void fn_800800B4(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800800E0(Obj803E8E68 *arg0) {
    void fn_8007F504(Obj803E8E68 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8007F5A8(arg0);
    fn_8007F504(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80080128(Obj803E8E68 *arg0) {
 u64 fn_803AD5E0(ScriptPair*,s32);u64 fn_803AD394(ScriptWord*);u64 fn_803AD7F8(ScriptWord*);
 u64 fn_803AD6E0(ScriptPair*,void*,s32);u64 fn_803AD888(ScriptWord*,void*);
 s32 fn_803AD36C(ScriptWord*);
 void fn_80093988(void*,ScriptPair*);
 void fn_8009497C(void*,void*,s32,s32*);
 void fn_8009429C(void*,s32*);
 ScriptPair src; ScriptWord x,y,t1,t2,t3,t4,t5,t6,t7;
 ScriptPair copy; ScriptWord t8,t9,copy2; s32 zero;void *handle;ScriptPair *p;T8007F658_found *node;
 switch(arg0->f58) {
 case 0:
 fn_8007F5A8(arg0);fn_8007F504(arg0);
 p=((ScriptPair *)arg0->f38);src.hi=p->hi;src.lo=p->lo;
 t1.v=fn_803AD5E0(&src,0);x=t1;
 t2.v=fn_803AD394(&x);arg0->f3D0=t2.i.lo;
 t3.v=fn_803AD7F8(&x);x=t3;
 t4.v=fn_803AD394(&x);arg0->f98=t4.i.lo;
 t5.v=fn_803AD7F8(&x);x=t5;
 t6.v=fn_803AD394(&x);arg0->f4|=(u16)t6.i.lo;
 t7.v=fn_803AD6E0(&src,lbl_8056F1B8,0);y=t7;
 if(fn_803AD36C(&y)!=0xc0) {copy=y.i;fn_80093988(arg0->f9C,&copy);}
 t8.v=fn_803AD6E0(&src,lbl_8056F1AC,0);y=t8;
 while(fn_803AD36C(&y)!=0xc0) {
 node=(T8007F658_found *)(fn_8007F8AC(arg0,fn_8007F764(arg0,0,0,0)));
 copy2.i.hi=y.i.hi;copy2.i.lo=y.i.lo;{s32 *word=&node->f88;*word=copy2.v>>32;node->f8C=(u32)copy2.v;handle=word;}
 fn_8009497C(arg0,node,3,(s32*)&handle);
 t9.v=fn_803AD888(&y,lbl_8056F1AC);y=t9;
 }
 arg0->f58++;break;
 case 1:zero=0;fn_8009429C(arg0,&zero);break;
 }
}

void fn_8008032C(Obj803E8E68 *arg0) {
void fn_8009429C(void *,s32 *);
void fn_80094BAC(void *,void *,s32,s32 *,s32 *,s32 *,s32 *,s32 *);
s32 sp20,sp1C,sp18,sp14,sp10,spC,sp8;
void *node;
switch(arg0->f58) {
case 0:
if(arg0->f34<3) arg0->f40=0;
if(arg0->f34<4) arg0->f44=-1;
if(arg0->f34<5) arg0->f48=0;
if(arg0->f34<6) arg0->f4C=0;
node=fn_8007F9D4(arg0,arg0->f44);
if(node==0) {sp20=0; fn_8009429C(arg0,&sp20); break;}
for(;node!=0;node=fn_8007FA0C(arg0,node,arg0->f44)) {
spC=arg0->f4C;
sp10=arg0->f48;
sp14=arg0->f40;
sp18=arg0->f3C;
sp1C=arg0->f38;
fn_80094BAC(arg0,node,0x01061001,&sp1C,&sp18,&sp14,&sp10,&spC);
}
arg0->f58++;
break;
case 1: sp8=0; fn_8009429C(arg0,&sp8); break;
}
}

void fn_8008048C(Obj803E8E68 *arg0) {
void *fn_8007F9D4(Obj803E8E68 *,s32);
void *fn_8007FA0C(void *,void *,s32);
void fn_8009429C(void *,s32 *);
void fn_80094B14(void *,void *,s32,s32 *,s32 *,s32 *,s32 *);
s32 a,b,c,d,e,f;
void *p;
switch(arg0->f58){
case 0:
if(arg0->f34<3) arg0->f40=0;
if(arg0->f34<4) arg0->f44=0;
if(arg0->f34<5) arg0->f48=-1;
p=fn_8007F9D4(arg0,arg0->f48);
if(!p){a=0;fn_8009429C(arg0,&a);break;}
for(;p;p=fn_8007FA0C(arg0,p,arg0->f48)){
e=arg0->f44;
d=arg0->f40;
c=arg0->f3C;
b=arg0->f38;
fn_80094B14(arg0,p,0x1061002,&b,&c,&d,&e);
}
arg0->f58++;break;
case 1:f=0;fn_8009429C(arg0,&f);break;
}
}

void fn_800805CC(Obj803E8E68 *arg0) {
 void *fn_8007F9D4(Obj803E8E68 *,s32);void *fn_8007FA0C(void*,void*,s32);void fn_8007F7F8(V_fn_8007F7F8_arg0 *,u32);
 void fn_8009429C(void*,s32*);void fn_80094904(void*,void*,s32);void fn_8009497C(void*,void*,s32,s32*);
 void fn_80094A08(void*,void*,s32,s32*,s32*);void fn_80094A88(void*,void*,s32,s32*,s32*,s32*);
 void *fn_800A6B60(void);void *fn_800A3CB4(void*,s32);
 s32 a,b,c,d,e,f,zero;
 Obj803E8960 *node,*next,*object;
 switch(arg0->f58){
 case 0:
 if(arg0->f34<4)arg0->f44=-1;
 if(arg0->f34<5)arg0->f48=0;
 for(node=(Obj803E8960 *)fn_8007F9D4(arg0,arg0->f44);node;node=(Obj803E8960 *)fn_8007FA0C(arg0,node,arg0->f44))
 if(node->f4&0x80000000)return;
 fn_8007FB18(arg0,arg0->f3C!=0);
 for(node=(Obj803E8960 *)fn_8007F9D4(arg0,arg0->f44);node;node=(Obj803E8960 *)fn_8007FA0C(arg0,node,arg0->f44)){
 volatile Obj803E8960 *vnode=node; /* hack: a volatile read keeps the target's load/store order; the plain access compiles differently */
 if(vnode->f4&0x8000){
 node->f4|=0x4000;
 switch(arg0->f34){
 case 0:fn_80094904(arg0,node,0x1061005);break;
 case 1:a=arg0->f38;fn_8009497C(arg0,node,0x1061005,&a);break;
 case 2:c=arg0->f3C;b=arg0->f38;fn_80094A08(arg0,node,0x1061005,&b,&c);break;
 default:f=arg0->f40;e=arg0->f3C;d=arg0->f38;fn_80094A88(arg0,node,0x1061005,&d,&e,&f);break;
 }
 }
 }
 arg0->f58++;break;
 case 1:
 node=(Obj803E8960 *)fn_8007F9D4(arg0,-1);
 while(node){
 if((node->f4&0x40)&&(node->f4&0x4000)){
 next=(Obj803E8960 *)fn_8007FA0C(arg0,node,-1);fn_8007F7F8((V_fn_8007F7F8_arg0 *)arg0,node->fA0);node=next;
 }else{node->f4&=~0x4000;node=(Obj803E8960 *)fn_8007FA0C(arg0,node,-1);}
 }
 node=(Obj803E8960 *)(arg0->f48);
 if(node){object=(Obj803E8960 *)fn_800A3CB4(fn_800A6B60(),(s32)node);if(object)object->f1C--;}
 zero=0;fn_8009429C(arg0,&zero);break;
 }
}

void fn_80080854(Obj803E8E68 *arg0) {
 void fn_8009429C(void *, s32 *);
 void fn_80094904(void *, void *, s32);
 s32 sp8;
 s32 n;
 s32 b;
 s32 c;
 s32 a;
 void *node;
 n=arg0->f34;
 a=arg0->f38;
 if(n>=2) b=arg0->f3C; else b=0;
 if(n>=3) c=arg0->f40; else c=b!=0;
 switch(arg0->f58) {
 case 0:
 node=fn_8007F920(arg0,a,b,c);
 if(node==0) node=fn_8007F8AC(arg0,fn_8007F764(arg0,a,b,c));
 fn_80094904(arg0,node,0x01061000);
 arg0->f58++;
 break;
 case 1: sp8=0; fn_8009429C(arg0,&sp8); break;
 }
}
void fn_8008095C(Obj803E8E68 *arg0) {
    void *fn_8007F9D4(Obj803E8E68 *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    void fn_8009429C(void *, s32 *);
    void fn_80094904(void *, void *, s32);
    s32 spC;
    s32 sp8;
    void *var_r30;

    if (arg0->f34 < 1) {
        arg0->f38 = -1;
    }
    switch (arg0->f58) {
    case 0:
        var_r30 = fn_8007F9D4(arg0, arg0->f38);
        if (var_r30 == 0) {
            spC = 0;
            fn_8009429C(arg0, &spC);
            break;
        }
        for (; var_r30 != 0; var_r30 = fn_8007FA0C(arg0, var_r30, arg0->f38)) {
            fn_80094904(arg0, var_r30, 0x01061000);
        }
        arg0->f58 += 1;
        break;
    case 1:
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

void fn_80080A48(Obj803E8E68 *arg0) {
    void fn_8007F7F8(V_fn_8007F7F8_arg0 *, u32);
    void *fn_8007F9D4(Obj803E8E68 *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    Obj803E8960 *node;
    Obj803E8960 *next;

    node = (Obj803E8960 *)fn_8007F9D4(arg0, -1);
    while (node != 0) {
        if (node->f4 & 0x40) {
            next = (Obj803E8960 *)(fn_8007FA0C(arg0, node, -1));
            fn_8007F7F8((V_fn_8007F7F8_arg0 *)arg0, node->fA0);
            node = next;
        } else {
            node = (Obj803E8960 *)fn_8007FA0C(arg0, node, -1);
        }
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80080AE8(Obj803E8E68 *arg0) {
    void *fn_8007F9D4(Obj803E8E68 *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    void fn_8009429C(void *, s32 *);
    void fn_8009497C(void *, void *, s32, s32 *);
    s32 spC;
    s32 sp8;
    void *var_r30;

    switch (arg0->f58) {
    case 0:
        for (var_r30 = fn_8007F9D4(arg0, -1); var_r30 != 0; var_r30 = fn_8007FA0C(arg0, var_r30, -1)) {
            spC = arg0->f38;
            fn_8009497C(arg0, var_r30, 0x01061006, &spC);
        }
        arg0->f58 += 1;
        break;
    case 1:
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

/* ---- the file's data and static initialiser (merged from auto/text_80080BA4.c) ---- */
extern char lbl_8056F160[];
extern char lbl_8056F168[];
extern char lbl_8056F170[];
extern char lbl_8056F178[];
extern char lbl_8056F180[];
extern char lbl_8056F188[];
extern char lbl_8056F190[];
extern char lbl_8056F198[];
extern char lbl_8056F1A0[];
extern char lbl_8056F1A8[];
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_80093DC0();
__declspec(section ".data") extern const CmdEnt_8007F45C lbl_803E8D78[11] = {
    { 0x1, lbl_8056F160, { { 0, 0, 0 } } },
    { 0x2, lbl_8056F168, { { 0, 0, 0 } } },
    { 0x3, lbl_8056F170, { { 0, 0, 0 } } },
    { 0x1051000, lbl_8056F178, { { 0, 0, 0 } } },
    { 0x1051001, lbl_8056F180, { { 0, 0, 0 } } },
    { 0x1051002, lbl_8056F188, { { 0, 0, 0 } } },
    { 0x1051003, lbl_8056F170, { { 0, 0, 0 } } },
    { 0x1051004, lbl_8056F190, { { 0, 0, 0 } } },
    { 0x1051005, lbl_8056F198, { { 0, 0, 0 } } },
    { 0x1051006, lbl_8056F1A0, { { 0, 0, 0 } } },
    { 0x0, lbl_8056F1A8, { { 0, 0, 0 } } },
};
u32 lbl_803E8E54[0x5] = { 0x546F6F20, 0x4D616E79, 0x20506C61, 0x6E657321, 0x00000000 };
u32 lbl_803E8E68[0x10] = { 0x0, 0x0, (u32)fn_8007F510, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_8007F608, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8007FD54, (u32)fn_80093DC0 };
static PmfU_8007F45C lbl_803E8D78_ptmf130 = { { 0x00000000, 0xFFFFFFFF, (u32)fn_800800B4 } };
static PmfU_8007F45C lbl_803E8D78_ptmf13C = { { 0x00000000, 0xFFFFFFFF, (u32)fn_800800E0 } };
static PmfU_8007F45C lbl_803E8D78_ptmf148 = { { 0x00000000, 0xFFFFFFFF, (u32)fn_80080128 } };
static PmfU_8007F45C lbl_803E8D78_ptmf154 = { { 0x00000000, 0xFFFFFFFF, (u32)fn_8008032C } };
static PmfU_8007F45C lbl_803E8D78_ptmf160 = { { 0x00000000, 0xFFFFFFFF, (u32)fn_8008048C } };
static PmfU_8007F45C lbl_803E8D78_ptmf16C = { { 0x00000000, 0xFFFFFFFF, (u32)fn_800805CC } };
static PmfU_8007F45C lbl_803E8D78_ptmf178 = { { 0x00000000, 0xFFFFFFFF, (u32)fn_80080854 } };
static PmfU_8007F45C lbl_803E8D78_ptmf184 = { { 0x00000000, 0xFFFFFFFF, (u32)fn_8008095C } };
static PmfU_8007F45C lbl_803E8D78_ptmf190 = { { 0x00000000, 0xFFFFFFFF, (u32)fn_80080A48 } };
static PmfU_8007F45C lbl_803E8D78_ptmf19C = { { 0x00000000, 0xFFFFFFFF, (u32)fn_80080AE8 } };

void fn_80080BA4(void);

void fn_80080BA4(void) {
    extern Pmf lbl_803C9750;
    lbl_803E8D78[0].fn.fn = lbl_803E8D78_ptmf130.fn;
    lbl_803E8D78[1].fn.fn = lbl_803E8D78_ptmf13C.fn;
    lbl_803E8D78[2].fn.fn = lbl_803E8D78_ptmf148.fn;
    lbl_803E8D78[3].fn.fn = lbl_803E8D78_ptmf154.fn;
    lbl_803E8D78[4].fn.fn = lbl_803E8D78_ptmf160.fn;
    lbl_803E8D78[5].fn.fn = lbl_803E8D78_ptmf16C.fn;
    lbl_803E8D78[6].fn.fn = lbl_803E8D78_ptmf178.fn;
    lbl_803E8D78[7].fn.fn = lbl_803E8D78_ptmf184.fn;
    lbl_803E8D78[8].fn.fn = lbl_803E8D78_ptmf190.fn;
    lbl_803E8D78[9].fn.fn = lbl_803E8D78_ptmf19C.fn;
    lbl_803E8D78[10].fn.fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30BC)(void) = fn_80080BA4;
#pragma force_active reset

#pragma explicit_zero_data on
char lbl_8056F160[6] = "start";
char lbl_8056F168[5] = "stop";
char lbl_8056F170[5] = "load";
char lbl_8056F178[5] = "face";
char lbl_8056F180[8] = "facereq";
char lbl_8056F188[5] = "fade";
char lbl_8056F190[7] = "loadid";
char lbl_8056F198[6] = "purge";
char lbl_8056F1A0[5] = "lock";
char lbl_8056F1A8[4] = "\0\0\0";
u8 lbl_8056F1AC[6] = "Plane";
u8 lbl_8056F1B8[8] = "Palette";

} /* extern "C" */

/* Functions from 0x801B3688 to 0x801B447C, a part of text_801B3688.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "ActorSpawnVt.h"
#include "cls/S801A67E0.h"
#include "cls/S801B444C.h"
#include "cls/Obj804063A8.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406178.h"
#include "cls/S801B3040.h"
#include "cls/S80362BB0.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801B3688: first parameter of Actor_SetPosFrom, Actor_SetRotFrom */
#define S_Actor_SetPosFrom_801B3688_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801B3688 { S_Actor_SetPosFrom_801B3688_MEMBERS } S_Actor_SetPosFrom_801B3688;
/* S801A5624: first parameter of fn_801B424C */
#define S801A5624_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801A5624 { S801A5624_MEMBERS } S801A5624;
/* S801A5778: first parameter of fn_801B3DF0 */
#define S801A5778_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801A5778 { S801A5778_MEMBERS } S801A5778;
/* S801A57C4: first parameter of fn_801B3F3C */
#define S801A57C4_MEMBERS \
    u8 p0[0x3E0]; \
    Obj80406AA8 *f3E0;
typedef struct S801A57C4 { S801A57C4_MEMBERS } S801A57C4;
/* S801B1148: first parameter of fn_801B39C0 */
#define S801B1148_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801B1148 { S801B1148_MEMBERS } S801B1148;
/* S801B3BDC: first parameter of fn_801B3BDC */
#define S801B3BDC_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801B3BDC { S801B3BDC_MEMBERS } S801B3BDC;
/* S801B3C70: first parameter of fn_801B3C70 */
#define S801B3C70_MEMBERS \
    u8 p0[0x3E0]; \
    Obj80406AA8 *f3E0;
typedef struct S801B3C70 { S801B3C70_MEMBERS } S801B3C70;
/* S801B3FF8: first parameter of fn_801B3FF8 */
#define S801B3FF8_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801B3FF8 { S801B3FF8_MEMBERS } S801B3FF8;
/* S801B42C4: first parameter of fn_801B42C4 */
#define S801B42C4_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801B42C4 { S801B42C4_MEMBERS } S801B42C4;

s32 fn_8001BB14(s32);

void fn_801B3040(void *, s32, s32);

void *fn_801B3780(Obj804063A8 *, s32, s32, s32, s32);

extern void *lbl_8056FFBC;

extern void *lbl_8056FF88;

M2C_UNK fn_80362BB0(s32);

s32 *fn_801C116C(void *);

typedef struct EmbeddedAt14 {
    u8 pad[0x14];
    struct {
        u8 pad[0xD0];
    } sub;
} EmbeddedAt14;

static inline void Vi_ClearFlag40(void) {
    M2C_UNK fn_80362BB0(s32);
    extern s32 lbl_805709A0;
    s32 p = lbl_805709A0;

    fn_80362BB0(p);
    M2C_FIELD(((S80362BB0 *)p)->f120, s32 *, 0x10) &= ~0x40;
}

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

struct ChildVt {
    u8 pad[4];
    virtual void s0();
    virtual void s1(s32 arg);
    virtual void s2();
    virtual void s3(s32 arg0, s32 arg1);
    virtual void s4();
    virtual void s5();
    virtual void s6(s32 arg);
};

M2C_UNK fn_8039E270(void *, s32);

struct ListObj {
    virtual ~ListObj();
};

struct SubObj {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32 arg); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(s32 arg);
};

struct SubNode {
    u8 pad[0x14];
    SubObj sub;
    u8 pad2[0xF4 - 0x1C];
    SubNode *next;
};

extern const char lbl_803C2BB0[];

EmbeddedAt14 * fn_801B2EB4(EmbeddedAt14 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_801B3080(void *arg0, f32 delta);

void fn_801B33BC(void *arg0, f32 farg0);

void fn_801B354C(void *arg0);

void fn_801B3608(void *arg0, s32 arg1);

s32 fn_801B3688(const void *arg0, s32 arg1) {
    s32 fn_8001B544(void *);
    void *var_r31;

    var_r31 = *(void *const *) ((const u8 *) arg0 + 0x3E0);
    while (var_r31 != NULL) {
        if (arg1 == M2C_FIELD(var_r31, s32 *, 0xEC) && !(M2C_FIELD(var_r31, s32 *, 0xE8) & 0x80) && fn_8001B544((u8 *) var_r31 + 0x14) == 0) {
            return 0;
        }
        var_r31 = M2C_FIELD(var_r31, void **, 0xF4);
    }
    return 1;
}

void *fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *fn_801B3780(Obj804063A8 *, s32, s32, s32, s32);
    f32 fn_80381588(u32);
    s32 temp_r8;
    u32 temp_r31;
    void *temp_r3;

    temp_r8 = M2C_FIELD(arg1, s32 *, 0);
    temp_r31 = M2C_FIELD(arg1, u32 *, 4);
    if (temp_r8 == 0) {
        return NULL;
    }
    temp_r3 = fn_801B3780((Obj804063A8 *)arg0, temp_r8, (long)((s8) M2C_FIELD(arg1, u8 *, 9)), arg2, arg3);
    if (temp_r3 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_r3, f32 *, 0xFC) = fn_80381588(temp_r31 >> 16);
    return temp_r3;
}

void *fn_801B3780(Obj804063A8 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
s32 fn_8001BB14(s32);
extern void *lbl_8056FFBC;
void *p=(void*)fn_8001BB14(0x150);
void *prev,*cur;
u32 index;
void *table;
s32 *data;
s32 value;
if(p) p=fn_801B2EB4((EmbeddedAt14*)p,arg0,arg1,arg2,arg3);
if(p) {
((Obj80406AA8 *)p)->f104=arg4;
prev=0;
cur=arg0->f3E0;
while(cur && arg4<=M2C_FIELD(cur,s32*,0x104)) {
prev=cur; cur=M2C_FIELD(cur,void**,0xF4);
}
if(!prev) arg0->f3E0=p;
else M2C_FIELD(prev,void**,0xF4)=p;
((Obj80406AA8 *)p)->fF4=cur;
index=M2C_FIELD(fn_801C116C(arg0),u32*,0x13C);
table=M2C_FIELD(lbl_8056FFBC,void**,0x54);
if(table) {
data=M2C_FIELD(table,s32**,0x48);
if(!data || index>=M2C_FIELD(table,u32*,0x44)) value=0;
else value=data[index];
} else value=0;
fn_801B3608(p,value);
return p;
}
if(p) delete (ListObj*)p;
return 0;
}

void *fn_801B38B0(void *arg0, void *arg1, s32 arg2, S801B444C *arg3) {
void *fn_801B3780(Obj804063A8 *,s32,s32,s32,s32);
f32 fn_80381588(u32);
s32 id; u32 flags; S801B3040 *obj; void *parent;
id=M2C_FIELD(arg1,s32 *,0); flags=M2C_FIELD(arg1,u32 *,4);
if(!id) return NULL;
obj=(S801B3040 *)fn_801B3780((Obj804063A8 *)arg0, id, (long)((s8)M2C_FIELD(arg1,u8 *,9)), arg2, (long)0);
if(!obj) return NULL;
obj->fFC=fn_80381588(flags>>16);
obj->f104=(u8)(flags>>8);
if(arg3 && !(flags&4)) {
parent=arg3->f46C;
if(parent) fn_801B3040(obj,M2C_FIELD(parent,s32 *,0x90),-1);
else fn_801B3040(obj,arg3->f90,-1);
}
if(flags&2) obj->fE8|=1;
if(flags&8) obj->fE8|=0x80;
if(flags&16) obj->fE8|=0x20;
return obj;
}

u32 fn_8000FCE0(void);
M2C_UNK fn_8000FB90(M2C_UNK);
void fn_801B39C0(S801B1148 *arg0, s32 arg1) {
    void *next;
    u32 level;
    void *prev;
    void *e;

    level = fn_8000FCE0();
    e = arg0->f3E0;
    prev = NULL;
    while (e != NULL) {
        if ((M2C_FIELD(e, s32 *, 0xE8) & 1) || (arg1 >= 0 && arg1 != M2C_FIELD(e, s32 *, 0xEC))) {
            prev = e;
            e = M2C_FIELD(e, void **, 0xF4);
        } else {
            next = M2C_FIELD(e, void **, 0xF4);
            if (prev != NULL) {
                M2C_FIELD(prev, void **, 0xF4) = next;
            } else {
                arg0->f3E0 = next;
            }
            delete (ListObj *) e;
            e = next;
        }
    }
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

void fn_801B3A84(void *arg0, s32 arg1) {
    void *next;
    u32 level;
    void *prev;
    void *e;

    level = fn_8000FCE0();
    e = ((S801A67E0 *)arg0)->f3E0;
    prev = NULL;
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 0xF4);
        if (arg1 == M2C_FIELD(e, s32 *, 0xEC)) {
            if (prev != NULL) {
                M2C_FIELD(prev, void **, 0xF4) = next;
            } else {
                ((S801A67E0 *)arg0)->f3E0 = next;
            }
            delete (ListObj *) e;
        } else {
            prev = e;
        }
        e = next;
    }
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

void fn_801B3B30(S801A67E0 *arg0, void *arg1) {
    void *next;
    u32 level;
    void *prev;
    void *e;

    level = fn_8000FCE0();
    e = arg0->f3E0;
    prev = NULL;
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 0xF4);
        if (M2C_FIELD(e, void **, 0xE4) == arg1) {
            if (prev != NULL) {
                M2C_FIELD(prev, void **, 0xF4) = next;
            } else {
                arg0->f3E0 = next;
            }
            delete (ListObj *) e;
        } else {
            prev = e;
        }
        e = next;
    }
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

void fn_801B3BDC(S801B3BDC *arg0) {
    void *next;
    u32 level;
    void *e;

    level = fn_8000FCE0();
    e = arg0->f3E0;
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 0xF4);
        delete (ListObj *) e;
        e = next;
    }
    arg0->f3E0 = NULL;
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

s32 fn_8001B544(void *);
void fn_801B3C70(void *arg0,s32 arg1) {
extern s32 lbl_805709A0;
extern void *lbl_8056FFC8;

struct { u32 value; } level; void *next; void *e; void *prev; s32 mgr; f32 zero;
e=((S801B3C70 *)arg0)->f3E0; prev=NULL;
level.value=(u32)arg0;
arg0=(void*)arg1;
arg1=fn_8000FCE0();
{
u32 state;
zero=0.0f;
state=M2C_FIELD(M2C_FIELD(lbl_805709A0,void**,0x120),u16*,0x42);
while(e) {
if((s32)arg0==((Obj80406AA8 *)e)->f104) {
if(!(((Obj80406AA8 *)e)->fE8&0x20) && fn_8001B544((u8*)e+0x14)) goto remove;
{
s32 expired=0;
f32 limit=((Obj80406AA8 *)e)->f100;
if(limit>zero && ((Obj80406AA8 *)e)->fF8>=limit) expired=1;
if(expired) goto remove;
}
{ f32 delta = (M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? 0.0f:M2C_FIELD(lbl_8056FFC8,f32*,0x50); fn_801B3080(e,delta); }
}
prev=e; e=((Obj80406AA8 *)e)->fF4; continue;
remove:
next=((Obj80406AA8 *)e)->fF4;
if(prev) M2C_FIELD(prev,void**,0xF4)=next; else M2C_FIELD(level.value,void**,0x3E0)=next;
delete (ListObj*)e;
e=next;
}
if((u32)arg1!=fn_8000FCE0()) fn_8000FB90(arg1);
mgr=lbl_805709A0;
if(state!=M2C_FIELD(((S80362BB0 *)mgr)->f120,u16*,0x42)) {
fn_80362BB0(mgr);
M2C_FIELD(((S80362BB0 *)mgr)->f120,u16*,0x42)=(u64)state&0xFFFF;
}
}
}
M2C_UNK fn_801B3DF0(S801A5778 *arg0) {
u32 fn_8000FCE0(void);
void fn_8000FB90(u32);
void fn_801B33BC(void *,f32);
void fn_80362BB0(void *);
extern s32 lbl_805709A0;
u32 saved[4];
f32 values[4];
u32 old;
void *p=arg0->f3E0;
void *state;
f32 value;
old=fn_8000FCE0();
for(s32 i=0;i<4;i++) {
fn_8000FB90(i);
state=M2C_FIELD(lbl_805709A0,void **,0x120);
saved[i]=M2C_FIELD(state,u16 *,0x42);
values[i]=M2C_FIELD(state,f32 *,0x3c);
}
while(p) {
fn_801B33BC(p,values[M2C_FIELD(p,s32 *,0x10c)]);
p=M2C_FIELD(p,void **,0xf4);
}
for(s32 i=0;i<4;i++) {
u32 sv;
fn_8000FB90(i);
sv=saved[i];
p=(void*)lbl_805709A0;
if(sv!=M2C_FIELD(((S80362BB0 *)p)->f120,u16 *,0x42)) {
fn_80362BB0(p);
M2C_FIELD(((S80362BB0 *)p)->f120,u16 *,0x42)=(u64)saved[i]&0xFFFF;
}
p=(void*)lbl_805709A0;
value=values[i];
if(value!=M2C_FIELD(((S80362BB0 *)p)->f120,f32 *,0x3c)) {
fn_80362BB0(p);
M2C_FIELD(((S80362BB0 *)p)->f120,f32 *,0x3c)=value;
}
}
if(old!=fn_8000FCE0()) fn_8000FB90(old);
}
void fn_801B3F3C(S801A57C4 *arg0) {
    void *p;

    for (p = arg0->f3E0; p != NULL; p = ((Obj80406AA8 *)p)->fF4) {
        fn_801B354C(p);
    }
}
void fn_801B3F7C(Obj803FF764 *arg0, s32 arg1, s32 arg2) {
    void *p;

    for (p = ((void*)arg0->f3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            fn_8039E270((u8 *) p + 0x114, arg2);
            M2C_FIELD(p, s32 *, 0xE8) |= 2;
        }
    }
}
M2C_UNK fn_801B3FF8(S801B3FF8 *arg0, s32 arg1, s32 arg2) {
    void *p;

    for (p = arg0->f3E0; p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            ((ChildVt *) ((u8 *) p + 0x14))->s1(arg2);
        }
    }
}

void fn_801B4074(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            ((ChildVt *) ((u8 *) p + 0x14))->s3(arg2, arg3);
        }
    }
}

void fn_801B4100(void *arg0, s32 arg1, s32 arg2) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            ((ChildVt *) ((u8 *) p + 0x14))->s6(arg2);
        }
    }
}

void fn_801B417C(S801A67E0 *arg0, s32 arg1) {
    M2C_UNK fn_8001AE30(void *);
    void *p;

    for (p = arg0->f3E0; p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            fn_8001AE30((u8 *) p + 0x14);
        }
    }
}

void fn_801B41DC(void *arg0, s32 arg1) {
    void *p;

    for (p = ((void *)((Obj80406E20 *)arg0)->f3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            M2C_FIELD(p, s32 *, 0xE8) |= 8;
        }
    }
}

void fn_801B4214(void *arg0, s32 arg1) {
    void *p;

    for (p = ((S801A67E0 *)arg0)->f3E0; p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            M2C_FIELD(p, s32 *, 0xE8) &= ~8;
        }
    }
}

void fn_801B424C(S801A5624 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8001B6A0(void *, s32, s32, s32, s32);
    void *p;

    for (p = arg0->f3E0; p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            fn_8001B6A0((u8 *) p + 0x14, arg2, arg3, arg4, arg5);
        }
    }
}

void fn_801B42C4(S801B42C4 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8001B480(void *, s32, s32, s32);
    void *p;

    for (p = arg0->f3E0; p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            fn_8001B480((u8 *) p + 0x14, arg2, arg3, arg4);
        }
    }
}

void *fn_801B4334(void *arg0, s32 arg1) {
    void *p;

    ((Obj80406E20 *)arg0)->f3E4 = arg1;
    for (p = ((void *)((Obj80406E20 *)arg0)->f3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            ((Obj80406E20 *)arg0)->f3E8 = p;
            return p;
        }
    }
    ((Obj80406E20 *)arg0)->f3E8 = NULL;
    return NULL;
}

void *fn_801B437C(Obj803FE6D0 *arg0) {
 s32 id;
 void *p;
 void *cur=arg0->f3E8;
 if(cur==NULL) return NULL;
 for(p=M2C_FIELD(cur,void**,0xF4);p!=NULL;p=M2C_FIELD(p,void**,0xF4)) {
 id=arg0->f3E4;
 if(id<0 || id==M2C_FIELD(p,s32*,0xEC)) {arg0->f3E8=p;return p;}
 }
 arg0->f3E8=NULL;
 return NULL;
}

M2C_UNK fn_801B43D8(S801A67E0 *arg0, s32 arg1) {
    SubNode *p;

    for (p = ((SubNode*)arg0->f3E0); p != NULL; p = p->next) {
        p->sub.v06(arg1);
        p->sub.v01(arg1 + 0x3E8);
    }
}

void fn_801B444C(S801B444C *arg0, s32 arg1, f32 farg0) {
    void *p;

    for (p = arg0->f3E0; p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            M2C_FIELD(p, f32 *, 0x100) = farg0;
        }
    }
}

#include "Actor801CD6E4.h"

M2C_UNK fn_8001B480(void *, s32, s32, s32);

} /* extern "C" */

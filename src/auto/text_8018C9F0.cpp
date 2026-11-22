/* Functions from 0x8018C9F0 to 0x8018D934, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FF070.h"

#include "ActorSpawnVt.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj80406E20.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
void fn_801C19C8(void *, s32);
void fn_801CBE8C(Obj80406808 *);
/* structs of this unit (struct conversion, hgen) */
/* R_fn_800A6B60: object returned by fn_800A6B60 (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* S_Actor_SetPosFrom_8018C9F0: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_SetPosFrom_8018C9F0_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_8018C9F0 { S_Actor_SetPosFrom_8018C9F0_MEMBERS } S_Actor_SetPosFrom_8018C9F0;

s32 fn_801A2CF0(void *, s32, s32, f32);
void fn_801A2FA0(void *, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

s32 fn_801C128C(void *);

void fn_801AF97C(void *,s32);

void *fn_800A6B60(void);

s32 fn_801B2D10(void *, s32);

M2C_UNK fn_803ABC60();

s32 fn_80188764(void);

M2C_UNK fn_801BFED8(void *, s32);

M2C_UNK fn_801BE2D0(void *);
M2C_UNK fn_801BE340();
M2C_UNK fn_801B43D8(void *, s32);

extern ;;

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

static inline void Actor_v45(void *p, s32 arg) { ((Obj80406E20V *) p)->m801BE0F0(arg); }

static inline void Actor_v18(void *p, s32 arg) { ((Obj80406E20V *) p)->m8019A3D0(arg); } 

M2C_UNK fn_801C19FC(s32);

void *fn_8019F2E8(void *, s32, s32);

s32 fn_801CC084(s32);

struct VtStageUnit {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11();
    virtual void v12(s32 arg0);
    virtual void v13();
    virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void v2C(s32 arg0, s32 arg1, s32 arg2);
    virtual void v2D(s32 arg0);
};

void fn_801BE33C(s32);

void *fn_8018C9F0(Obj804054A0 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);
void fn_801A5B18(void *,s32,s32,s32,s32,f32);
extern void *lbl_804054A0[];

extern s32 lbl_8056FF68;
extern s32 lbl_8056FF6C;
void *other; void **list; u32 count,i; void *actor; Obj80406808 *p; s32 value; f32 zero; u8 *vtable;
fn_801BE204(arg0, arg1, arg2, arg3, arg4);
vtable=((u8 *)lbl_804054A0);
zero=0.0f;
arg0->f10 = vtable;
arg0->f34 = vtable+0x38;
arg0->f0 = 0x4E4B5441;
arg0->f60=0;
arg0->f64=zero;
arg0->f6C = (Obj804054A0_f6C *)(void *)(((Obj80406808 *)arg0->f4C)->f238+0x324);
arg0->f74=0;
arg0->f70 = arg3;
arg0->f78=0;
arg0->f7C=arg4;
arg0->f80 = 0;
arg0->f84=0;
p=(Obj80406808 *)fn_800A6B60(); p->f18|=0x0EF08000;
if(!M2C_FIELD(lbl_8056FF68,s32 *,0x284)) {
count=M2C_FIELD(lbl_8056FFBC,u32 *,0x3B4);
list=(void **)((u8*)lbl_8056FFBC+0x228);
for(i=0;i<count;list++,i++) {
actor=*list;
other=((Obj80406E20V*)actor)->m801A8EBC();
if(other) {
fn_801A5B18(actor,0x13,0,0,1,0.0f);
value=M2C_FIELD(actor,s32 *,0x94);
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,0x280)=value;
value=M2C_FIELD(other,s32 *,0x94);
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,0x29C)=value;
arg0->f78 = (s32)actor; break;
}
}
}
p=(Obj80406808 *)M2C_FIELD(lbl_8056FFBC,void **,0x50);
if(p==NULL) value=0; else value=p->f1E4;
p=(Obj80406808 *)arg0->f4C;
p->fA0+=value;
fn_801CBE8C((Obj80406808 *)arg0->f4C);
value=((Obj80406808 *)arg0->f4C)->f3B8;
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,0x3C)=value;
((Obj80406E20V *)arg0->f4C)->m8019A3D0(12);
if((void *)arg0->f78) {
fn_801A5B18(arg0->f4C,0x1C,0,0,1,0.0f);
return arg0;
}
actor=arg0->f4C;
if(M2C_FIELD(actor,u32 *,0xA4)&0x80000000) ((Obj80406E20V*)actor)->m8019A3D0(16);
value=M2C_FIELD(lbl_8056FF68,s32 *,0x284);
if(value) fn_801A5B18(fn_8019F2E8((u8*)lbl_8056FFBC+0x64,value,0),0x17,0,0,1,0.0f);
return arg0;
}

void fn_8018CC3C(Obj803FF070 *arg0) {
    void *fn_800A6B60();
    void fn_801B3A84(void *arg0, s32 arg1);
    M2C_UNK fn_801BE2D0(void *);
    M2C_UNK fn_801C19FC(s32);
    s32 fn_801C1A10(void *arg0);
    s32 fn_801CC084(s32);
    BOOL flag;
    BOOL zero;
    s32 base;
    s32 i;
    R_fn_800A6B60 *p;

    if (arg0->f78 == 0) {
        flag = TRUE;
        zero = fn_801CC084(((Obj80406808 *)arg0->f4C)->f94) == 0;
        if (zero && fn_801C1A10(arg0->f4C) == 2) {
            flag = FALSE;
        }
        base = flag ? 0x16 : 0x3D;
        for (i = 0; i < 5; i++) {
            fn_801B3A84(arg0->f4C, base + i);
            fn_801B3A84(arg0->f4C, i + 0x2774);
        }
        if ((u32)arg0->f60 < arg0->f6C->f4) {
            Actor_v45(arg0->f4C, (u32)arg0->f60 + 0xA);
        }
        fn_801C19FC((long)arg0->f4C);
        p = (R_fn_800A6B60 *)fn_800A6B60();
        p->f18 &= 0xF10F7FFF;
    }
    fn_801BE2D0(arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8018CD3C(Obj803FF070 *arg0) {

void fn_801A2FA0(void *,s32);
void fn_801A5B18(void *,s32,s32,s32,s32,f32);
void fn_801AF97C(void *, s32);
extern void *lbl_8056FF88;
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;

Obj80406E20 *p; void *mgr; s32 *q;
if (arg0->f78==0) {
p=(Obj80406E20 *)arg0->f4C;
Actor_v45(p,arg0->f60+10);
fn_801C19FC((s32)arg0->f4C);
if(arg0->f7C==0) fn_801AF97C(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):0,1);
p=(Obj80406E20 *)arg0->f4C;
if(p->fA4&0x80000000) Actor_v18(p,17);
p=(Obj80406E20 *)arg0->f4C;
Actor_v18(p,13);
if(arg0->f7C==0) {
p=(Obj80406E20 *)arg0->f4C;
Actor_v18(p,14);
}
if(M2C_FIELD(lbl_8056FF68,s32*,0x284)) fn_801A5B18(fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x284),0),2,0,0,1,0.0f);
}
q=arg0->f80;
if(q) {
mgr=lbl_8056FF88;
if((mgr?M2C_FIELD(lbl_8056FF88,void**,0xA8):0)) fn_801A2FA0(mgr?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,*q);
}
}

void fn_8018CEA4(Obj803FF070 *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_80188764(void);
    s32 fn_801C128C(void *);
    M2C_UNK fn_801BFED8(void *, s32);
    void fn_801AFCEC(void *);
    f32 fn_800B4758(s32);
    M2C_UNK fn_801B43D8(void *, s32);
    void fn_801BE378(void *);
    M2C_UNK fn_8016CD18(void *, s32);
    s32 fn_801C1A10(void *arg0);
    s32 fn_801C113C(void *);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    s32 fn_8039E1C8(s32);
    void fn_801B42C4(void *, s32, s32, s32, s32);
    void fn_8018D7CC(Obj804054A0 *self);
    extern void *lbl_8056FF40;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;

    s32 active;
    s32 ok;
    u32 i;
    s32 base;
    s32 tbl;
    s32 key;
    u32 n;
    BOOL cond;
    Obj80406808 *unit;

    fn_803ABC60();
    if (arg0->f48 & 3) {
        return;
    }
    if (arg0->f4 & 0x20000000) {
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            active = 0;
        } else {
            active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
        }
        if (active != 0 && fn_801C128C(arg0->f4C) != 0) {
            if (!(arg0->f48 & 0x11)) {
                ((VtStageUnit *)arg0->f4C)->v2D(arg0->f60 + 10);
            }
            for (i = 0; i < arg0->f70; i++) {
                arg0->f60++;
                ((VtStageUnit *)arg0)->v14();
            }
            fn_801BFED8(arg0->f4C, (s16)((s16)arg0->f70 * ((Obj80406808 *)arg0->f4C)->f7E));
            arg0->f70 = 0;
            goto finish;
        }
        if (arg0->f64 >= arg0->f68) {
            ok = 1;
            if (arg0->f74 == 0 && (u32)arg0->f60 < arg0->f6C->f4 - 1) {
                if (((VtStageUnit *)arg0->f4C)->v20(1, 1) != 0) {
                    if (fn_801C128C(arg0->f4C) != 0 && arg0->f70 != 0) {
                        goto release;
                    }
                    if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                        active = 0;
                    } else {
                        active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x78) & 0x100010) != 0;
                    }
                    if (active != 0) {
                    release:
                        ok = 0;
                        arg0->f4 &= ~0x20000000;
                        goto check;
                    }
                }
                cond = fn_801CC084(((Obj80406808 *)arg0->f4C)->f94) == 0;
                if (cond) {
                    cond = fn_801C113C(arg0->f4C) == 1;
                    if (cond && arg0->f74 == 0) {
                        arg0->f64 = 0.0f;
                        arg0->f74 = 1;
                        arg0->f68 = *(f32 *)arg0->f6C;
                        fn_801AFCEC(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0);
                        ((VtStageUnit *)arg0->f4C)->v12(0x31);
                        ok = 0;
                    }
                }
            }
        check:
            if (ok != 0) {
                if (arg0->f84 == 0 && ((Obj80406808 *)arg0->f4C)->f94 >= 100 && ((Obj80406808 *)arg0->f4C)->f94 <= 115) {
                    arg0->f84 = 1;
                    arg0->f68 += fn_800B4758(((Obj80406808 *)arg0->f4C)->f238 + 0x7AC);
                    return;
                }
            finish:
                fn_801B43D8(arg0->f4C, arg0->f60 * 10 + 300);
                ((void (*)(void *, s32, s32, s32, s32, f32))fn_801BE378)(arg0, 6, 0, 0, 0, 0.0f);
                return;
            }
        } else {
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                active = 0;
            } else {
                active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x100010) != 0;
            }
            if (active != 0 && (u32)arg0->f60 < arg0->f6C->f4 - 1
                && fn_801C128C(arg0->f4C) == 0 && arg0->f74 == 0
                && 0.0f != arg0->f64
                && ((VtStageUnit *)arg0->f4C)->v20(1, 1) != 0
                && arg0->f64 >= M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), f32 *, 0xAC)) {
                if (!(arg0->f48 & 0x11)) {
                    ((VtStageUnit *)arg0->f4C)->v2D(arg0->f60 + 10);
                }
                arg0->f4 &= ~0x20000000;
            }
        }
        if (arg0->f4 & 0x20000000) {
            return;
        }
        fn_801B43D8(arg0->f4C, arg0->f60 * 10 + 300);
        arg0->f60++;
    }
    fn_801C128C(arg0->f4C);
    ((VtStageUnit *)arg0)->v13();
    arg0->f64 = 0.0f;
    arg0->f68 = M2C_FIELD((u8 *)arg0->f6C + arg0->f60 * 4, f32 *, 8);
    unit = (Obj80406808 *)arg0->f4C;
    if (unit->fAC & 4) {
        key = unit->f94 + 50000;
        tbl = fn_8016CD18(M2C_FIELD(lbl_8056FFBC, void **, 0x64), key);
        if (tbl != 0) {
            arg0->f68 = M2C_FIELD((u8 *)tbl + arg0->f60 * 4, f32 *, 0x32C);
        }
    }
    if (arg0->f70 != 0) {
        arg0->f70--;
    }
    cond = fn_801CC084(((Obj80406808 *)arg0->f4C)->f94) == 0;
    if (!cond || fn_801C1A10(arg0->f4C) != 2) {
        base = 0x16;
    } else {
        base = 0x3D;
    }
    fn_801B1148((s32)arg0->f4C, base + arg0->f60, 1, -1);
    n = M2C_FIELD((u8 *)arg0->f6C + arg0->f60, u8 *, 0x1C);
    if (n > 1) {
        fn_801B42C4(arg0->f4C, -1, -1, 700, fn_8039E1C8(n));
    }
    fn_801BFED8(arg0->f4C, ((Obj80406808 *)arg0->f4C)->f7E);
    ((VtStageUnit *)arg0)->v14();
    cond = fn_801CC084(((Obj80406808 *)arg0->f4C)->f94) == 0;
    if (cond) {
        cond = fn_801C113C(arg0->f4C) == 1;
        if (cond && (u32)arg0->f60 == 4) {
            fn_801AFCEC(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0);
        }
    }
    fn_8018D7CC((Obj804054A0 *)arg0);
    if (!(arg0->f48 & 0x101)) {
        fn_801C19C8(arg0->f4C, arg0->f60 + 5);
    }
    if (!(arg0->f48 & 0x11)) {
        ((VtStageUnit *)arg0->f4C)->v2C(arg0->f60 + 10, 1, -1);
    }
    ((VtStageUnit *)arg0->f4C)->v12(arg0->f60 + 0x2C);
    arg0->f4 |= 0x20000000;
}

void fn_8018D4E0(void *arg0) {
 fn_801BE33C((long)arg0);
 if (arg0) return;
}

void fn_8018D50C(Obj803FF070 *arg0) {
    M2C_UNK fn_801BE340();
    extern void *lbl_8056FFC8;

    f32 v;
    void *p;

    fn_801BE340();
    if ((arg0->f48 & 3) == 0) {
        p = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            v = 0.0f;
        } else {
            v = M2C_FIELD(p, f32 *, 0x50);
        }
        arg0->f64 = arg0->f64 + v;
    }
}

void fn_8018D578(Obj804054A0 *arg0){
void *fn_801AF724(s32,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
s32 fn_801B2D10(void*,s32);
void *fn_801B38B0(void*,void*,s32,void*);
void fn_801B444C(void*,s32,f32);
s32 fn_801C113C(void*);
s32 fn_801CC084(s32);
f32 fn_80381588(u32);
extern void *lbl_8056FF88;

void **list; u32 count; s32 manager; void *resource; u32 i;
Obj80406808 *owner; void *actor; void *world; void *p; Obj803EC3F8 *table; u32 index;
s32 mode,enabled,check,id; f32 scale,amount;
if(!(arg0->f48&0x21)){
world=lbl_8056FFBC;
count=M2C_FIELD(world,u32*,0xbb0);
list=(void**)((u8*)world+0xbb4);
manager=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,s32*,0x88):0;
if(manager){
owner=(Obj80406808 *)arg0->f4C;
index=arg0->f60+0x1b;
if(!owner->f21C) resource=0;
else {
index=fn_801B2D10(owner,index);
table=owner->f21C;
if(index>=M2C_FIELD(table->f18, u32*, 8)) p=0;
else p=(u8*)(void *)table->f1C+index*12;
if(p) { if(!M2C_FIELD(p,u8*,9)) resource=0; else resource=M2C_FIELD(p,void**,4); } else resource=0;
}
((void(*)(void*,s32))fn_801AF97C)((void*)manager,0);
for(i=0;i<count;list++,i++) {
actor=*list;
p=(void *)((Obj80406E20 *)arg0->f4C)->f1BC;
if(M2C_FIELD(p,u8*,8)==0) p=0; else p=M2C_FIELD(p,void**,0);
if(p) scale=fn_80381588(M2C_FIELD(p,u32*,0x1c)>>16); else scale=0.0f;
mode=0; enabled=1;
check=fn_801CC084(((Obj80406808 *)arg0->f4C)->f94)==0;
if(check) {
check=fn_801C113C(arg0->f4C)==1;
if(check) { mode=1; enabled=0; }
}
if(arg0->f7C) enabled=0;
fn_801C128C(arg0->f4C);
amount=fn_801AFD10(manager,arg0->f4C,actor,0,arg0->f60,1);
fn_801AF724(manager,((Obj80406808 *)arg0->f4C)->f90,M2C_FIELD(actor,s32*,0x90),mode,enabled,scale,amount,0.0f);
if(!(arg0->f48&0x81)) {
id=arg0->f60;
if(id) fn_801B444C(arg0->f4C,id+0x2773,scale);
}
if(!(arg0->f48&9) && resource) {
p=fn_801B38B0(arg0->f4C,resource,arg0->f60+0x2774,actor);
if(p) M2C_FIELD(p,f32*,0xfc)=scale;
}
}
}
}
}

void fn_8018D7CC(Obj804054A0 *self) {
    void fn_801A2FA0(void*,s32);
    s32 fn_801A2CF0(void*,s32,s32,f32);
    f32 fn_8039E128(s32);
    extern void *lbl_8056FF88;
    
    void *b;
    void *a;
    u8 *data;
    Obj80406808 *obj;
    s32 first,second;
    unsigned mode;
    void *old;
    void *selected;
    selected=0;
    obj=(Obj80406808 *)self->f4C;
    data=(u8 *)obj->f238;
    if (!(obj->fAC&4)) {
        mode=(u32)self->f60;
        if (mode==0) goto zero; /* goto ladder: a switch compiles to a different compare sequence */
        if (mode==2) goto two;
        if (mode==4) goto four;
        goto chosen;
        zero: selected=data+0x554; goto chosen;
        two: first=1; second=2; goto choose;
        four: first=3; second=4;
        {
        choose:
            a=data+first*8+0x554;
            b=data+second*8+0x554;
            if (M2C_FIELD(a,s32*,0)>=0) {
                if (M2C_FIELD(b,s32*,0)>=0) {
                    a=((f32 (*)(f32))fn_8039E128)(1.0f)<0.5f ? a:b;
                    selected=a;
                } else selected=a;
            } else if (M2C_FIELD(b,s32*,0)>=0) selected=b;
        }
        chosen:
        if (selected) {
            old=self->f80;
            if (old) fn_801A2FA0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,M2C_FIELD(old,s32*,0));
            fn_801A2CF0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,M2C_FIELD(selected,s32*,0),0,M2C_FIELD(selected,f32*,4));
            self->f80 = (long *)selected;
        }
    }
}

void fn_8018D92C(s32 arg0) {
    M2C_UNK fn_800F0778(s32);
    fn_800F0778(arg0 - 0x34);
}

void fn_801BE378(void *arg0);

M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

static void fn_80197728(Obj804054A0 *arg0) {
    void fn_801B3A84(void *, s32);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

void fn_8019A3D0(void *arg0, s32 arg1);

#include "ActorSpawnVt.h"

f32 fn_8039E128(f32);

void * fn_801AF724(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2);

void fn_801AFCEC(void *arg0);

f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void * fn_801B38B0(void *arg0, void *arg1, s32 arg2, void *arg3);

void fn_801B3A84(void *arg0, s32 arg1);

void fn_801B42C4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_801B444C(void *arg0, s32 arg1, f32 farg0);

f32 fn_80381588(u32);

s32 fn_801C113C(void *);

s32 fn_801C1A10(void *arg0);

/* data (moved from auto_data/data_804053F0.c) */
M2C_UNK fn_800F0778(s32);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();
extern void fn_800F02DC();
extern void fn_800F0D20();
void *lbl_804054A0[24] = {
    0, 0, &fn_800F0778, &fn_8018CEA4,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8018D4E0,
    &fn_803ABC74, &fn_8018D50C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8018CC3C, 0, 0,
    &fn_8018D92C, &fn_8019A3D0, &fn_800F0240, &fn_8018CD3C,
    &fn_800F02DC, &fn_800F0D20, &fn_8018D578, 0
};

} /* extern "C" */

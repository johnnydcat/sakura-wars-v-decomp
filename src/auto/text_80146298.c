/* Functions from 0x80146298 to 0x801474CC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804013B8.h"
#include "cls/Obj803F8594.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_80146298: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80146298_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_80146298 { S_SelValue8013AC4C_80146298_MEMBERS } S_SelValue8013AC4C_80146298;
#include "cls/Obj80406F80.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S_SelValue8013AC4C_80146298_f21C S_SelValue8013AC4C_80146298_f21C;
typedef struct Obj804053F0_f400 Obj804053F0_f400;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct S_SelValue8013AC4C_80146298_f21C_f18 S_SelValue8013AC4C_80146298_f21C_f18;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_80146798_entryFirst T_fn_80146798_entryFirst;
typedef struct T_fn_80146798_entry T_fn_80146798_entry;
#define S_SelValue8013AC4C_80146298_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_80146298_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_80146298_f21C { S_SelValue8013AC4C_80146298_f21C_MEMBERS };
#define Obj804053F0_f400_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct Obj804053F0_f400 { Obj804053F0_f400_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0xB9C]; \
    s32 fBB0; \
    s32 fBB4; \
    u8 pBB8[0x188]; \
    void *fD40; \
    u8 pD44[0x4]; \
    u32 fD48;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define S_SelValue8013AC4C_80146298_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_80146298_f21C_f18 { S_SelValue8013AC4C_80146298_f21C_f18_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_80146798_entryFirst_MEMBERS \
    u32 f0;
struct T_fn_80146798_entryFirst { T_fn_80146798_entryFirst_MEMBERS };
#define T_fn_80146798_entry_MEMBERS \
    u32 f0;
struct T_fn_80146798_entry { T_fn_80146798_entry_MEMBERS };

extern void *lbl_80401258[];
extern void *lbl_80401284[];
extern void *lbl_804012B0[];
extern void *lbl_804012DC[];
extern void *lbl_80401308[];
extern void *lbl_80401334[];
extern void *lbl_80401360[];
extern void *lbl_8040138C[];
M2C_UNK fn_801C19C8(void *, s32);

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

extern void *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" M2C_UNK fn_801CAD48(void *, void *, s32, s32, s32);

extern "C" s32 lbl_8056FFBC;

struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

#pragma cplusplus reset

void fn_800F0240(void);

void fn_800F02D4(void);

void fn_800F02D8(void);

s32 fn_8019F284(s32, s32);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);

f32 fn_800B4758(s32);

#pragma cplusplus on

extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80146298 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_80146298_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_80146298_f21C *)table)->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

extern "C" void fn_8013AC4C(void *arg0);

#pragma cplusplus off

void *fn_80146298(Obj8040138C *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 1, arg2);
    arg0->f10 = ((u8 *)lbl_8040138C);
    arg0->f14 = ((u8 *)lbl_8040138C) + 0xC;
    arg0->f0 = 0x5442414E;
    arg0->f34 = 0;
    fn_8000ECA8((void *) lbl_803BF8B0);
    return arg0;
}

M2C_UNK fn_80146308(Obj8040138C *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_8040138C);
        arg0->f14 = ((u8 *)lbl_8040138C) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x1F));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (s32) arg0;
}

void fn_8014638C(Obj8040138C *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = arg0->f34;
    switch (temp_r4) {
    case 0:
        arg0->f34 = temp_r4 + 1;
        /* fallthrough */
    case 1:
        fn_801A5B18(arg0->f2C, 4, 0, 0, 1, 0.0f);
        arg0->f34 = arg0->f34 + 1;
        return;
    case 2:
        if (((Obj804053F0_f400 *)M2C_FIELD(arg0->f2C, void **, 0x400))->f4 & 0x08000000) {
            arg0->f4 |= 0x08000000;
        }
        return;
    }
}

void fn_80146428(void) {

}

void *fn_8014642C(Obj80401360 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 2, arg2);
    arg0->f10 = ((u8 *)lbl_80401360);
    arg0->f14 = ((u8 *)lbl_80401360) + 0xC;
    arg0->f0 = 0x564D414E;
    arg0->f34 = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x3C));
    return arg0;
}

M2C_UNK fn_801464A0(Obj80401360 *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_80401360);
        arg0->f14 = ((u8 *)lbl_80401360) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x55));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (s32) arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_80146524(Obj80401360 *arg0) {
 M2C_UNK fn_801A5B18(void*,s32,s32,s32,s32,f32);
 M2C_UNK fn_801C8BE8(s32,void*);
 M2C_UNK fn_801CAD48(void*,void*,s32,s32,s32);
 f32 fn_80377728(void*,void*);
  
 s32 state=arg0->f34;
 Obj804053F0 *p; void *q; Obj804053F0 *r; Obj804053F0 *t; Obj804053F0 *u; f32 speed;
 if(state==0) goto case0; /* goto ladder: a switch compiles to a different compare sequence */
if(state==1) goto case1;
if(state==2) goto case2;
if(state==3) goto case3;
return;
{
 case0:
 if(!(((u32)((Obj804053F0 *)arg0->f2C)->f60)&0x40)){arg0->f34=3;return;}
 arg0->f34=state+1;
 case1:
 p=arg0->f2C;
 fn_801C8BE8(p->f468,(u8*)p+0x474);
 q=arg0->f2C;
 fn_801CAD48(q,(u8*)q+0x474,0,0,0);
 r=arg0->f2C;
 speed=0.0f;
 M2C_FIELD(arg0,f32*,56)=r->fBC;
M2C_FIELD(arg0,f32*,60)=r->fC0;
M2C_FIELD(arg0,f32*,64)=r->fC4;
M2C_FIELD(arg0,f32*,68)=r->fC8;
 fn_801A5B18(r,7,0,0,1,speed);
 arg0->f34++;
 return;
 case2:
 t=arg0->f2C;
 if((((u32)((Obj804053F0_f400 *)M2C_FIELD(t,void**,0x400))->f4)&0x08000000)||t->f7C<=0){arg0->f34=3;return;}
 if(fn_80377728((u8*)arg0+0x38,(u8*)t+0xBC)<0.0500000007f){arg0->f34=3;return;}
 u=arg0->f2C;
 M2C_FIELD(arg0,f32*,56)=u->fBC;
M2C_FIELD(arg0,f32*,60)=u->fC0;
M2C_FIELD(arg0,f32*,64)=u->fC4;
M2C_FIELD(arg0,f32*,68)=u->fC8;
 return;
 case3: arg0->f4|=0x08000000;return;
 }
}
#pragma global_optimizer reset

void *fn_80146690(Obj80401334 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 3, arg2);
    arg0->f10 = ((u8 *)lbl_80401334);
    arg0->f14 = ((u8 *)lbl_80401334) + 0xC;
    arg0->f0 = 0x4E41414E;
    arg0->f34 = 0;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    arg0->f3C = 0;
    arg0->f38 = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x6C));
    return arg0;
}

void *fn_80146714(Obj80401334 *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_80401334);
        arg0->f14 = ((u8 *)lbl_80401334) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x8E));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
#pragma cplusplus on
extern "C" void fn_80146798(Obj80401334 *arg0) {
void fn_801C04AC(void*,s32,s32);
M2C_UNK fn_801A5B18(void*,s32,s32,s32,s32,f32);
M2C_UNK fn_801C8BE8(s32,void*);
M2C_UNK fn_801CAD48(void*,void*,s32,s32,s32);
f32 fn_80377728(void*,void*);

extern s32 lbl_8056FFBC;
void *baseFirst,*entryFirst,*base,*entry,*p1,*p2,*p3,*p4,*p5,*p6;u32 countFirst,keyFirst,count,key;
void **walkFirst,**listFirst,**walk,**list;
u32 iFirst,i,n;
s32 state,kind,action;
s16 unit,rem,rounded,hp;
s16 part;
f32 speed;
state=arg0->f34;
switch(state){
case 0:
if(!arg0->f3C){arg0->f34=7;return;}
kind=arg0->f54;
if(kind==2 && M2C_FIELD(arg0->f2C,s32*,0x3B4)!=2)fn_801C04AC(arg0->f2C,2,1);
else if(kind==3 && M2C_FIELD(arg0->f2C,s32*,0x3B4)!=3)fn_801C04AC(arg0->f2C,3,1);
else if(kind==0 && M2C_FIELD(arg0->f2C,s32*,0x3B4)!=0)fn_801C04AC(arg0->f2C,0,1);
baseFirst=(void*)lbl_8056FFBC;
countFirst=((T_lbl_8056FFBC *)baseFirst)->fD48;listFirst=(void**)((u8*)baseFirst+0xD4C);walkFirst=listFirst;
((T_lbl_8056FFBC *)baseFirst)->fD40=0;
for(iFirst=0;iFirst<countFirst;walkFirst++,iFirst++){entryFirst=*walkFirst;keyFirst=((u32)arg0->f3C);if(keyFirst==((T_fn_80146798_entryFirst *)entryFirst)->f0){((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40=listFirst[iFirst];break;}}
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40)goto action;
if(!(((u32)((Obj804053F0 *)arg0->f2C)->f60)&0x40)){arg0->f34=7;return;}
arg0->f34++;
case 1:
p1=arg0->f2C;
fn_801C8BE8(M2C_FIELD(p1,s32*,0x468),(u8*)p1+0x474);
p2=arg0->f2C;
fn_801CAD48(p2,(u8*)p2+0x474,0,0,0);
p3=arg0->f2C;speed=0.0f;
M2C_FIELD(arg0,f32*,0x44)=((Obj803F8594 *)p3)->fBC;M2C_FIELD(arg0,f32*,0x48)=((Obj803F8594 *)p3)->fC0;M2C_FIELD(arg0,f32*,0x4C)=((Obj803F8594 *)p3)->fC4;M2C_FIELD(arg0,f32*,0x50)=((Obj803F8594 *)p3)->fC8;
fn_801A5B18(p3,7,0,0,1,speed);
arg0->f34++;
return;
case 2:
base=(void*)lbl_8056FFBC;
count=((T_lbl_8056FFBC *)base)->fD48;list=(void**)((u8*)base+0xD4C);walk=list;
((T_lbl_8056FFBC *)base)->fD40=0;
for(i=0;i<count;walk++,i++){entry=*walk;key=((u32)arg0->f3C);if(key==((T_fn_80146798_entry *)entry)->f0){((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40=list[i];break;}}
if(!((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40){
p4=arg0->f2C;
if((((u32)((Obj804053F0_f400 *)M2C_FIELD(p4,void**,0x400))->f4)&0x08000000)||M2C_FIELD(p4,s16*,0x7C)<=0){arg0->f34=7;return;}
if(fn_80377728((u8*)arg0+0x44,(u8*)p4+0xBC)<0.0500000007f){arg0->f34=7;return;}
p5=arg0->f2C;M2C_FIELD(arg0,f32*,0x44)=M2C_FIELD(p5,f32*,0xBC);M2C_FIELD(arg0,f32*,0x48)=M2C_FIELD(p5,f32*,0xC0);M2C_FIELD(arg0,f32*,0x4C)=M2C_FIELD(p5,f32*,0xC4);M2C_FIELD(arg0,f32*,0x50)=M2C_FIELD(p5,f32*,0xC8);
return;
}
arg0->f34++;
case 3:
action:
arg0->f34=3;
p6=arg0->f2C;
if(M2C_FIELD(p6,volatile s16*,0x7C)<=0){arg0->f34=7;return;} /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
unit=M2C_FIELD(p6,s16*,0x7E);hp=M2C_FIELD(p6,s16*,0x7C);
rem=(s16)(hp%unit);part=rem?rem:unit;rounded=(s16)((s16)(hp+(unit-part))/unit);
n=((u32)arg0->f38);
n = (n < (u32)rounded) ? n : (rem=(s16)(hp%unit), part=rem?rem:unit, (s16)((s16)(hp+(unit-part))/unit));
arg0->f38=n;
if((s32)n==0){arg0->f34=7;return;}
fn_801A5B18(arg0->f2C,9,n,((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40),1,0.0f);
arg0->f34++;
return;
case 4:
if(!(((u32)((Obj804053F0_f400 *)M2C_FIELD(arg0->f2C,void**,0x400))->f4)&0x08000000))return;
arg0->f34=state+1;
case 5:
action=arg0->f54;
if(action==2)fn_801A5B18(arg0->f2C,11,0,0,1,0.0f);
else if(action==0)fn_801A5B18(arg0->f2C,14,arg0->f38,0,1,0.0f);
else fn_801A5B18(arg0->f2C,15,0,0,1,0.0f);
arg0->f34++;
return;
case 6:
if(arg0->f54==2){if(!(((u32)((Obj804053F0_f400 *)M2C_FIELD(arg0->f2C,void**,0x400))->f4)&0x08000000))goto end;goto done;}
else if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f10!=0)return;
done:
arg0->f34++;
case 7:
arg0->f4|=0x08000000;
}
end:;
}
#pragma cplusplus off

void fn_80146C3C(Obj80401334 *arg0);
void * fn_80146CF4(Obj80401308 *arg0, s32 arg1);
void fn_80146D78(Obj80401308 *arg0);
void * fn_80146E88(Obj804012DC *arg0, s32 arg1);
void fn_80146F0C(Obj804012DC *arg0);
void * fn_8014701C(Obj804012B0 *arg0, s32 arg1);
void fn_801470A0(Obj804012B0 *arg0);
void * fn_801471AC(Obj80401284 *arg0, s32 arg1);
void fn_80147230(Obj80401284 *arg0);
void * fn_80147340(Obj80401258 *arg0, s32 arg1);
void fn_801473C4(Obj80401258 *arg0);
void fn_8014748C(s32 arg0);
void fn_80147494(s32 arg0);
void fn_8014749C(s32 arg0, s32 arg1);
void fn_801474A4(s32 arg0, s32 arg1);
void fn_801474AC(s32 arg0, s32 arg1);
void fn_801474B4(s32 arg0);
void fn_801474BC(s32 arg0);
void fn_801474C4(s32 arg0, s32 arg1);
extern void fn_8019A3D0();
void *lbl_80401258[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80147340, (void *)0x00000000, (void *)0x00000000, (void *)fn_801474C4, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_801473C4, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_80401284[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801471AC, (void *)0x00000000, (void *)0x00000000, (void *)fn_801474BC, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80147230, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_804012B0[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8014701C, (void *)0x00000000, (void *)0x00000000, (void *)fn_801474B4, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_801470A0, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_804012DC[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80146E88, (void *)0x00000000, (void *)0x00000000, (void *)fn_801474AC, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80146F0C, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_80401308[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80146CF4, (void *)0x00000000, (void *)0x00000000, (void *)fn_801474A4, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80146D78, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_80401334[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80146714, (void *)0x00000000, (void *)0x00000000, (void *)fn_8014749C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80146798, (void *)fn_800F02D8, (void *)fn_80146C3C };
void *lbl_80401360[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801464A0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80147494, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80146524, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_8040138C[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80146308, (void *)0x00000000, (void *)0x00000000, (void *)fn_8014748C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8014638C, (void *)fn_800F02D8, (void *)fn_800F02D4 };

#pragma pop

void fn_80146C3C(Obj80401334 *arg0) {
    extern void *lbl_8056FFC8;
    
    f32 step;
    u32 masked;

    if (arg0->f34 == 4) {
        masked = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000;
        step = masked == 0x0ED00000 ? 0.0f : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        M2C_FIELD(arg0, f32 *, 0x40) += step;
    }
}

void *fn_80146C80(Obj80401308 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 5, arg2);
    arg0->f10 = ((u8 *)lbl_80401308);
    arg0->f14 = ((u8 *)lbl_80401308) + 0xC;
    arg0->f0 = 0x4447414E;
    arg0->f34 = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0xF2));
    return arg0;
}

void *fn_80146CF4(Obj80401308 *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_80401308);
        arg0->f14 = ((u8 *)lbl_80401308) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x10C));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80146D78(Obj80401308 *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = arg0->f34;
    switch (temp_r4) {
    case 0:
        arg0->f34 = temp_r4 + 1;
        /* fallthrough */
    case 1:
        fn_801A5B18(arg0->f2C, 0xA, 0, 0, 1, 0.0f);
        arg0->f34 = arg0->f34 + 1;
        return;
    case 2:
        if (((Obj804053F0_f400 *)M2C_FIELD(arg0->f2C, void **, 0x400))->f4 & 0x08000000) {
            arg0->f4 |= 0x08000000;
        }
        return;
    }
}

void *fn_80146E14(Obj804012DC *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 7, arg2);
    arg0->f10 = ((u8 *)lbl_804012DC);
    arg0->f14 = ((u8 *)lbl_804012DC) + 0xC;
    arg0->f0 = 0x4C594E53;
    arg0->f34 = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x15A));
    return arg0;
}

void *fn_80146E88(Obj804012DC *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_804012DC);
        arg0->f14 = ((u8 *)lbl_804012DC) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x173));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80146F0C(Obj804012DC *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = arg0->f34;
    switch (temp_r4) {
    case 0:
        arg0->f34 = temp_r4 + 1;
        /* fallthrough */
    case 1:
        fn_801A5B18(arg0->f2C, 0xC, 0, 0, 1, 0.0f);
        arg0->f34 = arg0->f34 + 1;
        return;
    case 2:
        if (((Obj804053F0_f400 *)M2C_FIELD(arg0->f2C, void **, 0x400))->f4 & 0x08000000) {
            arg0->f4 |= 0x08000000;
        }
        return;
    }
}

void *fn_80146FA8(Obj804012B0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 8, arg2);
    arg0->f10 = ((u8 *)lbl_804012B0);
    arg0->f14 = ((u8 *)lbl_804012B0) + 0xC;
    arg0->f0 = 0x4E41414E;
    arg0->f34 = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x18A));
    return arg0;
}

void *fn_8014701C(Obj804012B0 *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_804012B0);
        arg0->f14 = ((u8 *)lbl_804012B0) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x1A7));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_801470A0(Obj804012B0 *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = arg0->f34;
    switch (temp_r4) {                              /* irregular */
    case 0:
        arg0->f34 = (s32) (temp_r4 + 1);
        /* fallthrough */
    case 1:
        fn_801A5B18(arg0->f2C, 5, 0, 0, 1, 0.0f);
        arg0->f34 = (s32) (arg0->f34 + 1);
        return;
    case 2:
        if ((s32) M2C_FIELD(arg0->f2C, s32 *, 0x3F8) != 5) {
            arg0->f4 = (s32) (((s32)arg0->f4) | 0x08000000);
        }
        return;
    }
}

void *fn_80147138(Obj80401284 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 9, arg2);
    arg0->f10 = ((u8 *)lbl_80401284);
    arg0->f14 = ((u8 *)lbl_80401284) + 0xC;
    arg0->f0 = 0x5547414E;
    arg0->f34 = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x1C2));
    return arg0;
}

void *fn_801471AC(Obj80401284 *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_80401284);
        arg0->f14 = ((u8 *)lbl_80401284) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x1E4));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80147230(Obj80401284 *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = arg0->f34;
    switch (temp_r4) {
    case 0:
        arg0->f34 = temp_r4 + 1;
        /* fallthrough */
    case 1:
        fn_801A5B18(arg0->f2C, 0x1A, 0, 0, 1, 0.0f);
        arg0->f34 = arg0->f34 + 1;
        return;
    case 2:
        if (((Obj804053F0_f400 *)M2C_FIELD(arg0->f2C, void **, 0x400))->f4 & 0x08000000) {
            arg0->f4 |= 0x08000000;
        }
        return;
    }
}

void *fn_801472CC(Obj80401258 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 0xF, arg2);
    arg0->f10 = ((u8 *)lbl_80401258);
    arg0->f14 = ((u8 *)lbl_80401258) + 0xC;
    arg0->f0 = 0x4D414F41;
    arg0->f34 = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x204));
    return arg0;
}

void *fn_80147340(Obj80401258 *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_80401258);
        arg0->f14 = ((u8 *)lbl_80401258) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x22C));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_801473C4(Obj80401258 *arg0) {
    
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;
    s32 temp_r5;

    temp_r5 = arg0->f34;
    switch (temp_r5) {
    case 0:
        arg0->f34 = temp_r5 + 1;
        /* fallthrough */
    case 1:
        {
            s32 temp_r3 = fn_8019F284(lbl_8056FFBC + 0x64, ((T_lbl_8056FF68 *)lbl_8056FF68)->f20);
            ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0 = 1;
            ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4 = temp_r3;
            fn_801A5B18(arg0->f2C, 0xE, 1, 1, 1, 0.0f);
        }
        arg0->f34++;
        return;
    case 2:
        if (M2C_FIELD(arg0->f2C, s32 *, 0x3F8) != 0xE) {
            s32 temp_r4 = ((s32)arg0->f4);
            arg0->f34 = temp_r5 + 1;
            arg0->f4 = temp_r4 | 0x08000000;
        }
        return;
    }
}

void fn_8014748C(s32 arg0) {
    M2C_UNK fn_80146308();
    fn_80146308(arg0 - 0x14);
}

void fn_80147494(s32 arg0) {
    M2C_UNK fn_801464A0();
    fn_801464A0(arg0 - 0x14);
}

void fn_8014749C(s32 arg0, s32 arg1) {
    void *fn_80146714(Obj80401334 *, s32);
    fn_80146714((void *)(arg0 - 0x14), arg1);
}

void fn_801474A4(s32 arg0, s32 arg1) {
    void *fn_80146CF4(Obj80401308 *, s32);
    fn_80146CF4((void *)(arg0 - 0x14), arg1);
}

void fn_801474AC(s32 arg0, s32 arg1) {
    void *fn_80146E88(Obj804012DC *, s32);
    fn_80146E88((void *)(arg0 - 0x14), arg1);
}

void fn_801474B4(s32 arg0) {
    void *fn_8014701C();
    fn_8014701C(arg0 - 0x14);
}

void fn_801474BC(s32 arg0) {
    void *fn_801471AC();
    fn_801471AC(arg0 - 0x14);
}

void fn_801474C4(s32 arg0, s32 arg1) {
    void *fn_80147340(Obj80401258 *, s32);
    fn_80147340((void *)(arg0 - 0x14), arg1);
}

/* data (moved from auto_data/rodata_803BF608.c) */
const u8 lbl_803BF8B0[600] = "[SLG][Think] Start begin turn.\0[SLG][Think] End begin turn.\0[SLG][Think] Start move.\0[SLG][Think] End move.\0[SLG][Think] Start attack normal.\0[SLG][Think] End attack normal.\0[SLG][Think] Start attack special.\0[SLG][Think] End attack special.\0[SLG][Think] Start guard.\0[SLG][Think] End guard.\0[SLG][Think] Start recover.\0[SLG][Think] End recover.\0[SLG][Think] Start yell.\0[SLG][Think] End yell.\0[SLG][Think] Start end turn.\0[SLG][Think] End end turn.\0[SLG][Think] Start generate unit.\0[SLG][Think] End generate unit.\0[SLG][Think] Start cannon force attack.\0[SLG][Think] End cannon force attack.";

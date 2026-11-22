/* Functions from 0x80146298 to 0x801474CC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_80401258[];
extern void *lbl_80401284[];
extern void *lbl_804012B0[];
extern void *lbl_804012DC[];
extern void *lbl_80401308[];
extern void *lbl_80401334[];
extern void *lbl_80401360[];
extern void *lbl_8040138C[];
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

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
static inline s32 SelValue8013AC4C(void *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (M2C_FIELD(owner, void **, 0x21C) == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
    return M2C_FIELD(entry, s32 *, 4);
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

void *fn_80146298(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 1, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_8040138C);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_8040138C) + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x5442414E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8((void *) lbl_803BF8B0);
    return arg0;
}

M2C_UNK fn_80146308(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_8040138C);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_8040138C) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x1F));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (s32) arg0;
}

void fn_8014638C(void *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r4) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x34) = temp_r4 + 1;
        /* fallthrough */
    case 1:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 4, 0, 0, 1, 0.0f);
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + 1;
        return;
    case 2:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x400), s32 *, 4) & 0x08000000) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
        }
        return;
    }
}

void fn_80146428(void) {

}

void *fn_8014642C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 2, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80401360);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_80401360) + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x564D414E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x3C));
    return arg0;
}

M2C_UNK fn_801464A0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80401360);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_80401360) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x55));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (s32) arg0;
}

#pragma global_optimizer off

void fn_80146524(void *arg0) {
 M2C_UNK fn_801A5B18(void*,s32,s32,s32,s32,f32);
 M2C_UNK fn_801C8BE8(s32,void*);
 M2C_UNK fn_801CAD48(void*,void*,s32,s32,s32);
 f32 fn_80377728(void*,void*);
  
 s32 state=M2C_FIELD(arg0,s32*,0x34);
 void *p; void *q; void *r; void *t; void *u; f32 speed;
 if(state==0) goto case0;
if(state==1) goto case1;
if(state==2) goto case2;
if(state==3) goto case3;
return;
{
 case0:
 if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x60)&0x40)){M2C_FIELD(arg0,s32*,0x34)=3;return;}
 M2C_FIELD(arg0,s32*,0x34)=state+1;
 case1:
 p=M2C_FIELD(arg0,void**,0x2C);
 fn_801C8BE8(M2C_FIELD(p,s32*,0x468),(u8*)p+0x474);
 q=M2C_FIELD(arg0,void**,0x2C);
 fn_801CAD48(q,(u8*)q+0x474,0,0,0);
 r=M2C_FIELD(arg0,void**,0x2C);
 speed=0.0f;
 M2C_FIELD(arg0,f32*,56)=M2C_FIELD(r,f32*,188);
M2C_FIELD(arg0,f32*,60)=M2C_FIELD(r,f32*,192);
M2C_FIELD(arg0,f32*,64)=M2C_FIELD(r,f32*,196);
M2C_FIELD(arg0,f32*,68)=M2C_FIELD(r,f32*,200);
 fn_801A5B18(r,7,0,0,1,speed);
 M2C_FIELD(arg0,s32*,0x34)++;
 return;
 case2:
 t=M2C_FIELD(arg0,void**,0x2C);
 if((M2C_FIELD(M2C_FIELD(t,void**,0x400),u32*,4)&0x08000000)||M2C_FIELD(t,s16*,0x7C)<=0){M2C_FIELD(arg0,s32*,0x34)=3;return;}
 if(fn_80377728((u8*)arg0+0x38,(u8*)t+0xBC)<0.0500000007f){M2C_FIELD(arg0,s32*,0x34)=3;return;}
 u=M2C_FIELD(arg0,void**,0x2C);
 M2C_FIELD(arg0,f32*,56)=M2C_FIELD(u,f32*,188);
M2C_FIELD(arg0,f32*,60)=M2C_FIELD(u,f32*,192);
M2C_FIELD(arg0,f32*,64)=M2C_FIELD(u,f32*,196);
M2C_FIELD(arg0,f32*,68)=M2C_FIELD(u,f32*,200);
 return;
 case3: M2C_FIELD(arg0,u32*,4)|=0x08000000;return;
 }
}
#pragma global_optimizer reset

void *fn_80146690(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 3, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80401334);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_80401334) + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4E41414E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x6C));
    return arg0;
}

void *fn_80146714(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80401334);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_80401334) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x8E));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_80146798(void *arg0) {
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
state=M2C_FIELD(arg0,s32*,0x34);
switch(state){
case 0:
if(!M2C_FIELD(arg0,s32*,0x3C)){M2C_FIELD(arg0,s32*,0x34)=7;return;}
kind=M2C_FIELD(arg0,s32*,0x54);
if(kind==2 && M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x3B4)!=2)fn_801C04AC(M2C_FIELD(arg0,void**,0x2C),2,1);
else if(kind==3 && M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x3B4)!=3)fn_801C04AC(M2C_FIELD(arg0,void**,0x2C),3,1);
else if(kind==0 && M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x3B4)!=0)fn_801C04AC(M2C_FIELD(arg0,void**,0x2C),0,1);
baseFirst=(void*)lbl_8056FFBC;
countFirst=M2C_FIELD(baseFirst,u32*,0xD48);listFirst=(void**)((u8*)baseFirst+0xD4C);walkFirst=listFirst;
M2C_FIELD(baseFirst,void**,0xD40)=0;
for(iFirst=0;iFirst<countFirst;walkFirst++,iFirst++){entryFirst=*walkFirst;keyFirst=M2C_FIELD(arg0,u32*,0x3C);if(keyFirst==M2C_FIELD(entryFirst,u32*,0)){M2C_FIELD(lbl_8056FFBC,void**,0xD40)=listFirst[iFirst];break;}}
if(M2C_FIELD(lbl_8056FFBC,void**,0xD40))goto action;
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x60)&0x40)){M2C_FIELD(arg0,s32*,0x34)=7;return;}
M2C_FIELD(arg0,s32*,0x34)++;
case 1:
p1=M2C_FIELD(arg0,void**,0x2C);
fn_801C8BE8(M2C_FIELD(p1,s32*,0x468),(u8*)p1+0x474);
p2=M2C_FIELD(arg0,void**,0x2C);
fn_801CAD48(p2,(u8*)p2+0x474,0,0,0);
p3=M2C_FIELD(arg0,void**,0x2C);speed=0.0f;
M2C_FIELD(arg0,f32*,0x44)=M2C_FIELD(p3,f32*,0xBC);M2C_FIELD(arg0,f32*,0x48)=M2C_FIELD(p3,f32*,0xC0);M2C_FIELD(arg0,f32*,0x4C)=M2C_FIELD(p3,f32*,0xC4);M2C_FIELD(arg0,f32*,0x50)=M2C_FIELD(p3,f32*,0xC8);
fn_801A5B18(p3,7,0,0,1,speed);
M2C_FIELD(arg0,s32*,0x34)++;
return;
case 2:
base=(void*)lbl_8056FFBC;
count=M2C_FIELD(base,u32*,0xD48);list=(void**)((u8*)base+0xD4C);walk=list;
M2C_FIELD(base,void**,0xD40)=0;
for(i=0;i<count;walk++,i++){entry=*walk;key=M2C_FIELD(arg0,u32*,0x3C);if(key==M2C_FIELD(entry,u32*,0)){M2C_FIELD(lbl_8056FFBC,void**,0xD40)=list[i];break;}}
if(!M2C_FIELD(lbl_8056FFBC,void**,0xD40)){
p4=M2C_FIELD(arg0,void**,0x2C);
if((M2C_FIELD(M2C_FIELD(p4,void**,0x400),u32*,4)&0x08000000)||M2C_FIELD(p4,s16*,0x7C)<=0){M2C_FIELD(arg0,s32*,0x34)=7;return;}
if(fn_80377728((u8*)arg0+0x44,(u8*)p4+0xBC)<0.0500000007f){M2C_FIELD(arg0,s32*,0x34)=7;return;}
p5=M2C_FIELD(arg0,void**,0x2C);M2C_FIELD(arg0,f32*,0x44)=M2C_FIELD(p5,f32*,0xBC);M2C_FIELD(arg0,f32*,0x48)=M2C_FIELD(p5,f32*,0xC0);M2C_FIELD(arg0,f32*,0x4C)=M2C_FIELD(p5,f32*,0xC4);M2C_FIELD(arg0,f32*,0x50)=M2C_FIELD(p5,f32*,0xC8);
return;
}
M2C_FIELD(arg0,s32*,0x34)++;
case 3:
action:
M2C_FIELD(arg0,s32*,0x34)=3;
p6=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(p6,volatile s16*,0x7C)<=0){M2C_FIELD(arg0,s32*,0x34)=7;return;}
unit=M2C_FIELD(p6,s16*,0x7E);hp=M2C_FIELD(p6,s16*,0x7C);
rem=(s16)(hp%unit);part=rem?rem:unit;rounded=(s16)((s16)(hp+(unit-part))/unit);
n=M2C_FIELD(arg0,u32*,0x38);
n = (n < (u32)rounded) ? n : (rem=(s16)(hp%unit), part=rem?rem:unit, (s16)((s16)(hp+(unit-part))/unit));
M2C_FIELD(arg0,u32*,0x38)=n;
if((s32)n==0){M2C_FIELD(arg0,s32*,0x34)=7;return;}
fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),9,n,M2C_FIELD(lbl_8056FFBC,s32*,0xD40),1,0.0f);
M2C_FIELD(arg0,s32*,0x34)++;
return;
case 4:
if(!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x400),u32*,4)&0x08000000))return;
M2C_FIELD(arg0,s32*,0x34)=state+1;
case 5:
action=M2C_FIELD(arg0,s32*,0x54);
if(action==2)fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),11,0,0,1,0.0f);
else if(action==0)fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),14,M2C_FIELD(arg0,s32*,0x38),0,1,0.0f);
else fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),15,0,0,1,0.0f);
M2C_FIELD(arg0,s32*,0x34)++;
return;
case 6:
if(M2C_FIELD(arg0,s32*,0x54)==2){if(!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x400),u32*,4)&0x08000000))goto end;goto done;}
else if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)!=0)return;
done:
M2C_FIELD(arg0,s32*,0x34)++;
case 7:
M2C_FIELD(arg0,u32*,4)|=0x08000000;
}
end:;
}
#pragma cplusplus off

void fn_80146C3C(void *arg0);
void * fn_80146CF4(void *arg0, s32 arg1);
void fn_80146D78(void *arg0);
void * fn_80146E88(void *arg0, s32 arg1);
void fn_80146F0C(void *arg0);
void * fn_8014701C(void *arg0, s32 arg1);
void fn_801470A0(void *arg0);
void * fn_801471AC(void *arg0, s32 arg1);
void fn_80147230(void *arg0);
void * fn_80147340(void *arg0, s32 arg1);
void fn_801473C4(void *arg0);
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

void fn_80146C3C(void *arg0) {
    extern void *lbl_8056FFC8;
    
    f32 step;
    u32 masked;

    if (M2C_FIELD(arg0, s32 *, 0x34) == 4) {
        masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        step = masked == 0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x40) += step;
    }
}

void *fn_80146C80(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 5, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80401308);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_80401308) + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4447414E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0xF2));
    return arg0;
}

void *fn_80146CF4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80401308);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_80401308) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x10C));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80146D78(void *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r4) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x34) = temp_r4 + 1;
        /* fallthrough */
    case 1:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 0xA, 0, 0, 1, 0.0f);
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + 1;
        return;
    case 2:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x400), s32 *, 4) & 0x08000000) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
        }
        return;
    }
}

void *fn_80146E14(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 7, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_804012DC);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_804012DC) + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C594E53;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x15A));
    return arg0;
}

void *fn_80146E88(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_804012DC);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_804012DC) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x173));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80146F0C(void *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r4) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x34) = temp_r4 + 1;
        /* fallthrough */
    case 1:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 0xC, 0, 0, 1, 0.0f);
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + 1;
        return;
    case 2:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x400), s32 *, 4) & 0x08000000) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
        }
        return;
    }
}

void *fn_80146FA8(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 8, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_804012B0);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_804012B0) + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4E41414E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x18A));
    return arg0;
}

void *fn_8014701C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_804012B0);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_804012B0) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x1A7));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_801470A0(void *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r4) {                              /* irregular */
    case 0:
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (temp_r4 + 1);
        /* fallthrough */
    case 1:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 5, 0, 0, 1, 0.0f);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
        return;
    case 2:
        if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x3F8) != 5) {
            M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x08000000);
        }
        return;
    }
}

void *fn_80147138(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 9, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80401284);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_80401284) + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x5547414E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x1C2));
    return arg0;
}

void *fn_801471AC(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80401284);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_80401284) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x1E4));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80147230(void *arg0) {
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r4) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x34) = temp_r4 + 1;
        /* fallthrough */
    case 1:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 0x1A, 0, 0, 1, 0.0f);
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + 1;
        return;
    case 2:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x400), s32 *, 4) & 0x08000000) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
        }
        return;
    }
}

void *fn_801472CC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF8B0[];

    fn_801474CC(arg0, arg1, 0xF, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80401258);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_80401258) + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D414F41;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_8000ECA8((void *) (lbl_803BF8B0 + 0x204));
    return arg0;
}

void *fn_80147340(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF8B0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80401258);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_80401258) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF8B0 + 0x22C));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_801473C4(void *arg0) {
    
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r5) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x34) = temp_r5 + 1;
        /* fallthrough */
    case 1:
        {
            s32 temp_r3 = fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(lbl_8056FF68, s32 *, 0x20));
            M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0) = 1;
            M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB4) = temp_r3;
            fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 0xE, 1, 1, 1, 0.0f);
        }
        M2C_FIELD(arg0, s32 *, 0x34)++;
        return;
    case 2:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x3F8) != 0xE) {
            s32 temp_r4 = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x34) = temp_r5 + 1;
            M2C_FIELD(arg0, s32 *, 4) = temp_r4 | 0x08000000;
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
    void *fn_80146714(void *, s32);
    fn_80146714((void *)(arg0 - 0x14), arg1);
}

void fn_801474A4(s32 arg0, s32 arg1) {
    void *fn_80146CF4(void *, s32);
    fn_80146CF4((void *)(arg0 - 0x14), arg1);
}

void fn_801474AC(s32 arg0, s32 arg1) {
    void *fn_80146E88(void *, s32);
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
    void *fn_80147340(void *, s32);
    fn_80147340((void *)(arg0 - 0x14), arg1);
}

/* data (moved from auto_data/rodata_803BF608.c) */
const u8 lbl_803BF8B0[600] = "[SLG][Think] Start begin turn.\0[SLG][Think] End begin turn.\0[SLG][Think] Start move.\0[SLG][Think] End move.\0[SLG][Think] Start attack normal.\0[SLG][Think] End attack normal.\0[SLG][Think] Start attack special.\0[SLG][Think] End attack special.\0[SLG][Think] Start guard.\0[SLG][Think] End guard.\0[SLG][Think] Start recover.\0[SLG][Think] End recover.\0[SLG][Think] Start yell.\0[SLG][Think] End yell.\0[SLG][Think] Start end turn.\0[SLG][Think] End end turn.\0[SLG][Think] Start generate unit.\0[SLG][Think] End generate unit.\0[SLG][Think] Start cannon force attack.\0[SLG][Think] End cannon force attack.";

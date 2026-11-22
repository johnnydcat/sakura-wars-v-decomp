/* Functions from 0x8010A540 to 0x8010B43C, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/S801B3040.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj80406E20.h"
#include "cls/S801CBC9C.h"
/* structs of this unit (struct conversion, hgen) */
/* R_GetActorAnimationA9B8: object returned by GetActorAnimationA9B8 (s52) */
#define R_GetActorAnimationA9B8_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC;
typedef struct R_GetActorAnimationA9B8 { R_GetActorAnimationA9B8_MEMBERS } R_GetActorAnimationA9B8;
/* S_GetActorAnimationA9B8_8010A540_f21C_f18: object pointed to by S_GetActorAnimationA9B8_8010A540_f21C.f18 (pointee struct, s52) */
#define S_GetActorAnimationA9B8_8010A540_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct S_GetActorAnimationA9B8_8010A540_f21C_f18 { S_GetActorAnimationA9B8_8010A540_f21C_f18_MEMBERS } S_GetActorAnimationA9B8_8010A540_f21C_f18;
/* S_GetActorAnimationA9B8_8010A540_f21C: object pointed to by S_GetActorAnimationA9B8_8010A540.f21C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_GetActorAnimationA9B8_8010A540_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_GetActorAnimationA9B8_8010A540_f21C_f18 *f18; \
    u8 *f1C;
typedef struct S_GetActorAnimationA9B8_8010A540_f21C { S_GetActorAnimationA9B8_8010A540_f21C_MEMBERS } S_GetActorAnimationA9B8_8010A540_f21C;
/* S_GetActorAnimationA9B8_8010A540: first parameter of GetActorAnimationA9B8 */
#define S_GetActorAnimationA9B8_8010A540_MEMBERS \
    u8 p0[0x21C]; \
    struct S_GetActorAnimationA9B8_8010A540_f21C *f21C;
typedef struct S_GetActorAnimationA9B8_8010A540 { S_GetActorAnimationA9B8_8010A540_MEMBERS } S_GetActorAnimationA9B8_8010A540;
/* Obj803FB750: vtable lbl_803FB750 (auto/text_8010A540.c) */
#define Obj803FB750_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x84]; \
    void *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0x184]; \
    struct S_GetActorAnimationA9B8_8010A540_f21C *f21C;
typedef struct Obj803FB750 { Obj803FB750_MEMBERS } Obj803FB750;
extern const f32 lbl_80572718;
extern const f32 lbl_8057271C;
extern const f32 lbl_80572720;
extern const f32 lbl_80572724;
extern const f32 lbl_80572728;
extern const f32 lbl_8057272C;
extern const f32 lbl_80572730;
extern const f32 lbl_80572734;
extern const f32 lbl_80572738;
extern const f32 lbl_8057273C;
extern const f32 lbl_80572740;
extern const f32 lbl_80572744;
extern const f32 lbl_80572748;
extern const f32 lbl_8057274C;
extern const f32 lbl_80572750;

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK fn_801AF97C(void *,s32);
f32 fn_8039E128(f32);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

extern const UnkVec4_1045 lbl_803BCA30;

M2C_UNK fn_8018CC3C();

void fn_8018CEA4();

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
};

extern "C" M2C_UNK fn_801A47CC(s32);

extern "C" M2C_UNK fn_8018CD3C(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);

#pragma cplusplus reset

#pragma cplusplus on

static inline void *GetActorAnimationA9B8(void *owner,s32 id,s32 variant) {
if(!((S_GetActorAnimationA9B8_8010A540 *)owner)->f21C) return 0;
u32 index=fn_801B2D10(owner,id);
S_GetActorAnimationA9B8_8010A540_f21C *data=((S_GetActorAnimationA9B8_8010A540 *)owner)->f21C;
void *entry;
if(index>=data->f18->f8) entry=0;
else entry=(u8*)data->f1C+index*12;
if(entry) {
if((u8)variant>=M2C_FIELD(entry,u8*,8)) return 0;
return (u8*)M2C_FIELD(entry,void**,0)+(u8)variant*40;
}
return 0;
}
#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0470(s32 arg0);

s32 fn_800F054C(void);

s32 fn_800F0554(void);

void fn_800F0D20(void);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

extern void *lbl_803FB750[];

void *fn_8010A540(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FB750);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FB750) + 0x38;
    return arg0;
}

void fn_8010A584(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A6);
    fn_801A47CC(arg0);
}

#pragma cplusplus on
extern "C" void *fn_8010A87C(Obj803FB6F0 *);
extern "C" s32 fn_8010A5C0(Obj803FB750 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    s32 n;
    u32 idx;
    S_GetActorAnimationA9B8_8010A540_f21C *tbl;
    u8 *entry;
    void *r;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (M2C_FIELD(arg0->f8C, void **, 4) == arg0 && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (fn_801B4334((s32)arg0, 0x186A6) == 0) {
                if (arg0->f21C == NULL) {
                    var_r4 = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x43);
                    tbl = arg0->f21C;
                    if (idx >= tbl->f18->f8) {
                        entry = (u8 *)NULL;
                    } else {
                        entry = tbl->f1C + idx * 0xC;
                    }
                    if (entry != NULL) {
                        if (entry[9] <= 1) {
                            var_r4 = 0;
                        } else {
                            var_r4 = M2C_FIELD(entry, s32 *, 4) + 0xC;
                        }
                    } else {
                        var_r4 = 0;
                    }
                }
                r = fn_801B3700(arg0, var_r4, 0x186A6, 1);
                ((V4 *)((u8 *)r + 0x14))->v03(arg0->f94 == 0x1772 ? 10 : 0x14, 1);
            }
        } else {
            fn_801B3A84((s32)arg0, 0x186A6);
        }
    } else {
        fn_801B3A84((s32)arg0, 0x186A6);
    }
    if (arg1 == 0xE) {
        r = fn_8001787C(0xA0);
        if (r != NULL) {
            return ((s32 (*)(void *, void *, s32, s32, s32))fn_8010A87C)(r, arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    }
    return 0;
}
#pragma cplusplus reset

void fn_8010A780(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    M2C_UNK fn_8039E414(void *, void *);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    M2C_UNK fn_8019A3D0(void *, s32);
    M2C_UNK fn_801BC388(s32);
    extern s32 lbl_8056FFBC;
    f32 matrix[12];
    struct { s32 x; s32 y; s32 z; s32 w; } v;
    void *owner;
    void *temp;
    s32 base;

    if (arg1 == 0x10) {
        owner = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
        temp = M2C_FIELD(owner, void **, 0x46C);
        if (temp != NULL) {
            owner = temp;
        }
        fn_8039E28C(matrix);
        v.z = 0;
        v.x = 0;
        v.y = 0;
        v.w = 0;
        *(f32 *) &v.z = lbl_80572718;
        fn_8039E338(matrix, matrix, &v);
        base = lbl_8056FFBC;
        fn_8039E28C((u8 *) (base + 0xB80));
        fn_8039E338((u8 *) (base + 0xB80), (u8 *) (base + 0xB80), (u8 *) owner + 0xBC);
        fn_8039EA48((u8 *) (base + 0xB80), (u8 *) (base + 0xB80), M2C_FIELD(owner, s32 *, 0xEC), M2C_FIELD(owner, s32 *, 0xF0), M2C_FIELD(owner, s32 *, 0xF4));
        fn_8039E414((u8 *) (base + 0xB80), (u8 *) (base + 0xB80));
        fn_8039E2A8((u8 *) (base + 0xB80), matrix, (u8 *) (base + 0xB80));
        fn_8019A3D0((u8 *) arg0 + 0x34, arg1);
        return;
    }
    ((M2C_UNK (*)(void *, s32)) fn_801BC388)(arg0, arg1);
}

void *fn_8010A87C(Obj803FB6F0 *arg0) {
    M2C_UNK fn_8018C9F0(void *);
    extern void *lbl_803FB6F0[];

    fn_8018C9F0(arg0);
    arg0->f10 = ((u8 *)lbl_803FB6F0);
    arg0->f34 = ((u8 *)lbl_803FB6F0) + 0x38;
    arg0->f88 = 0;
    arg0->f8C = 0;
    arg0->f90 = 1;
    arg0->f94 = 2;
    arg0->f98 = 3;
    arg0->f9C = 4;
    arg0->f48 |= 0x110;
    return arg0;
}

#pragma cplusplus on

extern "C" s32 fn_8039E1C8(s32);
extern "C" const s32 lbl_803BCA40[];
extern "C" void fn_8010A8F8(Obj803FB6F0 *arg0) {
    const s32 *var_r31;
    u32 var_r30;

    var_r31 = lbl_803BCA40;
    var_r30 = 0;
    do {
        ((ActorVt *)arg0->f4C)->v45(*var_r31);
        var_r30++;
        var_r31 += 2;
    } while (var_r30 < 10);
    fn_801B3A84((s32)arg0->f4C, 0x186A1);
    fn_801B3A84((s32)arg0->f4C, 0x186A2);
    fn_801B3A84((s32)arg0->f4C, 0x186A3);
    fn_801B3A84((s32)arg0->f4C, 0x186A4);
    fn_801B3A84((s32)arg0->f4C, 0x186A5);
    fn_801B3A84((s32)arg0->f4C, 0x186A0);
    fn_8018CC3C(arg0);
}

extern "C" void fn_8010A9B8(Obj803FB6F0 *arg0, s32 arg1) {
M2C_UNK fn_801B3040(void *,s32,s32);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
M2C_UNK fn_8036AE90(s32,s32);
M2C_UNK fn_8036AEF4(s32,s32);
M2C_UNK fn_8036AF20(s32,s32);
M2C_UNK fn_801C0370(s32);
M2C_UNK fn_801C19C8(void *,s32);
M2C_UNK fn_8039E3D0(s32,s32,void *);
extern const s32 lbl_803BCA40[];
u8 mat[0x30]; UnkVec4_1045 vec;
s32 variant0,variant; void *anim0,*anim,*effect0,*effect,*entry,*data,*owner1,*owner2,*owner3,*owner4,*owner5,*owner6,*owner7,*owner0; u32 index; s32 variant1;
if ((u32)(arg1-0x2C)<=4) {
anim0=GetActorAnimationA9B8(arg0->f4C,0x44,arg0->f88);
if(anim0) {
owner1=arg0->f4C; ((Obj80406E20 *)owner1)->f1B8 = ((Obj80406E20 *)owner1)->f1B4;
((Obj80406E20 *)arg0->f4C)->f1B4 = 0x44;
owner2=arg0->f4C; ((Obj80406E20 *)owner2)->f1C0 = ((Obj80406E20 *)owner2)->f1BC;
owner3=arg0->f4C;
if(!((Obj80406808 *)owner3)->f21C) entry=0; else {
index=fn_801B2D10(owner3,0x44); data=((Obj80406808 *)owner3)->f21C;
if(index>=M2C_FIELD(((Obj803EC3F8 *)data)->f18, u32 *, 0x8)) entry=0; else entry=(u8*)(void *)((Obj803EC3F8 *)data)->f1C+index*12;
}
((Obj80406E20 *)arg0->f4C)->f1BC = (s32)entry;
fn_8036AE90(((Obj80406E20 *)arg0->f4C)->f1A8,((R_GetActorAnimationA9B8 *)anim0)->f0);
fn_8036AEF4(((Obj80406E20 *)arg0->f4C)->f1A8,((R_GetActorAnimationA9B8 *)anim0)->f4);
fn_8036AF20(((Obj80406E20 *)arg0->f4C)->f1A8,((R_GetActorAnimationA9B8 *)anim0)->fC);
owner4=arg0->f4C; ((Obj80406808 *)owner4)->fA4|=0x2000000; ((Obj80406808 *)owner4)->fB0|=0x40;
fn_801C0370((s32)arg0->f4C);
owner5=arg0->f4C; variant1=arg0->f88;
if(!((Obj80406808 *)owner5)->f21C) anim=0; else {
index=fn_801B2D10(owner5,0x44); data=((Obj80406808 *)owner5)->f21C;
if(index>=M2C_FIELD(((Obj803EC3F8 *)data)->f18, u32 *, 0x8)) entry=0; else entry=(u8*)(void *)((Obj803EC3F8 *)data)->f1C+index*12;
if(entry) { if((u8)variant1>=M2C_FIELD(entry,u8 *,0x9)) anim=0; else anim=(u8*)M2C_FIELD(entry,void **,0x4)+(u8)variant1*12; } else anim=0;
}
effect0=fn_801B3700(arg0->f4C,(s32)anim,arg0->f60+0x186A1,0);
if(effect0) { if(arg1==0x30) fn_801B4074((s32)arg0->f4C,((S801B3040 *)effect0)->fEC,arg0->f88+15,1); fn_801B3040(effect0,((Obj80406808 *)arg0->f4C)->f90,-1); }
fn_801B3A84((s32)arg0->f4C,0x186A0);
owner6=arg0->f4C;
if(!((Obj80406808 *)owner6)->f21C) anim=0; else {
index=fn_801B2D10(owner6,0x43); data=((Obj80406808 *)owner6)->f21C;
if(index>=M2C_FIELD(((Obj803EC3F8 *)data)->f18, u32 *, 0x8)) entry=0; else entry=(u8*)(void *)((Obj803EC3F8 *)data)->f1C+index*12;
if(entry) { if(M2C_FIELD(entry,u8 *,0x9)==0) anim=0; else anim=M2C_FIELD(entry,void **,0x4); } else anim=0;
}
effect=fn_801B3700(arg0->f4C,(s32)anim,0x186A0,1);
if(effect) {
fn_801B4074((s32)arg0->f4C,M2C_FIELD(effect,s32 *,0xEC),arg0->f88+10,1);
owner7=arg0->f4C;
if(((Obj80406808 *)owner7)->f94==0x1771) {
fn_801C8D28(owner7); vec=lbl_803BCA30; vec.x=lbl_8057271C;
fn_8039E3D0((s32)mat,(s32)owner7+0x150,&vec);
fn_8039E270((u8*)effect+0x114,mat); ((S801CBC9C *)effect)->fE8|=2;
} else { fn_801C8D28(owner7); fn_8039E270((u8*)effect+0x114,(u8*)owner7+0x150); ((S801CBC9C *)effect)->fE8|=2; }
}
variant=arg0->f88;
if(variant>=0 && (u32)variant<10) {
((ActorVt *)arg0->f4C)->v44(lbl_803BCA40[variant*2],1,-1);
fn_801C19C8(arg0->f4C,lbl_803BCA40[arg0->f88*2+1]);
}
}
}
}
extern "C" s32 fn_8010ADE0(Obj803FB6F0 *arg0) {
    u32 n;
    u32 c;
    s32 i;
    s32 result;
    u8 *p;

    if ((u32)arg0->f60 == 4) {
        return arg0->f8C + 5;
    }
    c = 4 - (u32)arg0->f60;
    n = (u32) fn_8039E1C8(c + 1);
    if (n > 4U) {
        if ((s32) n > 4) {
            n = 4;
        }
        if ((s32) n < 0) {
            n = 0;
        }
    }
    p = (u8 *) arg0 + n * 4;
    result = M2C_FIELD(p, s32 *, 0x8C);
    for (i = n + 1; i < 5; i++) {
        p = (u8 *) arg0 + i * 4;
        M2C_FIELD(p, s32 *, 0x88) = M2C_FIELD(p, s32 *, 0x8C);
    }
    return result;
}

extern "C" void fn_8010AF74(Obj803FB6F0 *arg0) {
extern M2C_UNK lbl_8056FF88;
extern const f32 lbl_80572720;
extern const f32 lbl_80572724;
extern const f32 lbl_80572728;
extern const f32 lbl_8057272C;
extern const f32 lbl_80572730;
extern const f32 lbl_80572734;
extern const f32 lbl_80572738;
extern const f32 lbl_8057273C;
extern const f32 lbl_80572740;
extern const f32 lbl_80572744;
extern const f32 lbl_80572748;
extern const f32 lbl_8057274C;
extern const f32 lbl_80572750;
u32 count;
s32 a2;
s32 b1;
s32 b2;
s32 j;
s32 a1;
void *actor;
void **list;
void *ctx;
s32 kind;
u32 i;
u32 mode;
f32 distance,value,ang0,ang2,k728,ang1,dist1,start,end;
count=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
list=(void**)(lbl_8056FFBC+0xBB4);
if(lbl_8056FF88)ctx=M2C_FIELD(lbl_8056FF88,void**,0x88);else ctx=NULL;
if(ctx){
arg0->f88=fn_8010ADE0(arg0);
fn_801AF97C(ctx,0);
for(i=0;i<count;list++,i++){
actor=*list;
kind=arg0->f88;
switch(kind){
case 0:case 5: {
ang0=lbl_80572724;
mode=(u32)arg0->f60;
k728=lbl_80572728;
if(mode==4)ang0+=k728;
a1=((Obj80406808 *)arg0->f4C)->f90;b1=M2C_FIELD(actor,s32*,0x90);
distance=fn_801AFD10(ctx,arg0->f4C,actor,0,mode,1);
fn_801AF724(ctx,a1,b1,0,1,ang0,distance,lbl_80572720);
break; }
case 1:case 3:case 6:case 8:
start=(kind==1 || kind==6)?lbl_8057272C:lbl_80572730;
end=(kind==1 || kind==6)?lbl_80572734:lbl_80572738;
mode=(u32)arg0->f60;
k728=lbl_80572728;
if(mode==4){start+=k728;end+=k728;}
dist1=fn_801AFD10(ctx,arg0->f4C,actor,0,mode,1);
ang1=end-start;
for(j=0;j<8;j++){
value=start+fn_8039E128(ang1*lbl_8057273C);
fn_801AF724(ctx,((Obj80406808 *)arg0->f4C)->f90,M2C_FIELD(actor,s32*,0x90),0,1,value,j==0?dist1:lbl_80572720,lbl_80572720);
start+=ang1*lbl_8057273C;
}
break;
case 2:case 4:case 7:case 9: {
value=M2C_FIELD(actor,f32*,0xBC)-M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0xBB4),f32*,0xBC);
if(value>lbl_80572740)value=lbl_80572740;
if(value<lbl_80572744)value=lbl_80572744;
ang2=lbl_80572730*((lbl_80572748+value)/lbl_8057274C)+lbl_80572750;
mode=(u32)arg0->f60;
k728=lbl_80572728;
if(mode==4)ang2+=k728;
b2=M2C_FIELD(actor,s32*,0x90);a2=((Obj80406808 *)arg0->f4C)->f90;
distance=fn_801AFD10(ctx,arg0->f4C,actor,0,mode,1);
fn_801AF724(ctx,a2,b2,0,1,ang2,distance,lbl_80572720);
break; }
}
}
}
}

#pragma cplusplus reset

M2C_UNK fn_8010B2C4(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_8010B33C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8010B3AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010B2C4(void *, s32);
    fn_8010B2C4((void *)(arg0 - 0x34), arg1);
}

void fn_8010B3B4(s32 arg0, s32 arg1) {
    void fn_8010A780(void *, s32);
    fn_8010A780((void *)(arg0 - 0x34), arg1);
}

void fn_8010B3BC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010B33C(void *, s32);
    fn_8010B33C((void *)(arg0 - 0x34), arg1);
}

void fn_8010B3C4(s32 arg0, s32 arg1) {
    void fn_8010A9B8(Obj803FB6F0 *, s32);
    fn_8010A9B8((void *)(arg0 - 0x34), arg1);
}

void fn_8010B3CC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010B43C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_8010B43C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8010B43C(void *arg0);

M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_801C19C8(void *, s32);

M2C_UNK fn_8036AE90(s32, s32);
M2C_UNK fn_8036AEF4(s32, s32);
M2C_UNK fn_8036AF20(s32, s32);

M2C_UNK fn_8039E2A8(void *a, void *b, void *c);

M2C_UNK fn_801B7410(void *);

/* data (moved from auto_data/data_803FB6F0.c) */
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_8018D4E0();
extern void fn_803ABC74();
extern void fn_8018D50C();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

M2C_UNK fn_8019A3D0(void *, s32);

extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_803ABC78();
extern void fn_801A57C4();
extern void fn_801BC2B8();
extern void fn_801B2B30();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801C03C4();
extern void fn_801B9138();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801A7E28();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
void *lbl_803FB6F0[24] = {
    0, 0, &fn_8010B33C, &fn_8018CEA4,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8018D4E0,
    &fn_803ABC74, &fn_8018D50C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8010A8F8, 0, 0,
    &fn_8010B3BC, &fn_8019A3D0, &fn_8010B3C4, &fn_8018CD3C,
    &fn_800F02DC, &fn_800F0D20, &fn_8010AF74, &fn_8010A9B8
};
void *lbl_803FB750[58] = {
    0, 0, &fn_8010B2C4, &fn_801A54E8,
    &fn_801A54EC, &fn_803ABC68, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_8010A584, 0, 0,
    &fn_8010B3AC, &fn_8010B3B4, &fn_800F0470, &fn_801BC2B8,
    &fn_8010A780, &fn_801B2B30, &fn_800F0310, &fn_8010A5C0,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572718 = 150.0f;  /* 0x80572718 */
const f32 lbl_8057271C = -1.0f;  /* 0x8057271C */
const f32 lbl_80572720 = 0.0f;  /* 0x80572720 */
const f32 lbl_80572724 = 10.0f;  /* 0x80572724 */
const f32 lbl_80572728 = 40.0f;  /* 0x80572728 */
const f32 lbl_8057272C = 3.0f;  /* 0x8057272C */
const f32 lbl_80572730 = 25.0f;  /* 0x80572730 */
const f32 lbl_80572734 = 30.0f;  /* 0x80572734 */
const f32 lbl_80572738 = 45.0f;  /* 0x80572738 */
const f32 lbl_8057273C = 0.125f;  /* 0x8057273C */
const f32 lbl_80572740 = 90.0f;  /* 0x80572740 */
const f32 lbl_80572744 = -35.0f;  /* 0x80572744 */
const f32 lbl_80572748 = 35.0f;  /* 0x80572748 */
const f32 lbl_8057274C = 125.0f;  /* 0x8057274C */
const f32 lbl_80572750 = 20.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
const UnkVec4_1045 lbl_803BCA30 = { 0.0f, 1.0f, 1.0f, 0.0f };
const s32 lbl_803BCA40[20] = { 25, 5, 26, 6, 27, 7, 29, 8, 28, 9, 30, 20, 31, 21, 32, 22, 34, 23, 33, 24 };

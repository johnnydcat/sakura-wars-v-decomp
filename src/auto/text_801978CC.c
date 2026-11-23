/* Functions from 0x801978CC to 0x80198840, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* Obj80406F80: vtable lbl_80406F80 (auto/text_801BE204.c); ctor/dtor fn_801BE204; base Obj803DFE00 (as in cls/Obj80406F80.h; member types as this unit uses them) */
typedef struct Obj80406F80 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    u8 p38[0x10];
    u32 f48;
    void *f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
} Obj80406F80;
/* Obj80405BC8: vtable lbl_80405BC8 (auto/text_801978CC.c); ctor/dtor fn_801978CC; base Obj80406F80 (as in cls/Obj80406F80.h; member types as this unit uses them) */
typedef struct Obj80405BC8 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    u8 p38[0x10];
    u32 f48;
    struct Obj80406E20 *f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
} Obj80405BC8;
#include "cls/Obj80406E20.h"
/* S801B3040: first parameter of fn_801B3040 (as in cls/S801B3040.h; member types as this unit uses them) */
typedef struct S801B3040 {
    void *f0;
    s32 f4;
    s32 f8;
    u8 pC[0x10];
    u32 f1C;
    u8 p20[0x28];
    struct S801A0C20 *f48;
    u8 p4C[0x8];
    u32 f54;
    u8 p58[0x4C];
    u32 fA4;
    u8 pA8[0x4];
    u32 fAC;
    u32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0x1C];
    u32 fE8;
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    f32 fFC;
    u8 p100[0x4];
    s32 f104;
    u8 p108[0x8];
    s32 f110;
    u8 f114[0x30];
    s32 f144;
    s32 f148;
    s32 f14C;
    u8 p150[0xCC];
    void *f21C;
} S801B3040;
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_ResetMove_801978CC_f4C: object pointed to by T_fn_80197A58_arg0.f4C (pointee struct, s52) */
typedef struct S_Actor_ResetMove_801978CC_f4C {
    u8 p0[0x94];
    s32 f94;
    u8 p98[0xC];
    s32 fA4;
    u8 pA8[0x8];
    s32 fB0;
    u8 pB4[0x38];
    s32 fEC;
    u8 pF0[0x4];
    s32 fF4;
} S_Actor_ResetMove_801978CC_f4C;
/* T_fn_80197A58_arg0: first parameter of Actor_ResetMove */
typedef struct T_fn_80197A58_arg0 { u8 p0[0x4C]; S_Actor_ResetMove_801978CC_f4C *f4C; } T_fn_80197A58_arg0;
/* S801B3040: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
/* S80198684: first parameter of fn_80198684 */
#define S80198684_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct S80198684 { S80198684_MEMBERS } S80198684;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FF50 T_lbl_8056FF50;
typedef struct Obj80406E20_f21C Obj80406E20_f21C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct Obj80406E20_f21C_f18 Obj80406E20_f21C_f18;
typedef struct T_fn_80197A58_temp_r3 T_fn_80197A58_temp_r3;
typedef struct T_fn_80197B48_self T_fn_80197B48_self;
typedef struct T_fn_80197B48_self_f4C T_fn_80197B48_self_f4C;
typedef struct T_fn_80198684_entry T_fn_80198684_entry;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x5C]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    void *f50;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x7C]; \
    u32 f7C;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FF50_MEMBERS \
    u8 p0[0x48]; \
    u32 f48; \
    u8 p4C[0x14]; \
    s32 f60;
struct T_lbl_8056FF50 { T_lbl_8056FF50_MEMBERS };
#define Obj80406E20_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj80406E20_f21C_f18 *f18; \
    void *f1C;
struct Obj80406E20_f21C { Obj80406E20_f21C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define Obj80406E20_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj80406E20_f21C_f18 { Obj80406E20_f21C_f18_MEMBERS };
#define T_fn_80197A58_temp_r3_MEMBERS \
    u8 p0[0xF8]; \
    f32 fF8; \
    u8 pFC[0x4]; \
    f32 f100;
struct T_fn_80197A58_temp_r3 { T_fn_80197A58_temp_r3_MEMBERS };
#define T_fn_80197B48_self_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    u32 f48; \
    struct T_fn_80197B48_self_f4C *f4C;
struct T_fn_80197B48_self { T_fn_80197B48_self_MEMBERS };
typedef struct T_fn_80197B48_self_f4C { u8 p0[0xA8]; u32 fA8; u32 fAC; u8 pB0[0x48]; union { struct T_fn_80197B48_self *fF8; void *fF8_1; }; } T_fn_80197B48_self_f4C;
#define T_fn_80198684_entry_MEMBERS \
    u8 p0[0x4]; \
    struct S801B3040 *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80198684_entry { T_fn_80198684_entry_MEMBERS };
/* pointee structs (pointer analysis, s58) */

#define SWCALL_801C9A28 fn_801C9A28

void fn_801B3040(void *, s32, s32);

s32 fn_8019F284(void *, s32);

void fn_801B3630(void *, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

extern T_lbl_8056FF40 *lbl_8056FF40;

s32 fn_801C128C(void *);

s32 fn_801B2D10(void *, s32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

s32 *fn_801C116C(void *);

s32 fn_80188764(void);

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();
M2C_UNK fn_801B43D8(void *, s32);
struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }
static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))fn_803A12B0)(a, f); }

static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return fn_803A11D0(a, (s32)b); }
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }

static inline void Actor_fn_801B3A84(Obj80406E20 *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

static inline BOOL Actor_fn_801C113C_Is1(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

void *fn_801B4334(void *, s32);
void *fn_801B437C(void *);

static inline void Actor_ResetMove(T_fn_80197A58_arg0 *arg0) {
    S_Actor_ResetMove_801978CC_f4C *actor = arg0->f4C;

    actor->fEC = 0;
    actor->fF4 = 0;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}

#pragma cplusplus on
#include "cpp/Obj80406E20.hpp"

extern "C" M2C_UNK fn_8039E28C(s32);

extern "C" void fn_8039E2A8(s32,s32,void *);

extern "C" void fn_801C02F0(void *,s32);

extern "C" { static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } }
extern "C" s32 fn_80381544(f32);
extern "C" M2C_UNK fn_8039E270(void *, s32);

extern "C" s32 fn_801CC084(s32);

#pragma cplusplus reset

void fn_801BE33C();

s32 fn_801887C4(void);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8039E9C0(s32, s32, s32);

void fn_801BE378(void *arg0);

M2C_UNK fn_801BE204();

extern void fn_800F0240();
extern void fn_800F02DC();
M2C_UNK fn_800F252C(s32);
void fn_80197A08(Obj80406F80 *arg0);
void *fn_80197A58(T_fn_80197A58_arg0 *arg0);
void fn_80197B48(void *arg0);
void fn_8019862C(void *arg0);
void fn_80198658(s32 arg0);
void fn_80198838(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405BC8[22] = {
    0, 0, &fn_800F252C, &fn_80197B48,
    &fn_803ABC64, &fn_8019862C, &fn_803ABC6C, &fn_80198658,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80197A08, 0, 0,
    &fn_80198838, &fn_8019A3D0, &fn_800F0240, &fn_80197A58,
    &fn_800F02DC, 0
};  /* 0x80405BC8 size 0x58 */

#pragma cplusplus on
typedef void *Arg80198684;
extern "C" void fn_80198684(S80198684 *, S801B3040 *, void *, s32);
extern "C" void *fn_801978CC(Obj80405BC8 *arg0) {
M2C_UNK fn_801B1148(s32,s32,s32,s32);
void fn_801C02F0(void *,s32);
void fn_801B3630(void *,s32);

extern s32 lbl_8056FF50;
Obj80406E20 *p;
void *obj;
fn_801BE204(arg0);
arg0->f10=lbl_80405BC8;
arg0->f34=&lbl_80405BC8[14];
arg0->f0 = 0x45564F4D;
lbl_8056FF50=(s32)arg0;
arg0->f60=0;
Actor_fn_801B3A84(arg0->f4C,10);
Actor_fn_801B3A84(arg0->f4C,12);
fn_801B1148((s32)arg0->f4C,10,0,-1);
p=arg0->f4C;
p->fB0|=0x08000000;
p=arg0->f4C;
if(p->f3FC==24) (p)->fB0&=~0x10000000;
else fn_801C02F0(p,5);
obj=fn_801B4334(arg0->f4C,10);
if(obj) fn_801B3630(obj,(s32)fn_80198684);
if(Actor_fn_801C113C_Is1(arg0->f4C) && !(arg0->f48&0x11))
((Obj80406E20V *)arg0->f4C)->m801BE074(3,1,-1);
((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x29);
return arg0;
}
#pragma cplusplus reset

void fn_80197A08(Obj80406F80 *arg0) {
    M2C_UNK fn_801B39C0(s32, s32);
    extern s32 lbl_8056FF50;

    lbl_8056FF50 = 0;
    fn_801B39C0((s32)arg0->f4C, 0xA);
    fn_801B39C0((s32)arg0->f4C, 0xC);
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" void *fn_80197A58(T_fn_80197A58_arg0 *arg0) {
    
    T_fn_80197A58_temp_r3 *temp_r3;
    f32 temp_f31;

    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(3);
    fn_801B43D8(arg0->f4C, 0xC8);
    fn_801B43D8(arg0->f4C, 0xD2);
    if (Actor_fn_801C113C_Is1(arg0->f4C) && isUnset(arg0->f4C->f94)) {
        temp_r3 = (T_fn_80197A58_temp_r3 *)fn_801B4334(arg0->f4C, 0xA);
        temp_f31 = 20.0f;
        while (temp_r3 != 0) {
            temp_r3->f100 = temp_f31 + temp_r3->fF8;
            temp_r3 = (T_fn_80197A58_temp_r3 *)fn_801B437C(arg0->f4C);
        }
    }
    Actor_ResetMove(arg0);
    return temp_r3;
}

extern "C" void fn_80197B48(void *arg0) {

    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FF40 *lbl_8056FF40;
    
    f32 fn_80377728(void*,void*);
    s32 fn_801C8C84(void*,s32);
    M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
    s32 fn_801CAD48(s32,struct V4*,s32,s32,s32);
    s32 fn_801C9A28(void*,void*,void*);
    s32 fn_801CA56C(void*,struct V4*,struct Quat*);
    s32 fn_801BF10C(void*);
    void fn_801C92AC(void*,void*);
    void *cfg;
    Obj80406E20V *self;
    s32 pressed;
    f32 speed,distance;
    M2C_UNK fn_803A1018(f32*,void*,void*);
    M2C_UNK fn_8039E9C0(s32,s32,s32);
    M2C_UNK fn_8039E414(void*,void*);
    M2C_UNK fn_8039E750(void*,void*,void*);
    f32 fn_8039DF18(f32);
    s32 fn_8039E0C4(f32,f32);
    
    extern const struct Quat lbl_803C4928;
    f32 matrix[12],matrix2[12];
    struct V4 direction,pos,next,cross,axis,local,axis2,local2;
    struct V4 tScale,tSub,tAdd,tDelta,tNeg,tNeg2;
    s32 mode,yaw,pitch,roll;
    void *item;
    T_fn_80197B48_self_f4C *a;
    self = (Obj80406E20V *)arg0;
    fn_803ABC60();
    if (((T_fn_80197B48_self *)self)->f48 & 3) return;
    a = ((T_fn_80197B48_self *)self)->f4C;
    if (!(a->fA8 & 1)) return;
    if (!((((Obj80406E20V*)a)->m801A789C() && (fn_801C128C(((T_fn_80197B48_self *)self)->f4C) || fn_801887C4()))
          || (((T_fn_80197B48_self *)self)->f4C->fAC & 0x400))) {
        fn_801BFC14((s32)((T_fn_80197B48_self *)self)->f4C);
        return;
    }
#define ACT ((T_fn_80197B48_self *)self)->f4C
#define F(p,o) M2C_FIELD(p,f32*,o)
#define P(p,o) ((u8*)(p)+(o))
#define DT (((lbl_8056FFC8->f5C->f18&0x0ED00000)==0x0ED00000)?0.0f:F(lbl_8056FFC8,0x50))
    cfg = M2C_FIELD(ACT,void**,0x238);
    s32 active=1; s32 running=0; s32 positive;
    if (!fn_801C128C(ACT)) {
        if(F(lbl_8056FFBC,0x30A4)>F(lbl_8056FFBC->f50,0xB84)) running=1;
        F(ACT,0x1C4)=F(lbl_8056FFBC,0x30A4);
        F(ACT,0x1CC)=F(lbl_8056FFBC,0x30A4);
        if(M2C_FIELD(ACT,s32*,0x1B4)==10) speed=F(cfg,0x2DC); else speed=F(cfg,0x2E0);
        tScale=V4_Scale((struct V4*)P(lbl_8056FFBC,0x30AC),speed*DT); V4_CopyFloats(&direction,&tScale);
    } else {
        if(!lbl_8056FF40 || !fn_80188764()) pressed=0; else pressed=((u64)lbl_8056FF40->f7C&0x200020ULL)!=0;
        if(pressed){
            running=1; speed=F(lbl_8056FFBC->f50,0x1D0);
        } else speed=1.0f;
        F(ACT,0x1C4)=speed; F(ACT,0x1CC)=speed;
        distance=fn_80377728(P(ACT,0x474),P(ACT,0xBC));
        speed=F(cfg,0x2DC)*speed;
        if(speed>distance){
            if(fn_801C8C84(M2C_FIELD(ACT,void**,0x468),(s32)&next)){
                a=ACT;F(a,0x474)=next.x;F(a,0x478)=next.y;F(a,0x47C)=next.z;F(a,0x480)=next.w;
                fn_80377728(P(ACT,0x474),P(ACT,0xBC));
            }else{speed=speed<distance?speed:distance;active=0;}
        }
        speed*=DT;
        tSub=V4_Sub((struct V4*)P(ACT,0x474),P(ACT,0xBC)); V4_CopyFloats(&direction,&tSub);
        fn_803A1100((struct Quat*)&direction,(struct Quat*)&direction);
        direction.x*=speed; direction.y*=speed; direction.z*=speed;
    }
    tAdd=V4_Add((struct V4*)P(ACT,0xBC),&direction); V4_CopyFloats(&pos,&tAdd);
    fn_801CAD48((s32)ACT,&pos,(s32)ACT+0x444,(s32)ACT+0x434,(s32)ACT+0x404);
    if(!fn_801C128C(ACT) && *fn_801C116C(ACT)==0 && F(lbl_8056FFBC,0x30A4)>=F(lbl_8056FFBC->f50,0xB88)){
        if((M2C_FIELD(ACT,u32*,0x58)&1) && SWCALL_801C9A28(ACT,&pos,&direction)){
            ((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(self,8,0,0,0,0.0f);return;
        }
        if((M2C_FIELD(ACT,u32*,0x58)&2) && fn_801CA56C(ACT,&pos,(struct Quat*)&direction)){
            ((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(self,8,0,1,0,0.0f);return;
        }
    }
    if(*fn_801C116C(ACT)==0){
        a=ACT; f32 z=pos.z-F(a,0xC4),x=pos.x-F(a,0xBC); F(a,0x3BC)=x;F(a,0x3C0)=0.0f;F(a,0x3C4)=z;F(a,0x3C8)=1.0f;
    }else{
        struct V4 *dst;
        tDelta=V4_Sub(&pos,P(ACT,0xBC));
        dst=(struct V4*)P(ACT,0x3BC); dst->x=tDelta.x; dst->y=tDelta.y; dst->z=tDelta.z; dst->w=tDelta.w;
    }
    if(fn_801C128C(ACT) && !((s32(*)(void*,void*))fn_801BF10C)(ACT,&pos)) ((T_fn_80197B48_self *)self)->f4|=0x08000000;
    fn_801C92AC(ACT,(struct V4*)P(ACT,0x3BC));

#define I(p,o) M2C_FIELD(p,s32*,o)
#define U(p,o) M2C_FIELD(p,u32*,o)
#define DIRTY(p) U(p,0xA4)|=0x02000000; U(p,0xB0)|=0x40;
    mode=*fn_801C116C(ACT);
    if(mode==0){
        positive=I(ACT,0xF4); yaw=fn_8039E0C4(direction.x,direction.z);
        a=ACT;I(a,0xF0)=yaw;I(a,0xF4)=positive;DIRTY(a)
    }else if(mode==1 || fn_801C128C(ACT)){
        fn_803A1018((f32*)&cross,&direction,P(ACT,0x434));
        if(fn_8039DF18(cross.y)<0.001f) yaw=I(ACT,0xF0);
        else{
            positive=cross.y>=0.0f;
            fn_803A1018((f32*)&axis,P(ACT,0x434),(void*)&lbl_803C4928);
            if(!positive) {tNeg=V4_NegateXYZ(&axis);V4_CopyFloats(&axis,&tNeg);}
            yaw=fn_8039E0C4(axis.x,axis.z);
        }
        fn_8039E28C((s32)matrix);fn_8039E9C0((s32)matrix,(s32)matrix,yaw);fn_8039E414(matrix,matrix);
        fn_8039E750(&local,matrix,&direction);fn_803A1100((struct Quat*)&local,(struct Quat*)&local);
        cfg=M2C_FIELD(ACT,void**,0x238);
        if(mode==1){
            pitch=fn_80381544(182.04445f*(local.y*-F(cfg,0x2E4)));
            roll=fn_80381544(182.04445f*((local.z*F(cfg,0x2E8))*(positive?-1.0f:1.0f)));
        }else{pitch=fn_80381544(182.04445f*(local.z*F(cfg,0x2E4)));roll=0;}
        a=ACT;I(a,0xEC)=pitch;I(a,0xF0)=yaw;I(a,0xF4)=roll;a->fF8_1=self;DIRTY(a)
    }else if(mode==2){
        axis2=*(struct V4*)P(fn_801C116C(ACT),0x80);
        if(I(fn_801C116C(ACT),0x100)){tNeg2=V4_NegateXYZ(&axis2);V4_CopyFloats(&axis2,&tNeg2);}
        s32 axisYaw=fn_8039E0C4(axis2.x,axis2.z);
        fn_8039E28C((s32)matrix2);fn_8039E9C0((s32)matrix2,(s32)matrix2,axisYaw);fn_8039E414(matrix2,matrix2);
        fn_8039E750(&local2,matrix2,&direction);fn_803A1100((struct Quat*)&local2,(struct Quat*)&local2);
        pitch=fn_80381544(182.04445f*(local2.y*-F(M2C_FIELD(ACT,void**,0x238),0x2E4)));
        a=ACT;I(a,0xEC)=pitch;I(a,0xF0)=axisYaw;I(a,0xF4)=0;DIRTY(a)
    }
    if(*fn_801C116C(ACT)==0 && !(U(ACT,0xB0)&0x10000000)){
        if(running){
            void *actor;
            if(!I(self,0x60)){
                ((Obj80406E20V*)ACT)->m8019A3D0(0x2B);
            }
            actor=ACT;
            I(self,0x60)=1;
            if(I(actor,0x1B4)!=fn_801B2D10(actor,12)){
                fn_801B1148((s32)actor,12,0,-1);
                U(ACT,0xB0)|=0x08000000;fn_801C02F0(ACT,5);
                item=fn_801B4334(ACT,12);
                for(;item;item=fn_801B437C(ACT)){fn_801B3630(item,(s32)fn_80198684);}
                fn_801B43D8(ACT,200);
                if(!(U(self,0x48)&0x11))((Obj80406E20V*)ACT)->m801BE074(3,1,-1);
            }
        }else{
            if(I(self,0x60)){
                ((Obj80406E20V*)ACT)->m8019A3D0(0x2A);
            }
            I(self,0x60)=0;
            if(I(ACT,0x1B4)!=10){
                fn_801B1148((s32)ACT,10,0,-1);
                U(ACT,0xB0)|=0x08000000;fn_801C02F0(ACT,5);
                item=fn_801B4334(ACT,10);
                while(item){fn_801B3630(item,(s32)fn_80198684);item=fn_801B437C(ACT);}
                fn_801B43D8(ACT,210);
                ((Obj80406E20V*)ACT)->m801BE0F0(3);
            }
        }
    }
    a=ACT;DIRTY(a)
    if(!active) U(self,4)|=0x08000000;
#undef DIRTY
#undef I
#undef U

#undef ACT
#undef F
#undef P
#undef DT

}

extern "C" void fn_8019862C(void *arg0) {
 fn_803ABC68(arg0);
 if (arg0) return;
}

#pragma cplusplus reset

void fn_80198658(s32 arg0) { fn_801BE33C(arg0); if (arg0) return; }

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_lifetimes off

void fn_80198684(S80198684 *arg0, S801B3040 *arg1, void *arg2, s32 arg3) {
    s32 fn_8019F284(void *, s32);
    s32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, void *, s32, s32);
    void fn_801B3040(void *, s32, s32);
    M2C_UNK fn_8036AFF0(void *, void *, s32);
    M2C_UNK fn_8039E414(void *, void *);
    extern s32 lbl_8056FF50;
    void *mtx2;
    f32 sp8[12];
    T_fn_80198684_entry *entry;
    Obj80406E20_f21C *table;
    void *child;
    u32 index;
    s32 id;
    s32 type;
    Obj80406E20 *temp;

    mtx2 = arg2;

    temp = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, arg0->fF0);
    if (temp == NULL || (type = temp->f94) == 6 || type == 0xC356) {
        return;
    }
    id = ((T_lbl_8056FF50 *)lbl_8056FF50)->f60 != 0 ? 0xD : 0xB;
    if (temp->f21C == NULL) {
        arg1 = NULL;
    } else {
        index = fn_801B2D10(temp, id);
        table = temp->f21C;
        if (index >= table->f18->f8) {
            entry = NULL;
        } else {
            entry = (T_fn_80198684_entry *)((u8 *) table->f1C + index * 0xC);
        }
        if (entry != NULL) {
            if (entry->f9 == 0) {
                arg1 = NULL;
            } else {
                arg1 = (void *) entry->f4;
            }
        } else {
            arg1 = NULL;
        }
    }
    child = (void *)temp->f1A8;
    if (child != NULL) {
        fn_8036AFF0(child, sp8, arg3);
        fn_8039E414(sp8, sp8);
        fn_8039E2A8((s32) sp8, (s32) sp8, mtx2);
    } else {
        fn_8039E28C((s32) sp8);
    }
    #pragma cplusplus on
    if (!(((T_lbl_8056FF50 *)lbl_8056FF50)->f48 & 0x11)) {
        ((Obj80406E20V *) temp)->m801BE074(2, 1, -1);
    }
    arg1 = (S801B3040 *)fn_801B3700(temp, arg1, -1, 0);
    if (arg1 == NULL) {
        return;
    }
    fn_801B3040(arg1, temp->f90, arg3);
    fn_8039E270(arg1->f114, (s32) sp8);
    arg1->fE8 |= 3;
}
#pragma pop

void fn_80198838(s32 arg0) {
    M2C_UNK fn_800F252C(s32);
    fn_800F252C(arg0 - 0x34);
}

const char lbl_803C2BB0[];

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus on

extern "C" void fn_801B39C0(void *arg0, s32 arg1);

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

s32 fn_801BF10C(void *arg0);

s32 fn_801C113C(void *);

s32 fn_801C8C84(void *arg0, s32 arg1);

void fn_801C92AC(void *actor,void *movement);

s32 fn_801C9A28(void *actor, void *pointArg, void *dirArg);

s32 fn_801CA56C(void *actor,struct V4 *point,struct Quat *direction);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

s32 lbl_8056FF50 = 0;

/* Functions from 0x80165764 to 0x8016678C, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/S801663DC.h"
#include "cls/S8014B3B8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_GetArg80165A94_80165764: first parameter of GetArg80165A94 */
#define S_GetArg80165A94_80165764_MEMBERS \
    u8 p0[0x68]; \
    u32 f68; \
    u8 p6C[0x4]; \
    s32 *f70;
typedef struct S_GetArg80165A94_80165764 { S_GetArg80165A94_80165764_MEMBERS } S_GetArg80165A94_80165764;
/* S_Ramp_set_80165764: first parameter of Ramp_set */
#define S_Ramp_set_80165764_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14;
typedef struct S_Ramp_set_80165764 { S_Ramp_set_80165764_MEMBERS } S_Ramp_set_80165764;
/* S80165A94: first parameter of fn_80165A94 */
#define S80165A94_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    void *f48; \
    void *f4C; \
    void *f50; \
    void *f54; \
    void *f58; \
    u8 p5C[0x18]; \
    void *f74;
typedef struct S80165A94 { S80165A94_MEMBERS } S80165A94;
/* S80165DB8: first parameter of fn_80165DB8 */
#define S80165DB8_MEMBERS \
    u8 p0[0x48]; \
    void *f48;
typedef struct S80165DB8 { S80165DB8_MEMBERS } S80165DB8;
/* Obj80403440: vtable lbl_80403440 (auto/text_80165764.c); ctor/dtor fn_80165764; alloc size 0xB8; base Obj803DFE00 */
#define Obj80403440_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x3C]; \
    s32 f74; \
    s32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    s32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    u8 pA8[0x8]; \
    f32 fB0; \
    f32 fB4;
typedef struct Obj80403440 { Obj80403440_MEMBERS } Obj80403440;

f32 fn_80381560(s32);

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;

static inline QuatA040 conjugateA040(const QuatA040 *q) {
 QuatA040 r; r.x=-q->x; r.y=-q->y; r.z=-q->z; r.w=q->w; return r;
}

extern void *lbl_8056FF68;
extern void *lbl_8056FFBC;

typedef struct YsasObj {
    u8 pad0[0xA8];
    f32 unkA8;
    f32 unkAC;
    f32 unkB0;
    f32 unkB4;
} YsasObj;

#pragma cplusplus on

struct DelBase10 { u8 pad[0x10]; };

extern "C" M2C_UNK fn_8000ED4C(const char *, ...);

extern "C" void *fn_8000D760(s32);

extern "C" M2C_UNK fn_8000ECA8(const char *, ...);

struct VChild : DelBase10 {
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10();
    virtual void destroy();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24();
    virtual s32 slot25();
};

extern void *lbl_8056FF88;

static inline void *Mgr_get(void) {
    return lbl_8056FF88;
}

static inline void *Mgr_getSub2(void) {
    if (Mgr_get() != NULL) {
        return M2C_FIELD(Mgr_get(), void **, 0x90);
    }
    return NULL;
}

static inline void Ramp_set(void *arg0, f32 end, f32 start, f32 zero, f32 one) {
    ((S_Ramp_set_80165764 *)arg0)->f0 = 0;
    ((S_Ramp_set_80165764 *)arg0)->f4 = zero;
    ((S_Ramp_set_80165764 *)arg0)->f0 = 1;
    ((S_Ramp_set_80165764 *)arg0)->f10 = start;
    ((S_Ramp_set_80165764 *)arg0)->f14 = end;
    ((S_Ramp_set_80165764 *)arg0)->f8 = one;
    ((S_Ramp_set_80165764 *)arg0)->fC = zero;
}

extern "C" void *fn_8000FBB0(s32);

#pragma cplusplus off

void *fn_80165764(YsasObj *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    void *fn_8000FBB0(s32);
    M2C_UNK fn_8036ECB0(void *, void *, void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_80403440[];
    extern const char lbl_803C0978[];

    fn_800177E8(arg0);
    fn_8019A248((s32)arg0 + 0x34, arg2);
    ((Obj80403440 *)arg0)->f10 = ((u8 *)lbl_80403440);
    ((Obj80403440 *)arg0)->f34 = ((u8 *)lbl_80403440) + 0x38;
    ((Obj80403440 *)arg0)->f0 = 0x59534153;
    fn_8037EEDC((s32)arg0 + 0x48, 0, 0x14);
    fn_8037EEDC((s32)arg0 + 0x5C, 0, 0x18);
    ((Obj80403440 *)arg0)->f74 = 0;
    ((Obj80403440 *)arg0)->f78 = 0;
    ((Obj80403440 *)arg0)->f7C = 0.0f;
    ((Obj80403440 *)arg0)->f80 = 0.0f;
    ((Obj80403440 *)arg0)->f84 = 0.0f;
    ((Obj80403440 *)arg0)->f88 = 0.0f;
    ((Obj80403440 *)arg0)->f8C = 0.0f;
    ((Obj80403440 *)arg0)->f90 = 0;
    ((Obj80403440 *)arg0)->f94 = 0.0f;
    ((Obj80403440 *)arg0)->f98 = 0.0f;
    ((Obj80403440 *)arg0)->f9C = 0.0f;
    ((Obj80403440 *)arg0)->fA0 = 0.0f;
    ((Obj80403440 *)arg0)->fA4 = 0.0f;
    fn_8036ECB0(M2C_FIELD(fn_8000FBB0(1), void **, 0x28), &arg0->unkA8, &arg0->unkAC);
    arg0->unkB0 = arg0->unkA8;
    arg0->unkB4 = arg0->unkAC;
    fn_8000ECA8(lbl_803C0978);
    return arg0;
}

void *fn_80165860(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801658C8(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_80165FF8(void *);
    extern const char lbl_803C0978[];

    fn_80165FF8(arg0);
    fn_8000ECA8(lbl_803C0978 + 0x22);
    ((Obj80403440 *)arg0)->f18 |= 0x80000000;
}

void fn_80165914(Obj80403440 *arg0){
s32 fn_8014B3B8(void*);
void *fn_8000FBB0(s32);
void fn_8036ECA4(s32,f32,f32);

f32 lo,hi;
u8 *p=(u8*)arg0+0x78;
s32 changed=0;
s32 i=0;
hi=1.0f;lo=(-1.0f);
do {if(fn_8014B3B8(p)){
s32 done; f32 v;
if(i==0){((S8014B3B8 *)p)->f4+=((S8014B3B8 *)p)->f8;
if(((S8014B3B8 *)p)->f4>=hi || ((S8014B3B8 *)p)->f4<=lo) done=1; else done=0;
if(done){((S8014B3B8 *)p)->f0=0;v=((S8014B3B8 *)p)->f14;}
else {f32 b,t,a;b=((S8014B3B8 *)p)->f14;a=((S8014B3B8 *)p)->f10;t=((S8014B3B8 *)p)->f4;v=t*(b-a)+a;}
arg0->fB0=v;}else{((S8014B3B8 *)p)->f4+=((S8014B3B8 *)p)->f8;
if(((S8014B3B8 *)p)->f4>=hi || ((S8014B3B8 *)p)->f4<=lo) done=1; else done=0;
if(done){((S8014B3B8 *)p)->f0=0;v=((S8014B3B8 *)p)->f14;}
else {f32 b,t,a;b=((S8014B3B8 *)p)->f14;a=((S8014B3B8 *)p)->f10;t=((S8014B3B8 *)p)->f4;v=t*(b-a)+a;}
arg0->fB4=v;}
changed=1;
}i++;p+=0x18;}while(i<2);
if(changed)fn_8036ECA4(M2C_FIELD(fn_8000FBB0(1),s32*,0x28),arg0->fB0,arg0->fB4);
}

static inline s32 GetArg80165A94(void *args, u32 n) {
    s32 *list = ((S_GetArg80165A94_80165764 *)args)->f70;
    if (list == NULL || ((S_GetArg80165A94_80165764 *)args)->f68 <= n) return 0;
    return list[n];
}
#pragma cplusplus on
extern "C" s32 fn_80165A94(S80165A94 *arg0, const void *arg1c) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    void *fn_8001787C(s32);
    void *fn_8000D760(s32);
    void *fn_8015F098(void *, void *, s32, s32);
    void *fn_80370FFC(void *, s32, s32);
    s32 fn_803718D8(void *);
    M2C_UNK fn_80354900(s32, u32);
    extern const char lbl_803C0978[];
    u8 *p;
    s32 i;
    void *obj;
    u32 n;
    void *arg1 = (void *)arg1c;

    n = M2C_FIELD(arg1c, const u32 *, 0x68);
    if (n != 11) {
        fn_8000ED4C(lbl_803C0978 + 0x40, n, 11);
        arg0->f4 |= 0x40000000;
        return 0;
    }
    for (i = 0, p = (u8 *)arg0; i < 5; i++, p += 4) {
        if (((VChild*)((S80165A94 *)p)->f48) != NULL) {
            ((VChild*)((S80165A94 *)p)->f48)->destroy();
            ((S80165A94 *)p)->f48 = NULL;
        }
    }
    if (((VChild*)arg0->f74) != NULL) {
        ((VChild*)arg0->f74)->slot3();
        arg0->f74 = NULL;
    }
    obj = fn_8001787C(0x5C);
    if (obj != NULL) {
        obj = fn_8015F098(obj, arg0, GetArg80165A94(arg1, 0), GetArg80165A94(arg1, 1));
    }
    arg0->f48 = obj;
    obj = fn_8001787C(0x5C);
    if (obj != NULL) {
        obj = fn_8015F098(obj, arg0, GetArg80165A94(arg1, 2), GetArg80165A94(arg1, 3));
    }
    arg0->f4C = obj;
    obj = fn_8000D760(0x48);
    if (obj != NULL) {
        obj = fn_80370FFC(obj, GetArg80165A94(arg1, 4), 0);
    }
    arg0->f74 = obj;
    while (fn_803718D8(arg0->f74) == 0) {
        fn_80354900(0, (*(u32 *)0x800000F8 / 4) / 1000000);
    }
    obj = fn_8001787C(0x5C);
    if (obj != NULL) {
        obj = fn_8015F098(obj, arg0, GetArg80165A94(arg1, 5), GetArg80165A94(arg1, 6));
    }
    arg0->f50 = obj;
    obj = fn_8001787C(0x5C);
    if (obj != NULL) {
        obj = fn_8015F098(obj, arg0, GetArg80165A94(arg1, 7), GetArg80165A94(arg1, 8));
    }
    arg0->f54 = obj;
    obj = fn_8001787C(0x5C);
    if (obj != NULL) {
        obj = fn_8015F098(obj, arg0, GetArg80165A94(arg1, 9), GetArg80165A94(arg1, 10));
    }
    arg0->f58 = obj;
    return 1;
}
#pragma cplusplus off

s32 fn_80165DB8(void *arg0) { s32 i; for(i=0;i<5;i++){ void *p=((S80165DB8 *)arg0)->f48; u32 flags; if(p==NULL)return 0; flags=M2C_FIELD(p,u32 *,4); if(flags&0x40000000)return 0; if(!(flags&0x20000000))return 0; arg0=(u8 *)arg0+4; } return 1; }

M2C_UNK fn_80165EDC(s32 arg0, s32 arg1) {
    void fn_80165F88(s32, s32);
    s32 fn_801CD488(s32, void *);
    void *fn_8001787C(s32);
    void *fn_8015EFE8(void *, s32, const char *, s32);
    extern void *lbl_8056FFBC;
    extern const char lbl_803C0978[];
    const char *name;
    s32 id;
    void *obj;

    fn_80165F88(arg0, arg1);
    name = lbl_803C0978 + 0xA7;
    id = fn_801CD488(arg1, M2C_FIELD(lbl_8056FFBC, void **, 0x68));
    obj = fn_8001787C(0x5C);
    if (obj != NULL) {
        obj = fn_8015EFE8(obj, arg0, name, id);
    }
    M2C_FIELD(arg0 + arg1 * 4, void **, 0x5C) = obj;
    fn_8000ECA8(lbl_803C0978 + 0xB4, id);
}

#pragma cplusplus on
extern "C" void fn_80165F88(s32 arg0, s32 arg1) {
    extern const char lbl_803C0978[];
    VChild *child;
    s32 base;

    base = arg0 + arg1 * 4;
    child = M2C_FIELD(base, VChild **, 0x5C);
    if (child) {
        fn_8000ECA8(lbl_803C0978 + 0xEE);
    }
    child = M2C_FIELD(base, VChild **, 0x5C);
    if (child) {
        child->destroy();
        M2C_FIELD(base, VChild **, 0x5C) = 0;
    }
}

extern "C" void fn_80165FF8(void *arg0) {
    s32 i;
    VChild **slots;

    slots = (VChild **)arg0;
    for (i = 0; i < 5; i++) {
        if (M2C_FIELD(slots, VChild **, 0x48) != NULL) {
            M2C_FIELD(slots, VChild **, 0x48)->destroy();
            M2C_FIELD(slots, void **, 0x48) = NULL;
        }
        slots++;
    }
    slots = (VChild **)arg0;
    for (i = 0; i < 6; i++) {
        if (M2C_FIELD(slots, VChild **, 0x5C) != NULL) {
            M2C_FIELD(slots, VChild **, 0x5C)->destroy();
            M2C_FIELD(slots, void **, 0x5C) = NULL;
        }
        slots++;
    }
    if (((VChild*)((Obj80403440 *)arg0)->f74) != NULL) {
        ((VChild*)((Obj80403440 *)arg0)->f74)->slot3();
        ((Obj80403440 *)arg0)->f74 = (s32)NULL;
    }
}

#pragma cplusplus reset

void fn_801660D4(s32 arg0) {
    M2C_UNK fn_80165EDC(s32, s32);
    extern void *lbl_8056FF88;
    void *var_r5;
    s32 var_r0;
    s32 var_r3;

    var_r5 = lbl_8056FF88;
    if (var_r5 != NULL) {
        var_r0 = M2C_FIELD(var_r5, s32 *, 0x90);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (var_r5 != NULL) {
            var_r3 = M2C_FIELD(*(void * const *)&lbl_8056FF88, s32 *, 0x90);
        } else {
            var_r3 = 0;
        }
        fn_80165EDC(var_r3, arg0);
    }
}

void fn_80166118(s32 arg0) {
    void fn_80165F88(s32, s32);
    extern void *lbl_8056FF88;
    void *var_r5;
    s32 var_r0;
    s32 var_r3;

    var_r5 = lbl_8056FF88;
    if (var_r5 != NULL) {
        var_r0 = M2C_FIELD(var_r5, s32 *, 0x90);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (var_r5 != NULL) {
            var_r3 = M2C_FIELD(*(void * const *)&lbl_8056FF88, s32 *, 0x90);
        } else {
            var_r3 = 0;
        }
        fn_80165F88(var_r3, arg0);
    }
}

void fn_8016615C(void) {
    void fn_80165F88(s32, s32);
    extern void *lbl_8056FF88;
    s32 var_r0;
    s32 var_r31;
    s32 var_r3;

    if ((void *) lbl_8056FF88 != NULL) {
        var_r0 = M2C_FIELD(lbl_8056FF88, s32 *, 0x90);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r31 = 0;
        do {
            if ((void *) lbl_8056FF88 != NULL) {
                var_r3 = M2C_FIELD(lbl_8056FF88, s32 *, 0x90);
            } else {
                var_r3 = 0;
            }
            fn_80165F88(var_r3, var_r31);
            var_r31 += 1;
        } while (var_r31 < 6);
    }
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

s32 fn_801661D0(s32 arg0) { void *mgr=lbl_8056FF88; void *sub; void *obj; u32 flags; sub=mgr?M2C_FIELD(mgr,void**,0x90):NULL; if(sub==NULL) return 0; sub=mgr?M2C_FIELD(lbl_8056FF88,void**,0x90):NULL; obj=*(void**)((u8*)sub+arg0*4+0x5C); if(obj==NULL) return 0; flags=M2C_FIELD(obj,u32*,4); return (flags & 0x40000000)?0:(flags & 0x20000000); }

s32 fn_80166244(s32 arg0) {
extern void *lbl_8056FF88;
s32 a,b;
void *mgr=lbl_8056FF88;
if(mgr) a=M2C_FIELD(mgr,s32*,0x90);else a=0;
if(!a)return 0;
if(mgr)b=M2C_FIELD(lbl_8056FF88,s32*,0x90);else b=0;
return M2C_FIELD(b+arg0*4,s32*,0x5c);
}
void fn_80166294(void) {
extern void *lbl_8056FFBC;
extern void *lbl_8056FF68;

void *mgr=lbl_8056FF88;
void *data,*entry,*sub;
s32 flag;
f32 x,y,z;
if((mgr?M2C_FIELD(mgr,void**,0x90):NULL)!=NULL) {
data=M2C_FIELD(lbl_8056FFBC,void**,0x50);
entry=data ? (u8*)M2C_FIELD(data,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C : NULL;
flag=entry ? M2C_FIELD(entry,s32*,0) : 0;
if(flag==0) { sub=mgr?M2C_FIELD(lbl_8056FF88,void**,0x90):NULL;
y=M2C_FIELD(data,f32*,2412); x=M2C_FIELD(data,f32*,2408);
z=M2C_FIELD(sub,f32*,0xB0);
M2C_FIELD(sub,s32*,0x78)=0;
M2C_FIELD(sub,f32*,0x7C)=0.0f;
M2C_FIELD(sub,s32*,0x78)=1;
M2C_FIELD(sub,f32*,0x88)=z;
M2C_FIELD(sub,f32*,0x8C)=x;
M2C_FIELD(sub,f32*,0x80)=0.25f;
M2C_FIELD(sub,f32*,0x84)=0.0f;
Ramp_set((u8*)sub+0x90,y,M2C_FIELD(sub,f32*,0xB4),0.0f,0.25f); return; }
sub=mgr?M2C_FIELD(lbl_8056FF88,void**,0x90):NULL;
y=M2C_FIELD(data,f32*,2420); x=M2C_FIELD(data,f32*,2416);
z=M2C_FIELD(sub,f32*,0xB0);
M2C_FIELD(sub,s32*,0x78)=0;
M2C_FIELD(sub,f32*,0x7C)=0.0f;
M2C_FIELD(sub,s32*,0x78)=1;
M2C_FIELD(sub,f32*,0x88)=z;
M2C_FIELD(sub,f32*,0x8C)=x;
M2C_FIELD(sub,f32*,0x80)=0.25f;
M2C_FIELD(sub,f32*,0x84)=0.0f;
Ramp_set((u8*)sub+0x90,y,M2C_FIELD(sub,f32*,0xB4),0.0f,0.25f);
}
}
void fn_801663DC(S801663DC *arg0) {
s32 *fn_801C116C(void *);
f64 fn_8022457C(f32,f32);
s32 fn_80381544(f32);
f32 fn_80381560(s32);
M2C_UNK fn_8039E414(void*,void*);
M2C_UNK fn_8039E750(void*,void*,void*);

extern const char lbl_803C0978[];
f32 mat[12];
QuatA040 q;
void *data,*sub;
s32 state,angle,dir,flag;
f32 x,y,z;
if(!Mgr_getSub2()) return;
data=M2C_FIELD(lbl_8056FFBC,void**,0x50);
state=*fn_801C116C(arg0);
if((u32)(state-1)>1) { if(state==0) {sub=Mgr_getSub2(); y=M2C_FIELD(data,f32*,2428);x=M2C_FIELD(data,f32*,2424);z=M2C_FIELD(sub,f32*,0xB0);
M2C_FIELD(sub,s32*,0x78)=0;M2C_FIELD(sub,f32*,0x7C)=0.0f;M2C_FIELD(sub,s32*,0x78)=1;M2C_FIELD(sub,f32*,0x88)=z;M2C_FIELD(sub,f32*,0x8C)=x;M2C_FIELD(sub,f32*,0x80)=0.25f;M2C_FIELD(sub,f32*,0x84)=0.0f;
Ramp_set((u8*)sub+0x90,y,M2C_FIELD(sub,f32*,0xB4),0.0f,0.25f);} return; }
if(*fn_801C116C(arg0)==1) {
q=conjugateA040((QuatA040*)((u8*)arg0+0x434));
sub=(u8*)fn_801C116C(arg0)+0xA0;
fn_8039E414(mat,sub);
fn_8039E750(&q,mat,&q);
y=q.y; x=q.x;
dir=fn_80381544(10430.378f*(f32)fn_8022457C(x,y));
angle=(s32)(0.005493164f*fn_80381560(arg0->fF0));
if(-dir<0) { if((u32)(angle-90)<=179) flag=1;else flag=0; }
else if((u32)(angle-90)<=179 || angle<=-90) flag=0;else flag=1;
} else flag=M2C_FIELD(fn_801C116C(arg0),s32*,0x100)==0;
if(flag) {sub=Mgr_getSub2(); y=M2C_FIELD(data,f32*,2444);x=M2C_FIELD(data,f32*,2440);z=M2C_FIELD(sub,f32*,0xB0);
M2C_FIELD(sub,s32*,0x78)=0;M2C_FIELD(sub,f32*,0x7C)=0.0f;M2C_FIELD(sub,s32*,0x78)=1;M2C_FIELD(sub,f32*,0x88)=z;M2C_FIELD(sub,f32*,0x8C)=x;M2C_FIELD(sub,f32*,0x80)=1.0f;M2C_FIELD(sub,f32*,0x84)=0.0f;
Ramp_set((u8*)sub+0x90,y,M2C_FIELD(sub,f32*,0xB4),0.0f,1.0f); fn_8000ECA8(lbl_803C0978+0x124);}
else {sub=Mgr_getSub2(); y=M2C_FIELD(data,f32*,2436);x=M2C_FIELD(data,f32*,2432);z=M2C_FIELD(sub,f32*,0xB0);
M2C_FIELD(sub,s32*,0x78)=0;M2C_FIELD(sub,f32*,0x7C)=0.0f;M2C_FIELD(sub,s32*,0x78)=1;M2C_FIELD(sub,f32*,0x88)=z;M2C_FIELD(sub,f32*,0x8C)=x;M2C_FIELD(sub,f32*,0x80)=1.0f;M2C_FIELD(sub,f32*,0x84)=0.0f;
Ramp_set((u8*)sub+0x90,y,M2C_FIELD(sub,f32*,0xB4),0.0f,1.0f); fn_8000ECA8(lbl_803C0978+0x161);}
}

void fn_801666F4(void) {

    void *mgr = lbl_8056FF88;
    void *sub;
    f32 a;
    f32 b;

    sub = mgr ? M2C_FIELD(mgr, void **, 0x90) : NULL;
    if (sub == NULL) return;
    sub = mgr ? M2C_FIELD(lbl_8056FF88, void **, 0x90) : NULL;
    a = M2C_FIELD(sub, f32 *, 0xA8);
    b = M2C_FIELD(sub, f32 *, 0xB0);
    Ramp_set((u8 *) sub + 0x78, a, b, 0.0f, 0.25f);
    a = M2C_FIELD(sub, f32 *, 0xAC);
    b = M2C_FIELD(sub, f32 *, 0xB4);
    Ramp_set((u8 *) sub + 0x90, a, b, 0.0f, 0.25f);
}

void fn_80166784(s32 arg0, s32 arg1) {
    void *fn_80165860(void *, s32);
    fn_80165860((void *) (arg0 - 0x34), arg1);
}

void *fn_8001787C(s32);

/* data (moved from auto_data/data_80403330.c) */
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8019A3D0();
extern void fn_800F0240();
void *lbl_80403440[20] = {
    0, 0, &fn_80165860, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_80165914, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801658C8, 0, 0,
    &fn_80166784, &fn_8019A3D0, &fn_800F0240, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
const char lbl_803C0978[416] = "[SLG][SlgArmsSystem] Initialized.\000[SLG][SlgArmsSystem] Release.\000[SLG][SlgArmsSystem] CreateResourceInGarden() The number of resources is different.(Gro3=%d. Define=%d\000def+SLG/ARMS\000[SLG][SlgArmsSystem] CreateResourcePreLoad() filename=%s.\000[SLG][SlgArmsSystem] DeleteResourcePreLoad() type=%d.\000[SLG][SlgArmsSystem] ArmsSysSetScreenCenterTypeCoop() right.\000[SLG][SlgArmsSystem] ArmsSysSetScreenCenterTypeCoop() left.";

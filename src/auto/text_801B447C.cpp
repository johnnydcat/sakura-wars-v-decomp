/* Functions from 0x801B447C to 0x801B5E54, a part of text_801B3688.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
typedef struct StrPool_803C34B8 { char s0[39]; char s27[57]; } StrPool_803C34B8;
#include "cls/S801B447C.h"
#include "cpp/GnkTask.hpp"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T801B447C_arg1: object behind fn_801B447C:arg1, SlgUnit_HelpMeCalc:arg1 (inferred from its accesses, s51) */
#define T801B447C_arg1_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    u32 fEC; \
    u32 fF0; \
    u32 fF4; \
    u32 fF8; \
    u8 pFC[0x168]; \
    f32 f264; \
    u8 p268[0x1EC]; \
    u32 f454; \
    u8 p458[0x4]; \
    s32 f45C;
typedef struct T801B447C_arg1 { T801B447C_arg1_MEMBERS } T801B447C_arg1;
/* T801B447C_other: object behind fn_801B447C:other (inferred from its accesses, s51) */
typedef struct T801B447C_other {
    u8 p0[0x54];
    u32 f54;
    u8 p58[0x34];
    struct T_801B447C_4 *f8C;
    u8 p90[0x3C];
    u8 fCC[0x388];
    u32 f454;
} T801B447C_other;
/* T801B4C0C_arg0: object behind SlgUnitInfo_Load:arg0 (inferred from its accesses, s51) */
typedef struct T801B4C0C_arg0 {
    u8 p0[0x14];
    u8 f14[0x8];
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    u8 p48[0x4];
    s32 f4C;
    s16 f50;
    s16 f52;
    s16 f54;
    s16 f56;
    s16 f58;
    s16 f5A;
    s16 f5C;
    s16 f5E;
    s16 f60;
    s16 f62;
    s16 f64;
    s16 f66;
    s16 f68;
    s16 f6A;
    s16 f6C;
    s16 f6E;
    s32 f70[6];
    u8 f88[0x10];
    f32 f98[15][4];
    f32 f188[15][4];
    s16 f278;
    s16 f27A;
    s16 f27C;
    u8 p27E[0x2];
    u8 f280[0x14];
    f32 f294[9];
    f32 f2B8[9];
    f32 f2DC;
    f32 f2E0;
    f32 f2E4;
    f32 f2E8;
    f32 f2EC;
    f32 f2F0;
    f32 f2F4;
    f32 f2F8;
    f32 f2FC;
    f32 f300;
    f32 f304;
    f32 f308;
    f32 f30C;
    f32 f310;
    f32 f314;
    f32 f318;
    f32 f31C;
    f32 f320;
    f32 f324;
    s32 f328;
    f32 f32C[5];
    u8 f340[5];
    u8 p345[3];
    f32 f348[4];
    f32 f358[4];
    f32 f368;
    f32 f36C;
    f32 f370;
    f32 f374;
    f32 f378;
    f32 f37C;
    f32 f380;
    f32 f384;
    f32 f388;
    u8 f38C[0x10];
    s32 f39C;
    s32 f3A0;
    f32 f3A4;
    f32 f3A8[2];
    u8 f3B0[0x1A4];
    u8 f554[0xB8];
    u8 f60C[0xC8];
    u8 f6D4[0x30];
    u8 f704[0x30];
    f32 f734[5][4];
    s32 f784;
    s32 f788;
    f32 f78C;
    f32 f790;
    f32 f794;
    f32 f798;
    u8 f79C[0x60];
    f32 f7FC;
    s32 f800;
} T801B4C0C_arg0;
#include "cls/S8019C7D0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_fn_801B4C0C_p T_fn_801B4C0C_p;
typedef struct T_801B447C_4 T_801B447C_4;
typedef struct T_lbl_8056FFBC {
    u8 p0[0x64];
    struct T_lbl_8056FFBC_f64 *f64;
    u8 p68[0x1C0];
    u8 f228[0x18C];
    u32 f3B4;
} T_lbl_8056FFBC;
/* Model801B447C: an entry of the stage's model table (T_lbl_8056FFBC_f64.f38): f294 the grid footprint SlgGrid_FindFreePos takes */
typedef struct Model801B447C { u8 p0[0x294]; u8 f294[0x10]; } Model801B447C;
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x38]; \
    struct Model801B447C **f38; \
    u32 f3C;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_fn_801B4C0C_p_MEMBERS \
    s32 f0; \
    f32 f4; \
    s32 f8; \
    u8 fC[0x4]; \
    u8 f10[0x60]; \
    s32 f70; \
    u8 p74[0x2B8]; \
    f32 f32C; \
    u8 p330[0x78]; \
    f32 f3A8; \
    u8 p3AC[0x400]; \
    f32 f7AC; \
    s32 f7B0;
struct T_fn_801B4C0C_p { T_fn_801B4C0C_p_MEMBERS };
#define T_801B447C_4_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_801B447C_4 { T_801B447C_4_MEMBERS };

typedef void Ret801C8D28;

/* what S801B447C.f240 points to: a table whose u32 entries start at 0x8 */
typedef struct Obj4C0C { u8 pad[0x14]; s32 hi; s32 lo; } Obj4C0C;
typedef union Word801CE { s64 v; struct { s32 hi, lo; } i; } Word801CE;

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern S8019C7D0 *gSlgMain;

typedef struct Vec4Copy { union { f32 x; u32 xi; }; union { f32 y; u32 yi; }; union { f32 z; u32 zi; }; union { f32 w; u32 wi; }; } Vec4Copy;
typedef struct Vec4CopyWords { u32 w[sizeof(Vec4Copy) / 4]; } Vec4CopyWords; /* Vec4Copy as words: C++ would copy it member by member */

s32 *SlgUnit_GetFieldData(void *);

void IzMemSet(void *, s32, s32);

Ret801C8D28 SlgUnit_UpdateTransform(void *);



s32 SlgMapSys_GetFieldGrid(void *, s32);

M2C_UNK GnkPrintf(const char *, ...);

M2C_UNK GnkDelete(void *);

void SlgMain_ChangeField(void *arg0, s32 arg1, s32 arg2);

extern const char SlgSoundStrings[];

M2C_UNK GnkErrorf(char *, ...);
#ifdef TARGET_PC
s32 SlgGrid_FindFreePos(void *, void *, void *, void *, s32, s32, s32, s32, s32, s32, f32);
#else
s32 SlgGrid_FindFreePos(void *, void *, void *, void *, s32, s32, f32);
#endif
M2C_UNK fn_8016A040(void *, void *, void *);

f32 IzFRand(f32);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_801B447C(S801B447C *arg0,T801B447C_arg1 *arg1,Vec4Copy *out,const Vec4Copy *pos){
s32 fn_801C113C(void*);s32 fn_801CB5FC(void*,s32,void*,s32,s32,s32);f32 IzVecDistance(void*,void*);
extern S8019C7D0 *gSlgMain;
Vec4Copy proposed,saved;f32 w,z,y,x,radius1,radius0;u32 d,c,b,a;void *obj; void *mgr; T_lbl_8056FFBC_f64 *table; Model801B447C **models; Model801B447C *model; T801B447C_other *other;void **list;u32 index,i;s32 result;
a=pos->xi;b=pos->yi;c=pos->zi;d=pos->wi;
proposed.xi=a;proposed.yi=b;proposed.zi=c;proposed.wi=d;
if(!fn_801CB5FC(arg0,arg1->f454,&proposed,0,0,0))return 0;
if(gSlgMain)mgr=gSlgMain->f80;else mgr=0;
obj=(void*)SlgMapSys_GetFieldGrid(mgr,arg1->f454);
if(obj){
*(Vec4CopyWords *)&saved = *(Vec4CopyWords *)&arg0->fBC;
x=pos->x;y=pos->y;z=pos->z;w=pos->w;
arg0->fBC=x;arg0->fC0=y;arg0->fC4=z;arg0->fC8=w;
arg0->fA4|=0x02000000;arg0->fB0|=0x40;
SlgUnit_UpdateTransform(arg0);
index=fn_801C113C(arg1);
table=gSlgWork->f64;
index=arg0->f240->f8[index];
models=table->f38;
if(!models||index>=table->f3C)model=0;else model=models[index];
#ifdef TARGET_PC
result=SlgGrid_FindFreePos(obj,&proposed,model->f294,(void*)pos,0,arg1->f45C,0,0,0,0,1.10000002f) /* PC: arg6..arg9 (r9/r10/stack) unused by the callee; the f32 must land in the 11th slot */;
#else
result=SlgGrid_FindFreePos(obj,&proposed,model->f294,(void*)pos,0,arg1->f45C,1.10000002f);
#endif
x=saved.x;y=saved.y;z=saved.z;w=saved.w;
arg0->fBC=x;arg0->fC0=y;arg0->fC4=z;arg0->fC8=w;
arg0->fA4|=0x02000000;arg0->fB0|=0x40;
SlgUnit_UpdateTransform(arg0);if(!result)return 0;
}
out->x=proposed.x;out->y=proposed.y;out->z=proposed.z;out->w=proposed.w;
list=(void**)gSlgWork->f228;
for(i=0;i<gSlgWork->f3B4;list++,i++){
other=(T801B447C_other *)(*list);
if((void *)other!=arg0&&other->f454==arg0->f454&&
(other->f8C->f4==other||(other->f54&2))){
x=IzVecDistance(out,other->fCC);radius1=arg1->f264;radius0=arg0->f264;if(x<=radius0+radius1)return 0;
}}
return 1;
}

s32 SlgUnit_HelpMeCalc(S801B447C *arg0, T801B447C_arg1 *arg1) {

extern char SlgUnitHelpMeCalcStrings[];
extern T_lbl_8056FF68 *gSlgFlag;
f32 IzUtoF(u32);
Vec4Copy trial, out, pos;
f32 jitterY,jitterZ,step,scale, radius;
u32 old, i;
void *entry;
old=gSlgFlag->f8;
if(old!=arg1->f454)SlgMain_ChangeField(gSlgMain,arg1->f454,0);
pos.x=arg1->fBC;pos.y=arg1->fC0;pos.z=arg1->fC4;pos.w=arg1->fC8;
jitterZ=pos.z+((f32(*)(f32))IzFRand)(40.0f)-20.0f;
jitterY=pos.y+((f32(*)(f32))IzFRand)(40.0f)-20.0f;
pos.x=pos.x+((f32(*)(f32))IzFRand)(40.0f)-20.0f;
pos.y=jitterY; pos.z=jitterZ; pos.w=1.0f;
radius=arg0->f264;
step=3.0f*radius;
for(i=1;i<6;i++){
scale=IzUtoF(i);
trial.x=pos.x;trial.y=pos.y;trial.z=pos.z;trial.w=pos.w;trial.x=trial.x-step*scale;
if(fn_801B447C(arg0,arg1,&out,&trial))goto found;
trial.x=pos.x;trial.y=pos.y;trial.z=pos.z;trial.w=pos.w;trial.x=trial.x+step*scale;
if(fn_801B447C(arg0,arg1,&out,&trial))goto found;
trial.x=pos.x;trial.y=pos.y;trial.z=pos.z;trial.w=pos.w;trial.z=trial.z-step*scale;
if(fn_801B447C(arg0,arg1,&out,&trial))goto found;
trial.x=pos.x;trial.y=pos.y;trial.z=pos.z;trial.w=pos.w;trial.z=trial.z+step*scale;
if(fn_801B447C(arg0,arg1,&out,&trial))goto found;
}
if(old!=arg1->f454)SlgMain_ChangeField(gSlgMain,old,0);
GnkErrorf(SlgUnitHelpMeCalcStrings);return 0;
found:
arg0->f474=out.x;arg0->f478=out.y;arg0->f47C=out.z;arg0->f480=out.w;
entry=SlgUnit_GetFieldData(arg1);
arg0->f484=arg1->fEC;
arg0->f488=arg1->fF0;
arg0->f48C=arg1->fF4;
arg0->f490=arg1->fF8;
((void(*)(void*,void*,void*))fn_8016A040)(entry,(u8*)&arg0->f484,&out);
if(old!=arg1->f454)SlgMain_ChangeField(gSlgMain,old,0);
return 1;
}

#pragma global_optimizer reset
#pragma push
#include "Actor801CD6E4.h"

struct Owner801B49EC : Base801CD6E4 {
    Pair801CD6E4 pairs[10];
    Owner801B49EC();
#ifdef TARGET_PC
    void v00() { return SWV_VFN(swv_vt_Base801CD6E4, 0x8, void (*)(void *))((void *)this); }
#else
    virtual void v00();
#endif
};
#ifdef TARGET_PC
extern void *swv_SlgUnitInfo_vtbl[] SWV_CSYM("SlgUnitInfo_vtbl");
/* ldscript.tpl: SlgUnitInfo_ctor = __ct__13Owner801B49ECFv (an mwcc constructor returns this) */
extern "C" void *SlgUnitInfo_ctor(void *p) { return SWV_PLACE(p) Owner801B49EC(); }
#endif
/* SlgUnitInfo_ctor (ldscript.tpl alias) */
Owner801B49EC::Owner801B49EC() {
#ifdef TARGET_PC
    swv_vt_Base801CD6E4 = swv_SlgUnitInfo_vtbl; /* __vt__13Owner801B49EC = SlgUnitInfo_vtbl */
#endif
    IzMemSet(f98, 0, sizeof(f98));
    IzMemSet(f188, 0, sizeof(f188));
}
#pragma pop

void *SlgUnitInfo_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgHsl_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        SlgHsl_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 SlgUnitInfo_Create(Obj4C0C *arg0, s32 arg1) {
    M2C_UNK GnkErrorf(char *, ...);
    s32 SlgUnitInfo_Load(Obj4C0C *, void *);
    M2C_UNK IzHslNode_Init(void *);
    M2C_UNK IzHsl_Setup(void *, s32);
    s32 IzHsl_GetRoot(void *, s32);
    extern StrPool_803C34B8 SlgUnitInfoStrings;
    u8 sp8[0x10];

    IzHslNode_Init(sp8);
    IzHsl_Setup(sp8, arg1);
    if (IzHsl_GetRoot(sp8, arg1) != 0 && SlgUnitInfo_Load(arg0, sp8) != 0) {
        return 1;
    }
    GnkErrorf(SlgUnitInfoStrings.s0);
    return 0;
}

u64 IzHslNode_GetChild(s32, s32);
static inline void Seek801B4C0C(Obj4C0C *obj, s32 src) {
    Word801CE w;
    w.v = IzHslNode_GetChild(src, 0); obj->hi = w.i.hi; obj->lo = w.i.lo;
}

s32 SlgHsl_GetInt(void *);
f32 SlgHsl_GetFloat(void *);
void SlgHsl_GetVec4(void *, f32 *);
void SlgHsl_GetVec3(void *, f32 *);
void SlgHsl_GetVec3Float(void *, f32 *);
void SlgHsl_GetVec3Vec3Float(void *, f32 *);
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 SlgUnitInfo_Load(Obj4C0C * object, void *arg1) {
    s32 t1;
    s32 t0;
    s32 t3;
    s32 shift;
    s32 i;
    s32 j;
    s32 old;
    s32 t2;
    T_fn_801B4C0C_p *p;
    T801B4C0C_arg0 *arg0 = (T801B4C0C_arg0 *)object;
    s32 SlgHsl_GetInt(void *);
    f32 SlgHsl_GetFloat(void *);
    void SlgHsl_GetVec4(void *, f32 *);
    void SlgHsl_GetVec3(void *, f32 *);
    void SlgHsl_GetVec3Float(void *, f32 *);
    void SlgHsl_GetVec3Vec3Float(void *, f32 *);
    extern StrPool_803C34B8 SlgUnitInfoStrings;

    Seek801B4C0C(object, (s32)arg1);
    Seek801B4C0C(object, (s32)(arg0->f14));
    arg0->f1C = SlgHsl_GetInt(arg0);
    arg0->f20 = SlgHsl_GetInt(arg0);
    arg0->f24 = SlgHsl_GetInt(arg0);
    arg0->f28 = SlgHsl_GetInt(arg0);
    arg0->f784 = SlgHsl_GetInt(arg0);
    arg0->f788 = SlgHsl_GetInt(arg0);
    arg0->f800 = SlgHsl_GetInt(arg0);
    arg0->f78C = SlgHsl_GetFloat(arg0);
    arg0->f790 = SlgHsl_GetFloat(arg0);
    arg0->f794 = SlgHsl_GetFloat(arg0);
    arg0->f798 = SlgHsl_GetFloat(arg0);
    SlgHsl_GetVec3(arg0, (f32 *)arg0->f79C);
    arg0->f7FC = SlgHsl_GetFloat(arg0);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f64 = SlgHsl_GetInt(arg0);
    arg0->f66 = SlgHsl_GetInt(arg0);
    arg0->f68 = SlgHsl_GetInt(arg0);
    arg0->f6A = SlgHsl_GetInt(arg0);
    arg0->f6C = SlgHsl_GetInt(arg0);
    arg0->f6E = SlgHsl_GetInt(arg0);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f2F0 = SlgHsl_GetFloat(arg0);
    arg0->f2F4 = SlgHsl_GetFloat(arg0);
    arg0->f2F8 = SlgHsl_GetFloat(arg0);
    arg0->f2FC = SlgHsl_GetFloat(arg0);
    arg0->f300 = SlgHsl_GetFloat(arg0);
    arg0->f304 = SlgHsl_GetFloat(arg0);
    arg0->f308 = SlgHsl_GetFloat(arg0);
    arg0->f30C = SlgHsl_GetFloat(arg0);
    arg0->f310 = SlgHsl_GetFloat(arg0);
    arg0->f314 = SlgHsl_GetFloat(arg0);
    arg0->f318 = SlgHsl_GetFloat(arg0);
    arg0->f31C = SlgHsl_GetFloat(arg0);
    arg0->f320 = SlgHsl_GetFloat(arg0);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f50 = SlgHsl_GetInt(arg0);
    arg0->f52 = SlgHsl_GetInt(arg0);
    arg0->f54 = SlgHsl_GetInt(arg0);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f56 = SlgHsl_GetInt(arg0);
    arg0->f58 = SlgHsl_GetInt(arg0);
    arg0->f5A = SlgHsl_GetInt(arg0);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f5C = SlgHsl_GetInt(arg0);
    arg0->f5E = SlgHsl_GetInt(arg0);
    arg0->f60 = SlgHsl_GetInt(arg0);
    arg0->f62 = SlgHsl_GetInt(arg0);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f380 = SlgHsl_GetFloat(arg0);
    arg0->f384 = SlgHsl_GetFloat(arg0);
    arg0->f388 = SlgHsl_GetFloat(arg0);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    SlgHsl_GetVec4(arg0, (f32 *)arg0->f38C);
    arg0->f39C = SlgHsl_GetInt(arg0);
    arg0->f3A0 = SlgHsl_GetInt(arg0);
    arg0->f3A4 = SlgHsl_GetFloat(arg0);
    p = (T_fn_801B4C0C_p *)arg0;
    i = 0;
    do {
        p->f3A8 = SlgHsl_GetFloat(arg0);
        i += 1;
        p = (T_fn_801B4C0C_p *)&p->f4;
    } while (i < 2);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f2C = SlgHsl_GetInt(arg0);
    arg0->f30 = SlgHsl_GetInt(arg0);
    arg0->f34 = SlgHsl_GetInt(arg0);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f38 = 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 2 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 4 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 8 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x10 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x20 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x40 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x80 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x100 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x200 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x400 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x800 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x1000 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x2000 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x4000 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x8000 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x10000 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x20000 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x40000 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x80000 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x100000 : 0;
    arg0->f38 |= SlgHsl_GetInt(arg0) != 0 ? 0x200000 : 0;
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f3C = 0;
    arg0->f3C |= SlgHsl_GetInt(arg0) != 0;
    arg0->f3C |= SlgHsl_GetInt(arg0) != 0 ? 2 : 0;
    arg0->f3C |= SlgHsl_GetInt(arg0) != 0 ? 4 : 0;
    arg0->f3C |= SlgHsl_GetInt(arg0) != 0 ? 8 : 0;
    arg0->f3C |= SlgHsl_GetInt(arg0) != 0 ? 0x10 : 0;
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f40 = 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 2 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 4 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 8 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 0x10 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 0x20 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 0x40 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 0x80 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 0x100 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 0x200 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 0x400 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 0x800 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 0x1000 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 0x2000 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 0x4000 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 0x8000 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 0x10000 : 0;
    arg0->f40 |= SlgHsl_GetInt(arg0) != 0 ? 0x20000 : 0;
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f44 = 0;
    arg0->f44 |= SlgHsl_GetInt(arg0) != 0;
    arg0->f44 |= SlgHsl_GetInt(arg0) != 0 ? 2 : 0;
    arg0->f44 |= SlgHsl_GetInt(arg0) != 0 ? 4 : 0;
    arg0->f44 |= SlgHsl_GetInt(arg0) != 0 ? 8 : 0;
    arg0->f44 |= SlgHsl_GetInt(arg0) != 0 ? 0x10 : 0;
    arg0->f44 |= SlgHsl_GetInt(arg0) != 0 ? 0x20 : 0;
    arg0->f44 |= SlgHsl_GetInt(arg0) != 0 ? 0x40 : 0;
    arg0->f44 |= SlgHsl_GetInt(arg0) != 0 ? 0x80 : 0;
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f4C = 0;
    i = 0;
    shift = 0;
    do {
        t0 = SlgHsl_GetInt(arg0) != 0;
        t1 = SlgHsl_GetInt(arg0);
        t0 = t0 | (t1 != 0 ? 2 : 0);
        t2 = SlgHsl_GetInt(arg0);
        t0 = t0 | (t2 != 0 ? 4 : 0);
        t3 = SlgHsl_GetInt(arg0);
        i += 1;
        old = arg0->f4C;
        t0 = t0 | (t3 != 0 ? 8 : 0);
        arg0->f4C |= (old & ~(0xF << shift)) | ((t0 & 0xF) << shift);
        shift += 4;
    } while (i < 6);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    SlgHsl_GetVec4(arg0, (f32 *)arg0->f88);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    p = (T_fn_801B4C0C_p *)arg0;
    i = 0;
    do {
        p->f70 = SlgHsl_GetInt(arg0);
        i += 1;
        p = (T_fn_801B4C0C_p *)(&p->f4);
    } while (i < 6);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    p = (T_fn_801B4C0C_p *)arg0->f98;
    i = 0;
    do {
        SlgHsl_GetVec3(arg0, (f32 *)(p));
        i += 1;
        p = (T_fn_801B4C0C_p *)(p->f10);
    } while (i < 0xF);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    p = (T_fn_801B4C0C_p *)arg0->f188;
    i = 0;
    do {
        SlgHsl_GetVec3(arg0, (f32 *)(p));
        i += 1;
        p = (T_fn_801B4C0C_p *)(p->f10);
    } while (i < 0xF);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    SlgHsl_GetVec3Vec3Float(arg0, arg0->f294);
    SlgHsl_GetVec3Float(arg0, (f32 *)arg0->f280);
    SlgHsl_GetVec3Vec3Float(arg0, arg0->f2B8);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f2DC = SlgHsl_GetFloat(arg0);
    arg0->f2E0 = SlgHsl_GetFloat(arg0);
    arg0->f2E4 = SlgHsl_GetFloat(arg0);
    arg0->f2E8 = SlgHsl_GetFloat(arg0);
    arg0->f2EC = SlgHsl_GetFloat(arg0);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f324 = SlgHsl_GetFloat(arg0);
    arg0->f328 = SlgHsl_GetInt(arg0);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    p = (T_fn_801B4C0C_p *)arg0;
    i = 0;
    do {
        p->f32C = SlgHsl_GetFloat(arg0);
        i += 1;
        p = (T_fn_801B4C0C_p *)(&p->f4);
    } while (i < 5);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    j = 0;
    do {
        arg0->f340[j] = SlgHsl_GetInt(arg0);
        j += 1;
    } while (j < 5);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    SlgHsl_GetVec3(arg0, arg0->f348);
    SlgHsl_GetVec3(arg0, arg0->f358);
    arg0->f368 = SlgHsl_GetFloat(arg0);
    arg0->f36C = SlgHsl_GetFloat(arg0);
    arg0->f370 = SlgHsl_GetFloat(arg0);
    arg0->f374 = SlgHsl_GetFloat(arg0);
    arg0->f378 = SlgHsl_GetFloat(arg0);
    arg0->f37C = SlgHsl_GetFloat(arg0);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    arg0->f278 = SlgHsl_GetInt(arg0);
    arg0->f27A = SlgHsl_GetInt(arg0);
    arg0->f27C = SlgHsl_GetInt(arg0);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    p = (T_fn_801B4C0C_p *)arg0->f554;
    i = 0;
    do {
        Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
        p->f0 = SlgHsl_GetInt(arg0);
        p->f4 = SlgHsl_GetFloat(arg0);
        i += 1;
        p = (T_fn_801B4C0C_p *)&p->f8;
    } while (i < 0x17);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    p = (T_fn_801B4C0C_p *)arg0->f6D4;
    i = 0;
    do {
        p->f0 = SlgHsl_GetInt(arg0);
        p->f4 = SlgHsl_GetFloat(arg0);
        i += 1;
        p = (T_fn_801B4C0C_p *)(&p->f8);
    } while (i < 6);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    p = (T_fn_801B4C0C_p *)arg0->f704;
    i = 0;
    do {
        p->f0 = SlgHsl_GetInt(arg0);
        p->f4 = SlgHsl_GetFloat(arg0);
        i += 1;
        p = (T_fn_801B4C0C_p *)(&p->f8);
    } while (i < 6);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    p = (T_fn_801B4C0C_p *)arg0->f3B0;
    i = 0;
    do {
        Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
        p->f0 = SlgHsl_GetInt(arg0);
        p->f4 = SlgHsl_GetFloat(arg0);
        p->f8 = SlgHsl_GetInt(arg0);
        i += 1;
        p = (T_fn_801B4C0C_p *)(p->fC);
    } while (i < 0x23);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    p = (T_fn_801B4C0C_p *)arg0->f60C;
    i = 0;
    do {
        Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
        p->f0 = SlgHsl_GetInt(arg0);
        p->f4 = SlgHsl_GetFloat(arg0);
        i += 1;
        p = (T_fn_801B4C0C_p *)(&p->f8);
    } while (i < 0x19);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    SlgHsl_GetVec3(arg0, arg0->f734[0]);
    SlgHsl_GetVec3(arg0, arg0->f734[1]);
    SlgHsl_GetVec3(arg0, arg0->f734[2]);
    SlgHsl_GetVec3(arg0, arg0->f734[3]);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    SlgHsl_GetVec3(arg0, arg0->f734[4]);
    Seek801B4C0C(object, (s32)((u8 *)&arg0->f14));
    p = (T_fn_801B4C0C_p *)arg0;
    t0 = 0;
    do {
        p->f7AC = SlgHsl_GetFloat(arg0);
        t0 += 1;
        p->f7B0 = 2;
        p = (T_fn_801B4C0C_p *)(&p->f8);
    } while (t0 < 0xA);
    GnkPrintf(SlgUnitInfoStrings.s27, arg0->f1C);
    return 1;
}

M2C_UNK SlgHsl_dtor(void *arg0, s32 arg1);

M2C_UNK IzHslNode_Init(void *);
M2C_UNK IzHsl_Setup(void *, s32);

void *SlgUnitInfo_vtbl[4] = {
    0, 0, &SlgUnitInfo_dtor, 0
};  /* 0x80406AE0 size 0x10 */

__declspec(section ".rodata") char SlgUnitHelpMeCalcStrings[41] = "[Error][SLG][Unit] Fail in HelpMeCalc().";
__declspec(section ".rodata") StrPool_803C34B8 SlgUnitInfoStrings = { "[Error}[SLG][UINF] return fail: Create", "[SLG][UINF] Load unit information completed. CharId:%d\000\000" };

} /* extern "C" */

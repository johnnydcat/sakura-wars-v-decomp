/* Functions from 0x8018D934 to 0x8018F848, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FD698.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj804050C8.h"
#include "cls/S801C0370.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_800A6B60: object returned by fn_800A6B60 (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* S8018DF0C_f9C: object pointed to by S8018DF0C.f9C (pointee struct, s52) */
#define S8018DF0C_f9C_MEMBERS \
    u8 p0[0x20]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30;
typedef struct S8018DF0C_f9C { S8018DF0C_f9C_MEMBERS } S8018DF0C_f9C;
/* S_Actor_SubResource_8018D934_f21C: object pointed to by S_Actor_SubResource_8018D934.f21C (pointee struct, s52) */
#define S_Actor_SubResource_8018D934_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_Actor_SubResource_8018D934_f21C_f18 *f18; \
    void *f1C;
typedef struct S_Actor_SubResource_8018D934_f21C { S_Actor_SubResource_8018D934_f21C_MEMBERS } S_Actor_SubResource_8018D934_f21C;
/* Obj80405540_f9C: object pointed to by Obj80405540.f9C (pointee struct, s52) */
#define Obj80405540_f9C_MEMBERS \
    u8 p0[0x34]; \
    f32 f34;
typedef struct Obj80405540_f9C { Obj80405540_f9C_MEMBERS } Obj80405540_f9C;
/* Obj80405540_f80: object pointed to by Obj80405540.f80 (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj80405540_f80_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x10]; \
    s32 f18;
typedef struct Obj80405540_f80 { Obj80405540_f80_MEMBERS } Obj80405540_f80;
/* S_Actor_SubResource_8018D934: first parameter of Actor_SubResource */
#define S_Actor_SubResource_8018D934_MEMBERS \
    u8 p0[0x21C]; \
    struct S_Actor_SubResource_8018D934_f21C *f21C;
typedef struct S_Actor_SubResource_8018D934 { S_Actor_SubResource_8018D934_MEMBERS } S_Actor_SubResource_8018D934;
/* S8018DF0C: first parameter of fn_8018F1B4, fn_8018F7D4 */
#define S8018DF0C_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    struct Obj804053F0 *f4C; \
    u8 p50[0x10]; \
    s32 f60; \
    f32 f64; \
    u8 *f68; \
    u32 f6C; \
    u8 *f70; \
    u32 f74; \
    u8 p78[0x8]; \
    u8 *f80; \
    u8 *f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    struct S8018DF0C_f9C *f9C; \
    f32 *fA0;
typedef struct S8018DF0C { S8018DF0C_MEMBERS } S8018DF0C;
/* S8018DC50_p: pointer type inferred from use (tinf): fn_8018DC50:p, fn_8018DC50:q, fn_8018E66C:actor, fn_8018EA3C:group */
#define S8018DC50_p_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x14]; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x20]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u32 fB4; \
    u8 pB8[0x164]; \
    struct S_Actor_SubResource_8018D934_f21C *f21C; \
    u8 p220[0x24C]; \
    struct S8018DC50_p *f46C;
typedef struct S8018DC50_p { S8018DC50_p_MEMBERS } S8018DC50_p;
/* S8018EA3C_p: pointer type inferred from use (tinf): fn_8018EA3C:p */
#define S8018EA3C_p_MEMBERS \
    u8 p0[0x252]; \
    s16 f252; \
    u8 p254[0x73C]; \
    f32 f990; \
    f32 f994;
typedef struct S8018EA3C_p { S8018EA3C_p_MEMBERS } S8018EA3C_p;
#include "cls/S801B3040.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct S_Actor_SubResource_8018D934_f21C_f18 S_Actor_SubResource_8018D934_f21C_f18;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_Actor_SubResource_entry T_Actor_SubResource_entry;
typedef struct T_GetUnk9C_ret T_GetUnk9C_ret;
typedef struct T_fn_8018EA3C_entry T_fn_8018EA3C_entry;
typedef struct T_fn_8018EA3C_entry2 T_fn_8018EA3C_entry2;
typedef struct T_fn_8018EE94_obj T_fn_8018EE94_obj;
typedef struct T_fn_8018F1C8_r4 T_fn_8018F1C8_r4;
typedef struct T_fn_8018F1C8_r31 T_fn_8018F1C8_r31;
typedef struct T_fn_8018F1C8_m T_fn_8018F1C8_m;
typedef struct T_8018D934_16 T_8018D934_16;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80; \
    u8 p84[0x4]; \
    void *f88; \
    u8 p8C[0x10]; \
    void *f9C; \
    u8 pA0[0x8]; \
    void *fA8;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x10]; \
    void *f50; \
    u8 p54[0x14]; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0xB44]; \
    u32 fBB0; \
    void *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x38]; \
    s32 f3C; \
    u8 p40[0x244]; \
    s32 f284;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C; \
    u8 p60[0x4]; \
    void *f64;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define S_Actor_SubResource_8018D934_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_Actor_SubResource_8018D934_f21C_f18 { S_Actor_SubResource_8018D934_f21C_f18_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x238]; \
    void *f238;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_Actor_SubResource_entry_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_Actor_SubResource_entry { T_Actor_SubResource_entry_MEMBERS };
#define T_GetUnk9C_ret_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    s32 f4C;
struct T_GetUnk9C_ret { T_GetUnk9C_ret_MEMBERS };
#define T_fn_8018EA3C_entry_MEMBERS \
    s32 f0;
struct T_fn_8018EA3C_entry { T_fn_8018EA3C_entry_MEMBERS };
#define T_fn_8018EA3C_entry2_MEMBERS \
    s32 f0;
struct T_fn_8018EA3C_entry2 { T_fn_8018EA3C_entry2_MEMBERS };
#define T_fn_8018EE94_obj_MEMBERS \
    u8 p0[0x184]; \
    s32 f184; \
    u8 p188[0xB0]; \
    u8 *f238;
struct T_fn_8018EE94_obj { T_fn_8018EE94_obj_MEMBERS };
#define T_fn_8018F1C8_r4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8018F1C8_r4 { T_fn_8018F1C8_r4_MEMBERS };
#define T_fn_8018F1C8_r31_MEMBERS \
    u8 p0[0x90]; \
    void *f90; \
    s32 f94;
struct T_fn_8018F1C8_r31 { T_fn_8018F1C8_r31_MEMBERS };
#define T_fn_8018F1C8_m_MEMBERS \
    u8 p0[0x278]; \
    s16 f278;
struct T_fn_8018F1C8_m { T_fn_8018F1C8_m_MEMBERS };
#define T_8018D934_16_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_8018D934_16 { T_8018D934_16_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_2 T_lbl_8056FFBC_2;
#define T_lbl_8056FFBC_2_MEMBERS \
    u8 p0[0xBB4]; \
    u8 *fBB4;
struct T_lbl_8056FFBC_2 { T_lbl_8056FFBC_2_MEMBERS };

typedef void Ret801C8D28;

void fn_801B3040(void *, s32, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

typedef struct ActionState8EA3C { u8 pad0[0x48]; u32 flags; } ActionState8EA3C;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

void fn_801A0DC8(s32,s32);

void fn_801AF97C(void *,s32);

void *fn_800A6B60(void);

s32 fn_801B3688(const void *, s32);

f32 fn_80381560(s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 fn_801B2D10(void *, s32);

static inline void *Actor_SubResource(void *p, s32 id) {
    S_Actor_SubResource_8018D934_f21C *table;
    void *entry;
    void *result;
    u32 index;
    if (!((S_Actor_SubResource_8018D934 *)p)->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = ((S_Actor_SubResource_8018D934 *)p)->f21C;
        if (index >= table->f18->f8) entry = NULL;
        else entry = (u8 *)table->f1C + index * 12;
        if (entry) {
            if (((T_Actor_SubResource_entry *)entry)->f9 == 0) result = NULL;
            else result = ((T_Actor_SubResource_entry *)entry)->f4;
        } else result = NULL;
    }
    return result;
}

M2C_UNK fn_803ABC60();

s32 *fn_801C116C(void *);

s32 fn_80188764(void);

M2C_UNK fn_801BFED8(void *, s32);

static inline BOOL Actor_IsType3(s32 arg0) { s32 fn_801CC084(s32); return fn_801CC084(arg0) == 3; }

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

M2C_UNK fn_801BE2D0(void *);
M2C_UNK fn_801BE340();

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);

static inline BOOL Actor_fn_801C113C_Is1(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

Ret801C8D28 fn_801C8D28(void *);

void fn_8039E338(void *,void *,void *);

void fn_8039E2A8(s32,s32,void *);

void fn_801C19C8(void *,s32);

M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);

struct ActorVt;
typedef void ActorDeltaReturn;
ActorDeltaReturn fn_801C0774(ActorVt *);
struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(s32 arg); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v31(); virtual void v32(); virtual s32 v33(); virtual s32 v34(s32, s32, s32);
    virtual s32 v35(s32, s32); virtual s32 v36(); virtual s32 v37(s32, s32, s32); virtual s32 v38(s32, s32, s32);
    virtual s32 v39(); virtual void v40(); virtual void *v41();
    virtual void v42();
    virtual s32 v43(void *arg); virtual void v44(s32, s32, s32);
    virtual void v45(s32 arg);
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual s32 v51(void *arg);
    virtual s32 v52(void *arg); virtual s32 v53(void *arg); virtual s32 v54(void *arg);
};

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

M2C_UNK fn_8039E270(void *, s32);
M2C_UNK fn_801C19FC(s32);

static inline void *GetUnk9C(void) {
    extern void *lbl_8056FF88;

    return lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f9C : NULL;
}

void *fn_8019F2E8(void *, s32, s32);

s32 fn_801CC084(s32);

void fn_801BE33C(s32);
void fn_8019EF7C(s32);

void fn_80186400(void *arg0, f32 farg0, f32 farg1);

#pragma push

#pragma pop

typedef struct V_fn_8018D934_lbl_8056FFBC__f50 {
    u8 p0[0x252];
    s16 f252;
} V_fn_8018D934_lbl_8056FFBC__f50;
void *fn_8018D934(Obj80405540 *arg0) {
extern void *lbl_80405540[];

extern s32 lbl_8056FF68;
extern s32 lbl_8056FF6C;
void fn_800194AC(void);
M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);
void fn_801CBE8C(void *);
void fn_801A5B18(void *,s32,s32,s32,s32,f32);
Obj80406808 *p; s32 value; f32 h;
((M2C_UNK (*)(void *))fn_801BE204)(arg0);
arg0->f34=((u8 *)lbl_80405540)+0x38;
arg0->f10=((u8 *)lbl_80405540);
arg0->f0 = 0x534B5441;
arg0->f60=0;
arg0->f68 = 0;
arg0->f6C=0;
arg0->f70 = 0;
arg0->f74=0;
arg0->f78 = 0;
arg0->f7C = 0;
arg0->f80 = 0;
arg0->f84 = 0;
arg0->f9C=(u8*)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f238+0x348;
arg0->fA0=(u8*)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50+0xB4;
arg0->f64=0.0f;
arg0->f88=-1;
arg0->f8C=0;
arg0->f90=0;
arg0->f94=0;
fn_800194AC();
p=(Obj80406808 *)fn_800A6B60(); p->f18|=0x0EF08000;
if (Actor_IsZero(arg0->f4C)) {
p=(Obj80406808 *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
if(p==NULL) value=0; else value=p->f1E8;
p=(Obj80406808 *)arg0->f4C; p->fA0+=value;
} else {
p=(Obj80406808 *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
if(p==NULL) value=0; else value=p->f1EC;
p=(Obj80406808 *)arg0->f4C; p->fA0+=value;
}
p=(Obj80406808 *)arg0->f4C; fn_801BFED8(p,p->f7E);
h=-((V_fn_8018D934_lbl_8056FFBC__f50 *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50)->f252;
((Obj80406E20 *)arg0->f4C)->f3DC+=h;
fn_801C0774((ActorVt*)arg0->f4C);
p=(Obj80406808 *)arg0->f4C; p->fA4|=0x10;
p=(Obj80406808 *)arg0->f4C;
if(p->f3B8==3) { arg0->f88=0x992; arg0->f8C=1; }
else arg0->f88=((T_fn_8018F1C8_m *)((void *)p->f238))->f278;
if(arg0->f88<0 || (((Obj80406808 *)arg0->f4C)->fAC&4)) { arg0->f60=5; arg0->f88=-1; }
else if(arg0->f8C) arg0->f60=0;
else arg0->f60=4;
fn_801CBE8C(arg0->f4C);
value=((Obj80406808 *)arg0->f4C)->f3B8;
if(!lbl_8056FF6C) ((T_lbl_8056FF68 *)lbl_8056FF68)->f3C=value;
((ActorVt*)arg0->f4C)->v18(12);
((ActorVt*)arg0->f4C)->v18(50);
value=((T_lbl_8056FF68 *)lbl_8056FF68)->f284;
if(value) fn_801A5B18(fn_8019F2E8((u8*)lbl_8056FFBC+0x64,value,0),0x17,0,0,1,0.0f);
return arg0;
}

void fn_8018DBE0(Obj80406F80 *arg0) {
    void fn_80011F1C(s32, f32);
    M2C_UNK fn_80019464(void);
    void *fn_800A6B60(void);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_UNK fn_801BE2D0(void *);
    extern void *lbl_8056FFBC;
    
    R_fn_800A6B60 *obj;

    fn_801B3A84((s32)arg0->f4C, 0x21);
    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C != -1) {
        fn_80011F1C(((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C, 1.0f);
    }
    fn_80019464();
    obj = (R_fn_800A6B60 *)fn_800A6B60();
    obj->f18 = (s32) (obj->f18 & 0xF10F7FFF);
    fn_801BE2D0(arg0);
}

void fn_8019EE44(void *);
void fn_8019EF80(s32);
void fn_801C3994(void *, f32, f32);
void fn_8019EED4(void *, f32);
typedef struct V_fn_8018DC50_lbl_8056FFBC__f50 {
    u8 p0[0x994];
    f32 f994;
} V_fn_8018DC50_lbl_8056FFBC__f50;
typedef struct V_fn_8018DC50_arg0__f4C {
    u8 p0[0xB4];
    u32 fB4;
} V_fn_8018DC50_arg0__f4C;
typedef struct V_fn_8018DC50_lbl_8056FF88_lbl_8056FF88__f9C_NULL {
    u8 p0[0x48];
    s32 f48;
} V_fn_8018DC50_lbl_8056FF88_lbl_8056FF88__f9C_NULL;
void fn_8018DC50(void *arg0) {
extern void *lbl_8056FFC8;
extern s32 lbl_8056FF68;
extern const char lbl_803C2220[];

void fn_8019EE44(void*); void fn_8019EF80(s32); void fn_801A302C(void*,s32);
void fn_801C3994(void*,f32,f32); M2C_UNK fn_801C3858(void*);
void fn_801A5B18(void*,s32,s32,s32,s32,f32);
void fn_80011F34(s32,f32,f32);
void fn_801B4214(void*,s32);
S8018DC50_p *p; S8018DC50_p *q; bool ready;
fn_8019EE44(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64);
fn_8019EF80(((s32)((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64));
if(((Obj803FDD68 *)arg0)->f8C)fn_801A302C(lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->fA8:NULL,(s32)lbl_803C2220);
ready=Actor_IsOne(((Obj803FDD68 *)arg0)->f4C);
if(ready) fn_801A0DC8(((V_fn_8018DC50_lbl_8056FF88_lbl_8056FF88__f9C_NULL *)(lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f9C:NULL))->f48,0x2B);
else fn_801A0DC8(((V_fn_8018DC50_lbl_8056FF88_lbl_8056FF88__f9C_NULL *)(lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f9C:NULL))->f48,0x18);
((ActorVt *)((Obj803FDD68 *)arg0)->f4C)->v45(0x15);
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C!=-1)fn_80011F34(((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C,1.0f,((V_fn_8018DC50_lbl_8056FFBC__f50 *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50)->f994);
fn_801C19FC(((s32)((Obj803FDD68 *)arg0)->f4C));
fn_80186400(lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f80:NULL,1.0f,0.0f);
fn_801C3994(lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f88:NULL,1.0f,0.0f);
fn_801B4214(((Obj803FDD68 *)arg0)->f4C,0x283C);
((V_fn_8018DC50_arg0__f4C *)((Obj803FDD68 *)arg0)->f4C)->fB4&=~2;
fn_801AF97C(lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f88:NULL,1);
p=(S8018DC50_p *)(((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4);
ready=Actor_IsOne(((Obj803FDD68 *)arg0)->f4C);
if(ready && Actor_IsType3(p->f94)) {
p=(S8018DC50_p *)(((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4);q=p->f46C;
if(q)p=q;
p->fB0&=~0x4000000;
}
((ActorVt *)((Obj803FDD68 *)arg0)->f4C)->v18(0x36);
p=(S8018DC50_p *)(((Obj803FDD68 *)arg0)->f4C);
if(p->fA4&0x80000000)((ActorVt*)p)->v18(0x11);
fn_801C3858(lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f88:NULL);
((ActorVt *)((Obj803FDD68 *)arg0)->f4C)->v18(0xD);
((ActorVt *)((Obj803FDD68 *)arg0)->f4C)->v18(0xE);
if(((T_lbl_8056FF68 *)((void*)lbl_8056FF68))->f284)fn_801A5B18(fn_8019F2E8((u8*)lbl_8056FFBC+0x64,((T_lbl_8056FF68 *)((void*)lbl_8056FF68))->f284,0),2,0,0,1,0.0f);
}

s32 fn_8019EF84(void *);
s32 fn_8019EFE4(void *);
s32 fn_801A2E48(void *, const char *, s32, f32);
s32 fn_80011CD0(s32);
M2C_UNK fn_80011CAC(s32, s32);
void fn_8018EA3C(void *);
void fn_8018ED6C(void *);
void fn_8018EE18(void *);
void fn_8018EE88(void *);
void fn_8018EE94(void *);
void fn_8018F0FC(void *);
void fn_8018F108(void *);
void fn_8018F1B4(S8018DF0C *);
void fn_8018F1C8(void *);
void fn_8018F7D4(S8018DF0C *);
void fn_8018E880(void *, s32);
s32 fn_801C13A8(void *);
typedef struct V_fn_8018DF0C_r3 {
    u8 p0[0x48];
    f32 f48;
    u8 p4C[0x15C];
    void * f1A8;
} V_fn_8018DF0C_r3;
typedef struct V_fn_8018DF0C_lbl_8056FFC8__f64 {
    u8 p0[0x48];
    f32 f48;
} V_fn_8018DF0C_lbl_8056FFC8__f64;
void fn_8018DF0C(S8018DF0C *arg0) {
    extern void *lbl_8056FFC8;

    extern const char lbl_803C2220[];
    s32 r0;
    s32 r30;
    void *r3;

    fn_803ABC60();
    if ((u32)arg0->f48 & 3) {
        return;
    }
    switch ((u32)arg0->f60) {
    case 0:
        r3 = lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f80 : 0;
        fn_80186400(r3, 0.0f, arg0->fA0[0]);
        r3 = lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : 0;
        fn_801C3994(r3, 0.0f, arg0->fA0[0]);
        arg0->f64 = 0.0f;
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 1:
        if (fn_8019EF84(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64) == 0) {
            break;
        }
        r3 = lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->fA8 : 0;
        arg0->f98 = fn_801A2E48(r3, lbl_803C2220, 1, 0.0f);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 2:
        if (arg0->f64 < arg0->fA0[0]) {
            break;
        }
        if (fn_80011CD0(arg0->f98) == 0) {
            break;
        }
        fn_8018EA3C(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 3:
        r30 = 0;
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            r30 = 1;
            fn_8019EE44(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64);
        }
        if (fn_8019EFE4(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64) != 0 ||
            arg0->f64 >= arg0->fA0[1]) {
            r30 = 1;
        }
        if (r30 == 0) {
            break;
        }
        fn_8018ED6C(arg0);
        r3 = lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f80 : 0;
        fn_80186400(r3, 1.0f, 0.0f);
        r3 = lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : 0;
        fn_801C3994(r3, 1.0f, 0.0f);
        fn_8018F1C8(arg0);
        fn_80011CAC(arg0->f98, 0);
        arg0->f60 = 0xE;
        goto skip;
    case 4:
        if (fn_8019EF84(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64) == 0) {
            break;
        }
        fn_8019EF7C((long)(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64));
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 5:
        fn_8018EA3C(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 6:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        if (arg0->f90 != 0) {
            break;
        }
        if (arg0->f94 == 0 && arg0->f64 >= arg0->f9C->f20 &&
            arg0->f88 >= 0 && arg0->f8C == 0) {
            fn_8019EF80(((s32)((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64));
            fn_8019EED4(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64, arg0->f9C->f30);
            arg0->f94 = 1;
        }
        if (arg0->f64 < arg0->f9C->f20 + arg0->f9C->f30) {
            break;
        }
        fn_8018ED6C(arg0);
        if (arg0->f88 < 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 7:
        fn_8018EE18(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 8:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        if (arg0->f90 != 0) {
            break;
        }
        r3 = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64;
        if (((V_fn_8018DF0C_r3 *)r3)->f48 < arg0->f9C->f24 && fn_8019EFE4(r3) == 0) {
            break;
        }
        fn_8018EE88(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 9:
        fn_8018EE94(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 10:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        if (arg0->f90 != 0) {
            break;
        }
        if (((V_fn_8018DF0C_lbl_8056FFC8__f64 *)((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64)->f48 < arg0->f9C->f28) {
            break;
        }
        fn_8018F0FC(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 11:
        fn_8018F108(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 12:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        if (arg0->f90 != 0) {
            break;
        }
        r3 = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64;
        if (((V_fn_8018DF0C_r3 *)r3)->f48 < arg0->f9C->f2C && fn_8019EFE4(r3) == 0) {
            break;
        }
        fn_8018F1B4(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 13:
        fn_8018F1C8(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 14:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x200020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(arg0, 0xF);
            break;
        }
    skip:
        if (arg0->f90 != 0) {
            break;
        }
        r3 = arg0->f4C;
        if (((T_8018D934_16 *)((V_fn_8018DF0C_r3 *)r3)->f1A8)->f48 == 0) {
            r0 = 1;
        } else {
            r0 = ((Obj804050C8 *)r3)->fB0 & 0x80000000;
        }
        if (r0 == 0) {
            break;
        }
        if (fn_801B3688(r3, 0x21) == 0) {
            break;
        }
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 15:
        fn_8018F7D4(arg0);
        break;
    }
}

void fn_8018E5D4(s32 arg0) { fn_801BE33C(arg0); if (arg0) return; }

void fn_8018E600(Obj803FD698 *arg0) {
    M2C_UNK fn_801BE340();
    extern void *lbl_8056FFC8;
    
    f32 v;
    void *p;

    fn_801BE340();
    if ((arg0->f48 & 3) == 0) {
        p = lbl_8056FFC8;
        if ((((T_lbl_8056FFC8 *)p)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            v = 0.0f;
        } else {
            v = ((T_lbl_8056FFC8 *)p)->f50;
        }
        arg0->f64 = arg0->f64 + v;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct V_fn_8018E66C_p {
    u8 p0[0x8];
    u8 f8;
    u8 f9;
} V_fn_8018E66C_p;
void fn_8018E66C(Obj803FDD68 *arg0){
void *fn_801AF724(s32,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
s32 fn_801B2D10(void*,s32); void *fn_801B3700(void*,void*,s32,s32); void fn_801B3040(void*,s32,s32); f32 fn_80381588(u32);
extern void *lbl_8056FF88; 
s32 mode; f32 amount,scale; void **list; u32 count; s32 manager; void *resource; u32 i,index; S8018DC50_p *actor; void *p; void *table; Obj80406E20 *source; void *world;
if(!(arg0->f48&0x21)){
world=lbl_8056FFBC;
count=((T_lbl_8056FFBC *)world)->fBB0;list=(void**)((u8*)world+0xBB4);
manager=lbl_8056FF88?((s32)((T_lbl_8056FF88 *)lbl_8056FF88)->f88):0;
if(manager){
actor=(S8018DC50_p *)arg0->f4C;
if(!actor->f21C)resource=0;
else{index=fn_801B2D10(actor,0x22);table=actor->f21C;
if(index>=((S_Actor_SubResource_8018D934_f21C *)table)->f18->f8)p=0;
else p=(u8*)((S_Actor_SubResource_8018D934_f21C *)table)->f1C+index*12;
if(p){if(((V_fn_8018E66C_p *)p)->f9==0)resource=0;else resource=((void*)((S801B3040 *)p)->f4);}else resource=0;}
for(i=0;i<count;list++,i++){
actor=(S8018DC50_p *)(*list);p=(void *)((Obj80406E20 *)arg0->f4C)->f1BC;
if(((V_fn_8018E66C_p *)p)->f8==0)p=0;else p=((S801B3040 *)p)->f0;
if(p)scale=fn_80381588(((S801B3040 *)p)->f1C>>16);else scale=5.0f;
source=(Obj80406E20 *)arg0->f4C;mode=1;
if(source->f94==5){
if(actor->f54&0x10)amount=-fn_80381560(actor->f6E);
else{amount=fn_80381560(actor->f6C-actor->f6E);mode=0;}
}else amount=fn_801AFD10(manager,source,actor,source->f3B8,0,1);
fn_801AF724(manager,((Obj80406808 *)arg0->f4C)->f90,actor->f90,1,mode,scale,amount,0.0f);
if(!(arg0->f48&9)&&resource){
p=fn_801B3700(arg0->f4C,resource,0x21,0);
if(p){((S801B3040 *)p)->fFC=scale;fn_801B3040(p,actor->f90,-1);}
}
}
}
}
}
#pragma global_optimizer reset

void fn_8018E880(void *arg0, s32 arg1) {
    void fn_801A0DC8(s32, s32);
    void fn_801A0EB0(s32);
    void fn_8019EE44(void *);
    void fn_8019EF80(s32);
    void fn_8018ED6C(void *);
    void fn_8018EE18(void *);
    void fn_8018EE88(void *);
    void fn_8018EE94(void *);
    void fn_8018F0FC(void *);
    void fn_8018F108(void *);
    void fn_8018F1B4(S8018DF0C *);
    void fn_8018F1C8(void *);
    extern void *lbl_8056FFC8;

    if (arg1 >= 6) {
        if (((Obj80405540 *)arg0)->f60 <= 6) {
            if (!(((S8018DF0C *)arg0)->f48 & 0x11)) {
                fn_801A0DC8(((T_GetUnk9C_ret *)GetUnk9C())->f48, 0x2B);
                fn_801A0DC8(((T_GetUnk9C_ret *)GetUnk9C())->f48, 0x18);
            }
            fn_8018ED6C(arg0);
            fn_8018EE18(arg0);
        }
        if (arg1 >= 8) {
            if (((Obj80405540 *)arg0)->f60 <= 8) {
                ((void (*)(void *)) fn_8018EE88)(arg0);
                if (Actor_IsOne(((Obj80405540 *)arg0)->f4C)) {
                    fn_8018EE94(arg0);
                }
            }
            if (arg1 >= 0xA) {
                if (((Obj80405540 *)arg0)->f60 <= 0xA && Actor_IsOne(((Obj80405540 *)arg0)->f4C)) {
                    ((void (*)(void *)) fn_8018F0FC)(arg0);
                    fn_8018F108(arg0);
                }
                if (arg1 >= 0xC) {
                    if (((Obj80405540 *)arg0)->f60 <= 0xC) {
                        if (!(((S8018DF0C *)arg0)->f48 & 0x11)) {
                            fn_801A0EB0(((T_GetUnk9C_ret *)GetUnk9C())->f4C);
                        }
                        if (Actor_IsOne(((Obj80405540 *)arg0)->f4C)) {
                            fn_8018F1B4((S8018DF0C *)arg0);
                        }
                    }
                    if (arg1 >= 0xD && ((Obj80405540 *)arg0)->f60 <= 0xD) {
                        fn_8018F1C8(arg0);
                    }
                }
            }
        }
    }
    fn_8019EE44(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64);
    fn_8019EF80(((s32)((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64));
    ((Obj80405540 *)arg0)->f60 = arg1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct V_fn_8018EA3C_lbl_8056FF88_lbl_8056FF88__f9C_NULL {
    u8 p0[0x48];
    s32 f48;
} V_fn_8018EA3C_lbl_8056FF88_lbl_8056FF88__f9C_NULL;
void fn_8018EA3C(void *arg0) {
 void fn_80011F34(s32,f32,f32);
 void fn_8019ECE0(void *,s32,s32,f32);
 M2C_UNK fn_801B1148(s32,s32,s32,s32);
 void fn_801C3994(void *,f32,f32);
 extern void *lbl_8056FFC8;
 
 void *group;
 u8 *entry;
 void *p,*q;
 u8 *table;
 u8 *entry2,*table2;
 s32 id2;
 u32 j,count2;
 s32 id;
 u32 i,count;
 BOOL ready;
 ((ActorVt*)arg0)->v19();
 ((Obj80405540 *)arg0)->f64=0.0f;
 if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C!=-1){
 p=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
 fn_80011F34(((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C,((S8018EA3C_p *)p)->f990,((S8018EA3C_p *)p)->f994);
 }
 if(((Obj80405540 *)arg0)->f88>=0)fn_8019ECE0(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64,((Obj80405540 *)arg0)->f88,0,0.0f);
 if(((Obj80405540 *)arg0)->f8C==0){
 fn_8019EF7C(((s32)((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64));
 ready=Actor_IsZero(((Obj80405540 *)arg0)->f4C);
 if(ready)fn_801B1148((s32)((S8018DF0C *)arg0)->f4C,32,0,-1);
 ((Obj80406E20 *)((Obj80405540 *)arg0)->f4C)->fB4|=2;
 fn_801C3994(lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f88:NULL,0.0f,((Obj80405540_f9C *)((Obj80405540 *)arg0)->f9C)->f34);
 fn_80186400(lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f80:NULL,0.0f,((Obj80405540_f9C *)((Obj80405540 *)arg0)->f9C)->f34);
 ready=Actor_IsOne(((Obj80405540 *)arg0)->f4C);
 if(ready){
 if(!(((ActionState8EA3C*)arg0)->flags&0x11)){
 fn_801A0C20(((V_fn_8018EA3C_lbl_8056FF88_lbl_8056FF88__f9C_NULL *)(lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f9C:NULL))->f48,0x2b,0,1,-1,0.0f);
 }
 }else if(!(((ActionState8EA3C*)arg0)->flags&0x11)){
 fn_801A0C20(((V_fn_8018EA3C_lbl_8056FF88_lbl_8056FF88__f9C_NULL *)(lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f9C:NULL))->f48,0x18,0,1,-1,0.0f);
 }
 if(!(((ActionState8EA3C*)arg0)->flags&0x101))fn_801C19C8(((Obj80405540 *)arg0)->f4C,15);
 ready=isUnset(((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->f94);
 if(ready){
 ready=Actor_IsOne(((Obj80405540 *)arg0)->f4C);
 if(ready){
 group=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;
 ready=Actor_IsType3(((S8018DC50_p *)group)->f94);
 if(ready){
 table=((S8018DF0C *)arg0)->f68;
 if(table){
 id=((S8018DC50_p *)group)->f46C?((T_fn_8018F1C8_r31 *)((S8018DC50_p *)group)->f46C)->f94:((S8018DC50_p *)group)->f94;
 count=((S8018DF0C *)arg0)->f6C;
 entry=table;
 for(i=0;i<count;entry+=28,i++){if(id==((T_fn_8018EA3C_entry *)entry)->f0){((Obj80405540 *)arg0)->f80=table+i*28;break;}}
 }
 table2=((S8018DF0C *)arg0)->f70;
 if(table2){
 count2=((S8018DF0C *)arg0)->f74;entry2=table2;id2=((S8018DC50_p *)group)->f94;
 for(j=0;j<count2;entry2+=28,j++){if(id2==((T_fn_8018EA3C_entry2 *)entry2)->f0){((Obj80405540 *)arg0)->f84=table2+j*28;break;}}
 }
 }else{
 if(((Obj80405540 *)arg0)->f78)((Obj80405540 *)arg0)->f80=((Obj80405540 *)arg0)->f78;
 if(((Obj80405540 *)arg0)->f7C)((Obj80405540 *)arg0)->f84=((Obj80405540 *)arg0)->f7C;
 }
 }
 }
 }
 ((ActorVt *)((S8018DF0C *)arg0)->f4C)->v18(0x33);
 ((ActorVt*)arg0)->v20();
}
#pragma global_optimizer reset

typedef struct V_fn_8018ED6C_obj {
    u8 p0[0xA4];
    u32 fA4;
} V_fn_8018ED6C_obj;
void fn_8018ED6C(void *arg0) {
    extern void *lbl_8056FFC8;
    
    ActorVt *obj;

    if (((Obj80405540 *)arg0)->f8C == 0 && ((Obj80405540 *)arg0)->f88 >= 0) {
        if (!(((S8018DF0C *)arg0)->f48 & 0x101)) {
            fn_801C19FC((s32)((S8018DF0C *)arg0)->f4C);
        }
        fn_8019EF80(((s32)((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64));
        fn_8019EED4(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64, 0.0f);
    }
    ((ActorVt *)((S8018DF0C *)arg0)->f4C)->v18(0x34);
    obj = (ActorVt *)((S8018DF0C *)arg0)->f4C;
    if (((V_fn_8018ED6C_obj *)obj)->fA4 & 0x80000000) {
        obj->v18(0x10);
    }
}
void fn_801B41DC(void *arg0, s32 arg1);
void fn_8018EE18(void *arg0) {

    ((Obj80405540 *)arg0)->f64 = 0.0f;
    ((ActorVt *) arg0)->v21();
    fn_801B41DC(((Obj80405540 *)arg0)->f4C, 0x283C);
    ((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->fB0 |= 1;
    ((ActorVt *) arg0)->v22();
}

typedef void VisibilityUpdateReturn;
VisibilityUpdateReturn fn_801C355C(void *);
M2C_UNK fn_801C8F18(void *);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8039E9C0(s32, s32, s32);

void fn_8018EE88(void *arg0) {
    extern void *lbl_8056FFC8;
    fn_8019EF7C(((s32)((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64));
}

typedef struct V_fn_8018EE94_q {
    u8 p0[0x46C];
    u8 * f46C;
} V_fn_8018EE94_q;
void fn_8018EE94(void *arg0) {
    typedef struct { s32 v[4]; } Q4;

    extern void *lbl_8056FF88;
    extern s32 lbl_8056FF68;
    u8 *obj;
    u8 *q;
    Q4 d;
    Q4 b;
    Q4 a;
    Q4 c;
    bool inactive;
    bool ready;

    ((Obj80405540 *)arg0)->f64 = 0.0f;
    ((ActorVt *) arg0)->v23();
    if (*(s32 *)fn_801C116C(((Obj80405540 *)arg0)->f4C) != 2 || ((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->f94 == 0x7D0 || *(s32 *)lbl_8056FF68 == 9) {
        fn_80186400(lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f80 : NULL, 1.0f, 0.0f);
    }
    fn_801C3994(lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : NULL, 1.0f, 0.0f);
    ((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->fB0 &= ~1;
    fn_801C355C(lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : NULL);
    fn_801B1148((s32)((S8018DF0C *)arg0)->f4C, 0x20, 0, -1);
    inactive = fn_801CC084(((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->f94) == 0;
    if (inactive) {
        ready = Actor_fn_801C113C_Is1(((Obj80405540 *)arg0)->f4C);
        if (ready) {
            u8 *src;
            q = ((T_lbl_8056FFBC_2 *)lbl_8056FFBC)->fBB4;
            obj = ((V_fn_8018EE94_q *)q)->f46C != NULL ? ((V_fn_8018EE94_q *)q)->f46C : q;
            fn_801C8D28(obj);
            src = obj + 0x150;
            if (((T_fn_8018EE94_obj *)obj)->f184 != 0) {
                fn_8039E2A8((s32)((u8 *)((S8018DF0C *)arg0)->f4C + 0x150), (s32)src, ((void *)((T_fn_8018EE94_obj *)obj)->f184));
            } else {
                fn_8039E270((u8 *)((S8018DF0C *)arg0)->f4C + 0x150, (s32) src);
            }
            if (((Obj80405540 *)arg0)->f80 == NULL || ((Obj80405540_f80 *)((Obj80405540 *)arg0)->f80)->f4 != 0) {
                u8 *m = ((T_fn_8018EE94_obj *)obj)->f238;
                ((void (*)(void *, void *, void *))fn_803A11D0)(&a, m + 0x2B8, m + 0x2C8);
                b = a;
                ((void (*)(void *, void *, f32))fn_803A12B0)(&c, &b, 0.5f);
                d = c;
                fn_8039E338((u8 *)((S8018DF0C *)arg0)->f4C + 0x150, (u8 *)((S8018DF0C *)arg0)->f4C + 0x150, &d);
            }
            if (((Obj80405540 *)arg0)->f80 != NULL) {
                fn_8039E338((u8 *)((S8018DF0C *)arg0)->f4C + 0x150, (u8 *)((S8018DF0C *)arg0)->f4C + 0x150, ((S8018DF0C *)arg0)->f80 + 8);
                fn_8039E9C0((s32)((u8 *)((S8018DF0C *)arg0)->f4C + 0x150), (s32)((u8 *)((S8018DF0C *)arg0)->f4C + 0x150), ((Obj80405540_f80 *)((Obj80405540 *)arg0)->f80)->f18);
                fn_801C8F18(((Obj80405540 *)arg0)->f4C);
            }
        }
    }
    ((ActorVt *) arg0)->v24();
}

void fn_8018F0FC(void *arg0) {
    extern void *lbl_8056FFC8;
    void fn_8019EF80(s32);

    fn_8019EF80(((s32)((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64));
}

void fn_8018F108(void *arg0) {
    
    extern void *lbl_8056FF88;

    ((Obj80405540 *)arg0)->f64 = 0.0f;
    ((ActorVt *) arg0)->v25();
    fn_80186400(lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f80 : NULL, 0.0f, 0.0f);
    fn_801C3994(lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : NULL, 0.0f, 0.0f);
    ((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->fB0 |= 1;
    ((ActorVt *) arg0)->v26();
}

void fn_8018F1B4(S8018DF0C *arg0) {
    Obj804053F0 *temp_r3;

    temp_r3 = arg0->f4C;
    temp_r3->fB0 = (s32) (temp_r3->fB0 & 0xFFFFFFFE);
}

typedef struct { s32 v[4]; } Q4;
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct V_fn_8018F1C8_r28 {
    u8 p0[0x184];
    union { s32 i; void * p; } f184;
    u8 p188[0xB0];
    u8 * f238;
    u8 p23C[0x230];
    u8 * f46C;
} V_fn_8018F1C8_r28;
typedef struct V_fn_8018F1C8_r3 {
    u8 p0[0x21C];
    void * f21C;
    u8 p220[0x24C];
    u8 * f46C;
} V_fn_8018F1C8_r3;
typedef struct V_fn_8018F1C8_r3__f21C {
    u8 p0[0x1C];
    u8 * f1C;
} V_fn_8018F1C8_r3__f21C;
void fn_8018F1C8(void *arg0) {
    s32 fn_801CC084(s32);
    s32 fn_801C113C(void *);
    void fn_8039E2A8(s32, s32, void *);
    M2C_UNK fn_8039E270(void *, s32);
    void fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E9C0(s32, s32, s32);
    M2C_UNK fn_801C8F18(void *);
    s32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, void *, s32, s32);
    void fn_801B3040(void *, s32, s32);
    void fn_801C0370(void *);
    void fn_801C3994(void *, f32, f32);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    s32 *fn_801C116C(void *);
    void fn_80186400(void *, f32, f32);
    void fn_801C19C8(void *, s32);
    void fn_801AFCEC(void *);
    extern void *lbl_8056FFC8;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;
    extern s32 lbl_8056FF68;

    u8 *r28;
    u8 *r30;
    u8 *r31;
    u8 *r3;
    s32 r4;
    s32 r5;
    u8 *obj;
    u8 *src;
    u8 *m;
    Q4 d, b, a, c;
    u32 cond;

    ((Obj80405540 *)arg0)->f64 = 0.0f;
    ((ActorVt *)arg0)->v27();
    ((ActorVt *)((S8018DF0C *)arg0)->f4C)->v18(0x35);
    ((void (*)(void *))fn_8019EF7C)(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64);
    if ((cond = (u32)__cntlzw(fn_801CC084(((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->f94)) >> 5) &&
        (cond = (u32)__cntlzw(fn_801C113C(((Obj80405540 *)arg0)->f4C) - 1) >> 5)) {
        r28 = ((T_lbl_8056FFBC_2 *)lbl_8056FFBC)->fBB4;
        r31 = ((V_fn_8018F1C8_r28 *)r28)->f46C;
        if (r31 != 0) {
            fn_801C8D28(r31);
            src = r31 + 0x150;
        } else {
            fn_801C8D28(r28);
            src = r28 + 0x150;
        }
        if (((V_fn_8018F1C8_r28 *)r28)->f184.i != 0) {
            fn_8039E2A8((s32)((u8 *)((S8018DF0C *)arg0)->f4C + 0x150), (s32)src, ((V_fn_8018F1C8_r28 *)r28)->f184.p);
        } else {
            fn_8039E270((u8 *)((S8018DF0C *)arg0)->f4C + 0x150, (s32)src);
        }
        if (((Obj80405540 *)arg0)->f84 == 0 || ((Obj80405540_f80 *)((Obj80405540 *)arg0)->f84)->f4 != 0) {
            m = ((V_fn_8018F1C8_r28 *)r28)->f238;
            ((void (*)(void *, void *, void *))fn_803A11D0)(&a, m + 0x2B8, m + 0x2C8);
            b = a;
            ((void (*)(void *, void *, f32))fn_803A12B0)(&c, &b, 0.5f);
            d = c;
            fn_8039E338((u8 *)((S8018DF0C *)arg0)->f4C + 0x150, (u8 *)((S8018DF0C *)arg0)->f4C + 0x150, &d);
        }
        if (((Obj80405540 *)arg0)->f84 != 0) {
            fn_8039E338((u8 *)((S8018DF0C *)arg0)->f4C + 0x150, (u8 *)((S8018DF0C *)arg0)->f4C + 0x150, ((S8018DF0C *)arg0)->f84 + 8);
            fn_8039E9C0((s32)((u8 *)((S8018DF0C *)arg0)->f4C + 0x150), (s32)((u8 *)((S8018DF0C *)arg0)->f4C + 0x150), ((Obj80405540_f80 *)((Obj80405540 *)arg0)->f84)->f18);
            fn_801C8F18(((Obj80405540 *)arg0)->f4C);
        }
        ((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->fA4 &= 0xFDFFFFFF;
    }
    if ((cond = (u32)__cntlzw(fn_801C113C(((Obj80405540 *)arg0)->f4C) - 1) >> 5)) {
        r3 = (u8 *)((S8018DF0C *)arg0)->f4C;
        r31 = ((V_fn_8018F1C8_r3 *)r3)->f46C;
        r28 = ((T_lbl_8056FFBC_2 *)lbl_8056FFBC)->fBB4;
        r31 = r31 != 0 ? r31 : r3;
        if (!(cond = (u32)__cntlzw(fn_801CC084(((S801C0370 *)r28)->f94) - 3) >> 5) ||
            (((S801C0370 *)r28)->f94 >= 0x7D0 && ((S801C0370 *)r28)->f94 < 0x7DA)) {
            r30 = (u8 *)fn_801B3700(((Obj80405540 *)arg0)->f4C, Actor_SubResource(((Obj80405540 *)arg0)->f4C, 0x21), 0x21, 1);
            r3 = (u8 *)((S8018DF0C *)arg0)->f4C;
            if (((V_fn_8018F1C8_r3 *)r3)->f21C == 0) {
                r4 = 0;
            } else {
                r5 = fn_801B2D10(r3, 0x21);
                if ((u32)r5 >= ((S_Actor_SubResource_8018D934_f21C *)((V_fn_8018F1C8_r3 *)r3)->f21C)->f18->f8) r4 = 0;
                else r4 = (s32)(((V_fn_8018F1C8_r3__f21C *)((V_fn_8018F1C8_r3 *)r3)->f21C)->f1C + r5 * 0xC);
                if (r4 != 0) {
                    if (((T_fn_8018F1C8_r4 *)((void *)r4))->f9 <= 1) r4 = 0;
                    else r4 = ((T_fn_8018F1C8_r4 *)((void *)r4))->f4 + 0xC;
                } else r4 = 0;
            }
            r28 = (u8 *)fn_801B3700(((Obj80405540 *)arg0)->f4C, (void *)r4, 0x21, 0);
        } else {
            ((S801C0370 *)r28)->fB0 |= 0x04000000;
            fn_801C0370(r28);
            r3 = (u8 *)((S8018DF0C *)arg0)->f4C;
            if (((V_fn_8018F1C8_r3 *)r3)->f21C == 0) {
                r4 = 0;
            } else {
                r5 = fn_801B2D10(r3, 0x21);
                if ((u32)r5 >= ((S_Actor_SubResource_8018D934_f21C *)((V_fn_8018F1C8_r3 *)r3)->f21C)->f18->f8) r4 = 0;
                else r4 = (s32)(((V_fn_8018F1C8_r3__f21C *)((V_fn_8018F1C8_r3 *)r3)->f21C)->f1C + r5 * 0xC);
                if (r4 != 0) {
                    if (((T_fn_8018F1C8_r4 *)((void *)r4))->f9 <= 2) r4 = 0;
                    else r4 = ((T_fn_8018F1C8_r4 *)((void *)r4))->f4 + 0x18;
                } else r4 = 0;
            }
            r30 = (u8 *)fn_801B3700(((Obj80405540 *)arg0)->f4C, (void *)r4, 0x21, 1);
            r3 = (u8 *)((S8018DF0C *)arg0)->f4C;
            if (((V_fn_8018F1C8_r3 *)r3)->f21C == 0) {
                r4 = 0;
            } else {
                r5 = fn_801B2D10(r3, 0x21);
                if ((u32)r5 >= ((S_Actor_SubResource_8018D934_f21C *)((V_fn_8018F1C8_r3 *)r3)->f21C)->f18->f8) r4 = 0;
                else r4 = (s32)(((V_fn_8018F1C8_r3__f21C *)((V_fn_8018F1C8_r3 *)r3)->f21C)->f1C + r5 * 0xC);
                if (r4 != 0) {
                    if (((T_fn_8018F1C8_r4 *)((void *)r4))->f9 <= 3) r4 = 0;
                    else r4 = ((T_fn_8018F1C8_r4 *)((void *)r4))->f4 + 0x24;
                } else r4 = 0;
            }
            r28 = (u8 *)fn_801B3700(((Obj80405540 *)arg0)->f4C, (void *)r4, 0x21, 0);
        }
        if (r30 != 0) fn_801B3040(r30, (s32)((T_fn_8018F1C8_r31 *)r31)->f90, -1);
        if (r28 != 0) fn_801B3040(r28, (s32)((T_fn_8018F1C8_r31 *)r31)->f90, -1);
    }
    fn_801C3994(lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : 0, 1.0f, 0.0f);
    ((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->fB0 &= ~1;
    fn_801B1148((s32)((Obj80405540 *)arg0)->f4C, 0x21, 0, -1);
    ((void (*)(void *))fn_801C355C)(lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : 0);
    if (*fn_801C116C(((Obj80405540 *)arg0)->f4C) != 2 ||
        ((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->f94 == 0x7D0 ||
        ((T_lbl_8056FF68 *)((void*)lbl_8056FF68))->f0 == 9) {
        fn_80186400(lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f80 : 0, 1.0f, 0.0f);
    }
    if (!(((Obj80405540 *)arg0)->f48 & 0x11) && ((Obj80405540 *)arg0)->f8C == 0) {
        ((ActorVt *)((Obj80405540 *)arg0)->f4C)->v44(0x15, 1, -1);
    }
    if (!(((Obj80405540 *)arg0)->f48 & 0x101)) {
        fn_801C19C8(((Obj80405540 *)arg0)->f4C, 0x10);
    }
    ((ActorVt *)arg0)->v30();
    fn_801AFCEC(lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : 0);
    ((ActorVt *)arg0)->v28();
}
void fn_801C12AC(void *arg0);
void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);
void fn_801BE378(void *arg0);
void fn_8018F7D4(S8018DF0C *arg0) {

    ((ActorVt *) arg0)->v29();
    fn_801C12AC(arg0->f4C);
    fn_801C04AC(arg0->f4C, 0, 0);
    ((void (*)(void *, s32, s32, s32, s32, f32)) fn_801BE378)(arg0, 6, 0, 0, 0, 0.0f);
}

void fn_8018F840(s32 arg0) {
    M2C_UNK fn_80103E70(s32);
    fn_80103E70(arg0 - 0x34);
}

void fn_8019ECE0(void *, s32, s32, f32);
void fn_80011F34(s32, f32, f32);

M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

static void fn_80197728(Obj80405540 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

void fn_8019A3D0(void *arg0, s32 arg1);

void fn_801A0EB0(s32);

extern const char lbl_803C2BB0[];

void fn_801A302C(void *arg0, s32 arg1);

void * fn_801AF724(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2);

void fn_801AFCEC(void *arg0);

f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

f32 fn_80381588(u32);

s32 fn_801C113C(void *);

M2C_UNK fn_801C3858(void *arg0);

/* data (moved from auto_data/data_80405540.c) */
M2C_UNK fn_80103E70(s32);

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();

extern void fn_800F02DC();
extern void fn_80104224();
extern void fn_80104220();
extern void fn_8010421C();
extern void fn_80104218();
extern void fn_80104214();
extern void fn_80104210();
extern void fn_8010420C();
extern void fn_80104208();
extern void fn_80104204();
extern void fn_80106168();
extern void fn_80104200();
void *lbl_80405540[34] = {
    0, 0, &fn_80103E70, &fn_8018DF0C,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8018E5D4,
    &fn_803ABC74, &fn_8018E600, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8018DBE0, 0, 0,
    &fn_8018F840, &fn_8019A3D0, &fn_800F0240, &fn_8018DC50,
    &fn_800F02DC, &fn_80104224, &fn_80104220, &fn_8010421C,
    &fn_80104218, &fn_80104214, &fn_80104210, &fn_8010420C,
    &fn_80104208, &fn_80104204, &fn_80106168, &fn_80104200,
    &fn_8018E66C, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
extern const char lbl_803C2220[16] = "sabs3_q2.adx";

} /* extern "C" */

/* Functions from 0x801ED068 to 0x801EE264 (its static initialiser fn_801EDDF0, was text_801EDDF0.c, merged at the end). */
#include "common.h"
#include "cls/Obj803DFE00.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801ED598_0 { u8 p0[0x38]; union { void *f38; void *volatile f38_1; }; } Vfn_801ED598_0;
typedef struct Vfn_801ED068_0 { u8 p0[0x24]; void*f24; } Vfn_801ED068_0;
typedef struct Vfn_801ED068_1 { u8 p0[0x38]; void*f38; } Vfn_801ED068_1;
/* T801EDD38_temp_r4: object behind fn_801ED068:group, fn_801ED068:settings, fn_801ED598:a2, fn_801ED598:temp_r4 (+2 more) (inferred from its accesses, s51) */
#define T801EDD38_temp_r4_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x1C]; \
    struct T_fn_801ED598_temp_b_3 *f38;
typedef struct T801EDD38_temp_r4 { T801EDD38_temp_r4_MEMBERS } T801EDD38_temp_r4;
/* Obj80408950: vtable lbl_80408950 (auto/text_801ED068.c); ctor/dtor fn_801ED068, fn_801ED4F0; alloc size 0x50; base Obj803DFE00 */
#define Obj80408950_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    void *f38; \
    s32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C;
typedef struct Obj80408950 { Obj80408950_MEMBERS } Obj80408950;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801ED598_temp_b T_fn_801ED598_temp_b;
typedef struct T_fn_801ED748_child T_fn_801ED748_child;
typedef struct T_fn_801ED748_child_f38 T_fn_801ED748_child_f38;
typedef struct T_fn_801ED598_temp_b_f28 T_fn_801ED598_temp_b_f28;
#define T_fn_801ED598_temp_b_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x10]; \
    struct T_fn_801ED598_temp_b_f28 *f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0xC]; \
    s32 f48; \
    s32 f4C;
struct T_fn_801ED598_temp_b { T_fn_801ED598_temp_b_MEMBERS };
#define T_fn_801ED748_child_MEMBERS \
    u8 p0[0x38]; \
    struct T_fn_801ED748_child_f38 *f38;
struct T_fn_801ED748_child { T_fn_801ED748_child_MEMBERS };
#define T_fn_801ED748_child_f38_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_801ED748_child_f38 { T_fn_801ED748_child_f38_MEMBERS };
#define T_fn_801ED598_temp_b_f28_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x4]; \
    s32 f54;
struct T_fn_801ED598_temp_b_f28 { T_fn_801ED598_temp_b_f28_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801ED598_temp_b_2 T_fn_801ED598_temp_b_2;
#define T_fn_801ED598_temp_b_2_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct T_fn_801ED598_temp_b_2 { T_fn_801ED598_temp_b_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801ED598_temp_b_3 T_fn_801ED598_temp_b_3;
#define T_fn_801ED598_temp_b_3_MEMBERS \
    u8 p0[0x28]; \
    void *f28;
struct T_fn_801ED598_temp_b_3 { T_fn_801ED598_temp_b_3_MEMBERS };
struct SelOpt801EDDF0 {
    const char *name;
    s32 value;
    s32 enabled;
    /* value/enabled are zeroed in the init list and set in the body: the dead zero stores make mwcc create each
       array's base register before the stored values (fn_801EDDF0's register order and block splits). */
    SelOpt801EDDF0(const char *n, s32 v) : name(n), value(0), enabled(0) { value = v; enabled = 1; }
};
SelOpt801EDDF0 lbl_8044B898[4] = {
    SelOpt801EDDF0("DEFAULT", -1),
    SelOpt801EDDF0("DAY", 0),
    SelOpt801EDDF0("NIGHT", 1),
    SelOpt801EDDF0("FOG", 2),
};
static SelOpt801EDDF0 debugChoicesSecond[7] = {
    SelOpt801EDDF0("VILLAGE", 0),
    SelOpt801EDDF0("MIDTOWN", 1),
    SelOpt801EDDF0("HARLEM", 2),
    SelOpt801EDDF0("BAY-AREA", 3),
    SelOpt801EDDF0("LOBBY", 4),
    SelOpt801EDDF0("ROOF", 5),
    SelOpt801EDDF0("WORLD MAP", 6),
};
static SelOpt801EDDF0 debugChoicesThird[2] = {
    SelOpt801EDDF0("CONTROL", 1),
    SelOpt801EDDF0("AUTO", 4),
};
static SelOpt801EDDF0 debugChoicesFourth[36] = {
    SelOpt801EDDF0("VILLAGE", 100),
    SelOpt801EDDF0("CAFE", 101),
    SelOpt801EDDF0("LIBRARY", 102),
    SelOpt801EDDF0("MAGGY", 103),
    SelOpt801EDDF0("TAIGA", 104),
    SelOpt801EDDF0("GEMINI", 105),
    SelOpt801EDDF0("CROSSING", 106),
    SelOpt801EDDF0("MIDTOWN", 200),
    SelOpt801EDDF0("5THSTREET", 201),
    SelOpt801EDDF0("ROMANDO", 202),
    SelOpt801EDDF0("SUBARU", 203),
    SelOpt801EDDF0("CENTRAL", 204),
    SelOpt801EDDF0("DIANA", 205),
    SelOpt801EDDF0("HARLEM", 300),
    SelOpt801EDDF0("BACKYARD", 301),
    SelOpt801EDDF0("BAR", 302),
    SelOpt801EDDF0("CHURCH", 303),
    SelOpt801EDDF0("SAGITTA", 304),
    SelOpt801EDDF0("BAYAREA", 400),
    SelOpt801EDDF0("BAYPARK", 401),
    SelOpt801EDDF0("COURTHOUSE", 402),
    SelOpt801EDDF0("CONSTRUCTION", 403),
    SelOpt801EDDF0("CHINATOWN", 404),
    SelOpt801EDDF0("RIKA", 405),
    SelOpt801EDDF0("LOBBY", 500),
    SelOpt801EDDF0("DRINK BAR", 502),
    SelOpt801EDDF0("STALL", 503),
    SelOpt801EDDF0("BACK STAGE", 504),
    SelOpt801EDDF0("TO ROOF", 505),
    SelOpt801EDDF0("SEAT", 506),
    SelOpt801EDDF0("ROOF", 600),
    SelOpt801EDDF0("MANAGER", 601),
    SelOpt801EDDF0("SALON", 602),
    SelOpt801EDDF0("JACUZZI", 603),
    SelOpt801EDDF0("DIRECTIVE", 604),
    SelOpt801EDDF0("TO LOBBY", 605),
};
static SelOpt801EDDF0 debugChoicesFifth[9] = {
    SelOpt801EDDF0("NORMAL", 1),
    SelOpt801EDDF0("A MELO", 2),
    SelOpt801EDDF0("SONG", 3),
    SelOpt801EDDF0("GEMINI", 4),
    SelOpt801EDDF0("SAGITTA", 5),
    SelOpt801EDDF0("RIKA", 6),
    SelOpt801EDDF0("DIANA", 7),
    SelOpt801EDDF0("SUBARU", 8),
    SelOpt801EDDF0("RATCHET", 9),
};

typedef struct { f32 x,y,z; u32 color; } DebugVertexED;

struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
    virtual void v12();
    virtual u64 get();
};
VChild *fn_8006418C(void *, s32);
s32 fn_800B4718(u64 *);
s32 fn_801EDD38(Obj80408950 *);
void fn_801E6648(void *, s32, s32);
void *fn_801E6954(void *, s32);
void *fn_801E6A28(void *, s32);
void *fn_801E69EC(void *);
void fn_801F4FFC(void *, s32, s32, s32);
void fn_801F1B30(void *, s32, s32);
void fn_801E2990(void *, s32);
void fn_801E9400(void *, s32, s32);
void *fn_801F5314(void *);
void fn_801F7AD4(void *, s32);

M2C_UNK fn_80017824(void *, M2C_UNK);
M2C_UNK fn_80017884(void *);
M2C_UNK fn_8001788C(void *, const char *, ...);
u32 fn_8000EF38(void);
s32 fn_801E9438(void *, s32);
s32 fn_801E6198(void *);
f32 fn_8037F78C(void *, s32);

extern void fn_800074F8();
void *fn_801ED4F0(Obj80408950 *arg0, s32 arg1);
void fn_801ED598(Obj80408950 *arg0);
void fn_801ED748(Obj80408950 *arg0);
void fn_801EDADC(s32 arg0);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80408950[14] = {
    0, 0, &fn_801ED4F0, &fn_801ED598,
    &fn_803ABC64, &fn_801ED748, &fn_803ABC6C, &fn_801EDADC,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x80408950 size 0x38 */

void *fn_801ED068(Obj80408950 *arg0,s32 arg1) {
void fn_800177E8(void*,s32);
s32 fn_8000F1B8(void);
void *fn_8001787C(u32);
void *fn_8000FBB0(s32);
void *fn_800636FC(void*,void*,s32,const char*);
void fn_8006633C(void*,void*,void*,s32,const char*);
void fn_80066FA4(void*,void*,void*,s32,const char*);
void fn_80068988(void*,void*,s32,const char*);
void fn_80065364(void*,void*,s32,const char*,void*,s32,s32);
void fn_800659C0(void*,void*,s32,const char*,s32,s32);
void fn_80065AAC(void*,void*,s32,const char*,s32,s32);
void fn_80064CAC(void*,void*,s32,const char*,const char*,s32,s32,s32,s32,s32);
void *group,*settings,*p;
fn_800177E8(arg0,arg1);
arg0->f10=lbl_80408950;
arg0->f0=0x42444D41;
arg0->f34=0;
arg0->f38=(void *)arg1;
if(!fn_8000F1B8())return arg0;
arg0->f3C=0;
arg0->f40=300.0f;
arg0->f44=350.0f;
arg0->f48=100.0f;
arg0->f4C=1.0f;
group=fn_8001787C(0xf4);if(group)group=fn_800636FC(group,arg0,0,"Adv Move Debug Main Menu");
arg0->f34=group;
group=fn_8001787C(0xf4);if(group)group=fn_800636FC(group,arg0->f34,-1,"Debug Package");
p=fn_8001787C(0x2b0);if(p)fn_8006633C(p,group,((Vfn_801ED068_0 *)(fn_8000FBB0(1)))->f24,-1,"Camera Editor");
p=fn_8001787C(0x18c);if(p)fn_80066FA4(p,group,fn_8000FBB0(1),-1,"Light Editor");
p=fn_8001787C(0x144);if(p)fn_80068988(p,group,-1,"Screen Editor");
settings=fn_8001787C(0xf4);if(settings)settings=fn_800636FC(settings,arg0->f34,-1,"System");
p=fn_8001787C(0x140);if(p)fn_80065364(p,settings,1,"Area(Push R3)",debugChoicesSecond,7,1);
p=fn_8001787C(0x140);if(p)fn_800659C0(p,settings,2,"Infomation",1,1);
p=fn_8001787C(0x140);if(p)fn_800659C0(p,settings,3,"Debug Wipe",0,1);
p=fn_8001787C(0x140);if(p)fn_80065AAC(p,settings,4,"CameraTron Mode",-1,1);
p=fn_8001787C(0x140);if(p)fn_80065364(p,settings,5,"Map Type",lbl_8044B898,4,1);
p=fn_8001787C(0xf0);if(p)fn_80064CAC(p,settings,6,"Map Draw","%d",0,3,0,1,1);
p=fn_8001787C(0x140);if(p)fn_800659C0(p,settings,7,"Route Target",0,1);
p=fn_8001787C(0x140);if(p)fn_800659C0(p,settings,8,"Auto Camera",1,1);
p=fn_8001787C(0x140);if(p)fn_800659C0(p,settings,9,"Map Collision",1,1);
p=fn_8001787C(0x140);if(p)fn_80065364(p,settings,10,"Mode(Push R3)",debugChoicesThird,2,1);
p=fn_8001787C(0x140);if(p)fn_80065364(p,settings,11,"Goal",debugChoicesFourth,36,1);
p=fn_8001787C(0x140);if(p)fn_80065364(p,settings,12,"CTron Voice",debugChoicesFifth,9,1);
if(arg0->f34) {
((T_fn_801ED598_temp_b *)((Vfn_801ED068_1 *)(arg0->f34))->f38)->f48=0;
((T_fn_801ED598_temp_b *)((Vfn_801ED068_1 *)(arg0->f34))->f38)->f4C=0;
((T_fn_801ED598_temp_b_2 *)((Vfn_801ED068_1 *)(arg0->f34))->f38)->f28=0;
}
fn_8001788C(arg0,"[AMV][Debug] Initialized.");
return arg0;
}

void *fn_801ED4F0(Obj80408950 *arg0, s32 arg1) {
    
    VChild *child;

    if (arg0 != NULL) {
        child = ((VChild *)arg0->f34);
        arg0->f10 = lbl_80408950;
        if (child != NULL) {
            child->destroy();
            arg0->f34 = NULL;
        }
        fn_8001788C(arg0, "[AMV][Debug] Release.");
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801ED598(Obj80408950 *arg0) {
    extern void *lbl_8043B948[];

    void **objs;
    void *temp_r4;
    void *temp_b;
    void *a2;
    s32 v0, v1;
    u32 mask;

    if (arg0->f34 == 0) {
        return;
    }
    if (fn_8000EF38() != 3U || fn_801E9438(arg0->f38, 7) == 0 ||
        fn_801E6198(arg0->f38) != 0) {
        ((T_fn_801ED598_temp_b *)((Vfn_801ED598_0 *)(arg0->f34))->f38)->f48 = 0;
        ((T_fn_801ED598_temp_b *)((Vfn_801ED598_0 *)(arg0->f34))->f38)->f4C = 0;
        ((T_fn_801ED598_temp_b_2 *)((Vfn_801ED598_0 *)(arg0->f34))->f38)->f28 = 0;
        return;
    }
    if ((((T_fn_801ED598_temp_b_f28 *)lbl_8043B948[1])->f4C & 0x400000) &&
        (((T_fn_801ED598_temp_b_f28 *)lbl_8043B948[1])->f54 & 0x400)) {
        ((T_fn_801ED598_temp_b *)((Vfn_801ED598_0 *)(arg0->f34))->f38)->f48 =
            !((T_fn_801ED598_temp_b *)((Vfn_801ED598_0 *)(arg0->f34))->f38_1)->f48; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        ((T_fn_801ED598_temp_b *)((Vfn_801ED598_0 *)(arg0->f34))->f38)->f4C =
            ((T_fn_801ED598_temp_b *)((Vfn_801ED598_0 *)(arg0->f34))->f38_1)->f48;
    }
    temp_r4 = arg0->f34;
    mask = 0x0EF08000;
    if ((mask & ((T801EDD38_temp_r4 *)temp_r4)->f18) == 0x0EF08000) {
        return;
    }
    if (((T_fn_801ED598_temp_b *)((volatile T801EDD38_temp_r4 *)temp_r4)->f38)->f48 == 0) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        return;
    }
    objs = lbl_8043B948;
    temp_b = ((T801EDD38_temp_r4 *)temp_r4)->f38;
    ((T_fn_801ED598_temp_b_3 *)temp_b)->f28 = objs[1];
    if (((T_fn_801ED598_temp_b_f28 *)objs[1])->f4C & 0x400000) {
        v0 = (s32) (-20.0f * fn_8037F78C(objs[1], 0));
        v1 = (s32) (20.0f * fn_8037F78C(objs[1], 1));
        a2 = arg0->f34;
        ((T_fn_801ED598_temp_b *)((T801EDD38_temp_r4 *)a2)->f38)->f10 += v1;
        ((T_fn_801ED598_temp_b *)((T801EDD38_temp_r4 *)a2)->f38)->f14 += v0;
    }
    if (((T_fn_801ED598_temp_b *)((Vfn_801ED598_0 *)(arg0->f34))->f38)->f38 != 0) {
        return;
    }
}

void fn_801ED748(Obj80408950 *arg0) {
 extern void *lbl_8043B948[];
 u64 a,b,c,d,e,f,g,h,i;
 s32 value;
 void *obj;
 VChild *child;
 if(fn_801EDD38(arg0)!=0) {
  if(((u32)((T_fn_801ED598_temp_b_f28 *)lbl_8043B948[1])->f54)&0x800000) {
   child=fn_8006418C(arg0->f34,1);
   if(((T_fn_801ED748_child *)child)->f38->f4==child) {
    a=fn_8006418C(arg0->f34,1)->get();
    fn_801E6648(arg0->f38,fn_800B4718(&a),0);
   }
   child=fn_8006418C(arg0->f34,10);
   if(((T_fn_801ED748_child *)child)->f38->f4==child) {
    obj=fn_801E6954(arg0->f38,0);
    c=fn_8006418C(arg0->f34,11)->get();
    value=fn_800B4718(&c);
    b=fn_8006418C(arg0->f34,10)->get();
    fn_801F4FFC(obj,fn_800B4718(&b),value,0);
   }
  }
  obj=fn_801E6A28(arg0->f38,0);
  if(obj) {
   d=fn_8006418C(arg0->f34,6)->get();
   if(fn_800B4718(&d)<2) fn_801F1B30(obj,5,1);
   else fn_801F1B30(obj,5,0);
   e=fn_8006418C(arg0->f34,6)->get();
   if(fn_800B4718(&e)>0 && (f=fn_8006418C(arg0->f34,6)->get(),fn_800B4718(&f)<3))
    fn_801F1B30(obj,6,1);
   else fn_801F1B30(obj,6,0);
  }
  obj=fn_801E69EC(arg0->f38);
  if(obj) {
   g=fn_8006418C(arg0->f34,8)->get();
   fn_801E2990(obj,fn_800B4718(&g));
  }
  h=fn_8006418C(arg0->f34,9)->get();
  fn_801E9400(arg0->f38,12,fn_800B4718(&h));
  obj=fn_801E6954(arg0->f38,0);
  if(obj) {
   obj=fn_801F5314(obj);
   if(obj) {
    i=fn_8006418C(arg0->f34,7)->get();
    fn_801F7AD4(obj,fn_800B4718(&i));
   }
  }
 }
}

#pragma global_optimizer reset

s32 fn_801EDA78(Obj80408950 *arg0) {
    void *temp = arg0->f34;
    u64 sp8;

    if (temp != NULL) {
        sp8 = fn_8006418C(temp, 3)->get();
        return fn_800B4718(&sp8) != 0;
    }
    return 0;
}
void fn_801EDADC(s32 arg0) {
    void fn_801EDB18(s32);
    if (fn_801EDD38((Obj80408950 *)arg0) != 0) {
        fn_801EDB18(arg0);
    }
}

void fn_801EDB18(s32 arg0) {
 void fn_8000FC28(void);void fn_8000FB90(s32);void fn_8000FC40(void);
 void fn_80362410(void*,s32,s32);void fn_80360E3C(void);void fn_80360E18(s32);void fn_80360EA0(void);
 void fn_801E68A0(void*,f32*);void *fn_801E69EC(void*);void *fn_801E69F4(void*);
 void fn_801E2998(void*,f32*);void fn_801E29F0(void*,f32*);void fn_801F7578(void*,f32*);
 s32 fn_801E7A78(void*);void fn_8039F0F0(const char*,f32,f32,...);
 DebugVertexED v[4]; f32 pos[4];f32 vec[4];f32 x,y; void *obj;
 fn_8000FC28();fn_8000FB90(1);
 v[0].x=((Obj80408950 *)arg0)->f40;
 v[0].y=((Obj80408950 *)arg0)->f44;
 v[1].x=v[0].x;v[1].y=100.0f+v[0].y;
 v[2].x=320.0f+v[0].x;v[2].y=v[0].y;
 v[3].x=v[2].x;v[3].y=v[1].y;
 v[0].z=((Obj80408950 *)arg0)->f48;v[0].color=0xC832281E;
 v[1].z=v[0].z;v[1].color=0xC832281E;
 v[2].z=v[0].z;v[2].color=0xC832281E;
 v[3].z=v[0].z;v[3].color=0xC832281E;
 fn_80362410(v,4,1);fn_80360E3C();fn_80360E18(12);
 x=10.0f+((Obj80408950 *)arg0)->f40;y=10.0f+((Obj80408950 *)arg0)->f44;
 fn_801E68A0(((Obj80408950 *)arg0)->f38,pos);
 fn_8039F0F0("HPos (%.1f, %.1f, %.1f)",x,y,pos[0],pos[1],pos[2]);
 fn_801E69EC(((Obj80408950 *)arg0)->f38);
 obj=fn_801E69EC(((Obj80408950 *)arg0)->f38);fn_801E2998(obj,vec);
 fn_8039F0F0("CPos (%.1f, %.1f, %.1f)",x,12.0f+y,vec[0],vec[1],vec[2]);
 obj=fn_801E69EC(((Obj80408950 *)arg0)->f38);fn_801E29F0(obj,vec);
 fn_8039F0F0("CTgt (%.1f, %.1f, %.1f)",x,24.0f+y,vec[0],vec[1],vec[2]);
 obj=fn_801E69F4(((Obj80408950 *)arg0)->f38);
 if(obj)fn_801F7578(obj,vec);else {vec[0]=0.0f;vec[1]=0.0f;vec[2]=0.0f;vec[3]=1.0f;}
 fn_8039F0F0("RPos (%.1f, %.1f, %.1f)",x,36.0f+y,vec[0],vec[1],vec[2]);
 fn_8039F0F0("Collision No. %d",x,48.0f+y,fn_801E7A78(((Obj80408950 *)arg0)->f38));
 fn_80360EA0();fn_8000FC40();
}

s32 fn_801EDD38(Obj80408950 *arg0) {
    u32 fn_8000EF38();
    s32 fn_8000F1B8();
    s32 fn_801E6190(s32);
    T801EDD38_temp_r4 *temp_r4;

    if ((void *) arg0->f34 == NULL) {
        return 0;
    }
    if (fn_8000F1B8() == 0) {
        return 0;
    }
    if (fn_8000EF38() != 3U) {
        return 0;
    }
    temp_r4 = (T801EDD38_temp_r4 *)arg0->f34;
    if ((temp_r4->f18 & 0x0EF08000) == 0x0EF08000) {
        return 0;
    }
    if ((s32) ((T_fn_801ED598_temp_b *)temp_r4->f38)->f48 == 0) {
        return 0;
    }
    return fn_801E6190(((s32)arg0->f38)) != 0;
}

} /* extern "C" */

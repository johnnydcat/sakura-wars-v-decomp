/* Functions from 0x801ED068 to 0x801EE264 (its static initialiser fn_801EDDF0, was text_801EDDF0.c, merged at the end). */
#include "common.h"
#include "cls/Obj803DFE00.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801ED068_0 { u8 p0[0x24]; void*f24; } Vfn_801ED068_0;
/* T801EDD38_temp_r4: object behind AmvDebug_ctor:group, AmvDebug_ctor:settings, AmvDebug_Phase1Pre:a2, AmvDebug_Phase1Pre:temp_r4 (+2 more) (inferred from its accesses, s51) */
#define T801EDD38_temp_r4_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x1C]; \
    union { struct T_fn_801ED598_temp_b *f38; struct T_fn_801ED598_temp_b *volatile f38_v; /* volatile reads: AmvDebug_Phase1Pre */ };
typedef struct T801EDD38_temp_r4 { T801EDD38_temp_r4_MEMBERS } T801EDD38_temp_r4;
/* AmvDebug: vtable AmvDebug_vtbl (auto/text_801ED068.c); ctor/dtor AmvDebug_ctor, AmvDebug_dtor; alloc size 0x50; base Obj803DFE00 */
typedef struct AmvDebug {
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
    T801EDD38_temp_r4 *f34;
    void *f38;
    s32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
} AmvDebug;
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
    void *f28; \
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
/* pointee structs (pointer analysis, s58) */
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
VChild *GnkDebugMenuBase_FindById(void *, s32);
s32 GnuValue_GetInt(u64 *);
s32 fn_801EDD38(AmvDebug *);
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

M2C_UNK GnkTask_dtor(void *, M2C_UNK);
M2C_UNK GnkTask_Delete(void *);
M2C_UNK fn_8001788C(void *, const char *, ...);
u32 fn_8000EF38(void);
s32 fn_801E9438(void *, s32);
s32 fn_801E6198(void *);
f32 fn_8037F78C(void *, s32);

extern void IzTask_Kill();
void *AmvDebug_dtor(AmvDebug *arg0, s32 arg1);
void AmvDebug_Phase1Pre(AmvDebug *arg0);
void AmvDebug_Phase2Pre(AmvDebug *arg0);
void AmvDebug_Phase3Pre(AmvDebug *arg0);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AmvDebug_vtbl[14] = {
    0, 0, &AmvDebug_dtor, &AmvDebug_Phase1Pre,
    &IzTask_Phase1Post, &AmvDebug_Phase2Pre, &IzTask_Phase2Post, &AmvDebug_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};  /* 0x80408950 size 0x38 */

void *AmvDebug_ctor(AmvDebug *arg0,s32 arg1) {
void GnkTask_ctor2(void*,s32);
s32 fn_8000F1B8(void);
void *GnkTask_New(u32);
void *fn_8000FBB0(s32);
void *GnkDebugMenu_ctor(void*,void*,s32,const char*);
void GnkDebugCamera_ctor(void*,void*,void*,s32,const char*);
void GnkDebugLight_ctor(void*,void*,void*,s32,const char*);
void GnkDebugScreen_ctor(void*,void*,s32,const char*);
void GnkDebugMenuSelect_ctor2(void*,void*,s32,const char*,void*,s32,s32);
void GnkDebugMenuSwitch_ctor(void*,void*,s32,const char*,s32,s32);
void GnkDebugMenuTriState_ctor(void*,void*,s32,const char*,s32,s32);
void GnkDebugMenuInt_ctor(void*,void*,s32,const char*,const char*,s32,s32,s32,s32,s32);
void *group,*settings,*p;
GnkTask_ctor2(arg0,arg1);
arg0->f10=AmvDebug_vtbl;
arg0->f0=0x42444D41;
arg0->f34=0;
arg0->f38=(void *)arg1;
if(!fn_8000F1B8())return arg0;
arg0->f3C=0;
arg0->f40=300.0f;
arg0->f44=350.0f;
arg0->f48=100.0f;
arg0->f4C=1.0f;
group=GnkTask_New(0xf4);if(group)group=GnkDebugMenu_ctor(group,arg0,0,"Adv Move Debug Main Menu");
arg0->f34=(T801EDD38_temp_r4 *)group;
group=GnkTask_New(0xf4);if(group)group=GnkDebugMenu_ctor(group,arg0->f34,-1,"Debug Package");
p=GnkTask_New(0x2b0);if(p)GnkDebugCamera_ctor(p,group,((Vfn_801ED068_0 *)(fn_8000FBB0(1)))->f24,-1,"Camera Editor");
p=GnkTask_New(0x18c);if(p)GnkDebugLight_ctor(p,group,fn_8000FBB0(1),-1,"Light Editor");
p=GnkTask_New(0x144);if(p)GnkDebugScreen_ctor(p,group,-1,"Screen Editor");
settings=GnkTask_New(0xf4);if(settings)settings=GnkDebugMenu_ctor(settings,arg0->f34,-1,"System");
p=GnkTask_New(0x140);if(p)GnkDebugMenuSelect_ctor2(p,settings,1,"Area(Push R3)",debugChoicesSecond,7,1);
p=GnkTask_New(0x140);if(p)GnkDebugMenuSwitch_ctor(p,settings,2,"Infomation",1,1);
p=GnkTask_New(0x140);if(p)GnkDebugMenuSwitch_ctor(p,settings,3,"Debug Wipe",0,1);
p=GnkTask_New(0x140);if(p)GnkDebugMenuTriState_ctor(p,settings,4,"CameraTron Mode",-1,1);
p=GnkTask_New(0x140);if(p)GnkDebugMenuSelect_ctor2(p,settings,5,"Map Type",lbl_8044B898,4,1);
p=GnkTask_New(0xf0);if(p)GnkDebugMenuInt_ctor(p,settings,6,"Map Draw","%d",0,3,0,1,1);
p=GnkTask_New(0x140);if(p)GnkDebugMenuSwitch_ctor(p,settings,7,"Route Target",0,1);
p=GnkTask_New(0x140);if(p)GnkDebugMenuSwitch_ctor(p,settings,8,"Auto Camera",1,1);
p=GnkTask_New(0x140);if(p)GnkDebugMenuSwitch_ctor(p,settings,9,"Map Collision",1,1);
p=GnkTask_New(0x140);if(p)GnkDebugMenuSelect_ctor2(p,settings,10,"Mode(Push R3)",debugChoicesThird,2,1);
p=GnkTask_New(0x140);if(p)GnkDebugMenuSelect_ctor2(p,settings,11,"Goal",debugChoicesFourth,36,1);
p=GnkTask_New(0x140);if(p)GnkDebugMenuSelect_ctor2(p,settings,12,"CTron Voice",debugChoicesFifth,9,1);
if(arg0->f34) {
(arg0->f34)->f38->f48=0;
(arg0->f34)->f38->f4C=0;
((arg0->f34)->f38)->f28=0;
}
fn_8001788C(arg0,"[AMV][Debug] Initialized.");
return arg0;
}

void *AmvDebug_dtor(AmvDebug *arg0, s32 arg1) {
    
    VChild *child;

    if (arg0 != NULL) {
        child = ((VChild *)arg0->f34);
        arg0->f10 = AmvDebug_vtbl;
        if (child != NULL) {
            child->destroy();
            arg0->f34 = 0;
        }
        fn_8001788C(arg0, "[AMV][Debug] Release.");
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AmvDebug_Phase1Pre(AmvDebug *arg0) {
    extern T_fn_801ED598_temp_b_f28 *gGnkPads[];

    T_fn_801ED598_temp_b_f28 **objs;
    T801EDD38_temp_r4 *temp_r4;
    T_fn_801ED598_temp_b *temp_b;
    T801EDD38_temp_r4 *a2;
    s32 v0, v1;
    u32 mask;

    if (arg0->f34 == 0) {
        return;
    }
    if (fn_8000EF38() != 3U || fn_801E9438(arg0->f38, 7) == 0 ||
        fn_801E6198(arg0->f38) != 0) {
        ((arg0->f34)->f38)->f48 = 0;
        ((arg0->f34)->f38)->f4C = 0;
        ((arg0->f34)->f38)->f28 = 0;
        return;
    }
    if ((gGnkPads[1]->f4C & 0x400000) &&
        (gGnkPads[1]->f54 & 0x400)) {
        ((arg0->f34)->f38)->f48 =
            !(arg0->f34)->f38_v->f48; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        ((arg0->f34)->f38)->f4C =
            (arg0->f34)->f38_v->f48;
    }
    temp_r4 = arg0->f34;
    mask = 0x0EF08000;
    if ((mask & temp_r4->f18) == 0x0EF08000) {
        return;
    }
    if ((temp_r4->f38_v)->f48 == 0) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        return;
    }
    objs = gGnkPads;
    temp_b = temp_r4->f38;
    temp_b->f28 = objs[1];
    if (objs[1]->f4C & 0x400000) {
        v0 = (s32) (-20.0f * fn_8037F78C(objs[1], 0));
        v1 = (s32) (20.0f * fn_8037F78C(objs[1], 1));
        a2 = arg0->f34;
        (a2->f38)->f10 += v1;
        (a2->f38)->f14 += v0;
    }
    if (((arg0->f34)->f38)->f38 != 0) {
        return;
    }
}

void AmvDebug_Phase2Pre(AmvDebug *arg0) {
 extern T_fn_801ED598_temp_b_f28 *gGnkPads[];
 u64 a,b,c,d,e,f,g,h,i;
 s32 value;
 void *obj;
 T_fn_801ED748_child *child;
 if(fn_801EDD38(arg0)!=0) {
  if(((u32)gGnkPads[1]->f54)&0x800000) {
   child=(T_fn_801ED748_child *)GnkDebugMenuBase_FindById(arg0->f34,1);
   if(child->f38->f4==child) {
    a=GnkDebugMenuBase_FindById(arg0->f34,1)->get();
    fn_801E6648(arg0->f38,GnuValue_GetInt(&a),0);
   }
   child=(T_fn_801ED748_child *)GnkDebugMenuBase_FindById(arg0->f34,10);
   if(child->f38->f4==child) {
    obj=fn_801E6954(arg0->f38,0);
    c=GnkDebugMenuBase_FindById(arg0->f34,11)->get();
    value=GnuValue_GetInt(&c);
    b=GnkDebugMenuBase_FindById(arg0->f34,10)->get();
    fn_801F4FFC(obj,GnuValue_GetInt(&b),value,0);
   }
  }
  obj=fn_801E6A28(arg0->f38,0);
  if(obj) {
   d=GnkDebugMenuBase_FindById(arg0->f34,6)->get();
   if(GnuValue_GetInt(&d)<2) fn_801F1B30(obj,5,1);
   else fn_801F1B30(obj,5,0);
   e=GnkDebugMenuBase_FindById(arg0->f34,6)->get();
   if(GnuValue_GetInt(&e)>0 && (f=GnkDebugMenuBase_FindById(arg0->f34,6)->get(),GnuValue_GetInt(&f)<3))
    fn_801F1B30(obj,6,1);
   else fn_801F1B30(obj,6,0);
  }
  obj=fn_801E69EC(arg0->f38);
  if(obj) {
   g=GnkDebugMenuBase_FindById(arg0->f34,8)->get();
   fn_801E2990(obj,GnuValue_GetInt(&g));
  }
  h=GnkDebugMenuBase_FindById(arg0->f34,9)->get();
  fn_801E9400(arg0->f38,12,GnuValue_GetInt(&h));
  obj=fn_801E6954(arg0->f38,0);
  if(obj) {
   obj=fn_801F5314(obj);
   if(obj) {
    i=GnkDebugMenuBase_FindById(arg0->f34,7)->get();
    fn_801F7AD4(obj,GnuValue_GetInt(&i));
   }
  }
 }
}

#pragma global_optimizer reset

s32 fn_801EDA78(AmvDebug *arg0) {
    T801EDD38_temp_r4 *temp = arg0->f34;
    u64 sp8;

    if (temp != NULL) {
        sp8 = GnkDebugMenuBase_FindById(temp, 3)->get();
        return GnuValue_GetInt(&sp8) != 0;
    }
    return 0;
}
void AmvDebug_Phase3Pre(AmvDebug *arg0) {
    void AmvDebug_DrawInfo(AmvDebug *);
    if (fn_801EDD38(arg0) != 0) {
        AmvDebug_DrawInfo(arg0);
    }
}

void AmvDebug_DrawInfo(AmvDebug *arg0) {
 void GnkEnvPush(void);void fn_8000FB90(s32);void GnkEnvPop(void);
 void fn_80362410(void*,s32,s32);void HyDbgPrint_Push(void);void HyDbgPrint_SetSize(s32);void HyDbgPrint_Pop(void);
 void fn_801E68A0(void*,f32*);void *fn_801E69EC(void*);void *fn_801E69F4(void*);
 void fn_801E2998(void*,f32*);void fn_801E29F0(void*,f32*);void fn_801F7578(void*,f32*);
 s32 fn_801E7A78(void*);void IzDbgPrint(const char*,f32,f32,...);
 DebugVertexED v[4]; f32 pos[4];f32 vec[4];f32 x,y; void *obj;
 GnkEnvPush();fn_8000FB90(1);
 v[0].x=arg0->f40;
 v[0].y=arg0->f44;
 v[1].x=v[0].x;v[1].y=100.0f+v[0].y;
 v[2].x=320.0f+v[0].x;v[2].y=v[0].y;
 v[3].x=v[2].x;v[3].y=v[1].y;
 v[0].z=arg0->f48;v[0].color=0xC832281E;
 v[1].z=v[0].z;v[1].color=0xC832281E;
 v[2].z=v[0].z;v[2].color=0xC832281E;
 v[3].z=v[0].z;v[3].color=0xC832281E;
 fn_80362410(v,4,1);HyDbgPrint_Push();HyDbgPrint_SetSize(12);
 x=10.0f+arg0->f40;y=10.0f+arg0->f44;
 fn_801E68A0(arg0->f38,pos);
 IzDbgPrint("HPos (%.1f, %.1f, %.1f)",x,y,pos[0],pos[1],pos[2]);
 fn_801E69EC(arg0->f38);
 obj=fn_801E69EC(arg0->f38);fn_801E2998(obj,vec);
 IzDbgPrint("CPos (%.1f, %.1f, %.1f)",x,12.0f+y,vec[0],vec[1],vec[2]);
 obj=fn_801E69EC(arg0->f38);fn_801E29F0(obj,vec);
 IzDbgPrint("CTgt (%.1f, %.1f, %.1f)",x,24.0f+y,vec[0],vec[1],vec[2]);
 obj=fn_801E69F4(arg0->f38);
 if(obj)fn_801F7578(obj,vec);else {vec[0]=0.0f;vec[1]=0.0f;vec[2]=0.0f;vec[3]=1.0f;}
 IzDbgPrint("RPos (%.1f, %.1f, %.1f)",x,36.0f+y,vec[0],vec[1],vec[2]);
 IzDbgPrint("Collision No. %d",x,48.0f+y,fn_801E7A78(arg0->f38));
 HyDbgPrint_Pop();GnkEnvPop();
}

s32 fn_801EDD38(AmvDebug *arg0) {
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
    temp_r4 = arg0->f34;
    if ((temp_r4->f18 & 0x0EF08000) == 0x0EF08000) {
        return 0;
    }
    if ((s32) (temp_r4->f38)->f48 == 0) {
        return 0;
    }
    return fn_801E6190(((s32)arg0->f38)) != 0;
}

} /* extern "C" */

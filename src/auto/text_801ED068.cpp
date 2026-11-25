/* Functions from 0x801ED068 to 0x801EE264 (its static initialiser AmvDebug_SInit, was text_801EDDF0.c, merged at the end). */
#include "common.h"
#include "cls/GnkTask.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801ED068_0 { u8 p0[0x24]; void*f24; } Vfn_801ED068_0;
/* T_AmvDebug_IsActive_temp_r4: object behind AmvDebug_ctor:group, AmvDebug_ctor:settings, AmvDebug_Phase1Pre:a2, AmvDebug_Phase1Pre:temp_r4 (+2 more) (inferred from its accesses, s51) */
#define T_AmvDebug_IsActive_temp_r4_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x1C]; \
    union { struct T_AmvDebug_Phase1Pre_temp_b *f38; struct T_AmvDebug_Phase1Pre_temp_b *volatile f38_v; /* volatile reads: AmvDebug_Phase1Pre */ };
typedef struct T_AmvDebug_IsActive_temp_r4 { T_AmvDebug_IsActive_temp_r4_MEMBERS } T_AmvDebug_IsActive_temp_r4;
/* AmvDebug: vtable AmvDebug_vtbl (auto/text_801ED068.c); ctor/dtor AmvDebug_ctor, AmvDebug_dtor; alloc size 0x50; base GnkTask */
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
    T_AmvDebug_IsActive_temp_r4 *f34;
    void *f38;
    s32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
} AmvDebug;
/* pointee structs (pointer analysis, s58) */
typedef struct T_AmvDebug_Phase1Pre_temp_b T_AmvDebug_Phase1Pre_temp_b;
typedef struct T_AmvDebug_Phase2Pre_child T_AmvDebug_Phase2Pre_child;
typedef struct T_AmvDebug_Phase2Pre_child_f38 T_AmvDebug_Phase2Pre_child_f38;
typedef struct T_AmvDebug_Phase1Pre_temp_b_f28 T_AmvDebug_Phase1Pre_temp_b_f28;
#define T_AmvDebug_Phase1Pre_temp_b_MEMBERS \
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
struct T_AmvDebug_Phase1Pre_temp_b { T_AmvDebug_Phase1Pre_temp_b_MEMBERS };
#define T_AmvDebug_Phase2Pre_child_MEMBERS \
    u8 p0[0x38]; \
    struct T_AmvDebug_Phase2Pre_child_f38 *f38;
struct T_AmvDebug_Phase2Pre_child { T_AmvDebug_Phase2Pre_child_MEMBERS };
#define T_AmvDebug_Phase2Pre_child_f38_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_AmvDebug_Phase2Pre_child_f38 { T_AmvDebug_Phase2Pre_child_f38_MEMBERS };
#define T_AmvDebug_Phase1Pre_temp_b_f28_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x4]; \
    s32 f54;
struct T_AmvDebug_Phase1Pre_temp_b_f28 { T_AmvDebug_Phase1Pre_temp_b_f28_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
struct SelOpt801EDDF0 {
    const char *name;
    s32 value;
    s32 enabled;
    /* value/enabled are zeroed in the init list and set in the body: the dead zero stores make mwcc create each
       array's base register before the stored values (AmvDebug_SInit's register order and block splits). */
    SelOpt801EDDF0(const char *n, s32 v) : name(n), value(0), enabled(0) { value = v; enabled = 1; }
};
SelOpt801EDDF0 AmvDebugMapTypeChoices[4] = {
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
#ifdef TARGET_PC
    void *swv_vt_VChild; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_VChild, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_VChild, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_VChild, 0x10, void (*)(void *))((void *)this); }
    void v3() { return SWV_VFN(swv_vt_VChild, 0x14, void (*)(void *))((void *)this); }
    void v4() { return SWV_VFN(swv_vt_VChild, 0x18, void (*)(void *))((void *)this); }
    void v5() { return SWV_VFN(swv_vt_VChild, 0x1C, void (*)(void *))((void *)this); }
    void v6() { return SWV_VFN(swv_vt_VChild, 0x20, void (*)(void *))((void *)this); }
    void v7() { return SWV_VFN(swv_vt_VChild, 0x24, void (*)(void *))((void *)this); }
    void v8() { return SWV_VFN(swv_vt_VChild, 0x28, void (*)(void *))((void *)this); }
    void v9() { return SWV_VFN(swv_vt_VChild, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VChild, 0x30, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_VChild, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_VChild, 0x38, void (*)(void *))((void *)this); }
    u64 get() { return SWV_VFN(swv_vt_VChild, 0x3C, u64 (*)(void *))((void *)this); }
#else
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
#endif
};
VChild *GnkDebugMenuBase_FindById(void *, s32);
s32 GnuValue_GetInt(u64 *);
s32 AmvDebug_IsActive(AmvDebug *);
void AmvConductor_ChangeArea(void *, s32, s32);
void *AmvConductor_GetPuppet(void *, s32);
void *AmvConductor_GetMap(void *, s32);
void *AmvConductor_GetCamera(void *);
void AmvPuppet_SetMode(void *, s32, s32, s32);
void AmvMap_SetFlag(void *, s32, s32);
void AmvCamera_SetEnable(void *, s32);
void AmvConductor_SetFlag(void *, s32, s32);
void *AmvPuppet_GetRoute(void *);
void fn_801F7AD4(void *, s32);

M2C_UNK GnkTask_dtor(void *, M2C_UNK);
M2C_UNK GnkTask_Delete(void *);
M2C_UNK GnkTagPrintf(void *, const char *, ...);
u32 SysBportControlGetMode(void);
s32 AmvConductor_TestFlag(void *, s32);
s32 AmvConductor_IsEventRunning(void *);
f32 IzPadClient_GetAxisRawF(void *, s32);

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
s32 GnkIsDebugMode(void);
void *GnkTask_New(u32);
void *GnkEnvGet(s32);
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
if(!GnkIsDebugMode())return arg0;
arg0->f3C=0;
arg0->f40=300.0f;
arg0->f44=350.0f;
arg0->f48=100.0f;
arg0->f4C=1.0f;
group=GnkTask_New(0xf4);if(group)group=GnkDebugMenu_ctor(group,arg0,0,"Adv Move Debug Main Menu");
arg0->f34=(T_AmvDebug_IsActive_temp_r4 *)group;
group=GnkTask_New(0xf4);if(group)group=GnkDebugMenu_ctor(group,arg0->f34,-1,"Debug Package");
p=GnkTask_New(0x2b0);if(p)GnkDebugCamera_ctor(p,group,((Vfn_801ED068_0 *)(GnkEnvGet(1)))->f24,-1,"Camera Editor");
p=GnkTask_New(0x18c);if(p)GnkDebugLight_ctor(p,group,GnkEnvGet(1),-1,"Light Editor");
p=GnkTask_New(0x144);if(p)GnkDebugScreen_ctor(p,group,-1,"Screen Editor");
settings=GnkTask_New(0xf4);if(settings)settings=GnkDebugMenu_ctor(settings,arg0->f34,-1,"System");
p=GnkTask_New(0x140);if(p)GnkDebugMenuSelect_ctor2(p,settings,1,"Area(Push R3)",debugChoicesSecond,7,1);
p=GnkTask_New(0x140);if(p)GnkDebugMenuSwitch_ctor(p,settings,2,"Infomation",1,1);
p=GnkTask_New(0x140);if(p)GnkDebugMenuSwitch_ctor(p,settings,3,"Debug Wipe",0,1);
p=GnkTask_New(0x140);if(p)GnkDebugMenuTriState_ctor(p,settings,4,"CameraTron Mode",-1,1);
p=GnkTask_New(0x140);if(p)GnkDebugMenuSelect_ctor2(p,settings,5,"Map Type",AmvDebugMapTypeChoices,4,1);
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
GnkTagPrintf(arg0,"[AMV][Debug] Initialized.");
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
        GnkTagPrintf(arg0, "[AMV][Debug] Release.");
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AmvDebug_Phase1Pre(AmvDebug *arg0) {
    extern T_AmvDebug_Phase1Pre_temp_b_f28 *gGnkPads[];

    T_AmvDebug_Phase1Pre_temp_b_f28 **objs;
    T_AmvDebug_IsActive_temp_r4 *temp_r4;
    T_AmvDebug_Phase1Pre_temp_b *temp_b;
    T_AmvDebug_IsActive_temp_r4 *a2;
    s32 v0, v1;
    u32 mask;

    if (arg0->f34 == 0) {
        return;
    }
    if (SysBportControlGetMode() != 3U || AmvConductor_TestFlag(arg0->f38, 7) == 0 ||
        AmvConductor_IsEventRunning(arg0->f38) != 0) {
        ((arg0->f34)->f38)->f48 = 0;
        ((arg0->f34)->f38)->f4C = 0;
        ((arg0->f34)->f38)->f28 = 0;
        return;
    }
    if ((SWV_U64_LO(gGnkPads[1]->f4C) & 0x400000) &&
        (SWV_U64_LO(gGnkPads[1]->f54) & 0x400)) {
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
    if (SWV_U64_LO(objs[1]->f4C) & 0x400000) {
        v0 = (s32) (-20.0f * IzPadClient_GetAxisRawF(objs[1], 0));
        v1 = (s32) (20.0f * IzPadClient_GetAxisRawF(objs[1], 1));
        a2 = arg0->f34;
        (a2->f38)->f10 += v1;
        (a2->f38)->f14 += v0;
    }
    if (((arg0->f34)->f38)->f38 != 0) {
        return;
    }
}

void AmvDebug_Phase2Pre(AmvDebug *arg0) {
 extern T_AmvDebug_Phase1Pre_temp_b_f28 *gGnkPads[];
 u64 a,b,c,d,e,f,g,h,i;
 s32 value;
 void *obj;
 T_AmvDebug_Phase2Pre_child *child;
 if(AmvDebug_IsActive(arg0)!=0) {
  if(((u32)SWV_U64_LO(gGnkPads[1]->f54))&0x800000) {
   child=(T_AmvDebug_Phase2Pre_child *)GnkDebugMenuBase_FindById(arg0->f34,1);
   if(child->f38->f4==child) {
    a=GnkDebugMenuBase_FindById(arg0->f34,1)->get();
    AmvConductor_ChangeArea(arg0->f38,GnuValue_GetInt(&a),0);
   }
   child=(T_AmvDebug_Phase2Pre_child *)GnkDebugMenuBase_FindById(arg0->f34,10);
   if(child->f38->f4==child) {
    obj=AmvConductor_GetPuppet(arg0->f38,0);
    c=GnkDebugMenuBase_FindById(arg0->f34,11)->get();
    value=GnuValue_GetInt(&c);
    b=GnkDebugMenuBase_FindById(arg0->f34,10)->get();
    AmvPuppet_SetMode(obj,GnuValue_GetInt(&b),value,0);
   }
  }
  obj=AmvConductor_GetMap(arg0->f38,0);
  if(obj) {
   d=GnkDebugMenuBase_FindById(arg0->f34,6)->get();
   if(GnuValue_GetInt(&d)<2) AmvMap_SetFlag(obj,5,1);
   else AmvMap_SetFlag(obj,5,0);
   e=GnkDebugMenuBase_FindById(arg0->f34,6)->get();
   if(GnuValue_GetInt(&e)>0 && (f=GnkDebugMenuBase_FindById(arg0->f34,6)->get(),GnuValue_GetInt(&f)<3))
    AmvMap_SetFlag(obj,6,1);
   else AmvMap_SetFlag(obj,6,0);
  }
  obj=AmvConductor_GetCamera(arg0->f38);
  if(obj) {
   g=GnkDebugMenuBase_FindById(arg0->f34,8)->get();
   AmvCamera_SetEnable(obj,GnuValue_GetInt(&g));
  }
  h=GnkDebugMenuBase_FindById(arg0->f34,9)->get();
  AmvConductor_SetFlag(arg0->f38,12,GnuValue_GetInt(&h));
  obj=AmvConductor_GetPuppet(arg0->f38,0);
  if(obj) {
   obj=AmvPuppet_GetRoute(obj);
   if(obj) {
    i=GnkDebugMenuBase_FindById(arg0->f34,7)->get();
    fn_801F7AD4(obj,GnuValue_GetInt(&i));
   }
  }
 }
}

#pragma global_optimizer reset

s32 fn_801EDA78(AmvDebug *arg0) {
    T_AmvDebug_IsActive_temp_r4 *temp = arg0->f34;
    u64 sp8;

    if (temp != NULL) {
        sp8 = GnkDebugMenuBase_FindById(temp, 3)->get();
        return GnuValue_GetInt(&sp8) != 0;
    }
    return 0;
}
void AmvDebug_Phase3Pre(AmvDebug *arg0) {
    void AmvDebug_DrawInfo(AmvDebug *);
    if (AmvDebug_IsActive(arg0) != 0) {
        AmvDebug_DrawInfo(arg0);
    }
}

void AmvDebug_DrawInfo(AmvDebug *arg0) {
 void GnkEnvPush(void);void GnkEnvSelect(s32);void GnkEnvPop(void);
 void HyDrawColorStripProj(void*,s32,s32);void HyDbgPrint_Push(void);void HyDbgPrint_SetSize(s32);void HyDbgPrint_Pop(void);
 void AmvConductor_GetHostPos(void*,f32*);void *AmvConductor_GetCamera(void*);void *AmvConductor_GetHostRoute(void*);
 void AmvCamera_GetPos(void*,f32*);void AmvCamera_GetTarget(void*,f32*);void AmvRoute_GetPos(void*,f32*);
 s32 AmvConductor_GetCollisionNo(void*);void IzDbgPrint(const char*,f32,f32,...);
 DebugVertexED v[4]; f32 pos[4];f32 vec[4];f32 x,y; void *obj;
 GnkEnvPush();GnkEnvSelect(1);
 v[0].x=arg0->f40;
 v[0].y=arg0->f44;
 v[1].x=v[0].x;v[1].y=100.0f+v[0].y;
 v[2].x=320.0f+v[0].x;v[2].y=v[0].y;
 v[3].x=v[2].x;v[3].y=v[1].y;
 v[0].z=arg0->f48;v[0].color=0xC832281E;
 v[1].z=v[0].z;v[1].color=0xC832281E;
 v[2].z=v[0].z;v[2].color=0xC832281E;
 v[3].z=v[0].z;v[3].color=0xC832281E;
 HyDrawColorStripProj(v,4,1);HyDbgPrint_Push();HyDbgPrint_SetSize(12);
 x=10.0f+arg0->f40;y=10.0f+arg0->f44;
 AmvConductor_GetHostPos(arg0->f38,pos);
 IzDbgPrint("HPos (%.1f, %.1f, %.1f)",x,y,pos[0],pos[1],pos[2]);
 AmvConductor_GetCamera(arg0->f38);
 obj=AmvConductor_GetCamera(arg0->f38);AmvCamera_GetPos(obj,vec);
 IzDbgPrint("CPos (%.1f, %.1f, %.1f)",x,12.0f+y,vec[0],vec[1],vec[2]);
 obj=AmvConductor_GetCamera(arg0->f38);AmvCamera_GetTarget(obj,vec);
 IzDbgPrint("CTgt (%.1f, %.1f, %.1f)",x,24.0f+y,vec[0],vec[1],vec[2]);
 obj=AmvConductor_GetHostRoute(arg0->f38);
 if(obj)AmvRoute_GetPos(obj,vec);else {vec[0]=0.0f;vec[1]=0.0f;vec[2]=0.0f;vec[3]=1.0f;}
 IzDbgPrint("RPos (%.1f, %.1f, %.1f)",x,36.0f+y,vec[0],vec[1],vec[2]);
 IzDbgPrint("Collision No. %d",x,48.0f+y,AmvConductor_GetCollisionNo(arg0->f38));
 HyDbgPrint_Pop();GnkEnvPop();
}

s32 AmvDebug_IsActive(AmvDebug *arg0) {
    u32 SysBportControlGetMode();
    s32 GnkIsDebugMode();
    s32 AmvConductor_IsReady(s32);
    T_AmvDebug_IsActive_temp_r4 *temp_r4;

    if ((void *) arg0->f34 == NULL) {
        return 0;
    }
    if (GnkIsDebugMode() == 0) {
        return 0;
    }
    if (SysBportControlGetMode() != 3U) {
        return 0;
    }
    temp_r4 = arg0->f34;
    if ((temp_r4->f18 & 0x0EF08000) == 0x0EF08000) {
        return 0;
    }
    if ((s32) (temp_r4->f38)->f48 == 0) {
        return 0;
    }
    return AmvConductor_IsReady(((s32)arg0->f38)) != 0;
}

} /* extern "C" */

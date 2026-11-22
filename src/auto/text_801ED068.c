/* Functions from 0x801ED068 to 0x801EE264 (its static initialiser fn_801EDDF0, was text_801EDDF0.c, merged at the end). */
#include "common.h"
#pragma cplusplus on
#pragma readonly_strings on
#pragma pool_strings on
#pragma dont_inline off
#pragma inline_depth(8)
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
#pragma cplusplus reset

extern const f32 lbl_80574390,lbl_80574394;
typedef struct { f32 x,y,z; u32 color; } DebugVertexED;
extern const f32 lbl_805743A8,lbl_80574398,lbl_805743AC,lbl_805743B0,lbl_805743B4,lbl_805743B8,lbl_8057439C,lbl_805743BC,lbl_805743C0;


typedef struct VTable {
    u8 pad[0x34];
    void (*destroy)(void *);
    u8 pad38[4];
    u64 (*get)(void *);
} VTable;

typedef struct VObject {
    u8 pad0[0x10];
    VTable *vtable;
} VObject;

#pragma cplusplus on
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
extern "C" VChild *fn_8006418C(void *, s32);
extern "C" s32 fn_800B4718(u64 *);
extern "C" s32 fn_801EDD38(void *);
extern "C" void fn_801E6648(void *, s32, s32);
extern "C" void *fn_801E6954(void *, s32);
extern "C" void *fn_801E6A28(void *, s32);
extern "C" void *fn_801E69EC(void *);
extern "C" void fn_801F4FFC(void *, s32, s32, s32);
extern "C" void fn_801F1B30(void *, s32, s32);
extern "C" void fn_801E2990(void *, s32);
extern "C" void fn_801E9400(void *, s32, s32);
extern "C" void *fn_801F5314(void *);
extern "C" void fn_801F7AD4(void *, s32);

extern "C" M2C_UNK fn_80017824(void *, M2C_UNK);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" M2C_UNK fn_8001788C(void *, const char *, ...);
extern "C" u32 fn_8000EF38(void);
extern "C" s32 fn_801E9438(void *, s32);
extern "C" s32 fn_801E6198(void *);
extern "C" f32 fn_8037F78C(void *, s32);
#pragma cplusplus off

static inline void VObject_destroy(VObject *obj) {
    obj->vtable->destroy(obj);
}

static inline u64 VObject_get(VObject *obj) {
    return obj->vtable->get(obj);
}

extern void fn_800074F8();
void *fn_801ED4F0(void *arg0, s32 arg1);
void fn_801ED598(void *arg0);
void fn_801ED748(void *arg0);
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

#pragma cplusplus on
extern "C" void *fn_801ED068(void *arg0,s32 arg1) {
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
M2C_FIELD(arg0,void**,0x10)=lbl_80408950;
M2C_FIELD(arg0,u32*,0)=0x42444D41;
M2C_FIELD(arg0,void**,0x34)=0;
M2C_FIELD(arg0,s32*,0x38)=arg1;
if(!fn_8000F1B8())return arg0;
M2C_FIELD(arg0,s32*,0x3c)=0;
M2C_FIELD(arg0,f32*,0x40)=lbl_80574390;
M2C_FIELD(arg0,f32*,0x44)=lbl_80574394;
M2C_FIELD(arg0,f32*,0x48)=lbl_80574398;
M2C_FIELD(arg0,f32*,0x4c)=lbl_8057439C;
group=fn_8001787C(0xf4);if(group)group=fn_800636FC(group,arg0,0,"Adv Move Debug Main Menu");
M2C_FIELD(arg0,void**,0x34)=group;
group=fn_8001787C(0xf4);if(group)group=fn_800636FC(group,M2C_FIELD(arg0,void**,0x34),-1,"Debug Package");
p=fn_8001787C(0x2b0);if(p)fn_8006633C(p,group,M2C_FIELD(fn_8000FBB0(1),void**,0x24),-1,"Camera Editor");
p=fn_8001787C(0x18c);if(p)fn_80066FA4(p,group,fn_8000FBB0(1),-1,"Light Editor");
p=fn_8001787C(0x144);if(p)fn_80068988(p,group,-1,"Screen Editor");
settings=fn_8001787C(0xf4);if(settings)settings=fn_800636FC(settings,M2C_FIELD(arg0,void**,0x34),-1,"System");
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
if(M2C_FIELD(arg0,void**,0x34)) {
M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x38),s32*,0x48)=0;
M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x38),s32*,0x4c)=0;
M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x38),s32*,0x28)=0;
}
fn_8001788C(arg0,"[AMV][Debug] Initialized.");
return arg0;
}

extern "C" void *fn_801ED4F0(void *arg0, s32 arg1) {
    
    VChild *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VChild **, 0x34);
        M2C_FIELD(arg0, void **, 0x10) = lbl_80408950;
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg0, void **, 0x34) = NULL;
        }
        fn_8001788C(arg0, "[AMV][Debug] Release.");
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
static inline void *getChild38(void *obj) {
    return M2C_FIELD(obj, void **, 0x38);
}

#pragma global_optimizer off
#pragma opt_common_subs off
void fn_801ED598(void *arg0) {
    extern void *lbl_8043B948[];
    extern const f32 lbl_805743A0;
    extern const f32 lbl_805743A4;
    void **objs;
    void *temp_r4;
    void *temp_b;
    void *a2;
    s32 v0, v1;
    u32 mask;

    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        return;
    }
    if (fn_8000EF38() != 3U || fn_801E9438(M2C_FIELD(arg0, void **, 0x38), 7) == 0 ||
        fn_801E6198(M2C_FIELD(arg0, void **, 0x38)) != 0) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 0x48) = 0;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 0x4C) = 0;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 0x28) = 0;
        return;
    }
    if ((M2C_FIELD(lbl_8043B948[1], s32 *, 0x4C) & 0x400000) &&
        (M2C_FIELD(lbl_8043B948[1], s32 *, 0x54) & 0x400)) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void *volatile *, 0x38), s32 *, 0x48) =
            !M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void *volatile *, 0x38), s32 *, 0x48);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void *volatile *, 0x38), s32 *, 0x4C) =
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void *volatile *, 0x38), s32 *, 0x48);
    }
    temp_r4 = M2C_FIELD(arg0, void **, 0x34);
    mask = 0x0EF08000;
    if ((mask & M2C_FIELD(temp_r4, u32 *, 0x18)) == 0x0EF08000) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(temp_r4, void *volatile *, 0x38), s32 *, 0x48) == 0) {
        return;
    }
    objs = lbl_8043B948;
    temp_b = M2C_FIELD(temp_r4, void *volatile *, 0x38);
    M2C_FIELD(temp_b, void **, 0x28) = objs[1];
    if (M2C_FIELD(objs[1], s32 *, 0x4C) & 0x400000) {
        v0 = (s32) (lbl_805743A0 * fn_8037F78C(objs[1], 0));
        v1 = (s32) (lbl_805743A4 * fn_8037F78C(objs[1], 1));
        a2 = M2C_FIELD(arg0, void **, 0x34);
        M2C_FIELD(M2C_FIELD(a2, void **, 0x38), s32 *, 0x10) += v1;
        M2C_FIELD(M2C_FIELD(a2, void **, 0x38), s32 *, 0x14) += v0;
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 0x38) != 0) {
        return;
    }
}

#pragma opt_common_subs reset
#pragma cplusplus on
extern "C" void fn_801ED748(void *arg0) {
 extern void *lbl_8043B948[];
 u64 a,b,c,d,e,f,g,h,i;
 s32 value;
 void *obj;
 VChild *child;
 if(fn_801EDD38(arg0)!=0) {
  if(M2C_FIELD(lbl_8043B948[1],u32*,0x54)&0x800000) {
   child=fn_8006418C(M2C_FIELD(arg0,void**,0x34),1);
   if(M2C_FIELD(M2C_FIELD(child,void**,0x38),void**,4)==child) {
    a=fn_8006418C(M2C_FIELD(arg0,void**,0x34),1)->get();
    fn_801E6648(M2C_FIELD(arg0,void**,0x38),fn_800B4718(&a),0);
   }
   child=fn_8006418C(M2C_FIELD(arg0,void**,0x34),10);
   if(M2C_FIELD(M2C_FIELD(child,void**,0x38),void**,4)==child) {
    obj=fn_801E6954(M2C_FIELD(arg0,void**,0x38),0);
    c=fn_8006418C(M2C_FIELD(arg0,void**,0x34),11)->get();
    value=fn_800B4718(&c);
    b=fn_8006418C(M2C_FIELD(arg0,void**,0x34),10)->get();
    fn_801F4FFC(obj,fn_800B4718(&b),value,0);
   }
  }
  obj=fn_801E6A28(M2C_FIELD(arg0,void**,0x38),0);
  if(obj) {
   d=fn_8006418C(M2C_FIELD(arg0,void**,0x34),6)->get();
   if(fn_800B4718(&d)<2) fn_801F1B30(obj,5,1);
   else fn_801F1B30(obj,5,0);
   e=fn_8006418C(M2C_FIELD(arg0,void**,0x34),6)->get();
   if(fn_800B4718(&e)>0 && (f=fn_8006418C(M2C_FIELD(arg0,void**,0x34),6)->get(),fn_800B4718(&f)<3))
    fn_801F1B30(obj,6,1);
   else fn_801F1B30(obj,6,0);
  }
  obj=fn_801E69EC(M2C_FIELD(arg0,void**,0x38));
  if(obj) {
   g=fn_8006418C(M2C_FIELD(arg0,void**,0x34),8)->get();
   fn_801E2990(obj,fn_800B4718(&g));
  }
  h=fn_8006418C(M2C_FIELD(arg0,void**,0x34),9)->get();
  fn_801E9400(M2C_FIELD(arg0,void**,0x38),12,fn_800B4718(&h));
  obj=fn_801E6954(M2C_FIELD(arg0,void**,0x38),0);
  if(obj) {
   obj=fn_801F5314(obj);
   if(obj) {
    i=fn_8006418C(M2C_FIELD(arg0,void**,0x34),7)->get();
    fn_801F7AD4(obj,fn_800B4718(&i));
   }
  }
 }
}
#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus on
extern "C" VChild *fn_8006418C(void *, s32);
extern "C" s32 fn_800B4718(u64 *);
extern "C" s32 fn_801EDA78(void *arg0) {
    void *temp = M2C_FIELD(arg0, void **, 0x34);
    u64 sp8;

    if (temp != NULL) {
        sp8 = fn_8006418C(temp, 3)->get();
        return fn_800B4718(&sp8) != 0;
    }
    return 0;
}
#pragma cplusplus off
void fn_801EDADC(s32 arg0) {
    void fn_801EDB18(s32);
    s32 fn_801EDD38();
    if (fn_801EDD38() != 0) {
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
 v[0].x=M2C_FIELD(arg0,f32*,0x40);
 v[0].y=M2C_FIELD(arg0,f32*,0x44);
 v[1].x=v[0].x;v[1].y=lbl_80574398+v[0].y;
 v[2].x=lbl_805743A8+v[0].x;v[2].y=v[0].y;
 v[3].x=v[2].x;v[3].y=v[1].y;
 v[0].z=M2C_FIELD(arg0,f32*,0x48);v[0].color=0xC832281E;
 v[1].z=v[0].z;v[1].color=0xC832281E;
 v[2].z=v[0].z;v[2].color=0xC832281E;
 v[3].z=v[0].z;v[3].color=0xC832281E;
 fn_80362410(v,4,1);fn_80360E3C();fn_80360E18(12);
 x=lbl_805743AC+M2C_FIELD(arg0,f32*,0x40);y=lbl_805743AC+M2C_FIELD(arg0,f32*,0x44);
 fn_801E68A0(M2C_FIELD(arg0,void**,0x38),pos);
 fn_8039F0F0("HPos (%.1f, %.1f, %.1f)",x,y,pos[0],pos[1],pos[2]);
 fn_801E69EC(M2C_FIELD(arg0,void**,0x38));
 obj=fn_801E69EC(M2C_FIELD(arg0,void**,0x38));fn_801E2998(obj,vec);
 fn_8039F0F0("CPos (%.1f, %.1f, %.1f)",x,lbl_805743B0+y,vec[0],vec[1],vec[2]);
 obj=fn_801E69EC(M2C_FIELD(arg0,void**,0x38));fn_801E29F0(obj,vec);
 fn_8039F0F0("CTgt (%.1f, %.1f, %.1f)",x,lbl_805743B4+y,vec[0],vec[1],vec[2]);
 obj=fn_801E69F4(M2C_FIELD(arg0,void**,0x38));
 if(obj)fn_801F7578(obj,vec);else {vec[0]=lbl_805743B8;vec[1]=lbl_805743B8;vec[2]=lbl_805743B8;vec[3]=lbl_8057439C;}
 fn_8039F0F0("RPos (%.1f, %.1f, %.1f)",x,lbl_805743BC+y,vec[0],vec[1],vec[2]);
 fn_8039F0F0("Collision No. %d",x,lbl_805743C0+y,fn_801E7A78(M2C_FIELD(arg0,void**,0x38)));
 fn_80360EA0();fn_8000FC40();
}

s32 fn_801EDD38(void *arg0) {
    u32 fn_8000EF38();
    s32 fn_8000F1B8();
    s32 fn_801E6190(s32);
    void *temp_r4;

    if ((void *) M2C_FIELD(arg0, void **, 0x34) == NULL) {
        return 0;
    }
    if (fn_8000F1B8() == 0) {
        return 0;
    }
    if (fn_8000EF38() != 3U) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, void **, 0x34);
    if ((M2C_FIELD(temp_r4, u32 *, 0x18) & 0x0EF08000) == 0x0EF08000) {
        return 0;
    }
    if ((s32) M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x38), s32 *, 0x48) == 0) {
        return 0;
    }
    return fn_801E6190(M2C_FIELD(arg0, s32 *, 0x38)) != 0;
}


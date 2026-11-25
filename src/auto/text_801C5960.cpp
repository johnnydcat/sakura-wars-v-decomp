/* Functions from 0x801C5960 to 0x801C61A4, a part of text_801C1D1C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgUnitSys.h"
#include "cls/S8019F284.h"
#include "cpp/GnkTask.hpp"
#include "cpp/SlgUnit.hpp"

extern "C" {
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_80570010 T_lbl_80570010;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct SlgUnit SlgUnit;
typedef struct T_Body801C4808_b T_Body801C4808_b;
typedef struct T_lbl_8056FFBC {
    u8 p0[0x50];
    struct T_lbl_8056FFBC_f50 *f50;
    u8 p54[0x10];
    void *f64;
    u8 p68[0x1C0];
    u8 f228[0x18C];
    u32 f3B4;
    u8 p3B8[0x2C08];
    s32 f2FC0;
    s32 f2FC4;
} T_lbl_8056FFBC;
#define T_lbl_80570010_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
struct T_lbl_80570010 { T_lbl_80570010_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
typedef struct T_lbl_8056FFBC_f50 {
    u8 p0[0x20];
    struct T801C5960_a_elem *f20;
    u8 p24[0x1B0];
    s32 f1D4;
    s32 f1D8;
} T_lbl_8056FFBC_f50;
#define T_Body801C4808_b_MEMBERS \
    u8 p0[0x98]; \
    s32 f98;
struct T_Body801C4808_b { T_Body801C4808_b_MEMBERS };
/* pointee structs (pointer analysis, s58) */

typedef const void *Arg801A64EC;

typedef void Ret801C3E70;

void fn_801C319C(void *);
void fn_801C4808(void *);
void SlgUnitSys_SetActive(void *, s32, s32);

static inline void ResetSlot_801C4808(s32 slot) {
 extern s32 lbl_8056FF6C;
 extern T_lbl_8056FF68 *gSlgFlag;
 if (!lbl_8056FF6C) gSlgFlag->w[slot]=0;
}

s32 SlgUnits_FindById(void *, s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

s32 fn_801C128C(void *);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

s32 fn_801BFF68(void *, s32);

s32 SlgGetBattleIndex(void *);


struct StateObj {
#ifdef TARGET_PC
    void *swv_vt_StateObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_StateObj, 0x8, void (*)(void *))((void *)this); }
    void SetState(s32 a0) { return SWV_VFN(swv_vt_StateObj, 0xC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void SetState(s32 state);
#endif
};

void *SlgUnits_FindByCharId(void *, s32, s32);

#include "cls/Variant.h"

M2C_UNK IzFree(void *, M2C_UNK);

typedef void VisibilityUpdateReturn;
#ifdef TARGET_PC
VisibilityUpdateReturn fn_801C355C(void *);
#else
VisibilityUpdateReturn fn_801C355C();
#endif

void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);

M2C_UNK SysRequestAdvSE(s32, s32, s32);

s32 GnuValue_GetInt(void *);
#ifdef TARGET_PC
s32 fn_801A64EC(Arg801A64EC, s32);
#else
M2C_UNK fn_801A64EC(Arg801A64EC, s32);
#endif

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

s32 SlgUnits_FindEntryById(void *arg0, u32 arg1);

void fn_8019F588(s32 arg0, s32 arg1);

extern const char SlgSoundStrings[];
M2C_UNK SlgSound_Release(s32 arg0);

void SlgUnit_DeleteAllAbk(void*);

Ret801C3E70 fn_801C3E70(void *);

s32 fn_801A5D48(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_801BD37C(void *arg0);

s32 fn_801C0C48(void *arg0);

M2C_UNK ScrReadFlag(void *,s32,s32);

M2C_UNK fn_801C6614(void *);

M2C_UNK fn_801C3858(void *arg0);

static inline void Body801C4808(SlgUnitSys *arg0) {
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
    s32 fn_801C0C48(void *);
    s32 GnuValue_GetInt(void *);
    s32 fn_801C128C(void *);
#ifdef TARGET_PC
    s32 fn_801A64EC(Arg801A64EC, s32);
#else
    s32 fn_801A64EC(void *, s32);
#endif
    s32 fn_801C6614(void *);
    void SlgUnitSys_SetActive(void *, s32, s32);
    void fn_801C319C(void *);
    s32 SlgGetBattleIndex(void *);
    s32 SlgUnits_FindById(void *, s32);
    void *SlgUnits_FindByCharId(void *, s32, s32);
    s32 fn_80169618(s32, s32);
    T_Body801C4808_b *b;
    u32 i;
    s32 * base;
    u32 count;
    s32 k;
    s32 v;
    u32 j;
    s32 height;
    s32 x;
    s32 min;
    s32 * walk;
    SlgUnit *a;
    s32 total;
    SlgUnit *obj;
    s32 offset;
    s32 t;
    s32 cur;
    s32 st;
    T_lbl_8056FFBC_f50 *cfg; S8019F284 *f48p = arg0->f48;

    for (k = 1; k < 8; k++) {
        ResetSlot_801C4808(k * 16 + 2);
        ResetSlot_801C4808(k * 16 + 1);
    }
    ResetSlot_801C4808(4);
    fn_801C319C(arg0);
    base = arg0->f48->f354;
    min = gSlgWork->f50->f1D4;
    count = arg0->f48->f4E0;
    walk = base;
    i = 0;
    for (; i < count; walk++, i++) {
        obj = (SlgUnit *)SlgUnits_FindById((u8 *)&gSlgWork->f64, *walk);
        offset = obj->f8A + fn_80169618(((s32)gSlgWork->f50), obj->f94);
        height = obj->f84;
        total = fn_801C0C48(obj) + (height + offset);
        cfg = gSlgWork->f50;
        t = fn_801A64EC(obj, 3);
        cur = (cfg->f1D4 - total) - GnuValue_GetInt((void *) t);
        obj->f98 = cur;
        if (cur < min) min = cur;
    }
    while ((v = gSlgFlag->f10) <= min) {
        min -= v;
        ((StateObj *)&arg0->f34)->SetState(6);
    }
    t = min - 1;
    x = t & ~(t >> 31);
    for (j = 0; j < count; j++) {
        obj = (SlgUnit *)SlgUnits_FindById((u8 *)&gSlgWork->f64, *base);
        obj->f98 -= x;
        base++;
    }
    if (lbl_8056FF6C == 0) gSlgFlag->f10 -= x;
    a = (SlgUnit *)NULL;
    b = (T_Body801C4808_b *)NULL;
    st = SlgGetBattleIndex(&arg0->f34);
    if (st == 13) {
        if (f48p->f4E0 != 0) {
            a = (SlgUnit *)SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 0x1388, 0);
            b = (T_Body801C4808_b *)SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 1, 0);
        }
    } else if (st == 3) {
        a = (SlgUnit *)SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 0x7530, 0);
        b = (T_Body801C4808_b *)SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 1, 0);
    } else if (st == 16) {
        a = (SlgUnit *)SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 0x4E39, 0);
        b = (T_Body801C4808_b *)SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 1, 0);
    } else if (st == 21) {
        if (f48p->f4E0 != 0) {
            a = (SlgUnit *)SlgUnits_FindById((u8 *)&gSlgWork->f64, f48p->f354[0]);
        }
    } else if (st == 22) {
        a = (SlgUnit *)SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 0xC351, 0);
    } else if (st == 23) {
        a = (SlgUnit *)SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 1, 0);
    } else if (st == 25) {
        a = (SlgUnit *)SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 0x2729, 0);
        b = (T_Body801C4808_b *)SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 1, 0);
    } else {
        a = (SlgUnit *)SlgUnits_FindByCharId((u8 *)&gSlgWork->f64, 1, 0);
    }
    if (a) a->f98 = 0;
    if (b) b->f98 = 0;
    fn_801C319C(arg0);
    if (a) {
        if (fn_801C128C(a) != 0) fn_801C6614(a);
        SlgUnitSys_SetActive(arg0, a->f90, 0);
    }
}

typedef struct T801C5960_a_elem {
    s32 f0;
    u8 p4[0x178];
} T801C5960_a_elem;
s32 fn_801C5960(SlgUnitSys *arg0) {
void *SlgCreateUnitByChar(void*,void*,s32,void*,void*,s32);
M2C_UNK ScrReadFlag(void*,s32,s32); M2C_UNK IzFree(void*,s32);

struct {s32 zero;u32 entry[4];s32 id;Vec4Copy pos;u32 rot[4];Vec4Copy scale;s32 flag;s32 unk4C;s32 unk50;} data;
Variant v;
SlgUnitSys *self; SlgUnit *old; s32 enabled; void **list; void *table; Obj80406E20V *actor; s32 value; s32 newflags;
void **walk; u32 i,count; Obj80406FD8_f60 *p; void *base;
self=arg0;
old=(SlgUnit *)SlgUnits_FindEntryById((u8*)&gSlgWork->f64,((u32)self->f9C));
if(!old)return 0;
{
s32 state,saved; s32 hp,mp,a,b; s32 flags,status,team; s32 index; Obj80406E20_f240 *info;
state=old->f3F8;saved=old->f3D4;
hp=old->f6E;mp=old->f74;a=old->f7A;b=old->f7C;
flags=((s32)old->fA4);status=old->fAC;team=old->f3B4;
SlgUnit_DeleteAllAbk(old);
enabled=gSlgWork->f50->f20[self->fA0].f0!=0;
fn_801A5D48(old,self->f60->f3C,enabled,1,1);
p=self->f60;
if(p){
((GnkTaskV*)p)->m800074F8();
self->f60=0;
}
index=0;count=gSlgWork->f3B4;list=(void**)gSlgWork->f228;
walk=list;
for(i=0;i<count;walk++,i++){if(*walk && *walk==old){index=i;break;}}
info=old->f240;table=gSlgWork->f64;
data.entry[0]=info->f4;data.entry[1]=info->f8[0];data.entry[2]=info->f8[1];
data.id=self->fA0;
data.pos.x=old->fBC;data.pos.y=old->fC0;data.pos.z=old->fC4;data.pos.w=old->fC8;
data.rot[0]=((u32)old->fEC);data.rot[1]=((u32)old->fF0);data.rot[2]=((u32)old->fF4);data.rot[3]=((u32)old->fF8);
data.scale.x=1.0f;data.scale.y=1.0f;data.scale.z=1.0f;data.scale.w=1.0f;data.flag=0;
p=(Obj80406FD8_f60 *)(self->f48->f34[self->f9C]);
((Obj80406E20V*)p)->m801C01AC();
p=(Obj80406FD8_f60 *)(self->f48->f34[self->f9C]);
p->f54&=~0x10000;
p=self->f48_r;
if(p->f4==((void**)p)[self->f9C+13])p->f4=0;
p=(Obj80406FD8_f60 *)(self->f48->f34[self->f9C]);
if(p){
((GnkTaskV*)p)->m800074F8();
self->f48->f34[self->f9C]=0;
}
base=self;if(self)base=&self->f34;
self->f48->f34[self->f9C]=SlgCreateUnitByChar(self->f78,base,self->f9C,table,&data,enabled);
actor=(Obj80406E20V *)(self->f48->f34[self->f9C]);
if(!actor)return 0;
list[index]=actor;
ScrReadFlag(&v,1,5);
if(v.type==0)value=v.value.i;else if(v.type==1)value=(s32)v.value.f;else value=0;
if(&v.obj!=NULL){p=(Obj80406FD8_f60 *)v.obj;if(p){s32 n=p->f8-1;p->f8=n;if(!n)IzFree(p,0);}}
if(value==0 && ((s32)self->f48->f4)==0){
SlgUnitSys_SetActive(self,self->f9C,0);
if(state==24 && team!=actor->f3B4)fn_801C04AC(actor,team,0);
}
if(fn_801BFF68(actor,1)){
actor->m801BFFF8();
}
actor->f240=info;
actor->f6E=hp;actor->f74=mp;actor->f7A=a;actor->f7C=b;
newflags=(u16)flags|actor->fA4;actor->fA4=newflags;actor->fAC=status;
if(state==24){actor->fAC|=0x20;actor->f3D4=saved;}
self->f4&=~2;
return 1;
}
}

void fn_801C5D58(void) {

}

void SlgUnitSys_Procedure(SlgUnitSys *arg0, s32 arg1) {
    void SlgUnitSys_OnMsg1(SlgUnitSys *);
#ifdef TARGET_PC
    void SlgUnitSys_OnMsg3(SlgUnitSys *);
#else
    void SlgUnitSys_OnMsg3(void);
#endif
    void SlgUnitSys_OnMsg6(SlgUnitSys *);
    void SlgUnitSys_OnMsg7(void);
#ifdef TARGET_PC
    void SlgUnitSys_OnMsg8(SlgUnitSys *);
#else
    void SlgUnitSys_OnMsg8(void);
#endif
    void SlgUnitSys_OnMsg12(SlgUnitSys *);
    void SlgUnitSys_OnMsg13(void);
    void SlgUnitSys_OnMsg14(SlgUnitSys *);
    void SlgUnitSys_OnMsg15(SlgUnitSys *);
    void SlgUnitSys_OnMsg16(SlgUnitSys *);
    void SlgUnitSys_OnMsg17(SlgUnitSys *);
    Obj80406FD8_f78 *p;

    switch (arg1) {
    case 1:
        SlgUnitSys_OnMsg1(arg0);
        break;
    case 6:
        SlgUnitSys_OnMsg6(arg0);
        break;
    case 7:
        SlgUnitSys_OnMsg7();
        break;
    case 3:
#ifdef TARGET_PC
        SlgUnitSys_OnMsg3(arg0);
#else
        SlgUnitSys_OnMsg3();
#endif
        break;
    case 0xC:
        SlgUnitSys_OnMsg12(arg0);
        break;
    case 0xD:
        SlgUnitSys_OnMsg13();
        break;
    case 0xE:
        SlgUnitSys_OnMsg14(arg0);
        break;
    case 0xF:
        SlgUnitSys_OnMsg15(arg0);
        break;
    case 8:
#ifdef TARGET_PC
        SlgUnitSys_OnMsg8(arg0);
#else
        SlgUnitSys_OnMsg8();
#endif
        break;
    case 0x10:
        SlgUnitSys_OnMsg16(arg0);
        break;
    case 0x11:
        SlgUnitSys_OnMsg17(arg0);
        break;
    case 0x53:
    case 0x72:
        p = arg0->f54;
        p->f18 &= 0xF10F7FFF;
        break;
    case 0x57:
        p = arg0->f78;
        p->f18 |= 0x0ED00000;
        break;
    case 0x5B:
        p = arg0->f78;
        p->f18 &= 0xF12FFFFF;
        break;
    }
}

void SlgUnitSys_OnMsg6(SlgUnitSys *arg0);

void SlgUnitSys_OnMsg6(SlgUnitSys *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FFBC *gSlgWork;
    s32 value;

    fn_8019F588(((s32)arg0->f48), -gSlgFlag->f10);
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f14++;
    }
    value = gSlgWork->f50->f1D8;
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f10 = value;
    }
}

void SlgUnitSys_OnMsg7(void);

void SlgUnitSys_OnMsg7(void) {

}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgUnitSys_OnMsg12(SlgUnitSys *arg0);

void SlgUnitSys_OnMsg12(SlgUnitSys *arg0) {
s32 SlgGetCharCategory(s32);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_80570010 *gSlgUnitSys;
extern T_lbl_8056FF68 *gSlgFlag;
extern s32 lbl_8056FF6C;
s32 id;
void *p;
gSlgWork->f2FC0=0;
gSlgWork->f2FC4=0;
if(gSlgUnitSys) gSlgUnitSys->f58|=2;
id=arg0->f48_r->f4->f94;
if(!SlgGetCharCategory(id) && !lbl_8056FF6C) gSlgFlag->w[id*16+2]=0;
if(gSlgFlag->f284) {
p=SlgUnits_FindByCharId((u8 *)&gSlgWork->f64,gSlgFlag->f284,0);
if(!p || !fn_801BD37C(p)) {
if(!lbl_8056FF6C) gSlgFlag->f284=0;
if(!lbl_8056FF6C) gSlgFlag->f288=0;
}
}
arg0->f54->f18|=0x0EF08000;
}
void SlgUnitSys_OnMsg13(void);

void SlgUnitSys_OnMsg13(void) {
#pragma global_optimizer reset
    extern T_lbl_80570010 *gSlgUnitSys;
    if ((void *) gSlgUnitSys != NULL) {
        gSlgUnitSys->f58 = (s32) (gSlgUnitSys->f58 & 0xFFFFFFFD);
    }
}

void SlgUnitSys_OnMsg14(SlgUnitSys *arg0);

void SlgUnitSys_OnMsg14(SlgUnitSys *arg0) {
    arg0->f68 = 0;
    arg0->f70 = 0;
    arg0->f48->f8 = 0;
}

void SlgUnitSys_OnMsg15(SlgUnitSys *arg0);

void SlgUnitSys_OnMsg15(SlgUnitSys *arg0) {
    Obj80406FD8_f78 *temp_r4;

    temp_r4 = arg0->f54;
    temp_r4->f18 = (s32) (((s32)temp_r4->f18) & 0xF10F7FFF);
}

#ifdef TARGET_PC
void SlgUnitSys_OnMsg3(SlgUnitSys *arg0);
#else
void SlgUnitSys_OnMsg3(void);
#endif

#ifdef TARGET_PC
void SlgUnitSys_OnMsg3(SlgUnitSys *arg0) {
#else
void SlgUnitSys_OnMsg3(void) {
#endif
    Ret801C3E70 fn_801C3E70(void *);
#ifdef TARGET_PC
    fn_801C3E70(arg0);
#else
    ((Ret801C3E70 (*)(void))fn_801C3E70)();
#endif
}

#ifdef TARGET_PC
void SlgUnitSys_OnMsg8(SlgUnitSys *arg0);
#else
void SlgUnitSys_OnMsg8(void);
#endif

#ifdef TARGET_PC
void SlgUnitSys_OnMsg8(SlgUnitSys *arg0) {
#else
void SlgUnitSys_OnMsg8(void) {
#endif
    Ret801C3E70 fn_801C3E70(void *);

#ifdef TARGET_PC
    fn_801C3E70(arg0);
#else
    ((Ret801C3E70 (*)(void))fn_801C3E70)();
#endif
}

void SlgUnitSys_OnMsg16(SlgUnitSys *arg0);

void SlgUnitSys_OnMsg16(SlgUnitSys *arg0) {
#ifdef TARGET_PC
    VisibilityUpdateReturn fn_801C355C(void *);
#else
    VisibilityUpdateReturn fn_801C355C();
#endif
    arg0->f4 = (s32) (((s32)arg0->f4) | 1);
#ifdef TARGET_PC
    fn_801C355C(arg0);
#else
    fn_801C355C();
#endif
}

void SlgUnitSys_OnMsg17(SlgUnitSys *arg0);

void SlgUnitSys_OnMsg17(SlgUnitSys *arg0) {
    M2C_UNK fn_801C3858(void *arg0);
    arg0->f4 = (s32) (((s32)arg0->f4) & 0xFFFFFFFE);
    fn_801C3858(arg0);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void SlgUnitSys_OnMsg1(SlgUnitSys *arg0);

typedef struct T801C6070_e {
    u8 p0[0x4C];
    s32 f4C;
} T801C6070_e;
void SlgUnitSys_OnMsg1(SlgUnitSys *arg0) {
    M2C_UNK SysRequestAdvSE(s32, s32, s32);
    M2C_UNK SlgSound_Release(s32);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;
    Obj80406FD8_f60 *temp_r4;
    T_lbl_8056FF88 *mgr;

    mgr = gSlgMain;
    if ((mgr != NULL ? mgr->f9C : NULL) != NULL) {
        T801C6070_e *vT801C6070_e = (T801C6070_e *)(mgr != NULL ? gSlgMain->f9C : NULL);
        SlgSound_Release(vT801C6070_e->f4C);
    }
    if (arg0->f70 != 0) {
        temp_r4 = arg0->f48_r;
        if (((s32)temp_r4->f4) != 0 && gSlgFlag->f3C == 5
            && (temp_r4->f2F5C != 0 || temp_r4->f2F60 != 0)) {
            SysRequestAdvSE(0x1B, 0, 0);
        }
    }
}

M2C_UNK SlgUnitSys_dtor(SlgUnitStateBase *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgUnitSys_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitSys_dtor(SlgUnitStateBase *, s32);
    SlgUnitSys_dtor((SlgUnitStateBase *)(arg0 - 0x34), arg1);
}

void SlgUnitSys_Procedure_thunk(s32 arg0, s32 arg1) {
    void SlgUnitSys_Procedure(SlgUnitSys *, s32);
    SlgUnitSys_Procedure((SlgUnitSys *)(arg0 - 0x34), arg1);
}

} /* extern "C" */

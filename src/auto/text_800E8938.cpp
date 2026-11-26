/* Functions from 0x800E8938 to 0x800E927C, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* LdPotHelp: vtable LdPotHelp_vtbl (auto/text_800E8938.c); ctor/dtor LdPotHelp_ctor; alloc size 0x5C; base GnkTask */
typedef struct LdPotHelp {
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
    s32 f34;
    s32 f38;
    struct DelObj4 *f3C;
    struct DelObj4 *f40;
    struct GnkTaskV * f44;
    s32 f48;
    s32 f4C;
    GnkTaskV *f50;
    GnkTaskV *f54;
    s32 f58;
} LdPotHelp;
#include "cls/AbkBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803F76B0_f38 Obj803F76B0_f38;
typedef struct Obj803F76B0_f50 Obj803F76B0_f50;
#define Obj803F76B0_f38_MEMBERS \
    u8 p0[0x44]; \
    struct AbkPlayer *f44; \
    u32 f48;
struct Obj803F76B0_f38 { Obj803F76B0_f38_MEMBERS };
#define Obj803F76B0_f50_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj803F76B0_f50 { Obj803F76B0_f50_MEMBERS };
#include "cls/IzPadClient.h"
typedef struct Str803BB9F8 { char fmt[11]; char name[18]; char def[16]; char nomem[50]; char readerr[41]; } Str803BB9F8;
extern const Str803BB9F8 lbl_803BB9F8;

extern u8 lbl_803B9758[];

extern void *LdPotHelp_vtbl[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

M2C_UNK GnkEnvPush();
M2C_UNK GnkEnvSelectLast();
M2C_UNK GnkEnvPop();

M2C_UNK GnkErrorf(char *, ...);

M2C_UNK IzHeap_Free(s32, s32, s32);

struct VObj4 {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VObj4, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VObj4, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VObj4, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VObj4, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VObj4, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VObj4, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_VObj4, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(s32);
#endif
};

extern T_lbl_8043B210 gGnkSequenceParam;

struct PotPage {
    u32 unk0;
    union {
        u32 flags;
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
        struct { u32 rest : 30; u32 dead : 1; u32 bit31 : 1; } fb;
#else
        struct { u32 bit31 : 1; u32 dead : 1; u32 rest : 30; } fb;
#endif
    };
    u8 pad8[0x2C];
    s32 state;
    struct T_LdPotHelp_Phase2Pre_e *unk38;
    void *unk3C;
    void *unk40;
    struct T_LdPotHelp_Phase2Pre_e_3 *unk44;
    s32 timer;
    s32 sub;
    GnkTaskV *prev;
    GnkTaskV *cur;
    s32 page;
};

struct VMotion {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VMotion; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VMotion, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VMotion, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VMotion, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VMotion, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_VMotion, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VMotion, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_VMotion, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
#endif
};

struct DelObj4 {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};
M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

void * GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void *IzFile_ctor(void *, const char *, s32, s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *, s32, s32, s32);
s32 IzFile_GetSize(void *);

M2C_UNK AbkData_RebindResource(s32, s32, s32, s32);

void *LdPotHelp_ctor(LdPotHelp *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkNew(s32);
    void *GnkPadClient_ctor(void *, s32);

    GnkPadClient *temp_r3;
    GnkPadClient *var_r4;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = ((M2C_UNK *)LdPotHelp_vtbl);
    arg0->f34 = 1;
    arg0->f38 = arg2;
    arg0->f3C = 0;
    arg0->f40 = 0;
    temp_r3 = (GnkPadClient *)(GnkNew(0x218));
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = (GnkPadClient *)GnkPadClient_ctor(temp_r3, 0);
    }
    arg0->f44 = (GnkTaskV *)var_r4;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    var_r4->f30 = 26.0f;
    var_r4->f34 = 12.0f;
    return arg0;
}

void *LdPotHelp_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void LdPotHelp_Kill(LdPotHelp *arg0) {
    if (arg0->f44 != NULL) {
        SWV_VDELETE(arg0->f44);
        arg0->f44 = 0;
    }
    if (arg0->f3C != NULL) {
        SWV_VDELETE(arg0->f3C);
        arg0->f3C = 0;
    }
    if (arg0->f40 != NULL) {
        SWV_VDELETE(arg0->f40);
        arg0->f40 = 0;
    }
    if (arg0->f50 != NULL) {
        arg0->f50->m800074F8();
        arg0->f50 = 0;
    }
    if (arg0->f54 != NULL) {
        arg0->f54->m800074F8();
        arg0->f54 = 0;
    }
    arg0->f18 |= 0x80000000;
}

typedef struct T_LdPotHelp_Phase2Pre_e {
    u8 p0[0x44];
    struct T_LdPotHelp_Phase2Pre_e_2 *f44;
    u32 f48;
} T_LdPotHelp_Phase2Pre_e;
typedef struct T_LdPotHelp_Phase2Pre_e_2 {
    u8 p0[0xC];
    s32 fC;
} T_LdPotHelp_Phase2Pre_e_2;
typedef struct T_LdPotHelp_Phase2Pre_e_3 {
    u8 p0[0x64];
    s32 f64;
} T_LdPotHelp_Phase2Pre_e_3;
void LdPotHelp_Phase2Pre(PotPage *arg0)
{
  void *AbkNew(s32);
#ifdef TARGET_PC
  void *AbkPlayer_ctor(void *, f32);
#else
  void *AbkPlayer_ctor(f32);
#endif
  M2C_UNK AbkPlayer_Start(void *, s32, s32, s32, s32, s32);
  void fn_800E918C(LdPotHelp *);
  void LdPotHelp_ShowPage(LdPotHelp *);
  void fn_800E9134(LdPotHelp *, s32);
  M2C_UNK snprintf(char *, s32, char *, ...);
  void *GnkTask_New(s32);
  M2C_UNK AbkPlayer_ChangeCurrentTexture(s32, s32, s32, s32);
  M2C_UNK AbkPlayer_Calc(s32, f32);
  M2C_UNK SysRequestAdvSE(s32, s32, s32);

  extern s32 lbl_8056FEF8;
  char buf[64];
  GnkTaskV *p;
  s32 bits;
  if (((const PotPage*)arg0)->flags & 0x40000000)
  {
    return;
  }
  switch (arg0->state)
  {
    case 1:
    {
      s32 value;
      p = (GnkTaskV *)(AbkNew(0xD0));
      if (p)
      {
#ifdef TARGET_PC
        p = (GnkTaskV *)(AbkPlayer_ctor(p, 1.0f));
#else
        p = (GnkTaskV *)(AbkPlayer_ctor(1.0f));
#endif
      }
      arg0->unk3C = p;
      if ((!(arg0->unk38->f44)) || ((arg0->unk38->f48) <= 3))
      {
        value = 0;
      }
      else
      {
        value = arg0->unk38->f44->fC;
      }
      AbkPlayer_Start(arg0->unk3C, value, 0, 0, 0, 0);
      arg0->sub = 1;
      arg0->page = 1;
      arg0->state = 2;
      arg0->timer = 0x1C;
    }
    case 2:
      if (arg0->timer > 0)
      {
        arg0->timer--;
        break;
      }
      if (!(arg0->flags & 1))
        break;
      if (arg0->sub != 0)
        break;
      bits = SWV_U64_LO(arg0->unk44->f64);
      if (((u64) bits) & 0x200020)
      {
        SysRequestAdvSE(2, 0, 0);
        fn_800E918C((LdPotHelp *)arg0);
        break;
      }
      if ((bits & 0x40000000) && (((u64) bits) & 0x80000000))
        break;
      SysRequestAdvSE(9, 0, 0);
      bits = SWV_U64_LO(arg0->unk44->f64);
      if (bits & 0x40000000)
      {
        arg0->sub = 1;
        if (--arg0->page < 1)
          arg0->page = 7;
        fn_800E9134((LdPotHelp *)arg0, 1);
      }
      else if (((u64) bits) & 0x80000000)
      {
        arg0->sub = 1;
        if (++arg0->page > 7)
          arg0->page = 1;
        fn_800E9134((LdPotHelp *)arg0, 0);
      }
      break;
    case 3:
      arg0->timer = 0;
      arg0->state = 2;
      break;
    case 4:
      if (arg0->timer > 0)
        arg0->timer--;
      else
      {
        u32 flags = arg0->flags;
        arg0->state = 0;
        arg0->flags = flags | 0x08000000;
      }
      break;
  }

  switch (arg0->sub)
  {
    case 1:
      if (arg0->prev != 0)
      {
        arg0->prev->m800074F8();
        arg0->prev = 0;
      }
      arg0->prev = arg0->cur;
      snprintf(buf, 0x3F, (char *)lbl_803BB9F8.fmt, lbl_803BB9F8.name, arg0->page);
    load:
      p = (GnkTaskV *)(GnkTask_New(0x168));
      if (p)
        p = (GnkTaskV *)(GnuFile_ctor(p, (s32) arg0, (s32) lbl_803BB9F8.def, (s32) buf, 0, 0, 0));
      arg0->cur = p;
      if (p == 0)
      {
        GnkErrorf((char *)lbl_803BB9F8.nomem);
        break;
      }
      arg0->sub++;
      break;
    case 2:
      bits = arg0->cur->f4;
      if (bits & 0x40000000)
      {
        GnkErrorf((char *)lbl_803BB9F8.readerr);
        arg0->sub = 1;
        if (arg0->cur != 0)
        {
          arg0->cur->m800074F8();
          arg0->cur = 0;
        }
        goto load;
      }
      if (bits & 0x80000000)
        break;
      LdPotHelp_ShowPage((LdPotHelp *)arg0);
      AbkPlayer_SetCurrentMomlistId((s32) arg0->unk3C, 2, 1, 2);
      {
        s32 sub = arg0->sub;
        lbl_8056FEF8 = 5;
        arg0->sub = sub + 1;
      }
      break;
    case 3:
      if (lbl_8056FEF8 > 0)
        lbl_8056FEF8--;
      else
      {
        AbkPlayer_ChangeCurrentTexture((s32) arg0->unk3C, 2, 1, (s8) (arg0->page - 1));
        arg0->sub = 0;
      }
      break;
  }

  GnkEnvPush();
  GnkEnvSelectLast();
  if (arg0->unk3C != 0)
    AbkPlayer_Calc((s32) arg0->unk3C, (f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
  if (arg0->unk40 != 0)
    AbkPlayer_Calc((s32) arg0->unk40, (f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
  GnkEnvPop();
}

void LdPotHelp_Phase3Pre(LdPotHelp *arg0) {
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvPop();
    M2C_UNK GnkEnvSelectLast();
    M2C_UNK AbkPlayer_Draw(s32);
    M2C_UNK AbkPlayer_Update(s32);

    GnkEnvPush();
    GnkEnvSelectLast();
    if (arg0->f3C != 0) {
        AbkPlayer_Draw((s32)arg0->f3C);
        AbkPlayer_Update((s32)arg0->f3C);
    }
    if (((s32)arg0->f40) != 0) {
        AbkPlayer_Draw(((s32)arg0->f40));
        AbkPlayer_Update(((s32)arg0->f40));
    }
    GnkEnvPop();
}

void LdPotHelp_ShowPage(LdPotHelp *arg0) {
void *AbkNew(s32);
#ifdef TARGET_PC
void *AbkPlayer_ctor(void *, f32);
#else
void *AbkPlayer_ctor(f32);
#endif
M2C_UNK AbkPlayer_Start(void *,s32,s32,s32,s32,s32);
#ifdef TARGET_PC
M2C_UNK AbkPlayer_SetCurrentMomlistId(s32,s32,s32,s32);
#else
M2C_UNK AbkPlayer_SetCurrentMomlistId(void *,s32,s32,s32);
#endif
M2C_UNK AbkData_RebindResource(s32,s32,s32,s32);

s32 value;
Obj803F76B0_f38 *q =(Obj803F76B0_f38 *)(((void *)arg0->f38));
AbkPlayer *p =q->f44;
    Obj803F76B0_f50 *self;
    Obj803F76B0_f50 *obj;
if(!p || q->f48<=4) value=0;
else value=p->f10;
DelObj4 *owned=arg0->f40;
if(owned) { SWV_VDELETE(owned); arg0->f40=0; }
p=(AbkPlayer *)AbkNew(0xD0);
#ifdef TARGET_PC
if(p) p=(AbkPlayer *)AbkPlayer_ctor(p, 1.0f);
#else
if(p) p=(AbkPlayer *)AbkPlayer_ctor(1.0f);
#endif
arg0->f40=(DelObj4 *)p;
AbkPlayer_Start(p,value,0,0,0,0);
if(arg0->f4&1) AbkPlayer_SetCurrentMomlistId(PC_CAST(s32) arg0->f40,0,1,2);
    self = (Obj803F76B0_f50 *)arg0->f54;
AbkData_RebindResource(value,self->f48,100,0);
if(arg0->f50) {
p=(AbkPlayer *)(arg0->f40);
((VMotion *)p)->v03(1,1);
AbkPlayer_SetCurrentMomlistId(PC_CAST(s32) arg0->f40,1,1,2);
    obj = (Obj803F76B0_f50 *)arg0->f50;
AbkData_RebindResource(value,obj->f48,101,0);
}
arg0->f4|=1;
}

void fn_800E9134(LdPotHelp *arg0, s32 arg1) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

    AbkPlayer_SetCurrentMomlistId((s32)arg0->f3C, 4, arg1 != 0 ? 1 : 2, 2);
    arg0->f34 = 3;
    arg0->f48 = 9;
}

void fn_800E918C(LdPotHelp *arg0) {
    VObj4 *self;
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f3C, 1, 1, 1);
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f3C, 2, 1, 1);
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f3C, 2, 2, 1);
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f3C, 2, 3, 1);
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f3C, 3, 1, 1);
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f3C, 4, 1, 1);
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f3C, 4, 2, 1);
    AbkPlayer_SetCurrentMomlistId(((s32)arg0->f40), 0, 1, 1);
    self = (VObj4 *)arg0->f40;
    self->v06(1);
    arg0->f34 = 4;
    arg0->f48 = 0x1C;
}

void *LdPotHelp_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)LdPotHelp_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)LdPotHelp_Phase2Pre, (void *)IzTask_Phase2Post, (void *)LdPotHelp_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)LdPotHelp_Kill };

/* .rodata 803BB9F8-803BBA80 */
extern const Str803BB9F8 lbl_803BB9F8 = { "%s%02d.htx", "gzr_int_pass_page", "def+LONGDAY/POT", "[Ld][Pot][Help] Retry!! A memory is insufficient.", "[Ld][Pot][Help] Retry!! Read error." };

s32 lbl_8056FEF8 = 0;

} /* extern "C" */

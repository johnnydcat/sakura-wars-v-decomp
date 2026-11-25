/* Functions from 0x802127A8 to 0x80213264, a part of text_8021213C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MrsUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_AdvSound_SaveHsl_str T_AdvSound_SaveHsl_str;
typedef struct T_AdvSound_CmdWait_temp_r3 T_AdvSound_CmdWait_temp_r3;
#define T_AdvSound_SaveHsl_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_AdvSound_SaveHsl_str { T_AdvSound_SaveHsl_str_MEMBERS };
#define T_AdvSound_CmdWait_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_AdvSound_CmdWait_temp_r3 { T_AdvSound_CmdWait_temp_r3_MEMBERS };
typedef struct Str803C9674 {
    /* 0x000 */ char s0[0x1B]; /* "[ADV][SE]Force Stop No %d." */
    /* 0x01B */ char s1B[0xC]; /* "SE NUM FULL" */
    /* 0x027 */ char s27[0xE]; /* "SE Play Error" */
    /* 0x035 */ u8 pad35[0x7];
} Str803C9674;
extern const Str803C9674 lbl_803C9674;
void IzFree(void *,s32);
void *IzStringRep_Create(void *,const s8 *,s32,s32);
s32 strlen(const s8 *);
typedef struct Event12E34 Event12E34;
struct Event12E34 { s32 unk0,unk4; void *str; s32 unkC,unk10; };
Event12E34 *IzHslElement_AddChild(void *);
void IzHslElement_SetAttr(void *,s32,void *);
typedef struct PlainValue12E34 PlainValue12E34;
struct PlainValue12E34 { void *str; s32 value,flags; };

typedef struct Pair130A4 { s32 a,b; } Pair130A4;
typedef union Wide130A4 { u64 v; Pair130A4 p; } Wide130A4;
typedef struct Key8056F580 { const char *name; s32 unk4; } Key8056F580;


M2C_UNK GnkTask_Delete(void *);

/* This file's data (values from the DOL). Defined here, after AdvSequence_Phase2Pre, so its jump table comes first in .data
 * and the small strings land in .sdata2 between AdvSequence_Phase2Pre's float literals and AdvSound_Init's 1.0f. */
void *AdvSound_dtor(u8 *arg0, s32 arg1);
void AdvSound_Phase2Pre(AdvSound *arg0);
void AdvSound_SaveHsl(AdvSound *arg0, void *arg1, s8 *arg2);
void AdvSound_CmdLoadHsl(AdvSound *arg0);
void AdvSound_CmdLoadBank(AdvSound *arg0);
void AdvSound_CmdWait(AdvSound *arg0);

void IzTask_Phase1Post(void);
void IzTask_Phase2Post(void);
void IzTask_Phase3Pre(void);
void IzTask_Phase3Post(void);
void IzTask_Phase4Pre(void);
void IzTask_Phase4Post(void);
void IzTask_CanDelete(void);
void IzTask_Slot30(void);
void IzTask_Kill(void);
void MrsUnit_Phase1Pre(void);
void MrsUnit_PrintStatus(void);
#pragma readonly_strings on
Key8056F580 lbl_8056F580 = {"BankId", 0};
/* {id, name, pointer-to-member} table filled by the static initialiser at the end of the file; const so mwcc lets
 * the initialiser's epilogue restores pass its stores (a C++ table of PTMFs in the original). */
typedef struct { s32 a, b, c; } Ptmf_802131C4;
typedef struct { s32 id; s32 name; Ptmf_802131C4 fn; } Ent_802131C4;
__declspec(section ".data") SWV_DATA_CONST Ent_802131C4 AdvSound_CommandTable[4] = {
    { 3, (s32)"loadhsl" },
    { 0x100F1000, (s32)"loadbank" },
    { 0x100F1001, (s32)"wait" },
    { 0, (s32)"" },
};
M2C_UNK AdvSound_vtbl[16] = {
    0, 0, (s32)AdvSound_dtor, (s32)MrsUnit_Phase1Pre, (s32)IzTask_Phase1Post, (s32)AdvSound_Phase2Pre, (s32)IzTask_Phase2Post,
    (s32)IzTask_Phase3Pre, (s32)IzTask_Phase3Post, (s32)IzTask_Phase4Pre, (s32)IzTask_Phase4Post, (s32)IzTask_CanDelete, (s32)IzTask_Slot30,
    (s32)IzTask_Kill, (s32)AdvSound_SaveHsl, (s32)MrsUnit_PrintStatus,
};
static Ptmf_802131C4 AdvSound_CmdLoadHsl_pmf = { 0, -1, (s32)AdvSound_CmdLoadHsl };
static Ptmf_802131C4 AdvSound_CmdLoadBank_pmf = { 0, -1, (s32)AdvSound_CmdLoadBank };
static Ptmf_802131C4 AdvSound_CmdWait_pmf = { 0, -1, (s32)AdvSound_CmdWait };
/* string pool of the code below */
const Str803C9674 lbl_803C9674 = {
    "[ADV][SE]Force Stop No %d.",
    "SE NUM FULL",
    "SE Play Error"
};

void *AdvSound_ctor(u8 *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void AdvSound_Init(AdvSound *);
    s32 *GnkNew(s32);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);
    s32 *temp_r3;
    s32 off;
    s32 i;
    s32 zero; AdvSound *obj = (AdvSound *)arg0;

    MrsUnit_ctor(arg0, arg1, 0x100F);
    obj->f10 = AdvSound_vtbl;
    AdvSound_Init(obj);
    i = 0;
    off = 0;
    zero = 0;
    do {
        temp_r3 = GnkNew(4);
        if (temp_r3 != NULL) {
            *temp_r3 = zero;
        }
        i++;
        *(s32 **)(arg0 + off + 0x98) = temp_r3;
        off += 8;
    } while (i < 8);
    MrsUnit_AddCommandTable(arg0, (void *)AdvSound_CommandTable);
    return arg0;
}

void *AdvSound_dtor(u8 *arg0, s32 arg1) {
    void AdvSound_Release(AdvSound *);
    M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *);
    M2C_UNK GnkDelete(void *);
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    s32 off;
    s32 zero;
    void *p;
    s32 i; AdvSound *obj = (AdvSound *)arg0;

    if (arg0 != NULL) {
        obj->f10 = AdvSound_vtbl;
        AdvSound_Release(obj);
        i = 0;
        off = 0;
        zero = 0;
        do {
            p = *(void **)(arg0 + (u32)off + 0x98);
            if (p != NULL) {
                if (p != NULL) {
                    DetachSound__Q34nw4r3snd11SoundHandleFv(p);
                    GnkDelete(p);
                }
                *(s32 *)(arg0 + off + 0x98) = zero;
            }
            i++;
            off += 8;
        } while (i < 8);
        MrsUnit_dtor(arg0, 0);
        if (0 < arg1) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvSound_Init(AdvSound *arg0);
void AdvSound_Init(AdvSound *arg0) {
    arg0->fD4 = 0;
    arg0->fD8 = -1;
    arg0->fDC = -1;
    arg0->fE0 = 1.0f;
}

void AdvSound_Release(AdvSound *arg0);
void AdvSound_Release(AdvSound *arg0) {
    M2C_UNK GnkMsStopSound(s32 *);
    M2C_UNK GnkMsReleaseSoundHandle(s32 *);
    void AdvSound_StopAdxBgm(AdvSound *);
    s32 i;

    i = 0;
    while (i < arg0->fD4) {
        GnkMsStopSound(arg0->f94[i].f4);
        GnkMsReleaseSoundHandle(arg0->f94[i].f4);
        i++;
    }
    arg0->fD4 = 0;
    AdvSound_StopAdxBgm(arg0);
}

void AdvSound_Phase2Pre(AdvSound *arg0)
{
  s32 GnkIsDebugMode(void);
  s32 MrsPad_IsHold(u64);
  s32 GnkMsIsSoundFree(s32 *);
  M2C_UNK GnkMsStopSound(s32 *);
  void GnkTagPrintf(void *, const char *, ...);
  void IzMemCopy(void *, void *, s32);
  s32 GnkMsIsVoicePlaying(s32);
  s32 GnkMsIsVoicePlayEnd(s32);
  void GnkMsPauseVoice(s32, s32);
  void AdvSound_StopAdxBgm(AdvSound *);
  AdvSound *cursor;
  AdvSound_se *entry;
  s32 i;
  AdvSound *owner = arg0;
  s32 force;
  AdvSound_se saved;
  s32 last;

  force = (GnkIsDebugMode() != 0) && (owner->fD4 > 0) && (MrsPad_IsHold(0x440000ULL) != 0) && (MrsPad_IsHold(0x880000ULL) != 0);
  cursor = owner;
  entry = owner->f94;
  i = 0;
  while (i < owner->fD4)
  {
    if ((GnkMsIsSoundFree(cursor->f94[0].f4) != 0) || force)
    {
      GnkMsStopSound(cursor->f94[0].f4);
      if (force)
      {
        GnkTagPrintf(owner, lbl_803C9674.s0, cursor->f94[0].f0);
      }
      last = owner->fD4 - 1;
      if (i < last)
      {
        saved.f0 = cursor->f94[0].f0;
        saved.f4 = cursor->f94[0].f4;
        IzMemCopy(entry, &owner->f94[last], 8);
        last = owner->fD4 - 1;
        saved.f0 = saved.f0;
        owner->f94[last].f0 = saved.f0;
        owner->f94[last].f4 = saved.f4;
        owner->fD4--;
        continue;
      }
      owner->fD4 = last;
      break;
    }
    cursor = (AdvSound *)&cursor->f8; /* the next f94 record */
    entry++;
    i++;
  }

  if ((owner->fDC) != (-1))
  {
    if ((owner->f4) & 0x8000)
    {
      if (GnkMsIsVoicePlaying(owner->fDC) != 0)
      {
        GnkMsPauseVoice(owner->fDC, 0);
        owner->f4 &= ~0x8000;
      }
    }
    else
      if (GnkMsIsVoicePlayEnd(owner->fDC) != 0)
    {
      AdvSound_StopAdxBgm((AdvSound *)owner);
    }
  }
}

s32 AdvSound_PlaySe(AdvSound *arg0, s32 arg1) {
    M2C_UNK SysRequestAdvSE(s32, s32 *, s32);
    M2C_UNK GnkTagErrorf(void *, const char *, ...);
    s32 fn_80212E2C();
    extern const Str803C9674 lbl_803C9674;

    if (arg0->fD4 >= 8) {
        GnkTagErrorf(arg0, lbl_803C9674.s1B);
        return 0;
    }
    if (fn_80212E2C(arg0, arg1) != 0) {
        return 0;
    }
    arg0->f94[arg0->fD4].f0 = arg1;
    SysRequestAdvSE(arg1, arg0->f94[arg0->fD4].f4, 0);
    if (*arg0->f94[arg0->fD4].f4 == 0) {
        GnkTagErrorf(arg0, lbl_803C9674.s27);
        return 0;
    }
    arg0->fD4 += 1;
    return arg0->f94[arg0->fD4].f0;
}

void AdvSound_StopSe(AdvSound *obj, s32 arg1) {
    M2C_UNK GnkMsStopSound(s32 *);
    void IzMemCopy(void *, void *, s32);
    AdvSound *cursor;
    AdvSound_se *entry;
    s32 i;
    AdvSound_se saved;

    entry = obj->f94;
    cursor = obj;
    i = 0;
    while (i < obj->fD4) {
        if (arg1 == cursor->f94[0].f0 || arg1 < 0) {
            GnkMsStopSound(cursor->f94[0].f4);
            if (i < obj->fD4 - 1) {
                saved.f0 = cursor->f94[0].f0;
                saved.f4 = cursor->f94[0].f4;
                IzMemCopy(entry, &obj->f94[obj->fD4 - 1], 8);
                {
                    s32 last = obj->fD4 - 1;
                    obj->f94[last].f0 = saved.f0;
                    obj->f94[last].f4 = saved.f4;
                }
                obj->fD4--;
                continue;
            }
            obj->fD4--;
        }
        cursor = (AdvSound *)&cursor->f8; /* the next f94 record */
        entry++;
        i++;
    }
}

s32 AdvSound_IsSePlaying(AdvSound *arg0, s32 arg1) {
    s32 GnkMsIsSoundFree(s32 *);
    s32 i;

    for (i = 0; i < arg0->fD4; i++) {
        if (arg1 == arg0->f94[i].f0) {
            return GnkMsIsSoundFree(arg0->f94[i].f4) == 0;
        }
    }
    return 0;
}

s32 AdvSound_PlayAdxBgm(AdvSound *arg0, s32 arg1, s32 arg2) {
    void AdvSound_StopAdxBgm(AdvSound *);
    s32 GnkMsPlayVoiceById(s32, s32, s32);
    M2C_UNK GnkMsSetVoiceVolume(s32, f32);
    s32 id;

    AdvSound_StopAdxBgm(arg0);
    id = GnkMsPlayVoiceById(arg1, 1, arg2);
    arg0->fDC = id;
    if (id != -1) {
        GnkMsSetVoiceVolume(id, arg0->fE0);
        arg0->f4 |= 0x8000;
    }
    return arg0->fDC;
}

void AdvSound_StopAdxBgm(AdvSound *arg0);
void AdvSound_StopAdxBgm(AdvSound *arg0) {
    M2C_UNK GnkMsStopVoice(s32);
    s32 temp_r0;

    temp_r0 = arg0->fDC;
    if (temp_r0 != -1) {
        GnkMsStopVoice(temp_r0);
        arg0->fDC = -1;
    }
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF7FFF);
}

void AdvSound_SetBgmVolume(AdvSound *arg0, f32 arg1) {
    M2C_UNK GnkMsSetVoiceVolume(s32, f32);

    arg0->fE0 = arg1;
    if (arg0->fDC != -1) {
        GnkMsSetVoiceVolume(arg0->fDC, (f32)(f64)arg1);
    }
}

s32 fn_80212E2C(void);
s32 fn_80212E2C(void) {
    return 0;
}

void AdvSound_SaveHsl(AdvSound *arg0,void *arg1,s8 *arg2) {
Event12E34 *p;
Event12E34 *q;
T_AdvSound_SaveHsl_str *str;
s32 len,v;
AdvSound *cursor;
s32 i;
p=IzHslElement_AddChild(arg1);
p->unk4=1; p->unk10=2;
str=p->str;
if(str && --str->f8==0) IzFree(str,0);
if(arg2 && *arg2) {
len=strlen(arg2);
if(!arg2 || len<=0) str=0;
else str=IzStringRep_Create(&p->str,arg2,len,0);
p->str=str;
} else p->str=0;
{
PlainValue12E34 temp;
temp.value=arg0->fD8;
temp.str=0; temp.flags=0;
IzHslElement_SetAttr(p,(s32)lbl_8056F580.name,&temp);
if((u32)&temp != 0) {
str=temp.str;
if(str && --str->f8==0) IzFree(str,0);
}
}
cursor=arg0;
for(i=0;i<arg0->fD4;cursor = (AdvSound *)&cursor->f8 /* the next f94 record */,i++) {
v=cursor->f94[0].f0;
q=IzHslElement_AddChild(p);
q->unk4=0; q->unk10=0; q->unkC=v;
str=q->str;
if(str && --str->f8==0) IzFree(str,0);
q->str=0;
}
}

void AdvSound_CmdLoadBank(AdvSound *arg0) {
    s32 SysSoundIsReady();
    M2C_UNK SysRequestSeBank(s32);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;
    s32 temp_r0;

    temp_r0 = arg0->f58;
    switch (temp_r0) {                              /* irregular */
    case 0:
        SysRequestSeBank(arg0->f38);
        arg0->f58 = (s32) (arg0->f58 + 1);
        /* fallthrough */
    case 1:
        if (SysSoundIsReady() != 0) {
            arg0->fD8 = (s32) arg0->f38;
            sp8 = 0;
            MrsUnit_SetResult(arg0, &sp8);
        }
        return;
    }
}

void AdvSound_CmdWait(AdvSound *arg0) {
    s32 AdvSound_IsSePlaying();
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    void *ScrSystem_Get(void);
    void *ScrSystem_FindProcess(void *, s32);
    s32 sp8;
    T_AdvSound_CmdWait_temp_r3 *temp_r3;

    if (AdvSound_IsSePlaying(arg0, arg0->f38) == 0) {
        if (arg0->f34 >= 2) {
            temp_r3 = ScrSystem_FindProcess(ScrSystem_Get(), arg0->f3C);
            if (temp_r3 != NULL) {
                temp_r3->f1C = temp_r3->f1C - 1;
            }
        }
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
    }
}

void AdvSound_CmdLoadHsl(AdvSound *arg0) {
u64 IzHslNode_GetAttr(Pair130A4 *, s32);
u64 IzHslNode_GetChild(Pair130A4 *, s32);
u64 IzHslNode_GetValue(Pair130A4 *);
u64 IzHslNode_GetNext(Pair130A4 *);
s32 IzHslNode_GetKind(Pair130A4 *);
void MrsUnit_InsertCommand1(void *, s32, s32 *);
M2C_UNK MrsUnit_SetResult(void *, s32 *);

Pair130A4 base, value;
Wide130A4 a,b,c,d;
s32 out,zero;
Pair130A4 *src=((Pair130A4 *)arg0->f38);
base.a=src->a; base.b=src->b;
switch(arg0->f58){
case 0:
AdvSound_Release(arg0);
a.v=IzHslNode_GetAttr(&base,(s32)lbl_8056F580.name);
if(a.p.b>=0) {out=a.p.b; MrsUnit_InsertCommand1(arg0,0x100F1000,&out); arg0->f58++; break;}
arg0->f58++;
case 1:
b.v=IzHslNode_GetChild(&base,0); value=b.p;
while(IzHslNode_GetKind(&value)!=0xC0){
c.v=IzHslNode_GetValue(&value); ((s32 (*)(void *,s32,s32))AdvSound_PlaySe)(arg0,c.p.b,0);
d.v=IzHslNode_GetNext(&value);value=d.p;
}
zero=0;MrsUnit_SetResult(arg0,&zero);break;
}
}

/* ---- the file's static initialiser (was auto/text_802131C4.c) ---- */
extern const Ptmf_802131C4 lbl_803C9750;

void AdvSound_SInit(void) {
    Ent_802131C4 *t = (Ent_802131C4 *)AdvSound_CommandTable;
    t[0].fn = AdvSound_CmdLoadHsl_pmf;
    t[1].fn = AdvSound_CmdLoadBank_pmf;
    t[2].fn = AdvSound_CmdWait_pmf;
    t[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3194)(void) = AdvSound_SInit;

/* Functions from 0x800B49B4 to 0x800B6370, a part of text_800B49B4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
typedef struct Str803B9430 { char s0[0x18]; char s18[0x20]; char s38[0x1A]; char s52[0x1C]; char s6E[0x7]; char s75[0xB]; } Str803B9430; /* lbl_803B9430: string pool, one object */
/* structs of this unit (struct conversion, hgen) */
/* T800B5078_var_r30: object behind GnuPartsAction_Release:next, GnuPartsAction_UpdateTargets:var_r30, GnuPartsAction_UpdateTargets:var_r31, GnuPartsAction_AddKeyFrame:temp_r31 (inferred from its accesses, s51) */
typedef struct T800B5078_var_r30 {
    struct TransformB527C *f0;
    u32 f4;
    struct T800B5078_var_r30 *f8;
    u8 pC[0xC];
    s32 f18;
    s32 f1C;
    s32 f20;
    void *f24;
} T800B5078_var_r30;
/* T800B5738_item: object behind GnuPartsAction_SaveHsl:item (inferred from its accesses, s51) */
typedef struct T800B5738_item {
    u8 p0[0x4];
    f32 f4;
    struct T800B4AC8_a_elem *f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    void *f24;
} T800B5738_item;
/* TAppendIntB5738_parent: object behind AppendFloatB5738:parent, AppendIntB5738:parent, GnuPartsAction_SaveHsl:entry, GnuPartsAction_SaveHsl:group (+1 more) (inferred from its accesses, s51) */
typedef struct TAppendIntB5738_parent { u8 p0[0x4]; s32 f4; struct T_GnuPartsAction_SaveHsl_str *f8; union { s32 fC; f32 fC_1; }; s32 f10; } TAppendIntB5738_parent;
/* T_GnuKeyFrame_AddKey_arg0: first parameter of GnuKeyFrame_AddKey */
#define T_GnuKeyFrame_AddKey_arg0_MEMBERS \
    u8 p0[0x8]; \
    struct T800B4AC8_a_elem *f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4]; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    void *f24;
typedef struct T_GnuKeyFrame_AddKey_arg0 { T_GnuKeyFrame_AddKey_arg0_MEMBERS } T_GnuKeyFrame_AddKey_arg0;
/* GnuPartsAction: vtable GnuPartsAction_vtbl (auto/text_800B49B4.c); ctor/dtor GnuPartsAction_ctor, GnuPartsAction_dtor; alloc size 0x54; base GnkTask */
typedef struct GnuPartsAction {
    s32 f0;
    union { u32 f4; f32 f4_1; volatile u32 f4_2; };
    struct T800B4AC8_a_elem *f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    T800B5078_var_r30 *f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    s32 f4C;
    s32 f50;
} GnuPartsAction;
/* GnuKeyFrame: vtable GnuKeyFrame_vtbl (auto/text_800B49B4.c); ctor/dtor GnuKeyFrame_dtor */
#define GnuKeyFrame_MEMBERS \
    void *f0; \
    u8 p4[0x4]; \
    s32 f8; \
    u8 pC[0x18]; \
    T800B5078_var_r30 *f24;
typedef struct GnuKeyFrame { GnuKeyFrame_MEMBERS } GnuKeyFrame;
/* pointee structs (pointer analysis, s58) */
typedef struct T_GnuPartsAction_AddTarget_temp_r3 T_GnuPartsAction_AddTarget_temp_r3;
typedef struct T_GnuPartsAction_FindAction_var_r3 T_GnuPartsAction_FindAction_var_r3;
typedef struct T_GnuPartsAction_AddTarget_temp_r3_f0 T_GnuPartsAction_AddTarget_temp_r3_f0;
typedef struct T_GnuPartsAction_SaveHsl_str T_GnuPartsAction_SaveHsl_str;
#define T_GnuPartsAction_AddTarget_temp_r3_MEMBERS \
    struct T_GnuPartsAction_AddTarget_temp_r3_f0 *f0; \
    s32 f4; \
    struct T_GnuPartsAction_AddTarget_temp_r3 *f8;
struct T_GnuPartsAction_AddTarget_temp_r3 { T_GnuPartsAction_AddTarget_temp_r3_MEMBERS };
#define T_GnuPartsAction_FindAction_var_r3_MEMBERS \
    u8 p0[0x20]; \
    u32 f20; \
    struct T_GnuPartsAction_FindAction_var_r3 *f24;
struct T_GnuPartsAction_FindAction_var_r3 { T_GnuPartsAction_FindAction_var_r3_MEMBERS };
#define T_GnuPartsAction_AddTarget_temp_r3_f0_MEMBERS \
    u8 p0[0x108]; \
    s32 f108;
struct T_GnuPartsAction_AddTarget_temp_r3_f0 { T_GnuPartsAction_AddTarget_temp_r3_f0_MEMBERS };
#define T_GnuPartsAction_SaveHsl_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_GnuPartsAction_SaveHsl_str { T_GnuPartsAction_SaveHsl_str_MEMBERS };
extern const Str803B9430 lbl_803B9430;
extern void *GnuPartsAction_vtbl[];
extern void *GnuKeyFrame_vtbl[];
typedef const void *Arg800B4E48T;

void *IzHslElement_AddChild();
void *IzStringRep_Create();
void IzFree();
s32 strlen();
static inline void ReleaseValueB5738(TAppendIntB5738_parent *node) {
T_GnuPartsAction_SaveHsl_str *p=node->f8;
if(p && --p->f8==0) IzFree(p,0);
}
static inline void AppendIntB5738(TAppendIntB5738_parent *parent,s32 value) {
TAppendIntB5738_parent *node=IzHslElement_AddChild(parent);
node->f4=0; node->f10=0; node->fC=value;
ReleaseValueB5738(node); node->f8=0;
}
static inline void AppendFloatB5738(TAppendIntB5738_parent *parent,f32 value) {
TAppendIntB5738_parent *node=IzHslElement_AddChild(parent);
node->f4=0; node->f10=1; node->fC_1=value;
ReleaseValueB5738(node); node->f8=0;
}

typedef struct TransformB527C { u8 pad0[0x74]; u32 colors[4]; u8 pad84[0x18]; f32 position[4]; f32 offset[4]; f32 scale[4]; s32 rotation[3]; u8 padD8[0x18]; u32 flags; } TransformB527C;

M2C_UNK GnkErrorf(char *, ...);

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef union ScriptValue { u64 value; u32 words[2]; struct { u32 tag; f32 f; } num; } ScriptValue;

/* T_lbl_8043B210: the frame timer (same layout as auto/text_80205688.cpp's T_lbl_8043B210): f0 frame count, f44 seconds per frame */
extern T_lbl_8043B210 gGnkSequenceParam;

M2C_UNK GnkDelete(void *);

M2C_UNK GnkDeleteArray(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

M2C_UNK IzMemCopy(s32,s32,s32);

void *GnuKeyFrame_ctor(struct { void *vt; f32 unk4; s32 unk8; s32 unkC; s32 unk10; } *arg0) {

    arg0->unk4 = 0.0f;
    arg0->vt = GnuKeyFrame_vtbl;
    arg0->unk10 = 0;
    arg0->unkC = 0;
    arg0->unk8 = 0;
    return arg0;
}

void * GnuKeyFrame_dtor(GnuKeyFrame *arg0, s32 arg1);
void *GnuKeyFrame_dtor(GnuKeyFrame *arg0, s32 arg1) {

    M2C_UNK GnkDeleteArray(s32);
    M2C_UNK GnkDelete(void *);
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = arg0->f8;
        arg0->f0 = GnuKeyFrame_vtbl;
        if (temp_r0 != 0) {
            GnkDeleteArray(temp_r0);
            arg0->f8 = 0;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void GnuKeyFrame_Init(struct { u8 pad[4]; f32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } *arg0, s32 arg1, s32 arg2, f32 farg0) {
    s32 GnkNewArray(s32);
    M2C_UNK GnkDeleteArray(s32);

    arg0->unk10 = 0;
    arg0->unk4 = farg0;
    arg0->unk14 = arg1;
    arg0->unkC = arg2;
    if (arg0->unk8 != 0) {
        GnkDeleteArray(arg0->unk8);
        arg0->unk8 = 0;
    }
    if (arg0->unkC > 0) {
        arg0->unk8 = GnkNewArray(arg0->unkC * 0x14);
    }
}

s32 GnuKeyFrame_AddKey(T_GnuKeyFrame_AddKey_arg0 *arg0, f32 start, f32 end, f32 a, f32 b, f32 blend);
typedef struct T800B4AC8_a_elem {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
} T800B4AC8_a_elem;
s32 GnuKeyFrame_AddKey(T_GnuKeyFrame_AddKey_arg0 *arg0, f32 start, f32 end, f32 a, f32 b, f32 blend) {
    s32 GnkNewArray(s32);
    M2C_UNK GnkDeleteArray(s32);
    M2C_UNK IzMemCopy(s32,s32,s32);
    M2C_UNK GnkErrorf(char*,...);

    s32 buffer;
    s32 count;
    if(arg0->f10>=arg0->fC) {
        buffer=GnkNewArray((arg0->fC+8)*20);
        IzMemCopy(buffer,(s32)arg0->f8,arg0->fC*20);
        if((s32)arg0->f8) {
            GnkDeleteArray((s32)arg0->f8);
            arg0->f8 = (T800B4AC8_a_elem *)0;
        }
        arg0->f8 = (T800B4AC8_a_elem *)buffer;
        arg0->fC+=8;
    }
    if(start==end) return 0;
    if(start>end) { GnkErrorf((char *)lbl_803B9430.s0); return 0; }
    count=arg0->f10;
    if(count>0 && arg0->f8[(u32)(count-1)].f10>start) {
        GnkErrorf((char *)lbl_803B9430.s0); return 0;
    }
    if(blend<0.0f) blend=0.0f;
    if(blend>1.0f) blend=1.0f;
    arg0->f8[count].f0=a;
    arg0->f8[arg0->f10].f4=a*(1.0f-blend)+b*blend;
    arg0->f8[arg0->f10].f8=b;
    arg0->f8[arg0->f10].fC=start;
    arg0->f8[arg0->f10].f10=end;
    arg0->f10++;
    return 1;
}

#pragma global_optimizer off

f32 GnuKeyFrame_GetFrame(GnuPartsAction *arg0, f32 t) {
M2C_UNK GnkErrorf(char *,...);
f32 GnuKeyFrame_Bezier(GnuPartsAction *,T800B4AC8_a_elem *,f32);

T800B4AC8_a_elem *base;
s32 off;
T800B4AC8_a_elem *p;
s32 count,i,n;
f32 d,duration,end,start;
count=(s32)arg0->f10;
if(count==0) {GnkErrorf((char *)lbl_803B9430.s18); return 0.0f;}
if(t<0.0f) t=0.0f;
duration=arg0->f4_1;
if(t>duration) {
if(arg0->f14) {d=t-duration;t=d-duration*(s32)(d/duration);}
else t=duration;
}
n=(s32)arg0->f10;
for(i=0,off=0;n>0;--n) {
base=arg0->f8;
p=(T800B4AC8_a_elem *)((u8*)base+off);
start=p->fC;
if(t==start) return base[i].f0;
end=p->f10;
if(t==end) return base[i].f8;
if(t>start && t<end) {
base+=i;
return GnuKeyFrame_Bezier(arg0,base,(t-base->fC)/(base->f10-base->fC));
}
if(t<p->fC) {
if(i>0) return ((T800B4AC8_a_elem *)((u8*)arg0->f8+(i-1)*20))->f8;
return (arg0->f8)->f0;
}
off+=20; ++i;
}
return ((T800B4AC8_a_elem *)((u8*)arg0->f8+(count-1)*20))->f8;
}
#pragma global_optimizer reset
f32 GnuKeyFrame_Bezier(GnuPartsAction *arg0, T800B4AC8_a_elem *arg1, f32 farg0);
f32 GnuKeyFrame_Bezier(GnuPartsAction *arg0, T800B4AC8_a_elem *arg1, f32 farg0) {
    f32 temp_f4;
    f32 temp_f1;

    temp_f4 = 1.0f - farg0;
    return (farg0 * (arg1->f8 * farg0)) + ((temp_f4 * (arg1->f0 * temp_f4)) + (temp_f4 * ((2.0f * arg1->f4) * (temp_f1 = farg0))));
}

void *GnuPartsAction_ctor(GnuPartsAction *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void GnuPartsAction_Clear(GnuPartsAction *);

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuPartsAction_vtbl;
    GnuPartsAction_Clear(arg0);
    arg0->f0 = 0x54434147;
    return arg0;
}

void *GnuPartsAction_dtor(GnuPartsAction *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void GnuPartsAction_Release();

    if (arg0 != NULL) {
        arg0->f10 = GnuPartsAction_vtbl;
        GnuPartsAction_Release(arg0, GnuPartsAction_vtbl);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnuPartsAction_Clear(GnuPartsAction *arg0);
void GnuPartsAction_Clear(GnuPartsAction *arg0) {

    arg0->f34 = (void *)0;
    arg0->f38 = (T800B5078_var_r30 *)0;
    arg0->f3C = 0.0f;
    arg0->f40 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f48 = 1.0f;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f4 = arg0->f4 & 0xFFFF0000;
}

void GnuPartsAction_Release(GnuPartsAction *arg0);
void GnuPartsAction_Release(GnuPartsAction *arg0) {
    GnuKeyFrame *e;

    while ((e = arg0->f34) != NULL) {
        void *next = e->f24;

        if (e != NULL) {
            GnuKeyFrame_dtor(e, -1);
            GnkDelete(e);
        }
        arg0->f34 = next;
    }
    while (arg0->f38 != NULL) {
        void *next = arg0->f38->f8;

        GnkDelete(arg0->f38);
        arg0->f38 = (T800B5078_var_r30 *)next;
    }
}

void GnuPartsAction_AddTarget(GnuPartsAction *arg0, T_GnuPartsAction_AddTarget_temp_r3_f0 *arg1) {
    void *GnkNew(M2C_UNK);
    T_GnuPartsAction_AddTarget_temp_r3 *temp_r3;

    temp_r3 = GnkNew(0xC);
    temp_r3->f0 = arg1;
    temp_r3->f4 = (s32) arg1->f108;
    temp_r3->f8 = (void *) arg0->f38;
    arg0->f38 = (T800B5078_var_r30 *)temp_r3;
}

void GnuPartsAction_Start(GnuPartsAction *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2) {
    arg0->f40 = farg0;
    arg0->f4 = (s32) ((s32)arg0->f4 | 0x8000);
    arg0->f3C = farg0;
    arg0->f44 = farg1;
    arg0->f48 = farg2;
    arg0->f4C = arg1;
}

void GnuPartsAction_UpdateTargets(GnuPartsAction *arg0) {
    M2C_UNK GnkDelete(void *);
    void GnuPartsAction_ApplyKeys(GnuPartsAction *, TransformB527C *);
    void *GnuPartsManager_FindParts(void *, u32);
    s32 GnuPartsManager_Get(void);
    T800B5078_var_r30 *var_r31;
    T800B5078_var_r30 *var_r30;

    var_r30 = NULL;
    var_r31 = arg0->f38;
    while (var_r31 != NULL) {
        if (GnuPartsManager_FindParts((void *)GnuPartsManager_Get(), var_r31->f4) == NULL) {
            if (var_r30 == NULL) {
                arg0->f38 = var_r31->f8;
                GnkDelete(var_r31);
                var_r31 = arg0->f38;
            } else {
                var_r30->f8 = var_r31->f8;
                GnkDelete(var_r31);
                var_r31 = var_r30->f8;
            }
        } else {
            GnuPartsAction_ApplyKeys(arg0, var_r31->f0);
            var_r30 = var_r31;
            var_r31 = var_r31->f8;
        }
    }
}

void GnuPartsAction_ApplyKeys(GnuPartsAction *arg0, TransformB527C *arg1);
void GnuPartsAction_ApplyKeys(GnuPartsAction *arg0, TransformB527C *arg1) {
    f32 GnuKeyFrame_GetFrame(GnuPartsAction *, f32);
    void GnuPartsAction_ApplyKey(GnuPartsAction *, TransformB527C *, u32, u32, f32);
    GnuPartsAction *node;

    if (arg1 != 0) {
        for (node = arg0->f34; node != NULL; node = node->f24) {
            f32 value = GnuKeyFrame_GetFrame(node, arg0->f3C);
            GnuPartsAction_ApplyKey(arg0, arg1, (s32)node->f18, node->f1C, value);
        }
    }
}

s32 GnuPartsAction_AddKeyFrame(GnuPartsAction *arg0, s32 arg1, s32 arg2) {
    void *GnkNew(s32);
    T800B5078_var_r30 *temp_r31;
    s32 temp_r0;

    temp_r31 = (T800B5078_var_r30 *)GnkNew(0x28);
    if (temp_r31 != NULL) {
        GnuKeyFrame_ctor((void *)temp_r31);
    }
    temp_r31->f18 = arg1;
    temp_r31->f1C = arg2;
    temp_r0 = arg0->f50 + 1;
    arg0->f50 = temp_r0;
    temp_r31->f20 = temp_r0;
    temp_r31->f24 = arg0->f34;
    arg0->f34 = temp_r31;
    return temp_r31->f20;
}

void *GnuPartsAction_FindAction(GnuPartsAction *arg0, u32 arg1) {
    M2C_UNK GnkErrorf(char *, ...);

    T_GnuPartsAction_FindAction_var_r3 *node;

    for (node = arg0->f34; node != NULL; node = node->f24) {
        if (node->f20 == arg1) {
            return node;
        }
    }
    GnkErrorf((char *)lbl_803B9430.s38);
    return NULL;
}

void GnuPartsAction_ApplyKey(GnuPartsAction *arg0, TransformB527C *obj, u32 arg2, u32 arg3, f32 farg0);
void GnuPartsAction_ApplyKey(GnuPartsAction *arg0, TransformB527C *obj, u32 arg2, u32 arg3, f32 farg0)
{

  u32 temp_r0;
  temp_r0 = arg2 - 4;
  switch (arg2)
  {
    case 0:
      switch (arg3)
    {
      case 0:
      obj->position[0] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 1:
      obj->position[1] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 2:
      obj->position[2] = farg0;
        obj->flags |= 0x80000000;
        return;

    }

      break;

    case 1:
    {
      s32 rot = (s32) ((65536.0f * farg0) / 360.0f);
      switch (arg3)
      {
        case 0:
        obj->rotation[0] = rot;
          obj->flags |= 0x80000000;
          return;

        case 1:
        obj->rotation[1] = rot;
          obj->flags |= 0x80000000;
          return;

        case 2:
        obj->rotation[2] = rot;
          obj->flags |= 0x80000000;
          return;

      }

      break;
    }

    case 2:
      switch (arg3)
    {
      case 0:
      obj->scale[0] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 1:
      obj->scale[1] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 2:
      obj->scale[2] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 3:
      obj->scale[0] = farg0;
        obj->flags |= 0x80000000;
        obj->scale[1] = farg0;
        return;

    }

      break;

    case 3:
      switch (arg3)
    {
      case 0:
      obj->offset[0] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 1:
      obj->offset[1] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 2:
      obj->offset[2] = farg0;
        obj->flags |= 0x80000000;
        return;

    }

      break;

    case 4:
    case 5:
    case 6:
    case 7:
    {
      s32 v = (s32) farg0;
      switch (arg3)
      {
        case 0: obj->colors[temp_r0] = (obj->colors[temp_r0] & 0xFFFFFF) | (v << 24); return;
        case 1: obj->colors[temp_r0] = (obj->colors[temp_r0] & 0xFFFFFF00) | (v & 0xFF); return;
        case 2: obj->colors[temp_r0] = (obj->colors[temp_r0] & 0xFFFF00FF) | ((v << 8) & 0xFF00); return;
        case 3: obj->colors[temp_r0] = (obj->colors[temp_r0] & 0xFF00FFFF) | ((v << 16) & 0xFF0000); return;
      }
      break;
    }
    case 8:
    {
      s32 v = (s32) farg0;
      switch (arg3)
      {
        case 0:
          obj->colors[0] = (obj->colors[0] & 0xFFFFFF) | (v << 24);
          obj->colors[1] = (obj->colors[1] & 0xFFFFFF) | (v << 24);
          obj->colors[2] = (obj->colors[2] & 0xFFFFFF) | (v << 24);
          obj->colors[3] = (obj->colors[3] & 0xFFFFFF) | (v << 24);
          return;
        case 1:
          obj->colors[0] = (obj->colors[0] & 0xFFFFFF00) | (v & 0xFF);
          obj->colors[1] = (obj->colors[1] & 0xFFFFFF00) | (v & 0xFF);
          obj->colors[2] = (obj->colors[2] & 0xFFFFFF00) | (v & 0xFF);
          obj->colors[3] = (obj->colors[3] & 0xFFFFFF00) | (v & 0xFF);
          return;
        case 2:
          obj->colors[0] = (obj->colors[0] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
          obj->colors[1] = (obj->colors[1] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
          obj->colors[2] = (obj->colors[2] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
          obj->colors[3] = (obj->colors[3] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
          return;
        case 3:
          obj->colors[0] = (obj->colors[0] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
          obj->colors[1] = (obj->colors[1] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
          obj->colors[2] = (obj->colors[2] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
          obj->colors[3] = (obj->colors[3] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
          return;
      }
      break;
    }
  }

  GnkErrorf((char *)lbl_803B9430.s52);
}
#pragma push
#pragma optimization_level 2

void GnuPartsAction_Phase1Pre(GnuPartsAction *arg0) {
    void GnuPartsAction_UpdateTargets(GnuPartsAction *);
    f32 max;
    f32 prior;
    f32 speed;
    f32 coef;
    f32 converted;
    f32 cur;

    if (arg0->f4 & 0x8000) {
        converted = (f32)gGnkSequenceParam.f0;
        coef = gGnkSequenceParam.f44;
        speed = arg0->f48;
        prior = arg0->f3C;
        coef = converted * coef;
        cur = speed * coef + prior;
        arg0->f3C = cur;
        max = arg0->f44;
        if (max >= 0.0f && cur >= max) {
            if (arg0->f4C != 0) {
                while (arg0->f3C >= arg0->f44) {
                    arg0->f3C = arg0->f3C - (arg0->f44 - arg0->f40);
                }
            } else {
                arg0->f3C = max;
                arg0->f4_2 &= ~0x8000;
            }
        }
        GnuPartsAction_UpdateTargets(arg0);
    }
}
#pragma pop

#pragma opt_common_subs off

void GnuPartsAction_SaveHsl(GnuPartsAction *arg0, void *arg1, const char *arg2) {

    TAppendIntB5738_parent *group; T800B5738_item *item; TAppendIntB5738_parent *node;
    struct {const char *p;} actionName,keyName;
    s32 i;

    group=IzHslElement_AddChild(arg1);
group->f4=1; group->f10=2;
ReleaseValueB5738(group);
{void *str; s32 len; const char *name=arg2; if(name && *name) {len=strlen((s32)name); if(!name || len<=0)str=0; else str=IzStringRep_Create((u8*)&group->f8,(char*)name,len,0); group->f8=str;} else group->f8=0;}
    AppendFloatB5738(group, arg0->f3C);
    AppendFloatB5738(group, arg0->f40);
    AppendFloatB5738(group, arg0->f44);
    AppendFloatB5738(group, arg0->f48);
    AppendIntB5738(group, arg0->f4C);
    AppendIntB5738(group, arg0->f50);
    {u16 value=(u16)arg0->f4; TAppendIntB5738_parent *entry =IzHslElement_AddChild(group);
entry->f4=0; entry->f10=0; entry->fC=value; ReleaseValueB5738(entry); entry->f8=0;}
    item=arg0->f34;
    if(item) {
        actionName.p=lbl_803B9430.s6E;
        for(;item;item=item->f24) {
            node=IzHslElement_AddChild(group);
node->f4=1; node->f10=2;
ReleaseValueB5738(node);
{void *str; s32 len; const char *name=actionName.p; if(name && *name) {len=strlen((s32)name); if(!name || len<=0)str=0; else str=IzStringRep_Create((u8*)&node->f8,(char*)name,len,0); node->f8=str;} else node->f8=0;}
            AppendIntB5738(node, item->f18);
            AppendIntB5738(node, item->f1C);
            AppendIntB5738(node, item->f20);
            AppendFloatB5738(node, item->f4);
            AppendIntB5738(node, item->f14);
            AppendIntB5738(node, item->fC);
            i=0;
            if(item->f10>0) {
                keyName.p=lbl_803B9430.s75;
                for(;i<item->f10;i++) {
                    TAppendIntB5738_parent *child=IzHslElement_AddChild(node);
child->f4=1; child->f10=2;
ReleaseValueB5738(child);
{void *str; s32 len; const char *name=keyName.p; if(name && *name) {len=strlen((s32)name); if(!name || len<=0)str=0; else str=IzStringRep_Create((u8*)&child->f8,(char*)name,len,0); child->f8=str;} else child->f8=0;}
                    AppendFloatB5738(child, item->f8[i].f0);
                    AppendFloatB5738(child, item->f8[i].f4);
                    AppendFloatB5738(child, item->f8[i].f8);
                    AppendFloatB5738(child, item->f8[i].fC);
                    AppendFloatB5738(child, item->f8[i].f10);
                }
            }
        }
    }
}

void GnuPartsAction_LoadHsl(GnuPartsAction *arg0,void *arg1) {
u64 IzHslNode_GetValue(void*);
u64 IzHslNode_GetChild(void*,s32);
u64 IzHslNode_GetChildNamed(void*,s32,s32);
u64 IzHslNode_GetNext(void*);
s32 IzHslNode_GetKind(void*);
void *GnkNew(s32);

ScriptValue outer,inner,element;
ScriptValue t0,t1,t2,t3,t4,t5,t6,t7,t8,t9,t10,t11,t12,t13,t14,t15,t16,t17,t18,t19,t20,t21,t22,t23,t24,t25,t26,t27,t28,t29,t30,t31,t32,t33,t34,t35,t36,t37,t38,t39;
T_GnuKeyFrame_AddKey_arg0 *node;
f32 a,b,c,d,e;
GnuPartsAction_Release(arg0);
GnuPartsAction_Clear(arg0);
t0.value=IzHslNode_GetChild(arg1,0);
outer.words[0]=t0.words[0];outer.words[1]=t0.words[1];
t1.value=IzHslNode_GetValue(&outer);
arg0->f3C=t1.num.f;
t2.value=IzHslNode_GetNext(&outer);
outer.words[0]=t2.words[0];outer.words[1]=t2.words[1];
t3.value=IzHslNode_GetValue(&outer);
arg0->f40=t3.num.f;
t4.value=IzHslNode_GetNext(&outer);
outer.words[0]=t4.words[0];outer.words[1]=t4.words[1];
t5.value=IzHslNode_GetValue(&outer);
arg0->f44=t5.num.f;
t6.value=IzHslNode_GetNext(&outer);
outer.words[0]=t6.words[0];outer.words[1]=t6.words[1];
t7.value=IzHslNode_GetValue(&outer);
arg0->f48=t7.num.f;
t8.value=IzHslNode_GetNext(&outer);
outer.words[0]=t8.words[0];outer.words[1]=t8.words[1];
t9.value=IzHslNode_GetValue(&outer);
arg0->f4C=t9.words[1];
t10.value=IzHslNode_GetNext(&outer);
outer.words[0]=t10.words[0];outer.words[1]=t10.words[1];
t11.value=IzHslNode_GetValue(&outer);
arg0->f50=t11.words[1];
t12.value=IzHslNode_GetNext(&outer);
outer.words[0]=t12.words[0];outer.words[1]=t12.words[1];
arg0->f4&=0xffff0000;
t13.value=IzHslNode_GetValue(&outer);
arg0->f4|=(u16)t13.words[1];
t14.value=IzHslNode_GetChildNamed(arg1,(s32)(lbl_803B9430.s6E),0);
outer.words[0]=t14.words[0];outer.words[1]=t14.words[1];
while(IzHslNode_GetKind(&outer)!=0xc0){
t15.value=IzHslNode_GetChild(&outer,0);
inner.words[0]=t15.words[0];inner.words[1]=t15.words[1];
node=(T_GnuKeyFrame_AddKey_arg0 *)GnkNew(0x28);if((void *)node)GnuKeyFrame_ctor((void *)node);
t16.value=IzHslNode_GetValue(&inner);
node->f18=t16.words[1];
t17.value=IzHslNode_GetNext(&inner);
inner.words[0]=t17.words[0];inner.words[1]=t17.words[1];
t18.value=IzHslNode_GetValue(&inner);
node->f1C=t18.words[1];
t19.value=IzHslNode_GetNext(&inner);
inner.words[0]=t19.words[0];inner.words[1]=t19.words[1];
t20.value=IzHslNode_GetValue(&inner);
node->f20=t20.words[1];
t21.value=IzHslNode_GetNext(&inner);
inner.words[0]=t21.words[0];inner.words[1]=t21.words[1];
node->f24=arg0->f34;
arg0->f34=node;
t22.value=IzHslNode_GetValue(&inner);
a=t22.num.f;
t23.value=IzHslNode_GetNext(&inner);
inner.words[0]=t23.words[0];inner.words[1]=t23.words[1];
t24.value=IzHslNode_GetValue(&inner);
t25.value=IzHslNode_GetNext(&inner);
inner.words[0]=t25.words[0];inner.words[1]=t25.words[1];
t26.value=IzHslNode_GetValue(&inner);
GnuKeyFrame_Init((void *)node,t24.words[1],t26.words[1],a);
t27.value=IzHslNode_GetChildNamed(&outer,(s32)(lbl_803B9430.s75),0);
inner.words[0]=t27.words[0];inner.words[1]=t27.words[1];
while(IzHslNode_GetKind(&inner)!=0xc0){
t28.value=IzHslNode_GetChild(&inner,0);
element.words[0]=t28.words[0];element.words[1]=t28.words[1];
t29.value=IzHslNode_GetValue(&element);
a=t29.num.f;
t30.value=IzHslNode_GetNext(&element);
element.words[0]=t30.words[0];element.words[1]=t30.words[1];
t31.value=IzHslNode_GetValue(&element);
b=t31.num.f;
t32.value=IzHslNode_GetNext(&element);
element.words[0]=t32.words[0];element.words[1]=t32.words[1];
t33.value=IzHslNode_GetValue(&element);
c=t33.num.f;
t34.value=IzHslNode_GetNext(&element);
element.words[0]=t34.words[0];element.words[1]=t34.words[1];
t35.value=IzHslNode_GetValue(&element);
d=t35.num.f;
t36.value=IzHslNode_GetNext(&element);
element.words[0]=t36.words[0];element.words[1]=t36.words[1];
t37.value=IzHslNode_GetValue(&element);
e=t37.num.f;
GnuKeyFrame_AddKey(node,d,e,a,c,(b-a)/(c-a));
t38.value=IzHslNode_GetNext(&inner);
inner.words[0]=t38.words[0];inner.words[1]=t38.words[1];
}
t39.value=IzHslNode_GetNext(&outer);
outer.words[0]=t39.words[0];outer.words[1]=t39.words[1];
}
}

void * GnuPartsManager_FindParts(void *arg0, u32 arg1);

s32 GnuPartsManager_Get(void);

u8 GnuMovie_vtbl[];

/* .data 803EC408-803EC450 */
void IzTask_Kill();
void IzTask_Phase1Post();
void IzTask_Phase2Pre();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *GnuPartsAction_vtbl[14] = {
    0, 0, &GnuPartsAction_dtor, &GnuPartsAction_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *GnuKeyFrame_vtbl[4] = {
    0, 0, &GnuKeyFrame_dtor, 0
};

/* .rodata 803B9430-803B94B0 */
const Str803B9430 lbl_803B9430 = { "KeyFrame - Time Invalid", "KeyFrame -GetFrame Key Not Set.", "parts action:id not found", "parts action:type not found", "Action", "Key" };

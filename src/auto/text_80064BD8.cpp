/* Functions from 0x80064BD8 to 0x80065DF8, a part of text_80064BD8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkDebugMenuBase.h"
#include "cpp/GnkDebugMenuBase.hpp"
typedef struct StrPool_803B7D78 { char s0[1]; char s1[3]; char s4[4]; char s8[4]; char sC[3]; char sF[9]; } StrPool_803B7D78;
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E71D0_f38 Obj803E71D0_f38;
typedef struct Obj803E73C8_f38_f28 Obj803E73C8_f38_f28;
typedef struct T_fn_8006560C_node T_fn_8006560C_node;
typedef struct T_fn_8006560C_value T_fn_8006560C_value;
typedef struct T_fn_8006583C_node T_fn_8006583C_node;
typedef struct T_fn_800658B8_node T_fn_800658B8_node;
#define Obj803E71D0_f38_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0xC]; \
    s32 f1C; \
    u8 p20[0x8]; \
    struct Obj803E73C8_f38_f28 *f28; \
    u8 p2C[0xC]; \
    s32 f38;
struct Obj803E71D0_f38 { Obj803E71D0_f38_MEMBERS };
#define Obj803E73C8_f38_f28_MEMBERS \
    u8 p0[0x50]; \
    u64 f50;
struct Obj803E73C8_f38_f28 { Obj803E73C8_f38_f28_MEMBERS };
#define T_fn_8006560C_node_MEMBERS \
    void *f0; \
    u8 f4[0x40]; \
    s32 f44; \
    s32 f48;
struct T_fn_8006560C_node { T_fn_8006560C_node_MEMBERS };
#define T_fn_8006560C_value_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_8006560C_value { T_fn_8006560C_value_MEMBERS };
#define T_fn_8006583C_node_MEMBERS \
    struct T_fn_8006583C_node *f0; \
    char f4[0x40]; /* the name */ \
    s64 f44; /* 4-aligned: the node is 0x4C bytes */
#pragma pack(push, 4)
struct T_fn_8006583C_node { T_fn_8006583C_node_MEMBERS };
#pragma pack(pop)
#define T_fn_800658B8_node_MEMBERS \
    struct T_fn_800658B8_node *f0;
struct T_fn_800658B8_node { T_fn_800658B8_node_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

extern StrPool_803B7D78 lbl_803B7D78;

extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void *GnkDebugMenuTriState_vtbl[18];
extern void *GnkDebugMenuSwitch_vtbl[18];
extern void *GnkDebugMenuSelect_vtbl[18];
extern void *GnkDebugMenuGauge_vtbl[18];
extern void *GnkDebugMenuFloat_vtbl[18];
extern void *GnkDebugMenuInt_vtbl[18];
extern void *GnkDebugMenuLabel_vtbl[18];

s32 IzFtoU(f64);

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;

typedef struct Unk80064A44Value { union { u32 value; f32 f0; }; s32 type; } Unk80064A44Value;
typedef struct Unk80064A44 { u8 pad[0xBC]; Unk80064A44Value current, lower, upper; u32 unkD4, unkD8; s32 unkDC; } Unk80064A44;

typedef struct Unk80065930Pair {
    s32 unk0;
    s32 unk4;
} Unk80065930Pair;

typedef struct Unk80065930 {
    s32 unk0;
    Unk80065930Pair unk4;
} Unk80065930;

M2C_UNK GnkDebugMenuBase_dtor(void *, s32);

s32 GnuValue_GetInt(void *);
f32 GnuValue_GetFloat(void *);

M2C_UNK GnkTask_Delete(void *);

s32 GnkDelete(void *arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

s32 GnkDebugMenuBase_Slot44(void);

void GnkDebugMenuBase_SetValue(void *arg0, void *arg1);

u64 GnkDebugMenuBase_GetValue(void *arg0);

void * GnkDebugMenuBase_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4);

M2C_UNK GnkDebugMenuBase_DrawName(void *arg0);

void GnkDebugMenuBase_Printf(void *arg0, void *fmt, ...);

void GnkDebugMenuBase_Kill(void *arg0);

s32 fn_80064378(void *arg0);

void fn_800643FC(void *arg0, s32 arg1);

void * GnkDebugMenuItem_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5);

void GnkDebugMenuItem_Input(void *arg0);

void GnkDebugMenuItem_SetValue(void *arg0, void *arg1);
void * GnkDebugMenuFloatItem_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5);

void GnkDebugMenuFloatItem_Input(void *arg0);

void GnkDebugMenuFloatItem_SetValue(void *arg0, void *arg1);

void *GnkDebugMenuLabel_ctor(GnkDebugMenuLabel *arg0, s32 arg1, s32 arg2, s32 arg3) {

    GnkDebugMenuBase_ctor(arg0, arg1, arg2, arg3, lbl_803B7D78.s0);
    arg0->f10 = GnkDebugMenuLabel_vtbl;
    arg0->f0 = 0x53494447;
    return arg0;
}

void GnkDebugMenuLabel_Input(GnkDebugMenuLabel *arg0) {
    void fn_800643FC(void *, s32);
    Obj803E71D0_f38 *temp_r4 = arg0->f38;

    if (temp_r4->f38 == 0) {
        if ((temp_r4->f28->f50 & 0x100010) != 0) {
            fn_800643FC(arg0, 1);
        }
    }
}

void GnkDebugMenuLabel_Phase3Pre(GnkDebugMenuLabel *arg0) {
    M2C_UNK GnkDebugMenuBase_DrawName(void *);
    s32 fn_80064378(void *arg0);
    Obj803E71D0_f38 *temp_r4;

    if (fn_80064378(arg0) != 0) {
        GnkDebugMenuBase_DrawName(arg0);
        temp_r4 = arg0->f38;
        temp_r4->f1C = (s32) (temp_r4->f1C + temp_r4->fC);
    }
}

typedef struct Unk80064A44ValueWords { u32 w[sizeof(Unk80064A44Value) / 4]; } Unk80064A44ValueWords; /* Unk80064A44Value as words: C++ would copy it member by member */
void *GnkDebugMenuInt_ctor(GnkDebugMenuInt *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    
    Unk80064A44 *self = (Unk80064A44 *) arg0;
    Unk80064A44Value t5, t6, t7, t8, c1, c2; Obj803E71D0V *obj = (Obj803E71D0V *)arg0;

    GnkDebugMenuItem_ctor(arg0, arg1, arg2, arg3, arg4, arg9);
    t5.value = arg5;
    t5.type = 1;
    arg0->f10 = GnkDebugMenuInt_vtbl;
    arg0->f0 = 0x49494447;
    *(Unk80064A44ValueWords *)&self->lower = *(Unk80064A44ValueWords *)&t5;
    *(Unk80064A44ValueWords *)&c1 = *(Unk80064A44ValueWords *)&self->current;
    obj->m80063C2C(&c1);
    t6.value = arg6;
    t6.type = 1;
    *(Unk80064A44ValueWords *)&self->upper = *(Unk80064A44ValueWords *)&t6;
    *(Unk80064A44ValueWords *)&c2 = *(Unk80064A44ValueWords *)&self->current;
    obj->m80063C2C(&c2);
    t7.value = arg7;
    t7.type = 1;
    obj->m80063C2C(&t7);
    t8.value = arg8;
    t8.type = 1;
    *(Unk80064A44ValueWords *)&self->unkD4 = *(Unk80064A44ValueWords *)&t8;
    return arg0;
}

void GnkDebugMenuInt_Phase3Pre(GnkDebugMenuInt *arg0) {
    M2C_UNK GnkDebugMenuBase_DrawName(void *);
    s32 fn_80064378(void *arg0);
    s32 GnuValue_GetInt(void *);
    void GnkDebugMenuBase_Printf(void *, void *, ...);
    Obj803E71D0_f38 *temp_r4;

    if (fn_80064378(arg0) != 0) {
        GnkDebugMenuBase_DrawName(arg0);
        GnkDebugMenuBase_Printf(arg0, arg0->f7C, GnuValue_GetInt(&arg0->fBC));
        temp_r4 = arg0->f38;
        temp_r4->f1C = (s32) (temp_r4->f1C + temp_r4->fC);
    }
}

void *GnkDebugMenuFloat_ctor(GnkDebugMenuFloat *arg0, s32 a, s32 b, s32 c, char *d, s32 e, f32 x, f32 y, f32 z, f32 w) {
Unk80064A44Value vx, vy, vz, vw, cur1, cur2;
Unk80064A44 *self = (Unk80064A44 *)arg0; Obj803E71D0V *obj = (Obj803E71D0V *)arg0;
GnkDebugMenuFloatItem_ctor(arg0,a,b,c,d,e);
*(f32 *)&vx.value=x; vx.type=2;
arg0->f10=GnkDebugMenuFloat_vtbl;
arg0->f0 = 0x46494447;
*(Unk80064A44ValueWords *)&self->lower = *(Unk80064A44ValueWords *)&vx;
*(Unk80064A44ValueWords *)&cur1 = *(Unk80064A44ValueWords *)&self->current;
obj->m80063C2C(&cur1);
*(f32 *)&vy.value=y; vy.type=2;
*(Unk80064A44ValueWords *)&self->upper = *(Unk80064A44ValueWords *)&vy;
*(Unk80064A44ValueWords *)&cur2 = *(Unk80064A44ValueWords *)&self->current;
obj->m80063C2C(&cur2);
*(f32 *)&vz.value=z; vz.type=2;
obj->m80063C2C(&vz);
*(f32 *)&vw.value=w; vw.type=2;
*(Unk80064A44Value *)(&arg0->fD4)=vw;
return arg0;
}

void GnkDebugMenuFloat_Phase3Pre(GnkDebugMenuFloat *arg0) {
    M2C_UNK GnkDebugMenuBase_DrawName(void *);
    s32 fn_80064378(void *arg0);
    f32 GnuValue_GetFloat(void *);
    void GnkDebugMenuBase_Printf(void *, void *, ...);
    Obj803E71D0_f38 *temp_r4;

    if (fn_80064378(arg0) != 0) {
        GnkDebugMenuBase_DrawName(arg0);
        GnkDebugMenuBase_Printf(arg0, arg0->f7C, GnuValue_GetFloat(&arg0->fBC));
        temp_r4 = arg0->f38;
        temp_r4->f1C = (s32) (temp_r4->f1C + temp_r4->fC);
    }
}

void *GnkDebugMenuGauge_ctor(GnkDebugMenuGauge *arg0,void *arg1,s32 arg2,const u8 *arg3,const u8 *arg4,s32 arg5,f32 farg0,f32 farg1,f32 farg2,f32 farg3) {
 
 Unk80064A44 *self=(Unk80064A44*)arg0;
 Unk80064A44Value t0,t1,t2,t3,c1,c2; Obj803E71D0V *obj = (Obj803E71D0V *)arg0;
 GnkDebugMenuFloatItem_ctor(arg0,(s32)arg1,arg2,(s32)arg3,(char*)arg4,arg5);
 (&t0)->f0=farg0; t0.type=2;
 arg0->f10=GnkDebugMenuGauge_vtbl;
 arg0->f0 = 0x47464447;
 *(Unk80064A44ValueWords *)&self->lower = *(Unk80064A44ValueWords *)&t0;
 *(Unk80064A44ValueWords *)&c1 = *(Unk80064A44ValueWords *)&self->current;
 obj->m80063C2C(&c1);
 (&t1)->f0=farg1; t1.type=2;
 *(Unk80064A44ValueWords *)&self->upper = *(Unk80064A44ValueWords *)&t1;
 *(Unk80064A44ValueWords *)&c2 = *(Unk80064A44ValueWords *)&self->current;
 obj->m80063C2C(&c2);
 (&t2)->f0=farg2; t2.type=2;
 obj->m80063C2C(&t2);
 (&t3)->f0=farg3; t3.type=2;
 *(Unk80064A44Value*)&self->unkD4=t3;
 return arg0;
}

void GnkDebugMenuGauge_Phase3Pre(GnkDebugMenuGauge *arg0) {
    M2C_UNK GnkDebugMenuBase_DrawName(void *);
    s32 fn_80064378(void *arg0);
    f32 GnuValue_GetFloat(void *);
    void GnkDebugMenuBase_Printf(void *, void *, ...);
    s32 IzFtoU(f64);
    M2C_UNK strncat(void *, void *, s32);
    u32 strlen(const char *);
    
    Unk80064A44 *self = (Unk80064A44 *)arg0;
    char buf[0x40];
    char *p;
    u32 i;
    u32 pos;
    Obj803E71D0_f38 *temp_r4;

    if (fn_80064378(arg0) != 0) {
        if (GnuValue_GetFloat(&self->current) >= GnuValue_GetFloat(&self->upper)) {
            pos = 10;
        } else if (GnuValue_GetFloat(&self->current) <= GnuValue_GetFloat(&self->lower)) {
            pos = 0;
        } else {
            pos = IzFtoU(10.0f * (GnuValue_GetFloat(&self->current) - GnuValue_GetFloat(&self->lower)) /
                              (GnuValue_GetFloat(&self->upper) - GnuValue_GetFloat(&self->lower)));
        }
        buf[0] = '|';
        p = buf + 1;
        for (i = 0; i < pos; i++) {
            *p++ = '>';
        }
        for (i = pos; i < 10; i++) {
            *p++ = '-';
        }
        *p++ = '|';
        *p = 0;
        strncat(buf, arg0->f7C, 0x3F - strlen(buf));
        GnkDebugMenuBase_DrawName(arg0);
        GnkDebugMenuBase_Printf(arg0, buf, GnuValue_GetFloat(&self->current));
        temp_r4 = arg0->f38;
        temp_r4->f1C = (s32) (temp_r4->f1C + temp_r4->fC);
    }
}

void *GnkDebugMenuSelect_ctor(GnkDebugMenuSelect *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK GnkDebugMenuSelect_Init(GnkDebugMenuSelect *);

    GnkDebugMenuItem_ctor(arg0, arg1, arg2, arg3, lbl_803B7D78.s1, arg4);
    arg0->f10 = GnkDebugMenuSelect_vtbl;
    arg0->f134 = 0;
    arg0->f138 = 0;
    GnkDebugMenuSelect_Init(arg0);
    return arg0;
}

void *GnkDebugMenuSelect_ctor2(GnkDebugMenuSelect *arg0, s32 arg1, s32 arg2, s32 arg3, const Unk80065930 *arg4, u32 arg5, s32 arg6) {
    M2C_UNK GnkDebugMenuSelect_Init(GnkDebugMenuSelect *);
    s32 GnkDebugMenuSelect_AddEntries(GnkDebugMenuSelect *, const Unk80065930 *, u32);

    u32 i;

    GnkDebugMenuItem_ctor(arg0, arg1, arg2, arg3, lbl_803B7D78.s1, arg6);
    arg0->f10 = GnkDebugMenuSelect_vtbl;
    arg0->f134 = 0;
    arg0->f138 = 0;
    GnkDebugMenuSelect_Init(arg0);
    for (i = 0; i < arg5; i++) {
        GnkDebugMenuSelect_AddEntries(arg0, &arg4[i], 1);
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
M2C_UNK GnkDebugMenuSelect_Init(GnkDebugMenuSelect *arg0) {
 Unk80064A44Value sp20,sp18,sp10,sp8; Obj803E71D0V *obj = (Obj803E71D0V *)arg0;
 arg0->f0 = 0x53534447;
 arg0->fF0=0;
 arg0->fF4_b=0;
 arg0->f13C=0;
 arg0->fC4=-1;
 arg0->fC8=1;
 sp18.value=GnuValue_GetInt(&arg0->fBC);
 sp18.type=1;
 obj->m80063C2C(&sp18);
 arg0->fCC=-1;
 arg0->fD0=1;
 sp10.value=GnuValue_GetInt(&arg0->fBC);
 sp10.type=1;
 obj->m80063C2C(&sp10);
 sp8.value=-1; sp8.type=1;
 obj->m80063C2C(&sp8);
 arg0->fD4=1;
 arg0->fD8=1;
 sp20.value=1; sp20.type=1;
}
#pragma global_optimizer reset

M2C_UNK GnkDebugMenuSelect_dtor(GnkDebugMenuSelect *arg0, s32 arg1) {
    M2C_UNK GnkDebugMenuBase_dtor(void *, s32);
    M2C_UNK GnkDebugMenuSelect_ClearEntries(GnkDebugMenuSelect *);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        arg0->f10 = GnkDebugMenuSelect_vtbl;
        GnkDebugMenuSelect_ClearEntries(arg0);
        if (arg0 != 0) {
            GnkDebugMenuBase_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void GnkDebugMenuSelect_Phase3Pre(GnkDebugMenuSelect *arg0) {
    M2C_UNK GnkDebugMenuBase_DrawName(void *);
    s32 fn_80064378(void *arg0);
    T_fn_8006583C_node *GnkDebugMenuSelect_GetCurrentEntry(GnkDebugMenuSelect *);
    void GnkDebugMenuBase_Printf(void *, void *, ...);
    
    T_fn_8006583C_node *temp_r31;
    Obj803E71D0_f38 *temp_r4;

    if (fn_80064378(arg0) != 0) {
        temp_r31 = GnkDebugMenuSelect_GetCurrentEntry(arg0);
        GnkDebugMenuBase_DrawName(arg0);
        if (temp_r31 != 0) {
            GnkDebugMenuBase_Printf(arg0, arg0->f7C, temp_r31->f4);
        } else {
            GnkDebugMenuBase_Printf(arg0, arg0->f7C, (u8 *)lbl_803B7D78.s4);
        }
        temp_r4 = arg0->f38;
        temp_r4->f1C = (s32) (temp_r4->f1C + temp_r4->fC);
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *strncpy(void *,const void *,u32);
s32 GnkDebugMenuSelect_InsertEntry(GnkDebugMenuSelect *arg0, s32 index, char *name, T_fn_8006560C_value *value) {
Unk80064A44Value sp10,sp8;
void **link;
T_fn_8006560C_node *node;
void *old; Obj803E71D0V *obj = (Obj803E71D0V *)arg0;
link=(void **)(&arg0->fF0);
while(link && index>=0) {
if(index==0) {
old=*link;
node=(T_fn_8006560C_node *)GnkNew(0x4C);
if(node) {
node->f44=0;
node->f48=0;
}
*link=node;
if(!node) return 0;
node->f0=old;
strncpy(node->f4,name,0x3F);
node->f44=value->f0;
node->f48=value->f4;
arg0->fC4=0;
arg0->fC8=1;
sp10.value=GnuValue_GetInt(&arg0->fBC);sp10.type=1;
obj->m80063C2C(&sp10);
arg0->fCC=GnuValue_GetInt(&arg0->fCC)+1;
arg0->fD0=1;
sp8.value=GnuValue_GetInt(&arg0->fBC);sp8.type=1;
obj->m80063C2C(&sp8);
arg0->f13C++;
return 1;
}
link=(void **)*link;
index--;
}
return 0;
}
#pragma global_optimizer reset
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
M2C_UNK GnkDebugMenuSelect_ClearEntries(GnkDebugMenuSelect *arg0) {
    Unk80064A44 *arg0_s = (Unk80064A44 *)arg0;
Unk80064A44Value sp18,sp10,sp8;
void *next;
void *node=((void*)arg0->fF0);
while(node) { next=*(void **)node;GnkDelete(node);node=next; }
arg0->fF0=0;
arg0->fF4_b=0;
arg0->f13C=0;
arg0->fC4=-1;
arg0->fC8=1;
sp18.value=GnuValue_GetInt(&arg0_s->current);sp18.type=1;
((Obj803E71D0V *)arg0)->m80063C2C(&sp18);
arg0->fCC=-1;
arg0->fD0=1;
sp10.value=GnuValue_GetInt(&arg0_s->current);sp10.type=1;
((Obj803E71D0V *)arg0)->m80063C2C(&sp10);
sp8.value=-1;sp8.type=1;
((Obj803E71D0V *)arg0)->m80063C2C(&sp8);
}
#pragma global_optimizer reset

T_fn_8006583C_node *GnkDebugMenuSelect_GetCurrentEntry(GnkDebugMenuSelect *arg0);

T_fn_8006583C_node *GnkDebugMenuSelect_GetCurrentEntry(GnkDebugMenuSelect *arg0) {
    s32 GnuValue_GetInt(void *);
    T_fn_8006583C_node *node;
    s32 n;

    node = (T_fn_8006583C_node *)arg0->fF0;
    n = GnuValue_GetInt(&arg0->fBC);
    while (node != 0 && n-- > 0) {
        node = node->f0;
    }
    return node;
}

s64 GnkDebugMenuSelect_GetValue(GnkDebugMenuSelect *arg0) {
    T_fn_8006583C_node *GnkDebugMenuSelect_GetCurrentEntry(GnkDebugMenuSelect *);
    return GnkDebugMenuSelect_GetCurrentEntry(arg0)->f44;
}

s32 GnkDebugMenuSelect_FindValue(const GnkDebugMenuSelect *arg0, s32 arg1) {
    s32 GnuValue_NotEquals(void *, s32);
    T_fn_800658B8_node *node;
    s32 i;
    s32 ret;

    node = (T_fn_800658B8_node *)(arg0)->fF0;
    i = 0;
    while (node != 0 && GnuValue_NotEquals((u8 *) node + 0x44, arg1) != 0) {
        node = node->f0;
        i++;
    }
    ret = -1;
    if (node != 0) {
        ret = i;
    }
    return ret;
}

s32 GnkDebugMenuSelect_AddEntries(GnkDebugMenuSelect *arg0, const Unk80065930 *arg1, u32 arg2);

s32 GnkDebugMenuSelect_AddEntries(GnkDebugMenuSelect *arg0, const Unk80065930 *arg1, u32 arg2) {
    s32 GnkDebugMenuSelect_InsertEntry(GnkDebugMenuSelect *, s32, char *, T_fn_8006560C_value *);
    Unk80065930Pair sp8;
    const Unk80065930 *p;
    u32 i;
    s32 ret;

    p = arg1;
    ret = 1;
    for (i = 0; i < arg2; i++) {
        sp8 = p->unk4;
        ret = GnkDebugMenuSelect_InsertEntry(arg0, arg0->f13C, (char *)p->unk0, (T_fn_8006560C_value *)(&sp8));
        if (ret == 0) {
            break;
        }
        p++;
    }
    return ret;
}

void *GnkDebugMenuSwitch_ctor(GnkDebugMenuSelect *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Obj803E71D0V *arg0_v = (Obj803E71D0V *)arg0;
    s32 GnkDebugMenuSelect_InsertEntry(GnkDebugMenuSelect *, s32, char *, T_fn_8006560C_value *);

    Unk80064A44Value a,b,c,ta,tb;
    GnkDebugMenuSelect_ctor(arg0,arg1,arg2,arg3,arg5);
    arg0->f10=GnkDebugMenuSwitch_vtbl;
    arg0->f0=0x57534447;
    a.value=0; a.type=1; *(Unk80064A44ValueWords *)&ta = *(Unk80064A44ValueWords *)&a;
    GnkDebugMenuSelect_InsertEntry(arg0,arg0->f13C,lbl_803B7D78.s8,(T_fn_8006560C_value *)(&ta));
    b.value=1; b.type=1; *(Unk80064A44ValueWords *)&tb = *(Unk80064A44ValueWords *)&b;
    GnkDebugMenuSelect_InsertEntry(arg0,arg0->f13C,lbl_803B7D78.sC,(T_fn_8006560C_value *)(&tb));
    c.value=arg4!=0; c.type=1;
    arg0_v->m80063C2C(&c);
    return arg0;
}

void *GnkDebugMenuTriState_ctor(GnkDebugMenuSelect *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 GnkDebugMenuSelect_InsertEntry(GnkDebugMenuSelect *, s32, char *, T_fn_8006560C_value *);

    Unk80064A44Value a, b, c, d, ta, tb, tc, e, td; Obj803E71D0V *obj = (Obj803E71D0V *)arg0;
    GnkDebugMenuSelect_ctor(arg0,arg1,arg2,arg3,arg5);
    arg0->f10=GnkDebugMenuTriState_vtbl;
    arg0->f0=0x53334447;
    a.value=-1; a.type=1;
    *(Unk80064A44ValueWords *)&ta = *(Unk80064A44ValueWords *)&a;
    GnkDebugMenuSelect_InsertEntry(arg0,arg0->f13C,lbl_803B7D78.sF,(T_fn_8006560C_value *)(&ta));
    b.value=0; b.type=1;
    *(Unk80064A44ValueWords *)&tb = *(Unk80064A44ValueWords *)&b;
    GnkDebugMenuSelect_InsertEntry(arg0,arg0->f13C,lbl_803B7D78.s8,(T_fn_8006560C_value *)(&tb));
    c.value=1; c.type=1;
    *(Unk80064A44ValueWords *)&tc = *(Unk80064A44ValueWords *)&c;
    GnkDebugMenuSelect_InsertEntry(arg0,arg0->f13C,lbl_803B7D78.sC,(T_fn_8006560C_value *)(&tc));
    d.value=arg4; d.type=1;
    *(Unk80064A44ValueWords *)&td = *(Unk80064A44ValueWords *)&d;
    e.value=obj->m80063C24(&td);
    e.type=1;
    obj->m80063C2C(&e);
    return arg0;
}

void *GnkDebugMenuLabel_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkDebugMenuBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        GnkDebugMenuBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *GnkDebugMenuInt_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkDebugMenuBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            GnkDebugMenuBase_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *GnkDebugMenuFloat_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkDebugMenuBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            GnkDebugMenuBase_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *GnkDebugMenuGauge_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkDebugMenuBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            GnkDebugMenuBase_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *GnkDebugMenuSwitch_dtor(GnkDebugMenuSelect *arg0, s32 arg1) {
    M2C_UNK GnkDebugMenuSelect_dtor(GnkDebugMenuSelect *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        GnkDebugMenuSelect_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *GnkDebugMenuTriState_dtor(GnkDebugMenuSelect *arg0, s32 arg1) {
    M2C_UNK GnkDebugMenuSelect_dtor(GnkDebugMenuSelect *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        GnkDebugMenuSelect_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

/* .data 0x803E7218-0x803E7460 */
void *GnkDebugMenuTriState_vtbl[18] = {
    0, 0, &GnkDebugMenuTriState_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &GnkDebugMenuSelect_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, &GnkDebugMenuItem_Input, &GnkDebugMenuSelect_GetValue,
    &GnkDebugMenuItem_SetValue, &GnkDebugMenuSelect_FindValue
};
void *GnkDebugMenuSwitch_vtbl[18] = {
    0, 0, &GnkDebugMenuSwitch_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &GnkDebugMenuSelect_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, &GnkDebugMenuItem_Input, &GnkDebugMenuSelect_GetValue,
    &GnkDebugMenuItem_SetValue, &GnkDebugMenuSelect_FindValue
};
void *GnkDebugMenuSelect_vtbl[18] = {
    0, 0, &GnkDebugMenuSelect_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &GnkDebugMenuSelect_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, &GnkDebugMenuItem_Input, &GnkDebugMenuSelect_GetValue,
    &GnkDebugMenuItem_SetValue, &GnkDebugMenuSelect_FindValue
};
void *GnkDebugMenuGauge_vtbl[18] = {
    0, 0, &GnkDebugMenuGauge_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &GnkDebugMenuGauge_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, &GnkDebugMenuFloatItem_Input, &GnkDebugMenuBase_GetValue,
    &GnkDebugMenuFloatItem_SetValue, &GnkDebugMenuBase_Slot44
};
void *GnkDebugMenuFloat_vtbl[18] = {
    0, 0, &GnkDebugMenuFloat_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &GnkDebugMenuFloat_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, &GnkDebugMenuFloatItem_Input, &GnkDebugMenuBase_GetValue,
    &GnkDebugMenuFloatItem_SetValue, &GnkDebugMenuBase_Slot44
};
void *GnkDebugMenuInt_vtbl[18] = {
    0, 0, &GnkDebugMenuInt_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &GnkDebugMenuInt_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, &GnkDebugMenuItem_Input, &GnkDebugMenuBase_GetValue,
    &GnkDebugMenuItem_SetValue, &GnkDebugMenuBase_Slot44
};
void *GnkDebugMenuLabel_vtbl[18] = {
    0, 0, &GnkDebugMenuLabel_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &GnkDebugMenuLabel_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, &GnkDebugMenuLabel_Input, &GnkDebugMenuBase_GetValue,
    &GnkDebugMenuBase_SetValue, &GnkDebugMenuBase_Slot44
};

/* .rodata 0x803B7D78-0x803B7F48 */
__declspec(section ".rodata") StrPool_803B7D78 lbl_803B7D78 = { "", "%s", "???", "OFF", "ON", "DEFAULT\000" };

} /* extern "C" */

/* Functions from 0x80092DF0 to 0x80095508, a part of text_8009253C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S800951E0.h"
#include "cls/IzBase.h"
#include "cls/Obj804074E0.h"
#include "cls/Obj80407660.h"
#include "cls/Obj8040A4D0.h"
#include "cls/MrsUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* T80093B40_arg1: object behind MrsMsg_Copy:arg1 (inferred from its accesses, s51) */
#define T80093B40_arg1_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C;
typedef struct T80093B40_arg1 { T80093B40_arg1_MEMBERS } T80093B40_arg1;
/* T80093E54_entry: object behind MrsUnit_Phase1Pre:entry (inferred from its accesses, s51) */
#define T80093E54_entry_MEMBERS \
    u8 p0[0x4]; \
    s8 *f4; \
    s32 f8; \
    s32 fC; \
    u32 f10;
typedef struct T80093E54_entry { T80093E54_entry_MEMBERS } T80093E54_entry;
/* T8009429C_arg0: object behind MrsUnit_SetResult:arg0, MrsUnit_DefaultCommand:arg0 (inferred from its accesses, s51) */
#define T8009429C_arg0_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0xC]; \
    u8 f90;
typedef struct T8009429C_arg0 { T8009429C_arg0_MEMBERS } T8009429C_arg0;
/* T800951E0_arg1: object behind MrsUnit_AttachMessage:arg1 (inferred from its accesses, s51) */
#define T800951E0_arg1_MEMBERS \
    u8 p0[0x30]; \
    S800951E0 *f30; \
    u8 p34[0x4]; \
    void *f38; \
    u8 p3C[0x4]; \
    u8 f40;
typedef struct T800951E0_arg1 { T800951E0_arg1_MEMBERS } T800951E0_arg1;
/* T80095428_prev: object behind MrsPalette_SaveHsl:obj, MrsUnit_dtor:next, MrsUnit_dtor:p, MrsUnit_Phase1Pre:handlerWord (+10 more) (inferred from its accesses, s51) */
#define T80095428_prev_MEMBERS \
    u32 f0; \
    struct T80095428_prev *f4; \
    s32 f8; \
    u8 pC[0x20]; \
    u32 f2C; \
    struct MrsFace *f30; \
    u8 p34[0x4]; \
    struct T80095428_prev *f38; \
    void *f3C; \
    u8 f40;
typedef struct T80095428_prev { T80095428_prev_MEMBERS } T80095428_prev;
/* T_MrsPalette_Apply_arg0: first parameter of MrsPalette_Apply, MrsPalette_SaveHsl */
#define T_MrsPalette_Apply_arg0_MEMBERS \
    u8 p0[0x4]; \
    u8 f4[0x10]; \
    s32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30;
typedef struct T_MrsPalette_Apply_arg0 { T_MrsPalette_Apply_arg0_MEMBERS } T_MrsPalette_Apply_arg0;
/* T_MrsMsg_Init_arg0: first parameter of MrsMsg_Init */
#define T_MrsMsg_Init_arg0_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    u8 f40;
typedef struct T_MrsMsg_Init_arg0 { T_MrsMsg_Init_arg0_MEMBERS } T_MrsMsg_Init_arg0;
/* T_MrsMsg_ctorCopy_arg0: first parameter of MrsMsg_ctorCopy, MrsMsg_Copy */
#define T_MrsMsg_ctorCopy_arg0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    T80095428_prev *f3C; \
    s8 f40;
typedef struct T_MrsMsg_ctorCopy_arg0 { T_MrsMsg_ctorCopy_arg0_MEMBERS } T_MrsMsg_ctorCopy_arg0;
/* MrsUnit_f60: first parameter of MrsMsg_dtor */
#define MrsUnit_f60_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24; \
    u32 f28; \
    u8 p2C[0x4]; \
    void *f30; \
    s32 f34; \
    void *f38; \
    u8 *f3C; \
    u8 f40;
typedef struct MrsUnit_f60 { MrsUnit_f60_MEMBERS } MrsUnit_f60;
/* MrsPalette: vtable MrsPalette_vtbl (auto/text_80092DF0.c); ctor/dtor MrsPalette_ctor; alloc size 0x334 */
#define MrsPalette_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 *f10; \
    s32 f14;
typedef struct MrsPalette { MrsPalette_MEMBERS } MrsPalette;
/* pointee structs (pointer analysis, s58) */
typedef struct T_AssignEvent80093760_obj T_AssignEvent80093760_obj;
typedef struct T_MrsPalette_Setup_dst T_MrsPalette_Setup_dst;
typedef struct T_MrsPalette_LoadHsl_p T_MrsPalette_LoadHsl_p;
#define T_AssignEvent80093760_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_AssignEvent80093760_obj { T_AssignEvent80093760_obj_MEMBERS };
/* colour-curve parameters: a type, then a per-channel exponent and gain */
struct T_MrsPalette_LoadHsl_p {
    s32 type;
    f32 exponent[3];
    f32 gain[3];
    f32 f1C;
};
/* the curve object: the parameters at 0x14, the three 256-entry channel tables at 0x34 */
struct T_MrsPalette_Setup_dst {
    u8 p0[0x14];
    struct T_MrsPalette_LoadHsl_p params;
    u8 table[3][256];
};
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern u8 lbl_803EAAD8[];
#pragma cplusplus on
#ifdef TARGET_PC
struct EventMachine93E54 { u8 pad[0x70]; swv_ptmf handler; };
#else
struct EventMachine93E54 { u8 pad[0x70]; void (EventMachine93E54::*handler)(); };
#endif
#pragma cplusplus reset

typedef struct Event80093760 {
    s32 unk0, unk4;
    void *str;
    s32 unkC, unk10;
} Event80093760;

typedef struct Value80093760 {
    void *obj;
    union { s32 i; f32 f; } value;
    s32 type;
} Value80093760;
void IzFree(void *, s32);
static inline void AssignEvent80093760(Event80093760 *node, Value80093760 *value) {
    T_AssignEvent80093760_obj *obj;
    node->unk4 = 0;
    node->unk10 = value->type;
    node->unkC = value->value.i;
    obj = PC_CAST(T_AssignEvent80093760_obj *) node->str;
    if (obj && --obj->f8==0) IzFree(obj,0);
    obj = PC_CAST(T_AssignEvent80093760_obj *) value->obj;
    if (obj) obj->f8++;
    node->str = obj;
}
static inline void ReleaseValue80093760(Value80093760 *value) {
    T_AssignEvent80093760_obj *obj;
    if (value != NULL) {
        obj = PC_CAST(T_AssignEvent80093760_obj *) value->obj;
        if (obj && --obj->f8 == 0) IzFree(obj, 0);
    }
}

M2C_UNK GnkTask_Delete(void *);

void MrsPalette_ctor(MrsPalette *arg0) {
    extern void *MrsPalette_vtbl[];

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = (u8 *)MrsPalette_vtbl;
    arg0->f14 = 0;
}

void *MrsPalette_dtor(IzBase *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void MrsMsg_Copy(T_MrsMsg_ctorCopy_arg0 *, T80093B40_arg1 *);

s32 MrsUnit_IsWaiting(AdvFace *arg0);

void MrsUnit_AddWaitMessage(MrsFace *arg0, T80095428_prev *arg1, s32 arg2);

void MrsUnit_AddCommandTable(MrsUnit *arg0, s32 arg1);

void * MrsMsg_New(s32 arg0);

u32 * MrsUnit_FindCommand(AdvFace *arg0, u32 *arg1, u32 arg2);
void MrsUnit_InitMembers(MrsUnit *arg0);

void MrsUnit_ClearMessages(MrsUnit *arg0);

void MrsUnit_RemoveWaitMessage(MrsFace *arg0, T80095428_prev *arg1);

void MrsUnit_RemoveQueuedMessage(u8 *arg0, u8 *arg1);

/* ---- functions from auto/text_80092E80.c (same original file: merged) ---- */
#include "common.h"

void MrsPalette_Setup(s32 arg0,T_MrsPalette_LoadHsl_p *arg1) {
void *IzMemCopy(void *,const void *,u32);
void *IzMemSet(void *,s32,u32);
#ifdef TARGET_PC
f64 pow(f64, f64);
#else
f64 pow(f32,f32);
#endif

T_MrsPalette_Setup_dst *dst=(T_MrsPalette_Setup_dst*)arg0;
u8 *table;
s32 count;
s32 channel,i;
T_MrsPalette_LoadHsl_p *src =arg1;
f32 exponent,gain,value;
IzMemCopy(&dst->params,src,0x20);
switch(src->type) {
case 1:
for(channel=0;channel<3;channel++) {
exponent=src->exponent[channel];
gain=src->gain[channel];
for(i=0;i<256;i++) {
value=(f32)pow((f32)i/255.0f,exponent);
value=value*gain;
value=255.0f*value;
if(value>255.0f) value=255.0f;
if(value<0.0f) value=0.0f;
dst->table[channel][i]=(u8)(s32)value;
}
} break;
case 2:
for(channel=0;channel<3;channel++) {
for(i=0;i<256;i++) dst->table[channel][i]=255-i;
} break;
case 4:
for(count=0;count<3;count++) {
IzMemSet(dst->table[count],(u8)(s32)dst->params.exponent[count],256);
}
break;
}
}

#pragma opt_unroll_loops off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma push
#pragma opt_propagation off

#ifdef TARGET_PC
/* PC: palette entries are R,G,B,A bytes in memory; the Wii's big-endian word load put R in the top byte */
#define MRSPAL_BE(x) __builtin_bswap32(x)
#else
#define MRSPAL_BE(x) (x)
#endif
void MrsPalette_Apply(T_MrsPalette_Apply_arg0 *arg0, u32 *dst, const u32 *src, s32 n) {
    void *IzMemCopy(void *, const void *, u32);
#ifdef TARGET_PC
    s32 __cvt_fp2unsigned(f64);
#else
    s32 __cvt_fp2unsigned(f32);
#endif
    void GnkErrorf(const char *, ...);
    extern char lbl_803EAA48[];
    u32 kg, kr, kb, ka;

    switch (arg0->f14) {
    default:
        GnkErrorf(lbl_803EAA48);
    case 0:
        IzMemCopy(dst, src, n * 4);
        break;
    case 3: {
        u32 c;
        s32 i;
        u32 gray;
        kr = (u32)(arg0->f18);
        kg = (u32)(arg0->f1C);
        kb = (u32)(arg0->f20);
        for (i = 0; i < n; i++) {
            c = MRSPAL_BE(*src++);
            gray = (((c >> 24) * 0x4C + 0xFF) >> 8) + ((((c >> 16) & 0xFF) * 0x96 + 0xFF) >> 8) + ((((c >> 8) & 0xFF) * 0x1D + 0xFF) >> 8);
            *dst++ = MRSPAL_BE((((u8)((gray * kb + 0xFF) >> 8) << 8) | (c & 0xFF)) |
                     (((u8)((gray * kr + 0xFF) >> 8) << 24) | ((u8)((gray * kg + 0xFF) >> 8) << 16)));
        }
        break;
    }
    case 5: {
        u32 c;
        s32 i;
        u32 gray;
        kr = (u32)(arg0->f18);
        kg = (u32)(arg0->f1C);
        kb = (u32)(arg0->f20);
        for (i = 0; i < n; i++) {
            c = MRSPAL_BE(*src++);
            gray = 0xFF - ((((c >> 24) * 0x4C + 0xFF) >> 8) + ((((c >> 16) & 0xFF) * 0x96 + 0xFF) >> 8) + ((((c >> 8) & 0xFF) * 0x1D + 0xFF) >> 8));
            *dst++ = MRSPAL_BE((((u8)((gray * kb + 0xFF) >> 8) << 8) | (c & 0xFF)) |
                     (((u8)((gray * kr + 0xFF) >> 8) << 24) | ((u8)((gray * kg + 0xFF) >> 8) << 16)));
        }
        break;
    }
    case 6: {
        u32 inv;
        s32 g;
        u32 gray;
        s32 i;
        u32 c;
        s32 r;
        s32 b;
        u32 t;
        u32 s;
        u32 tt, s1, rt, b2, bl, blue, gg, rr, bb;
        u32 xx, yy;
        kr = (u32)(arg0->f18);
        kg = (u32)(arg0->f1C);
        kb = (u32)(arg0->f20);
        ka = (u32)(arg0->f24);
        inv = 0xFF - ka;
        for (i = 0; i < n; i++) {
            c = MRSPAL_BE(*src);
            b = (c & 0xFF00) >> 8;
            g = (c >> 16) & 0xFF;
            r = c >> 24;
            gg = (u32)g * 0x96; rr = (u32)r * 0x4C; s1 = (gg + 0xFF) >> 8; bb = (u32)b * 0x1D;
            b2 = rr + 0xFF; rt = b2 >> 8; blue = bb + 0xFF; tt = rt + s1; bl = blue >> 8;
            gray = bl + tt;
            s = (u32)(arg0->f30);
            t = (gray * kb + 0xFF) >> 8;
            xx = (b * inv + 0xFF) >> 8;
            b = s + xx + ((t * ka + 0xFF) >> 8);
            if (b > 0xFF) b = 0xFF;
            if (b < 0) b = 0;
            s = (u32)(arg0->f28);
            t = (gray * kr + 0xFF) >> 8;
            xx = (r * inv + 0xFF) >> 8;
            r = s + xx + ((t * ka + 0xFF) >> 8);
            if (r > 0xFF) r = 0xFF;
            if (r < 0) r = 0;
            s = (u32)(arg0->f2C);
            t = (gray * kg + 0xFF) >> 8;
            xx = (g * inv + 0xFF) >> 8;
            g = s + xx + ((t * ka + 0xFF) >> 8);
            if (g > 0xFF) g = 0xFF;
            if (g < 0) g = 0;
            *dst++ = MRSPAL_BE(((u8)c | ((u8)b << 8)) | (((u8)r << 24) | ((u8)g << 16)));
            src++;
        }
        break;
    }
    case 1:
    case 2:
    case 4: {
        u32 c;
        s32 i;
        for (i = 0; i < n; i++) {
            c = MRSPAL_BE(*src++);
            *dst++ = MRSPAL_BE(((((u8 *)arg0)[0x234 + ((c >> 8) & 0xFF)] << 8) | (c & 0xFF)) |
                     ((((u8 *)arg0)[0x34 + (c >> 24)] << 24) | (((u8 *)arg0)[0x134 + ((c >> 16) & 0xFF)] << 16)));
        }
        break;
    }
    }
}
#pragma pop
#pragma opt_unroll_loops reset

void MrsPalette_SaveHsl(T_MrsPalette_Apply_arg0 *arg0,void *arg1) {
Event80093760 *IzHslElement_AddChild(void *);
void IzFree(void *,s32);
void *IzStringRep_Create(void *,s8 *,s32,s32);
s32 strlen(const char *);
extern s8 lbl_8056F430[8];
Value80093760 a,b;
Event80093760 *root,*node;
T80095428_prev *obj;
s8 *str;
Value80093760 *value;
s32 len,i;
root=IzHslElement_AddChild(arg1);
root->unk4=1;root->unk10=2;
str=lbl_8056F430;
obj=PC_CAST(T80095428_prev *) root->str;
if(obj && --obj->f8==0) IzFree(obj,0);
if(str && *str) {
len=strlen((char *)str);
if(!str || len<=0) obj=PC_CAST(T80095428_prev *) NULL;
else obj=PC_CAST(T80095428_prev *) IzStringRep_Create(&root->str,str,len,0);
root->str=obj;
} else root->str=NULL;
node=IzHslElement_AddChild(root);
a.value.i=arg0->f14;a.obj=NULL;a.type=0;
AssignEvent80093760(node,&a);
ReleaseValue80093760(&a);
value=&b;
for(i=0;i<7;i++) {
node=IzHslElement_AddChild(root);
b.value.f=arg0->f18;b.obj=NULL;b.type=1;
AssignEvent80093760(node,&b);
ReleaseValue80093760(value);
arg0=(T_MrsPalette_Apply_arg0 *)(arg0->f4);
}
}

void MrsPalette_LoadHsl(s32 arg0, s32 arg1) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
        struct { s32 hi; f32 lo; } f;
    } Word;
    void MrsPalette_Setup(s32, T_MrsPalette_LoadHsl_p *);
    u64 IzHslNode_GetValue(Word *);
    u64 IzHslNode_GetChild(s32, s32);
    u64 IzHslNode_GetNext(Word *);
    s32 buf[8];
    Word x;
    Word t1;
    Word t2;
    Word t3;
    Word t4;
    f32 *p;
    s32 i;

    t1.v = IzHslNode_GetChild(arg1, 0);
    x = t1;
    t2.v = IzHslNode_GetValue(&x);
    buf[0] = t2.i.lo;
    p = (f32 *) buf;
    for (i = 0; i < 7; i++) {
        t3.v = IzHslNode_GetNext(&x);
        x = t3;
        t4.v = IzHslNode_GetValue(&x);
        *++p = t4.f.lo;
    }
    MrsPalette_Setup(arg0, (T_MrsPalette_LoadHsl_p *)buf);
}

M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *arg0) {
    struct {
        s32 id;
        s32 count;
        s32 args[8];
    } *msg = PC_CAST(__typeof__(msg)) (void *) arg0;
    s32 *p;

    msg->args[0] = 0;
    for (p = msg->args + 1; p < msg->args + 8; p++) {
        *p = 0;
    }
    msg->count = 0;
    msg->id = 0xFFFF;
    msg->count = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void *MrsMsg_ctorCopy(T_MrsMsg_ctorCopy_arg0 *arg0, T80093B40_arg1 *arg1) {
    struct {
        s32 id;
        s32 count;
        s32 args[8];
    } *msg = PC_CAST(__typeof__(msg)) ((void *)arg0);
    s32 *p;

    msg->args[0] = 0;
    for (p = msg->args + 1; p < msg->args + 8; p++) {
        *p = 0;
    }
    arg0->f2C = 0;
    MrsMsg_Copy(arg0, arg1);
    return arg0;
}

void MrsMsg_Copy(T_MrsMsg_ctorCopy_arg0 *arg0, T80093B40_arg1 *arg1) {
    if (arg0 != ((void *)arg1)) {
        arg0->f0 = (s32) arg1->f0;
        arg0->f4 = (s32) arg1->f4;
        arg0->f8 = (s32) arg1->f8;
        arg0->fC = (s32) arg1->fC;
        arg0->f10 = (s32) arg1->f10;
        arg0->f14 = (s32) arg1->f14;
        arg0->f18 = (s32) arg1->f18;
        arg0->f1C = (s32) arg1->f1C;
        arg0->f20 = (s32) arg1->f20;
        arg0->f24 = (s32) arg1->f24;
        arg0->f28 = (s32) arg1->f28;
        arg0->f2C = (s32) arg1->f2C;
        arg0->f30 = 0;
        arg0->f34 = 0;
        arg0->f38 = 0;
        arg0->f3C = 0;
        arg0->f40 = 0;
    }
}

M2C_UNK MrsMsg_dtor(MrsUnit_f60 *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    void MrsUnit_RemoveWaitMessage(MrsFace *, T80095428_prev *);
    void MrsUnit_RemoveQueuedMessage(u8 *, u8 *);

    if (arg0 != NULL) {
        if (arg0->f30 != NULL) {
            MrsUnit_RemoveWaitMessage(PC_CAST(MrsFace *) arg0->f30, (T80095428_prev *)arg0);
        }
        if (((u8 *)arg0->f34) != NULL) {
            MrsUnit_RemoveQueuedMessage(((u8 *)arg0->f34), (u8 *) arg0);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void *MrsUnit_ctor(MrsUnit *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK IzHslNode_Init(void *);
    void MrsUnit_InitMembers(MrsUnit *);
    void MrsUnit_AddCommandTable(MrsUnit *, s32);
    extern void *MrsUnit_vtbl[];
    extern void *MrsUnit_CommandTable[];
    struct {
        u8 pad[0x3C];
        u32 f[7];
    } *s = PC_CAST(__typeof__(s)) ((void *)arg0);
    u32 *p;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = MrsUnit_vtbl;
    arg0->f38 = 0;
    for (p = s->f; p < s->f + 7; p++) {
        *p = 0;
    }
    arg0->f7C = 0;
    arg0->f80 = 0;
    IzHslNode_Init(arg0->f88);
    arg0->f0 = 0x544E554D;
    MrsUnit_InitMembers(arg0);
    arg0->f6C = 0;
    arg0->f84 = arg2;
    MrsUnit_AddCommandTable(arg0, (s32)MrsUnit_CommandTable);
    return arg0;
}

void *MrsUnit_dtor(MrsUnit *arg0, s32 arg1) {
    void MrsUnit_ClearMessages(MrsUnit *);
    M2C_UNK GnkDelete(void *);
    void IzFree(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    extern void *MrsUnit_vtbl[];
    s32 temp_r0;
    T80095428_prev *temp_r3;
    T80095428_prev *next;
    T80095428_prev *p;

    if (arg0 != NULL) {
        arg0->f10 = MrsUnit_vtbl;
        MrsUnit_ClearMessages(arg0);
        p = PC_CAST(T80095428_prev *) arg0->f6C;
        while (p != NULL) {
            next = p->f4;
            GnkDelete(p);
            p = next;
        }
        if ((&arg0->f7C != NULL) && (arg0->f7C != NULL)) {
            temp_r3 = PC_CAST(T80095428_prev *) arg0->f7C;
            temp_r0 = temp_r3->f8 - 1;
            temp_r3->f8 = temp_r0;
            if (temp_r0 == 0) {
                IzFree(temp_r3, 0);
            }
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsUnit_PrintStatus(AdvFace *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(const char *, ...);
    s32 MrsUnit_IsWaiting(AdvFace *);
    extern SWV_DATA_CONST char lbl_803EAAC0[24];
    extern SWV_DATA_CONST char lbl_8056F454[5];
    extern SWV_DATA_CONST char lbl_8056F45C[5];
    extern char *gIzEmptyString;
    char *name;
    char *entry;

    if (arg0->f4 & 0x80000000) {
        entry = PC_CAST(char *) arg0->f7C;
        if (entry != NULL) {
            name = entry + 0xC;
        } else {
            name = gIzEmptyString;
        }
        GnkPrintf(lbl_803EAAC0, arg1, name, arg0->f58, MrsUnit_IsWaiting(arg0) != 0 ? lbl_8056F454 : lbl_8056F45C);
    }
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

typedef struct V_fn_80093E54_arg0_f64 {
    u8 p0[0x4];
    u32 f4;
} V_fn_80093E54_arg0_f64;
void MrsUnit_Phase1Pre(void *self) {
    T80095428_prev *vT80095428_prev; V_fn_80093E54_arg0_f64 *vV_fn_80093E54_arg0_f64;
s32 MrsUnit_IsWaiting(AdvFace *);
void *MrsMsg_New(s32);
u32 *MrsUnit_FindCommand(AdvFace *,u32*,u32);
void MrsUnit_RemoveQueuedMessage(u8*,u8*);
void GnkErrorf(const char*,...);
void *IzStringRep_Create(void*,s8*,s32,s32);
s32 strlen(const char*);
struct { s8 *p; } str;
MrsUnit_f60 *node;
MrsUnit_f60 *walk;
AdvFace *arg0 = PC_CAST(AdvFace *) self;
T80093E54_entry *entry;
u32 stateFlags;
s32 handlerWord;
u32 type;
s32 len;
T80095428_prev *obj;
u8 flags;
if(MrsUnit_IsWaiting(arg0))return;
switch (arg0->f5C) {
case 0: idle:
for(;;){
stateFlags=arg0->f4&0xdfffffff;
node=arg0->f60;
arg0->f5C=0;
stateFlags&=0x7fffffff;
arg0->f4=stateFlags;
if(!node)return;
if(node->f0!=2)break;
MrsUnit_RemoveQueuedMessage(((u8 *)arg0),((u8 *)node));
if(node->f34==0 && !(node->f40&0x80) && !(node->f40&0x10))MrsMsg_dtor(node,1);
}
if(node->f0!=1){
node=(MrsUnit_f60 *)MrsMsg_New((s32)self);
node->f3C=(unsigned char *)arg0->f60;
arg0->f60=node;
}
goto lookup;
case 1: next:
for(;;){
stateFlags=arg0->f4|0x20000000;
node=arg0->f60;
arg0->f5C=1;
stateFlags&=0x7fffffff;
arg0->f4=stateFlags;
if(!node)return;
if(node->f0!=1)break;
MrsUnit_RemoveQueuedMessage(((u8 *)arg0),((u8 *)node));
if(node->f34==0 && !(node->f40&0x80) && !(node->f40&0x10))MrsMsg_dtor(node,1);
}
lookup:
walk=PC_CAST(MrsUnit_f60 *) arg0->f6C;
entry=0;
while(walk && !entry){
entry=(T80093E54_entry *)MrsUnit_FindCommand(arg0,((u32 *)walk->f0),arg0->f60->f0);
walk=(MrsUnit_f60 *)(((u8 *)walk->f4));
}
if(!entry){
GnkErrorf((char*)lbl_803EAAD8);
walk=arg0->f60;
MrsUnit_RemoveQueuedMessage(((u8 *)arg0),((u8 *)walk));
if(walk->f34==0 && !(walk->f40&0x80) && !(walk->f40&0x10))MrsMsg_dtor(walk,1);
goto next;
}
handlerWord=entry->f8;
arg0->f74=entry->fC;
obj=PC_CAST(T80095428_prev *) arg0->f7C;
arg0->f70=handlerWord;
arg0->f78=entry->f10;
str.p=entry->f4;
if(obj && --obj->f8==0)IzFree(obj,0);
if(str.p && *str.p){
len=strlen((char*)str.p);
if(!str.p || len<=0)obj=0;
else obj=PC_CAST(T80095428_prev *) IzStringRep_Create(&arg0->f7C,str.p,len,0);
arg0->f7C=obj;
}else arg0->f7C=0;
node=arg0->f60;
arg0->f34=node->f4;
arg0->f38=node->f8;
arg0->f3C=node->fC;
arg0->f40=node->f10;
arg0->f44=node->f14;
arg0->f48=node->f18;
arg0->f4C=node->f1C;
arg0->f50=node->f20;
arg0->f54=node->f24;
arg0->f58=node->f28;
node->f40|=0x10;
case 2:
arg0->f5C=2;
arg0->f4|=0xa0000000;
arg0->f64=(unsigned char *)arg0->f60;
#ifdef TARGET_PC
/* PC: same statement; the cplusplus pragmas are kept out of pc_xform (it cannot leave extern "C" inside a function) */
#ifdef TARGET_PC
{ EventMachine93E54 *m = (EventMachine93E54*)arg0; swv_pmf<void()>::call(m, m->handler); }
#else
{ EventMachine93E54 *m = (EventMachine93E54*)arg0; (m->*m->handler)(); }
#endif
#else
#pragma cplusplus on
#ifdef TARGET_PC
{ EventMachine93E54 *m = (EventMachine93E54*)arg0; swv_pmf<void()>::call(m, m->handler); }
#else
{ EventMachine93E54 *m = (EventMachine93E54*)arg0; (m->*m->handler)(); }
#endif
#pragma cplusplus reset
#endif
flags=arg0->f90;
if(flags&0x40){
flags&=0xbf;
arg0->f90=flags;
if(!(flags&0x80)){
vV_fn_80093E54_arg0_f64 = (V_fn_80093E54_arg0_f64 *)arg0->f64;
vV_fn_80093E54_arg0_f64->f4=arg0->f34;
node=(MrsUnit_f60 *)arg0->f64;
stateFlags=arg0->f38;
node->f8=stateFlags;
node=(MrsUnit_f60 *)arg0->f64;
stateFlags=arg0->f3C;
node->fC=stateFlags;
node=(MrsUnit_f60 *)arg0->f64;
stateFlags=arg0->f40;
node->f10=stateFlags;
node=(MrsUnit_f60 *)arg0->f64;
stateFlags=arg0->f44;
node->f14=stateFlags;
node=(MrsUnit_f60 *)arg0->f64;
stateFlags=arg0->f48;
node->f18=stateFlags;
node=(MrsUnit_f60 *)arg0->f64;
stateFlags=arg0->f4C;
node->f1C=stateFlags;
node=(MrsUnit_f60 *)arg0->f64;
stateFlags=arg0->f50;
node->f20=stateFlags;
node=(MrsUnit_f60 *)arg0->f64;
stateFlags=arg0->f54;
node->f24=stateFlags;
node=(MrsUnit_f60 *)arg0->f64;
stateFlags=arg0->f58;
node->f28=stateFlags;
arg0->f64=0;
goto next;
}
}
if(flags&0x80){
node=(MrsUnit_f60 *)arg0->f64;
type=node->f0;
arg0->f90&=0x7f;
node->f40|=0x20;
vT80095428_prev = (T80095428_prev *)arg0->f64;
vT80095428_prev->f40&=0xef;
vT80095428_prev = (T80095428_prev *)arg0->f64;
vT80095428_prev->f2C=arg0->f80;
MrsUnit_RemoveQueuedMessage(((u8 *)arg0),arg0->f64);
node=(MrsUnit_f60 *)arg0->f64;
if(node->f34==0 && !(node->f40&0x80) && !(node->f40&0x10))MrsMsg_dtor(node,1);
arg0->f64=0;
if(type!=2)goto next;
goto idle;
}
arg0->f64=0;
}
}
#pragma opt_common_subs on /* hack: needed for the target's code (pmin-verified); no natural form found */

void MrsUnit_SetResult(T8009429C_arg0 *arg0, s32 *arg1) {
    arg0->f90 = (u8) (arg0->f90 | 0x80);
    arg0->f80 = (s32) *arg1;
}

s32 MrsUnit_PostMessage(Obj8040A4D0 *arg0, T80093B40_arg1 *arg1) {
    void *GnkNew(s32);
    void *MrsMsg_ctorCopy(T_MrsMsg_ctorCopy_arg0 *, T80093B40_arg1 *);
    void *item;
    void *next;
    T80095428_prev *node;

    item = GnkNew(0x44);
    if (item != NULL) {
        item = MrsMsg_ctorCopy(PC_CAST(T_MrsMsg_ctorCopy_arg0 *) item, arg1);
    }
    if (item == NULL) {
        return 0;
    }
    node = PC_CAST(T80095428_prev *) arg0->f60;
    if (node == NULL) {
        arg0->f60 = item;
    } else {
        for (; (next = node->f3C) != NULL; node = PC_CAST(T80095428_prev *) next) {
        }
        node->f3C = item;
    }
    arg0->f4 |= 0x80000000;
    return (s32) item;
}

s32 MrsUnit_PostCommand0(Obj8040A4D0 *arg0, s32 arg1) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessage(Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x14];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 0;
    result = MrsUnit_PostMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostCommand1(Obj8040A4D0 *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessage(Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 1;
    buf[2] = *arg2;
    result = MrsUnit_PostMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostCommand2(Obj8040A4D0 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessage(Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 2;
    buf[2] = *arg2;
    buf[3] = *arg3;
    result = MrsUnit_PostMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostCommand3(Obj8040A4D0 *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessage(Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 3;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    result = MrsUnit_PostMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostCommand4(Obj8040A4D0 *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessage(Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 4;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    result = MrsUnit_PostMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostCommand5(Obj8040A4D0 *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessage(Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 5;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    result = MrsUnit_PostMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostCommand6(Obj8040A4D0 *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessage(Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 6;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    buf[7] = *arg7;
    result = MrsUnit_PostMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostCommand7(Obj8040A4D0 *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessage(Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 7;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    buf[7] = *arg7;
    buf[8] = *arg8;
    result = MrsUnit_PostMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostCommand8(Obj8040A4D0 *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8, s32 *arg9) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessage(Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 8;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    buf[7] = *arg7;
    buf[8] = *arg8;
    buf[9] = *arg9;
    result = MrsUnit_PostMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostMessageWait(s32 arg0, Obj8040A4D0 *arg1, T80093B40_arg1 *arg2) {
    s32 MrsUnit_PostMessage(Obj8040A4D0 *, T80093B40_arg1 *);
    void GnkErrorf(const char *, ...);
    void MrsUnit_AddWaitMessage(MrsFace *, T80095428_prev *, s32);
    extern SWV_DATA_CONST char lbl_803EAAF4[];
    s32 temp_r3;

    if (arg1 == 0 || arg2 == NULL) {
        GnkErrorf(lbl_803EAAF4);
        return 0;
    }
    temp_r3 = MrsUnit_PostMessage(arg1, arg2);
    MrsUnit_AddWaitMessage(PC_CAST(MrsFace *) (void *) arg0, PC_CAST(T80095428_prev *) (void *) temp_r3, 1);
    return temp_r3;
}

s32 MrsUnit_PostCommandWait0(s32 arg0, Obj8040A4D0 *arg1, s32 arg2) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessageWait(s32, Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg2;
    buf[1] = 0;
    result = MrsUnit_PostMessageWait(arg0, arg1, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostCommandWait1(s32 arg0, Obj8040A4D0 *arg1, s32 arg2, s32 *arg3) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessageWait(s32, Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg2;
    buf[1] = 1;
    buf[2] = *arg3;
    result = MrsUnit_PostMessageWait(arg0, arg1, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostCommandWait2(s32 arg0, Obj8040A4D0 *arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessageWait(s32, Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg2;
    buf[1] = 2;
    buf[2] = *arg3;
    buf[3] = *arg4;
    result = MrsUnit_PostMessageWait(arg0, arg1, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostCommandWait3(s32 arg0, Obj8040A4D0 *arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessageWait(s32, Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg2;
    buf[1] = 3;
    buf[2] = *arg3;
    buf[3] = *arg4;
    buf[4] = *arg5;
    result = MrsUnit_PostMessageWait(arg0, arg1, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostCommandWait4(s32 arg0, Obj8040A4D0 *arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessageWait(s32, Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg2;
    buf[1] = 4;
    buf[2] = *arg3;
    buf[3] = *arg4;
    buf[4] = *arg5;
    buf[5] = *arg6;
    result = MrsUnit_PostMessageWait(arg0, arg1, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostCommandWait5(s32 arg0, Obj8040A4D0 *arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessageWait(s32, Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg2;
    buf[1] = 5;
    buf[2] = *arg3;
    buf[3] = *arg4;
    buf[4] = *arg5;
    buf[5] = *arg6;
    buf[6] = *arg7;
    result = MrsUnit_PostMessageWait(arg0, arg1, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_PostCommandWait8(s32 arg0, Obj8040A4D0 *arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8, s32 *arg9, s32 *arg10) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_PostMessageWait(s32, Obj8040A4D0 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg2;
    buf[1] = 8;
    buf[2] = *arg3;
    buf[3] = *arg4;
    buf[4] = *arg5;
    buf[5] = *arg6;
    buf[6] = *arg7;
    buf[7] = *arg8;
    buf[8] = *arg9;
    buf[9] = *arg10;
    result = MrsUnit_PostMessageWait(arg0, arg1, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_IsWaiting(AdvFace *arg0) {
    u8 flags;
    T80095428_prev *p;

    for (p = PC_CAST(T80095428_prev *) arg0->f68; p != NULL; p = p->f38) {
        flags = p->f40;
        if ((flags & 0x40) && !(flags & 0x20)) {
            return 1;
        }
    }
    return 0;
}

s32 MrsUnit_InsertMessage(Obj80407660 *arg0, T80093B40_arg1 *arg1) {
    void *GnkNew(s32);
    void *MrsMsg_ctorCopy(T_MrsMsg_ctorCopy_arg0 *, T80093B40_arg1 *);
    T_MrsMsg_ctorCopy_arg0 *var_r3;
    void *end;
    T80095428_prev *cur;

    var_r3 = PC_CAST(T_MrsMsg_ctorCopy_arg0 *) GnkNew(0x44);
    if (var_r3 != NULL) {
        var_r3 = PC_CAST(T_MrsMsg_ctorCopy_arg0 *) MrsMsg_ctorCopy(var_r3, arg1);
    }
    if (var_r3 == NULL) {
        return 0;
    }
    end = arg0->f64;
    cur = PC_CAST(T80095428_prev *) arg0->f60;
    arg0->f90 |= 0x40;
    if (cur == end) {
        var_r3->f3C = cur;
        arg0->f60 = var_r3;
    } else {
        while (cur->f3C != end) {
            cur = PC_CAST(T80095428_prev *) cur->f3C;
        }
        cur->f3C = var_r3;
        var_r3->f3C = PC_CAST(T80095428_prev *) arg0->f64;
    }
    return (s32) var_r3;
}

s32 MrsUnit_InsertCommand0(Obj80407660 *arg0, s32 arg1) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_InsertMessage(Obj80407660 *, T80093B40_arg1 *);
    s32 buf[0x14];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 0;
    result = MrsUnit_InsertMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_InsertCommand1(Obj80407660 *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_InsertMessage(Obj80407660 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 1;
    buf[2] = *arg2;
    result = MrsUnit_InsertMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_InsertCommand2(Obj80407660 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_InsertMessage(Obj80407660 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 2;
    buf[2] = *arg2;
    buf[3] = *arg3;
    result = MrsUnit_InsertMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_InsertCommand3(Obj80407660 *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_InsertMessage(Obj80407660 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 3;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    result = MrsUnit_InsertMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_InsertCommand4(Obj80407660 *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_InsertMessage(Obj80407660 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 4;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    result = MrsUnit_InsertMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

s32 MrsUnit_InsertCommand5(Obj80407660 *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    s32 MrsUnit_InsertMessage(Obj80407660 *, T80093B40_arg1 *);
    s32 buf[0x12];
    s32 result;

    MrsMsg_Init((T_MrsMsg_Init_arg0 *)buf);
    buf[0] = arg1;
    buf[1] = 5;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    result = MrsUnit_InsertMessage(arg0, (T80093B40_arg1 *)buf);
    MrsMsg_dtor((MrsUnit_f60 *)buf, -1);
    return result;
}

void MrsUnit_DefaultCommand(void *arg0) {
    void MrsUnit_SetResult(T8009429C_arg0 *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(PC_CAST(T8009429C_arg0 *) arg0, &sp8);
}

void MrsUnit_AddWaitMessage(MrsFace *arg0, T80095428_prev *arg1, s32 arg2) {
    T80095428_prev *next;
    T80095428_prev *node;

    node = PC_CAST(T80095428_prev *) arg0->f68;
    if (node == NULL) {
        arg0->f68 = arg1;
    } else {
        for (; (next = node->f38) != NULL; node = next) {
        }
        node->f38 = arg1;
    }
    if (arg2 != 0) {
        arg1->f40 |= 0x40;
    }
    arg1->f30 = arg0;
}

void MrsUnit_AddCommandTable(MrsUnit *arg0, s32 arg1) {
    void *GnkNew(M2C_UNK);
    T80095428_prev *temp_r3;

    temp_r3 = PC_CAST(T80095428_prev *) GnkNew(8);
    if (temp_r3 != NULL) {
        temp_r3->f0 = arg1;
        temp_r3->f4 = PC_CAST(T80095428_prev *) arg0->f6C;
        arg0->f6C = temp_r3;
    }
}

s32 MrsUnit_AttachMessage(S800951E0 *arg0, T800951E0_arg1 *arg1) {
    S800951E0 *owner = arg1->f30;

    if (owner != NULL && owner != arg0) {
        return 0;
    }
    if (owner == NULL) {
        arg1->f38 = arg0->f68;
        arg0->f68 = arg1;
        arg1->f30 = arg0;
    }
    arg1->f40 |= 0x80;
    return 1;
}

s32 MrsUnit_DetachMessage(void *arg0, MrsUnit_f60 *arg1) {
    void MrsUnit_RemoveWaitMessage(MrsFace *, T80095428_prev *);
    M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
    u8 flags;

    if (arg1->f30 != arg0) {
        return 0;
    }
    MrsUnit_RemoveWaitMessage(PC_CAST(MrsFace *) arg0, (T80095428_prev *)arg1);
    flags = arg1->f40 & 0x7F;
    arg1->f40 = flags;
    if (arg1->f34 == 0 && !(flags & 0x80) && !(flags & 0x10)) {
        MrsMsg_dtor(arg1, 1);
    }
    return 1;
}

void *MrsMsg_New(s32 arg0) {
    void *GnkNew(s32);
    M2C_UNK MrsMsg_Init(T_MrsMsg_Init_arg0 *);
    T_MrsMsg_Init_arg0 *var_r3;

    var_r3 = PC_CAST(T_MrsMsg_Init_arg0 *) GnkNew(0x44);
    if (var_r3 != NULL) {
        var_r3 = PC_CAST(T_MrsMsg_Init_arg0 *) (void *) MrsMsg_Init(var_r3);
    }
    if (var_r3 == NULL) {
        return NULL;
    }
    var_r3->f0 = 1;
    var_r3->f34 = arg0;
    return var_r3;
}

u32 *MrsUnit_FindCommand(AdvFace *arg0, u32 *arg1, u32 arg2) {
    while (*arg1 != 0) {
        if (*arg1 == arg2) {
            return arg1;
        }
        arg1 += 5;
    }
    return PC_CAST(u32 *) NULL;
}

typedef struct Pair80095324 { s32 x, y; } Pair80095324;
typedef struct Vec80095324 { Pair80095324 p; s32 z; } Vec80095324;
extern Vec80095324 lbl_803C9750;
void MrsUnit_InitMembers(MrsUnit *arg0) {

    arg0->f84 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = 0;
    *(Pair80095324 *)&arg0->f70 = lbl_803C9750.p;
    arg0->f78 = lbl_803C9750.z;
    arg0->f90 = 0;
    arg0->f80 = 0;
    arg0->f34 = 0;
    arg0->f58 = 0;
}

void MrsUnit_ClearMessages(MrsUnit *arg0) {
M2C_UNK MrsMsg_dtor(MrsUnit_f60 *, s32);
MrsUnit_f60 *p;
while ((p=arg0->f60) != NULL) {
arg0->f60=(struct MrsUnit_f60 *)p->f3C;
p->f34=0;
p->f3C=0;
p->f40&=0xEF;
if(p->f34==0 && !(p->f40&0x80) && !(p->f40&0x10)) MrsMsg_dtor(p,1);
}
while((p=PC_CAST(MrsUnit_f60 *) arg0->f68) != NULL) {
arg0->f68=p->f38;
p->f30=0;
p->f38=0;
p->f40&=0x3F;
}
arg0->f64=0;
}

void MrsUnit_RemoveWaitMessage(MrsFace *arg0, T80095428_prev *arg1) {
    T80095428_prev *node;
    T80095428_prev *prev;

    node = PC_CAST(T80095428_prev *) arg0->f68;
    prev = PC_CAST(T80095428_prev *) NULL;
    while (node != NULL) {
        if (node == arg1) {
            if (prev == NULL) {
                arg0->f68 = node->f38;
            } else {
                prev->f38 = node->f38;
            }
            break;
        }
        prev = node;
        node = node->f38;
    }
    if (node != NULL) {
        arg1->f30 = PC_CAST(struct MrsFace *) NULL;
        arg1->f38 = PC_CAST(struct T80095428_prev *) NULL;
    }
}

void MrsUnit_RemoveQueuedMessage(u8 *arg0, u8 *arg1) {
    u8 *cur = *(u8 **)(arg0 + 0x60);
    u8 *prev = PC_CAST(u8 *) NULL;
    while (cur != NULL) {
        if (cur == arg1) {
            if (prev == NULL) {
                *(u8 **)(arg0 + 0x60) = *(u8 **)(cur + 0x3C);
            } else {
                *(u8 **)(prev + 0x3C) = *(u8 **)(cur + 0x3C);
            }
            break;
        }
        prev = cur;
        cur = *(u8 **)(cur + 0x3C);
    }
    if (cur != NULL) {
        *(u32 *)(arg1 + 0x34) = 0;
        *(u32 *)(arg1 + 0x3C) = 0;
    }
}

/* ---- functions from auto/text_800954E0.c (same original file: merged) ---- */

typedef struct { s32 x, y, z; } Triple800954E0;

extern void *MrsUnit_CommandTable[];

void MrsUnit_SInit(void) {
 *(Triple800954E0 *)&MrsUnit_CommandTable[17] = *(const Triple800954E0 *)&lbl_803C9750;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30F0)(void) = MrsUnit_SInit;
#pragma force_active reset

/* .data 803EAA48-803EAB48 */
void IzTask_Phase1Post();
void IzTask_Phase2Pre();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void IzTask_Kill();
void MrsUnit_SaveHsl();
extern u8 lbl_8056F438[];
extern u8 lbl_8056F440[];
extern u8 lbl_8056F448[];
extern u8 lbl_8056F450[];
char lbl_803EAA48[] = "Palette Effector Invalid";
void *MrsPalette_vtbl[3] = {
    0, 0, (void *)MrsPalette_dtor
};
void *MrsUnit_CommandTable[20] = {
    (void *)0x00000001, &lbl_8056F438, 0, (void *)0xFFFFFFFF,
    (void *)MrsUnit_DefaultCommand, (void *)0x00000002, &lbl_8056F440, 0,
    (void *)0xFFFFFFFF, (void *)MrsUnit_DefaultCommand, (void *)0x00000003, &lbl_8056F448,
    0, (void *)0xFFFFFFFF, (void *)MrsUnit_DefaultCommand, 0,
    &lbl_8056F450, 0, 0, 0
};
__declspec(section ".data") SWV_DATA_CONST char lbl_803EAAC0[24] = " [UNIT]%s:%s:mode=%d:%s";
u8 lbl_803EAAD8[] = "[Unit]:Command Not Found.";
__attribute__((aligned(4))) __declspec(section ".data") SWV_DATA_CONST char lbl_803EAAF4[] = "Null Pointer";
__attribute__((aligned(8))) void *MrsUnit_vtbl[16] = {
    0, 0, (void *)MrsUnit_dtor, (void *)MrsUnit_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus
};

#pragma explicit_zero_data on
s8 lbl_8056F430[8] = "Palette";
u8 lbl_8056F438[6] = "start";
u8 lbl_8056F440[5] = "stop";
u8 lbl_8056F448[5] = "load";
u8 lbl_8056F450[4] = "\0\0\0";
__declspec(section ".sdata") SWV_DATA_CONST char lbl_8056F454[5] = "Wait";
__declspec(section ".sdata") SWV_DATA_CONST char lbl_8056F45C[5] = "Exec";

/* Functions from 0x803AEA3C to 0x803AF7D8, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803DBE28 { char s0[2]; char s2[3]; char s5[3]; char s8[5]; char sD[3]; } StrPool_803DBE28;
#include "cls/S803AF2B4.h"
#include "cls/S803AF3A8.h"
#include "cls/S803AF53C.h"
#include "cls/IzHslElement.h"
/* structs of this unit (struct conversion, hgen) */
/* S803AF1FC: first parameter of IzHslElement_CountChildrenNamed, IzHslElement_GetChildNamed */
#define S803AF1FC_MEMBERS \
    u8 p0[0x24]; \
    u8 *f24;
typedef struct S803AF1FC { S803AF1FC_MEMBERS } S803AF1FC;
/* S803AF3B0: first parameter of IzHslElement_GetNextNamed */
#define S803AF3B0_MEMBERS \
    u8 p0[0x18]; \
    u8 *f18;
typedef struct S803AF3B0 { S803AF3B0_MEMBERS } S803AF3B0;
/* S803AF4B4: first parameter of IzHslElement_GetAttr */
#define S803AF4B4_MEMBERS \
    u8 p0[0x2C]; \
    u8 *f2C;
typedef struct S803AF4B4 { S803AF4B4_MEMBERS } S803AF4B4;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439F90_f0 Obj80439F90_f0;
typedef struct T_ReleaseRefAEFF4_ref T_ReleaseRefAEFF4_ref;
typedef struct T_fn_803AF1FC_p T_fn_803AF1FC_p;
typedef struct T_fn_803AF2B4_p T_fn_803AF2B4_p;
typedef struct T_fn_803AF3B0_p T_fn_803AF3B0_p;
typedef struct T_fn_803AF4B4_node T_fn_803AF4B4_node;
#define Obj80439F90_f0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; /* length */ \
    s32 f8; /* reference count */ \
    u8 fC[4]; /* the characters */
struct Obj80439F90_f0 { Obj80439F90_f0_MEMBERS };
#define T_ReleaseRefAEFF4_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; /* reference count */ \
    u8 fC[4]; /* the characters */
struct T_ReleaseRefAEFF4_ref { T_ReleaseRefAEFF4_ref_MEMBERS };
#define T_fn_803AF1FC_p_MEMBERS \
    u8 p0[0x8]; \
    struct Obj80439F90_f0 *f8; \
    u8 pC[0xC]; \
    struct T_fn_803AF1FC_p *f18;
struct T_fn_803AF1FC_p { T_fn_803AF1FC_p_MEMBERS };
#define T_fn_803AF2B4_p_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_803AF2B4_p *f18;
struct T_fn_803AF2B4_p { T_fn_803AF2B4_p_MEMBERS };
#define T_fn_803AF3B0_p_MEMBERS \
    u8 p0[0x8]; \
    struct Obj80439F90_f0 *f8; \
    u8 pC[0xC]; \
    struct T_fn_803AF3B0_p *f18;
struct T_fn_803AF3B0_p { T_fn_803AF3B0_p_MEMBERS };
#define T_fn_803AF4B4_node_MEMBERS \
    struct Obj80439F90_f0 *f0; /* name */ \
    union { void *f4; u8 f4_v[0xC]; }; /* value (an IzHslValue: string, int / float, kind) */ \
    void *f10; \
    struct T_fn_803AF4B4_node *f14; /* next */
struct T_fn_803AF4B4_node { T_fn_803AF4B4_node_MEMBERS };

static inline void ReleaseRefAEFF4(void **slot) {
 M2C_UNK IzFree(s32,M2C_UNK);
 if(slot) { T_ReleaseRefAEFF4_ref *ref=*slot; if(ref && --ref->f8==0) IzFree((s32)ref,0); }
}
static inline void ReleaseStringAEFF4(void **slot) { if(slot) ReleaseRefAEFF4(slot); }
#pragma cplusplus on
struct ChildAEFF4 { virtual ~ChildAEFF4(); };
#pragma cplusplus reset

typedef struct Obj803AEEB8 {
    void *vtable;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} Obj803AEEB8;

M2C_UNK GnkDelete(void *);
u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

void IzString_Format(s32 arg0, s32 arg1, ...);

s32 IzStringRep_Create(s32 arg0, const void *data, s32 size, s32 reserve);

s32 IzStringRep_Create();

s32 IzHslWriter_InternString(void *arg0, void *arg1);

s32 IzHslWriter_WriteAttrs(s32 arg0, u8 *arg1, IzHslElement *arg2, void *arg3) {
    s32 IzHslWriter_InternString(void *, void *);
    s32 IzHslWriter_IntSize(void *, s32);
    void IzHslWriter_PutInt(void *, u8 *, u32, s32);
    s32 IzHslValue_GetInt(IzHslElement *);
    f32 IzHslValue_GetFloat(IzHslElement *);
    M2C_UNK IzHslValue_ToString(IzHslElement *);
    extern u8 *gIzEmptyString;
    u8 *out;
    u8 *payload1;
    s32 len1;
    s32 len2;
    s32 type;
    u8 *payload2;
    f32 f;
    Obj80439F90_f0 *p;
    u32 header;

    payload1 = (u8 *) IzHslWriter_InternString((void *) arg0, arg3);
    len1 = IzHslWriter_IntSize((void *) arg0, (s32) payload1);
    switch ((s32) (arg2->f8 & 0x7FFFFFFF)) {
    case 0:
        type = 0;
        payload2 = (u8 *) IzHslValue_GetInt(arg2);
        break;
    case 1:
        f = IzHslValue_GetFloat(arg2);
        type = 1;
        payload2 = *(u8 **) &f;
        break;
    case 2:
        p = (Obj80439F90_f0 *)arg2->f0;
        type = 2;
        if ((p ? p->f4 : 0) == 0) {
            IzHslValue_ToString(arg2);
        }
        p = (Obj80439F90_f0 *)arg2->f0;
        payload2 = (u8 *) IzHslWriter_InternString((void *) arg0, p ? p->fC : gIzEmptyString);
        break;
    }
    len2 = IzHslWriter_IntSize((void *) arg0, (s32) payload2);
    header = type | ((len2 - 1) << 2);
    *arg1 = (u8) (header | (((len1 - 1) << 4) | 0x40));
    out = arg1 + 1;
    IzHslWriter_PutInt((void *) arg0, out, (u32) payload1, len1);
    out += len1;
    IzHslWriter_PutInt((void *) arg0, out, (u32) payload2, len2);
    out += len2;
    return (s32) (out - arg1);
}

s32 IzHslWriter_IntSize(void *arg0, s32 arg1);

s32 IzHslWriter_IntSize(void *arg0, s32 arg1) {
    if ((u32)(arg1 - 0x80) > -0x101U) {
        return 1;
    }
    if ((u32)(arg1 - 0x8000) > 0xFFFEFFFFU) {
        return 2;
    }
    return ((u32)(arg1 + 0xFF800000) <= 0xFEFFFFFFU) + 3;
}

void IzHslWriter_PutInt(void *arg0, u8 *arg1, u32 arg2, s32 arg3);

void IzHslWriter_PutInt(void *arg0, u8 *arg1, u32 arg2, s32 arg3) {
    s32 i;

    for (i = 0; i < arg3; i++) {
        arg1[i] = arg2;
        arg2 >>= 8;
    }
}

s32 IzHslValue_GetInt(IzHslElement *arg0);

s32 IzHslValue_GetInt(IzHslElement *arg0) {
    s32 atoi(u8 *);
    void IzHslValue_Parse(IzHslElement *);
    extern u8 *gIzEmptyString;
    u8 *rep;
    u8 *str;
    u32 type;

    if (arg0->f8 & 0x80000000) {
        IzHslValue_Parse(arg0);
    }
    type = arg0->f8;
    if (type == 0) {
        return arg0->f4;
    } else if (type == 1) {
        return arg0->f4_f;
    } else if (type == 2) {
        rep = arg0->f0;
        if (rep != NULL) {
            str = rep + 0xC;
        } else {
            str = gIzEmptyString;
        }
        return atoi(str);
    }
    return 0;
}

f32 IzHslValue_GetFloat(IzHslElement *arg0);

f32 IzHslValue_GetFloat(IzHslElement *arg0) {
    f64 atof(u8 *);
    void IzHslValue_Parse(IzHslElement *);
    extern u8 *gIzEmptyString;

    u8 *rep;
    u8 *str;
    u32 type;

    if (arg0->f8 & 0x80000000) {
        IzHslValue_Parse(arg0);
    }
    type = arg0->f8;
    if (type == 0) {
        return arg0->f4;
    } else if (type == 1) {
        return arg0->f4_f;
    } else if (type == 2) {
        rep = arg0->f0;
        if (rep != NULL) {
            str = rep + 0xC;
        } else {
            str = gIzEmptyString;
        }
        return atof(str);
    }
    return 0.0f;
}

M2C_UNK IzHslValue_ToString(IzHslElement *arg0);

M2C_UNK IzHslValue_ToString(IzHslElement *arg0) {
    void IzString_Format(s32, s32, ...);
    extern const StrPool_803DBE28 lbl_803DBE28;
    u32 type = arg0->f8;

    if (type == 0) {
        IzString_Format((s32)arg0, (s32)lbl_803DBE28.s2, arg0->f4);
    } else if (type == 1) {
        IzString_Format((s32)arg0, (s32)lbl_803DBE28.s5, arg0->f4_f);
    }
}

void IzHslValue_Parse(IzHslElement *arg0);

void IzHslValue_Parse(IzHslElement *arg0) {
    f64 atof(u8 *);
    s32 atoi(u8 *);
    extern u8 *gIzEmptyString;
    u8 *rep;
    u8 *str;
    u32 type;

    type = arg0->f8 & 0x7FFFFFFF;
    arg0->f8 = type;
    if (type == 0) {
        rep = arg0->f0;
        if (rep != NULL) {
            str = rep + 0xC;
        } else {
            str = gIzEmptyString;
        }
        arg0->f4 = atoi(str);
    } else if (type == 1) {
        rep = arg0->f0;
        if (rep != NULL) {
            str = rep + 0xC;
        } else {
            str = gIzEmptyString;
        }
        arg0->f4_f = atof(str);
    }
}

void *IzHslElement_ctorRoot(void *arg0) {
    M2C_UNK IzFree(s32, M2C_UNK);
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    u32 strlen(const char *);
    extern void *IzHslElement_vtbl[4];
    extern const StrPool_803DBE28 lbl_803DBE28;
    const char *s;
    Obj803AEEB8 *self = arg0;
    T_ReleaseRefAEFF4_ref *obj;
    s32 len;
    s32 ret;

    self->vtable = IzHslElement_vtbl;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk14 = 0;
    self->unk28 = 0;
    self->unk24 = 0;
    self->unk20 = 0;
    self->unk1C = 0;
    self->unk18 = 0;
    self->unk2C = 0;
    s = lbl_803DBE28.s8;
    self->unk4 = 1;
    self->unk10 = 2;
    obj = (void *) self->unk8;
    if (obj != NULL) {
        if (--obj->f8 == 0) {
            IzFree((s32) obj, 0);
        }
    }
    if (s != NULL && *s != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = IzStringRep_Create(&self->unk8, s, len, 0);
        }
        self->unk8 = ret;
    } else {
        self->unk8 = 0;
    }
    self->unk4 = 2;
    return self;
}

void *IzHslElement_ctor(IzHslElement *arg0, s32 arg1) {
    extern void *IzHslElement_vtbl[4];

    arg0->f0 = ((u8 *)IzHslElement_vtbl);
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f28 = (void *)0;
    arg0->f24 = (void *)0;
    arg0->f20 = (void *)0;
    arg0->f1C = (void *)0;
    arg0->f18 = 0;
    arg0->f2C = 0;
    arg0->f4 = arg1;
    return arg0;
}

void *IzHslElement_dtor(IzHslElement *arg0,s32 arg1) {
M2C_UNK GnkDelete(void *);
M2C_UNK IzFree(s32,M2C_UNK);
extern void *IzHslElement_vtbl[4];
void *prev; IzHslElement *next; T_fn_803AF4B4_node *node; IzHslElement *parent; IzHslElement *child;
if(arg0) {
arg0->f0=((u8 *)IzHslElement_vtbl);
child=arg0->f24;
while(child) {
next=((void *)child->f18);
#pragma cplusplus on
delete (ChildAEFF4 *)child;
#pragma cplusplus reset
child=next;
}
{ IzHslElement *previous; IzHslElement *following;
previous=(void *)arg0->f18;
arg0->f24=0;
following=arg0->f1C;
arg0->f28=0;
if(previous) previous->f1C=following;
if(following) following->f18=(s32)previous;
parent=arg0->f20;
if(parent) {
if(parent->f24==arg0) parent->f24=previous;
parent=arg0->f20;
if(parent->f28==arg0) parent->f28=following;
}
}
next=(void *)arg0->f2C;
while(next) {
node=(T_fn_803AF4B4_node *)next; next=(void *)node->f14;
if(node) {
if(&node->f10) { IzHslElement *ref = (IzHslElement *)node->f10; if(ref && --ref->f8==0) IzFree((s32)ref,0); }
{ void **slot = &node->f4; ReleaseStringAEFF4(slot); } /* a named slot: &node->f4 passed directly would be folded into the loads */
ReleaseRefAEFF4((void **)&node->f0);
GnkDelete(node);
}
}
if(&arg0->f14) { IzHslElement *ref = (IzHslElement *)arg0->f14; if(ref && --ref->f8==0) IzFree((s32)ref,0); }
{ void **slot = (void **)&arg0->f8; ReleaseStringAEFF4(slot); }
if(arg1>0) GnkDelete(arg0);
}
return arg0;
}

s32 IzHslElement_CountChildrenNamed(S803AF1FC *arg0, s32 arg1) {
    M2C_UNK IzHslValue_ToString(IzHslElement *);
    s32 strcmp(u8 *, s32);
    extern u8 *gIzEmptyString;
    s32 count;
    T_fn_803AF1FC_p *p;
    Obj80439F90_f0 *s;

    if (arg1 == 0) {
        return 0;
    }
    count = 0;
    for (p = (T_fn_803AF1FC_p *)arg0->f24; p != NULL; p = (T_fn_803AF1FC_p *)(((u8 *)p->f18))) {
        s = (Obj80439F90_f0 *)(((u8 *)p->f8));
        if ((s != NULL ? s->f4 : 0) == 0) {
            IzHslValue_ToString((IzHslElement *)&p->f8);
        }
        s = (Obj80439F90_f0 *)(((u8 *)p->f8));
        if (strcmp(s != NULL ? s->fC : gIzEmptyString, arg1) == 0) {
            count++;
        }
    }
    return count;
}

void *IzHslElement_GetChild(S803AF2B4 *arg0, s32 arg1) {
    T_fn_803AF2B4_p *p;
    s32 i;

    p = arg0->f24;
    if (arg1 < 0) {
        return NULL;
    }
    for (i = 0; i < arg1; i++) {
        if (p == NULL) {
            return NULL;
        }
        p = p->f18;
    }
    return p;
}

void *IzHslElement_GetChildNamed(S803AF1FC *arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzHslValue_ToString(IzHslElement *);
    s32 strcmp(u8 *, s32);
    extern u8 *gIzEmptyString;
    s32 count;
    T_fn_803AF1FC_p *p;
    Obj80439F90_f0 *s;

    count = arg2;
    p = (T_fn_803AF1FC_p *)arg0->f24;
    if (count < 0) {
        return NULL;
    }
    for (; p != NULL; p = (T_fn_803AF1FC_p *)(((u8 *)p->f18))) {
        s = (Obj80439F90_f0 *)(((u8 *)p->f8));
        if ((s != NULL ? s->f4 : 0) == 0) {
            IzHslValue_ToString((IzHslElement *)&p->f8);
        }
        s = (Obj80439F90_f0 *)(((u8 *)p->f8));
        if (strcmp(s != NULL ? s->fC : gIzEmptyString, arg1) == 0) {
            if (--count < 0) {
                break;
            }
        }
    }
    return p;
}

s32 IzHslElement_GetNext(S803AF3A8 *arg0) {
    return arg0->f18;
}

void *IzHslElement_GetNextNamed(S803AF3B0 *arg0, s32 arg1) {
    M2C_UNK IzHslValue_ToString(IzHslElement *);
    s32 strcmp(u8 *, s32);
    extern u8 *gIzEmptyString;
    T_fn_803AF3B0_p *p;
    Obj80439F90_f0 *s;

    for (p = (T_fn_803AF3B0_p *)arg0->f18; p != NULL; p = (T_fn_803AF3B0_p *)(((u8 *)p->f18))) {
        s = (Obj80439F90_f0 *)(((u8 *)p->f8));
        if ((s != NULL ? s->f4 : 0) == 0) {
            IzHslValue_ToString((IzHslElement *)&p->f8);
        }
        s = (Obj80439F90_f0 *)(((u8 *)p->f8));
        if (strcmp(s != NULL ? s->fC : gIzEmptyString, arg1) == 0) {
            break;
        }
    }
    return p;
}

void IzHslElement_AddChild(IzHslElement *arg0) {
    void *GnkNew(s32);
    IzHslElement *temp_r4;
    IzHslElement *var_r3;

    var_r3 = GnkNew(0x30);
    if (var_r3 != NULL) {
        var_r3 = IzHslElement_ctor(var_r3, -2);
    }
    var_r3->f20 = arg0;
    temp_r4 = arg0->f28;
    if (temp_r4 == NULL) {
        arg0->f28 = var_r3;
        arg0->f24 = var_r3;
    } else {
        temp_r4->f18 = (s32)(var_r3);
        var_r3->f1C = arg0->f28;
        arg0->f28 = var_r3;
    }
}

void *IzHslElement_GetAttr(S803AF4B4 *arg0, s32 arg1) {
    s32 strcmp(u8 *, s32);
    extern u8 *gIzEmptyString;
    extern u8 gIzHslEmptyAttr[0xC];
    u8 *empty;
    Obj80439F90_f0 *rep;
    T_fn_803AF4B4_node *node;

    node = (T_fn_803AF4B4_node *)arg0->f2C;
    empty = gIzEmptyString;
    while (node != NULL) {
        rep = node->f0;
        if (strcmp(rep != NULL ? rep->fC : empty, arg1) == 0) {
            return node->f4_v;
        }
        node = (T_fn_803AF4B4_node *)(((u8 *)node->f14));
    }
    return gIzHslEmptyAttr;
}

void IzHslElement_SetAttr(S803AF53C *arg0, const char *arg1, s32 *arg2) {
    void *GnkNew(s32);
    s32 strcmp(u8 *, s32);
    M2C_UNK IzFree(s32, M2C_UNK);
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    u32 strlen(const char *);
    extern u8 *gIzEmptyString;
    u8 *empty;
    s32 *prev = NULL;
    s32 *node;
    s32 *p;
    T_ReleaseRefAEFF4_ref *rep;
    s32 len;
    s32 res;

    node = arg0->f2C;
    empty = gIzEmptyString;
    while (node != NULL) {
        rep = (T_ReleaseRefAEFF4_ref *)node[0];
        if (strcmp(rep ? rep->fC : empty, (s32)arg1) == 0) {
            break;
        }
        prev = node;
        node = (s32 *)node[5];
    }
    if (node == NULL) {
        if (prev == NULL) {
            p = GnkNew(0x18);
            if (p != NULL) {
                p[0] = 0; p[1] = 0; p[2] = 0;
                p[3] = 0; p[4] = 0; p[5] = 0;
            }
            arg0->f2C = p;
            node = p;
        } else {
            p = GnkNew(0x18);
            if (p != NULL) {
                p[0] = 0; p[1] = 0; p[2] = 0;
                p[3] = 0; p[4] = 0; p[5] = 0;
            }
            prev[5] = (s32)p;
            node = p;
        }
    }
    rep = (T_ReleaseRefAEFF4_ref *)node[0];
    if (rep && --rep->f8 == 0) IzFree((s32)rep, 0);
    if (arg1 && *arg1) {
        len = strlen(arg1);
        if (!arg1 || len <= 0) res = 0;
        else res = IzStringRep_Create(node, arg1, len, 0);
        node[0] = res;
    } else {
        node[0] = 0;
    }
    node[3] = arg2[2];
    node[2] = arg2[1];
    rep = (T_ReleaseRefAEFF4_ref *)node[1];
    if (rep && --rep->f8 == 0) IzFree((s32)rep, 0);
    rep = (T_ReleaseRefAEFF4_ref *)arg2[0];
    if (rep) rep->f8++;
    node[1] = (s32)rep;
}

/* ---- was auto/text_803AF6FC.c ---- */

void IzHslElement_sinit(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    unsigned long strlen(const char *);
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    void fn_8006CC90();
    extern const StrPool_803DBE28 lbl_803DBE28;
    extern u8 lbl_8056EB90[0xC];
    extern u8 gIzHslEmptyAttr[0xC];
    s32 *self = (s32 *)gIzHslEmptyAttr;
    const char *str = lbl_803DBE28.sD;
    u32 flag;
    s32 len;
    s32 res;
    s32 ret;

    flag = str != 0;
    if (flag != 0) {
        flag = *str != 0;
    }
    if (flag != 0) {
        len = strlen(str);
        if (str == 0 || len <= 0) {
            res = 0;
        } else {
            res = IzStringRep_Create(self, str, len, 0);
        }
        ret = res;
    } else {
        ret = 0;
    }
    self[0] = ret;
    self[1] = 0;
    self[2] = 2;
    __register_global_object(gIzHslEmptyAttr, fn_8006CC90, lbl_8056EB90);
}
#pragma force_active on
__declspec(section ".ctors") void (*const lbl_803B31F0)(void) = IzHslElement_sinit;

void *IzHslElement_vtbl[4] = {
    0, 0, &IzHslElement_dtor, 0
};  /* 0x80439F90 size 0x10 */

const StrPool_803DBE28 lbl_803DBE28 = { "\"", "%d", "%f", "ROOT", "" };  /* 0x803DBE28 size 0x10 */

u8 lbl_8056EB90[0xC] = {0};  /* 0x8056EB90 */
u8 gIzHslEmptyAttr[0xC] = {0};  /* 0x8056EB9C */

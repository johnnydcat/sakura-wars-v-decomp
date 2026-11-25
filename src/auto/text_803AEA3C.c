/* Functions from 0x803AEA3C to 0x803AF7D8, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803DBE28 { char s0[2]; char s2[3]; char s5[3]; char s8[5]; char sD[3]; } StrPool_803DBE28;
#include "cls/IzHslElement.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */

static inline void ReleaseRefAEFF4(S803AF2B4_f8 **slot) {
 M2C_UNK IzFree(s32,M2C_UNK);
 if(slot) { S803AF2B4_f8 *ref=*slot; if(ref && --ref->f8==0) IzFree((s32)ref,0); }
}
static inline void ReleaseStringAEFF4(S803AF2B4_f8 **slot) { if(slot) ReleaseRefAEFF4(slot); }
#pragma cplusplus on
struct ChildAEFF4 { 
#ifdef TARGET_PC
    void *swv_vt_ChildAEFF4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_ChildAEFF4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~ChildAEFF4();
#endif
     };
#pragma cplusplus reset


M2C_UNK GnkDelete(void *);
#ifdef TARGET_PC
extern u8 IzTaskSystem_vtbl[];
#else
u8 IzTaskSystem_vtbl[];
#endif
#ifdef TARGET_PC
extern u8 IzBase_vtbl[];
#else
u8 IzBase_vtbl[];
#endif

void IzString_Format(s32 arg0, s32 arg1, ...);

#ifdef TARGET_PC
s32 IzStringRep_Create(void *arg0, const char *data, s32 size, s32 reserve);
#else
s32 IzStringRep_Create(s32 arg0, const void *data, s32 size, s32 reserve);
#endif

#ifdef TARGET_PC

#else
s32 IzStringRep_Create();
#endif

s32 IzHslWriter_InternString(void *arg0, void *arg1);

s32 IzHslWriter_WriteAttrs(s32 arg0, u8 *arg1, IzHslValue *arg2, void *arg3) {
    s32 IzHslWriter_InternString(void *, void *);
    s32 IzHslWriter_IntSize(void *, s32);
    void IzHslWriter_PutInt(void *, u8 *, u32, s32);
    s32 IzHslValue_GetInt(IzHslValue *);
    f32 IzHslValue_GetFloat(IzHslValue *);
    M2C_UNK IzHslValue_ToString(IzHslValue *);
    extern u8 *gIzEmptyString;
    u8 *out;
    u8 *payload1;
    s32 len1;
    s32 len2;
    s32 type;
    u8 *payload2;
    f32 f;
    S803AF2B4_f8 *p;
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
        p = arg2->f0;
        type = 2;
        if ((p ? p->f4 : 0) == 0) {
            IzHslValue_ToString(arg2);
        }
        p = arg2->f0;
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

s32 IzHslValue_GetInt(IzHslValue *arg0);

s32 IzHslValue_GetInt(IzHslValue *arg0) {
    s32 atoi(u8 *);
    void IzHslValue_Parse(IzHslValue *);
    extern u8 *gIzEmptyString;
    S803AF2B4_f8 *rep;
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
            str = rep->fC;
        } else {
            str = gIzEmptyString;
        }
        return atoi(str);
    }
    return 0;
}

f32 IzHslValue_GetFloat(IzHslValue *arg0);

f32 IzHslValue_GetFloat(IzHslValue *arg0) {
    f64 atof(u8 *);
    void IzHslValue_Parse(IzHslValue *);
    extern u8 *gIzEmptyString;

    S803AF2B4_f8 *rep;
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
            str = rep->fC;
        } else {
            str = gIzEmptyString;
        }
        return atof(str);
    }
    return 0.0f;
}

M2C_UNK IzHslValue_ToString(IzHslValue *arg0);

M2C_UNK IzHslValue_ToString(IzHslValue *arg0) {
    void IzString_Format(s32, s32, ...);
    extern const StrPool_803DBE28 lbl_803DBE28;
    u32 type = arg0->f8;

    if (type == 0) {
        IzString_Format((s32)arg0, (s32)lbl_803DBE28.s2, arg0->f4);
    } else if (type == 1) {
        IzString_Format((s32)arg0, (s32)lbl_803DBE28.s5, arg0->f4_f);
    }
}

void IzHslValue_Parse(IzHslValue *arg0);

void IzHslValue_Parse(IzHslValue *arg0) {
    f64 atof(u8 *);
    s32 atoi(u8 *);
    extern u8 *gIzEmptyString;
    S803AF2B4_f8 *rep;
    u8 *str;
    u32 type;

    type = arg0->f8 & 0x7FFFFFFF;
    arg0->f8 = type;
    if (type == 0) {
        rep = arg0->f0;
        if (rep != NULL) {
            str = rep->fC;
        } else {
            str = gIzEmptyString;
        }
        arg0->f4 = atoi(str);
    } else if (type == 1) {
        rep = arg0->f0;
        if (rep != NULL) {
            str = rep->fC;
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
    IzHslElement *self = PC_CAST(IzHslElement *) arg0;
    S803AF2B4_f8 *obj;
    s32 len;
    s32 ret;

    self->f0 = (u8 *)IzHslElement_vtbl;
    self->f8 = 0;
    self->fC = 0;
    self->f14 = 0;
    self->f28 = 0;
    self->f24 = 0;
    self->f20 = 0;
    self->f1C = 0;
    self->f18 = 0;
    self->f2C = 0;
    s = lbl_803DBE28.s8;
    self->f4 = 1;
    self->f10 = 2;
    obj = self->f8;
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
            ret = IzStringRep_Create(&self->f8, s, len, 0);
        }
        self->f8 = (S803AF2B4_f8 *)ret;
    } else {
        self->f8 = 0;
    }
    self->f4 = 2;
    return self;
}

void *IzHslElement_ctor(IzHslElement *arg0, s32 arg1) {
    extern void *IzHslElement_vtbl[4];

    arg0->f0 = ((u8 *)IzHslElement_vtbl);
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f28 = 0;
    arg0->f24 = 0;
    arg0->f20 = 0;
    arg0->f1C = 0;
    arg0->f18 = 0;
    arg0->f2C = 0;
    arg0->f4 = arg1;
    return arg0;
}

#ifdef TARGET_PC
#pragma cplusplus on
extern "C" void *IzHslElement_dtor(IzHslElement *arg0,s32 arg1) {
#else
void *IzHslElement_dtor(IzHslElement *arg0,s32 arg1) {
#endif
M2C_UNK GnkDelete(void *);
M2C_UNK IzFree(s32,M2C_UNK);
extern void *IzHslElement_vtbl[4];
void *prev; IzHslElement *next; IzHslAttr *node; IzHslElement *parent; IzHslElement *child;
if(arg0) {
arg0->f0=((u8 *)IzHslElement_vtbl);
child=arg0->f24;
while(child) {
next=child->f18;
#pragma cplusplus on
SWV_VDELETE((ChildAEFF4 *)child);
#pragma cplusplus reset
child=next;
}
{ IzHslElement *previous; IzHslElement *following;
previous=arg0->f18;
arg0->f24=0;
following=arg0->f1C;
arg0->f28=0;
if(previous) previous->f1C=following;
if(following) following->f18=previous;
parent=arg0->f20;
if(parent) {
if(parent->f24==arg0) parent->f24=previous;
parent=arg0->f20;
if(parent->f28==arg0) parent->f28=following;
}
}
next=PC_CAST(IzHslElement *)(void *)arg0->f2C;
while(next) {
node=(IzHslAttr *)next; next=PC_CAST(IzHslElement *)(void *)node->f14; /* one cursor for the child and attribute lists (a second variable changes the allocation) */
if(node) {
if(&node->f10) { S803AF2B4_f8 *ref = node->f10; if(ref && --ref->f8==0) IzFree((s32)ref,0); }
{ S803AF2B4_f8 **slot = &node->f4.f0; ReleaseStringAEFF4(slot); } /* a named slot: &node->f4 passed directly would be folded into the loads */
ReleaseRefAEFF4(&node->f0);
GnkDelete(node);
}
}
if(&arg0->f14) { S803AF2B4_f8 *ref = arg0->f14; if(ref && --ref->f8==0) IzFree((s32)ref,0); }
{ S803AF2B4_f8 **slot = &arg0->f8; ReleaseStringAEFF4(slot); }
if(arg1>0) GnkDelete(arg0);
}
return arg0;
#ifdef TARGET_PC
}
#pragma cplusplus reset
#else
}
#endif

s32 IzHslElement_CountChildrenNamed(IzHslElement *arg0, s32 arg1) {
    M2C_UNK IzHslValue_ToString(IzHslValue *);
    s32 strcmp(u8 *, s32);
    extern u8 *gIzEmptyString;
    s32 count;
    IzHslElement *p;
    S803AF2B4_f8 *s;

    if (arg1 == 0) {
        return 0;
    }
    count = 0;
    for (p = arg0->f24; p != NULL; p = p->f18) {
        s = p->f8;
        if ((s != NULL ? s->f4 : 0) == 0) {
            IzHslValue_ToString(&p->f8_v);
        }
        s = p->f8;
        if (strcmp(s != NULL ? s->fC : gIzEmptyString, arg1) == 0) {
            count++;
        }
    }
    return count;
}

IzHslElement *IzHslElement_GetChild(IzHslElement *arg0, s32 arg1) {
    IzHslElement *p;
    s32 i;

    p = arg0->f24;
    if (arg1 < 0) {
        return PC_CAST(IzHslElement *) NULL;
    }
    for (i = 0; i < arg1; i++) {
        if (p == NULL) {
            return PC_CAST(IzHslElement *) NULL;
        }
        p = p->f18;
    }
    return p;
}

IzHslElement *IzHslElement_GetChildNamed(IzHslElement *arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzHslValue_ToString(IzHslValue *);
    s32 strcmp(u8 *, s32);
    extern u8 *gIzEmptyString;
    s32 count;
    IzHslElement *p;
    S803AF2B4_f8 *s;

    count = arg2;
    p = arg0->f24;
    if (count < 0) {
        return PC_CAST(IzHslElement *) NULL;
    }
    for (; p != NULL; p = p->f18) {
        s = p->f8;
        if ((s != NULL ? s->f4 : 0) == 0) {
            IzHslValue_ToString(&p->f8_v);
        }
        s = p->f8;
        if (strcmp(s != NULL ? s->fC : gIzEmptyString, arg1) == 0) {
            if (--count < 0) {
                break;
            }
        }
    }
    return p;
}

IzHslElement *IzHslElement_GetNext(IzHslElement *arg0) {
    return arg0->f18;
}

IzHslElement *IzHslElement_GetNextNamed(IzHslElement *arg0, s32 arg1) {
    M2C_UNK IzHslValue_ToString(IzHslValue *);
    s32 strcmp(u8 *, s32);
    extern u8 *gIzEmptyString;
    IzHslElement *p;
    S803AF2B4_f8 *s;

    for (p = arg0->f18; p != NULL; p = p->f18) {
        s = p->f8;
        if ((s != NULL ? s->f4 : 0) == 0) {
            IzHslValue_ToString(&p->f8_v);
        }
        s = p->f8;
        if (strcmp(s != NULL ? s->fC : gIzEmptyString, arg1) == 0) {
            break;
        }
    }
    return p;
}

#ifdef TARGET_PC
IzHslElement *IzHslElement_AddChild(IzHslElement *arg0) {
#else
void IzHslElement_AddChild(IzHslElement *arg0) {
#endif
    void *GnkNew(s32);
    IzHslElement *temp_r4;
    IzHslElement *var_r3;

    var_r3 = PC_CAST(IzHslElement *) GnkNew(0x30);
    if (var_r3 != NULL) {
        var_r3 = PC_CAST(IzHslElement *) IzHslElement_ctor(var_r3, -2);
    }
    var_r3->f20 = arg0;
    temp_r4 = arg0->f28;
    if (temp_r4 == NULL) {
        arg0->f28 = var_r3;
        arg0->f24 = var_r3;
    } else {
        temp_r4->f18 = var_r3;
        var_r3->f1C = arg0->f28;
        arg0->f28 = var_r3;
    }
#ifdef TARGET_PC
    return var_r3; /* PC: the target returns the new child in r3; callers use it */
#endif
}

IzHslValue *IzHslElement_GetAttr(IzHslElement *arg0, s32 arg1) {
    s32 strcmp(u8 *, s32);
    extern u8 *gIzEmptyString;
    extern IzHslValue gIzHslEmptyAttr;
    u8 *empty;
    S803AF2B4_f8 *rep;
    IzHslAttr *node;

    node = arg0->f2C;
    empty = gIzEmptyString;
    while (node != NULL) {
        rep = node->f0;
        if (strcmp(rep != NULL ? rep->fC : empty, arg1) == 0) {
            return &node->f4;
        }
        node = node->f14;
    }
    return &gIzHslEmptyAttr;
}

void IzHslElement_SetAttr(IzHslElement *arg0, const char *arg1, IzHslValue *arg2) {
    void *GnkNew(s32);
    s32 strcmp(u8 *, s32);
    M2C_UNK IzFree(s32, M2C_UNK);
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    u32 strlen(const char *);
    extern u8 *gIzEmptyString;
    u8 *empty;
    IzHslAttr *prev = PC_CAST(IzHslAttr *) NULL;
    IzHslAttr *node;
    IzHslAttr *p;
    S803AF2B4_f8 *rep;
    s32 len;
    s32 res;

    node = arg0->f2C;
    empty = gIzEmptyString;
    while (node != NULL) {
        rep = node->f0;
        if (strcmp(rep ? rep->fC : empty, (s32)arg1) == 0) {
            break;
        }
        prev = node;
        node = node->f14;
    }
    if (node == NULL) {
        if (prev == NULL) {
            p = PC_CAST(IzHslAttr *) GnkNew(0x18);
            if (p != NULL) {
                p->f0 = 0; p->f4.f0 = 0; p->f4.f4 = 0;
                p->f4.f8 = 0; p->f10 = 0; p->f14 = 0;
            }
            arg0->f2C = p;
            node = p;
        } else {
            p = PC_CAST(IzHslAttr *) GnkNew(0x18);
            if (p != NULL) {
                p->f0 = 0; p->f4.f0 = 0; p->f4.f4 = 0;
                p->f4.f8 = 0; p->f10 = 0; p->f14 = 0;
            }
            prev->f14 = p;
            node = p;
        }
    }
    rep = node->f0;
    if (rep && --rep->f8 == 0) IzFree((s32)rep, 0);
    if (arg1 && *arg1) {
        len = strlen(arg1);
        if (!arg1 || len <= 0) res = 0;
        else res = IzStringRep_Create(node, arg1, len, 0);
        node->f0 = (S803AF2B4_f8 *)res;
    } else {
        node->f0 = 0;
    }
    node->f4.f8 = arg2->f8;
    node->f4.f4 = arg2->f4;
    rep = node->f4.f0;
    if (rep && --rep->f8 == 0) IzFree((s32)rep, 0);
    rep = arg2->f0;
    if (rep) rep->f8++;
    node->f4.f0 = rep;
}

/* ---- was auto/text_803AF6FC.c ---- */

void IzHslElement_sinit(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    unsigned long strlen(const char *);
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    void fn_8006CC90();
    extern const StrPool_803DBE28 lbl_803DBE28;
    extern u8 lbl_8056EB90[0xC];
    extern IzHslValue gIzHslEmptyAttr;
    IzHslValue *self = &gIzHslEmptyAttr;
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
    self->f0 = (S803AF2B4_f8 *)ret;
    self->f4 = 0;
    self->f8 = 2;
    __register_global_object(&gIzHslEmptyAttr, fn_8006CC90, lbl_8056EB90);
}
#pragma force_active on
__declspec(section ".ctors") void (*const lbl_803B31F0)(void) = IzHslElement_sinit;

void *IzHslElement_vtbl[4] = {
    0, 0, &IzHslElement_dtor, 0
};  /* 0x80439F90 size 0x10 */

const StrPool_803DBE28 lbl_803DBE28 = { "\"", "%d", "%f", "ROOT", "" };  /* 0x803DBE28 size 0x10 */

u8 lbl_8056EB90[0xC] = {0};  /* 0x8056EB90 */
IzHslValue gIzHslEmptyAttr = {0};  /* 0x8056EB9C */

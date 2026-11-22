/* Functions from 0x803AEA3C to 0x803AF7D8, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S803AF2B4.h"
#include "cls/S803AF3A8.h"
#include "cls/S803AF53C.h"
#include "cls/Obj80439F90.h"
/* structs of this unit (struct conversion, hgen) */
/* S803AF1FC: first parameter of fn_803AF1FC */
#define S803AF1FC_MEMBERS \
    u8 p0[0x24]; \
    u8 *f24;
typedef struct S803AF1FC { S803AF1FC_MEMBERS } S803AF1FC;
/* S803AF2EC: first parameter of fn_803AF2EC */
#define S803AF2EC_MEMBERS \
    u8 p0[0x24]; \
    u8 *f24;
typedef struct S803AF2EC { S803AF2EC_MEMBERS } S803AF2EC;
/* S803AF3B0: first parameter of fn_803AF3B0 */
#define S803AF3B0_MEMBERS \
    u8 p0[0x18]; \
    u8 *f18;
typedef struct S803AF3B0 { S803AF3B0_MEMBERS } S803AF3B0;
/* S803AF4B4: first parameter of fn_803AF4B4 */
#define S803AF4B4_MEMBERS \
    u8 p0[0x2C]; \
    u8 *f2C;
typedef struct S803AF4B4 { S803AF4B4_MEMBERS } S803AF4B4;

static inline void ReleaseRefAEFF4(void **slot) {
 M2C_UNK fn_8037D0E8(s32,M2C_UNK);
 if(slot) { void *ref=*slot; if(ref && --M2C_FIELD(ref,s32 *,8)==0) fn_8037D0E8((s32)ref,0); }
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

M2C_UNK fn_8000D810(void *);
u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

void fn_803AC664(s32 arg0, s32 arg1, ...);

s32 fn_803ACD98(s32 arg0, const void *data, s32 size, s32 reserve);

s32 fn_803ACD98();

s32 fn_803AE4B4(void *arg0, void *arg1);

s32 fn_803AEA3C(s32 arg0, u8 *arg1, u8 *arg2, void *arg3) {
    s32 fn_803AE4B4(void *, void *);
    s32 fn_803AEB8C(void *, s32);
    void fn_803AEBE8(void *, u8 *, u32, s32);
    s32 fn_803AECAC(void *);
    f32 fn_803AED40(void *);
    M2C_UNK fn_803AEDE8(void *);
    extern u8 *lbl_8056FC10;
    u8 *out;
    u8 *payload1;
    s32 len1;
    s32 len2;
    s32 type;
    u8 *payload2;
    f32 f;
    u8 *p;
    u32 header;

    payload1 = (u8 *) fn_803AE4B4((void *) arg0, arg3);
    len1 = fn_803AEB8C((void *) arg0, (s32) payload1);
    switch ((s32) (M2C_FIELD(arg2, u32 *, 8) & 0x7FFFFFFF)) {
    case 0:
        type = 0;
        payload2 = (u8 *) fn_803AECAC(arg2);
        break;
    case 1:
        f = fn_803AED40(arg2);
        type = 1;
        payload2 = *(u8 **) &f;
        break;
    case 2:
        p = M2C_FIELD(arg2, u8 **, 0);
        type = 2;
        if ((p ? M2C_FIELD(p, s32 *, 4) : 0) == 0) {
            fn_803AEDE8(arg2);
        }
        p = M2C_FIELD(arg2, u8 **, 0);
        payload2 = (u8 *) fn_803AE4B4((void *) arg0, p ? p + 12 : lbl_8056FC10);
        break;
    }
    len2 = fn_803AEB8C((void *) arg0, (s32) payload2);
    header = type | ((len2 - 1) << 2);
    *arg1 = (u8) (header | (((len1 - 1) << 4) | 0x40));
    out = arg1 + 1;
    fn_803AEBE8((void *) arg0, out, (u32) payload1, len1);
    out += len1;
    fn_803AEBE8((void *) arg0, out, (u32) payload2, len2);
    out += len2;
    return (s32) (out - arg1);
}

s32 fn_803AEB8C(void *arg0, s32 arg1);

s32 fn_803AEB8C(void *arg0, s32 arg1) {
    if ((u32)(arg1 - 0x80) > -0x101U) {
        return 1;
    }
    if ((u32)(arg1 - 0x8000) > 0xFFFEFFFFU) {
        return 2;
    }
    return ((u32)(arg1 + 0xFF800000) <= 0xFEFFFFFFU) + 3;
}

void fn_803AEBE8(void *arg0, u8 *arg1, u32 arg2, s32 arg3);

void fn_803AEBE8(void *arg0, u8 *arg1, u32 arg2, s32 arg3) {
    s32 i;

    for (i = 0; i < arg3; i++) {
        arg1[i] = arg2;
        arg2 >>= 8;
    }
}

s32 fn_803AECAC(void *arg0);

s32 fn_803AECAC(void *arg0) {
    s32 fn_8021E40C(u8 *);
    void fn_803AEE30(Obj80439F90 *);
    extern u8 *lbl_8056FC10;
    u8 *rep;
    u8 *str;
    u32 type;

    if (M2C_FIELD(arg0, u32 *, 8) & 0x80000000) {
        fn_803AEE30(arg0);
    }
    type = M2C_FIELD(arg0, u32 *, 8);
    if (type == 0) {
        return ((Obj80439F90 *)arg0)->f4;
    } else if (type == 1) {
        return M2C_FIELD(arg0, f32 *, 4);
    } else if (type == 2) {
        rep = ((Obj80439F90 *)arg0)->f0;
        if (rep != NULL) {
            str = rep + 0xC;
        } else {
            str = lbl_8056FC10;
        }
        return fn_8021E40C(str);
    }
    return 0;
}

f32 fn_803AED40(void *arg0);

f32 fn_803AED40(void *arg0) {
    f64 fn_8021DA4C(u8 *);
    void fn_803AEE30(Obj80439F90 *);
    extern u8 *lbl_8056FC10;

    u8 *rep;
    u8 *str;
    u32 type;

    if (M2C_FIELD(arg0, u32 *, 8) & 0x80000000) {
        fn_803AEE30(arg0);
    }
    type = M2C_FIELD(arg0, u32 *, 8);
    if (type == 0) {
        return ((Obj80439F90 *)arg0)->f4;
    } else if (type == 1) {
        return M2C_FIELD(arg0, f32 *, 4);
    } else if (type == 2) {
        rep = ((Obj80439F90 *)arg0)->f0;
        if (rep != NULL) {
            str = rep + 0xC;
        } else {
            str = lbl_8056FC10;
        }
        return fn_8021DA4C(str);
    }
    return 0.0f;
}

M2C_UNK fn_803AEDE8(void *arg0);

M2C_UNK fn_803AEDE8(void *arg0) {
    void fn_803AC664(s32, s32, ...);
    extern const u32 lbl_803DBE28[4];
    u32 type = M2C_FIELD(arg0, u32 *, 8);

    if (type == 0) {
        fn_803AC664((s32)arg0, (s32)(((const char *)lbl_803DBE28) + 2), ((Obj80439F90 *)arg0)->f4);
    } else if (type == 1) {
        fn_803AC664((s32)arg0, (s32)(((const char *)lbl_803DBE28) + 5), M2C_FIELD(arg0, f32 *, 4));
    }
}

void fn_803AEE30(Obj80439F90 *arg0);

void fn_803AEE30(Obj80439F90 *arg0) {
    f64 fn_8021DA4C(u8 *);
    s32 fn_8021E40C(u8 *);
    extern u8 *lbl_8056FC10;
    u8 *rep;
    u8 *str;
    u32 type;

    type = M2C_FIELD(arg0, u32 *, 8) & 0x7FFFFFFF;
    M2C_FIELD(arg0, u32 *, 8) = type;
    if (type == 0) {
        rep = arg0->f0;
        if (rep != NULL) {
            str = rep + 0xC;
        } else {
            str = lbl_8056FC10;
        }
        arg0->f4 = fn_8021E40C(str);
    } else if (type == 1) {
        rep = arg0->f0;
        if (rep != NULL) {
            str = rep + 0xC;
        } else {
            str = lbl_8056FC10;
        }
        M2C_FIELD(arg0, f32 *, 4) = fn_8021DA4C(str);
    }
}

void *fn_803AEEB8(void *arg0) {
    M2C_UNK fn_8037D0E8(s32, M2C_UNK);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    u32 strlen(const char *);
    extern void *lbl_80439F90[4];
    extern const u32 lbl_803DBE28[4];
    const char *s;
    Obj803AEEB8 *self = arg0;
    void *obj;
    s32 len;
    s32 ret;

    self->vtable = ((u8 *)lbl_80439F90);
    self->unk8 = 0;
    self->unkC = 0;
    self->unk14 = 0;
    self->unk28 = 0;
    self->unk24 = 0;
    self->unk20 = 0;
    self->unk1C = 0;
    self->unk18 = 0;
    self->unk2C = 0;
    s = ((const char *)lbl_803DBE28) + 8;
    self->unk4 = 1;
    self->unk10 = 2;
    obj = (void *) self->unk8;
    if (obj != NULL) {
        if (--M2C_FIELD(obj, s32 *, 8) == 0) {
            fn_8037D0E8((s32) obj, 0);
        }
    }
    if (s != NULL && *s != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = fn_803ACD98(&self->unk8, s, len, 0);
        }
        self->unk8 = ret;
    } else {
        self->unk8 = 0;
    }
    self->unk4 = 2;
    return self;
}

void *fn_803AEFB4(Obj80439F90 *arg0, s32 arg1) {
    extern void *lbl_80439F90[4];

    arg0->f0 = ((u8 *)lbl_80439F90);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    arg0->f18 = 0;
    arg0->f2C = 0;
    arg0->f4 = arg1;
    return arg0;
}

void *fn_803AEFF4(Obj80439F90 *arg0,s32 arg1) {
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_8037D0E8(s32,M2C_UNK);
extern void *lbl_80439F90[4];
void *child,*parent,*prev,*next,*node;
if(arg0) {
M2C_FIELD(arg0,void **,0)=((u8 *)lbl_80439F90);
child=arg0->f24;
while(child) {
next=M2C_FIELD(child,void **,0x18);
#pragma cplusplus on
delete (ChildAEFF4 *)child;
#pragma cplusplus reset
child=next;
}
{ void *previous,*following;
previous=M2C_FIELD(arg0,void **,0x18);
arg0->f24=0;
following=arg0->f1C;
arg0->f28=0;
if(previous) M2C_FIELD(previous,void **,0x1C)=following;
if(following) M2C_FIELD(following,void **,0x18)=previous;
parent=arg0->f20;
if(parent) {
if(M2C_FIELD(parent,void **,0x24)==arg0) M2C_FIELD(parent,void **,0x24)=previous;
parent=arg0->f20;
if(M2C_FIELD(parent,void **,0x28)==arg0) M2C_FIELD(parent,void **,0x28)=following;
}
}
next=M2C_FIELD(arg0,void **,0x2C);
while(next) {
node=next; next=M2C_FIELD(next,void **,0x14);
if(node) {
if((u32)node+0x10) { void *ref=M2C_FIELD(node,void **,0x10); if(ref && --M2C_FIELD(ref,s32 *,8)==0) fn_8037D0E8((s32)ref,0); }
ReleaseStringAEFF4((void **)((u8 *)node+4));
ReleaseRefAEFF4((void **)node);
fn_8000D810(node);
}
}
if((u32)arg0+0x14) { void *ref=M2C_FIELD(arg0,void **,0x14); if(ref && --M2C_FIELD(ref,s32 *,8)==0) fn_8037D0E8((s32)ref,0); }
ReleaseStringAEFF4((void **)((u8 *)arg0+8));
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}

s32 fn_803AF1FC(S803AF1FC *arg0, s32 arg1) {
    M2C_UNK fn_803AEDE8(void *);
    s32 fn_8021C530(u8 *, s32);
    extern u8 *lbl_8056FC10;
    s32 count;
    u8 *p;
    u8 *s;

    if (arg1 == 0) {
        return 0;
    }
    count = 0;
    for (p = arg0->f24; p != NULL; p = M2C_FIELD(p, u8 **, 0x18)) {
        s = M2C_FIELD(p, u8 **, 8);
        if ((s != NULL ? M2C_FIELD(s, s32 *, 4) : 0) == 0) {
            fn_803AEDE8(p + 8);
        }
        s = M2C_FIELD(p, u8 **, 8);
        if (fn_8021C530(s != NULL ? s + 0xC : lbl_8056FC10, arg1) == 0) {
            count++;
        }
    }
    return count;
}

void *fn_803AF2B4(S803AF2B4 *arg0, s32 arg1) {
    void *p;
    s32 i;

    p = arg0->f24;
    if (arg1 < 0) {
        return NULL;
    }
    for (i = 0; i < arg1; i++) {
        if (p == NULL) {
            return NULL;
        }
        p = M2C_FIELD(p, void **, 0x18);
    }
    return p;
}

void *fn_803AF2EC(S803AF2EC *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803AEDE8(void *);
    s32 fn_8021C530(u8 *, s32);
    extern u8 *lbl_8056FC10;
    s32 count;
    u8 *p;
    u8 *s;

    count = arg2;
    p = arg0->f24;
    if (count < 0) {
        return NULL;
    }
    for (; p != NULL; p = M2C_FIELD(p, u8 **, 0x18)) {
        s = M2C_FIELD(p, u8 **, 8);
        if ((s != NULL ? M2C_FIELD(s, s32 *, 4) : 0) == 0) {
            fn_803AEDE8(p + 8);
        }
        s = M2C_FIELD(p, u8 **, 8);
        if (fn_8021C530(s != NULL ? s + 0xC : lbl_8056FC10, arg1) == 0) {
            if (--count < 0) {
                break;
            }
        }
    }
    return p;
}

s32 fn_803AF3A8(S803AF3A8 *arg0) {
    return arg0->f18;
}

void *fn_803AF3B0(S803AF3B0 *arg0, s32 arg1) {
    M2C_UNK fn_803AEDE8(void *);
    s32 fn_8021C530(u8 *, s32);
    extern u8 *lbl_8056FC10;
    u8 *p;
    u8 *s;

    for (p = arg0->f18; p != NULL; p = M2C_FIELD(p, u8 **, 0x18)) {
        s = M2C_FIELD(p, u8 **, 8);
        if ((s != NULL ? M2C_FIELD(s, s32 *, 4) : 0) == 0) {
            fn_803AEDE8(p + 8);
        }
        s = M2C_FIELD(p, u8 **, 8);
        if (fn_8021C530(s != NULL ? s + 0xC : lbl_8056FC10, arg1) == 0) {
            break;
        }
    }
    return p;
}

void fn_803AF448(Obj80439F90 *arg0) {
    void *fn_8000D760(s32);
    void *temp_r4;
    void *var_r3;

    var_r3 = fn_8000D760(0x30);
    if (var_r3 != NULL) {
        var_r3 = fn_803AEFB4(var_r3, -2);
    }
    M2C_FIELD(var_r3, void **, 0x20) = arg0;
    temp_r4 = arg0->f28;
    if (temp_r4 == NULL) {
        arg0->f28 = var_r3;
        arg0->f24 = var_r3;
    } else {
        M2C_FIELD(temp_r4, void **, 0x18) = var_r3;
        M2C_FIELD(var_r3, void **, 0x1C) = arg0->f28;
        arg0->f28 = var_r3;
    }
}

void *fn_803AF4B4(S803AF4B4 *arg0, s32 arg1) {
    s32 fn_8021C530(u8 *, s32);
    extern u8 *lbl_8056FC10;
    extern u8 lbl_8056EB9C[0xC];
    u8 *empty;
    u8 *rep;
    u8 *node;

    node = arg0->f2C;
    empty = lbl_8056FC10;
    while (node != NULL) {
        rep = M2C_FIELD(node, u8 **, 0);
        if (fn_8021C530(rep != NULL ? rep + 0xC : empty, arg1) == 0) {
            return node + 4;
        }
        node = M2C_FIELD(node, u8 **, 0x14);
    }
    return lbl_8056EB9C;
}

void fn_803AF53C(S803AF53C *arg0, const char *arg1, s32 *arg2) {
    void *fn_8000D760(s32);
    s32 fn_8021C530(u8 *, s32);
    M2C_UNK fn_8037D0E8(s32, M2C_UNK);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    u32 strlen(const char *);
    extern u8 *lbl_8056FC10;
    u8 *empty;
    s32 *prev = NULL;
    s32 *node;
    s32 *p;
    u8 *rep;
    s32 len;
    s32 res;

    node = arg0->f2C;
    empty = lbl_8056FC10;
    while (node != NULL) {
        rep = (u8 *)node[0];
        if (fn_8021C530(rep ? rep + 12 : empty, (s32)arg1) == 0) {
            break;
        }
        prev = node;
        node = (s32 *)node[5];
    }
    if (node == NULL) {
        if (prev == NULL) {
            p = fn_8000D760(0x18);
            if (p != NULL) {
                p[0] = 0; p[1] = 0; p[2] = 0;
                p[3] = 0; p[4] = 0; p[5] = 0;
            }
            arg0->f2C = p;
            node = p;
        } else {
            p = fn_8000D760(0x18);
            if (p != NULL) {
                p[0] = 0; p[1] = 0; p[2] = 0;
                p[3] = 0; p[4] = 0; p[5] = 0;
            }
            prev[5] = (s32)p;
            node = p;
        }
    }
    rep = (u8 *)node[0];
    if (rep && --M2C_FIELD(rep, s32 *, 8) == 0) fn_8037D0E8((s32)rep, 0);
    if (arg1 && *arg1) {
        len = strlen(arg1);
        if (!arg1 || len <= 0) res = 0;
        else res = fn_803ACD98(node, arg1, len, 0);
        node[0] = res;
    } else {
        node[0] = 0;
    }
    node[3] = arg2[2];
    node[2] = arg2[1];
    rep = (u8 *)node[1];
    if (rep && --M2C_FIELD(rep, s32 *, 8) == 0) fn_8037D0E8((s32)rep, 0);
    rep = (u8 *)arg2[0];
    if (rep) M2C_FIELD(rep, s32 *, 8)++;
    node[1] = (s32)rep;
}

/* ---- was auto/text_803AF6FC.c ---- */

void fn_803AF6FC(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    unsigned long strlen(const char *);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    void fn_8006CC90();
    extern const u32 lbl_803DBE28[4];
    extern u8 lbl_8056EB90[0xC];
    extern u8 lbl_8056EB9C[0xC];
    s32 *self = (s32 *)lbl_8056EB9C;
    const char *str = ((const char *)lbl_803DBE28) + 0xD;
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
            res = fn_803ACD98(self, str, len, 0);
        }
        ret = res;
    } else {
        ret = 0;
    }
    self[0] = ret;
    self[1] = 0;
    self[2] = 2;
    __register_global_object(lbl_8056EB9C, fn_8006CC90, lbl_8056EB90);
}
#pragma force_active on
__declspec(section ".ctors") void (*const lbl_803B31F0)(void) = fn_803AF6FC;

void *lbl_80439F90[4] = {
    0, 0, &fn_803AEFF4, 0
};  /* 0x80439F90 size 0x10 */

const u32 lbl_803DBE28[4] = {
    0x22002564, 0x00256600, 0x524F4F54, 0
};  /* 0x803DBE28 size 0x10 */

u8 lbl_8056EB90[0xC] = {0};  /* 0x8056EB90 */
u8 lbl_8056EB9C[0xC] = {0};  /* 0x8056EB9C */

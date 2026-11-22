/* Functions from 0x8028AAD4 to 0x8028B55C, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x8048A910-0x8048BA60), in ROM order */

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
*slot=0;
}
}
}

#include "stdarg.h"

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

/* CRI Sofdec, MPEG videonext 8 bits, so 

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    ofs = 0;
    r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
        fn_8027089C((void *)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);
#pragma cplusplus reset

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

s32 fn_8028AAD4(void *arg0) {
    void fn_8028E498(void);
    void fn_8028B868(void);
    void fn_80291BC4(void);
    s32 fn_8028E4E0(s32 arg0);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];
    s32 state;

    fn_8028E498();
    do {
        void *obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8), void **, 0x38);
        (*(void (**)(void *))((u8 *)obj + 0x18))(obj);
        fn_8028B868();
        fn_80291BC4();
        if (arg0 == NULL) {
            fn_8028FD98(lbl_803D28B0, 0x1CF, lbl_803D28B0 + 0xA, 0, -0x65);
            state = 3;
        } else if (M2C_FIELD(arg0, s16 *, 0x34) == 0) {
            fn_8028FD98(lbl_803D28B0, 0x1D3, lbl_803D28B0 + 0xA, 0, -0x65);
            state = 3;
        } else {
            state = M2C_FIELD(arg0, s16 *, 0x38);
        }
        switch (state) {
        case 0:
            return -0xCC;
        case 1:
            return 0;
        case 2:
            break;
        case 3:
            return M2C_FIELD(arg0, s16 *, 0x3A);
        default:
            return -0x3E8;
        }
    } while (fn_8028E4E0(*M2C_FIELD(arg0, s32 **, 0x1C)) == 1);
    return -0xC9;
}

void fn_8028ABDC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6) {
    void fn_80290094(s32, s32, s32 *, s32 *);
    s32 spC;
    s32 sp8;
    u32 size;

    fn_80290094(arg4, arg5, &spC, &sp8);
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s16 *, 0x34) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = arg2;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        size = sp8;
        M2C_FIELD(arg0, u32 *, 0) = size;
        M2C_FIELD(arg0, s32 *, 4) = spC;
        M2C_FIELD(arg0, u32 *, 0x18) = (size + 0x7FF) >> 11;
        M2C_FIELD(arg0, s32 **, 0x1C) = arg6;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s16 *, 0x36) = 0;
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        M2C_FIELD(arg0, s16 *, 0x3A) = 0;
    }
}

void *fn_8028AC9C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6) {
    void fn_8028ABDC();

    if (arg0 == NULL || arg6 == NULL) {
        return NULL;
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 0) {
        return NULL;
    }
    if (*arg6 == 0) {
        return NULL;
    }
    fn_8028ABDC(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    return arg0;
}

void *fn_8028AD0C(void *arg0, s32 arg1, s32 arg2, s64 arg3, void *arg4) {
    void fn_8028ABDC();
    if (arg0 == NULL) {
        return NULL;
    }
    if ((s16) M2C_FIELD(arg0, s16 *, 0x36) == 1) {
        return NULL;
    }
    fn_8028ABDC();
    return arg0;
}

void *fn_8028AD60(void *arg0, s32 arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return NULL;
    }
    if (arg1 < 0) {
        return NULL;
    }
    memset(arg0, 0, 0x48);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}

s32 fn_8028ADD4(void *arg0, u32 arg1) {
    u32 *p;
    u8 *owner;
    u8 *entry;
    s32 count;
    s32 i;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 == 0) {
        arg1 = *M2C_FIELD(arg0, u32 **, 0x1C);
    }
    owner = M2C_FIELD(arg0, u8 **, 8);
    count = M2C_FIELD(owner, s32 *, 4);
    entry = owner + 0x108C;
    for (i = 0; i < count; i++) {
        if (M2C_FIELD(entry, s16 *, 0x36) == 1) {
            p = M2C_FIELD(entry, u32 **, 0x1C);
            if (p == NULL) {
                continue;
            }
            if (*p == arg1) {
                return 1;
            }
        }
        entry += 0x3C;
    }
    return 0;
}

M2C_UNK fn_8028AE48(s32 arg0) {
    M2C_UNK fn_8028BA38(s32, M2C_UNK, M2C_UNK);
    void fn_8028FE80(void);

    fn_8028FE80();
    fn_8028BA38(arg0, 0, 0);
}

void fn_8028AE84(void *arg0) {
    M2C_UNK fn_8028B3C0();
    if ((arg0 != NULL) && ((s16) M2C_FIELD(arg0, s16 *, 0x34) != 0)) {
        if ((s16) M2C_FIELD(arg0, s16 *, 0x38) == 2) {
            fn_8028B3C0();
        }
        M2C_FIELD(arg0, s16 *, 0x34) = 0;
        M2C_FIELD(arg0, s16 *, 0x36) = 0;
    }
}

#pragma global_optimizer off

s32 fn_8028AEDC(s32 arg0,s32 arg1,s32 arg2) {
 s32 size;
 void fn_8028FE80(void);
 s32 fn_8028FD98(con32,s32);
 extern const char lbl_803D28B0[];
 fn_8028FE80();
 if(!arg0) return fn_8028FD98(lbl_803D28B0,0x12E,lbl_803D28B0+0x18,0,-101);
 if(M2C_FIELD(arg0,s16 *,0x34)!=1) return fn_8028FD98(lbl_803D28B0,0x131,lbl_803D28B0+0x18,0,-101);
 size=M2C_FIELD(arg0,s32 *,0x18);
 if(arg2==0) goto zero;
 if(arg2==1) goto current;
 if(arg2==2) goto end;
 goto invalid;
 zero: arg1=arg1; goto bounds;
 current: arg1=M2C_FIELD(arg0,s32 *,0x14)+arg1; goto bounds;
 end: arg1=size+arg1; goto bounds;
 invalid: return fn_8028FD98(lbl_803D28B0,0x144,lbl_803D28B0+0x18,0,-205);
 bounds:
 if(arg1<0 || arg1>size) return fn_8028FD98(lbl_803D28B0,0x149,lbl_803D28B0+0x18,0,-205);
 M2C_FIELD(arg0,s32 *,0x14)=arg1; return arg1;
}
#pragma global_optimizer reset

s32 fn_8028B004(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    void fn_8028FE80();
    extern const char lbl_803D28B0[];

    fn_8028FE80();
    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x15C, lbl_803D28B0 + 0x22, 0, -0x65);
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 1) {
        return fn_8028FD98(lbl_803D28B0, 0x15F, lbl_803D28B0 + 0x22, 0, -0x65);
    }
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 fn_8028B088(void *h, s32 arg1, s32 arg2) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];
    void *arg0 = (void *)h;
    void *f;
    s32 cur, end, ret;
    s32 busy;

    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x16F, lbl_803D28B0 + 0x2C, 0, -0x65);
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 1) {
        return fn_8028FD98(lbl_803D28B0, 0x172, lbl_803D28B0 + 0x2C, 0, -0x65);
    }
    if (M2C_FIELD(arg0, s16 *, 0x36) == 1) {
        return -0xC8;
    }
    if (arg0 == NULL) {
        busy = 0;
    } else {
        u32 key;
        u8 *owner;
        u8 *entry;
        u32 *p;
        s32 count;
        s32 i;
        key = *M2C_FIELD(arg0, u32 **, 0x1C);
        owner = M2C_FIELD(arg0, u8 **, 8);
        count = M2C_FIELD(owner, s32 *, 4);
        entry = owner + 0x108C;
        for (i = 0; i < count; i++) {
            if (M2C_FIELD(entry, s16 *, 0x36) == 1) {
                p = M2C_FIELD(entry, u32 **, 0x1C);
                if (p == NULL) {
                    continue;
                }
                if (*p == key) {
                    busy = 1;
                    goto done;
                }
            }
            entry += 0x3C;
        }
        busy = 0;
    }
done:
    if (busy == 1) {
        return -0xC8;
    }
    f = M2C_FIELD(arg0, void **, 0x1C);
    if (f == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x17F, lbl_803D28B0 + 0x2C, 0, -0x65);
    }
    if (M2C_FIELD(f, s16 *, 0x14) > 0) {
        return -0xC8;
    }
    cur = M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x14);
    end = M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x18);
    if (cur >= end) {
        M2C_FIELD(arg0, s16 *, 0x38) = 1;
        return 0;
    }
    if (cur + arg1 > end) {
        arg1 = end - cur;
    }
    if (arg1 <= 0) {
        M2C_FIELD(arg0, s16 *, 0x38) = 1;
        return 0;
    }
    ret = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x38), s32 (**)(s32, s32, s32, s32, s32), 0x30)(
        M2C_FIELD(f, s32 *, 4), M2C_FIELD(f, s32 *, 0), cur, arg1, arg2);
    if (ret < 0) {
        return -0xC8;
    }
    if (ret != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = arg1;
        M2C_FIELD(arg0, s16 *, 0x38) = 2;
        M2C_FIELD(arg0, s16 *, 0x36) = 1;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = ret;
        M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    } else {
        M2C_FIELD(arg0, s16 *, 0x38) = 1;
    }
    if (ret != 0) {
        return ret;
    }
    return -0xCC;
}

s32 fn_8028B2B4(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];

    if (arg0 == NULL) {
        fn_8028FD98(lbl_803D28B0, 0x1CF, lbl_803D28B0 + 0xA, 0, -0x65);
        return 3;
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) == 0) {
        fn_8028FD98(lbl_803D28B0, 0x1D3, lbl_803D28B0 + 0xA, 0, -0x65);
        return 3;
    }
    return M2C_FIELD(arg0, s16 *, 0x38);
}

s32 fn_8028B330(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    void fn_8028FE80();
    extern const char lbl_803D28B0[];

    fn_8028FE80();
    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x1E5, lbl_803D28B0 + 0x38, 0, -0x65);
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) == 0) {
        return fn_8028FD98(lbl_803D28B0, 0x1E8, lbl_803D28B0 + 0x38, 0, -0x65);
    }
    return M2C_FIELD(arg0, s32 *, 0x28) + (M2C_FIELD(arg0, s32 *, 0x24) << 11);
}

M2C_UNK fn_8028B3C0(void *arg0);

M2C_UNK fn_8028B3C0(void *arg0) {
void fn_8028FD70(void *);
void fn_8028FD84(void *);
s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
extern const char lbl_803D28B0[];
s32 *data;
void *table;
if(arg0==0) { fn_8028FD98(lbl_803D28B0,0x228,lbl_803D28B0+0x82,0,-101); return; }
if(M2C_FIELD(arg0,s16 *,0x34)==0) { fn_8028FD98(lbl_803D28B0,0x22C,lbl_803D28B0+0x82,0,-101); return; }
if(M2C_FIELD(arg0,void **,0x1C)==0) { fn_8028FD98(lbl_803D28B0,0x230,lbl_803D28B0+0x82,0,-101); return; }
if(M2C_FIELD(arg0,s16 *,0x38)!=2) { M2C_FIELD(arg0,s16 *,0x38)=0; return; }
if(M2C_FIELD(arg0,s16 *,0x36)!=1) { M2C_FIELD(arg0,s16 *,0x36)=2; return; }
fn_8028FD70(arg0);
data=M2C_FIELD(arg0,s32 **,0x1C);
table=M2C_FIELD(M2C_FIELD(arg0,void **,8),void **,0x38);
M2C_FIELD(table,void (**)(s32,void *,s32 *),0x14)(*data,table,data);
M2C_FIELD(arg0,s16 *,0x36)=2;
fn_8028FD84(arg0);
}

s32 fn_8028B4C8(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];
    void *temp;

    if (arg0 == NULL) {
        fn_8028FD98(lbl_803D28B0, 0x24D, lbl_803D28B0 + 0x8F, 0, -0x65);
        return 0;
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 1) {
        fn_8028FD98(lbl_803D28B0, 0x252, lbl_803D28B0 + 0x8F, 0, -0x65);
        return 0;
    }
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8), void **, 0x38);
    return M2C_FIELD(temp, s32 (**)(s32, void *), 0x3C)(*M2C_FIELD(arg0, s32 **, 0x1C), temp);
}

void fn_8028B868(void);

s32 fn_8028BA38(s32 arg0, s32 arg1, s32 arg2);

void fn_8028E498(void);

s32 fn_8028E4E0(s32 arg0);

void fn_8028FD70(void *arg0);

void fn_8028FD84(void *arg0);

s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4);

void fn_8028FE80(void);

void fn_80290094(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3);

void fn_80291BC4(void);

void fn_8026EC24(s32 arg0, s32 arg1);

const char lbl_803D28B0[168] = 
    "rofs_hn.c\0"
    "RFHN_GetStatG\0"
    "ROFS_Seek\0"
    "ROFS_Tell\0"
    "RFHN_ReqRdG\0"
    "ROFS_GetNumTr\0"
    "ROFS_GetNumTr64\0"
    "ROFS_GetFileSizeUpper\0"
    "ROFS_GetFileSizeLower\0"
    "RFHN_StopTrG\0"
    "RFHN_IsAvailableRetryG\0\0";

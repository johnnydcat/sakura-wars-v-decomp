/* Functions from 0x80280D10 to 0x80280F58, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x80489FE8-0x8048A008), in ROM order */

/* This file's .rodata from 0x803D1EE0: the frame rates (x1000) by stream kind, the timecode converters by kind and
   field mode, then the functions' literal constants. */

s32 fn_80272BE8();

s32 fn_8027E748(s32, s32);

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

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 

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

void fn_802702E0(void *arg0, s32 arg1, s32 arg2, void *arg3);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

s32 fn_80272D98(void *arg0);

#pragma use_lmw_stmw on

/* fn_8027E92C: byte-exact hack form (hidden 100-instruction block splits + scheduling):
   - x2AC is a volatile member pair (store + reload); the volatile chain from x200 keeps the store in place and
     must START the hidden block (target block starts at the x200 store);
   - the five `+ Wr_E92C(0).v` offsets add pre-optimisation instructions (folded away later) and the chained
     `a = b = 0` assignments remove some, so the hidden splits fall at the x200 store and after the x2D8 load. */

void fn_80280CB4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CC4(s32 arg0, s32 arg1);

void fn_80280CD4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CE4(s32 arg0, s32 arg1);

s32 fn_80280D10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    s32 count;
    u8 *base;
    u8 *entry;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000191);
    }
    count = M2C_FIELD(arg0, s32 *, 0x2208);
    base = M2C_FIELD(arg0, u8 **, 0x2200);
    if (count == 8) {
        return fn_80272BE8(arg0, 0xFF000602);
    }
    entry = base + arg1 * 0x10;
    M2C_FIELD(entry, s32 *, 4) = arg2;
    M2C_FIELD(entry, s32 *, 8) = arg3;
    M2C_FIELD(entry, s32 *, 0xC) = 0;
    M2C_FIELD(entry, s32 *, 0x10) = 0;
    fn_802702E0((void *)arg0, count, arg1, entry + 4);
    return 0;
}

s32 fn_80280DD0(void) {
    return 0;
}

s32 fn_80280DD8(void) {
    return 0;
}

s32 fn_80280DE0(s32 arg0) {
    if (fn_80280CE4(arg0, 8) != 1 && fn_802709D8(arg0, M2C_FIELD(arg0, s32 *, 0x2208)) == 1) {
        fn_80280CD4(arg0, 8, 1);
    }
    if (fn_80280CC4(arg0, 8) != 1 && fn_802709A0(arg0, M2C_FIELD(arg0, s32 *, 0x2208)) == 1) {
        fn_80280CB4(arg0, 8, 1);
    }
    return 0;
}

s32 fn_80280E78(void *arg0) {
    void fn_802702E0(void *, s32, s32, void *);
    s32 zero;
    s32 i;
    u8 *p;
    u8 *q;
    s32 temp_r27;

    p = (u8 *) arg0 + 0x2638;
    zero = 0;
    M2C_FIELD(arg0, void **, 0x2200) = p;
    temp_r27 = M2C_FIELD(arg0, s32 *, 0x2208);
    M2C_FIELD(arg0, s32 *, 0x2638) = zero;
    q = p + 4;
    for (i = 0; i < 3; i++) {
        M2C_FIELD(p, s32 *, 4) = zero;
        M2C_FIELD(p, s32 *, 8) = zero;
        M2C_FIELD(p, s32 *, 0xC) = zero;
        M2C_FIELD(p, s32 *, 0x10) = zero;
        fn_802702E0(arg0, temp_r27, i, q);
        p += 0x10;
        q += 0x10;
    }
    return 0;
}

s32 fn_80280EF8(void) {
    return 0;
}

s32 fn_80280F00(void) {
    return 0;
}

s32 fn_80280F08(void) {
    return 0;
}

s32 fn_80280F10(void) {
    return 0;
}

s32 fn_80280F18(void) {
    return 0;
}

void fn_80280F20(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000601);
}

void fn_80280F2C(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000601);
}

void fn_80280F38(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000601);
}

void fn_80280F44(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000601);
}

s32 fn_80280F50(void) {
    return 0;
}

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata 0x803D1F80-0x803D2000: two function tables of this file (used by text_802519D4.c) */
const void *const lbl_803D1F80[16] = {
    (const void *)fn_80280DD0, (const void *)fn_80280DD8, (const void *)fn_80280DE0, (const void *)fn_80280E78,
    (const void *)fn_80280EF8, (const void *)fn_80280F00, (const void *)fn_80280F08, (const void *)fn_80280F10,
    (const void *)fn_80280F18, (const void *)fn_80280F20, (const void *)fn_80280F2C, (const void *)fn_80280F38,
    (const void *)fn_80280F44, (const void *)fn_80280F50, 0, 0
};


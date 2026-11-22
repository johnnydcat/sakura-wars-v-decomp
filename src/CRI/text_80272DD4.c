/* Functions from 0x80272DD4 to 0x80272F0C, a part of text_80272868.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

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
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* thetant level factor f = 2 * level + 1 at prm->last */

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
    s64 fn_80270B2C(s64, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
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
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s64 *, 0x9C8), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s64 *, 0x9D0), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s64 *, 0x9E0), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s64 *, 0x9E8), hi);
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
    s64 fn_80270B2C(s64, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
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

s32 fn_80270348(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s64 cur, u32 newlo);

s32 fn_80272D98(void *arg0);

s32 fn_80272DD4(void) {
    return 0;
}

s32 fn_80272DDC(void) {
    return 0;
}

s32 fn_80272DE4(s32 arg0) {
    fn_80270988(arg0, M2C_FIELD(arg0, s32 *, 0x1FEC), 1);
    return 0;
}

s32 fn_80272E10(void) {
    return 0;
}

s32 fn_80272E18(void) {
    return 0;
}

s32 fn_80272E20(void) {
    return 0;
}

s32 fn_80272E28(void) {
    return 0;
}

s32 fn_80272E30(void) {
    return 0;
}

s32 fn_80272E38(void) {
    return 0;
}

void fn_80272E40(s32 arg0, s32 arg1) {
    fn_80270348(arg0, M2C_FIELD(arg0, s32 *, 0x1FEC), arg1);
}

void fn_80272E4C(s32 arg0, s32 *arg1, s32 *arg2) {
    fn_802704A0(arg0, M2C_FIELD(arg0, s32 *, 0x1FEC), *arg1, *arg2);
}

void fn_80272E64(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000501);
}

void fn_80272E70(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000501);
}

s32 fn_80272E7C(void) {
    return 0;
}

#pragma use_lmw_stmw on

s32 fn_80272E84(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    u8 *temp_r5;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000171);
    }
    if (arg1 - 0xBC > 0x43U) {
        return 0;
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x2024);
    M2C_FIELD(temp_r5, s32 *, 0x150) = arg3;
    M2C_FIELD(temp_r5, s32 *, 0x154) = arg4;
    ((s32 *) (temp_r5 + 0x40))[arg1 - 0xBC] = arg2;
    return 0;
}

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D1870-0x803D1BD8), in ROM order; the names are the trace labels of the records in autode see only their extern declarations */

const void *const lbl_803D1B98[16] = {
    (const void *)fn_80272DD4, (const void *)fn_80272DDC, (const void *)fn_80272DE4, (const void *)fn_80272E10,
    (const void *)fn_80272E18, (const void *)fn_80272E20, (const void *)fn_80272E28, (const void *)fn_80272E30,
    (const void *)fn_80272E38, (const void *)fn_80272E40, (const void *)fn_80272E4C, (const void *)fn_80272E64,
    (const void *)fn_80272E70, (const void *)fn_80272E7C, 0, 0
};

/* .data of this file (0x8he trace records of the SFD modules (text_8hem; they point at this file's trace labels, and records start at 4 mod 8, so they are one file's data) */


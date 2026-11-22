/* Functions from 0x80287C70 to 0x80287E20, a part of text_802813A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x8048A570-0x8048A698), in ROM order */
s32 lbl_8048A570[0x4A] = {0};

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

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (   scan position (0x10, 0x14), coefficienatrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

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

void fn_80287C70(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    memset(lbl_8048A570, 0, 0x128);
    lbl_8048A570[1] = 8;
}

void fn_80287CB4(void) {

}

static inline u8 *fn_80287CB8_FindFree(void) {
    s32 i;
    u8 *e = (u8 *) lbl_8048A570 + 8;

    for (i = 0; i < lbl_8048A570[1]; i++, e += 0x24) {
        if (M2C_FIELD(e, s32 *, 0) == 0) {
            return e;
        }
    }
    return NULL;
}

u8 *fn_80287CB8(void) {
    u8 *e = fn_80287CB8_FindFree();

    if (e != NULL) {
        M2C_FIELD(e, s32 *, 8) = 0;
        M2C_FIELD(e, s32 *, 0xC) = 0x1F;
        M2C_FIELD(e, s32 *, 0x10) = 0x64;
        M2C_FIELD(e, s32 *, 4) = 1;
        M2C_FIELD(e, u8 *, 0x14) = 0;
        M2C_FIELD(e, u8 *, 0x15) = 0x7F;
        M2C_FIELD(e, u8 *, 0x16) = 0xFF;
        lbl_8048A570[0]++;
        M2C_FIELD(e, s32 *, 0) = 1;
    }
    return e;
}

void fn_80287D44(s32 *arg0) {

    if (arg0 != NULL) {
        *arg0 = 0;
        lbl_8048A570[0] -= 1;
    }
}

void fn_80287D68(void *arg0, s32 arg1, s32 arg2) {
    void (*temp_r12)(s32, s32, s32, s32);
    s32 a;
    s32 b;
    s32 c;

    temp_r12 = M2C_FIELD(arg0, void (**)(s32, s32, s32, s32), 0x18);
    a = M2C_FIELD(arg0, s32 *, 8);
    b = M2C_FIELD(arg0, s32 *, 0xC);
    c = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r12 != NULL) {
        temp_r12(a, b, c, arg2);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_80287DC0(void *arg0, s32 arg1, s32 arg2) {
    void (*temp_r12)(s32, u8, u8, u8);
    u8 a;
    u8 b;
    u8 c;

    temp_r12 = M2C_FIELD(arg0, void (**)(s32, u8, u8, u8), 0x1C);
    a = M2C_FIELD(arg0, u8 *, 0x14);
    b = M2C_FIELD(arg0, u8 *, 0x15);
    c = M2C_FIELD(arg0, u8 *, 0x16);
    if (temp_r12 != NULL) {
        temp_r12(arg2, a, b, c);
    }
}

void fn_80287DEC(void *arg0, s32 arg1, s32 arg2) {
    void (*temp_r12)(s32, u8, u8, u8);
    u8 a;
    u8 b;
    u8 c;

    temp_r12 = M2C_FIELD(arg0, void (**)(s32, u8, u8, u8), 0x20);
    a = M2C_FIELD(arg0, u8 *, 0x14);
    b = M2C_FIELD(arg0, u8 *, 0x15);
    c = M2C_FIELD(arg0, u8 *, 0x16);
    if (temp_r12 != NULL) {
        temp_r12(arg2, a, b, c);
    }
}

s32 fn_80287E18(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_8026EC24(s32 arg0, s32 arg1);


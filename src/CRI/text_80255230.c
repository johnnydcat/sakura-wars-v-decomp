/* Functions from 0x80255230 to 0x802554A0, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma pool_strings on
#pragma readonly_strings on

s32 fn_8027E748(s32, s32);

M2C_UNK fn_8024E658(s32, ...);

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

s32 fn_80230104(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_802305E0(s32 arg0);

M2C_UNK fn_80230AA8(void *arg0, s32 arg1);

M2C_UNK fn_80230C80(void *arg0);

s32 fn_80230D1C(void *arg0);

void fn_802315AC(u8 *arg0, s32 arg1);

s32 fn_80231638(s32 arg0);

void fn_802316D0(void *arg0,s32 arg1);

M2C_UNK fn_80231B9C(s32 arg0, s32 arg1);

M2C_UNK fn_80231F3C(void *arg0);

void fn_802320CC(void *arg0, s32 arg1);

s32 fn_80238474(s32 arg0, s32 arg1, s32 arg2);

void fn_80249E5C(s32 arg0, s32 arg1, s32 *arg2);

void fn_8024A800(s32 arg0, s32 arg1, s32 arg2, void *arg3);

void fn_8024AADC(void *arg0,u32 arg1,u32 arg2,u32 arg3);

void fn_8024AED8(void *arg0,u32 arg1,u32 arg2,u32 arg3);

void fn_8024B6EC(void *arg0, void *arg1, const s32 *arg2);

void fn_8024B788(s32 arg0);

void fn_8024F338(void *arg0,s32 arg1,s32 arg2,s32 arg3);

void fn_802517D4(void);

M2C_UNK fn_802517D8(s32 arg0);

s32 fn_80255230(s32 arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80238474(s32, s32, s32);
    
    s32 temp_r3 = fn_80230104(2, arg0, arg1 - 0x2000);

    if (temp_r3 == 0) {
        fn_8024E658((s32) "E2009051802: Fatal error MWAHX_CreateCoreHn.");
        return 0;
    }
    fn_80238474(temp_r3, arg1 + arg0 - 0x2000, 0x2000);
    return temp_r3;
}

void fn_802552B4(void) {
    M2C_UNK fn_802305E0();
    fn_802305E0();
}

void fn_802552B8(void) {
    M2C_UNK fn_80230AA8();
    fn_80230AA8();
}

void fn_802552BC(void) {
    M2C_UNK fn_80230C80();
    fn_80230C80();
}

s32 fn_802552C0(void) {
    s32 fn_80230D1C();

    switch (fn_80230D1C()) {
    case 0:
        return 0;
    case 1:
    case 2:
        return 1;
    case 3:
    case 4:
        return 2;
    case 5:
        return 3;
    default:
        return 4;
    }
}

void fn_80255330(void) {
    M2C_UNK fn_80231B9C();
    fn_80231B9C();
}

void fn_802315AC();

void fn_80255334(void) {
    fn_802315AC();
}

void fn_80255338(void) {
    M2C_UNK fn_80231638();
    fn_80231638();
}

void fn_8025533C(void) {
    void fn_802320CC();
    fn_802320CC();
}

void fn_80255340(void) {
    M2C_UNK fn_80231F3C();
    fn_80231F3C();
}

void fn_80255344(void *arg0, s32 arg1, s32 arg2) {
    void fn_80286FD4(void *, s32);
    void fn_80286FDC(void *, s32);
    void fn_80286FE8(void *, s32);
    void fn_80286FF4(void *, s32);
    void fn_80287000(void *, s32);
    void fn_80287618(void *, s32);
    void fn_8024F338(void *, s32, s32, s32);
    void fn_8024B6EC();
    void fn_8024A800();
    void fn_8024AED8();
    void fn_8024AADC();
    void *temp_r31 = M2C_FIELD(arg0, void **, 0xC8);

    fn_80287618(temp_r31, 4);
    fn_80286FD4(temp_r31, (s32) fn_8024B6EC);
    fn_80286FDC(temp_r31, (s32) fn_8024A800);
    fn_80286FE8(temp_r31, (s32) fn_8024AED8);
    fn_80286FF4(temp_r31, (s32) fn_8024AADC);
    fn_80287000(temp_r31, (s32) fn_8024B788);
    fn_8024F338(arg0, arg1, arg2, (s32) fn_80249E5C);
}

void fn_80255404(void *arg0) {
    M2C_UNK fn_802517D8(s32);
    s32 *slot;
    s32 i;
    s32 value;

    for (i = 0; i < 0x20; i++) {
        slot = (s32 *) ((u8 *) arg0 + (0x1F - i) * 4);
        value = slot[0x558 / 4];
        if (value != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x540) != 0) {
                ((void (*)(void *, s32)) fn_802517D4)(arg0, value);
            } else {
                fn_802517D8(value);
            }
            M2C_FIELD(arg0, s32 *, 0x554) -= 1;
            slot[0x558 / 4] = 0;
        }
    }
}

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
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

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_80286FD4(void *arg0, s32 arg1);

void fn_80286FDC(void *arg0, s32 arg1);

void fn_80286FE8(void *arg0, s32 arg1);

void fn_80286FF4(void *arg0, s32 arg1);

void fn_80287000(void *arg0, s32 arg1);

void fn_80287618(void *arg0, s32 arg1);

void fn_8026EC24(s32 arg0, s32 arg1);


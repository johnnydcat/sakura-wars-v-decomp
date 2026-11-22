/* Functions from 0x80237F68 to 0x80238448, a part of text_802379C8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x80454AC8-0x80454BF0), in ROM order */
s32 lbl_80454AC8[0x42] = {0};
s8 lbl_80454BD0[0x20] = {0};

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

void fn_80237F68(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *p;

    p = lbl_80454AC8;
    memset((u8 *) p + 8, 0, 0x100);
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, s32 *, 4) = 0;
}

void fn_80237FB0(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *p;

    p = lbl_80454AC8;
    memset((u8 *) p + 8, 0, 0x100);
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, s32 *, 4) = 0;
}

M2C_UNK fn_80237FF8(s32 arg0) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    void fn_80244E00(const u8 *, ...);
    extern u8 lbl_803CC628[];
    u8 *base = (u8 *) lbl_80454AC8;

    if (arg0 == 0) {
        fn_80244E00(lbl_803CC628);
    } else {
        fn_80249920((s32) (base + 8), 0x100, arg0, 0xFF);
        if (M2C_FIELD(base, s32 *, 0) != 0) {
            M2C_FIELD(base, void (**)(s32, u8 *), 0)(M2C_FIELD(base, s32 *, 4), base + 8);
        }
        fn_80244E00(base + 8);
    }
}

M2C_UNK fn_8023807C(s32 arg0, s32 arg1) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    void fn_80249934(s32, M2C_UNK, s32, s32);
    void fn_80244E00(const u8 *, ...);
    extern u8 lbl_803CC628[];
    u8 *base = (u8 *) lbl_80454AC8;

    if (arg0 == 0 || arg1 == 0) {
        fn_80244E00(lbl_803CC628);
    } else {
        fn_80249920((s32) (base + 8), 0x100, arg0, 0xFF);
        fn_80249934((s32) (base + 8), 0x100, arg1, 0xFF);
        if (M2C_FIELD(base, s32 *, 0) != 0) {
            M2C_FIELD(base, void (**)(s32, u8 *), 0)(M2C_FIELD(base, s32 *, 4), base + 8);
        }
        fn_80244E00(base + 8);
    }
}

void fn_80238128(s32 value, s8 *dst, s32 capacity) {
u32 strlen(s8 *);

s32 count;
s32 length;
s32 j;
s32 i;
for(i=0;i<32;i++) {
dst[i]=value%10;
value/=10;
if(value==0) { dst[i]=0; break; }
}
length=strlen(lbl_80454BD0);
count=length < capacity-1 ? length : capacity-1;
for(j=0;j<count;j++) dst[j]=lbl_80454BD0[count-1-j];
dst[j]=0;
}

void fn_802383AC(s32 arg0, s32 arg1, s8 *arg2, s32 arg3) {
    void fn_80238128(s32, s8 *, s32);
    void fn_80249934(s32, M2C_UNK, s32, s32);
    u32 strlen(s8 *);
    extern u8 lbl_803CC628[];
    s32 len;

    fn_80238128(arg0, arg2, arg3);
    fn_80249934((s32) arg2, arg3, (s32) (lbl_803CC628 + 6), arg3 - strlen(arg2) - 1);
    len = 4 - strlen(arg2);
    fn_80238128(arg1, arg2 + strlen(arg2), len);
}

void fn_80244E00(const u8 *fmt, ...);

void fn_80249920(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

void fn_80249934(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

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

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CC628-0x803CC6D8), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803CC628[8] = "Error\0 ";


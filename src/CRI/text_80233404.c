/* Functions from 0x80233404 to 0x802337EC, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x804536B8-0x80454AC8), in ROM order */
#pragma sdata_threshold 0

u8 lbl_804536C8[0x3C0] = {0};
s32 lbl_80453A88[2] = {0};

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

void fn_80233404(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    memset(lbl_804536C8, 0, 0x3C0);
}

void *fn_80233418(void) {
    M2C_UNK fn_802378A4(s32, s32, s32, s32);
    s32 count;
    u8 *result;
    u8 *p;
    s32 i, j;

    p = lbl_804536C8;
    count = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 8; j++) {
            if (M2C_FIELD(p, s32 *, 0) == 0) goto done;
            p += 0x3C;
            count++;
        }
    }
done:
    if (count == 0x10) {
        return NULL;
    }
    result = lbl_804536C8 + count * 0x3C;
    memset(result, 0, 0x3C);
    M2C_FIELD(result, s32 *, 0) = 1;
    M2C_FIELD(result, s32 *, 4) = count;
    M2C_FIELD(result, s32 *, 8) = 0;
    M2C_FIELD(result, s32 *, 0xC) = 0;
    fn_802378A4(0x1F4, 0xAC44, (s32) (result + 0x30), (s32) (result + 0x32));
    memset(result + 0x28, 0, 8);
    return result;
}

void fn_80233554(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802378A4(s32, s32, s32, s32);

    fn_802378A4(arg2, arg1, arg0 + 0x30, arg0 + 0x32);
}

void fn_80233568(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, s16 *, 0x28) = (s16) M2C_FIELD(arg1, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0x2A) = (s16) M2C_FIELD(arg2, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0x2C) = (s16) M2C_FIELD(arg1, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 0x2E) = (s16) M2C_FIELD(arg2, s16 *, 2);
}

void fn_8023358C(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg1, s16 *, 0) = (s16) M2C_FIELD(arg0, s16 *, 0x28);
    M2C_FIELD(arg2, s16 *, 0) = (s16) M2C_FIELD(arg0, s16 *, 0x2A);
    M2C_FIELD(arg1, s16 *, 2) = (s16) M2C_FIELD(arg0, s16 *, 0x2C);
    M2C_FIELD(arg2, s16 *, 2) = (s16) M2C_FIELD(arg0, s16 *, 0x2E);
}

void fn_802335B0(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s16 *, 0x34) = arg1;
    M2C_FIELD(arg0, s16 *, 0x36) = arg2;
    M2C_FIELD(arg0, s16 *, 0x38) = arg3;
}

void fn_802335C0(void *arg0, s16 *arg1, s16 *arg2, s16 *arg3) {
    *arg1 = M2C_FIELD(arg0, s16 *, 0x34);
    *arg2 = M2C_FIELD(arg0, s16 *, 0x36);
    *arg3 = M2C_FIELD(arg0, s16 *, 0x38);
}

void fn_802335DC(s32 *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return;
    }
    *arg0 = 0;
    memset(arg0, 0, 0x3C);
}

s32 fn_802335FC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 fn_80233604(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        M2C_FIELD(arg0, s32 *, 0x24) = arg4;
        return 1;
    }
    return 0;
}

s32 fn_80233638(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 2;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        M2C_FIELD(arg0, s32 *, 0x24) = arg4;
        return 1;
    }
    return 0;
}

s32 fn_8023366C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        M2C_FIELD(arg0, s32 *, 0x24) = arg4;
        return 1;
    }
    return 0;
}

void fn_802336A0(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
    }
}

void fn_802336C0(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    memset((u8 *)arg0 + 0x28, 0, 8);
}

void fn_802336D8(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 3) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}

s32 fn_802336F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

void fn_802336F8(u8 *p) {
 s32 fn_802371EC(s32,s32,s32,void *,s16,s16,void *,s16,s16);
 void fn_80237848(s32,s32,s32,s32,s32,s32,s32,s32,s32,s16,s16);
 s32 result;
 if(M2C_FIELD(p,s32 *,0xC)==1) M2C_FIELD(p,s32 *,0xC)=2;
 if(M2C_FIELD(p,s32 *,0xC)==2) {
 if(M2C_FIELD(p,s32 *,0x14)==1) {
 M2C_FIELD(p,s32 *,0x10)=fn_802371EC(M2C_FIELD(p,s32 *,0x18),M2C_FIELD(p,s32 *,0x1C),M2C_FIELD(p,s32 *,0x20),p+0x28,M2C_FIELD(p,s16 *,0x30),M2C_FIELD(p,s16 *,0x32),p+0x34,M2C_FIELD(p,s16 *,0x36),M2C_FIELD(p,s16 *,0x38));
 } else {
 result=((s32 (*)(s32,s32,s32,void *,s32,void *,s16,s16,void *,s16,s16))fn_80237848)(M2C_FIELD(p,s32 *,0x18),M2C_FIELD(p,s32 *,0x1C),M2C_FIELD(p,s32 *,0x20),p+0x28,M2C_FIELD(p,s32 *,0x24),p+0x2C,M2C_FIELD(p,s16 *,0x30),M2C_FIELD(p,s16 *,0x32),p+0x34,M2C_FIELD(p,s16 *,0x36),M2C_FIELD(p,s16 *,0x38));
 M2C_FIELD(p,s32 *,0x10)=result;
 if(result%2==1) lbl_80453A88[0]=1;
 }
 M2C_FIELD(p,s32 *,0xC)=3;
 }
}

s32 fn_802371EC(s32 arg0, s32 arg1, s32 arg2, void *arg3, s16 arg4, s16 arg5, void *arg6, s16 arg7, s16 arg_sp8);

void fn_80237848(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 arg9, s16 arg10);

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
   ;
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

void fn_8026EC24(s32 arg0, s32 arg1);

s32 fn_802378A4(s32 arg0,s32 arg1,s32 arg2,s32 arg3);

/* .rodata of this file (0x803CBC18-0x803CC5F8), in ROM order; after the code so that the functions see only their extern declarations */


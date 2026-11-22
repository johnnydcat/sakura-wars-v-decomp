/* Functions from 0x802337EC to 0x80233AD4, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x804536B8-0x80454AC8), in ROM order */
#pragma sdata_threshold 0

void (*lbl_80453A90[1])(s32, s32) = {0};
void (*lbl_80453A94[1])(s32, s32) = {0};
void (*lbl_80453A98[1])(s32) = {0};
void (*lbl_80453A9C[1])(s32) = {0};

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

void fn_802371DC(void);
void fn_802371E0(void);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_802337EC(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_802371DC(void);
    void fn_802371E0(void);

    if (arg0 != NULL) {
        fn_802371DC();
        memset(arg0, 0, 0x30);
        fn_802371E0();
    }
}

void fn_80233834(void *arg0) {
 M2C_UNK memset();
 s32 buf[2]; u8 *p; s32 i,n; void *obj;
 for(p=arg0,i=0;i<M2C_FIELD(arg0,s8*,2);p+=4,i++) M2C_FIELD(p,s32*,0x14)=0;
 M2C_FIELD(arg0,s32*,0x2C)=0;
 for(p=arg0,i=0;i<M2C_FIELD(arg0,s8*,2);p+=4,i++) {
 obj=M2C_FIELD(p,void**,4);
 M2C_FIELD(*(void**)obj,void (**)(void*),0x14)(obj);
 n=M2C_FIELD(*(void**)obj,s32 (**)(void*,s32),0x24)(obj,0);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32,s32*),0x18)(obj,0,n,buf);
 memset((void*)buf[0],0,buf[1]);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32*),0x1C)(obj,0,buf);
 }
 for(p=arg0,i=0;i<M2C_FIELD(arg0,s8*,2);p+=4,i++) {
 obj=M2C_FIELD(p,void**,12);
 M2C_FIELD(*(void**)obj,void (**)(void*),0x14)(obj);
 n=M2C_FIELD(*(void**)obj,s32 (**)(void*,s32),0x24)(obj,0);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32,s32*),0x18)(obj,0,n,buf);
 memset((void*)buf[0],0,buf[1]);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32*),0x1C)(obj,0,buf);
 }
 M2C_FIELD(arg0,s8*,1)=2;
}

void fn_802339F0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 1) = 0;
}

void fn_802339FC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}

void fn_80233A04(void *arg0, s32 arg1) {
    s32 temp = M2C_FIELD(arg0, s32 *, 0xB8);

    if (temp != 0) {
        lbl_80453A90[0](temp, arg1);
    }
}

void fn_80233A24(void *arg0, s32 arg1) {
    s32 temp = M2C_FIELD(arg0, s32 *, 0xB8);

    if (temp != 0) {
        lbl_80453A94[0](temp, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0xBC) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC0) = arg1 / 96;
    if (M2C_FIELD(arg0, s32 *, 0xC0) <= 0) {
        M2C_FIELD(arg0, s32 *, 0xC0) = 1;
    }
}

void fn_80233AA4(s32 arg0) {

    lbl_80453A9C[0](arg0);
}

void fn_80233AB4(void *arg0) {
    s32 temp = M2C_FIELD(arg0, s32 *, 0xB8);

    if (temp != 0) {
        lbl_80453A98[0](temp);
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

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CBC18-0x803CC5F8), in ROM order; after the code so that the functions see only their extern declarations */


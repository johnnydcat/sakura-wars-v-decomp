/* Functions from 0x8026C168 to 0x8026C194, a part of text_8026C168.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

M2C_UNK memcpy();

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
  he next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT run/level/sign/length of the last code (0st
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated whe

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

s32 fn_8026C168(void) {
extern const u8 lbl_803D16C8[];
extern const void *lbl_80476168[];
lbl_80476168[0]=lbl_803D16C8;
return (s32)lbl_803D16C8;
}

void fn_8026C17C(s32 arg0, s32 arg1) {
    extern s32 lbl_80476160[];
    extern s32 lbl_80476164[];

    lbl_80476160[0] = arg0;
    lbl_80476164[0] = arg1;
}

void fn_8026C190(void *dst, const void *src, u32 size) {
    M2C_UNK memcpy();
    memcpy(dst, src, size);
}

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
 ;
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

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D16C8-0x803D1720), in ROM order; after the code so that the functions see only their extern declarations */
const u8 lbl_803D16C8[0x58] = "\nCRI DCT/WII Ver.2.037 Build:Oct 28 2009 11:37:52\n\0Append: MW4302 WII30Jul2008Patch04\n\0";

__declspec(section ".data") s32 lbl_80476160[1] = {0};
__declspec(section ".data") s32 lbl_80476164[1] = {0};
__declspec(section ".data") const void *lbl_80476168[2] = {0};

/* Functions from 0x80249904 to 0x80249CF4, a part of text_80249700.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x8046A1C0-0x8046C500), in ROM order; the first two are used only by text_80248F88.c, whose code
   shows they are not its own (defining them there changes its code) */

  /* nothing in the ROM's code names it */

const void *lbl_8046C4E8[6] = {0};

;
;
;
;
;
;
;

;
;
;
;
;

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

  ;

s32 fn_8021AC84(char *s, const char *format, va_list arg);

M2C_UNK strcpy(void *dst, void *src);
s32 strncpy(s32 dst, s32 src, s32 n);
s32 fn_8021C4B8(void *dst, void *src);
s32 fn_8021C4E4(s32 dst, s32 src, s32 n);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

s32 fn_80249904(void) {
extern const u8 lbl_803CE8E0[];
lbl_8046C4E8[0]=lbl_803CE8E0;
return (s32)lbl_803CE8E0;
}

void fn_80249918(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK strcpy(void *, void *);

    strcpy(arg0, arg2);
}

void fn_80249920(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK strncpy(s32, s32, s32);

    strncpy(arg0, arg2, arg3);
}

void fn_8024992C(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK fn_8021C4B8(void *, void *);

    fn_8021C4B8(arg0, arg2);
}

void fn_80249934(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8021C4E4(s32, s32, s32);

    fn_8021C4E4(arg0, arg2, arg3);
}

void fn_80249940(s32 buf, s32 size, s32 fmt, ...) {
    va_list ap;

    __builtin_va_info(&ap);
    fn_8021AC84((char *) buf, (const char *) fmt, ap);
}

void fn_802499D0(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    fn_8021AC84((char *) arg0, (const char *) arg2, (void *) arg3);
}

void fn_802499DC(s16 *arg0,s32 arg1,s16 *arg2,s32 arg3){
M2C_UNK memcpy(void*,const void*,u32);
s16 *src=arg0; s32 count,overlap,i,sample; s32 value; s16 a,b;
if(arg1<arg3){
count=arg3-arg1;overlap=arg1-count;
for(i=0;i<count;i++)arg2[i]=arg0[i];
for(i=0;i<overlap;i++){
a=(overlap-i)*arg0[count+i]/overlap;b=i*src[i]/overlap;value=a+b;
if(value>32767)sample=32767;else if(value< -32768)sample=-32768;else sample=value;
arg2[count+i]=sample;
}
for(i=0;i<count;i++)arg2[arg1+i]=arg0[overlap+i];
}else if(arg1==arg3)memcpy(arg2,src,arg3*2);
else if(arg1>arg3){
for(i=0;i<arg3;i++){
a=src[i]*(arg3-i)/arg3;b=i*arg0[arg1-arg3+i]/arg3;value=a+b;
arg2[i]=value>32767?32767:value< -32768?-32768:value;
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

/* .rodata of this file (0x803CE898-0x803CE940), in ROM order; after the code so that the functions see only their extern declarations */

const u8 lbl_803CE8E0[0x60] = "\nCRI CRW:STD/WII Ver.0.83 Build:Oct 28 2009 21:11:25\n\0Append: MW4302 WII30Jul2008Patch04\n\0\0\0\0\0\0";

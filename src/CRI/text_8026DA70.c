/* Functions from 0x8026DA70 to 0x8026E0E8, a part of text_8026C168.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

void fn_8026C194(void);
void fn_8026D804(void);
static inline s32 CriStart8026DA70(void) {
    fn_8026C194();
    fn_8026D804();
    return 0;
}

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

static inline s32 inline_8026DDDC(void *arg0) {
    extern void *lbl_80476178[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        return -1;
    }
    lbl_80476178[0] = arg0;
    return 0;
}

static inline void *inline_8026DE10(void) {
    extern void *lbl_80476174[];
    u8 *base = lbl_80476174[0];
    s32 count = M2C_FIELD(base, s32 *, 0xC);
    s32 *entry = (s32 *) (base + 0x10);
    s32 i;

    for (i = 0; i < count; i++) {
        if (*entry == 1) {
            return entry;
        }
        entry = (s32 *) ((u8 *) entry + 0x130);
    }
    return NULL;
}

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_80286564(void *, s32, u32);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_8026EG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the saml/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

void fn_8026C198(void);

#pragma use_lmw_stmw on

void fn_8026D808(void);

typedef struct CriResult8026DA70 { s32 v; } CriResult8026DA70;
/* the slot fill hands back an error code (always 0) as a 1-word struct: mwcc's frontend does not fold the
   caller's test, the backend does, leaving the target's dead `b; b` return block after the loop */
static inline CriResult8026DA70 CriInitSlotsRes8026DA70(void *entries, s32 count) {
 CriResult8026DA70 r;
 s32 i;
 s32 *base=(s32*)entries;
 for(i=0;i<count;i++) base[i*0x4C]=1;
 r.v = 0;
 return r;
}
s32 fn_8026DA70(s32 arg0, void *arg1) {
    extern void *lbl_80476170[];
    extern void *lbl_80476174[];
    extern const u8 lbl_803D1720[];
    void fn_80286564(void *, s32, u32);
    s32 *p;
    s32 sp8;
    s32 i;

    sp8 = 0x01020304;
    lbl_80476170[0] = (void *) lbl_803D1720;
    if (*(u8 *) &sp8 != 1) {
        for (;;) {
            ((void (*)(void)) -1)();
        }
    }
    lbl_80476174[0] = arg1;
    fn_80286564(arg1, 0, (u32)((arg0 - 1) * 0x130 + 0x140) >> 2);
    p = (s32 *) lbl_80476174[0];
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    M2C_FIELD(*(void *volatile *) &lbl_80476174[0], s32 *, 0xC) = arg0;
    p = (s32 *) ((u8 *) (*(void *volatile *) &lbl_80476174[0]) + 0x10);
    {
        CriResult8026DA70 r = CriInitSlotsRes8026DA70(p, arg0);
        if (r.v) return 1;
    }
    return CriStart8026DA70();
}

void fn_8026DBE0(void) {
 extern void *lbl_80476174[];
 s32 *p;
 s32 i;
 s32 n;
 u8 *base;
 s32 err;
 void (*cb)(s32,s32);
 n=M2C_FIELD(lbl_80476174[0],s32 *,0xC);
 p=(s32 *)((u8 *)lbl_80476174[0]+0x10);
 for(i=0;i<n;p=(s32 *)((u8 *)p+0x130),i++) {
 if(*p==1) continue;
 if(inline_8026DDDC(p)!=0) {
 err=0xFF020103;
 base=lbl_80476174[0];
 M2C_FIELD(base,u32 *,8)=err;
 cb=M2C_FIELD(base,void (**)(s32,s32),0);
 if(cb!=NULL) cb(M2C_FIELD(base,s32 *,4),err);
 } else { *p=1; }
 }
 fn_8026C198();
 fn_8026D808();
}

s32 fn_8026DCA4(void *arg0, s32 arg1) {
    extern void *lbl_80476174[];
    void (*temp_r12)(s32);

    if (arg0 == NULL) {
        M2C_FIELD(lbl_80476174[0], s32 *, 8) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(lbl_80476174[0], void (**)(s32), 0);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(lbl_80476174[0], s32 *, 4));
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(arg0, void (**)(s32), 4);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(arg0, s32 *, 8));
            }
        }
    }
    return arg1;
}

s32 fn_8026DD2C(void *arg0, void (*arg1)(s32), s32 arg2) {
    extern void *lbl_80476174[];

    if (arg0 == NULL) {
        M2C_FIELD(lbl_80476174[0], void (**)(s32), 0) = arg1;
        M2C_FIELD(lbl_80476174[0], s32 *, 4) = arg2;
    } else {
        if (inline_8026DDDC(arg0) != 0) {
            void *base = lbl_80476174[0];
            void (*callback)(s32, s32);
            M2C_FIELD(base, s32 *, 8) = 0xFF020101;
            callback = M2C_FIELD(base, void (**)(s32, s32), 0);
            if (callback != NULL) callback(M2C_FIELD(base, s32 *, 4), 0xFF020101);
            return 0xFF020101;
        }
        M2C_FIELD(arg0, void (**)(s32), 4) = arg1;
        M2C_FIELD(arg0, s32 *, 8) = arg2;
    }
    return 0;
}

s32 fn_8026DDDC(void *arg0) {
    extern void *lbl_80476178[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        return -1;
    }
    lbl_80476178[0] = arg0;
    return 0;
}

s32 fn_8026DE10(void) {
    s32 fn_8026DE60(void *);
    void *entry;

    entry = inline_8026DE10();
    if (entry == NULL) {
        return 0;
    }
    return fn_8026DE60(entry);
}

s32 fn_8026DE60(void *arg0);

s32 fn_8026DE60(void *arg0) {
 void fn_80286564(void *,s32,u32);
 s32 fn_8026C31C(void *,u8 *,s32,s32 *,s32 *);
 fn_80286564(arg0,0,0x4C);
M2C_FIELD(arg0,s32*,0)=2;
M2C_FIELD(arg0,s32*,4)=0;
M2C_FIELD(arg0,s32*,8)=0;
M2C_FIELD(arg0,s32*,12)=0;
M2C_FIELD(arg0,s32*,16)=2;
M2C_FIELD(arg0,s32*,28)=-1;
M2C_FIELD(arg0,s32*,24)=-1;
M2C_FIELD(arg0,s32*,32)=-1;
M2C_FIELD(arg0,s32*,36)=-1;
M2C_FIELD(arg0,s32*,40)=-1;
M2C_FIELD(arg0,s32*,44)=-1;
M2C_FIELD(arg0,s32*,48)=-1;
M2C_FIELD(arg0,s32*,52)=-1;
M2C_FIELD(arg0,s32*,56)=-1;
M2C_FIELD(arg0,s32*,60)=-1;
M2C_FIELD(arg0,s32*,64)=-1;
M2C_FIELD(arg0,s32*,68)=-1;
M2C_FIELD(arg0,s32*,72)=-1;
M2C_FIELD(arg0,s32*,76)=-1;
M2C_FIELD(arg0,s32*,80)=-1;
M2C_FIELD(arg0,s32*,84)=-1;
M2C_FIELD(arg0,s32*,88)=-1;
M2C_FIELD(arg0,s32*,92)=-1;
M2C_FIELD(arg0,s32*,96)=-1;
M2C_FIELD(arg0,s32*,100)=-1;
M2C_FIELD(arg0,s32*,104)=-1;
M2C_FIELD(arg0,s32*,108)=-1;
M2C_FIELD(arg0,s32*,112)=-1;
M2C_FIELD(arg0,s32*,116)=-1;
M2C_FIELD(arg0,s32*,120)=-1;
M2C_FIELD(arg0,s32*,124)=-1;
M2C_FIELD(arg0,s32*,128)=-1;
M2C_FIELD(arg0,s32*,132)=-1;
M2C_FIELD(arg0,s32*,136)=-1;
M2C_FIELD(arg0,s32*,140)=-1;
M2C_FIELD(arg0,s32*,144)=-1;
M2C_FIELD(arg0,s32*,148)=-1;
M2C_FIELD(arg0,s32*,152)=-1;
M2C_FIELD(arg0,s32*,156)=-1;
M2C_FIELD(arg0,s32*,160)=-1;
M2C_FIELD(arg0,s32*,164)=-1;
M2C_FIELD(arg0,s32*,172)=-1;
M2C_FIELD(arg0,s32*,168)=-1;
M2C_FIELD(arg0,s32*,180)=-1;
M2C_FIELD(arg0,s32*,176)=-1;
M2C_FIELD(arg0,s32*,184)=-1;
M2C_FIELD(arg0,s32*,188)=-1;
M2C_FIELD(arg0,s32*,192)=-1;
M2C_FIELD(arg0,s32*,196)=-1;
M2C_FIELD(arg0,s32*,200)=-1;
M2C_FIELD(arg0,s32*,204)=-1;
M2C_FIELD(arg0,s32*,208)=0;
M2C_FIELD(arg0,void**,0xD4)=(void*)fn_8026C31C;
M2C_FIELD(arg0,s32*,216)=0;
M2C_FIELD(arg0,s32*,220)=0;
M2C_FIELD(arg0,s32*,224)=0;
M2C_FIELD(arg0,s32*,228)=0;
M2C_FIELD(arg0,s32*,232)=0;
M2C_FIELD(arg0,s32*,236)=0;
M2C_FIELD(arg0,s32*,240)=0;
M2C_FIELD(arg0,s32*,244)=0;
M2C_FIELD(arg0,s32*,248)=0;
M2C_FIELD(arg0,s32*,252)=0;
return (s32)arg0;
}

s32 fn_8026DFA8(s32 *arg0) {
extern void *lbl_80476174[];
if (inline_8026DDDC(arg0) != 0) {
void *base=lbl_80476174[0];
void (*callback)(s32,s32);
M2C_FIELD(base,s32*,8)=0xFF020103;
callback=M2C_FIELD(base,void (**)(s32,s32),0);
if(callback!=NULL) callback(M2C_FIELD(base,s32*,4),0xFF020103);
return 0xFF020103;
}
*arg0=1;
return 0;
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
  fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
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
    if (fn_802709A0((s32)arg0, next), cur) fn_8026EC24((s32)arg0, ofs);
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

s32 fn_8026C31C(void *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D1720-0x803D1778), in ROM order; after the code so that the functions see only their extern declarations */
const u8 lbl_803D1720[0x58] = "\nCRI MPS/WII Ver.2.067 Build:Oct 28 2009 11:37:53\n\0Append: MW4302 WII30Jul2008Patch04\n\0";

__declspec(section ".data") void *lbl_80476170[1] = {0};
__declspec(section ".data") void *lbl_80476174[1] = {0};
__declspec(section ".data") void *lbl_80476178[2] = {0};

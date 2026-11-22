/* Functions from 0x80280634 to 0x80280D10, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x80489FE8-0x8048A008), in ROM order */

/* This file's .rodata from 0x803D1EE0: the frame rates (x1000) by stream kind, the timecode converters by kind and
   field mode, then the functions' literal constants. */

s32 fn_80272BE8();

s32 fn_8027E748(s32, s32);

typedef struct CriCallbacks60 { s32 (**entries[15])(s32,s32,s32,s32); } CriCallbacks60;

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
   VLCs are MPEG-2 table B.14; the switch takes the next 8 es, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the laand last
   scan position (0x10, 0x14), cantiser matrix (0x20) and scale (0x24). Returns the last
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

void fn_8027E608(s32 arg0, s32 arg1, s32 arg2);

/* fn_8027E92C: byte-exact hack form (hidden 100-instruction block splits + scheduling):
   - x2AC is a volatile member pair (store + reload); the volatile chain from x200 keeps the store in place and
     must START the hidden block (target block starts at the x200 store);
   - the five `+ Wr_E92C(0).v` offsets add pre-optimisation instructions (folded away later) and the chained
     `a = b = 0` assignments remove some, so the hidden splits fall at the x200 store and after the x2D8 load. */

s32 fn_80280634(void *arg0, s32 arg1) {
s32 result=0;
s32 (***p)(s32,s32,s32,s32)=(void *)arg1;
s32 i=0;
*(CriCallbacks60 *)arg0=*(CriCallbacks60 *)arg1;
for(;i<15;i++,p++) {
if(*p==0) break;
result=(**p)(0,0,0,0);
if(result!=0) break;
}
return result;
}

s32 fn_8028072C(void **arg0) {
    register s32 var_r3;
    s32 var_r31;
    void *temp_r4;
    void **var_r30;

    var_r31 = 0;
    var_r30 = arg0;
    var_r3 = 0;
loop_1:
    temp_r4 = *var_r30;
    if (temp_r4 != NULL) {
        var_r3 = (*(s32 (**)(s32, s32, s32, s32))((char *)(temp_r4) + 4))(0, 0, 0, 0);
        if (var_r3 == 0) {
            var_r30 += 1;
            ++var_r31;
            if (var_r31 < 0xF) {
                goto loop_1;
            }
        }
    }
    return var_r3;
}

s32 fn_802807A4(s32 arg0, s32 *arg1, s32 **arg2) {
s32 fn_80280898(void *, void *);
s32 fn_80272BE8(s32,s32);
s32 *src;
s32 *base=*arg2;
s32 i;
s32 value;
src=base;
for(i=0;i<9;i++,arg1+=17,src++) {
arg1[2]=0;
value=*src;
arg1[1]=0;arg1[0]=0;
arg1[3]=value;
arg1[4]=8;arg1[5]=8;arg1[6]=8;arg1[7]=8;
arg1[8]=-1;
}
if(fn_80280898((void*)arg0,base)!=0) return fn_80272BE8(arg0,0xFF000302);
return 0;
}

s32 fn_80280898(void *arg0,void *arg1);

s32 fn_80280898(void *arg0,void *arg1) {
void fn_80280A64(void *,void *);
if(M2C_FIELD(arg1,s32*,4)) {
M2C_FIELD(arg0,s32*,0x1FEC)=0;
M2C_FIELD(arg0,s32*,0x1404)=0;
fn_80280A64((void*)arg0,arg1);
} else if(M2C_FIELD(arg1,s32*,8)) {
M2C_FIELD(arg0,s32*,0x1fec)=1;
M2C_FIELD(arg0,s32*,0x1478)=0;
M2C_FIELD(arg0,s32*,0x147c)=2;
M2C_FIELD(arg0,s32*,0x2070)=1;
M2C_FIELD(arg0,s32*,0x2074)=3;
M2C_FIELD(arg0,s32*,0x1560)=2;
if(M2C_FIELD(arg1,s32*,0x10)) {
M2C_FIELD(arg0,s32*,0x1564)=4;
M2C_FIELD(arg0,s32*,0x20f8)=3;
M2C_FIELD(arg0,s32*,0x20fc)=5;
M2C_FIELD(arg0,s32*,0x1648)=4;
M2C_FIELD(arg0,s32*,0x164c)=6;
M2C_FIELD(arg0,s32*,0x2180)=5;
} else {
M2C_FIELD(arg0,s32*,0x1564)=6;
M2C_FIELD(arg0,s32*,0x2180)=3;
}
fn_8027E608((s32)arg0,6,0);
M2C_FIELD(arg0,s32*,0xbc4)=0;
} else if(M2C_FIELD(arg1,s32*,0xC)) {
M2C_FIELD(arg0,s32*,0x1fec)=2;
M2C_FIELD(arg0,s32*,0x14ec)=0;
M2C_FIELD(arg0,s32*,0x14f0)=3;
M2C_FIELD(arg0,s32*,0x20b4)=2;
M2C_FIELD(arg0,s32*,0x20b8)=4;
M2C_FIELD(arg0,s32*,0x15d4)=3;
if(M2C_FIELD(arg1,s32*,0x14)) {
M2C_FIELD(arg0,s32*,0x15d8)=5;
M2C_FIELD(arg0,s32*,0x213c)=4;
M2C_FIELD(arg0,s32*,0x2140)=6;
M2C_FIELD(arg0,s32*,0x16bc)=5;
M2C_FIELD(arg0,s32*,0x16c0)=7;
M2C_FIELD(arg0,s32*,0x21c4)=6;
} else {
M2C_FIELD(arg0,s32*,0x15d8)=7;
M2C_FIELD(arg0,s32*,0x21c4)=4;
}
fn_8027E608((s32)arg0,5,0);
M2C_FIELD(arg0,s32*,0xbc0)=0;
} else if(M2C_FIELD(arg1,s32*,0x20)) {
M2C_FIELD(arg0,s32*,0x1fec)=7;
M2C_FIELD(arg0,s32*,0x1730)=0;
M2C_FIELD(arg0,s32*,0x1734)=8;
M2C_FIELD(arg0,s32*,0x2208)=7;
fn_8027E608((s32)arg0,6,0);
fn_8027E608((s32)arg0,5,0);
M2C_FIELD(arg0,s32*,0xbc4)=0;
M2C_FIELD(arg0,s32*,0xbc0)=0;
} else return -1;
return 0;
}

void fn_80280A64(void *arg0, void *arg1);

void fn_80280A64(void *arg0, void *arg1) {
M2C_FIELD(arg0,s32 *,0x1408)=1; M2C_FIELD(arg0,s32 *,0x202C)=0;
if(M2C_FIELD(arg1,s32 *,0x8)) {
M2C_FIELD(arg0,s32 *,0x2030)=1; M2C_FIELD(arg0,s32 *,0x1478)=1; M2C_FIELD(arg0,s32 *,0x147C)=2; M2C_FIELD(arg0,s32 *,0x2070)=1; M2C_FIELD(arg0,s32 *,0x2074)=3; M2C_FIELD(arg0,s32 *,0x1560)=2;
if(M2C_FIELD(arg1,s32 *,0x10)) { M2C_FIELD(arg0,s32 *,0x1564)=4; M2C_FIELD(arg0,s32 *,0x20F8)=3; M2C_FIELD(arg0,s32 *,0x20FC)=5; M2C_FIELD(arg0,s32 *,0x1648)=4; M2C_FIELD(arg0,s32 *,0x164C)=6; M2C_FIELD(arg0,s32 *,0x2180)=5; }
else {M2C_FIELD(arg0,s32 *,0x1564)=6;M2C_FIELD(arg0,s32 *,0x2180)=3;}
} else { fn_8027E608((s32)arg0,5,0); M2C_FIELD(arg0,s32 *,0xBC0)=0; }
if(M2C_FIELD(arg1,s32 *,0xC)) {
M2C_FIELD(arg0,s32 *,0x2034)=2;M2C_FIELD(arg0,s32 *,0x14EC)=1;M2C_FIELD(arg0,s32 *,0x14F0)=3;M2C_FIELD(arg0,s32 *,0x20B4)=2;M2C_FIELD(arg0,s32 *,0x20B8)=4;M2C_FIELD(arg0,s32 *,0x15D4)=3;
if(M2C_FIELD(arg1,s32 *,0x14)) {M2C_FIELD(arg0,s32 *,0x15D8)=5;M2C_FIELD(arg0,s32 *,0x213C)=4;M2C_FIELD(arg0,s32 *,0x2140)=6;M2C_FIELD(arg0,s32 *,0x16BC)=5;M2C_FIELD(arg0,s32 *,0x16C0)=7;M2C_FIELD(arg0,s32 *,0x21C4)=6;}
else {M2C_FIELD(arg0,s32 *,0x15D8)=7;M2C_FIELD(arg0,s32 *,0x21C4)=4;}
} else {fn_8027E608((s32)arg0,6,0);M2C_FIELD(arg0,s32 *,0xBC4)=0;}
if(M2C_FIELD(arg1,s32 *,0x20)) {M2C_FIELD(arg0,s32 *,0x2038)=7;M2C_FIELD(arg0,s32 *,0x1730)=1;M2C_FIELD(arg0,s32 *,0x1734)=8;M2C_FIELD(arg0,s32 *,0x2208)=7;}
}

s32 fn_80280BE8(s32 arg0, s32 arg1) {
    s32 temp;
    s32 var_r30;
    void *var_r29;
    register s32 var_r3;

    var_r30 = 0;
    var_r29 = (void *)(arg0 + 0x1FD8);
    var_r3 = 0;
loop_1:
    temp = M2C_FIELD(var_r29, s32 *, 0xC);
    if (temp == 0 || (var_r3 = ((s32 (**)(s32, s32, s32, s32))temp)[arg1](arg0, 0, 0, 0)) == 0) {
        var_r30 += 1;
        var_r29 = (u8 *)var_r29 + 0x44;
        if (var_r30 < 9) {
            goto loop_1;
        }
    }
    return var_r3;
}

s32 fn_80280C78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
    u8 *table = M2C_FIELD((u8 *)arg0 + arg1 * 0x44, u8 **, 0x1FE4);

    if (table == NULL) {
        return 0;
    }
    return (*(s32 (**)(void *, s32 *, s32, s32))(table + arg2 * 4))(arg0, arg3, arg4, 0);
}

void fn_80280CB4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FD8) = arg2;
}

s32 fn_80280CC4(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FD8);
}

void fn_80280CD4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FDC) = arg2;
}

s32 fn_80280CE4(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FDC);
}

s32 fn_80280CF4(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FE4) != 0;
}

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata 0x803D1F80-0x803D2000: two function tables of this file (used by text_802519D4.c) */


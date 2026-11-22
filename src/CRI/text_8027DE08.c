/* Functions from 0x8027DE08 to 0x8027E928, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x80489FE8-0x8048A008), in ROM order */

/* This file's .rodata from 0x803D1EE0: the frame rates (x1000) by stream kind, the timecode converters by kind and
   field mode, then the functions' literal constants. */

s32 fn_80272BE8();

s32 fn_8027E748(s32, s32);

typedef struct CriInfo64 { u32 words[16]; } CriInfo64;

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

s32 fn_802865DC(s32, s32, s32);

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

s32 fn_80270BDC(s32 arg0);

s32 fn_80272868(void *arg0);

s32 fn_80272D98(void *arg0);

#pragma use_lmw_stmw on

void fn_8027DE08(void *arg0) {
    M2C_UNK fn_8027DE48();
    void fn_8027E224(void *);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2670) != 0) {
        fn_8027DE48();
        fn_8027E224(arg0);
    }
}

s32 fn_8027DE48(void *arg0);

s32 fn_8027DE48(void *arg0) {
    s32 fn_80280CF4(s32, s32);
    s32 fn_8027E748(s32, s32);
    s32 fn_80272868(void *);
    s32 fn_802865DC(s32, s32, s32);
    void fn_8027E31C(void *);
    void *p;
    s32 flag29, flag28, cond, active;
    s32 v, w;
    s32 rate, max;

    p = M2C_FIELD(arg0, void **, 0x2670);
    if (M2C_FIELD(p, s32 *, 0) != 0) return;
    if (fn_80280CF4((s32) arg0, 3) != 0 && fn_8027E748((s32) arg0, 6) == 1) {
        flag29 = 1;
        if (M2C_FIELD(p, s32 *, 0xD0C) == 0) {
            cond = 1;
        } else {
            cond = 0;
        }
    } else {
        flag29 = 0;
        cond = 0;
    }
    if (cond != 0) return;
    if (fn_80280CF4((s32) arg0, 2) != 0 && fn_8027E748((s32) arg0, 5) == 1) {
        flag28 = 1;
        if (M2C_FIELD(p, s32 *, 0xAD0) == 0) {
            cond = 1;
        } else {
            cond = 0;
        }
    } else {
        flag28 = 0;
        cond = 0;
    }
    if (cond != 0) return;
    active = fn_80280CF4((s32) arg0, 1) != 0;
    if (active) {
        M2C_FIELD(p, s32 *, 0x8A0) = 1;
        if (M2C_FIELD(p, s32 *, 0xC) != 0 && M2C_FIELD(p, s32 *, 0x18) > 0) {
            rate = M2C_FIELD(p, s32 *, 0xDC4);
            max = M2C_FIELD(p, s32 *, 0x40);
            if (rate > 0 && max > 0) {
                v = fn_802865DC(rate, 1000, max);
            } else {
                v = M2C_FIELD(p, s32 *, 0x18);
            }
        } else if (M2C_FIELD(p, s32 *, 0xC) != 0 && fn_80272868(arg0) < 0x6C) {
            v = (M2C_FIELD(p, s32 *, 0x8A4) * 0x800) / 2018;
        } else {
            v = M2C_FIELD(p, s32 *, 0x8A4);
        }
        w = M2C_FIELD(p, s32 *, 0x8A8);
    } else if (flag28) {
        v = M2C_FIELD(p, s32 *, 0xAD4);
        w = M2C_FIELD(p, s32 *, 0xAD8);
    } else if (flag29) {
        v = M2C_FIELD(p, s32 *, 0xD10);
        w = M2C_FIELD(p, s32 *, 0xD14);
    } else {
        return;
    }
    M2C_FIELD(p, s32 *, 4) = v;
    M2C_FIELD(p, s32 *, 8) = w;
    M2C_FIELD(p, s32 *, 0) = 1;
    fn_8027E31C(arg0);
    return;
}

s32 fn_8027E03C(void *arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    void fn_8027E31C(void *);
    u8 *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000159);
    }
    p = M2C_FIELD(arg0, u8 **, 0x2670);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s32 *, 0xDC4) = arg1;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E0B4(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    void fn_8027E31C(void *);
    u8 *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00015A);
    }
    p = M2C_FIELD(arg0, u8 **, 0x2670);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s32 *, 0xDC8) = arg1;
    M2C_FIELD(p, s32 *, 0xDCC) = arg2;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E13C(void *arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    void fn_8027E31C(void *);
    u8 *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00015B);
    }
    p = M2C_FIELD(arg0, u8 **, 0x2670);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s32 *, 0xDD0) = arg1;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E1B4(void *arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    u8 *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00015C);
    }
    p = M2C_FIELD(arg0, u8 **, 0x2670);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s32 *, 0xDD4) = arg1;
    return 0;
}

#pragma push
#pragma optimization_level 1
void fn_8027E224(void *arg0);
#pragma global_optimizer off

void fn_8027E224(void *arg0) {
    s32 fn_80270BDC(s32);
    void fn_8027E31C(void *);
    s32 cl;
    void *self;
    u8 *temp_r30;
    s32 *temp_r29;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;
    s32 temp_r0;

    self = arg0;
    temp_r29 = &M2C_FIELD(arg0, s32 *, 0x2674);
    temp_r30 = M2C_FIELD(arg0, u8 **, 0x2670);
    temp_r3 = fn_80270BDC((s32) arg0);
    if (temp_r3 == 0) {
        var_r5 = 0;
        if (M2C_FIELD(temp_r30, s32 *, 0xDAC) <= 0) {
            if (temp_r29[1] == -3) {
                var_r6 = 0;
            } else {
                var_r6 = M2C_FIELD(temp_r30, s32 *, 0xDD4);
            }
            if (var_r6 >= 0) {
                temp_r3 = M2C_FIELD(self, s32 *, 0x1FEC);
                temp_r4 = (s32) self + 0x1FD8;
                temp_r3 = temp_r3 * 0x74;
                temp_r3 = (s32) self + temp_r3;
                temp_r3 = M2C_FIELD(temp_r3, s32 *, 0x1408);
                temp_r3 = temp_r3 * 0x44;
                temp_r3 = temp_r4 + temp_r3;
                temp_r3 = M2C_FIELD(temp_r3, s32 *, 0x20);
                cl = temp_r3 >= 0 ? temp_r3 : -1;
                if (-1 != cl) {
                    M2C_FIELD(temp_r30, s32 *, 0xDAC) = var_r6 + cl;
                    var_r5 = 1;
                }
            }
        }
        if (M2C_FIELD(temp_r30, s32 *, 0xDB0) <= 0) {
            temp_r0 = M2C_FIELD(self, s32 *, 0xE50);
            if (temp_r0 > 0) {
                M2C_FIELD(temp_r30, s32 *, 0xDB0) = temp_r0;
                var_r5 = 1;
                M2C_FIELD(temp_r30, s32 *, 0xDB4) = M2C_FIELD(self, s32 *, 0xE54);
            }
        }
        if (var_r5 != 0) {
            fn_8027E31C(self);
        }
    }
}
#pragma pop
void fn_8027E31C(void *arg0);

void fn_8027E31C(void *arg0) {
    s32 fn_802865DC(s32, s32, s32);
    void *temp_r31;
    s32 temp_r0;
    s32 var_r3;
    s32 var_r5;
    s32 temp_r4;

    temp_r31 = M2C_FIELD(arg0, void **, 0x2670);
    temp_r0 = M2C_FIELD(temp_r31, s32 *, 0xDD0);
    if (temp_r0 > 0) {
        M2C_FIELD(temp_r31, s32 *, 0xDA8) = temp_r0;
        return;
    }
    var_r3 = M2C_FIELD(temp_r31, s32 *, 0xDC4);
    var_r5 = M2C_FIELD(temp_r31, s32 *, 0xDC8);
    temp_r4 = M2C_FIELD(temp_r31, s32 *, 0xDCC);
    if (var_r3 > 0 && var_r5 > 0) {
        M2C_FIELD(temp_r31, s32 *, 0xDA8) = fn_802865DC(var_r3, temp_r4, var_r5);
        return;
    }
    temp_r0 = M2C_FIELD(temp_r31, s32 *, 4);
    if (temp_r0 > 0) {
        M2C_FIELD(temp_r31, s32 *, 0xDA8) = temp_r0;
        return;
    }
    if (var_r3 <= 0) {
        var_r3 = M2C_FIELD(temp_r31, s32 *, 0xDAC);
    }
    if (var_r5 <= 0) {
        var_r5 = M2C_FIELD(temp_r31, s32 *, 0xDB0);
        temp_r4 = M2C_FIELD(temp_r31, s32 *, 0xDB4);
    }
    if (var_r3 > 0 && var_r5 > 0) {
        M2C_FIELD(temp_r31, s32 *, 0xDA8) = fn_802865DC(var_r3, temp_r4, var_r5);
        return;
    }
    M2C_FIELD(temp_r31, s32 *, 0xDA8) = temp_r0;
}

s32 fn_8027E3D0(void *arg0) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();

    if (fn_80272D98() != 0) {
        fn_80272BE8(0, 0xFF000111);
    }
    return M2C_FIELD(arg0, s32 *, 0x54);
}

s32 fn_8027E418(s32 arg0,s32 arg1,s32 arg2) {
 extern u8 lbl_80477270[];
 s32 fn_80280CF4(s32,s32);
 void *obj; s32 i; s32 *p; s32 offset; s32 ok;
 if(!arg0) {
 offset=arg1*4; i=0; p=(s32*)(lbl_80477270+0x1FC);
 do { obj=(void*)*p;
 if(fn_80272D98(obj)==0) { if(arg1==6 && arg2==1 && fn_80280CF4((s32)obj,3)==0) ok=0; else if(arg1==5 && arg2==1 && fn_80280CF4((s32)obj,2)==0) ok=0; else ok=1; if(ok) M2C_FIELD(obj,s32*,offset+0xA1C)=arg2; }
 i++; p++;
 } while(i<8);
 M2C_FIELD(lbl_80477270,s32*,offset)=arg2;
 } else {
 if(fn_80272D98((void*)arg0)!=0) return fn_80272BE8(0,0xFF000112);
 if(arg1==6 && arg2==1 && fn_80280CF4((s32)arg0,3)==0) ok=0; else if(arg1==5 && arg2==1 && fn_80280CF4((s32)arg0,2)==0) ok=0; else ok=1; if(ok) M2C_FIELD(arg0+arg1*4,s32*,0xA1C)=arg2;
 if(arg1==6 && arg2==1 && fn_80280CF4((s32)arg0,3)==0) ok=0; else if(arg1==5 && arg2==1 && fn_80280CF4((s32)arg0,2)==0) ok=0; else ok=1; if(ok) M2C_FIELD(arg0+arg1*4,s32*,0xBAC)=arg2;
 }
 return 0;
}

void fn_8027E608(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80280CF4(s32, s32);
    s32 var_r0;

    if (arg1 == 6 && arg2 == 1 && fn_80280CF4(arg0, 3) == 0) {
        var_r0 = 0;
    } else if (arg1 == 5 && arg2 == 1 && fn_80280CF4(arg0, 2) == 0) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        M2C_FIELD(arg0 + arg1 * 4, s32 *, 0xA1C) = arg2;
    }
}

s32 fn_8027E6B4(s32 arg0, s32 arg1, s32 *arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    extern u8 lbl_80477270[804];

    if (arg0 == 0) {
        *arg2 = ((s32 *) lbl_80477270)[arg1];
    } else {
        if (fn_80272D98() != 0) {
            return fn_80272BE8(0, 0xFF000113);
        }
        *arg2 = M2C_FIELD((s32 *) arg0 + arg1, s32 *, 0xA1C);
    }
    return 0;
}

s32 fn_8027E748(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xA1C);
}

void fn_8027E758(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xD40) = arg2;
    M2C_FIELD(arg0, s32 *, 0xD3C) = arg1;
}

s32 fn_8027E764(void *arg0, void *arg1) {
 s32 fn_80272BE8(s32,s32);
 if(fn_80272D98(arg0)!=0) return fn_80272BE8(0,0xFF000114);
 *(CriInfo64 *)arg1 = *(CriInfo64 *)((u8 *)arg0+0x91C);
 return 0;
}

s32 fn_8027E83C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    s32 *temp_r3;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000117);
    }
    temp_r3 = M2C_FIELD((char *) arg0 + (arg1 * 0x44), s32 **, 0x1FE0);
    if (temp_r3 == NULL) {
        *arg2 = 0;
    } else {
        *arg2 = *temp_r3;
    }
    return 0;
}

void fn_8027E8C8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if ((arg1 % 10) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = arg1 / 10;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x64;
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x3E8;
    }
}

/* fn_8027E92C: byte-exact hack form (hidden 100-instruction block splits + scheduling):
   - x2AC is a volatile member pair (store + reload); the volatile chain from x200 keeps the store in place and
     must START the hidden block (target block starts at the x200 store);
   - the five `+ Wr_E92C(0).v` offsets add pre-optimisation instructions (folded away later) and the chained
     `a = b = 0` assignments remove some, so the hidden splits fall at the x200 store and after the x2D8 load. */

s32 fn_80280CF4(s32 arg0, s32 arg1);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata 0x803D1F80-0x803D2000: two function tables of this file (used by text_802519D4.c) */


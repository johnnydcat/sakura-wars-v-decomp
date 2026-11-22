/* Functions from 0x80284CA4 to 0x8028678C, a part of text_802822F0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x8048A020-0x8048A028), in ROM order */

M2C_UNK memcpy();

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

u8 *fn_8021C6BC(u8 *str, u8 *pat);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
 the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign iRL() {                                                             s32 lv = prm->level * 2 + 1;                                                                         s32 val;                                    val = ((                              v                                                if (prm->si  val * >> 11;           }
#define IN_STORE_RL() {                                                                                   s32 lv = prm->level * 2;                                                                         s32 val;                                                             val = ((prm->qmat[prm->last] * (lv * prm->qscale)) >> 4) -                                                if (prm->sign) val = -val;                                                                           prm->coef[prm->last] = (val * M2C_FIELD(mpv, s16 **, 0x9B4)[prm->last] + 0x400) >> 11;           }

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

s32 fn_802824F0();

u64 fn_802825C0();

s32 fn_80282748(s32 arg0, s32 arg1);

s32 fn_80282AFC(void *arg0, s32 *out);

s32 fn_80282B20(void *arg0, s32 *out);

s32 fn_80284CA4(s32 arg0) {
    switch (arg0) {
    case 1:
        return 0x5DA8;
    case 2:
        return 0x5DC0;
    case 3:
        return 0x61A8;
    case 4:
        return 0x7512;
    case 5:
        return 0x7530;
    case 6:
        return 0xC350;
    case 7:
        return 0xEA24;
    case 8:
        return 0xEA60;
    default:
        return 0;
    }
}

#pragma use_lmw_stmw on

s32 fn_80284D18(void *arg0,s32 *arg1) {
extern u8 lbl_803D21E8[];
s32 fn_802824F0();
u8 buf[64];
s32 minor,major,ok,c;
s8 *p,*q;
s32 digit,digit2;
s32 a,b,x,y;
*arg1=0;
if(memcmp(M2C_FIELD(arg0,u8**,4)+32,lbl_803D21E8,24)!=0) {
M2C_FIELD(arg0,s32*,0)=-1;return 0;
}
a=fn_802824F0(M2C_FIELD(arg0,u8**,4)+0x38,fn_80282748(0x38,0x39));
b=fn_802824F0(M2C_FIELD(arg0,u8**,4)+0x39,fn_80282748(0x39,0x3a));
M2C_FIELD(arg0,s32*,16)=(a<<8)|b;
x=0;y=0;
memset(buf,0,64);
memcpy(buf,M2C_FIELD(arg0,u8**,4)+64,64);
major=0;minor=0;
p=(s8*)fn_8021C6BC(buf,lbl_803D21E8+0x19);
if(!p) ok=0;
else {
p+=4;major=0;
for(;;) {
c=*p;
if(c=='.'||c==' '||c==0) break;
digit=0;
if((u32)(c-'0')<=9) digit=1;
if(!digit) break;
major=c+major*10-'0';p++;
}
q=p+1;minor=0;
for(;;) {
c=*q;
if(c=='.'||c==' '||c==0) break;
digit2=0;
if((u32)(c-'0')<=9) digit2=1;
if(!digit2) break;
minor=c+minor*10-'0';q++;
}
ok=1;
}
if(!ok) ok=0;
else {x=major;y=minor;ok=1;}
if(ok) M2C_FIELD(arg0,s32*,12)=(x<<8)|y;
a=fn_802824F0(M2C_FIELD(arg0,u8**,4)+0x3a,fn_80282748(0x3a,0x3b));
b=fn_802824F0(M2C_FIELD(arg0,u8**,4)+0x3b,fn_80282748(0x3b,0x3c));
M2C_FIELD(arg0,s32*,20)=(a<<8)|b;
M2C_FIELD(arg0,s32*,0)=2;*arg1=1;return 1;
}

s32 fn_80284F58(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);

    *arg2 = 0;
    if (fn_8028507C(arg0, arg1) != NULL) {
        *arg2 = 1;
    } else {
        *arg2 = 0;
    }
    return *arg2;
}

s32 fn_80284FB0(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    s32 kind;
    s32 value;

    *arg2 = 0;
    if ((u32)(arg1 - 0xC0) <= 0x1F) {
        kind = 0xC0;
    } else if ((u32)(arg1 - 0xE0) <= 0xF) {
        kind = 0xE0;
    } else if (arg1 == 0xBD || arg1 == 0xBF) {
        kind = 0xBD;
    } else {
        kind = 0;
    }
    if (kind != 0xE0) {
        return 0;
    }
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x20, fn_80282748(0x20, 0x21)) != 0;
    *arg2 = value;
    return value;
}

void * fn_8028507C(void *arg0,s32 arg1);

void *fn_8028507C(void *arg0,s32 arg1) {
s32 fn_802824F0();
s32 count1,count2;
s32 entry_e;
s32 direct;
s32 base;
u8 *result;
u32 value;
u32 type,index;
base=M2C_FIELD(arg0,s32 *,4);
if(M2C_FIELD(arg0,s32 *,0x10)<202) {
 direct=0;
 if(fn_80282AFC(arg0,&count1)==0) count1=32;
 if(fn_80282B20(arg0,&count2)==0) count2=16;
} else { count1=0;direct=1;count2=0; }
type=arg1&0xE0;index=arg1&0x1F;result=0;
switch(type) {
case 0xC0: {
 if(direct) {
 s32 entry=base+index*16+0x1C0;
 value=fn_802824F0(entry,fn_80282748(0,1));
 if(value==(u32)arg1) result=(u8*)entry;
 } else {
 s32 i;
 s32 entry=base+0x1C0;
 i=0;
 for(;i<count1;entry+=16,i++) {
 value=fn_802824F0(entry,fn_80282748(0,1));
 if(value==(u32)arg1) {result=(u8*)entry;break;}
 }
 }
break; }
case 0xE0: {
 if(direct) {
 entry_e=base+index*64+0x3C0;
 value=fn_802824F0(entry_e,fn_80282748(0,1));
 if(value==(u32)arg1) result=(u8*)entry_e;
 } else {
 s32 i;
 s32 entry=base+0x3C0;
 i=0;
 for(;i<count2;entry+=64,i++) {
 value=fn_802824F0(entry,fn_80282748(0,1));
 if(value==(u32)arg1) {result=(u8*)entry;break;}
 }
 }
break; }
case 0xA0: {
 s32 entry=base+0x7C0;
 value=fn_802824F0(entry,fn_80282748(0,1));
 if(value==(u32)arg1) result=(u8*)entry;
 entry=base+0x7E0;
 value=fn_802824F0(entry,fn_80282748(0,1));
 if(value==(u32)arg1) result=(u8*)entry;
}
}
return result;
}

s32 fn_802852A8(void *arg0,s32 arg1,s32 *arg2) {
extern u8 lbl_803D21E8[];
u8 buf[64];
s32 major,minor,ok,c;
s8 *p,*q;
s32 digit,digit2;
*(s32*)arg1=0; *arg2=0;
memset(buf,0,64);
memcpy(buf,M2C_FIELD(arg0,u8 **,4)+0x40,64);
major=0; minor=0;
p=(s8*)fn_8021C6BC(buf,lbl_803D21E8+0x19);
if(!p) ok=0;
else {
p+=4; major=0;
for(;;) {
c=*p;
if(c=='.'||c==' '||c==0) break;
digit=0;
if((u32)(c-'0')<=9) digit=1;
if(!digit) break;
major=c+major*10-'0'; p++;
}
q=p+1; minor=0;
for(;;) {
c=*q;
if(c=='.'||c==' '||c==0) break;
digit2=0;
if((u32)(c-'0')<=9) digit2=1;
if(!digit2) break;
minor=c+minor*10-'0'; q++;
}
ok=1;
}
if(!ok) return 0;
*(s32*)arg1=major; *arg2=minor; return 1;
}

s32 fn_8028541C(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_802824F0();

    *arg1 = 0;
    *arg2 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x38, fn_80282748(0x38, 0x39), M2C_FIELD(arg0, s32 *, 4));
    *arg2 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x39, fn_80282748(0x39, 0x3A), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_802854AC(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_802824F0();

    *arg1 = 0;
    *arg2 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x3A, fn_80282748(0x3A, 0x3B), M2C_FIELD(arg0, s32 *, 4));
    *arg2 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x3B, fn_80282748(0x3B, 0x3C), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028553C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0();
    s32 *out;
    s32 temp_r5;

    out = (s32 *) arg1;
    *out = 0;
    *out = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x12,
                       fn_80282748(0x12, 0x14),
                       M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028559C(void *arg0, s32 *arg1) {
    *arg1 = 0;
    return 1;
}

s32 fn_802855AC(void *arg0, s32 *arg1) {
    *arg1 = 2;
    return 1;
}

s32 fn_802855BC(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0();
    s32 *out;
    s32 temp_r5;

    out = (s32 *) arg1;
    *out = 0;
    *out = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x12,
                       fn_80282748(0x12, 0x14),
                       M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028561C(void *arg0, s32 *arg1) {
    s32 fn_802824F0();

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC0, fn_80282748(0xC0, 0xC1), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028567C(void *arg0, s32 *arg1) {
    s32 fn_802824F0();

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC1, fn_80282748(0xC1, 0xC2), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_802856DC(void *arg0, s32 *arg1) {
    s32 fn_802824F0();

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, u8 **, 4) + 0xC2, fn_80282748(0xC2, 0xC3));
    return 1;
}

s32 fn_8028573C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0();

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC3, fn_80282748(0xC3, 0xC4), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028579C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0();

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC4, fn_80282748(0xC4, 0xC8), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_802857FC(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0();

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC8, fn_80282748(0xC8, 0xCC), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028585C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0();

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xCC, fn_80282748(0xCC, 0xD0), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_802858BC(void *arg0, s32 *arg1) {
    s32 fn_802824F0();

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, u8 **, 4) + 0xD0, fn_80282748(0xD0, 0xD4));
    return 1;
}

s32 fn_8028591C(void *arg0, s32 *arg1) {
    s32 fn_802824F0();

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, u8 **, 4) + 0xD4, fn_80282748(0xD4, 0xD8));
    return 1;
}

s32 fn_8028597C(void *arg0, u64 *arg1) {
    u64 fn_802825C0(void *, s32);

    *arg1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x10) < 0xCB) {
        return 0;
    }
    *arg1 = fn_802825C0(M2C_FIELD(arg0, u8 **, 4) + 0xE0, fn_80282748(0xE0, 0xE8));
    return 1;
}

s32 fn_802859F8(void *arg0, s32 arg1, s32 *arg2) {
    void *result;
    s32 value;
    s32 out;
    void *fn_8028507C(void *, s32);
    s32 fn_80282748(s32, s32);
    s32 fn_802824F0();

    *arg2 = 0;
    result = fn_8028507C(arg0, arg1);
    if (result == NULL) {
        return 0;
    }
    value = fn_802824F0((s32) result + 1, fn_80282748(1, 2));
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0xC8) {
        value = ((value >> 4) & 0xF) + 0x20;
    }
    switch (value) {
    case 0x21:
        out = 1;
        break;
    case 0x22:
        out = 7;
        break;
    case 0x23:
        out = 8;
        break;
    case 0x24:
        out = 3;
        break;
    case 0x25:
        out = 4;
        break;
    case 0x26:
        out = 5;
        break;
    case 0x27:
        out = 6;
        break;
    default:
        out = 0;
        break;
    }
    *arg2 = out;
    return 1;
}

s32 fn_80285B00(void *arg0, s32 arg1, s32 *arg2) {
    void *result;
    u32 value;
    s32 out;
    void *fn_8028507C(void *, s32);
    s32 fn_80282748(s32, s32);
    s32 fn_802824F0();

    *arg2 = 0;
    result = fn_8028507C(arg0, arg1);
    if (result == NULL) {
        return 0;
    }
    value = fn_802824F0((s32) result + 1, fn_80282748(1, 2));
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0xC8) {
        out = value & 0xF;
    } else {
        switch (value) {
        case 0x24:
            out = 1;
            break;
        case 0x25:
            out = 2;
            break;
        case 0x26:
            out = 3;
            break;
        default:
            return 0;
        }
    }
    *arg2 = out;
    return 1;
}

s32 fn_80285BCC(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = (fn_802824F0(entry + 2, fn_80282748(2, 3)) >> 4) & 0xF;
    return 1;
}

s32 fn_80285C40(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 2, fn_80282748(2, 5)) & 0xFFFFF;
    return 1;
}

s32 fn_80285CB4(void *arg0, s32 arg1, s32 *arg2) {
 void *result; u32 value; s32 out;
 void *fn_8028507C(void *, s32);
 s32 fn_80282748(s32, s32);
 *arg2=0;
 result=fn_8028507C(arg0,arg1);
 if(result==NULL) return 0;
 value=fn_802824F0((u8*)result+1,fn_80282748(1,2));
 if(M2C_FIELD(arg0,s32 *,0x10)==0xC8) value=((value>>4)&15)+0x40;
 switch(value) {
 case 0x41: out=1; break;
 case 0x42: out=3; break;
 case 0x43: out=4; break;
 case 0x47: out=5; break;
 case 0x48: out=6; break;
 case 0x49: out=7; break;
 case 0x4A: out=8; break;
 default: out=0; break;
 }
 *arg2=out; return 1;
}

s32 fn_80285DBC(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    u32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0xC, fn_80282748(0xC, 0x10));
    if (value == 0xFFFFFFFF) {
        value = 0;
    }
    *arg2 = value;
    return 1;
}

s32 fn_80285E3C(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    u32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x10, fn_80282748(0x10, 0x14));
    if (value == 0xFFFFFFFF) {
        value = 0;
    }
    *arg2 = value;
    return 1;
}

s32 fn_80285EBC(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    *arg3 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 2, fn_80282748(2, 4));
    *arg3 = fn_802824F0(entry + 4, fn_80282748(4, 6));
    return 1;
}

s32 fn_80285F58(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0xA, fn_80282748(0xA, 0xC));
    return 1;
}

s32 fn_80285FC8(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x21, fn_80282748(0x21, 0x22));
    return 1;
}

s32 fn_80286038(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x22, fn_80282748(0x22, 0x23));
    return 1;
}

s32 fn_802860A8(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x23, fn_80282748(0x23, 0x24)) & 1;
    return 1;
}

s32 fn_8028611C(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = (fn_802824F0(entry + 0x23, fn_80282748(0x23, 0x24)) >> 4) & 1;
    return 1;
}

s32 fn_80286190(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x24, fn_80282748(0x24, 0x25));
    return 1;
}

s32 fn_80286200(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    s32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x25, fn_80282748(0x25, 0x26));
    if (value > 0x3F) {
        value = -1;
    }
    *arg2 = value;
    return 1;
}

s32 fn_8028627C(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    s32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x26, fn_80282748(0x26, 0x27));
    if (value > 0x3F) {
        value = -1;
    }
    *arg2 = value;
    return 1;
}

s32 fn_802862F8(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x27, fn_80282748(0x27, 0x28));
    return 1;
}

s32 fn_80286368(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    u32 value;
    s32 result;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x28, fn_80282748(0x28, 0x2A));
    result = ((value >> 1) & 0x3F80) | (value & 0x7F);
    if (result == 0) {
        return 0;
    }
    *arg2 = result;
    return 1;
}

s32 fn_802863EC(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    u32 value;
    s32 result;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x2A, fn_80282748(0x2A, 0x2C));
    result = ((value >> 1) & 0x3F80) | (value & 0x7F);
    if (result == 0) {
        return 0;
    }
    *arg2 = result;
    return 1;
}

s32 fn_80286470(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return (s64) arg0 * arg3 <= (s64) arg2 * arg1;
}

void fn_802864A0(s32 *arg0, s32 *arg1, u32 arg2) {
s32 a,b,c,d;
s32 count, blocks;
count=(arg2&15)+1;
while(--count) {a=*arg1++; *arg0++=a;}
blocks=(arg2>>4)+1;
while(--blocks) {
a=arg1[0]; b=arg1[1]; c=arg1[2]; d=arg1[3];
arg0[0]=a; arg0[1]=b; arg0[2]=c; arg0[3]=d;
a=arg1[4]; b=arg1[5]; c=arg1[6]; d=arg1[7];
arg0[4]=a; arg0[5]=b; arg0[6]=c; arg0[7]=d;
a=arg1[8]; b=arg1[9]; c=arg1[10]; d=arg1[11];
arg0[8]=a; arg0[9]=b; arg0[10]=c; arg0[11]=d;
a=arg1[12]; b=arg1[13]; c=arg1[14]; d=arg1[15];
arg0[12]=a; arg0[13]=b; arg0[14]=c; arg0[15]=d;
arg1+=16; arg0+=16;
}
}

void fn_80286564(void *arg0, s32 arg1, u32 arg2) {
    s32 *p;
    s32 i;

    p = (s32 *) arg0 + arg2;
    i = (arg2 & 0xF) + 1;
    while (--i != 0) {
        *--p = arg1;
    }
    i = (arg2 >> 4) + 1;
    while (--i != 0) {
        p[-1] = arg1;
        p[-2] = arg1;
        p[-3] = arg1;
        p[-4] = arg1;
        p[-5] = arg1;
        p[-6] = arg1;
        p[-7] = arg1;
        p[-8] = arg1;
        p[-9] = arg1;
        p[-10] = arg1;
        p[-11] = arg1;
        p[-12] = arg1;
        p[-13] = arg1;
        p[-14] = arg1;
        p[-15] = arg1;
        *(p -= 16) = arg1;
    }
}

s32 fn_802865DC(s32 arg0, s32 arg1, s32 arg2) {
    s64 product;

    if (arg2 == 0) {
        return ((arg0 ^ arg1) >= 0) ? 0x7FFFFFFF : (s32)0x80000000;
    }
    product = (s64)arg0 * arg1;
    product /= arg2;
    return product;
}

s64 fn_80286634(s64 a, s64 b, s64 c) {
 s32 sign;
 s64 result;
 if(c==0) {
 if((a^b)>=0) return 0x7FFFFFFFFFFFFFFFLL;
 return (-0x7FFFFFFFFFFFFFFFLL-1);
 }
 sign=1;
 if(a<0) {a=-a;sign=-1;}
 if(b<0) {b=-b;sign=-sign;}
 if(c<0) {c=-c;sign=-sign;}
 result=(a*b+c/2)/c;
 if(sign<0) result=-result;
 return result;
}

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D21A8-0x803D2208), in ROM order; after the code so that the functions see only their extern declarations */

__declspec(section ".rodata") u8 lbl_803D21E8[0x20] = "SofdecStream2           \0Ver.\0\0";

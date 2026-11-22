/* Functions from 0x8026C194 to 0x8026D804, a part of text_8026C168.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef struct CriHeaderC77C { u32 value; u8 bytes[8]; s32 count; struct { u8 id,flag; u16 size; } entries[50]; } CriHeaderC77C;

static inline u8 *CriFindPrefix(u8 *data,s32 size) {
u8 *p;s32 i;
for(i=0;i+3<size;i++) {p=data+i;if(p[0]==0&&p[1]==0&&p[2]==1) return p;}
return 0;
}
static inline u8 *CriFindCode(u8 *data,s32 size,u8 code) {
u8 *p;s32 i;u32 prefix;u8 value;
if(size<=3)return 0;
prefix=data[2]|((data[0]<<16)|(data[1]<<8));
for(i=0;i+3<size;i++) {p=data+i;value=p[3];if(prefix==1&&value==code)return p;prefix=(prefix<<8)|value;}
return 0;
}
static inline u8 *CriFindPacketRange(u8 *data,s32 size,u8 code) {
u8 *p;s32 i;
for(i=0;i+3<size;i++) {p=data+i;if(p[0]==0&&p[1]==0&&p[2]==1&&p[3]>=code)return p;}
return 0;
}
static inline s32 CriPacketCode(u8 *p) {
if(p[0]==0&&p[1]==0&&p[2]==1) {
switch(p[3]) {case 0xb9:return 0x80000;case 0xba:return 0x10000;case 0xbb:return 0x20000;}
if(p[3]>=0xbc)return 0x40000;
}
return 0;
}
static inline u8 *CriFindPacketMask(u8 *data,s32 size,s32 mask) {
u8 *p;s32 i;
for(i=0;i+3<size;i++) {p=data+i;if(p[0]==0&&p[1]==0&&p[2]==1&&(mask&CriPacketCode(p)))return p;}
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

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
  he next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign inL() {                                                             s32 lv = prm->level * 2 + 1;                                                                         s32 val;                                    val = ((p                             va                                               if (prm->sig  al * M> 11;           }
#define IN_STORE_RL() {                                                                                   s32 lv = prm->level * 2;                                                                         s32 val;                                                             val = ((prm->qmat[prm->last] * (lv * prm->qscale)) >> 4) -                                                if (prm->sign) val = -val;                                                                           prm->coef[prm->last] = (val * M2C_FIELD(mpv, s16 **, 0x9B4)[prm->last] + 0x400) >> 11;           }

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

void fn_8026C194(void) {

}

void fn_8026C198(void) {

}

void fn_8026C19C(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();
    if (fn_8026DDDC() == 0) {
        M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
        M2C_FIELD(arg0, s32 *, 0xE8) = arg2;
    }
}

void fn_8026C1F0(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();

    if (fn_8026DDDC() == 0) {
        M2C_FIELD(arg0, s32 *, 0xEC) = arg1;
        M2C_FIELD(arg0, s32 *, 0xF0) = arg2;
    }
}

void fn_8026C244(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();

    if (fn_8026DDDC() == 0) {
        M2C_FIELD(arg0, s32 *, 0xF4) = arg1;
        M2C_FIELD(arg0, s32 *, 0xF8) = arg2;
    }
}

#pragma use_lmw_stmw on

void fn_8026C298(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 fn_8026DCA4(void *, s32);
    s32 fn_8026DDDC();

    *arg3 = 0;
    *arg4 = 0;
    if (fn_8026DDDC() != 0) {
        fn_8026DCA4(NULL, 0xFF020301);
        return;
    }
    M2C_FIELD(arg0, void (**)(void *, s32, s32, s32 *, s32 *), 0xD4)(arg0, arg1, arg2, arg3, arg4);
}

typedef struct Info8026C31C { u32 words[8]; } Info8026C31C;
s32 fn_8026C428(void *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4);

s32 fn_8026C31C(void *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 flags, used, result, index;
    while (arg2 >= 4) {
        result=fn_8026C428(arg0,arg1,arg2,&used,&flags);
        *arg4 |= flags;
        arg1 += used;
        arg2 -= used;
        *arg3 += used;
        if (!result) break;
    }
    if (*arg4 & 0x20000) {
        if (M2C_FIELD(arg0,s32 *,0x30)) index=0;
        else {
            index=2;
            if (M2C_FIELD(arg0,s32 *,0x34)) index=1;
        }
        ((Info8026C31C *)((u8 *)arg0+0x48))[index]=*(Info8026C31C *)((u8 *)arg0+0x28);
    }
    return 0;
}

s32 fn_8026C428(void *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    void fn_8026C508(void *, u8 *, s32 *);
    void fn_8026C77C(void *, u8 *, s32 *);
    void fn_8026CC70(void *, u8 *, s32 *, s32);
    s32 fn_8026D440(u8 *);
    s32 result;
    s32 value;
    void (*cb)(s32, u8, s32, s32);

    result = 0;
    *arg3 = 0;
    value = fn_8026D440(arg1);
    *arg4 = value;
    switch (value) {
    case 0x10000:
        fn_8026C508(arg0, arg1, arg3);
        result = 1;
        break;
    case 0x20000:
        fn_8026C77C(arg0, arg1, arg3);
        result = 1;
        break;
    case 0x40000:
        fn_8026CC70(arg0, arg1, arg3, M2C_FIELD(arg0, s32 *, 0x10));
        cb = M2C_FIELD(arg0, void (**)(s32, u8, s32, s32), 0xF4);
        if (cb != NULL) {
            cb(M2C_FIELD(arg0, s32 *, 0xF8), (u8) M2C_FIELD(arg0, s32 *, 0xB8),
               M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xAC));
        }
        break;
    }
    return result;
}

void fn_8026C508(void *arg0,u8 *arg1,s32 *arg2);

void fn_8026C508(void *arg0,u8 *arg1,s32 *arg2) {
 u32 *p;
 s32 bits;
 u32 word,next;
 u32 flag,rate,high,middle,low;
 u32 address=(u32)(arg1+4);
 p=(u32 *)(address&~3);
 bits=(address-(u32)p)*8;
 word=*p++; next=*p++; word<<=bits;
if(bits>=30) { bits-=30; if(bits!=0) {word|=next>>1; flag=word>>30; word=next<<1;} else {flag=word>>30;word=next;} next=*p++;} else {flag=word>>30;word<<=2;bits+=2;}
bits+=2; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=2;
if(bits>=29) { bits-=29; if(bits!=0) {word|=next>>(3-bits); high=word>>29; word=next<<bits;} else {high=word>>29;word=next;} next=*p++;} else {high=word>>29;word<<=3;bits+=3;}
bits+=1; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=1;
if(bits>=17) { bits-=17; if(bits!=0) {word|=next>>(15-bits); middle=word>>17; word=next<<bits;} else {middle=word>>17;word=next;} next=*p++;} else {middle=word>>17;word<<=15;bits+=15;}
bits+=1; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=1;
if(bits>=17) { bits-=17; if(bits!=0) {word|=next>>(15-bits); low=word>>17; word=next<<bits;} else {low=word>>17;word=next;} next=*p++;} else {low=word>>17;word<<=15;bits+=15;}
bits+=1; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=1;
bits+=1; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=1;
if(bits>=10) { bits-=10; if(bits!=0) {word|=next>>(22-bits); rate=word>>10; word=next<<bits;} else {rate=word>>10;word=next;} next=*p++;} else {rate=word>>10;word<<=22;bits+=22;}
M2C_FIELD(arg0,u64 *,0x18)=((u64)high<<30)|((u64)middle<<15)|low;
 M2C_FIELD(arg0,s32 *,0x20)=flag==0;
 M2C_FIELD(arg0,u32 *,0x24)=rate;
 *arg2=12;
}

#pragma push
#pragma global_optimizer off
void fn_8026C77C(void *arg0, u8 *arg1, s32 *arg2);

void fn_8026C77C(void *arg0, u8 *arg1, s32 *arg2) {
    s32 fn_8026D440(u8 *);
    u8 sp8[0xD8];
    s32 bits;
    u32 word;
    void (*temp_r12)(s32, CriHeaderC77C *);
    s32 temp_r0;
    u8 *temp_r8;
    u32 temp_r5;
    u32 var_r10;
    u32 bitFlag;
    u32 var_r31;
    u32 var_r7;
    u32 *var_r8;
    u32 var_r12;
    void *temp_r28;

    temp_r0 = (s32)(arg1 + 4);
    temp_r8 = (u8 *)(temp_r0 & 0xFFFFFFFC);
    bits = (temp_r0 - (s32)temp_r8) * 8;
    var_r7 = M2C_FIELD(temp_r8,u32*,0x4);
    var_r8 = (u32 *)(temp_r8 + 8);
    word = M2C_FIELD(temp_r8,u32*,0x0) << bits;
    if (bits >= 0x10) {
        bits = bits - 0x10;
        if (bits != 0) {
            word |= var_r7 >> (0x10 - bits);
            word >>= 0x10;
            M2C_FIELD(arg0,u32*,0x28) = word;
            word = var_r7 << bits;
        } else {
            M2C_FIELD(arg0,u32*,0x28) = (u32) (word >> 0x10U);
            word = var_r7;
        }
        var_r7 = *var_r8;
        var_r8++;
    } else {
        M2C_FIELD(arg0,u32*,0x28) = (u32) (word >> 0x10U);
        word = word << 0x10;
        bits = bits + 0x10;
    }
    bits = bits + 1;
    if (bits >= 0x20) {
        bits -= 0x20;
        word = var_r7 << bits;
        var_r7 = *var_r8;
        var_r8++;
    } else {
        word = word * 2;
    }
    if (bits >= 0xA) {
        bits = bits - 0xA;
        if (bits != 0) {
            word |= var_r7 >> (0x16 - bits);
            word >>= 0xA;
            M2C_FIELD(arg0,u32*,0x2C) = word;
            word = var_r7 << bits;
        } else {
            M2C_FIELD(arg0,u32*,0x2C) = (u32) (word >> 0xAU);
            word = var_r7;
        }
        var_r7 = *var_r8;
        var_r8++;
    } else {
        M2C_FIELD(arg0,u32*,0x2C) = (u32) (word >> 0xAU);
        word = word << 0x16;
        bits = bits + 0x16;
    }
    bits = bits + 1;
    if (bits >= 0x20) {
        bits -= 0x20;
        word = var_r7 << bits;
        var_r7 = *var_r8;
        var_r8++;
    } else {
        word = word * 2;
    }
    if (bits >= 0x1A) {
        bits = bits - 0x1A;
        if (bits != 0) {
            word |= var_r7 >> (6 - bits);
            word >>= 0x1A;
            M2C_FIELD(arg0,u32*,0x30) = word;
            word = var_r7 << bits;
        } else {
            M2C_FIELD(arg0,u32*,0x30) = (u32) (word >> 0x1AU);
            word = var_r7;
        }
        var_r7 = *var_r8;
        var_r8++;
    } else {
        M2C_FIELD(arg0,u32*,0x30) = (u32) (word >> 0x1AU);
        word = word << 6;
        bits = bits + 6;
    }
    M2C_FIELD(arg0,u32*,0x38) = (u32) (word >> 0x1FU);
    if (bits == 0x1F) {
        word = var_r7;
        var_r7 = *var_r8;
        bits = 0;
        var_r8++;
    } else {
        word = word * 2;
        bits = bits + 1;
    }
    M2C_FIELD(arg0,u32*,0x3C) = (u32) (word >> 0x1FU);
    if (bits == 0x1F) {
        word = var_r7;
        var_r7 = *var_r8;
        bits = 0;
        var_r8++;
    } else {
        word = word * 2;
        bits = bits + 1;
    }
    M2C_FIELD(arg0,u32*,0x40) = (u32) (word >> 0x1FU);
    if (bits == 0x1F) {
        word = var_r7;
        var_r7 = *var_r8;
        bits = 0;
        var_r8++;
    } else {
        word = word * 2;
        bits = bits + 1;
    }
    M2C_FIELD(arg0,u32*,0x44) = (u32) (word >> 0x1FU);
    if (bits == 0x1F) {
        word = var_r7;
        var_r7 = *var_r8;
        bits = 0;
        var_r8++;
    } else {
        word = word * 2;
        bits = bits + 1;
    }
    bits = bits + 1;
    if (bits >= 0x20) {
        bits -= 0x20;
        word = var_r7 << bits;
        var_r7 = *var_r8;
        var_r8++;
    } else {
        word = word * 2;
    }
    if (bits >= 0x1B) {
        bits = bits - 0x1B;
        if (bits != 0) {
            word |= var_r7 >> (5 - bits);
            word >>= 0x1B;
            M2C_FIELD(arg0,u32*,0x34) = word;
            word = var_r7 << bits;
        } else {
            M2C_FIELD(arg0,u32*,0x34) = (u32) (word >> 0x1BU);
            word = var_r7;
        }
        var_r7 = *var_r8;
        var_r8++;
    } else {
        M2C_FIELD(arg0,u32*,0x34) = (u32) (word >> 0x1BU);
        word = word << 5;
        bits = bits + 5;
    }
    if (bits >= 0x18) {
        bits = bits - 0x18;
        if (bits != 0) {
            word |= var_r7 >> (8 - bits);
            word >>= 0x18;
            var_r31 = word;
            word = var_r7 << bits;
        } else {
            var_r31 = word >> 0x18U;
            word = var_r7;
        }
        var_r7 = *var_r8;
        var_r8++;
    } else {
        var_r31 = word >> 0x18U;
        word = word << 8;
        bits = bits + 8;
    }
    M2C_FIELD(sp8,s32*,12) = 0;
loop_52:
    if ((word >> 0x1FU) != 0) {
        if (bits >= 0x18) {
            bits = bits - 0x18;
            if (bits != 0) {
                word |= var_r7 >> (8 - bits);
            word >>= 0x18;
            var_r10 = word;
                word = var_r7 << bits;
            } else {
                var_r10 = word >> 0x18U;
                word = var_r7;
            }
            var_r7 = *var_r8;
            var_r8++;
        } else {
            var_r10 = word >> 0x18U;
            word = word << 8;
            bits = bits + 8;
        }
        bits = bits + 2;
        if (bits >= 0x20) {
            bits -= 0x20;
            word = var_r7 << bits;
            var_r7 = *var_r8;
            var_r8++;
        } else {
            word = word * 4;
        }
        bitFlag=word >> 31;
        if (bits == 0x1F) {
            word = var_r7;
            var_r7 = *var_r8;
            bits = 0;
            var_r8++;
        } else {
            word = word * 2;
            bits = bits + 1;
        }
        if (bits >= 0x13) {
            bits = bits - 0x13;
            if (bits != 0) {
                word |= var_r7 >> (0xD - bits);
            word >>= 0x13;
            var_r12 = word;
                word = var_r7 << bits;
            } else {
                var_r12 = word >> 0x13U;
                word = var_r7;
            }
            var_r7 = *var_r8;
            var_r8++;
        } else {
            var_r12 = word >> 0x13U;
            word = word << 0xD;
            bits = bits + 0xD;
        }
        M2C_FIELD(sp8+M2C_FIELD(sp8,s32*,12)*4,u8*,16) = (s8) var_r10;
        M2C_FIELD(sp8+M2C_FIELD(sp8,s32*,12)*4,u8*,17) = (s8) bitFlag;
        M2C_FIELD(sp8+M2C_FIELD(sp8,s32*,12)*4,u16*,18) = (s16) var_r12;
        M2C_FIELD(sp8,s32*,12) += 1;
        goto loop_52;
    }
    temp_r28 = (u8 *)var_r8 + ((s32) (bits + 7) >> 3) - 8;
    *arg2 = (u8 *)temp_r28 - arg1;
    if ((fn_8026D440(temp_r28) == 0) && ((u32)fn_8026D440((u8 *)temp_r28 + 1) == 0x40000U)) {
        *arg2 += 1;
    }
    temp_r12 = M2C_FIELD(arg0,void (**)(s32,CriHeaderC77C*),0xE4);
    if (temp_r12) {
        M2C_FIELD(sp8,u32*,0) = M2C_FIELD(arg0,u32*,0x2C);
        sp8[4] = (s8) M2C_FIELD(arg0,u32*,0x30);
        sp8[5] = (s8) M2C_FIELD(arg0,u32*,0x38);
        sp8[6] = (s8) M2C_FIELD(arg0,u32*,0x3C);
        sp8[7] = (s8) M2C_FIELD(arg0,u32*,0x40);
        sp8[8] = (s8) M2C_FIELD(arg0,u32*,0x44);
        temp_r5 = M2C_FIELD(arg0,u32*,0x34);
        sp8[9] = (s8) temp_r5;
        sp8[10] = (var_r31 >> 7U) & 1;
        sp8[11] = var_r31 & 0x7F;
        temp_r12(M2C_FIELD(arg0,s32*,0xE8), (CriHeaderC77C *)sp8);
    }
}

void fn_8026CC70(void *arg0, u8 *arg1, s32 *arg2, s32 arg3);

void fn_8026CC70(void *arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    s32 *o = (s32 *)arg0;
    s32 t0, aligned, bp, bytes;
    u32 buf, nx;
    u8 *rp;
    s32 h, f1, f2, st, k, speed;
    u32 v,a1,a2,b2,c2,b1,a3,c1,c3,b3;

    t0 = (s32)arg1 + 3;
    aligned = t0 & 0xFFFFFFFC;
    bp = (t0 - aligned) * 8;
    buf = *(u32 *)aligned;
    nx = *(u32 *)(aligned + 4);
    rp = (u8 *)(aligned + 8);
    buf <<= bp;
    if (bp >= 0x18) {
        bp -= 0x18;
        if (bp != 0) {
            buf |= nx >> (8 - bp);
                h = buf >> 0x18;
            buf = nx << bp;
        } else {
            h = buf >> 0x18;
            buf = nx;
        }
        nx = *(u32 *)rp;
        rp += 4;
    } else {
        h = buf >> 0x18;
        buf = buf << 8;
        bp += 8;
    }
    o[0x2E] = h;
    if ((u32)(f2 = h - 0xE0) <= 0xF) {
        f1 = 1;
    } else if ((u32)(f2 = h - 0xC0) <= 0x1F) {
        f1 = 0;
    } else if (h == 0xBD) {
        f1 = 2; f2 = 1;
    } else if (h == 0xBF) {
        f1 = 2; f2 = 2;
    } else if (h == 0xBE) {
        f1 = 3; f2 = 0;
    } else {
        f1 = 4; f2 = 0;
    }
    o[0x2F] = f1;
    o[0x30] = f2;
    if (arg3 == 2) {
        if (bp >= 0x10) {
            bp -= 0x10;
            if (bp != 0) {
                buf |= nx >> (0x10 - bp);
                o[0x31] = buf >> 0x10;
                buf = nx << bp;
            } else {
                o[0x31] = buf >> 0x10;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            o[0x31] = buf >> 0x10;
            buf = buf << 0x10;
            bp += 0x10;
        }
        k = 6;
    } else {
        if (bp != 0) {
            o[0x31] = buf | (nx >> (0x20 - bp));
            buf = nx << bp;
        } else {
            o[0x31] = buf;
            buf = nx;
        }
        nx = *(u32 *)rp;
        k = 8;
        rp += 4;
    }
    if ((u32)(h - 0xBE) <= 1) {
        *arg2 = k;
        o[0x33] = o[0x31];
        return;
    }
    for (;;) {
        v = buf >> 0x18;
        if (bp > 0x18) v |= nx >> (0x38 - bp);
        if (v == 0xFF) {
            bp += 8;
            if (bp >= 0x20) {
                bp -= 0x20;
                buf = nx << bp;
                nx = *(u32 *)rp;
                rp += 4;
            } else {
                buf <<= 8;
            }
            continue;
        }
        break;
    }
    v = buf >> 0x1E;
    if (bp > 0x1E) v |= nx >> (0x3E - bp);
    if (v == 1) {
        bp += 2;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 4;
        }
        st = buf >> 31;
        if (bp == 0x1F) {
            buf = nx;
            nx = *(u32 *)rp;
            bp = 0;
            rp += 4;
        } else {
            buf *= 2;
            bp += 1;
        }
        if (bp >= 0x13) {
            bp -= 0x13;
            if (bp != 0) {
                buf |= nx >> (0xD - bp);
                speed = buf >> 0x13;
                buf = nx << bp;
            } else {
                speed = buf >> 0x13;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            speed = buf >> 0x13;
            buf = buf << 0xD;
            bp += 0xD;
        }
        speed = speed << 7;
        if (st != 0) {
            speed *= 8;
        }
        o[0x32] = speed;
    }
    v = buf >> 0x1C;
    if (bp > 0x1C) v |= nx >> (0x3C - bp);
    if (v == 2) {

        bp += 4;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 0x10;
        }
        if (bp >= 0x1D) {
            bp -= 0x1D;
            if (bp != 0) {
                buf |= nx >> (3 - bp);
                a1 = buf >> 0x1D;
                buf = nx << bp;
            } else {
                a1 = buf >> 0x1D;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            a1 = buf >> 0x1D;
            buf = buf * 8;
            bp += 3;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 2;
        }
        if (bp >= 0x11) {
            bp -= 0x11;
            if (bp != 0) {
                buf |= nx >> (0xF - bp);
                b1 = buf >> 0x11;
                buf = nx << bp;
            } else {
                b1 = buf >> 0x11;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            b1 = buf >> 0x11;
            buf = buf << 0xF;
            bp += 0xF;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 2;
        }
        if (bp >= 0x11) {
            bp -= 0x11;
            if (bp != 0) {
                buf |= nx >> (0xF - bp);
                c1 = buf >> 0x11;
            } else {
                c1 = buf >> 0x11;
            }
            rp += 4;
        } else {
            c1 = buf >> 0x11;
            bp += 0xF;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            rp += 4;
        }
        M2C_FIELD(arg0,u64*,0xA8) = ((u64)(u32)a1 << 30) | ((u64)(u32)b1 << 15) | (u32)c1;
        o[0x2D] = -1;
        o[0x2C] = -1;
    } else if (v == 3) {

        bp += 4;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 0x10;
        }
        if (bp >= 0x1D) {
            bp -= 0x1D;
            if (bp != 0) {
                buf |= nx >> (3 - bp);
                a2 = buf >> 0x1D;
                buf = nx << bp;
            } else {
                a2 = buf >> 0x1D;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            a2 = buf >> 0x1D;
            buf = buf * 8;
            bp += 3;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 2;
        }
        if (bp >= 0x11) {
            bp -= 0x11;
            if (bp != 0) {
                buf |= nx >> (0xF - bp);
                b2 = buf >> 0x11;
                buf = nx << bp;
            } else {
                b2 = buf >> 0x11;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            b2 = buf >> 0x11;
            buf = buf << 0xF;
            bp += 0xF;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 2;
        }
        if (bp >= 0x11) {
            bp -= 0x11;
            if (bp != 0) {
                buf |= nx >> (0xF - bp);
                c2 = buf >> 0x11;
                buf = nx << bp;
            } else {
                c2 = buf >> 0x11;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            c2 = buf >> 0x11;
            buf = buf << 0xF;
            bp += 0xF;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 2;
        }
        bp += 4;
        M2C_FIELD(arg0,u64*,0xA8) = ((u64)(u32)a2 << 30) | ((u64)(u32)b2 << 15) | (u32)c2;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 0x10;
        }
        if (bp >= 0x1D) {
            bp -= 0x1D;
            if (bp != 0) {
                buf |= nx >> (3 - bp);
                a3 = buf >> 0x1D;
                buf = nx << bp;
            } else {
                a3 = buf >> 0x1D;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            a3 = buf >> 0x1D;
            buf = buf * 8;
            bp += 3;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 2;
        }
        if (bp >= 0x11) {
            bp -= 0x11;
            if (bp != 0) {
                buf |= nx >> (0xF - bp);
                b3 = buf >> 0x11;
                buf = nx << bp;
            } else {
                b3 = buf >> 0x11;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            b3 = buf >> 0x11;
            buf = buf << 0xF;
            bp += 0xF;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 2;
        }
        if (bp >= 0x11) {
            bp -= 0x11;
            if (bp != 0) {
                buf |= nx >> (0xF - bp);
                c3 = buf >> 0x11;
            } else {
                c3 = buf >> 0x11;
            }
            rp += 4;
        } else {
            c3 = buf >> 0x11;
            bp += 0xF;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            rp += 4;
        }
        M2C_FIELD(arg0,u64*,0xB0) = ((u64)(u32)a3 << 30) | ((u64)(u32)b3 << 15) | (u32)c3;
    } else {
        bp += 8;
        if (bp >= 0x20) {
            bp -= 0x20;
            rp += 4;
        }
        o[0x2B] = -1;
        o[0x2A] = -1;
        o[0x2D] = -1;
        o[0x2C] = -1;
    }
    bytes = (rp + ((bp + 7) >> 3) - 8) - arg1;
    *arg2 = bytes;
    o[0x33] = o[0x31] + k - bytes;
}

#pragma pop

s32 fn_8026D440(u8 *arg0);

s32 fn_8026D440(u8 *arg0) {
    u8 value;

    if (arg0[0] == 0 && arg0[1] == 0 && arg0[2] == 1) {
        value = arg0[3];
        switch (value) {
        case 0xB9:
            return 0x80000;
        case 0xBA:
            return 0x10000;
        case 0xBB:
            return 0x20000;
        default:
            if (value >= 0xBC) {
                return 0x40000;
            }
        }
    }
    return 0;
}

s32 fn_8026D4B4(s32 arg0,s32 size,s32 mask) {
u8 *data=(u8*)arg0;
u8 *result;
if(mask==-1) goto any;
if((u32)mask==0x80000) goto endcode;
if((u32)mask==0x10000) goto pack;
if((u32)mask==0x20000) goto system;
if((u32)mask==0xffff0000) goto all;
if((u32)mask==0x40000) goto packet;
goto general;
any:result=CriFindPrefix(data,size);return (s32)result;
endcode:result=CriFindCode(data,size,0xb9);return (s32)result;
pack:result=CriFindCode(data,size,0xba);return (s32)result;
system:result=CriFindCode(data,size,0xbb);return (s32)result;
all:result=CriFindPacketRange(data,size,0xb9);return (s32)result;
packet:result=CriFindPacketRange(data,size,0xbc);return (s32)result;
general:result=CriFindPacketMask(data,size,mask);return (s32)result;
}

s32 fn_8026DCA4(void *arg0, s32 arg1);

s32 fn_8026DDDC(void *arg0);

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

/* .rodata of this file (0x803D16C8-0x803D1720), in ROM order; after the code so that the functions see only their extern declarations */


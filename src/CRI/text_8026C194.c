/* Functions from 0x8026C194 to 0x8026D804, a part of text_8026C168.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8026C194: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8026C194_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_8026C194 { S_criProcess8026E334_8026C194_MEMBERS } S_criProcess8026E334_8026C194;
/* S8026C19C: first parameter of fn_8026C19C */
#define S8026C19C_MEMBERS \
    u8 p0[0xE4]; \
    s32 fE4; \
    s32 fE8;
typedef struct S8026C19C { S8026C19C_MEMBERS } S8026C19C;
/* S8026C1F0: first parameter of fn_8026C1F0 */
#define S8026C1F0_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    s32 fF0;
typedef struct S8026C1F0 { S8026C1F0_MEMBERS } S8026C1F0;
/* S8026C244: first parameter of fn_8026C244 */
#define S8026C244_MEMBERS \
    u8 p0[0xF4]; \
    s32 fF4; \
    s32 fF8;
typedef struct S8026C244 { S8026C244_MEMBERS } S8026C244;
/* S8026C31C: first parameter of fn_8026C31C, fn_8026C428, fn_8026C508, fn_8026C77C, fn_8026CC70 */
#define S8026C31C_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x4]; \
    u64 f18; \
    s32 f20; \
    u32 f24; \
    u32 f28; \
    u32 f2C; \
    u32 f30; \
    u32 f34; \
    u32 f38; \
    u32 f3C; \
    u32 f40; \
    u32 f44; \
    u8 p48[0x60]; \
    u64 fA8; \
    u64 fB0; \
    s32 fB8; \
    u8 pBC[0x2C]; \
    s32 fE8; \
    u8 pEC[0xC]; \
    s32 fF8;
typedef struct S8026C31C { S8026C31C_MEMBERS } S8026C31C;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_8026C77C_temp_r8 T_fn_8026C77C_temp_r8;
typedef struct T_fn_8026C77C_sp8 T_fn_8026C77C_sp8;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_8026C77C_temp_r8_MEMBERS \
    u32 f0; \
    u32 f4;
struct T_fn_8026C77C_temp_r8 { T_fn_8026C77C_temp_r8_MEMBERS };
#define T_fn_8026C77C_sp8_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    s32 fC;
struct T_fn_8026C77C_sp8 { T_fn_8026C77C_sp8_MEMBERS };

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

typedef struct V_ReleaseSlot_8026FE60_obj {
    u8 p0[0xC];
    void (*fC)(void *);
} V_ReleaseSlot_8026FE60_obj;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((V_ReleaseSlot_8026FE60_obj *)*(void **)obj)->fC(obj);
*slot=0;
}
}
}

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void fn_8026C194(void) {

}

void fn_8026C198(void) {

}

void fn_8026C19C(S8026C19C *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();
    if (fn_8026DDDC() == 0) {
        arg0->fE4 = arg1;
        arg0->fE8 = arg2;
    }
}

void fn_8026C1F0(S8026C1F0 *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();

    if (fn_8026DDDC() == 0) {
        arg0->fEC = arg1;
        arg0->fF0 = arg2;
    }
}

void fn_8026C244(S8026C244 *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();

    if (fn_8026DDDC() == 0) {
        arg0->fF4 = arg1;
        arg0->fF8 = arg2;
    }
}

typedef struct V_fn_8026C298_arg0 {
    u8 p0[0xD4];
    void (*fD4)(void *, s32, s32, s32 *, s32 *);
} V_fn_8026C298_arg0;
void fn_8026C298(V_fn_8026C298_arg0 *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 fn_8026DCA4(void *, s32);
    s32 fn_8026DDDC();

    *arg3 = 0;
    *arg4 = 0;
    if (fn_8026DDDC() != 0) {
        fn_8026DCA4(NULL, 0xFF020301);
        return;
    }
    arg0->fD4(arg0, arg1, arg2, arg3, arg4);
}

typedef struct Info8026C31C { u32 words[8]; } Info8026C31C;
s32 fn_8026C428(S8026C31C *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4);

s32 fn_8026C31C(S8026C31C *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4) {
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
        if (arg0->f30) index=0;
        else {
            index=2;
            if (arg0->f34) index=1;
        }
        ((Info8026C31C *)((u8 *)arg0+0x48))[index]=*(Info8026C31C *)((u8 *)arg0+0x28);
    }
    return 0;
}

typedef struct V_fn_8026C428_arg0 {
    u8 p0[0xA8];
    s32 fA8;
    s32 fAC;
    u8 pB0[0x44];
    void (*fF4)(s32, u8, s32, s32);
} V_fn_8026C428_arg0;
s32 fn_8026C428(S8026C31C *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    void fn_8026C508(S8026C31C *, u8 *, s32 *);
    void fn_8026C77C(S8026C31C *, u8 *, s32 *);
    void fn_8026CC70(S8026C31C *, u8 *, s32 *, s32);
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
        fn_8026CC70(arg0, arg1, arg3, arg0->f10);
        cb = ((V_fn_8026C428_arg0 *)arg0)->fF4;
        if (cb != NULL) {
            cb(arg0->fF8, (u8) arg0->fB8,
               ((V_fn_8026C428_arg0 *)arg0)->fA8, ((V_fn_8026C428_arg0 *)arg0)->fAC);
        }
        break;
    }
    return result;
}

void fn_8026C508(S8026C31C *arg0,u8 *arg1,s32 *arg2);

void fn_8026C508(S8026C31C *arg0,u8 *arg1,s32 *arg2) {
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
arg0->f18=((u64)high<<30)|((u64)middle<<15)|low;
 arg0->f20=flag==0;
 arg0->f24=rate;
 *arg2=12;
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_8026C77C(S8026C31C *arg0, u8 *arg1, s32 *arg2);

typedef struct V_fn_8026C77C_arg0 {
    u8 p0[0xE4];
    void (*fE4)(s32,CriHeaderC77C *);
} V_fn_8026C77C_arg0;
typedef struct V_fn_8026C77C_sp8_sp8__fC_4 {
    u8 p0[0x10];
    u8 f10;
    u8 f11;
    u16 f12;
} V_fn_8026C77C_sp8_sp8__fC_4;
void fn_8026C77C(S8026C31C *arg0, u8 *arg1, s32 *arg2) {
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
    var_r7 = ((T_fn_8026C77C_temp_r8 *)temp_r8)->f4;
    var_r8 = (u32 *)(temp_r8 + 8);
    word = ((T_fn_8026C77C_temp_r8 *)temp_r8)->f0 << bits;
    if (bits >= 0x10) {
        bits = bits - 0x10;
        if (bits != 0) {
            word |= var_r7 >> (0x10 - bits);
            word >>= 0x10;
            arg0->f28 = word;
            word = var_r7 << bits;
        } else {
            arg0->f28 = (u32) (word >> 0x10U);
            word = var_r7;
        }
        var_r7 = *var_r8;
        var_r8++;
    } else {
        arg0->f28 = (u32) (word >> 0x10U);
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
            arg0->f2C = word;
            word = var_r7 << bits;
        } else {
            arg0->f2C = (u32) (word >> 0xAU);
            word = var_r7;
        }
        var_r7 = *var_r8;
        var_r8++;
    } else {
        arg0->f2C = (u32) (word >> 0xAU);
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
            arg0->f30 = word;
            word = var_r7 << bits;
        } else {
            arg0->f30 = (u32) (word >> 0x1AU);
            word = var_r7;
        }
        var_r7 = *var_r8;
        var_r8++;
    } else {
        arg0->f30 = (u32) (word >> 0x1AU);
        word = word << 6;
        bits = bits + 6;
    }
    arg0->f38 = (u32) (word >> 0x1FU);
    if (bits == 0x1F) {
        word = var_r7;
        var_r7 = *var_r8;
        bits = 0;
        var_r8++;
    } else {
        word = word * 2;
        bits = bits + 1;
    }
    arg0->f3C = (u32) (word >> 0x1FU);
    if (bits == 0x1F) {
        word = var_r7;
        var_r7 = *var_r8;
        bits = 0;
        var_r8++;
    } else {
        word = word * 2;
        bits = bits + 1;
    }
    arg0->f40 = (u32) (word >> 0x1FU);
    if (bits == 0x1F) {
        word = var_r7;
        var_r7 = *var_r8;
        bits = 0;
        var_r8++;
    } else {
        word = word * 2;
        bits = bits + 1;
    }
    arg0->f44 = (u32) (word >> 0x1FU);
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
            arg0->f34 = word;
            word = var_r7 << bits;
        } else {
            arg0->f34 = (u32) (word >> 0x1BU);
            word = var_r7;
        }
        var_r7 = *var_r8;
        var_r8++;
    } else {
        arg0->f34 = (u32) (word >> 0x1BU);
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
    ((T_fn_8026C77C_sp8 *)sp8)->fC = 0;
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
        ((V_fn_8026C77C_sp8_sp8__fC_4 *)(sp8+((T_fn_8026C77C_sp8 *)sp8)->fC*4))->f10 = (s8) var_r10;
        ((V_fn_8026C77C_sp8_sp8__fC_4 *)(sp8+((T_fn_8026C77C_sp8 *)sp8)->fC*4))->f11 = (s8) bitFlag;
        ((V_fn_8026C77C_sp8_sp8__fC_4 *)(sp8+((T_fn_8026C77C_sp8 *)sp8)->fC*4))->f12 = (s16) var_r12;
        ((T_fn_8026C77C_sp8 *)sp8)->fC += 1;
        goto loop_52;
    }
    temp_r28 = (u8 *)var_r8 + ((s32) (bits + 7) >> 3) - 8;
    *arg2 = (u8 *)temp_r28 - arg1;
    if ((fn_8026D440(temp_r28) == 0) && ((u32)fn_8026D440((u8 *)temp_r28 + 1) == 0x40000U)) {
        *arg2 += 1;
    }
    temp_r12 = ((V_fn_8026C77C_arg0 *)arg0)->fE4;
    if (temp_r12) {
        ((T_fn_8026C77C_sp8 *)sp8)->f0 = arg0->f2C;
        sp8[4] = (s8) arg0->f30;
        sp8[5] = (s8) arg0->f38;
        sp8[6] = (s8) arg0->f3C;
        sp8[7] = (s8) arg0->f40;
        sp8[8] = (s8) arg0->f44;
        temp_r5 = arg0->f34;
        sp8[9] = (s8) temp_r5;
        sp8[10] = (var_r31 >> 7U) & 1;
        sp8[11] = var_r31 & 0x7F;
        temp_r12(arg0->fE8, (CriHeaderC77C *)sp8);
    }
}

void fn_8026CC70(S8026C31C *arg0, u8 *arg1, s32 *arg2, s32 arg3);

void fn_8026CC70(S8026C31C *arg0, u8 *arg1, s32 *arg2, s32 arg3) {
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
        arg0->fA8 = ((u64)(u32)a1 << 30) | ((u64)(u32)b1 << 15) | (u32)c1;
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
        arg0->fA8 = ((u64)(u32)a2 << 30) | ((u64)(u32)b2 << 15) | (u32)c2;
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
        arg0->fB0 = ((u64)(u32)a3 << 30) | ((u64)(u32)b3 << 15) | (u32)c3;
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
switch(mask){
case -1:result=CriFindPrefix(data,size);return (s32)result;
case 0x80000:result=CriFindCode(data,size,0xb9);return (s32)result;
case 0x10000:result=CriFindCode(data,size,0xba);return (s32)result;
case 0x20000:result=CriFindCode(data,size,0xbb);return (s32)result;
case (s32)0xffff0000:result=CriFindPacketRange(data,size,0xb9);return (s32)result;
case 0x40000:result=CriFindPacketRange(data,size,0xbc);return (s32)result;
default:result=CriFindPacketMask(data,size,mask);return (s32)result;
}
}

s32 fn_8026DCA4(void *arg0, s32 arg1);

s32 fn_8026DDDC(void *arg0);

typedef struct V_criProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} V_criProcess8026E334_vt;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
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
    vt = ((S_criProcess8026E334_8026C194 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8026C194 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((V_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8026C194 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8026C194 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8026C194 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8026C194 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8026C194 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_8026C194 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8026C194 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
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
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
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
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S8026EC24 *)arg0)->f20AC;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}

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


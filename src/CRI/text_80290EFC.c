/* Functions from 0x80290EFC to 0x80291C34, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803D2AEC.h"
#include "cls/Obj803D2D98.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80290EFC: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80290EFC_MEMBERS \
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
typedef struct S_criProcess8026E334_80290EFC { S_criProcess8026E334_80290EFC_MEMBERS } S_criProcess8026E334_80290EFC;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };

s32 fn_8027E748(s32, s32);

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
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

/* the same for the decoded run/level/sign in prm */

typedef struct Obj803D1C28_f20AC_80290EFC {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} Obj803D1C28_f20AC_80290EFC;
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
    Obj803D1C28_f20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80290EFC *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80290EFC *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((Obj803D1C28_f20AC_80290EFC *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80290EFC *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80290EFC *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80290EFC *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80290EFC *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80290EFC *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80290EFC *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80290EFC *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    Obj803D1C28_f20AC *vt;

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
    vt = ((void *)((S8026EC24 *)arg0)->f20AC);
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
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

void fn_8028E498(void);

s32 fn_8028E4E0(s32 arg0);

s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4);

s32 fn_80290EFC(void) {
    return 0;
}

void fn_80290F04(void) {

}

typedef struct T80290F08_lbl_80570120 {
    u8 p0[0x18];
    s32 (*f18)(s32, s32, s32);
} T80290F08_lbl_80570120;
s32 dcfSeek(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32, s32, s32);

    if (lbl_80570120 != 0) {
        cb = ((T80290F08_lbl_80570120 *)lbl_80570120)->f18;
        if (cb != NULL) {
            return cb(arg0, arg1, arg2);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xA2, lbl_803D2DD8 + 0xB, 0, -0xCB);
}

typedef struct T80290F44_lbl_80570120 {
    u8 p0[0x1C];
    s32 (*f1C)(s32);
} T80290F44_lbl_80570120;
s32 dcfTell(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = ((T80290F44_lbl_80570120 *)lbl_80570120)->f1C;
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xB1, lbl_803D2DD8 + 0x13, 0, -0xCB);
}

typedef struct T80290F80_lbl_80570120 {
    u8 p0[0x20];
    s32 (*f20)(s32, s32, s32);
} T80290F80_lbl_80570120;
s32 dcfReqRd(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32, s32, s32);

    if (lbl_80570120 != 0) {
        cb = ((T80290F80_lbl_80570120 *)lbl_80570120)->f20;
        if (cb != NULL) {
            return cb(arg0, arg1, arg2);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xBF, lbl_803D2DD8 + 0x1B, 0, -0xCB);
}

typedef struct T80290FBC_lbl_80570120 {
    u8 p0[0x28];
    void (*f28)(s32);
} T80290FBC_lbl_80570120;
void fn_80290FBC(s32 arg0) {
    extern s32 lbl_80570120;
    void (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = ((T80290FBC_lbl_80570120 *)lbl_80570120)->f28;
        if (cb != NULL) {
            cb(arg0);
        }
    }
}

typedef struct T80290FE0_lbl_80570120 {
    void (*f0)(s32);
} T80290FE0_lbl_80570120;
void fn_80290FE0(void) {
    extern s32 lbl_80570120;
    void (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = ((T80290FE0_lbl_80570120 *)lbl_80570120)->f0;
        if (cb != NULL) {
            cb(lbl_80570120);
        }
    }
}

typedef struct T80291004_lbl_80570120 {
    u8 p0[0x2C];
    s32 (*f2C)(s32);
} T80291004_lbl_80570120;
s32 dcfGetStat(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = ((T80291004_lbl_80570120 *)lbl_80570120)->f2C;
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    fn_8028FD98(lbl_803D2DD8, 0xE7, lbl_803D2DD8 + 0x24, 0, -0xCB);
    return 3;
}

typedef struct T80291064_lbl_80570120 {
    u8 p0[0x30];
    s32 (*f30)(s32);
} T80291064_lbl_80570120;
s32 dcfGetSctLen(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = ((T80291064_lbl_80570120 *)lbl_80570120)->f30;
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xF6, lbl_803D2DD8 + 0x2F, 0, -0xCB);
}

typedef struct T802910A0_lbl_80570120 {
    u8 p0[0x38];
    s32 (*f38)(s32);
} T802910A0_lbl_80570120;
s32 dcfGetNumTr(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = ((T802910A0_lbl_80570120 *)lbl_80570120)->f38;
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0x104, lbl_803D2DD8 + 0x3C, 0, -0xCB);
}

typedef struct T802910DC_lbl_80570120 {
    u8 p0[0x38];
    s32 (*f38)(s32);
} T802910DC_lbl_80570120;
s64 fn_802910DC(s32 arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 (*cb)(s32);
    s32 ret;
    s64 pos;

    if (lbl_80570120 != 0 && (cb = ((T802910DC_lbl_80570120 *)lbl_80570120)->f38) != NULL) {
        ret = cb(arg0);
    } else {
        ret = fn_8028FD98(lbl_803D2DD8, 0x104, lbl_803D2DD8 + 0x3C, 0, -0xCB);
    }
    pos = ret;
    if (pos >= 0) {
        return pos;
    }
    return fn_8028FD98(lbl_803D2DD8, 0x123, lbl_803D2DD8 + 0x48, 0, -0xCB);
}

typedef struct T8029118C_lbl_80570120 {
    u8 p0[0x18];
    s32 (*f18)(s32,s32,s32);
    u8 p1C[0x4];
    s32 (*f20)(s32,s32,s32);
    u8 p24[0xC];
    s32 (*f30)(s32);
} T8029118C_lbl_80570120;
s32 fn_8029118C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
extern s32 lbl_80570120;
extern const char lbl_803D2DD8[];
s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
s32 size, ret, err;
s32 pos;
if (!arg0 || !arg3) return fn_8028FD98(lbl_803D2DD8,0x132,lbl_803D2DD8+0x56,0,-100);
if(lbl_80570120 && (cb=((T8029118C_lbl_80570120 *)lbl_80570120)->f30)!=0) size=cb(arg0);
else size=fn_8028FD98(lbl_803D2DD8,0xF6,lbl_803D2DD8+0x2F,0,-203);
if(size<=0) return fn_8028FD98(lbl_803D2DD8,0x137,lbl_803D2DD8+0x2F,0,-202);
if(arg1<0) err=-100;
else {
pos=((s64)arg1<<11)/size;
if(lbl_80570120 && (seek=((T8029118C_lbl_80570120 *)lbl_80570120)->f18)!=0) ret=seek(arg0,pos,0);
else ret=fn_8028FD98(lbl_803D2DD8,0xA2,lbl_803D2DD8+0xB,0,-203);
err=ret!=pos?-205:0;
}
if(err) return fn_8028FD98(lbl_803D2DD8,0x13D,lbl_803D2DD8+0x62,0,err);
ret=(arg2<<11)/size;
if(lbl_80570120 && (seek=((T8029118C_lbl_80570120 *)lbl_80570120)->f20)!=0) ret=seek(arg0,ret,arg3);
else ret=fn_8028FD98(lbl_803D2DD8,0xBF,lbl_803D2DD8+0x1B,0,-203);
if(ret<=0) return ret;
return (ret*size)/2048;
}

typedef struct T8029137C_lbl_80570120 {
    void (*f0)(void);
    u8 p4[0x14];
    s32 (*f18)(s32,s32,s32);
    u8 p1C[0x4];
    s32 (*f20)(s32,s32,s32);
    u8 p24[0x8];
    s32 (*f2C)(s32);
    s32 (*f30)(s32);
} T8029137C_lbl_80570120;
s32 fn_8029137C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
extern s32 lbl_80570120;
extern const char lbl_803D2DD8[];
s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
void fn_8028E498(void);
s32 fn_8028E4E0(s32);
M2C_UNK fn_80292F18(void);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
void (*poll)(void);
s32 size, ret, err;
s32 pos, result, done;
if(arg2<=0) return 0;
if(!arg0 || !arg3) result=fn_8028FD98(lbl_803D2DD8,0x132,lbl_803D2DD8+0x56,0,-100);
else {
if(lbl_80570120 && (cb=((T8029137C_lbl_80570120 *)lbl_80570120)->f30)!=0) size=cb(arg0);
else size=fn_8028FD98(lbl_803D2DD8,0xF6,lbl_803D2DD8+0x2F,0,-203);
if(size<=0) result=fn_8028FD98(lbl_803D2DD8,0x137,lbl_803D2DD8+0x2F,0,-202);
else {
if(arg1<0) err=-100;
else {
pos=((s64)arg1<<11)/size;
if(lbl_80570120 && (seek=((T8029137C_lbl_80570120 *)lbl_80570120)->f18)!=0) ret=seek(arg0,pos,0);
else ret=fn_8028FD98(lbl_803D2DD8,0xA2,lbl_803D2DD8+0xB,0,-203);
err=ret!=pos?-205:0;
}
if(err) result=fn_8028FD98(lbl_803D2DD8,0x13D,lbl_803D2DD8+0x62,0,err);
else {
ret=(arg2<<11)/size;
if(lbl_80570120 && (seek=((T8029137C_lbl_80570120 *)lbl_80570120)->f20)!=0) ret=seek(arg0,ret,arg3);
else ret=fn_8028FD98(lbl_803D2DD8,0xBF,lbl_803D2DD8+0x1B,0,-203);
if(ret<=0) result=ret;
else result=(ret*size)/2048;
}
}}
if(result<0) return fn_8028FD98(lbl_803D2DD8,0x159,lbl_803D2DD8+0x56,0,result);
fn_8028E498();
again:
if(lbl_80570120 && (cb=((T8029137C_lbl_80570120 *)lbl_80570120)->f2C)!=0) ret=cb(arg0);
else {fn_8028FD98(lbl_803D2DD8,0xE7,lbl_803D2DD8+0x24,0,-203);ret=3;}
switch(ret){
case 1: done=1;break;
default: done=0;break;
case 2:
if(lbl_80570120 && (poll=((T8029137C_lbl_80570120 *)lbl_80570120)->f0)!=0) poll();
fn_80292F18();
if(fn_8028E4E0(arg0)==1) goto again;
((Obj803D2D98 *)arg0)->f36=2;
done=0;break;
}
if(done!=1) return fn_8028FD98(lbl_803D2DD8,0x15D,lbl_803D2DD8+0x6D,0,-207);
return result<<11;
}

typedef struct T80291690_lbl_80570120 {
    u8 p0[0x18];
    s32 (*f18)(s32,s32,s32);
    u8 p1C[0x4];
    s32 (*f20)(s32,s32,s32);
    u8 p24[0xC];
    s32 (*f30)(s32);
} T80291690_lbl_80570120;
s32 fn_80291690(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
extern s32 lbl_80570120;
extern const char lbl_803D2DD8[];
s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
s32 temp;
s32 size, ret, err;
s32 pos;
temp=arg2+arg0;
if (!arg1 || !arg4) return fn_8028FD98(lbl_803D2DD8,0x132,lbl_803D2DD8+0x56,0,-100);
if(lbl_80570120 && (cb=((T80291690_lbl_80570120 *)lbl_80570120)->f30)!=0) size=cb(arg1);
else size=fn_8028FD98(lbl_803D2DD8,0xF6,lbl_803D2DD8+0x2F,0,-203);
if(size<=0) return fn_8028FD98(lbl_803D2DD8,0x137,lbl_803D2DD8+0x2F,0,-202);
if(temp<0) err=-100;
else {
pos=((s64)temp<<11)/size;
if(lbl_80570120 && (seek=((T80291690_lbl_80570120 *)lbl_80570120)->f18)!=0) ret=seek(arg1,pos,0);
else ret=fn_8028FD98(lbl_803D2DD8,0xA2,lbl_803D2DD8+0xB,0,-203);
err=ret!=pos?-205:0;
}
if(err) return fn_8028FD98(lbl_803D2DD8,0x13D,lbl_803D2DD8+0x62,0,err);
ret=(arg3<<11)/size;
if(lbl_80570120 && (seek=((T80291690_lbl_80570120 *)lbl_80570120)->f20)!=0) ret=seek(arg1,ret,arg4);
else ret=fn_8028FD98(lbl_803D2DD8,0xBF,lbl_803D2DD8+0x1B,0,-203);
if(ret<=0) return ret;
return (ret*size)/2048;
}

typedef struct T80291884_lbl_80570120 {
    void (*f0)(void);
    u8 p4[0x14];
    s32 (*f18)(s32,s32,s32);
    u8 p1C[0x4];
    s32 (*f20)(s32,s32,s32);
    u8 p24[0x8];
    s32 (*f2C)(s32);
    s32 (*f30)(s32);
} T80291884_lbl_80570120;
s32 fn_80291884(s32 offset, s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
extern s32 lbl_80570120;
extern const char lbl_803D2DD8[];
s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
void fn_8028E498(void);
s32 fn_8028E4E0(s32);
M2C_UNK fn_80292F18(void);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
void (*poll)(void);
s32 size, ret, err;
s32 pos, result, done;
if(arg2<=0) return 0;
arg1+=offset;
if(!arg0 || !arg3) result=fn_8028FD98(lbl_803D2DD8,0x132,lbl_803D2DD8+0x56,0,-100);
else {
if(lbl_80570120 && (cb=((T80291884_lbl_80570120 *)lbl_80570120)->f30)!=0) size=cb(arg0);
else size=fn_8028FD98(lbl_803D2DD8,0xF6,lbl_803D2DD8+0x2F,0,-203);
if(size<=0) result=fn_8028FD98(lbl_803D2DD8,0x137,lbl_803D2DD8+0x2F,0,-202);
else {
if(arg1<0) err=-100;
else {
pos=((s64)arg1<<11)/size;
if(lbl_80570120 && (seek=((T80291884_lbl_80570120 *)lbl_80570120)->f18)!=0) ret=seek(arg0,pos,0);
else ret=fn_8028FD98(lbl_803D2DD8,0xA2,lbl_803D2DD8+0xB,0,-203);
err=ret!=pos?-205:0;
}
if(err) result=fn_8028FD98(lbl_803D2DD8,0x13D,lbl_803D2DD8+0x62,0,err);
else {
ret=(arg2<<11)/size;
if(lbl_80570120 && (seek=((T80291884_lbl_80570120 *)lbl_80570120)->f20)!=0) ret=seek(arg0,ret,arg3);
else ret=fn_8028FD98(lbl_803D2DD8,0xBF,lbl_803D2DD8+0x1B,0,-203);
if(ret<=0) result=ret;
else result=(ret*size)/2048;
}
}}
if(result<0) return fn_8028FD98(lbl_803D2DD8,0x185,lbl_803D2DD8+0x7c,0,result);
fn_8028E498();
again:
if(lbl_80570120 && (cb=((T80291884_lbl_80570120 *)lbl_80570120)->f2C)!=0) ret=cb(arg0);
else {fn_8028FD98(lbl_803D2DD8,0xE7,lbl_803D2DD8+0x24,0,-203);ret=3;}
switch(ret){
case 1: done=1;break;
default: done=0;break;
case 2:
if(lbl_80570120 && (poll=((T80291884_lbl_80570120 *)lbl_80570120)->f0)!=0) poll();
fn_80292F18();
if(fn_8028E4E0(arg0)==1) goto again;
((Obj803D2D98 *)arg0)->f36=2;
done=0;break;
}
if(done!=1) return fn_8028FD98(lbl_803D2DD8,0x18A,lbl_803D2DD8+0x6D,0,-207);
return result<<11;
}

typedef struct T80291B9C_lbl_80570120 {
    u8 p0[0x6C];
    s32 (*f6C)(s32);
} T80291B9C_lbl_80570120;
s32 fn_80291B9C(s32 arg0) {
    extern s32 lbl_80570120;
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = ((T80291B9C_lbl_80570120 *)lbl_80570120)->f6C;
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return 1;
}

void fn_80291BC4(void) {
    M2C_UNK fn_80292F18();
    fn_80292F18();
}

s32 RFPFS_PfsLock(void) {
    s32 fn_80292EF0();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D2DD8[];

    if (fn_80292EF0() != 1) {
        return fn_8028FD98(lbl_803D2DD8, 0x1BC, lbl_803D2DD8 + 0x88, 0, -0xCA);
    }
    return 0;
}

void fn_80291C14(void) {
    M2C_UNK fn_80292F14();
    fn_80292F14();
}

void fn_80291C18(void) {
    M2C_UNK fn_80292EE8();
    fn_80292EE8();
}

void fn_80291C1C(void) {
    M2C_UNK fn_80292EEC();
    fn_80292EEC();
}

void fn_80291C20(s32 arg0) {
    extern s32 lbl_80570120;
    lbl_80570120 = arg0;
}

void *fn_80291C28(void) {
    extern u8;
extern void *lbl_803D2D98[];

    return &lbl_803D2D98;
}

M2C_UNK fn_80292EE8(void);

M2C_UNK fn_80292EEC(void);

s32 fn_80292EF0(void);

M2C_UNK fn_80292F14(void);

M2C_UNK fn_80292F18(void);

void fn_8026EC24(s32 arg0, s32 arg1);

__declspec(section ".rodata") void *lbl_803D2D98[16] = { &fn_80290EFC, &fn_80290F04, &dcfSeek, &dcfTell, &dcfReqRd, &fn_80290FBC, &fn_80290FE0, &dcfGetStat, &dcfGetSctLen, &dcfGetNumTr, &fn_8029118C, &fn_8029137C, &fn_80291690, &fn_80291884, &fn_802910DC, &fn_80291B9C };
const char lbl_803D2DD8[152] = 
    "rofs_pfs.c\0"
    "dcfSeek\0"
    "dcfTell\0"
    "dcfReqRd\0"
    "dcfGetStat\0"
    "dcfGetSctLen\0"
    "dcfGetNumTr\0"
    "dcfGetNumTr64\0"
    "dcfReqRdBlk\0"
    "parentSeek\0"
    "waitRdComplete\0"
    "dcfReqRdCda\0"
    "RFPFS_PfsLock\0\0";

s32 lbl_80570120 = 0;

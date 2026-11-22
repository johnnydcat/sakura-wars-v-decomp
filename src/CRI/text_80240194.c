/* Functions from 0x80240154 to 0x80240C18, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80240194: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80240194_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    void *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80240194 { S_criProcess8026E334_80240194_MEMBERS } S_criProcess8026E334_80240194;
/* S80240328: first parameter of fn_80240328 */
#define S80240328_MEMBERS \
    u8 p0[0x1]; \
    s8 f1; \
    u8 p2[0x1A]; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    u8 p30[0x4]; \
    s32 f34;
typedef struct S80240328 { S80240328_MEMBERS } S80240328;
/* S80240420: first parameter of fn_80240420 */
#define S80240420_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
typedef struct S80240420 { S80240420_MEMBERS } S80240420;
/* S80240460: first parameter of fn_80240520 */
#define S80240460_MEMBERS \
    u8 p0[0x1]; \
    s8 f1; \
    u8 p2[0x1A]; \
    s32 f1C; \
    u8 p20[0x4]; \
    s32 f24;
typedef struct S80240460 { S80240460_MEMBERS } S80240460;
/* S80240878: first parameter of fn_80240878 */
#define S80240878_MEMBERS \
    u8 p0[0x1]; \
    s8 f1; \
    u8 f2; \
    u8 p3[0x19]; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    u8 p30[0x4]; \
    s32 f34;
typedef struct S80240878 { S80240878_MEMBERS } S80240878;
/* S80240948: first parameter of fn_80240948 */
#define S80240948_MEMBERS \
    u8 p0[0x4]; \
    u8 f4;
typedef struct S80240948 { S80240948_MEMBERS } S80240948;
/* S80240A34: first parameter of fn_80240A34 */
#define S80240A34_MEMBERS \
    u8 p0[0x1]; \
    s8 f1;
typedef struct S80240A34 { S80240A34_MEMBERS } S80240A34;
/* S80240A94: first parameter of fn_80240A94 */
#define S80240A94_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
typedef struct S80240A94 { S80240A94_MEMBERS } S80240A94;
/* S80240AF0: first parameter of fn_80240AF0 */
#define S80240AF0_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18;
typedef struct S80240AF0 { S80240AF0_MEMBERS } S80240AF0;

/* ---- moved from CRI/text_8023FDC0.c ---- */

s32 fn_80240194(s32 arg0p);
void fn_80240C08(void);
void fn_80240C0C(void);
s32 fn_80240154(s32 arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    M2C_UNK fn_80240194(s32);
    s32 temp_r31;

    fn_80240C08();
    temp_r31 = fn_80240194(arg0);
    fn_80240C0C();
    return temp_r31;
}
/* ---- end of moved functions ---- */

typedef s32 Ret80240B80;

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

void fn_8022F2E8(s32 arg0);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_8023FBE8(const char *fmt, ...);

void fn_80240038(u8 *arg0);

void fn_80240C10(void *);
void fn_80240C14(void *);

s32 fn_80240194(s32 arg0p) {
    void fn_80240C10(void *);
    void fn_80240C14(void *);
    void fn_8023FBE8(const char *, ...);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern const char lbl_803CD608[920];
    extern u8 lbl_80456488[18176];
    u8 sp8[8];
    s32 i;
    u8 *scan;
    u8 *found;
    s32 a, b, total;

    if (arg0p == 0) {
        fn_8023FBE8(lbl_803CD608);
        return 0;
    }
    fn_80240C10(sp8);
    found = 0;
    scan = lbl_80456488;
    for (i = 0; i < 0x20; i++) {
        if (M2C_FIELD(scan, s8 *, 0) == 0) {
            found = lbl_80456488 + i * 0x238;
            break;
        }
        scan += 0x238;
    }
    if (found == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x30);
    } else {
        memset(found, 0, 0x238);
        *(s32 *)(found + 8) = arg0p;
        found[1] = 0;
        a = ((s32 (*)(void *, s32)) M2C_FIELD(M2C_FIELD((void *) arg0p, void ***, 0), void **, 0x24))((void *) arg0p, 1);
        b = ((s32 (*)(void *, s32)) M2C_FIELD(M2C_FIELD((void *) arg0p, void ***, 0), void **, 0x24))((void *) arg0p, 0);
        total = b + a;
        *(s32 *)(found + 0x18) = total;
        *(s32 *)(found + 0x14) = total * 8 / 10;
        for (i = 0; i < 16; i++) {
            *(s32 *)(found + 0x50 + i * 0x20) = 0;
        }
        found[0] = 1;
    }
    fn_80240C14(sp8);
    return (s32) found;
}

M2C_UNK fn_80240328(u8 *arg0) {
void fn_80240C08(void);
void fn_80240C0C(void);
extern const char lbl_803CD608[920];
s32 zero;
fn_80240C08();
if(arg0) {
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x5F);
else {
if(((S80240328 *)arg0)->f28) {
fn_8022F2E8(((S80240328 *)arg0)->f28);
arg0[2]=0;
}
if(((S80240328 *)arg0)->f1!=0) {
zero=0;
arg0[1]=zero;
((S80240328 *)arg0)->f2C=zero;
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x88);
else if(((S80240328 *)arg0)->f1==0) {
((S80240328 *)arg0)->f1C=zero;
((S80240328 *)arg0)->f20=zero;
((S80240328 *)arg0)->f24=zero;
}
fn_80240C0C();
((S80240328 *)arg0)->f34=0;
}
}
fn_80240C0C();
arg0[0]=0;
memset(arg0,0,0x238);
}
fn_80240C0C();
}

void fn_80240420(S80240420 *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);

    fn_80240C08();
    arg0->f28 = arg1;
    fn_80240C0C();
}

s32 fn_80240460(s32 arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    s32 fn_80240520(S80240460 *, s32, s32, s32, s32);
    s32 temp_r31;

    fn_80240C08();
    temp_r31 = fn_80240520((void *)arg0, arg1, 0, 0, 0xFFFFF);
    fn_80240C0C();
    return temp_r31;
}

s32 fn_802404C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    s32 fn_80240520(S80240460 *, s32, s32, s32, s32);
    s32 temp_r31;

    fn_80240C08();
    temp_r31 = fn_80240520((void *)arg0, arg1, arg2, arg3, arg4);
    fn_80240C0C();
    return temp_r31;
}

#pragma opt_strength_reduction off
s32 fn_80240520(S80240460 *, s32, s32, s32, s32);

s32 fn_80240520(S80240460 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
u32 strlen(s8 *);
extern const char lbl_803CD608[920];
u8 *entry;
s32 prev;
s32 id;
s32 count;
s32 next;
signed char state;
u32 len,i;
if(!arg0) { fn_8023FBE8(lbl_803CD608+0xB1); return -1; }
if(arg0->f24>=16) return -1;
if(!arg1) { fn_8023FBE8(lbl_803CD608+0xDA); return -1; }
prev=M2C_FIELD((u8*)arg0+((arg0->f1C+15)%16)*32,s32*,0x38);
id=prev;
if(id==0x7FFFFFFF) id=0; else id++;
entry=(u8*)arg0+arg0->f1C*32;
M2C_FIELD(entry,s32*,0x38)=id;
M2C_FIELD(entry,s32*,0x3C)=arg1;
len=strlen((s8*)arg1);
M2C_FIELD(entry,s32*,0x40)=0;
for(i=0;i<len;i++) M2C_FIELD(entry,s32*,0x40)+=((u8*)arg1)[i];
M2C_FIELD(entry,s32*,0x48)=arg3;
M2C_FIELD(entry,s32*,0x4C)=arg4;
M2C_FIELD(entry,s32*,0x44)=arg2;
M2C_FIELD(entry,s32*,0x50)=0;
M2C_FIELD(entry,s32*,0x54)=0;
next=(arg0->f1C+1)%16;
state=M2C_FIELD(arg0,signed char*,1);
count=arg0->f24+1;
arg0->f1C=next;
arg0->f24=count;
if(state==1) arg0->f1=2;
return id;
}

void fn_80240744(s32 arg) {
u8 *arg0=(u8 *)arg;
void fn_80240C08(void);
void fn_80240C0C(void);
void fn_80240C10(void *);
void fn_80240C14(void *);
extern const char lbl_803CD608[920];
s32 lock;
s32 zero;
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x103);
else {
fn_80240C10(&lock);
if(M2C_FIELD(arg0,s8 *,1)!=0) {
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x5F);
else {
if(M2C_FIELD(arg0,s32 *,0x28)) {
fn_8022F2E8(M2C_FIELD(arg0,s32 *,0x28));
arg0[2]=0;
}
if(M2C_FIELD(arg0,s8 *,1)!=0) {
zero=0;
arg0[1]=zero;
M2C_FIELD(arg0,s32 *,0x2C)=zero;
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x88);
else if(M2C_FIELD(arg0,s8 *,1)==0) {
M2C_FIELD(arg0,s32 *,0x1C)=zero;
M2C_FIELD(arg0,s32 *,0x20)=zero;
M2C_FIELD(arg0,s32 *,0x24)=zero;
}
fn_80240C0C();
M2C_FIELD(arg0,s32 *,0x34)=0;
}
}
fn_80240C0C();
}
if(M2C_FIELD(arg0,s32 *,0x24)>0) arg0[1]=2;
else arg0[1]=1;
fn_80240C14(&lock);
}
fn_80240C0C();
}

M2C_UNK fn_80240878(s32 arg0) {
 void fn_80240C08(void);
 void fn_80240C0C(void);
 void fn_8023FBE8(const char *,...);
 void fn_8022F2E8(s32);
 extern const char lbl_803CD608[920];
 s32 zero;
 fn_80240C08();
 if(arg0==0) fn_8023FBE8(lbl_803CD608+0x5F);
 else {
 if(((S80240878 *)arg0)->f28!=0) {
 fn_8022F2E8(((S80240878 *)arg0)->f28);
 ((S80240878 *)arg0)->f2=0;
 }
 if(((S80240878 *)arg0)->f1!=0) {
 zero=0;
 M2C_FIELD(arg0,u8 *,1)=zero;
 ((S80240878 *)arg0)->f2C=zero;
 fn_80240C08();
 if(arg0==0) fn_8023FBE8(lbl_803CD608+0x88);
 else if(((S80240878 *)arg0)->f1==0) {
 ((S80240878 *)arg0)->f1C=zero;
 ((S80240878 *)arg0)->f20=zero;
 ((S80240878 *)arg0)->f24=zero;
 }
 fn_80240C0C();
 ((S80240878 *)arg0)->f34=0;
 }
 }
 fn_80240C0C();
}

M2C_UNK fn_80240948(S80240948 *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x12C);
    } else if (arg1 == 1) {
        arg0->f4 = 1;
    } else {
        arg0->f4 = 0;
    }
    fn_80240C0C();
}

void fn_802409C0(void) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_80240C10(void *);
    void fn_80240C14(void *);
    void fn_80240038(u8 *);
    extern u8 lbl_80456488[18176];
    u8 sp8[16];
    s32 var_r31;
    u8 *var_r30;

    fn_80240C08();
    fn_80240C10(sp8);
    var_r31 = 0;
    var_r30 = lbl_80456488;
    do {
        if ((s32) *var_r30 == 1) {
            fn_80240038(var_r30);
        }
        var_r31 += 1;
        var_r30 += 0x238;
    } while (var_r31 < 0x20);
    fn_80240C14(sp8);
    fn_80240C0C();
}

s32 fn_80240A34(S80240A34 *arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];
    s32 var_r31;

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x155);
        var_r31 = -1;
    } else {
        var_r31 = arg0->f1;
    }
    fn_80240C0C();
    return var_r31;
}

s32 fn_80240A94(S80240A94 *arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];
    s32 var_r31;

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x17E);
        var_r31 = -1;
    } else {
        var_r31 = arg0->f24;
    }
    fn_80240C0C();
    return var_r31;
}

M2C_UNK fn_80240AF0(S80240AF0 *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x2EC);
    } else if (arg1 < 0 || arg1 > arg0->f18) {
        fn_8023FBE8(lbl_803CD608 + 0x315, arg1);
    } else {
        arg0->f14 = arg1;
    }
    fn_80240C0C();
}

typedef struct UnkCallback {
    /* 0x0 */ void (*func)(s32, s32);
    /* 0x4 */ s32 arg0;
    /* 0x8 */ s32 arg1;
    /* 0xC */ s32 unkC;
} UnkCallback;

/* .bss of this file (0x8045AB88-0x8045AB98), in ROM order */
UnkCallback lbl_8045AB88 = {0};

#pragma push
#pragma peephole off
#pragma global_optimizer off

Ret80240B80 fn_80240B80(s32 unused) {
 UnkCallback *p = &lbl_8045AB88;
 void (*func)(s32, s32) = p->func;
 if (func) func(p->arg0, p->arg1);
}
#pragma pop

void fn_80240BA8(u8 *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x369);
    } else {
        arg0[3] = arg1;
    }
    fn_80240C0C();
}

void fn_80240C08(void) {

}

void fn_80240C0C(void) {

}

void fn_80240C10(void *arg0) {
    M2C_UNK fn_80244D08();
    fn_80244D08(arg0);
}

void fn_80240C14(void *arg0) {
    M2C_UNK fn_80244D70();
    fn_80244D70(arg0);
}

M2C_UNK fn_80244D08(void);

M2C_UNK fn_80244D70(void);

/* the same for the decoded run/level/sign in prm */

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
    vt = ((S_criProcess8026E334_80240194 *)arg0)->f20AC;
    ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80240194 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80240194 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80240194 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80240194 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80240194 *)arg0)->f9C8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        ((S_criProcess8026E334_80240194 *)arg0)->f9D0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        ((S_criProcess8026E334_80240194 *)arg0)->f9E0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        ((S_criProcess8026E334_80240194 *)arg0)->f9E8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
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

/* .rodata of this file (0x803CD608-0x803CD9A0), in ROM order; after the code so that the functions see only their extern declarations */
const char lbl_803CD608[0x398] = "E2005012801: Invalid parameter=sj (LSC_Create)\n\0E2005012802: Not enough instance (LSC_Create)\n\0E2005012807: Invalid parameter lsc=NULL\n\0E2005012805: Invalid parameter lsc=NULL\n\0E2005012803: Invalid parameter lsc=NULL\n\0E2005012804: Invalid parameter fname=%s\n\0E2005012806: Invalid parameter lsc=NULL\n\0E2005012808: Invalid parameter lsc=NULL\n\0E2005012809: Invalid parameter lsc=NULL\n\0E2005012810: Invalid parameter lsc=NULL\n\0E2005012811: Invalid parameter lsc=NULL\n\0E2005012812: Invalid parameter no=%d\n\0E2005012813: Invalid parameter lsc=NULL\n\0E2005012814: Can not find stream ID =%d\n\0E2005012815: Invalid parameter lsc=NULL\n\0E2005012816: Can not find stream ID =%d\n\0E2005012817: Invalid parameter lsc=NULL\n\0E2005012818: Can not find stream ID =%d\n\0E2005012819: Invalid parameter lsc=NULL\n\0E2005012820: Invalid parameter min_val=%d\n\0E2005012821: Invalid parameter lsc=NULL\n\0E2005012822: Invalid parameter lsc=NULL\n\0\0\0\0\0\0";

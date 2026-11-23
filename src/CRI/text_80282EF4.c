/* Functions from 0x80282EF4 to 0x80284CA4, a part of text_802822F0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8024D19C.h"
#include "cls/S80282BF8.h"
#include "cls/S80282E88.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80282EF4: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80282EF4_MEMBERS \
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
typedef struct S_criProcess8026E334_80282EF4 { S_criProcess8026E334_80282EF4_MEMBERS } S_criProcess8026E334_80282EF4;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };

M2C_UNK memcpy();

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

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

u8 *strstr(u8 *str, u8 *pat);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

typedef struct TcriProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} TcriProcess8026E334_vt;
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
    vt = ((S_criProcess8026E334_80282EF4 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80282EF4 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80282EF4 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80282EF4 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80282EF4 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80282EF4 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80282EF4 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80282EF4 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80282EF4 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

u32 fn_80282404(void *arg0, s32 arg1);

s32 fn_802824F0();

s32 fn_80282748(s32 arg0, s32 arg1);

s32 fn_80282EF4(S8024D19C *arg0, s32 *arg1) {
    M2C_UNK memcmp(void *, void *, s32);
    s32 fn_802831D4(S8024D19C *, s32, s32 *);
    extern const u8 lbl_803D21C8[];
    s32 spC;
    s32 sp8;

    *arg1 = 0;
    if (memcmp((u8 *) arg0->f4 + 0x20, (void *) lbl_803D21C8, 0x18) != 0) {
        arg0->f0 = -1;
        return 0;
    }
    arg0->f10 = 0x100;
    if (fn_802831D4(arg0, (s32) &spC, &sp8) != 0) {
        arg0->fC = (spC << 8) | sp8;
    }
    arg0->f0 = 2;
    *arg1 = 1;
    return 1;
}

s32 fn_80282FA8(S8024D19C *arg0, u32 arg1, s32 *arg2) {
    u32 fn_80282404(void *, s32);
    void *found;
    u8 *entry;
    s32 i;
    u32 id;

    *arg2 = 0;
    found = NULL;
    i = 0;
    entry = (u8 *) arg0->f4 + 0x180;
    do {
        id = fn_80282404(entry + 0x18, fn_80282748(0x18, 0x19));
        if (id == arg1) {
            found = entry;
            break;
        }
        i++;
        entry += 0x40;
    } while (i < 0x1A);
    if (found != NULL) {
        *arg2 = 1;
    } else {
        *arg2 = 0;
    }
    return *arg2;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_80283044(S8024D19C *arg0, s32 arg1, s32 *arg2) {
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 valid;
s32 type;
u32 category;
s32 result;
s32 ok;
*arg2=0;
if(arg0->fC<0x6E) return 0;
if((u32)arg1-0xC0<=0x1F) category=0xC0;
else if((u32)arg1-0xE0<=0xF) category=0xE0;
else if((u32)arg1==0xBD || (u32)arg1==0xBF) category=0xBD;
else category=0;
if(category!=0xC0 && category!=0xE0) return 0;
status=arg0->f0+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=arg0->fC; ok=0; if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=arg0->f4+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
id=fn_80282404(found+0x20,fn_80282748(0x20,0x21));
if(id>1) result=0; else result=id!=0;
*arg2=result;
return result;
}

s32 fn_802831D4(S8024D19C *arg0,s32 arg1,s32 *arg2);

s32 fn_802831D4(S8024D19C *arg0,s32 arg1,s32 *arg2) {
extern const u8 lbl_803D21C8[];
s32 c;
s8 *p,*q;
s32 digit,digit2;
s32 ok;
s32 minor;
s32 second;
s32 major;
s32 first;
u8 buf[80];
*(s32*)arg1=0; *arg2=0;
first=fn_80282404(arg0->f4+0x38,fn_80282748(0x38,0x39));
second=fn_80282404(arg0->f4+0x39,fn_80282748(0x39,0x3A));
memset(buf,0,32);
memcpy(buf,arg0->f4+0x60,32);
major=0; minor=0;
p=(s8*)strstr(buf,(u8*)lbl_803D21C8+0x19);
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
if((s32)(second+first*100)>=minor+major*100) { *(s32*)arg1=first; *arg2=second; }
else { *(s32*)arg1=major; *arg2=minor; }
return 1;
}

#pragma global_optimizer reset

s32 fn_80283394(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = 1;
    *arg2 = 0;
    return 1;
}

s32 fn_802833AC(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = 0;
    *arg2 = 0;
    return 0;
}

s32 fn_802833C0(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(arg0->f4 + 0x80, fn_80282748(0x80, 0x84));
    return 1;
}

s32 fn_80283420(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = -1;
    *arg1 = fn_80282404(arg0->f4 + 0x84, fn_80282748(0x84, 0x85));
    return 1;
}

s32 fn_80283480(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(arg0->f4 + 0x88, fn_80282748(0x88, 0x8A));
    return 1;
}

s32 fn_802834E0(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(arg0->f4 + 0x8C, fn_80282748(0x8C, 0x90));
    return 1;
}

s32 fn_80283540(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(arg0->f4 + 0xB0, fn_80282748(0xB0, 0xB1));
    return 1;
}

s32 fn_802835A0(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(arg0->f4 + 0xB1, fn_80282748(0xB1, 0xB2));
    return 1;
}

s32 fn_80283600(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(arg0->f4 + 0xB2, fn_80282748(0xB2, 0xB3));
    return 1;
}

s32 fn_80283660(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(arg0->f4 + 0xB3, fn_80282748(0xB3, 0xB4));
    return 1;
}

s32 fn_802836C0(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    if (arg0->fC < 0x6E) {
        return 0;
    }
    *arg1 = fn_80282404(arg0->f4 + 0xB4, fn_80282748(0xB4, 0xB8));
    return 1;
}

s32 fn_80283734(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(arg0->f4 + 0xB8, fn_80282748(0xB8, 0xBC));
    return 1;
}

s32 fn_80283794(S8024D19C *arg0, u32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(arg0->f4 + 0xBC, fn_80282748(0xBC, 0xC0));
    return 1;
}

s32 fn_802837F4(S8024D19C *arg0, u32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(arg0->f4 + 0xC0, fn_80282748(0xC0, 0xC4));
    return 1;
}

s32 fn_80283854(S80282BF8 *arg0, u32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    if (arg0->fC < 0xE1) {
        return 0;
    }
    *arg1 = fn_80282404(arg0->f4 + 0xC4, fn_80282748(0xC4, 0xC8));
    return 1;
}

s32 fn_802838C8(S8024D19C *arg0, s32 arg1, s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
s32 type;
s32 value;
*arg2=0;
status=arg0->f0+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=arg0->fC; if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=arg0->f4+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
value=fn_80282404(found+0x19,fn_80282748(0x19,0x1A));
switch(value) {
case 0: value=1;break;
case 1: value=2;break;
case 2: value=6;break;
case 3: value=7;break;
case 4: value=8;break;
default:value=0;break;
}
*arg2=value;
return 1;
}

s32 fn_80283A24(S8024D19C *arg0, s32 arg1, s32 *arg2) {
s32 check;
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
s32 type;
s32 value;
*arg2=0;
status=arg0->f0+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=arg0->fC; if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=arg0->f4+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
if(fn_802838C8(arg0,arg1,&check)==0) return 0;
if(check!=2) return 0;
*arg2=fn_80282404(found+0x1A,fn_80282748(0x1A,0x1B));
return 1;
}

s32 fn_80283B60(S8024D19C *arg0, s32 arg1, s32 *arg2) {
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
*arg2=0;
status=arg0->f0+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { s32 type=arg0->fC; if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=arg0->f4+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
*arg2=fn_80282404(found+0x1B,fn_80282748(0x1B,0x1C));
return 1;
}
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 fn_80283C64(S8024D19C *arg0,s32 arg1,s32 *arg2) {
    u32 fn_80282404(void *,s32);
    s32 fn_80282748(s32,s32);
    s32 valid=0;
    s32 allowed;
    s32 kind;
    s32 i,entry,found;
    u32 id;
    BOOL inRange;
    *arg2=0;
    inRange=(u32)(arg0->f0+1)>2;
    if(!inRange) allowed=0;
    else {
        kind=arg0->fC;
        if(kind==0x6B || kind>=0x6E) valid=1;
        allowed=valid!=0;
    }
    if(!allowed) found=0;
    else {
        found=0;
        entry=((s32)arg0->f4)+0x180;
        for(i=0;i<26;i++,entry+=0x40) {
            id=fn_80282404((void *)(entry+0x18),fn_80282748(0x18,0x19));
            if(id==(u32)arg1) {
                found=entry;
                break;
            }
        }
    }
    if(!found) return 0;
    *arg2=fn_80282404((void *)(found+0x1C),fn_80282748(0x1C,0x20));
    return 1;
}

s32 fn_80283D68(S8024D19C *arg0, s32 arg1, s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
s32 type;
s32 value;
*arg2=0;
status=arg0->f0+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=arg0->fC; if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=arg0->f4+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
value=fn_80282404(found+0x19,fn_80282748(0x19,0x1A));
if(value==0) goto case0; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
if(value==1) goto case1;
if(value==2) goto case2;
if(value==3) goto case3;
if(value==4) goto case4;
if(value==5) goto case5;
if(value==6) goto case6;
goto other;
case0: value=1; goto done;
case1: value=3; goto done;
case2: value=3; goto done;
case3: value=4; goto done;
case4: value=5; goto done;
case5: value=6; goto done;
case6: value=7; goto done;
other: value=0;
done:
*arg2=value;
return 1;
}

s32 fn_80283EE4(S8024D19C *arg0, s32 arg1, s32 *arg2) {
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
s32 type;
*arg2=0;
status=arg0->f0+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=arg0->fC; if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=arg0->f4+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
id=fn_80282404(found+0x1A,fn_80282748(0x1A,0x1C));
if(id==0xFFFF) id=0;
*arg2=id;
return 1;
}

s32 fn_80283FF4(S8024D19C *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 fn_802824F0();
    s32 *out3=arg3;
    s32 *out2=arg2;
    u32 key=arg1;
    s32 ok=0;
    s32 type;
    s32 status;
    s32 valid;
    s32 i;
    u8 *entry;
    u8 *found;
    u32 id;
    *out2=0;
    *out3=0;
    status=arg0->f0+1;
    if (!(((u32)status << __cntlzw(status ^ 2)) >> 31)) valid=0;
    else {
        type=arg0->fC;
        if (type==0x6B || type>=0x6E) ok=1;
        valid=ok!=0;
    }
    if (!valid) found=0;
    else {
        found=0;
        i=0;
        entry=arg0->f4+0x180;
        do {
            id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
            if(id==key) {
                found=entry; break;
            }
            i++;
            entry+=0x40;
        } while(i<0x1A);
    }
    if (!found) return 0;
    id=fn_802824F0(found+0x1C,fn_80282748(0x1C,0x1F));
    *out2=(id>>12)&0xFFF;
    *out3=id&0xFFF;
    return 1;
}

#pragma global_optimizer reset

s32 fn_8028410C(S8024D19C *arg0, s32 arg1, s32 *arg2) {
s32 fn_80284CA4(s32);
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
*arg2=0;
status=arg0->f0+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { s32 type=arg0->fC; if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=arg0->f4+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
*arg2=fn_80284CA4(fn_80282404(found+0x1F,fn_80282748(0x1F,0x20)));
return 1;
}

s32 fn_80284214(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 ok=0;
    s32 status;
    s32 valid;
    s32 i;
    u8 *entry;
    u8 *found;
    u32 id;
    *arg2=0;
    status=arg0->f0+1;
    if (!(((u32)status << __cntlzw(status ^ 2)) >> 31)) valid=0;
    else {
        status=arg0->fC;
        if (status==0x6B || status>=0x6E) ok=1;
        valid=ok!=0;
    }
    if (!valid) found=0;
    else {
        found=0;
        i=0;
        entry=arg0->f4+0x180;
        do {
            id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
            if(id==(u32)arg1) {
                found=entry; break;
            }
            i++;
            entry+=0x40;
        } while(i<0x1A);
    }
    if (!found) return 0;
    *arg2=fn_80282404(found+0x21,fn_80282748(0x21,0x22));
    return 1;
}

s32 fn_80284318(S8024D19C *arg0,s32 arg1,s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
u8 *entry;
void *found;
u32 id;
s32 valid=0;
s32 state;
s32 allowed;
*arg2=0;
state=arg0->f0+1;
if((((u32)state << __cntlzw(state^2))>>31)==0) {
allowed=0;
} else {
state=arg0->fC;
if(state==0x6B || state>=0x6E) valid=1;
allowed=valid!=0;
}
if(allowed==0) found=0;
else {
found=0;
i=0;
entry=arg0->f4+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) {
found=entry; break;
}
i++; entry+=0x40;
} while(i<0x1A);
}
if(found==0) return 0;
*arg2=fn_80282404((u8 *)found+0x22,fn_80282748(0x22,0x23));
return 1;
}

s32 fn_8028441C(S8024D19C *arg0,s32 arg1,s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
u8 *entry;
void *found;
u32 id;
s32 valid=0;
s32 state;
s32 allowed;
*arg2=0;
state=arg0->f0+1;
if((((u32)state << __cntlzw(state^2))>>31)==0) {
allowed=0;
} else {
state=arg0->fC;
if(state==0x6B || state>=0x6E) valid=1;
allowed=valid!=0;
}
if(allowed==0) found=0;
else {
found=0;
i=0;
entry=arg0->f4+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) {
found=entry; break;
}
i++; entry+=0x40;
} while(i<0x1A);
}
if(found==0) return 0;
*arg2=fn_80282404((u8 *)found+0x23,fn_80282748(0x23,0x24)) & 1;
return 1;
}

s32 fn_80284524(S8024D19C *arg0,s32 arg1,s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
u8 *entry;
void *found;
u32 id;
s32 valid=0;
s32 state;
s32 allowed;
*arg2=0;
state=arg0->f0+1;
if((((u32)state << __cntlzw(state^2))>>31)==0) {
allowed=0;
} else {
state=arg0->fC;
if(state==0x6B || state>=0x6E) valid=1;
allowed=valid!=0;
}
if(allowed==0) found=0;
else {
found=0;
i=0;
entry=arg0->f4+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) {
found=entry; break;
}
i++; entry+=0x40;
} while(i<0x1A);
}
if(found==0) return 0;
*arg2=(fn_80282404((u8 *)found+0x23,fn_80282748(0x23,0x24)) >> 4) & 1;
return 1;
}

s32 fn_8028462C(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 i;
    u8 *entry;
    void *found;
    u32 id;
    s32 status;
    s32 valid;
    s32 flag = 0;
    *arg2 = 0;
    status=arg0->f0+1;
    if (!(((u32)status << __cntlzw(status ^ 2)) >> 31)) valid = 0;
    else {
        s32 kind = arg0->fC;
        if (kind == 0x6B || kind >= 0x6E) flag = 1;
        valid = flag != 0;
    }
    if (!valid) found = NULL;
    else {
        found = NULL; i = 0;
        entry = arg0->f4+0x180;
        do {
            id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
            if (id == (u32)arg1) { found=entry; break; }
            i++; entry+=0x40;
        } while (i<0x1A);
    }
    if (!found) return 0;
    *arg2=fn_80282404((u8 *)found+0x24,fn_80282748(0x24,0x25));
    return 1;
}

s32 fn_80284730(S8024D19C *arg0,s32 arg1,s32 *arg2) {
s32 i;
u8 *entry;
void *found;
s32 value;
s32 valid=0;
s32 state;
s32 allowed;
*arg2=0;
state=arg0->f0+1;
if((((u32)state << __cntlzw(state^2))>>31)==0) allowed=0;
else {
state=arg0->fC;
if(state==0x6B || state>=0x6E) valid=1;
allowed=valid!=0;
}
if(allowed==0) found=0;
else {
found=0; i=0;
entry=arg0->f4+0x180;
do {
value=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if((u32)value==(u32)arg1) {found=entry; break;}
i++; entry+=0x40;
} while(i<0x1A);
}
if(found==0) return 0;
value=fn_80282404((u8 *)found+0x25,fn_80282748(0x25,0x26));
*arg2=value;
if(value>0x3F) *arg2=-1;
return 1;
}

s32 fn_80284844(S8024D19C *arg0, s32 arg1, s32 *arg2) {
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
s32 type;
s32 value;
*arg2=0;
status=arg0->f0+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=arg0->fC; if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=arg0->f4+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
value=fn_80282404(found+0x26,fn_80282748(0x26,0x27));
*arg2=value;
if(value>0x3F) *arg2=-1;
return 1;
}

s32 fn_80284958(S80282E88 *arg0, s32 arg1, s32 *arg2) {
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
*arg2=0;
status=arg0->f0+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { status=arg0->fC; if(status==0x6B || status>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=arg0->f4+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<0x1A);
}
if(found==0) return 0;
if(arg0->fC<0xD2) return 0;
*arg2=fn_80282404(found+0x27,fn_80282748(0x27,0x28));
return 1;
}

s32 fn_80284A74(S8024D19C *arg0,s32 arg1,s32 *arg2) {
s32 i;
u8 *entry;
void *found;
u32 value;
s32 valid=0;
s32 state;
s32 allowed;
*arg2=0;
state=arg0->f0+1;
if((((u32)state << __cntlzw(state^2))>>31)==0) allowed=0;
else {
state=arg0->fC;
if(state==0x6B || state>=0x6E) valid=1;
allowed=valid!=0;
}
if(allowed==0) found=0;
else {
found=0; i=0;
entry=arg0->f4+0x180;
do {
value=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if((u32)value==(u32)arg1) {found=entry; break;}
i++; entry+=0x40;
} while(i<0x1A);
}
if(found==0) return 0;
value=fn_80282404((u8 *)found+0x28,fn_80282748(0x28,0x2A));
value=((value >> 1) & 0x3F80) | (value & 0x7F);
if(value==0) return 0;
*arg2=value;
return 1;
}

s32 fn_80284B8C(S8024D19C *arg0, s32 arg1, s32 *arg2) {
s32 i; u8 *entry; u8 *found; u32 id; s32 status; s32 ok=0; s32 valid; s32 type;
*arg2=0;
status=arg0->f0+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=arg0->fC; if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=arg0->f4+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
id=fn_80282404(found+0x2A,fn_80282748(0x2A,0x2C));
id=((id>>1)&0x3F80)|(id&0x7F);
if(id==0) return 0;
*arg2=id;
return 1;
}

s32 fn_80284CA4(s32 arg0);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D21C8-0x803D21E8), in ROM order; after the code so that the functions see only their extern declarations */

const u8 lbl_803D21C8[0x20] = "SofdecStream            \0Ver.\0\0";


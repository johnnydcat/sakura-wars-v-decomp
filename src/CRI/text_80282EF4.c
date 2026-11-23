/* Functions from 0x80282EF4 to 0x80284CA4, a part of text_802822F0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cls/S8024D19C.h"
#include "cls/S80282BF8.h"
#include "cls/S80282E88.h"
/* CriEnt80282EF4: one 0x40-byte entry of the header's table (26 entries at +0x180); the fields are big-endian
   byte strings read by fn_80282404(field, width) */
typedef struct CriEnt80282EF4 {
    u8 p0[0x18];
    u8 f18;
    u8 f19;
    u8 f1A;
    u8 f1B;
    u8 f1C;
    u8 f1D;
    u8 f1E;
    u8 f1F;
    u8 f20;
    u8 f21;
    u8 f22;
    u8 f23;
    u8 f24;
    u8 f25;
    u8 f26;
    u8 f27;
    u8 f28;
    u8 f29;
    u8 f2A;
    u8 f2B;
    u8 p2C[0x14];
} CriEnt80282EF4;
/* CriHdr80282EF4: the header S8024D19C.f4 points to */
typedef struct CriHdr80282EF4 {
    u8 p0[0x20];
    u8 f20[0x18]; /* signature */
    u8 f38;
    u8 f39;
    u8 p3A[0x26];
    u8 f60[0x20];
    u8 f80[4];
    u8 f84;
    u8 p85[3];
    u8 f88[2];
    u8 p8A[2];
    u8 f8C[4];
    u8 p90[0x20];
    u8 fB0;
    u8 fB1;
    u8 fB2;
    u8 fB3;
    u8 fB4[4];
    u8 fB8[4];
    u8 fBC[4];
    u8 fC0[4];
    u8 fC4[4];
    u8 pC8[0xB8];
    CriEnt80282EF4 f180[26];
} CriHdr80282EF4;
#define Hdr80282EF4(o) ((CriHdr80282EF4 *)(o)->f4) /* the handles (S8024D19C, S80282BF8, S80282E88) keep the header pointer at f4 */
struct Pool_lbl_803D21C8 {
    char s0[25];
    char s19[7];
};
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80282EF4: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */

M2C_UNK memcpy();

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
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

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

u32 fn_80282404(void *arg0, s32 arg1);

s32 fn_802824F0();

s32 fn_80282748(s32 arg0, s32 arg1);

s32 fn_80282EF4(S8024D19C *arg0, s32 *arg1) {
    M2C_UNK memcmp(void *, void *, s32);
    s32 fn_802831D4(S8024D19C *, s32, s32 *);
    extern const struct Pool_lbl_803D21C8 lbl_803D21C8;
    s32 spC;
    s32 sp8;

    *arg1 = 0;
    if (memcmp(Hdr80282EF4(arg0)->f20, (void *)lbl_803D21C8.s0, 0x18) != 0) {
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
    CriEnt80282EF4 *found;
    CriEnt80282EF4 *entry;
    s32 i;
    u32 id;

    *arg2 = 0;
    found = NULL;
    i = 0;
    entry = Hdr80282EF4(arg0)->f180;
    do {
        id = fn_80282404(&entry->f18, fn_80282748(0x18, 0x19));
        if (id == arg1) {
            found = entry;
            break;
        }
        i++;
        entry++;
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
CriEnt80282EF4 *entry;
CriEnt80282EF4 *found;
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
found=0; i=0; entry = Hdr80282EF4(arg0)->f180;
do {
id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
id=fn_80282404(&found->f20,fn_80282748(0x20,0x21));
if(id>1) result=0; else result=id!=0;
*arg2=result;
return result;
}

s32 fn_802831D4(S8024D19C *arg0,s32 arg1,s32 *arg2);

s32 fn_802831D4(S8024D19C *arg0,s32 arg1,s32 *arg2) {
extern const struct Pool_lbl_803D21C8 lbl_803D21C8;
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
first=fn_80282404(&Hdr80282EF4(arg0)->f38,fn_80282748(0x38,0x39));
second=fn_80282404(&Hdr80282EF4(arg0)->f39,fn_80282748(0x39,0x3A));
memset(buf,0,32);
memcpy(buf,Hdr80282EF4(arg0)->f60,32);
major=0; minor=0;
p=(s8*)strstr(buf,(u8*)lbl_803D21C8.s19);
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
    *arg1 = fn_80282404(Hdr80282EF4(arg0)->f80, fn_80282748(0x80, 0x84));
    return 1;
}

s32 fn_80283420(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = -1;
    *arg1 = fn_80282404(&Hdr80282EF4(arg0)->f84, fn_80282748(0x84, 0x85));
    return 1;
}

s32 fn_80283480(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(Hdr80282EF4(arg0)->f88, fn_80282748(0x88, 0x8A));
    return 1;
}

s32 fn_802834E0(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(Hdr80282EF4(arg0)->f8C, fn_80282748(0x8C, 0x90));
    return 1;
}

s32 fn_80283540(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(&Hdr80282EF4(arg0)->fB0, fn_80282748(0xB0, 0xB1));
    return 1;
}

s32 fn_802835A0(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(&Hdr80282EF4(arg0)->fB1, fn_80282748(0xB1, 0xB2));
    return 1;
}

s32 fn_80283600(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(&Hdr80282EF4(arg0)->fB2, fn_80282748(0xB2, 0xB3));
    return 1;
}

s32 fn_80283660(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(&Hdr80282EF4(arg0)->fB3, fn_80282748(0xB3, 0xB4));
    return 1;
}

s32 fn_802836C0(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    if (arg0->fC < 0x6E) {
        return 0;
    }
    *arg1 = fn_80282404(Hdr80282EF4(arg0)->fB4, fn_80282748(0xB4, 0xB8));
    return 1;
}

s32 fn_80283734(S8024D19C *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(Hdr80282EF4(arg0)->fB8, fn_80282748(0xB8, 0xBC));
    return 1;
}

s32 fn_80283794(S8024D19C *arg0, u32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(Hdr80282EF4(arg0)->fBC, fn_80282748(0xBC, 0xC0));
    return 1;
}

s32 fn_802837F4(S8024D19C *arg0, u32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(Hdr80282EF4(arg0)->fC0, fn_80282748(0xC0, 0xC4));
    return 1;
}

s32 fn_80283854(S80282BF8 *arg0, u32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    if (arg0->fC < 0xE1) {
        return 0;
    }
    *arg1 = fn_80282404(Hdr80282EF4(arg0)->fC4, fn_80282748(0xC4, 0xC8));
    return 1;
}

s32 fn_802838C8(S8024D19C *arg0, s32 arg1, s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
CriEnt80282EF4 *entry;
CriEnt80282EF4 *found;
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
found=0; i=0; entry = Hdr80282EF4(arg0)->f180;
do {
id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
value=fn_80282404(&found->f19,fn_80282748(0x19,0x1A));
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
CriEnt80282EF4 *entry;
CriEnt80282EF4 *found;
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
found=0; i=0; entry = Hdr80282EF4(arg0)->f180;
do {
id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
if(fn_802838C8(arg0,arg1,&check)==0) return 0;
if(check!=2) return 0;
*arg2=fn_80282404(&found->f1A,fn_80282748(0x1A,0x1B));
return 1;
}

s32 fn_80283B60(S8024D19C *arg0, s32 arg1, s32 *arg2) {
s32 i;
CriEnt80282EF4 *entry;
CriEnt80282EF4 *found;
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
found=0; i=0; entry = Hdr80282EF4(arg0)->f180;
do {
id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
*arg2=fn_80282404(&found->f1B,fn_80282748(0x1B,0x1C));
return 1;
}
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 fn_80283C64(S8024D19C *arg0,s32 arg1,s32 *arg2) {
    u32 fn_80282404(void *,s32);
    s32 fn_80282748(s32,s32);
    s32 valid=0;
    s32 allowed;
    s32 kind;
    s32 i;
    CriEnt80282EF4 *entry,*found;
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
        entry=Hdr80282EF4(arg0)->f180;
        for(i=0;i<26;i++,entry++) {
            id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
            if(id==(u32)arg1) {
                found=entry;
                break;
            }
        }
    }
    if(!found) return 0;
    *arg2=fn_80282404(&found->f1C,fn_80282748(0x1C,0x20));
    return 1;
}

s32 fn_80283D68(S8024D19C *arg0, s32 arg1, s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
CriEnt80282EF4 *entry;
CriEnt80282EF4 *found;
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
found=0; i=0; entry = Hdr80282EF4(arg0)->f180;
do {
id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
value=fn_80282404(&found->f19,fn_80282748(0x19,0x1A));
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
CriEnt80282EF4 *entry;
CriEnt80282EF4 *found;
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
found=0; i=0; entry = Hdr80282EF4(arg0)->f180;
do {
id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
id=fn_80282404(&found->f1A,fn_80282748(0x1A,0x1C));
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
    CriEnt80282EF4 *entry;
    CriEnt80282EF4 *found;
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
        entry = Hdr80282EF4(arg0)->f180;
        do {
            id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
            if(id==key) {
                found=entry; break;
            }
            i++;
            entry++;
        } while(i<0x1A);
    }
    if (!found) return 0;
    id=fn_802824F0(&found->f1C,fn_80282748(0x1C,0x1F));
    *out2=(id>>12)&0xFFF;
    *out3=id&0xFFF;
    return 1;
}

#pragma global_optimizer reset

s32 fn_8028410C(S8024D19C *arg0, s32 arg1, s32 *arg2) {
s32 fn_80284CA4(s32);
s32 i;
CriEnt80282EF4 *entry;
CriEnt80282EF4 *found;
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
found=0; i=0; entry = Hdr80282EF4(arg0)->f180;
do {
id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
*arg2=fn_80284CA4(fn_80282404(&found->f1F,fn_80282748(0x1F,0x20)));
return 1;
}

s32 fn_80284214(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 ok=0;
    s32 status;
    s32 valid;
    s32 i;
    CriEnt80282EF4 *entry;
    CriEnt80282EF4 *found;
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
        entry = Hdr80282EF4(arg0)->f180;
        do {
            id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
            if(id==(u32)arg1) {
                found=entry; break;
            }
            i++;
            entry++;
        } while(i<0x1A);
    }
    if (!found) return 0;
    *arg2=fn_80282404(&found->f21,fn_80282748(0x21,0x22));
    return 1;
}

s32 fn_80284318(S8024D19C *arg0,s32 arg1,s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
CriEnt80282EF4 *entry;
CriEnt80282EF4 *found;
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
entry = Hdr80282EF4(arg0)->f180;
do {
id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) {
found=entry; break;
}
i++; entry++;
} while(i<0x1A);
}
if(found==0) return 0;
*arg2=fn_80282404((u8 *)&found->f22,fn_80282748(0x22,0x23));
return 1;
}

s32 fn_8028441C(S8024D19C *arg0,s32 arg1,s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
CriEnt80282EF4 *entry;
CriEnt80282EF4 *found;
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
entry = Hdr80282EF4(arg0)->f180;
do {
id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) {
found=entry; break;
}
i++; entry++;
} while(i<0x1A);
}
if(found==0) return 0;
*arg2=fn_80282404((u8 *)&found->f23,fn_80282748(0x23,0x24)) & 1;
return 1;
}

s32 fn_80284524(S8024D19C *arg0,s32 arg1,s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
CriEnt80282EF4 *entry;
CriEnt80282EF4 *found;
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
entry = Hdr80282EF4(arg0)->f180;
do {
id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) {
found=entry; break;
}
i++; entry++;
} while(i<0x1A);
}
if(found==0) return 0;
*arg2=(fn_80282404((u8 *)&found->f23,fn_80282748(0x23,0x24)) >> 4) & 1;
return 1;
}

s32 fn_8028462C(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 i;
    CriEnt80282EF4 *entry;
    CriEnt80282EF4 *found;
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
        entry = Hdr80282EF4(arg0)->f180;
        do {
            id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
            if (id == (u32)arg1) { found=entry; break; }
            i++; entry++;
        } while (i<0x1A);
    }
    if (!found) return 0;
    *arg2=fn_80282404((u8 *)&found->f24,fn_80282748(0x24,0x25));
    return 1;
}

s32 fn_80284730(S8024D19C *arg0,s32 arg1,s32 *arg2) {
s32 i;
CriEnt80282EF4 *entry;
CriEnt80282EF4 *found;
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
entry = Hdr80282EF4(arg0)->f180;
do {
value=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if((u32)value==(u32)arg1) {found=entry; break;}
i++; entry++;
} while(i<0x1A);
}
if(found==0) return 0;
value=fn_80282404((u8 *)&found->f25,fn_80282748(0x25,0x26));
*arg2=value;
if(value>0x3F) *arg2=-1;
return 1;
}

s32 fn_80284844(S8024D19C *arg0, s32 arg1, s32 *arg2) {
s32 i;
CriEnt80282EF4 *entry;
CriEnt80282EF4 *found;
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
found=0; i=0; entry = Hdr80282EF4(arg0)->f180;
do {
id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
value=fn_80282404(&found->f26,fn_80282748(0x26,0x27));
*arg2=value;
if(value>0x3F) *arg2=-1;
return 1;
}

s32 fn_80284958(S80282E88 *arg0, s32 arg1, s32 *arg2) {
s32 i;
CriEnt80282EF4 *entry;
CriEnt80282EF4 *found;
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
found=0; i=0; entry = Hdr80282EF4(arg0)->f180;
do {
id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<0x1A);
}
if(found==0) return 0;
if(arg0->fC<0xD2) return 0;
*arg2=fn_80282404(&found->f27,fn_80282748(0x27,0x28));
return 1;
}

s32 fn_80284A74(S8024D19C *arg0,s32 arg1,s32 *arg2) {
s32 i;
CriEnt80282EF4 *entry;
CriEnt80282EF4 *found;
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
entry = Hdr80282EF4(arg0)->f180;
do {
value=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if((u32)value==(u32)arg1) {found=entry; break;}
i++; entry++;
} while(i<0x1A);
}
if(found==0) return 0;
value=fn_80282404((u8 *)&found->f28,fn_80282748(0x28,0x2A));
value=((value >> 1) & 0x3F80) | (value & 0x7F);
if(value==0) return 0;
*arg2=value;
return 1;
}

s32 fn_80284B8C(S8024D19C *arg0, s32 arg1, s32 *arg2) {
s32 i; CriEnt80282EF4 *entry; CriEnt80282EF4 *found; u32 id; s32 status; s32 ok=0; s32 valid; s32 type;
*arg2=0;
status=arg0->f0+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=arg0->fC; if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry = Hdr80282EF4(arg0)->f180;
do {
id=fn_80282404(&entry->f18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
id=fn_80282404(&found->f2A,fn_80282748(0x2A,0x2C));
id=((id>>1)&0x3F80)|(id&0x7F);
if(id==0) return 0;
*arg2=id;
return 1;
}

s32 fn_80284CA4(s32 arg0);

/* .rodata of this file (0x803D21C8-0x803D21E8), in ROM order; after the code so that the functions see only their extern declarations */

const struct Pool_lbl_803D21C8 lbl_803D21C8 = {
    "SofdecStream            ",
    "Ver.\0\0"
};


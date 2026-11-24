/* Functions from 0x80282EF4 to 0x80284CA4, a part of text_802822F0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/svm.h"
#include "cls/S8024D19C.h"
#include "cls/S80282BF8.h"
#include "cls/S80282E88.h"
#include "cls/CriHdr80282EF4.h"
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


static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

u8 *strstr(u8 *str, u8 *pat);

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

u32 SFHLOCAL_GetNbyteL(void *arg0, s32 arg1);

s32 SFHLOCAL_GetNbyteB();

s32 SFHLOCAL_GetSizeofMember(s32 arg0, s32 arg1);

s32 fn_80282EF4(S8024D19C *arg0, s32 *arg1) {
    M2C_UNK memcmp(void *, void *, s32);
    s32 fn_802831D4(S8024D19C *, s32, s32 *);
    extern const struct Pool_lbl_803D21C8 lbl_803D21C8;
    s32 spC;
    s32 sp8;

    *arg1 = 0;
    if (memcmp(arg0->f4_h->signature, (void *)lbl_803D21C8.s0, 0x18) != 0) {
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
    u32 SFHLOCAL_GetNbyteL(void *, s32);
    CriEnt80282EF4 *found;
    CriEnt80282EF4 *entry;
    s32 i;
    u32 id;

    *arg2 = 0;
    found = NULL;
    i = 0;
    entry = arg0->f4_h->entries;
    do {
        id = SFHLOCAL_GetNbyteL(&entry->f18, SFHLOCAL_GetSizeofMember(0x18, 0x19));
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
found=0; i=0; entry = arg0->f4_h->entries;
do {
id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
id=SFHLOCAL_GetNbyteL(&found->f20,SFHLOCAL_GetSizeofMember(0x20,0x21));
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
first=SFHLOCAL_GetNbyteL(&arg0->f4_h->f38,SFHLOCAL_GetSizeofMember(0x38,0x39));
second=SFHLOCAL_GetNbyteL(&arg0->f4_h->f39,SFHLOCAL_GetSizeofMember(0x39,0x3A));
memset(buf,0,32);
memcpy(buf,arg0->f4_h->f60,32);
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

s32 SFHVER1_AnlyHdrSiz(S8024D19C *arg0, s32 *arg1) {
    u32 SFHLOCAL_GetNbyteL(void *, s32);

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteL(arg0->f4_h->f80, SFHLOCAL_GetSizeofMember(0x80, 0x84));
    return 1;
}

s32 SFHVER1_AnlyPackType(S8024D19C *arg0, s32 *arg1) {
    u32 SFHLOCAL_GetNbyteL(void *, s32);

    *arg1 = -1;
    *arg1 = SFHLOCAL_GetNbyteL(&arg0->f4_h->f84, SFHLOCAL_GetSizeofMember(0x84, 0x85));
    return 1;
}

s32 SFHVER1_AnlyPketSizLen(S8024D19C *arg0, s32 *arg1) {
    u32 SFHLOCAL_GetNbyteL(void *, s32);

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteL(arg0->f4_h->f88, SFHLOCAL_GetSizeofMember(0x88, 0x8A));
    return 1;
}

s32 SFHVER1_AnlyPackSiz(S8024D19C *arg0, s32 *arg1) {
    u32 SFHLOCAL_GetNbyteL(void *, s32);

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteL(arg0->f4_h->f8C, SFHLOCAL_GetSizeofMember(0x8C, 0x90));
    return 1;
}

s32 SFHVER1_AnlyNumElemTot(S8024D19C *arg0, s32 *arg1) {
    u32 SFHLOCAL_GetNbyteL(void *, s32);

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteL(&arg0->f4_h->fB0, SFHLOCAL_GetSizeofMember(0xB0, 0xB1));
    return 1;
}

s32 SFHVER1_AnlyNumElemAud(S8024D19C *arg0, s32 *arg1) {
    u32 SFHLOCAL_GetNbyteL(void *, s32);

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteL(&arg0->f4_h->fB1, SFHLOCAL_GetSizeofMember(0xB1, 0xB2));
    return 1;
}

s32 SFHVER1_AnlyNumElemVid(S8024D19C *arg0, s32 *arg1) {
    u32 SFHLOCAL_GetNbyteL(void *, s32);

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteL(&arg0->f4_h->fB2, SFHLOCAL_GetSizeofMember(0xB2, 0xB3));
    return 1;
}

s32 SFHVER1_AnlyNumElemPrv(S8024D19C *arg0, s32 *arg1) {
    u32 SFHLOCAL_GetNbyteL(void *, s32);

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteL(&arg0->f4_h->fB3, SFHLOCAL_GetSizeofMember(0xB3, 0xB4));
    return 1;
}

s32 SFHVER1_AnlyByteRate(S8024D19C *arg0, s32 *arg1) {
    u32 SFHLOCAL_GetNbyteL(void *, s32);

    *arg1 = 0;
    if (arg0->fC < 0x6E) {
        return 0;
    }
    *arg1 = SFHLOCAL_GetNbyteL(arg0->f4_h->fB4, SFHLOCAL_GetSizeofMember(0xB4, 0xB8));
    return 1;
}

s32 SFHVER1_AnlyMaxPlyLenAud(S8024D19C *arg0, s32 *arg1) {
    u32 SFHLOCAL_GetNbyteL(void *, s32);

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteL(arg0->f4_h->fB8, SFHLOCAL_GetSizeofMember(0xB8, 0xBC));
    return 1;
}

s32 SFHVER1_AnlyMaxPlyLenVid(S8024D19C *arg0, u32 *arg1) {
    u32 SFHLOCAL_GetNbyteL(void *, s32);

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteL(arg0->f4_h->fBC, SFHLOCAL_GetSizeofMember(0xBC, 0xC0));
    return 1;
}

s32 SFHVER1_AnlyMaxFrmNum(S8024D19C *arg0, u32 *arg1) {
    u32 SFHLOCAL_GetNbyteL(void *, s32);

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteL(arg0->f4_h->fC0, SFHLOCAL_GetSizeofMember(0xC0, 0xC4));
    return 1;
}

s32 SFHVER1_AnlyMaxPicSiz(S80282BF8 *arg0, u32 *arg1) {
    u32 SFHLOCAL_GetNbyteL(void *, s32);

    *arg1 = 0;
    if (arg0->fC < 0xE1) {
        return 0;
    }
    *arg1 = SFHLOCAL_GetNbyteL(arg0->f4_h->fC4, SFHLOCAL_GetSizeofMember(0xC4, 0xC8));
    return 1;
}

s32 fn_802838C8(S8024D19C *arg0, s32 arg1, s32 *arg2) {
u32 SFHLOCAL_GetNbyteL(void *,s32);
s32 SFHLOCAL_GetSizeofMember(s32,s32);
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
found=0; i=0; entry = arg0->f4_h->entries;
do {
id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
value=SFHLOCAL_GetNbyteL(&found->f19,SFHLOCAL_GetSizeofMember(0x19,0x1A));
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
found=0; i=0; entry = arg0->f4_h->entries;
do {
id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
if(fn_802838C8(arg0,arg1,&check)==0) return 0;
if(check!=2) return 0;
*arg2=SFHLOCAL_GetNbyteL(&found->f1A,SFHLOCAL_GetSizeofMember(0x1A,0x1B));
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
found=0; i=0; entry = arg0->f4_h->entries;
do {
id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
*arg2=SFHLOCAL_GetNbyteL(&found->f1B,SFHLOCAL_GetSizeofMember(0x1B,0x1C));
return 1;
}
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 fn_80283C64(S8024D19C *arg0,s32 arg1,s32 *arg2) {
    u32 SFHLOCAL_GetNbyteL(void *,s32);
    s32 SFHLOCAL_GetSizeofMember(s32,s32);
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
        entry=arg0->f4_h->entries;
        for(i=0;i<26;i++,entry++) {
            id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
            if(id==(u32)arg1) {
                found=entry;
                break;
            }
        }
    }
    if(!found) return 0;
    *arg2=SFHLOCAL_GetNbyteL(&found->f1C,SFHLOCAL_GetSizeofMember(0x1C,0x20));
    return 1;
}

s32 fn_80283D68(S8024D19C *arg0, s32 arg1, s32 *arg2) {
u32 SFHLOCAL_GetNbyteL(void *,s32);
s32 SFHLOCAL_GetSizeofMember(s32,s32);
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
found=0; i=0; entry = arg0->f4_h->entries;
do {
id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
value=SFHLOCAL_GetNbyteL(&found->f19,SFHLOCAL_GetSizeofMember(0x19,0x1A));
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
found=0; i=0; entry = arg0->f4_h->entries;
do {
id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
id=SFHLOCAL_GetNbyteL(&found->f1A,SFHLOCAL_GetSizeofMember(0x1A,0x1C));
if(id==0xFFFF) id=0;
*arg2=id;
return 1;
}

s32 fn_80283FF4(S8024D19C *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 SFHLOCAL_GetNbyteB();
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
        entry = arg0->f4_h->entries;
        do {
            id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
            if(id==key) {
                found=entry; break;
            }
            i++;
            entry++;
        } while(i<0x1A);
    }
    if (!found) return 0;
    id=SFHLOCAL_GetNbyteB(&found->f1C,SFHLOCAL_GetSizeofMember(0x1C,0x1F));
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
found=0; i=0; entry = arg0->f4_h->entries;
do {
id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
*arg2=fn_80284CA4(SFHLOCAL_GetNbyteL(&found->f1F,SFHLOCAL_GetSizeofMember(0x1F,0x20)));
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
        entry = arg0->f4_h->entries;
        do {
            id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
            if(id==(u32)arg1) {
                found=entry; break;
            }
            i++;
            entry++;
        } while(i<0x1A);
    }
    if (!found) return 0;
    *arg2=SFHLOCAL_GetNbyteL(&found->f21,SFHLOCAL_GetSizeofMember(0x21,0x22));
    return 1;
}

s32 fn_80284318(S8024D19C *arg0,s32 arg1,s32 *arg2) {
u32 SFHLOCAL_GetNbyteL(void *,s32);
s32 SFHLOCAL_GetSizeofMember(s32,s32);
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
entry = arg0->f4_h->entries;
do {
id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if(id==(u32)arg1) {
found=entry; break;
}
i++; entry++;
} while(i<0x1A);
}
if(found==0) return 0;
*arg2=SFHLOCAL_GetNbyteL((u8 *)&found->f22,SFHLOCAL_GetSizeofMember(0x22,0x23));
return 1;
}

s32 fn_8028441C(S8024D19C *arg0,s32 arg1,s32 *arg2) {
u32 SFHLOCAL_GetNbyteL(void *,s32);
s32 SFHLOCAL_GetSizeofMember(s32,s32);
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
entry = arg0->f4_h->entries;
do {
id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if(id==(u32)arg1) {
found=entry; break;
}
i++; entry++;
} while(i<0x1A);
}
if(found==0) return 0;
*arg2=SFHLOCAL_GetNbyteL((u8 *)&found->f23,SFHLOCAL_GetSizeofMember(0x23,0x24)) & 1;
return 1;
}

s32 fn_80284524(S8024D19C *arg0,s32 arg1,s32 *arg2) {
u32 SFHLOCAL_GetNbyteL(void *,s32);
s32 SFHLOCAL_GetSizeofMember(s32,s32);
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
entry = arg0->f4_h->entries;
do {
id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if(id==(u32)arg1) {
found=entry; break;
}
i++; entry++;
} while(i<0x1A);
}
if(found==0) return 0;
*arg2=(SFHLOCAL_GetNbyteL((u8 *)&found->f23,SFHLOCAL_GetSizeofMember(0x23,0x24)) >> 4) & 1;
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
        entry = arg0->f4_h->entries;
        do {
            id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
            if (id == (u32)arg1) { found=entry; break; }
            i++; entry++;
        } while (i<0x1A);
    }
    if (!found) return 0;
    *arg2=SFHLOCAL_GetNbyteL((u8 *)&found->f24,SFHLOCAL_GetSizeofMember(0x24,0x25));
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
entry = arg0->f4_h->entries;
do {
value=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if((u32)value==(u32)arg1) {found=entry; break;}
i++; entry++;
} while(i<0x1A);
}
if(found==0) return 0;
value=SFHLOCAL_GetNbyteL((u8 *)&found->f25,SFHLOCAL_GetSizeofMember(0x25,0x26));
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
found=0; i=0; entry = arg0->f4_h->entries;
do {
id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
value=SFHLOCAL_GetNbyteL(&found->f26,SFHLOCAL_GetSizeofMember(0x26,0x27));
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
found=0; i=0; entry = arg0->f4_h->entries;
do {
id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<0x1A);
}
if(found==0) return 0;
if(arg0->fC<0xD2) return 0;
*arg2=SFHLOCAL_GetNbyteL(&found->f27,SFHLOCAL_GetSizeofMember(0x27,0x28));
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
entry = arg0->f4_h->entries;
do {
value=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if((u32)value==(u32)arg1) {found=entry; break;}
i++; entry++;
} while(i<0x1A);
}
if(found==0) return 0;
value=SFHLOCAL_GetNbyteL((u8 *)&found->f28,SFHLOCAL_GetSizeofMember(0x28,0x2A));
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
found=0; i=0; entry = arg0->f4_h->entries;
do {
id=SFHLOCAL_GetNbyteL(&entry->f18,SFHLOCAL_GetSizeofMember(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry++;
} while(i<26);
}
if(found==0) return 0;
id=SFHLOCAL_GetNbyteL(&found->f2A,SFHLOCAL_GetSizeofMember(0x2A,0x2C));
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


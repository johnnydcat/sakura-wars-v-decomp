/* Functions from 0x80284CA4 to 0x8028678C, a part of text_802822F0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803D21E8 { u8 s0[25]; u8 s19[7]; } StrPool_803D21E8;
#include "cri/sj.h"
#include "cri/svm.h"
#include "cls/S8024D19C.h"
#include "cls/S80282BF8.h"
#include "cls/S80282C1C.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80284CA4: first parameter of criProcess8026E334 */
/* S80284D18: first parameter of fn_80284D18 */
#define S80284D18_MEMBERS \
    s32 f0; \
    u8 *f4; \
    u8 p8[0x4]; \
    s32 fC; \
    s32 f10; \
    s32 f14;
typedef struct S80284D18 { S80284D18_MEMBERS } S80284D18;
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

#include "stdarg.h"


static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

u8 *strstr(u8 *str, u8 *pat);

s32 SFHLOCAL_GetNbyteB();

u64 SFHLOCAL_GetNbyteB64();

s32 SFHLOCAL_GetSizeofMember(s32 arg0, s32 arg1);

s32 SFH_AnlyNumElemAud(void *arg0, s32 *out);

s32 SFH_AnlyNumElemVid(void *arg0, s32 *out);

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

s32 fn_80284D18(S80284D18 *arg0,s32 *arg1) {
extern StrPool_803D21E8 lbl_803D21E8;
s32 SFHLOCAL_GetNbyteB();
u8 buf[64];
s32 minor,major,ok,c;
s8 *p,*q;
s32 digit,digit2;
s32 a,b,x,y;
*arg1=0;
if(memcmp(arg0->f4+32,lbl_803D21E8.s0,24)!=0) {
arg0->f0=-1;return 0;
}
a=SFHLOCAL_GetNbyteB(arg0->f4+0x38,SFHLOCAL_GetSizeofMember(0x38,0x39));
b=SFHLOCAL_GetNbyteB(arg0->f4+0x39,SFHLOCAL_GetSizeofMember(0x39,0x3a));
arg0->f10=(a<<8)|b;
x=0;y=0;
memset(buf,0,64);
memcpy(buf,arg0->f4+64,64);
major=0;minor=0;
p=(s8*)strstr(buf,lbl_803D21E8.s19);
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
if(ok) arg0->fC=(x<<8)|y;
a=SFHLOCAL_GetNbyteB(arg0->f4+0x3a,SFHLOCAL_GetSizeofMember(0x3a,0x3b));
b=SFHLOCAL_GetNbyteB(arg0->f4+0x3b,SFHLOCAL_GetSizeofMember(0x3b,0x3c));
arg0->f14=(a<<8)|b;
arg0->f0=2;*arg1=1;return 1;
}

s32 fn_80284F58(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);

    *arg2 = 0;
    if (fn_8028507C(arg0, arg1) != NULL) {
        *arg2 = 1;
    } else {
        *arg2 = 0;
    }
    return *arg2;
}

s32 fn_80284FB0(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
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
    value = SFHLOCAL_GetNbyteB(entry + 0x20, SFHLOCAL_GetSizeofMember(0x20, 0x21)) != 0;
    *arg2 = value;
    return value;
}

void * fn_8028507C(S8024D19C *arg0,s32 arg1);

void *fn_8028507C(S8024D19C *arg0,s32 arg1) {
s32 SFHLOCAL_GetNbyteB();
s32 count1,count2;
s32 entry_e;
s32 direct;
s32 base;
u8 *result;
u32 value;
u32 type,index;
base=(s32)arg0->f4;
if(arg0->f10<202) {
 direct=0;
 if(SFH_AnlyNumElemAud(arg0,&count1)==0) count1=32;
 if(SFH_AnlyNumElemVid(arg0,&count2)==0) count2=16;
} else { count1=0;direct=1;count2=0; }
type=arg1&0xE0;index=arg1&0x1F;result=0;
switch(type) {
case 0xC0: {
 if(direct) {
 s32 entry=base+index*16+0x1C0;
 value=SFHLOCAL_GetNbyteB(entry,SFHLOCAL_GetSizeofMember(0,1));
 if(value==(u32)arg1) result=(u8*)entry;
 } else {
 s32 i;
 s32 entry=base+0x1C0;
 i=0;
 for(;i<count1;entry+=16,i++) {
 value=SFHLOCAL_GetNbyteB(entry,SFHLOCAL_GetSizeofMember(0,1));
 if(value==(u32)arg1) {result=(u8*)entry;break;}
 }
 }
break; }
case 0xE0: {
 if(direct) {
 entry_e=base+index*64+0x3C0;
 value=SFHLOCAL_GetNbyteB(entry_e,SFHLOCAL_GetSizeofMember(0,1));
 if(value==(u32)arg1) result=(u8*)entry_e;
 } else {
 s32 i;
 s32 entry=base+0x3C0;
 i=0;
 for(;i<count2;entry+=64,i++) {
 value=SFHLOCAL_GetNbyteB(entry,SFHLOCAL_GetSizeofMember(0,1));
 if(value==(u32)arg1) {result=(u8*)entry;break;}
 }
 }
break; }
case 0xA0: {
 s32 entry=base+0x7C0;
 value=SFHLOCAL_GetNbyteB(entry,SFHLOCAL_GetSizeofMember(0,1));
 if(value==(u32)arg1) result=(u8*)entry;
 entry=base+0x7E0;
 value=SFHLOCAL_GetNbyteB(entry,SFHLOCAL_GetSizeofMember(0,1));
 if(value==(u32)arg1) result=(u8*)entry;
}
}
return result;
}

s32 fn_802852A8(S8024D19C *arg0,s32 arg1,s32 *arg2) {
extern StrPool_803D21E8 lbl_803D21E8;
u8 buf[64];
s32 major,minor,ok,c;
s8 *p,*q;
s32 digit,digit2;
*(s32*)arg1=0; *arg2=0;
memset(buf,0,64);
memcpy(buf,arg0->f4+0x40,64);
major=0; minor=0;
p=(s8*)strstr(buf,lbl_803D21E8.s19);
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

s32 SFHVER2_AnlyHdrSfhVer(S8024D19C *arg0, s32 *arg1, s32 *arg2) {
    s32 SFHLOCAL_GetNbyteB();

    *arg1 = 0;
    *arg2 = 0;
    *arg1 = SFHLOCAL_GetNbyteB(((s32)arg0->f4) + 0x38, SFHLOCAL_GetSizeofMember(0x38, 0x39), (s32)arg0->f4);
    *arg2 = SFHLOCAL_GetNbyteB(((s32)arg0->f4) + 0x39, SFHLOCAL_GetSizeofMember(0x39, 0x3A), (s32)arg0->f4);
    return 1;
}

s32 SFHVER2_AnlyHdrModuleVer(S8024D19C *arg0, s32 *arg1, s32 *arg2) {
    s32 SFHLOCAL_GetNbyteB();

    *arg1 = 0;
    *arg2 = 0;
    *arg1 = SFHLOCAL_GetNbyteB(((s32)arg0->f4) + 0x3A, SFHLOCAL_GetSizeofMember(0x3A, 0x3B), (s32)arg0->f4);
    *arg2 = SFHLOCAL_GetNbyteB(((s32)arg0->f4) + 0x3B, SFHLOCAL_GetSizeofMember(0x3B, 0x3C), (s32)arg0->f4);
    return 1;
}

s32 fn_8028553C(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHLOCAL_GetNbyteB();
    s32 *out;
    s32 temp_r5;

    out = (s32 *) arg1;
    *out = 0;
    *out = SFHLOCAL_GetNbyteB(((s32)arg0->f4) + 0x12,
                       SFHLOCAL_GetSizeofMember(0x12, 0x14),
                       (s32)arg0->f4);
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

s32 SFHVER2_AnlyPackSiz(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHLOCAL_GetNbyteB();
    s32 *out;
    s32 temp_r5;

    out = (s32 *) arg1;
    *out = 0;
    *out = SFHLOCAL_GetNbyteB(((s32)arg0->f4) + 0x12,
                       SFHLOCAL_GetSizeofMember(0x12, 0x14),
                       (s32)arg0->f4);
    return 1;
}

s32 SFHVER2_AnlyNumElemTot(S8024D19C *arg0, s32 *arg1) {
    s32 SFHLOCAL_GetNbyteB();

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteB(((s32)arg0->f4) + 0xC0, SFHLOCAL_GetSizeofMember(0xC0, 0xC1), (s32)arg0->f4);
    return 1;
}

s32 SFHVER2_AnlyNumElemAud(S8024D19C *arg0, s32 *arg1) {
    s32 SFHLOCAL_GetNbyteB();

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteB(((s32)arg0->f4) + 0xC1, SFHLOCAL_GetSizeofMember(0xC1, 0xC2), (s32)arg0->f4);
    return 1;
}

s32 SFHVER2_AnlyNumElemVid(S8024D19C *arg0, s32 *arg1) {
    s32 SFHLOCAL_GetNbyteB();

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteB(arg0->f4 + 0xC2, SFHLOCAL_GetSizeofMember(0xC2, 0xC3));
    return 1;
}

s32 SFHVER2_AnlyNumElemPrv(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHLOCAL_GetNbyteB();

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = SFHLOCAL_GetNbyteB(((s32)arg0->f4) + 0xC3, SFHLOCAL_GetSizeofMember(0xC3, 0xC4), (s32)arg0->f4);
    return 1;
}

s32 SFHVER2_AnlyByteRate(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHLOCAL_GetNbyteB();

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = SFHLOCAL_GetNbyteB(((s32)arg0->f4) + 0xC4, SFHLOCAL_GetSizeofMember(0xC4, 0xC8), (s32)arg0->f4);
    return 1;
}

s32 SFHVER2_AnlyMaxPlyLenAud(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHLOCAL_GetNbyteB();

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = SFHLOCAL_GetNbyteB(((s32)arg0->f4) + 0xC8, SFHLOCAL_GetSizeofMember(0xC8, 0xCC), (s32)arg0->f4);
    return 1;
}

s32 SFHVER2_AnlyMaxPlyLenVid(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHLOCAL_GetNbyteB();

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = SFHLOCAL_GetNbyteB(((s32)arg0->f4) + 0xCC, SFHLOCAL_GetSizeofMember(0xCC, 0xD0), (s32)arg0->f4);
    return 1;
}

s32 SFHVER2_AnlyMaxFrmNum(S8024D19C *arg0, s32 *arg1) {
    s32 SFHLOCAL_GetNbyteB();

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteB(arg0->f4 + 0xD0, SFHLOCAL_GetSizeofMember(0xD0, 0xD4));
    return 1;
}

s32 SFHVER2_AnlyMaxPicSiz(S80282BF8 *arg0, s32 *arg1) {
    s32 SFHLOCAL_GetNbyteB();

    *arg1 = 0;
    *arg1 = SFHLOCAL_GetNbyteB(arg0->f4 + 0xD4, SFHLOCAL_GetSizeofMember(0xD4, 0xD8));
    return 1;
}

s32 SFHVER2_AnlyFileSize(S80282C1C *arg0, u64 *arg1) {
    u64 SFHLOCAL_GetNbyteB64(void *, s32);

    *arg1 = 0;
    if (arg0->f10 < 0xCB) {
        return 0;
    }
    *arg1 = SFHLOCAL_GetNbyteB64(arg0->f4 + 0xE0, SFHLOCAL_GetSizeofMember(0xE0, 0xE8));
    return 1;
}

s32 SFHVER2_AnlyElemCodecAud(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    void *result;
    s32 value;
    s32 out;
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetSizeofMember(s32, s32);
    s32 SFHLOCAL_GetNbyteB();

    *arg2 = 0;
    result = fn_8028507C(arg0, arg1);
    if (result == NULL) {
        return 0;
    }
    value = SFHLOCAL_GetNbyteB((s32) result + 1, SFHLOCAL_GetSizeofMember(1, 2));
    if (arg0->f10 == 0xC8) {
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

s32 SFHVER2_AnlyElemLayer(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    void *result;
    u32 value;
    s32 out;
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetSizeofMember(s32, s32);
    s32 SFHLOCAL_GetNbyteB();

    *arg2 = 0;
    result = fn_8028507C(arg0, arg1);
    if (result == NULL) {
        return 0;
    }
    value = SFHLOCAL_GetNbyteB((s32) result + 1, SFHLOCAL_GetSizeofMember(1, 2));
    if (arg0->f10 == 0xC8) {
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

s32 SFHVER2_AnlyElemChNum(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = (SFHLOCAL_GetNbyteB(entry + 2, SFHLOCAL_GetSizeofMember(2, 3)) >> 4) & 0xF;
    return 1;
}

s32 SFHVER2_AnlyElemSmpHz(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = SFHLOCAL_GetNbyteB(entry + 2, SFHLOCAL_GetSizeofMember(2, 5)) & 0xFFFFF;
    return 1;
}

s32 SFHVER2_AnlyElemCodecVid(S8024D19C *arg0, s32 arg1, s32 *arg2) {
 void *result; u32 value; s32 out;
 void *fn_8028507C(S8024D19C *, s32);
 s32 SFHLOCAL_GetSizeofMember(s32, s32);
 *arg2=0;
 result=fn_8028507C(arg0,arg1);
 if(result==NULL) return 0;
 value=SFHLOCAL_GetNbyteB((u8*)result+1,SFHLOCAL_GetSizeofMember(1,2));
 if(arg0->f10==0xC8) value=((value>>4)&15)+0x40;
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

s32 SFHVER2_AnlyElemAvrBitRate(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;
    u32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = SFHLOCAL_GetNbyteB(entry + 0xC, SFHLOCAL_GetSizeofMember(0xC, 0x10));
    if (value == 0xFFFFFFFF) {
        value = 0;
    }
    *arg2 = value;
    return 1;
}

s32 fn_80285E3C(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;
    u32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = SFHLOCAL_GetNbyteB(entry + 0x10, SFHLOCAL_GetSizeofMember(0x10, 0x14));
    if (value == 0xFFFFFFFF) {
        value = 0;
    }
    *arg2 = value;
    return 1;
}

s32 SFHVER2_AnlyElemPicSz(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;

    *arg2 = 0;
    *arg3 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = SFHLOCAL_GetNbyteB(entry + 2, SFHLOCAL_GetSizeofMember(2, 4));
    *arg3 = SFHLOCAL_GetNbyteB(entry + 4, SFHLOCAL_GetSizeofMember(4, 6));
    return 1;
}

s32 SFHVER2_AnlyElemPicRate(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = SFHLOCAL_GetNbyteB(entry + 0xA, SFHLOCAL_GetSizeofMember(0xA, 0xC));
    return 1;
}

s32 SFHVER2_AnlyFtrColType(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = SFHLOCAL_GetNbyteB(entry + 0x21, SFHLOCAL_GetSizeofMember(0x21, 0x22));
    return 1;
}

s32 SFHVER2_AnlyFtrPicType(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = SFHLOCAL_GetNbyteB(entry + 0x22, SFHLOCAL_GetSizeofMember(0x22, 0x23));
    return 1;
}

s32 SFHVER2_AnlyFtrFixFlg(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = SFHLOCAL_GetNbyteB(entry + 0x23, SFHLOCAL_GetSizeofMember(0x23, 0x24)) & 1;
    return 1;
}

s32 SFHVER2_AnlyFtrShcFixFlg(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = (SFHLOCAL_GetNbyteB(entry + 0x23, SFHLOCAL_GetSizeofMember(0x23, 0x24)) >> 4) & 1;
    return 1;
}

s32 SFHVER2_AnlyFtrExpand(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = SFHLOCAL_GetNbyteB(entry + 0x24, SFHLOCAL_GetSizeofMember(0x24, 0x25));
    return 1;
}

s32 SFHVER2_AnlyFtrGopN(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;
    s32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = SFHLOCAL_GetNbyteB(entry + 0x25, SFHLOCAL_GetSizeofMember(0x25, 0x26));
    if (value > 0x3F) {
        value = -1;
    }
    *arg2 = value;
    return 1;
}

s32 SFHVER2_AnlyFtrGopM(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;
    s32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = SFHLOCAL_GetNbyteB(entry + 0x26, SFHLOCAL_GetSizeofMember(0x26, 0x27));
    if (value > 0x3F) {
        value = -1;
    }
    *arg2 = value;
    return 1;
}

s32 SFHVER2_AnlyFtrFxType(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = SFHLOCAL_GetNbyteB(entry + 0x27, SFHLOCAL_GetSizeofMember(0x27, 0x28));
    return 1;
}

s32 SFHVER2_AnlyFtrNetWidth(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;
    u32 value;
    s32 result;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = SFHLOCAL_GetNbyteB(entry + 0x28, SFHLOCAL_GetSizeofMember(0x28, 0x2A));
    result = ((value >> 1) & 0x3F80) | (value & 0x7F);
    if (result == 0) {
        return 0;
    }
    *arg2 = result;
    return 1;
}

s32 fn_802863EC(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(S8024D19C *, s32);
    s32 SFHLOCAL_GetNbyteB();
    u8 *entry;
    u32 value;
    s32 result;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = SFHLOCAL_GetNbyteB(entry + 0x2A, SFHLOCAL_GetSizeofMember(0x2A, 0x2C));
    result = ((value >> 1) & 0x3F80) | (value & 0x7F);
    if (result == 0) {
        return 0;
    }
    *arg2 = result;
    return 1;
}

s32 UTY_CmpTime(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return (s64) arg0 * arg3 <= (s64) arg2 * arg1;
}

void UTY_MemcpyDword(s32 *arg0, s32 *arg1, u32 arg2) {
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

s32 UTY_MulDiv(s32 arg0, s32 arg1, s32 arg2) {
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

/* .rodata of this file (0x803D21E8-0x803D2208), in ROM order; after the code so that the functions see only their extern declarations */

__declspec(section ".rodata") StrPool_803D21E8 lbl_803D21E8 = { "SofdecStream2           ", "Ver.\000\000" };

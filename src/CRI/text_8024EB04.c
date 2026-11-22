/* Functions from 0x8024EB04 to 0x8024F6C8, a part of text_8024BC74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x8046E568-0x8046E678), in ROM order */

M2C_UNK memcpy();

s32 fn_80242770(s32, s32, s32);

s32 fn_8027E748(s32, s32);

M2C_UNK fn_8024E658(s32, ...);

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

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

s32 fn_80244A28(s32 *arg0, const u8 *arg1, const u8 *arg2, s32 *arg3);

void fn_8024EA40(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8024EB04(s32 arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    extern s8 lbl_803CF0A8[];

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CF0A8 + 0x201));
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x68);
}

void fn_8024EB58(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    void fn_80286900(void *, s32, s32);
    void fn_8028690C(void *, s32);
    extern s8 lbl_803CF0A8[];
    void *temp_r31;

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CF0A8 + 0x232));
        return;
    }
    temp_r31 = M2C_FIELD(arg0, void **, 0xC8);
    fn_80286900(temp_r31, arg1, arg2);
    fn_8028690C(temp_r31, 0);
}

s32 fn_8024EBDC(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if ((temp_r0 == 0) || (temp_r0 == 0x101)) {
        return 1;
    }
    return 0;
}

s32 fn_8024EC00(void *arg0) {
    extern s8 lbl_803CF0A8[];
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80251514(void *);
    s32 temp_r0;
    s32 var_r0;
    s32 var_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r0 == 0 || temp_r0 == 0x101) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 1) {
        return 0;
    }
    var_r3 = fn_80242770(M2C_FIELD(arg0, s32 *, 0x4C4), M2C_FIELD(arg0, s32 *, 0x4C8), 0);
    if (var_r3 == 0) {
        fn_8024E658((s32)(lbl_803CF0A8 + 0x362));
        fn_80251514(arg0);
        var_r3 = 0;
    }
    return var_r3;
}

void fn_8024EC90(void *arg0) {
    void *child = M2C_FIELD(arg0, void **, 0x4C0);

    if (child != NULL) {
        M2C_FIELD(M2C_FIELD(child, void **, 0), void (**)(void *), 0xC)(child);
    }
}

s32 fn_8024ECB0(void *arg0) {
    extern s32 fn_80280D10(s32, s32, s32, s32);
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r3;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 == 2 || temp_r0 == 6 || temp_r0 == 8 || temp_r0 == 0xA) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 1) {
        return 0;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C0);
    if (temp_r5 == 0) {
        return 0;
    }
    temp_r3 = fn_80280D10(M2C_FIELD(arg0, s32 *, 0x58), 2, temp_r5, 0);
    return (-temp_r3 | temp_r3) >> 0x1F;
}

void fn_8024ED3C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D4) = -1;
}

void fn_8024ED58(void *arg0) {
    void *child = M2C_FIELD(arg0, void **, 0x4C0);

    if (child != NULL) {
        M2C_FIELD(M2C_FIELD(child, void **, 0), void (**)(void *), 0x14)(child);
    }
}

void fn_8024ED78(void *arg0) {
    void fn_8024EE30(void *);
    void fn_80286914(void *, s32, s32);
    s32 fn_80244A28(s32 *, const u8 *, const u8 *, s32 *);
    extern s8 lbl_803CF0A8[];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;
    void *temp_r31;

    if (M2C_FIELD(arg0, s32 *, 0x4C0) != 0) {
        fn_8024EE30(arg0);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x4DC);
        temp_r31 = M2C_FIELD(arg0, void **, 0xC8);
        if (temp_r0 == 0) {
            fn_80286914(temp_r31, 0, 0);
            return;
        }
        sp8[0] = temp_r0;
        sp8[1] = M2C_FIELD(arg0, s32 *, 0x4E0);
        if (fn_80244A28(sp8, (const u8 *) (lbl_803CF0A8 + 0x38D), (const u8 *) (lbl_803CF0A8 + 0x395), sp10) == 0) {
            fn_80286914(temp_r31, 0, 0);
            return;
        }
        fn_80286914(temp_r31, sp10[0], sp10[1]);
    }
}

void fn_8024EE30(void *arg0);

void fn_8024EE30(void *arg0) {
M2C_UNK memcpy();
s32 fn_80244A28(s32 *, const u8 *, const u8 *, s32 *);
extern s8 lbl_803CF0A8[];
s32 fn_80280D10(s32,s32,s32,s32);

 s32 in[2], out[2], buf[2];
 s32 n, mode, flag;
 void *obj=M2C_FIELD(arg0,void**,0x4C0);
 n=M2C_FIELD(*(void**)obj,s32 (**)(void*,s32),0x24)(obj,1);
 if(n==0) { M2C_FIELD(arg0,s32*,0x4DC)=0; M2C_FIELD(arg0,s32*,0x4E0)=0; M2C_FIELD(arg0,s32*,0x4D8)=1; return; }
 in[0]=M2C_FIELD(arg0,s32*,0x4C4); in[1]=n;
 if(fn_80244A28(in,(const u8*)lbl_803CF0A8+0x39D,(const u8*)lbl_803CF0A8+0x3A5,out)==0) { M2C_FIELD(arg0,s32*,0x4DC)=0; M2C_FIELD(arg0,s32*,0x4E0)=0; M2C_FIELD(arg0,s32*,0x4D8)=1; return; }
 if(M2C_FIELD(arg0,void**,0x4CC)!=0) {
 memcpy(M2C_FIELD(arg0,void**,0x4CC),(void*)out[0],out[1]);
 M2C_FIELD(arg0,s32*,0x4DC)=M2C_FIELD(arg0,s32*,0x4CC);
 M2C_FIELD(arg0,s32*,0x4E0)=out[1]; M2C_FIELD(arg0,s32*,0x4D8)=1;
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32,s32*),0x18)(obj,1,0x7FFFFFFF,buf);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32*),0x20)(obj,0,buf);
 M2C_FIELD(*(void**)obj,void (**)(void*),0x14)(obj);
 return;
 }
 M2C_FIELD(arg0,s32*,0x4DC)=out[0]; mode=M2C_FIELD(arg0,s32*,8);
 M2C_FIELD(arg0,s32*,0x4E0)=out[1]; M2C_FIELD(arg0,s32*,0x4D8)=1;
 if(mode==2 || mode==6 || mode==8 || mode==10) flag=1; else flag=0;
 if(flag!=1 && M2C_FIELD(arg0,void**,0x4C0)!=0) fn_80280D10(M2C_FIELD(arg0,s32*,0x58),2,0,0);
}

#pragma use_lmw_stmw on

void fn_8024EFDC(void *arg0,void *arg1,s32 *arg2,s32 *arg3) {
extern s8 lbl_803CF0A8[];
M2C_UNK fn_802868F8();
void fn_802869A4(void*,s32*,s32*); void fn_802869D4(); s32 fn_8028910C(void*,s32);
s32 *a=arg1; s32 data[38],x,y; s32 v; s32 *q; u8 *p; void *handle=M2C_FIELD(arg0,void**,0xC8);
memset(data,0,0x98);
switch(a[2]){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:fn_8024E658((s32)lbl_803CF0A8);v=3;break;}
data[0]=v;fn_8024EA40(arg0,arg1,data);data[19]=a[15];
fn_802869A4(M2C_FIELD(arg0,void**,0xC8),&x,&y);
data[20]=x;data[21]=y;data[22]=0;data[23]=0;
v=3;switch(M2C_FIELD(arg0,s32*,0xA8)){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x26));break;}data[24]=v;
v=1;switch(M2C_FIELD(arg0,s32*,0xAC)){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x4C));break;}data[25]=v;
data[26]=M2C_FIELD(arg0,s32*,0xB0);data[27]=M2C_FIELD(arg0,s32*,0xB4);data[28]=M2C_FIELD(arg0,s32*,0xB8);
v=1;switch(M2C_FIELD(arg0,s32*,0xBC)){case 0:v=0;break;case 1:v=1;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x6E));break;}data[29]=v;
v=1;switch(M2C_FIELD(arg0,s32*,0xC0)){case 0:v=0;break;case 1:v=1;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x6E));break;}data[30]=v;
data[34]=a[40];data[35]=a[41];
p=(u8*)arg0+(a[14]%8)*56;
if(M2C_FIELD(p,s32*,0xE0)!=1)v=0;else v=M2C_FIELD(p,s32*,0xF8);
v=v==1;if(a[40])v=fn_8028910C((void*)a[40],a[41])==1;data[36]=v;
p=(u8*)arg0+(a[14]%8)*56;
if(M2C_FIELD(p,s32*,0xE0)!=1)v=17;else v=M2C_FIELD(p,s32*,0x104);data[37]=v;
v=M2C_FIELD(arg0,s32*,0x68);
if(v==0){p=(u8*)arg0+(a[14]%8)*56;
if(M2C_FIELD(p,s32*,0xE0)!=1)v=17;else v=M2C_FIELD(p,s32*,0x104);
if(v!=-1){M2C_FIELD(arg0,s32*,0x6C)=v;q=(s32*)((u8*)arg0+0x6C);}else{M2C_FIELD(arg0,s32*,0x6C)=17;q=(s32*)((u8*)arg0+0x6C);}v=*q;
}
fn_802868F8(M2C_FIELD(arg0,s32*,0xC8),v);
fn_802869D4(handle,data,arg2,arg3);
}

void fn_8024F338(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
extern s8 lbl_803CF0A8[];
void fn_80287620(s32,void*,s32,s32*,u32,u32,s32,s32);
void fn_80286FCC(void*,s32);
void fn_80287008(void*,void*,void*);
M2C_UNK fn_802868F8();
void fn_802869A4(void*,s32*,s32*); void fn_802869D4(); s32 fn_8028910C(void*,s32);
s32 *a=(s32*)arg1; s32 data[38],output[26],y,x; s32 v; s32 *q; u8 *p; s32 start,size; void *handle;
size=a[4]; start=a[3]; handle=M2C_FIELD(arg0,void**,0xC8);
memset(data,0,0x98);
switch(a[2]){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:fn_8024E658((s32)lbl_803CF0A8);v=3;break;}
data[0]=v;fn_8024EA40(arg0,(void*)arg1,data);data[19]=a[15];
fn_802869A4(M2C_FIELD(arg0,void**,0xC8),&x,&y);
data[20]=x;data[21]=y;data[22]=0;data[23]=0;
v=3;switch(M2C_FIELD(arg0,s32*,0xA8)){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x26));break;}data[24]=v;
v=1;switch(M2C_FIELD(arg0,s32*,0xAC)){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x4C));break;}data[25]=v;
data[26]=M2C_FIELD(arg0,s32*,0xB0);data[27]=M2C_FIELD(arg0,s32*,0xB4);data[28]=M2C_FIELD(arg0,s32*,0xB8);
v=1;switch(M2C_FIELD(arg0,s32*,0xBC)){case 0:v=0;break;case 1:v=1;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x6E));break;}data[29]=v;
v=1;switch(M2C_FIELD(arg0,s32*,0xC0)){case 0:v=0;break;case 1:v=1;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x6E));break;}data[30]=v;
data[34]=a[40];data[35]=a[41];
p=(u8*)arg0+(a[14]%8)*56;
if(M2C_FIELD(p,s32*,0xE0)!=1)v=0;else v=M2C_FIELD(p,s32*,0xF8);
v=v==1;if(a[40])v=fn_8028910C((void*)a[40],a[41])==1;data[36]=v;
p=(u8*)arg0+(a[14]%8)*56;
if(M2C_FIELD(p,s32*,0xE0)!=1)v=17;else v=M2C_FIELD(p,s32*,0x104);data[37]=v;
v=M2C_FIELD(arg0,s32*,0x68);
if(v==0){p=(u8*)arg0+(a[14]%8)*56;
if(M2C_FIELD(p,s32*,0xE0)!=1)v=17;else v=M2C_FIELD(p,s32*,0x104);
if(v!=-1){M2C_FIELD(arg0,s32*,0x6C)=v;q=(s32*)((u8*)arg0+0x6C);}else{M2C_FIELD(arg0,s32*,0x6C)=17;q=(s32*)((u8*)arg0+0x6C);}v=*q;
}
fn_802868F8(M2C_FIELD(arg0,s32*,0xC8),v);
fn_80287620((s32)handle,data,arg2,output,0,0,start,size);
fn_80286FCC(handle,arg3);
fn_80287008(handle,data,output);
}

M2C_UNK fn_80251514(void *arg0);

s32 fn_80253358(s32 *arg0);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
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

s32 fn_80280D10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_802868F8();

void fn_80286900(void *arg0, s32 arg1, s32 arg2);

void fn_8028690C(void *arg0, s32 arg1);

void fn_80286914(void *arg0, s32 arg1, s32 arg2);

void fn_802869A4(void *arg0, s32 *arg1, s32 *arg2);

void fn_802869D4(void *arg0, void *arg1);

void fn_80286FCC(void *arg0, s32 arg1);

void fn_80287008(void *arg0,void *arg1,void *arg2);

void fn_80287620(s32 arg0, void *arg1, s32 arg2, s32 *arg3, u32 arg4, u32 arg5, s32 arg6, s32 arg7);

s32 fn_8028910C(void *arg0, s32 arg1);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CEA50-0x803CF5A0), in ROM order; afteions see only their extern declarations */

__declspec(section ".rodata") s8 lbl_803CF0A8[0x4F8] = "E201184 MwsfdBufFmt value is invalid.\0E301272 picture_structure is invalid.\0E301273 chroma_format is invalid.\0E301274 chromapos is invalid.\0E2011911 mwPlyFxCnvFrmZ16: handle is invalid.\0E2011912 mwPlyFxCnvFrmZ16: getfrm is failed.\0E2011913 mwPlyFxCnvFrmZ32: handle is invalid.\0E2011914 mwPlyFxCnvFrmZ32: getfrm is failed.\0E201214 mwPlyFxSetCompoMode: handle is invalid.\0E204011 mwPlyFxSetCompoMode: COMPO_Z needs setting in MWPLY Creation.\0E204012 mwPlyFxSetCompoMode: COMPO_AUTO needs setting in MWPLY Creation.\0E2011915 mwPlyFxGetCompoMode: handle is invalid.\0E306091 MWSFSFX_SetOutBufSize: handle is invalid.\0E307092 mwPlyFxGetOutBufPitchHeight: handle is invalid.\0E2011918 mwPlyFxSetOutZscale: handle is invalid.\0E2011919 mwPlyFxGetOutZscale: handle is invalid.\0E2011920 mwPlyFxSetOutZoffset: handle is invalid.\0E2011921 mwPlyFxGetOutZoffset: handle is invalid.\0E201211 mwPlyCreate: can't create AddInfSJ\0SFXINFS\0SFXINFE\0CRITAGS\0CRITAGE\0W2121001 mwPlyAttachAddInfBuf(): bufsize is short.\0E202283 MWSFD_MakeTblZ16: handle is invalid.\0E202284 MWSFD_MakeTblZ16: getfrm is failed.\0E202285 MWSFD_MakeTblZ32: handle is invalid.\0E202286 MWSFD_MakeTblZ32: getfrm is failed.\0E404010 mwPlySetCnvBottomUp: handle is invalid.\0E404011 mwPlyGetCnvBottomUp: handle is invalid.\0\0\0\0\0\0";
